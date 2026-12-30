#!/usr/bin/env python3
"""The Direct3D 9 shaders of the Scaleform renderer, built from the SDK's own source.

    sf_shaders.py SDK OUT [-j N]      SDK = the Scaleform 4.1.19 folder (the one that holds Src), OUT = a build folder

Reads Src/Render/ShaderData.xml, makes every permutation of every shader group, links the blocks of each into one HLSL
program per stage, compiles them with fxc (vs_3_0 / ps_3_0) and writes OUT/sf_shader_descs.cpp: the programs, their
descs and the two tables VertexShaderDesc::Descs and FragShaderDesc::Descs that the renderer reads.
Nothing of the SDK and no compiled program is kept in the repository; both stay in the build folder.

The global client's renderer differs from the SDK's file in a few blocks (EDITS) and has its own shader type numbers
(GROUP_BASE and the lines after it). The programs of BitmapData.threshold are in no SDK source: they come from our own
sf_threshold.hlsl next to this file."""
import argparse, concurrent.futures as cf, itertools, os, re, struct, subprocess, sys
import xml.etree.ElementTree as ET

UNIFORMS = ("color cxadd cxmul fsize mask mvp offset paletteMap scolor scolor2 srctex srctexscale tex texgen texscale "
            "threshold vfmuniforms vfuniforms").split()
MAX_BATCHES = 24
FRAG_BASE = 1036          # the first float of the pixel uniforms in the shadow store
FLAGS = {"Batch": 1, "Instanced": 2, "DynamicLoop": 4}

# type numbers: a group's first number and what each feature adds to it
GROUP_BASE = {"base": 1, "base_text": 32771, "base_video": 40965, "cmatrix": 41479, "blurs": 41545, "shadows": 42571,
              "DrawableCopyPixels": 75341, "DrawableMerge": 108111, "DrawableCompare": 108113, "DrawablePaletteMap": 108115}
FEATURE_BIT = {"Mul": 1, "Batch": 2, "Instanced": 4, "Position3d": 8, "Cxform": 16, "EAlpha": 32, "Vertex": 64,
               "TexTGTexTG": 128, "TexTGVertex": 16384, "TextColor": 1024, "Text": 4096, "YUVA": 256, "Box2": 512}
GROUP_BIT = {("shadows", k): v for k, v in (
    ("Box2", 0), ("Knockout", 256), ("Highlight", 1024), ("InnerShadow", 2048), ("Shadowonly", 4096), ("ShadowHighlight", 8192),
    ("InnerShadowHighlight", 16384), ("ShadowonlyHighlight", 512))}
GROUP_BIT.update({("DrawableCopyPixels", k): v for k, v in (
    ("CopyLerp", 128), ("DrawableCopyPixelsAlpha", 1024), ("MergeAlpha", 4096), ("NoDestAlpha", 16384))})

# the differences of the global client's shader source from the SDK's file: (stage, block, text, new text)
EDITS = [
    ("Fragment", "DrawableMerge", "uniform float4x4  cxmul,\n    uniform float4x4  cxmul1,", "uniform float4x4  cxmul[2],"),
    ("Fragment", "DrawableMerge", "mul(fcolor_original, cxmul) + mul(fcolor_source, cxmul1)",
     "mul(fcolor_original, cxmul[0]) + mul(fcolor_source, cxmul[1])"),
    ("Fragment", "DrawablePaletteMap", "srctex", "paletteMap"),
    # full precision in these two (only a hint to the driver)
    ("Fragment", "TexTGVertex", "lowpf4", "float4"),
    ("Fragment", "Text", "lowpf4", "float4"),
    # the filters use the plain colour transform, no premultiplied form
    ("Fragment", "CxformAc", "fcolor = (fcolor * float4(fucxmul.rgb,1)) * fucxmul.a;\n      fcolor += fucxadd * fcolor.a;",
     "fcolor = fcolor * fucxmul + fucxadd;"),
]
EXCLUSIVE = {("base_text", "Solid"): "Mul"}      # a solid fill has no multiply form
# (type, textures, comparison) of the threshold programs; the comparisons in the order of DrawableImage::OperationType
THRESHOLD = [(108117 + a, n + 1, b) for n, t in enumerate(((0, 32, 16, 8, 4, 2), (65, 97, 81, 73, 69, 67)))
             for a, b in zip(t, ("<", "<=", ">", ">=", "==", "!="))]
COMPARE_NAME = {"<": "LT", "<=": "LE", ">": "GT", ">=": "GE", "==": "EQ", "!=": "NE"}

ATTR_NUM = {"pos": 0x104, "acolor": 0x204, "afactor": 0x1204, "atc": 0x302, "vbatch": 0x10421}
USAGE = {"POSITION": 0, "TEXCOORD": 5, "COLOR": 10}


class Var:
    def __init__(self, text):
        m = re.fullmatch(r"(?:(uniform|attribute|varying|fragout)\s+)(\w+)\s+(\w+)(?:\[(\d+)\])?(?:\s*:\s*(\w+))?", text.strip())
        self.kind, self.type, self.name, n, self.sem = m.groups()
        self.n = int(n or 1)
        self.array = n is not None

    size = property(lambda s: {"float4x4": 16, "float4": 4, "sampler2D": 1}[s.type])


class Block:
    def __init__(self, stage, name, text):
        text = text.replace("\r", "")
        for st, b, old, new in EDITS:
            if (st, b) == (stage, name):
                assert old in text, (name, old)
                text = text.replace(old, new)
        args, body = re.fullmatch(r"\s*\w+\s*\((.*?)\)\s*\{(.*)\}\s*", text, re.S).groups()
        self.vars = [Var(a) for a in args.split(",") if a.strip()]
        self.body = body


def permutations(group):
    """the feature lists of one group, in the order of the shader numbers"""
    gid = group.get("id")
    axes = []
    for f in group.findall("ShaderFeature"):
        fl = f.findall("ShaderFeatureFlavor")
        opts = [[f, x] for x in fl] if fl else [[f]]
        axes.append(([None] if f.get("optional") == "true" else []) + opts)
    for pick in itertools.product(*axes):
        tags = [t for p in pick if p for t in p]
        ids = [p[-1].get("id") for p in pick if p]
        every = {t.get("id") for t in tags}
        bad = {x for t in tags for x in (t.get("exclusive") or "").split(";") if x}
        bad |= {EXCLUSIVE[gid, i] for i in ids if (gid, i) in EXCLUSIVE}
        if bad & every:
            continue
        req = []
        for t in tags:
            r = t.get("require")
            if r and r not in req and r not in ids:
                req.append(r)
        flags = 0
        for t in tags:
            flags |= FLAGS.get(t.get("postlink") or t.get("flag"), 0)
        typ = GROUP_BASE[gid] + sum(GROUP_BIT.get((gid, i), FEATURE_BIT.get(i, 0)) for i in ids)
        name = "".join(p[-1].get("id") for p in pick if p and "true" not in [t.get("hide") for t in p])
        yield typ, name, ids + req, flags


def link(stage, ids, flags, src):
    """(HLSL text, uniforms, batch uniforms, attributes)"""
    blocks = [src[stage, i] for i in ids if (stage, i) in src]
    var = {}
    for b in blocks:
        for v in b.vars:
            o = var.setdefault(v.name, v)
            assert (o.type, o.n) == (v.type, v.n), (v.name, ids)
    body = "".join("    {\n%s\n    }\n" % b.body if stage == "Vertex" else b.body for b in blocks)
    dup = stage == "Vertex" and flags & 3
    if dup and not (flags & 1 and "afactor" in var):
        var["vbatch"] = Var("attribute float vbatch : FACTOR")
    index = "vbatch" if "vbatch" in var else "afactor.b"
    names = sorted(var)
    uni, batch, decl = {}, {}, []
    if dup:
        for arr, typ in (("vfmuniforms", "float4x4"), ("vfuniforms", "float4")):
            us = [var[n] for n in names if var[n].kind == "uniform" and var[n].type == typ]
            at, total = 0, sum(u.n for u in us)
            if not us:
                continue
            for u in us:
                batch[u.name] = (arr, at, u.n)
                # the instance number is an integer attribute, a colour byte arrives as n / 255
                base = "%s[%s * %d + %d + 0.1f" % (arr, index if index == "vbatch" else index + " * 255.01f", total, at)
                body = re.sub(r"\b%s\[(\d+)\]" % u.name if u.array else r"\b%s\b" % u.name,
                              (lambda m: base + " + %s]" % m[1]) if u.array else (lambda m: base + "]"), body)
                at += u.n
            v = Var("uniform %s %s[%d]" % (typ, arr, total * MAX_BATCHES))
            v.per = total
            var[arr] = v
        for u in batch:
            del var[u]
        names = sorted(var)
    reg = {"c": 0, "s": 0}
    shadow = {"c": 0 if stage == "Vertex" else FRAG_BASE, "s": FRAG_BASE}
    for n in names:
        v = var[n]
        if v.kind != "uniform":
            continue
        k = "s" if v.type == "sampler2D" else "c"
        size = v.size * v.n
        uni[n] = (reg[k], shadow[k], v.size, size, v.size, getattr(v, "per", 0))
        # a sampler counts as four floats of the shadow store
        decl.append("%s %s%s : register(%s%d);" % (v.type, n, "[%d]" % v.n if v.array else "", k, reg[k]))
        reg[k] += v.n if k == "s" else size // 4
        shadow[k] += 4 * v.n if k == "s" else size
    attrs, args = [], []
    count = {}
    for n in names:
        v = var[n]
        if v.kind == "uniform":
            continue
        sem = {"FACTOR": "COLOR"}.get(v.sem, v.sem)
        ck = (v.kind, sem)
        i = count.get(ck, 0)
        if n == "vbatch":       # always behind the factors, used or not
            i = 2 if "acolor" in var else 1
        count[ck] = i + 1
        out = v.kind == "fragout" or v.kind == "varying" and stage == "Vertex"
        args.append("%s%s %s : %s%d" % ("out " if out else "", v.type, n, sem, i))
        if v.kind == "attribute":
            attrs.append((n, ATTR_NUM[n], USAGE[sem], i))
    text = "#define lowpf half\n#define lowpf4 half4\n"
    if "tex2Dlod(" in body:
        body = re.sub(r"\btex2Dlod\(", "sampleLevel(", body)
        text += "float4 sampleLevel(sampler2D s, float2 at, float level) { return tex2Dlod(s, float4(at, 0, level)); }\n"
    text += "\n".join(decl) + "\nvoid main(" + ",\n          ".join(args) + ")\n{\n" + body + "\n}\n"
    return text, uni, batch, attrs


def build(sdk):
    root = ET.parse(os.path.join(sdk, "Src", "Render", "ShaderData.xml")).getroot()
    src = {(s.get("pipeline"), s.get("id")): Block(s.get("pipeline"), s.get("id"), s.text) for s in root.findall("ShaderSource")
           if not s.get("id").startswith("EndBox")}
    out = {"Vertex": [], "Fragment": []}
    seen = {}
    for g in root.findall("ShaderGroup"):
        for typ, name, ids, flags in permutations(g):
            for stage in out:
                r = link(stage, ids, flags, src)
                if (stage, r[0], flags) in seen:
                    continue
                seen[stage, r[0], flags] = 1
                out[stage].append(dict(type=typ, name=stage[0] + name, flags=flags, text=r[0], uni=r[1], batch=r[2], attr=r[3]))
    return out


def compile_all(progs, out, fxc, jobs):
    """fxc of every different program text; adds the bytes to each program"""
    # Microsoft's compiler next to fxc.exe: Wine's own d3dcompiler_47 does not optimise
    import gpaths  # noqa: F401  (tools/ on the path)
    import ms2paths
    env = dict(os.environ, WINEDEBUG="-all", WINEDLLOVERRIDES="d3dcompiler_47=n")
    if "MS2_WINEPREFIX" in env:
        env["WINEPREFIX"] = env["MS2_WINEPREFIX"]
    env.pop("DISPLAY", None)
    d = os.path.join(out, "hlsl")
    os.makedirs(d, exist_ok=True)
    todo = {}
    for st, l in progs.items():
        for p in l:
            todo.setdefault((st, p["text"]), []).append(p)

    def one(item):
        (st, text), ps = item
        base = os.path.join(d, "%s_%d" % (ps[0]["name"], ps[0]["type"]))
        if not (os.path.exists(base + ".cso") and os.path.exists(base + ".hlsl") and open(base + ".hlsl").read() == text):
            if os.path.exists(base + ".cso"):
                os.remove(base + ".cso")
            with open(base + ".hlsl", "w") as f:
                f.write(text)
            r = subprocess.run(ms2paths.program(fxc) + ["/nologo", "/T", "vs_3_0" if st == "Vertex" else "ps_3_0", "/E", "main", "/O3",
                                "/Fo", os.path.basename(base) + ".cso", os.path.basename(base) + ".hlsl"], cwd=d, env=env,
                               capture_output=True, text=True, errors="replace")
            if r.returncode or not os.path.exists(base + ".cso"):
                return "%s: %s" % (os.path.basename(base), (r.stderr or r.stdout).strip()[:400])
        with open(base + ".cso", "rb") as f:
            b = f.read()
        if b"vkd3d" in b:
            return "%s: compiled by Wine's d3dcompiler, not by Microsoft's" % os.path.basename(base)
        for p in ps:
            p["bin"] = b
        return None

    with cf.ThreadPoolExecutor(jobs) as ex:
        return [e for e in ex.map(one, todo.items()) if e]


def emit(progs, path):
    o = ["// generated by sf_shaders.py: the shader programs of the renderer and their descs", '#include "render/d3d9_shader.h"', "",
         "namespace Scaleform { namespace Render { namespace D3D9 {", ""]
    num, arrays = {}, []
    for st in progs:
        for p in progs[st]:
            b = p["bin"]
            if b not in num:
                num[b] = "Program_" + p["name"] + "_%d" % p["type"]
                w = struct.unpack("<%dI" % (len(b) // 4), b)
                o.append("static const DWORD %s[] = {\n%s\n};" % (num[b], "\n".join(
                    "    " + " ".join("0x%08x," % x for x in w[i:i + 8]) for i in range(0, len(w), 8))))
    for st, cls in (("Vertex", "VertexShaderDesc"), ("Fragment", "FragShaderDesc")):
        names = []
        for p in progs[st]:
            n = "Desc_%s_%d" % (p["name"], p["type"])
            names.append("&%s," % n)
            u = ", ".join("{ %d, %d, %d, %d, %d, %d }" % p["uni"][k] if k in p["uni"] else "{ -1, 0, 0, 0, 0, 0 }" for k in UNIFORMS)
            v = ", ".join("{ Uniform::SU_%s, %d, %d }" % p["batch"][k] if k in p["batch"] else "{ Uniform::SU_Count, -1, 0 }" for k in UNIFORMS)
            t = "static const %s %s = {\n    %d, %d, %s,\n    { %s },\n    { %s }" % (
                cls, n, p["type"], p["flags"], num[p["bin"]], u, v)
            if st == "Vertex":
                t += ",\n    %d, { %s }" % (len(p["attr"]), ", ".join('{ "%s", 0x%x, %d, %d }' % a for a in p["attr"]))
            o.append(t + "\n};")
        o.append("const %s* %s::Descs[%d] = {\n    0,\n%s\n};\n" % (cls, cls, len(names) + 1, "\n".join("    " + n for n in names)))
    o.append("}}}  // namespace Scaleform::Render::D3D9\n")
    with open(path, "w") as f:
        f.write("\n".join(o))


def threshold():
    with open(os.path.join(os.path.dirname(os.path.abspath(__file__)), "sf_threshold.hlsl")) as f:
        src = f.read()
    for typ, textures, op in THRESHOLD:
        text = "#define COMPARE %s\n#define TEXTURES %d\n" % (op, textures) + src
        yield dict(type=typ, name="FThreshold%d%s" % (textures, COMPARE_NAME[op]), flags=0, text=text, batch={}, attr=[], uni={
            "color": (0, 1036, 4, 4, 4, 0), "mask": (1, 1040, 4, 4, 4, 0), "tex": (0, 1036, 1, textures, 1, 0),
            "threshold": (2, 1044, 4, 4, 4, 0)})


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("sdk")
    ap.add_argument("out")
    ap.add_argument("-j", type=int, default=6)
    ap.add_argument("--fxc", default=os.environ.get("MS2_FXC"))
    ap.add_argument("--link-only", action="store_true", help="write no programs, only count them")
    a = ap.parse_args()
    progs = build(a.sdk)
    progs["Fragment"] += threshold()
    if not a.link_only:
        if not a.fxc:
            sys.exit("no fxc.exe: give --fxc or MS2_FXC")
        err = compile_all(progs, a.out, a.fxc, a.j)
        for e in err:
            print(e)
        if err:
            sys.exit("%d programs do not compile" % len(err))
        emit(progs, os.path.join(a.out, "sf_shader_descs.cpp"))
    print("%d vertex and %d pixel programs" % (len(progs["Vertex"]), len(progs["Fragment"])))


if __name__ == "__main__":
    main()
