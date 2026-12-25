#!/usr/bin/env python3
"""Units of the Scaleform library that are made at build time, for the full link.

    sf_build.py SDK OUT [-j N] [--fxc PATH]     SDK = the Scaleform 4.1.19 folder (the one that holds Src), OUT = a build folder

Writes and compiles two units and prints the objects:
  OUT/sf_shader_descs.cpp   the renderer's shader programs, compiled from the SDK's source (sf_shaders.py)
  OUT/sf_tables.cpp         the writable tables of the library (TABLES). src/ms2/data keeps them in units that are full of
                            tables of the Korean game, so the definitions the library needs are taken out of those files,
                            unchanged, with the declarations of the file. No other table comes along. The library's zero variables come from data_bss_game,
which the link takes whole (gms2/map/linkunits.tsv)."""
import argparse, os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gmatch, sf_shaders

DATA = os.path.join(gmatch.R, "src", "ms2", "data")
VERTEX = ["%s::Format" % n for n in ("Image9GridVertex VertexXY16i VertexXY16f VertexXY16fAlpha VertexXY16iC32 VertexXY16iAlpha "
                                     "VertexXY16iCF32 VertexXY16iInstance VertexXY16iUV RasterGlyphVertex ImageGlyphVertex").split()]
TABLES = {
    "data_data_game.cpp": VERTEX + """
        AS3::ClassRegistrationTable GlobalObjectCPP_mi DateWeekDayNames DateMonthNames Thunk::f MethodInd::f VTableInd::f
        DAT_143a2d128 DAT_143a2d220 NS_AS3 NS_flash_proxy NS_Vector NS_XML DAT_143a2d3d0 DAT_143a2d5c0
        SWF_TagLoaderTable GFx_GFX_TagLoaderTable Cxform::Identity DAT_143a2f428 DAT_143a2f780
        MatrixElementSizeTable HMatrix::NullHandle D3D9TextureFormatMapping ShaderUniformNames
        DAT_143a293e0 DAT_143a2a3e0 DAT_143a2a6b0 DAT_143a2a6b4 DAT_143a2a8b0 DAT_143a2aab0 DAT_143a2d0d0 DAT_143a2d150 DAT_143a2d158
        DAT_143a2d640 DAT_143a2d890 DAT_143a2dd20 DAT_143a2dd40 DAT_143a2dd50 DAT_143a2fcb8
        AvmCharacter::MemberTable Object_NotsetVal Point_DefaultParams Rectangle_DefaultParams StringManager::BuiltinStrings""".split(),
}
TOKEN = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|[{}]', re.S)
STRING = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"', re.S)


def items(text):
    """the top-level pieces of a source text: whole lines up to the next point outside all braces"""
    out, depth = [], 0
    marks, n, last = {}, 0, 0                    # marks: line number, change of the depth
    for m in TOKEN.finditer(text):
        if m.group() in "{}":
            n += text.count("\n", last, m.start()); last = m.start()
            marks[n] = marks.get(n, 0) + (1 if m.group() == "{" else -1)
    cur = []
    for i, ln in enumerate(text.split("\n")):
        cur.append(ln); depth += marks.get(i, 0)
        code = STRING.sub("", ln).strip()
        if depth == 0 and not ln.endswith("\\") and (not code or code[-1] in ";}" or STRING.sub("", cur[0]).lstrip().startswith("#") or code.startswith("#")):
            out.append("\n".join(cur)); cur = []
    return out + (["\n".join(cur)] if cur else [])


def defines(item):
    """True for a piece that defines data (not a class, not a declaration)"""
    s = STRING.sub("", item).strip()
    if not s or s.startswith("#"):
        return False
    s = re.sub(r"(?:\balignas\(\w+\)\s*)?\bextern\b[^;{}=]*;", "", s).strip()
    if re.search(r"\b(alignas|allocate)\(", s) or re.match(r"extern\s[^(){};=]*=", s):
        return True
    if re.match(r"(struct|class|template|typedef|using|extern|namespace)\b", s):
        s = re.sub(r"\b(?:struct|class|union|enum)\b[^;{]*\{[^{}]*(?:\{[^{}]*\}[^{}]*)*\};", "", s)
        s = re.sub(r"\b(?:extern|struct|class|template|typedef|using|enum)\b[^;{}]*;", "", s)
        return bool(re.search(r"[\w\]]\s*(=[^=][^;]*)?;", s)) if s.startswith("namespace") else False
    return bool(s) and ("=" in s or not s.endswith(");") or bool(re.match(r"[^()]*\((?:__cdecl\s*)?\*", s)))


def names_re(name):
    return re.compile(r"(?<!\w)%s\s*(\[[^\]]*\])*\s*(=|;|\)\()" % re.escape(name))


def take(path, want, blocks=()):
    """the declarations of a data unit and the definitions of the wanted names, with the unnamed blocks they point at;
    blocks: address ranges, every variable named by an address in one of them is wanted too"""
    pieces = [(p, defines(p)) for p in items(open(path, encoding="latin1").read())]
    bare = [STRING.sub("", p) if d else "" for p, d in pieces]
    keep = set()
    for w in want:
        hit = [i for i, b in enumerate(bare) if b and names_re(w).search(b)]
        if len(hit) != 1:
            sys.exit("%s: %d definitions of %s" % (os.path.basename(path), len(hit), w))
        keep.add(hit[0])
    for i, b in enumerate(bare):
        m = re.search(r"_(14[0-9a-f]{7})(?!\w)\s*(?:\[[^\]]*\]\s*)*(?:=|;|\)\()", b) if blocks else None
        if m and any(lo <= int(m.group(1), 16) < hi for lo, hi in blocks):
            keep.add(i)
    own = {m: i for i, b in enumerate(bare) if b for m in re.findall(r"(?<!\w)(DAT_[0-9a-f]+)(?:\[[^\]]*\])*\s*=\s", b)}
    todo = list(keep)
    while todo:                                  # e.g. the element list of a vertex format
        for m in set(re.findall(r"\bDAT_[0-9a-f]+\b", bare[todo.pop()])):
            if m in own and own[m] not in keep:
                keep.add(own[m]); todo.append(own[m])
    # the game's singleton pointers count as declarations: the Scaleform units use them; not in a unit made of address ranges
    single = re.compile(r"(?m)^(?:template<> |class \w+ \*)[\w<>:* ]+::\w+(?:\{\})?;|__identifier\(\"") if blocks else None
    return "\n".join(p for i, (p, d) in enumerate(pieces) if i in keep or not d and not (single and single.search(p)))


def write(path, text):
    if not os.path.exists(path) or open(path, encoding="latin1").read() != text:
        open(path, "w", encoding="latin1").write(text)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("sdk"); ap.add_argument("out")
    ap.add_argument("-j", type=int, default=6)
    ap.add_argument("--fxc", default=os.environ.get("MS2_FXC"))
    ap.add_argument("--no-shaders", action="store_true", help="only the tables")
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    U = gmatch.Units([])
    plain = [f for f in U.flags if not f.startswith("/FI")]      # the data units declare all they need, without windows.h
    units = []
    if not a.no_shaders:
        subprocess.run([sys.executable, sf_shaders.__file__, a.sdk, a.out, "-j", str(a.j)] + (["--fxc", a.fxc] if a.fxc else []), check=True)
        units.append(("sf_shader_descs", U.flags + ["/I" + os.path.join(gmatch.uiids.OUT, "ms2", "scaleform", "include")]))
    for f, want in TABLES.items():
        name = "sf_tables"
        write(os.path.join(a.out, name + ".cpp"), "// generated by sf_build.py from %s\n" % f + take(os.path.join(DATA, f), want) + "\n")
        units.append((name, plain))
    bad = 0
    for name, flags in units:
        src, obj = os.path.join(a.out, name + ".cpp"), os.path.join(a.out, name + ".obj")
        r = gmatch.run(U.paths.cl_cmdline([U.pg.CL] + flags + ["/Fo" + obj, src]), U.env)
        if r.returncode:
            bad += 1; print("does not compile: %s\n%s" % (src, "\n".join(l for l in r.stdout.splitlines() if "error" in l)[:3000]))
        else:
            print(obj)
    sys.exit(bool(bad))


if __name__ == "__main__":
    main()
