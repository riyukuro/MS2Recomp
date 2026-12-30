#!/usr/bin/env python3
"""Status of the GMS2 x64 image against src/ms2, in one command.

    gmatch.py                 compile what changed, match every paired function, write gms2/progress/{status.tsv,summary.txt}
    gmatch.py UNIT...         only these units (path or stem), print their functions, do not write the status
    gmatch.py --compile [UNIT...]   compile only: needs no client image, lists the units that do not compile
    options: -j N (default 6)  -v show the reasons  --flags "/Ob1 ..." extra flags (own object cache, no status)

A unit is compiled with the KMS game flags, /Od /Ob0 replaced by /O2, plus /DNDEBUG /DMS2_GMS2=1 and
gms2/include/ms2_gms2_force.h. A function is looked for at the
address its KMS twin is paired with (gms2/map/pairs.tsv), or where a tag `// @gms 0x<va> <mangled>` in the source puts it.
A unit without a function of the image is compiled too when gms2/map/linkunits.tsv lists it: the full link needs its names.
States: exact | callee (bytes equal, a call or global goes elsewhere) | near | miss | nosym (the object does not define it).
"""
import argparse
import collections
import contextlib
import functools
import concurrent.futures as cf
import glob
import hashlib
import io
import json
import os
import pickle
import re
import struct
import signal
import subprocess
import sys
import time

import gpaths as gp
import retypes
import samecode
import uiids
import unitparts

os.environ.update(MS2_EXE=gp.GEXE, MS2_MAP_DIR=os.path.join(gp.BUILD, "bmmap"))
for k, v in (("MS2_THIRD_PARTY", os.path.join(gp.MAIN, "third_party")),
             ("MS2_CLASSES_DIR", os.path.join(gp.MAIN, "work", "classes")),
             ("MS2_WINEPREFIX", os.path.join(gp.MAIN, "work", "wineprefix-msvc"))):
    os.environ.setdefault(k, v)
gp.tools()
R = gp.ROOT
START = time.time()
SYMS = os.path.join(gp.MAP, "symbols.tsv")
FORCE = os.path.join(R, "gms2", "include", "ms2_gms2_force.h")
try: _acc = open(os.path.join(R, "gms2", "include", "ms2_gms2_accessors.h")).read()
except OSError: _acc = ""
try: _get = open(os.path.join(R, "gms2", "include", "ms2_gms2_getters.h")).read() + open(os.path.join(R, "gms2", "include", "ms2_gms2_small.h")).read()
except OSError: _get = ""
ACCESSORS, GLOBALS = set(re.findall(r"MS2_GMS2_SKIP_(\w+)", _acc)), {int(v, 16) for v in re.findall(r"gms2_g_([0-9a-f]+)", _acc + _get)}


# inline blocks at the end of headers under src/ms2: marker <Class>__<member>, <Class>__ctor, <Class>__dtor or a free function
MARKS = {}
_heads = subprocess.run(["grep", "-rlE", "--include=*.h", "MS2_GMS2_SKIP_", os.path.join(R, "src", "ms2")], capture_output=True, text=True).stdout.split()
_heads.append(os.path.join(R, "gms2", "include", "ms2_gms2_invoke.h"))      # mkinvoke.py: AScript__I<kms va>
_heads.append(os.path.join(R, "gms2", "include", "ms2_gms2_setters.h"))     # mksetters.py
_heads.append(os.path.join(R, "gms2", "include", "ms2_gms2_getters.h"))     # getters.py
_heads.append(os.path.join(R, "gms2", "include", "ms2_gms2_small.h"))
_heads.append(os.path.join(R, "gms2", "include", "ms2_gms2_late.h"))
_heads.append(FORCE)
for _p in _heads:
    _t = open(_p, encoding="latin1").read()
    for _m in re.findall(r"#ifndef MS2_GMS2_SKIP_(\w+)", _t):
        _c, _, _f = _m.rpartition("__")
        if _c.startswith("TSingleton_"): MARKS[_m] = re.compile(r"\bTSingleton\s*<\s*(?:class\s+)?%s\s*>\s*::\s*%s\s*\(\s*\)\s*\{" % (_c[11:], _f)); continue
        if _m == "Constants_Value__GetOr": MARKS[_m] = re.compile(r"\bValue\s*<\s*T\s*>\s*::\s*Get\s*\(\s*const T ?&[^;{}]*\)\s*\{"); continue
        if _c == "Constants_Value": MARKS[_m] = re.compile(r"\bValue\s*<\s*T\s*>\s*::\s*%s\s*\(\s*\)\s*\{" % _f); continue      # the generic body
        if re.fullmatch(r"I[0-9a-f]{9}", _f):       # by its address, or by its parameter types: a second copy has another address or none
            _s = re.search(r"SKIP_%s\n[^\n(]*\b(AScript::\w+\([^)\n]*\))\n" % _m, _t)
            _s = _s and r"|\b" + re.sub(r"(?:\\ )+", r"\\s*", re.sub(r"(\w+)(?=,|\\\))", r"\\w+", re.escape(_s[1]))) + r"\s*\{"
            MARKS[_m] = re.compile(r"// @0x%s\b%s" % (_f[1:], _s or "")); continue
        if _c == "DynamicCast": MARKS[_m] = re.compile(r"\bDynamicCast<%s>\s*\([^;{}]*\)\s*\{" % r"\s*,\s*".join(re.fullmatch(r"(\w+)_([A-Z]\w+)", _f).groups())); continue
        if _f.startswith("GetChild_"): MARKS[_m] = re.compile(r"\bUISwfEntity\s*::\s*GetChild<%s>\s*\([^;{}]*\)\s*\{" % _f[9:]); continue
        _q = r"%s\s*::\s*%s" % (_c, {"ctor": _c, "dtor": "~" + _c, "op_int": r"operator\s+int", "op_bool": r"operator\s+bool",
                                       "op_index": r"operator\[\]", "op_assign": r"operator="}.get(_f, _f)) if _c else r"[\w*&>]\s+[*&]*" + _f
        MARKS[_m] = re.compile(r"\b" * bool(_c) + _q + r"\s*\([^;{}]*\)\s*(?:const\s*)?(?:override\s*)?(?::[^;{]*)?\{")


# the header with the inline parts of the packet class: a unit with a body of its own for one of them
if "packet" in MARKS: MARKS["packet"] = re.compile(r"\bCOutPacket\s*::\s*(?:~\w+|Write\w+|EnsureBufferCapacity|AppendPayload)\s*\([^;{}]*\)\s*(?:const\s*)?\{")

# the word a unit with its own body must have (None: found by address, operators)
NEED = {m: None if re.search(r"(?:^|__)(?:I[0-9a-f]{9}|op_\w+)$", m) else "DynamicCast" if m.startswith("DynamicCast__") else "GetChild" if "__GetChild_" in m
        else m.rpartition("__")[0] if re.search(r"__[cd]tor$", m) else m.rpartition("__")[2] for m in MARKS}
if "packet" in NEED: NEED["packet"] = "COutPacket"
if "Constants_Value__GetOr" in NEED: NEED["Constants_Value__GetOr"] = "Get"
MTEXT = {}      # {marker: hash of its block}: a block left out of a unit is tried again when it changed
WITH_INCLUDE, BLOCKS = set(), {}      # markers of blocks which include a header; {header: [(first line, last line, marker)]}
for _p in _heads:
    _at = None
    _t = open(_p, encoding="latin1").read()
    for _m in re.finditer(r"^#ifndef MS2_GMS2_SKIP_(\w+)\n.*?^#endif", _t, re.M | re.S): MTEXT[_m[1]] = hashlib.sha1(_m[0].encode("latin1")).hexdigest()[:8]
    for _i, _ln in enumerate(_t.splitlines(True), 1):
        if _ln.startswith("#ifndef MS2_GMS2_SKIP_"): _at = (_i, _ln.split("SKIP_")[1].strip())
        elif _at and _ln.startswith("#include"): WITH_INCLUDE.add(_at[1])
        elif _at and _ln.startswith("#endif"): BLOCKS.setdefault(_p.lower(), []).append((_at[0], _i, _at[1])); _at = None


LOGH = open(os.path.join(R, "gms2", "include", "ms2_gms2_log.h")).read()
LOGS = set(re.findall(r"ifdef MS2_GMS2_LOG_(\w+)", LOGH))
LOGDECL = re.compile(r"template\s*<([^<>]*)>\s*(?:inline\s+)?void\s+(Unk_\w*Log|FUN_1401e0850)\s*\(([^;{}]*)\)\s*([;{])")


def log_flags(path):
    """flags which give the unit's log templates without a body the inline body of ms2_gms2_log.h"""
    seen, text = {}, open(path, encoding="latin1").read()
    for h in re.findall(r'^[ \t]*#[ \t]*include[ \t]+"(ms2/placeholder/\w+_impl\.h)"', text, re.M):   # template bodies with a log call
        if os.path.exists(os.path.join(R, "src", h)): text += open(os.path.join(R, "src", h), encoding="latin1").read()
    for t, n, _, end in LOGDECL.findall(re.sub(r"//[^\n]*", "", text)):
        seen.setdefault("%s_%d" % (n, t.count(",") + 1), set()).add(end)
    use = sorted(k for k, v in seen.items() if v == {";"} and k in LOGS)
    return use and ["/DMS2_GMS2_LOG_" + k for k in use] + ["/FI" + os.path.join(R, "gms2", "include", "ms2_gms2_log.h")]


def block_at(path, line):
    return next((m for a, b, m in BLOCKS.get(os.path.normpath(path).lower(), ()) if a <= line <= b), None)


def gms_text(t):
    """the text without the blocks only the KMS build reads (#ifndef MS2_GMS2 up to its #else or #endif)"""
    out, stack = [], []
    for ln in t.splitlines(True):
        m = re.match(r"[ \t]*#[ \t]*(if|ifdef|ifndef|else|elif|endif)\b[ \t]*(\w*)", ln)
        if m:
            d = m.group(1)
            if d in ("if", "ifdef", "ifndef"): stack.append(d == "ifndef" and m.group(2) == "MS2_GMS2")
            elif d == "endif" and stack: stack.pop()
            elif d == "else" and stack: stack[-1] = False
        out.append(ln if not any(stack) else "\n")
    return "".join(out)


def own_bodies(path):
    """markers of the inline blocks the unit has its own definition of"""
    t = open(path, encoding="latin1").read()
    t = (gms_text(t) if "#ifndef MS2_GMS2" in t else t).replace("ASObj::", "AScript::")      # a typedef
    # a definition starts its line; the same text further in is a call in front of a brace: if (A::f() == 0) {
    c = re.sub(r"//[^\n]*", "", t)               # "the answer packet (kind 5)" above a function is no definition of packet()
    words = set(re.findall(r"\w+", c))
    own = set()
    for m, r in MARKS.items():
        if NEED[m] is not None and NEED[m] not in words: continue
        s = t if NEED[m] is None else c
        if any(s[s.rfind("\n", 0, x.start()) + 1] not in " \t" for x in r.finditer(s)): own.add(m)
    return own


def hidden():
    """{unit: markers whose body the unit did not see in the original}: gms2/map/hidden.tsv of visible.py"""
    d = collections.defaultdict(set)
    for c in pair_rows("hidden.tsv"):
        if c[1] in MARKS: d[c[0]].add(c[1])
    for u, m, w in pair_rows("flips.tsv") if os.path.exists(os.path.join(gp.MAP, "flips.tsv")) else ():      # found by trial (flipsee.py)
        (d[u].add if w == "hide" else d[u].discard)(m)
    return d


STANDIN = {"?gms2_UpdateGlobalShaderConstant@@YA_NAEBVNiFixedString@@IPEBX@Z": "?UpdateGlobalShaderConstant@NiShaderFactory@@SA_NAEBVNiFixedString@@IPEBX@Z"}


def kms_symbols():
    d = collections.defaultdict(list)
    for f in ("symbols.tsv", "symbols-engine.tsv", "symbols-manual.tsv", "symbols-engine-manual.tsv"):
        p = os.path.join(R, "progress", f)
        if os.path.exists(p):
            for ln in open(p):
                c = ln.rstrip("\n").split("\t")
                if ln[0] != "#" and len(c) > 2 and c[0] not in d[int(c[1], 16)]:
                    d[int(c[1], 16)].append(c[0])
                    if c[0] in retypes.SYMBOL: d[int(c[1], 16)].append(retypes.SYMBOL[c[0]])
    return d


def pair_rows(name):
    r = [ln.rstrip("\n").split("\t") for ln in gp.lines(name)]
    if name == "inits.tsv": return list({c[0]: c for c in r}.values())      # a row of a part replaces the one inits.py wrote
    return [c for c in r if tuple(c[:2]) not in CLASH] if name.startswith("pairs") and name not in ("pairs-manual.tsv", "pairs-code.tsv") else r


CLASH = {tuple(ln.rstrip("\n").split("\t")[:2]) for ln in gp.lines("clash.tsv")} \
    if os.path.exists(os.path.join(gp.MAP, "clash.tsv")) else set()      # pairs moreargs.py ruled out


def leaf_rows():
    """leaves.tsv and the bodies leafpairs.py found that nothing in the image calls: va size kind bucket"""
    r = pair_rows("leaves.tsv"); have = {c[0] for c in r}; prim = {c[0] for c in pair_rows("functions.tsv")}
    return r + [[c[0], c[3], "prim", "game"] for c in pair_rows("pairs-leaf.tsv") + pair_rows("pairs-gap.tsv")
                if c[0] not in have and c[0] not in prim]


def merge(pr, more):
    """pr with the pairs {gms: (kms, how)} of covote.py: a manual or revoted pair replaces what either side had"""
    pr = dict(pr)
    inv = {k: g for g, k in pr.items()}
    strong = {g: k for g, (k, how) in more.items() if how.startswith(("manual", "revote"))}
    for g, k in strong.items():
        if inv.get(k) in pr and inv[k] not in strong: del pr[inv[k]]
    pr.update(strong)
    for g, (k, how) in more.items(): pr.setdefault(g, k)
    return pr


def pairs(more=True, order=True, leaf=True, gap=True):
    """GMS va -> KMS va of pairing.py and, with more, of covote.py, (order) gappairs.py, (leaf) leafpairs.py and (gap) gapalign.py"""
    pr = {int(c[0], 16): int(c[1], 16) for c in pair_rows("pairs.tsv")}
    if more:
        pr = merge(pr, {int(c[0], 16): (int(c[1], 16), c[2]) for c in pair_rows("pairs-more.tsv") + pair_rows("pairs-exact.tsv")})
        if order and os.path.exists(os.path.join(gp.MAP, "pairs-order.tsv")):
            used = set(pr.values())
            for c in pair_rows("pairs-order.tsv"):  # by position between two paired neighbours: the last choice
                if int(c[0], 16) not in pr and int(c[1], 16) not in used: pr[int(c[0], 16)] = int(c[1], 16)
    if more and leaf:
        used = set(pr.values())
        for c in pair_rows("pairs-leaf.tsv") + (pair_rows("pairs-gap.tsv") if gap else []):
            if int(c[0], 16) not in pr and int(c[1], 16) not in used: pr[int(c[0], 16)] = int(c[1], 16)
    if more and gap and os.path.exists(os.path.join(gp.MAP, "pairs-obj.tsv")):       # the same code in one of our objects (objname.py)
        used, inv, new = set(pr.values()), {}, collections.defaultdict(set)
        for k, ss in kms_symbols().items():
            for s in ss: inv[s] = k
        for c in pair_rows("pairs-obj.tsv"):
            if c[6] == "new" and c[1] in inv: new[int(c[0], 16)].add(inv[c[1]])
        for g, k in new.items():
            k = sorted(k - used)
            if g not in pr and k: pr[g] = k[0]; used.add(k[0])
    if more and gap:
        used = set(pr.values())
        for c in pair_rows("pairs-vote.tsv"):       # by the callers (callvote.py)
            g, k = int(c[0], 16), int(c[1], 16)
            if g not in pr and k not in used: pr[g] = k; used.add(k)
        for c in pair_rows("pairs-place.tsv") if os.path.exists(os.path.join(gp.MAP, "pairs-place.tsv")) else ():     # by the place in the file and the callers (ordervote.py)
            g, k = int(c[0], 16), int(c[1], 16)
            if g not in pr and k not in used: pr[g] = k; used.add(k)
    for c in pair_rows("pairs-manual.tsv"):         # KMS address 0: not a pair, whatever the votes say
        g, k = int(c[0], 16), int(c[1], 16)
        pr.pop(g, None)
        if k:
            if more:
                for x in [x for x, y in pr.items() if y == k]: del pr[x]
            pr[g] = k
    if more and "GMS2_NOFIX" not in os.environ:
        fix = {int(c[0], 16): int(c[1], 16) for c in pair_rows("pairs-code.tsv")}      # the code of the place is another function (wrongrow.py)
        used = set(fix.values())
        pr = {g: k for g, k in pr.items() if g not in fix and k not in used}
        pr.update({g: k for g, k in fix.items() if k})
    return pr


def tags():
    """`// @gms 0x<va> <mangled>` lines of the GMS-only sources and of blocks under MS2_GMS2"""
    out = collections.defaultdict(list)
    r = subprocess.run(["grep", "-rnoE", r"// @gms 0x[0-9a-f]+ \S+", os.path.join(R, "src", "ms2"), os.path.join(R, "gms2", "include")], capture_output=True, text=True)
    for ln in r.stdout.splitlines():
        p, _, t = ln.split(":", 2)
        _, _, va, sym = t.split()
        out[os.path.relpath(p, R)].append((int(va, 16), sym))
    return out


def write_symbols(ks, pr, tg):
    """symbols.tsv again from all the pair files, and the function table of the run; returns {va: (size, kind, bucket)}.
    Without the data pairs of pairing.py (a fresh clone has none) symbols.tsv stays as it was published."""
    if not os.path.exists(gp.data("datamap.pkl")):
        return function_table({int(c[1], 16): c[0] for c in pair_rows("symbols.tsv")})
    dm = pickle.load(open(gp.data("datamap.pkl"), "rb"))
    for c in pair_rows("globals.tsv"):
        dm.setdefault(int(c[0], 16), int(c[1], 16))
    os.makedirs(os.environ["MS2_MAP_DIR"], exist_ok=True)
    rows = {}
    for g, k in dm.items():
        if k in GLOBALS: rows["gms2_g_%x" % k] = (g, "data")
        for s in ks.get(k, ()):
            rows.setdefault(s, (g, "data"))
    for g, k in pr.items():
        for s in ks.get(k, ()):
            rows[s] = (g, "func")
    code = {c[0] for r in (pair_rows("functions.tsv"), leaf_rows()) for c in r}
    for l in tg.values():
        for va, s in l:
            rows[s] = (va, "func" if "%x" % va in code else "data")
    for c in pair_rows("refs.tsv"):    # what the exact functions say (exactcheck.py --learn)
        v = (int(c[1], 16), "func" if c[1] in code else "data")
        if c[0].startswith("??_7") or c[2:] == ["fix"]: rows[c[0]] = v    # vtnames.py: the data map takes the next base's table; fix: a wrong pair
        else: rows.setdefault(c[0], v)
    for c in pair_rows("pairs-obj.tsv"):    # the same code in our own objects (objname.py)
        rows.setdefault(c[1], (int(c[0], 16), "func"))
    for a, b in STANDIN.items():       # the call inside a body of ms2_gms2_small.h
        if b in rows: rows[a] = rows[b]
    with open(SYMS, "w") as f:
        f.write("#symbol\tva\tkind\n__ImageBase\t140000000\tdata\n")
        for s, (g, k) in sorted(rows.items(), key=lambda t: (t[1][0], t[0])):
            f.write("%s\t%x\t%s\n" % (s, g, k))
    return function_table({g: s for s, (g, k) in rows.items()})


def function_table(name):
    size = {}
    os.makedirs(os.environ["MS2_MAP_DIR"], exist_ok=True)
    with open(os.path.join(os.environ["MS2_MAP_DIR"], "functions.tsv"), "w") as f:
        for c in sorted(pair_rows("functions.tsv") + leaf_rows(), key=lambda c: int(c[0], 16)):
            size[int(c[0], 16)] = (int(c[1]), c[2], c[3])
            f.write("%s\t%s\t0\t%s\n" % (c[0], c[1], name.get(int(c[0], 16), "FUN_" + c[0])))
    open(os.path.join(os.environ["MS2_MAP_DIR"], "units.tsv"), "w").write("#start\tend\tcpp\tconfidence\tnfuncs\tsection\tnote\n")
    return size


def stop(text):
    sys.exit("gmatch.py: " + text)


STAMP = 0x5e6f5807          # link time in the header of the client the tables are made for (NA 20_02)


def check_image():
    """a clear word when there is no image, another client, or one whose code is not at the addresses of the tables"""
    if not os.path.isfile(gp.GEXE):
        stop("no client image at %s\n  The compare needs your own GMS2 x64 client (NA 20_02), MapleStory2.exe; this project does not ship it.\n"
             "  Name it with GMS2_EXE=<file>. To compile without it: gmatch.py --compile" % gp.GEXE)
    with open(gp.GEXE, "rb") as f: head = f.read(4096)
    at = struct.unpack_from("<I", head, 60)[0] if head[:2] == b"MZ" and len(head) > 64 else 0
    if not 0 < at < 4000 or head[at:at + 4] != b"PE\0\0": stop("%s is not a Windows program" % gp.GEXE)
    stamp = struct.unpack_from("<I", head, at + 8)[0]
    if stamp != STAMP: stop("%s is another client: its link time is %08x, the tables are made for %08x (NA 20_02)" % (gp.GEXE, stamp, STAMP))
    import bytematch
    import capstone
    exe, md, good, n = bytematch.Exe(gp.GEXE), capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64), 0, 0
    fs = sorted((va, size) for va, (size, kind, _) in functions().items() if kind == "prim" and 40 < size < 400)
    for va, size in fs[::max(1, len(fs) // 200)]:            # does the code of a function end where the table says?
        n += 1
        try: code = bytes(exe.read(va, size))
        except Exception: continue
        good += sum(i.size for i in md.disasm(code, va)) == size
    if good < 0.9 * n: stop("the code of %s cannot be read at the addresses of gms2/map (%d of %d functions checked): nothing to compare with" % (gp.GEXE, good, n))


def check_inputs(paths):
    """names what BUILDING.md asks for and is not there, before anything is written"""
    need = [("the Scaleform submodule (git submodule update --init)", os.path.join(R, "src", "ms2", "scaleform", "include")),
            ("the patched engine (BUILDING.md, Engine trees)", os.path.join(paths.ENGINE_DIR, "gamebryo", "CoreRuntime")),
            ("the DirectX SDK of June 2010", os.path.join(paths.THIRD_PARTY, "dxsdk", "DXSDK", "Include"))]
    if not paths.is_nt():
        need += [("the compiler, MSVC 14.16 of msvc-wine", paths.CL), ("the Windows SDK " + paths.WINSDK_VERSION, os.path.join(paths.winsdk_include(), "um")),
                 ("the Wine prefix, named by MS2_WINEPREFIX (WINEPREFIX=<folder> wineboot -i makes one)", paths.WINEPREFIX)]
    lost = ["%s: %s" % (what, p) for what, p in need if not os.path.exists(p)]
    if lost: stop("these inputs are missing (BUILDING.md, Your SDKs):\n  " + "\n  ".join(lost))


def import_alias():
    """names mfc140.dll exports at one address: the image names an import by the first of them"""
    import pefile
    ords, out = {}, collections.defaultdict(set)
    import ms2paths
    lib = os.path.join(ms2paths.msvc_tools_dir(), "atlmfc", "lib", "x64", "mfc140.lib")
    dlls = [p for p in [os.environ.get("GMS2_MFC140", "")] + [os.path.join(gp.MAIN, "Game Versions", d, "x64", "mfc140.dll") for d in ("KMS2_DEV", "KMS2")] if os.path.isfile(p)] \
        or [p for p in [os.path.join(os.path.dirname(gp.GEXE), "mfc140.dll")] if os.path.isfile(p)]
    if not os.path.isfile(lib): stop("%s not found: the MFC libraries of the compiler are needed (BUILDING.md)" % lib)
    if not dlls: stop("mfc140.dll not found: put the one of the client beside the image, or name it with GMS2_MFC140")
    data = open(lib, "rb").read()
    o = 8
    while o + 60 <= len(data):
        size = int(data[o + 48:o + 58].decode().strip())
        m = data[o + 60:o + 60 + size]
        if len(m) >= 20 and m[:4] == b"\0\0\xff\xff" and struct.unpack_from("<H", m, 18)[0] & 3 == 0:
            ords[struct.unpack_from("<H", m, 16)[0]] = m[20:].split(b"\0")[0].decode("latin1")
        o += 60 + size + (size & 1)
    for d in dlls:
        pe = pefile.PE(d, fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_EXPORT"]])
        by = collections.defaultdict(set)
        for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            if e.ordinal in ords: by[e.address].add(ords[e.ordinal])
        for s in by.values():
            for n in s: out[n] |= s
    for d in dlls:    # msvcp140.dll exports the wchar_t and the unsigned short form of a stream function at one address
        d = os.path.join(os.path.dirname(d), "msvcp140.dll")
        if not os.path.isfile(d): continue
        pe = pefile.PE(d, fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_EXPORT"]])
        by = collections.defaultdict(set)
        for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            if e.name: by[e.address].add(e.name.decode("latin1"))
        for s in by.values():
            for n in s: out[n] |= s
    # the image imports the wchar_t constructors of these three and the unsigned short destructors: one address in the msvcp140.dll it ran with
    for f in ("basic_ios", "basic_streambuf", "basic_iostream"): out["??1?$%s@_WU?$char_traits@_W@std@@@std@@UEAA@XZ" % f].add("??1?$%s@GU?$char_traits@G@std@@@std@@UEAA@XZ" % f)
    # shell32.dll and kernel32.dll export these with and without the A at one address
    for f in ("SHBrowseForFolder", "SHGetPathFromIDList", "ShellExecuteEx", "lstrcat", "lstrcpy", "lstrcpyn", "lstrcmp", "lstrcmpi", "lstrlen"): out[f + "A"].add(f)
    n = "?StringLength@?$CSimpleStringT@%s$00@ATL@@SAH%s@Z"          # the static length of a text: the same code in both string classes
    out["terminate"].add("__std_terminate")                          # ucrtbase.dll exports both at one address
    out["__CxxFrameHandler3"].add("__CxxFrameHandler")               # the handler in the unwind data of every C++ function of the image
    # msimg32.dll forwards these to gdi32.dll; in the image they are an import block of their own, not gdi32's
    for f in ("AlphaBlend", "TransparentBlt"): out[f].add("Gdi" + f)
    # shell32.dll exports the plain names and the narrow ones at one address
    for f in ("SHBrowseForFolder", "SHGetPathFromIDList", "ShellExecuteEx"): out[f + "A"].add(f)
    for c in ("PEBD", "PEB_W"): out[n % ("D", c)].add(n % ("_W", c)); out[n % ("_W", c)].add(n % ("D", c))
    return out


def parse(text, alias):
    res, cur = {}, None
    for ln in text.splitlines():
        m = re.match(r"(MATCH|DIFF)\s+(\S+)\s+@0x([0-9a-f]+)\s+\((\d+) bytes", ln)
        if m:
            cur = dict(ok=m.group(1) == "MATCH", sym=m.group(2), size=int(m.group(4)), why=set(), msg=[], ol=0, xl=0, nb=0)
            res[int(m.group(3), 16)] = cur
            own = "symbol %s is 0x" % m.group(2), "exe uses 0x%x " % int(m.group(3), 16)
            continue
        m = re.match(r"\s+MISMATCH (.*)", ln)
        if not m or not cur:
            continue
        t = m.group(1)
        cur["msg"].append(t)
        mi = re.match(r"__imp_(\S+) is the import (\S+) in the exe", t)
        if mi:
            # the image names an import by one of the exports at its address: free is also _o_free in ucrtbase.dll
            if mi.group(2) not in (mi.group(1), "_o_" + mi.group(1)) and mi.group(2) not in alias.get(mi.group(1), ()): cur["why"].add("sym")
        elif t.startswith("length"):
            cur["ol"], cur["xl"] = map(int, re.findall(r"\d+", t)[:2]); cur["why"].add("len")
        elif re.match(r"\d+ unmasked byte", t):
            cur["nb"] = int(t.split()[0]); cur["why"].add("bytes")
        elif t.startswith(own[0]) and own[1] in t: pass      # the function names itself, and does so in the image: symbols.tsv has its name at a twin
        elif "two different exe targets" in t or "exe uses" in t: cur["why"].add("sym")
        else: cur["why"].add("eh")
    for r in res.values():
        w = r["why"]
        r["state"] = ("exact" if r["ok"] or not w else "callee" if w == {"sym"} else
                      "near" if "len" not in w and r["nb"] <= 8 or "len" in w and abs(r["ol"] - r["xl"]) <= max(8, 0.1 * r["xl"]) else "miss")
    return res


def early_defs(path):
    """What a unit defines for the system headers before its first include. The forced header reads <afx.h> before that text."""
    text = open(path, encoding="latin1").read()
    m = re.search(r"^[ \t]*#[ \t]*include", text, re.M)
    d = re.findall(r"^[ \t]*#[ \t]*define[ \t]+(NOMINMAX|WIN32_\w+|_[A-Z]\w*)[ \t]*(\w*)[ \t]*$", text[:m.start()] if m else "", re.M)
    return ["/D%s=%s" % x for x in d if x[0] != "_ALLOW_KEYWORD_MACROS"]


@functools.lru_cache(None)
def unit_defs():
    """{file name: ["/Dname=text"]} of gms2/map/unitdefs.tsv: switches of engine headers for single units; a name that starts with / is a
    compiler option instead"""
    d = collections.defaultdict(list)
    for c in pair_rows("unitdefs.tsv"): d[c[0]].append(c[1] if c[1].startswith("/") else "/D%s=%s" % (c[1], c[2]))
    return d


PLAIN = "throw MS2_GMS2_PLAIN ()"
STRING_HEADERS = ("cstringt.h", "atltime.h", "atlsimpstr.h", "atlstr.h")


def linked_strings(name, text):
    """The strings of the MFC DLL are called through the import table, which needs noexcept (ms2_gms2_atlstr.h). The strings with StrTraitATL
    are compiled into the image, and there no function has the extra exception state of noexcept: these get specialisations of the two string
    templates, made from the same text with throw() as it stands."""
    if name == "atlstr.h":    # the image expands the string manager in the strings of its own
        return text.replace("GetDefaultManager() throw()", "GetDefaultManager() " + PLAIN).replace("static IAtlStringMgr* GetInstance()", "static __forceinline IAtlStringMgr* GetInstance()")
    if name == "atlsimpstr.h":
        head = "template< typename BaseType , bool t_bMFCDLL = false>\nclass CSimpleStringT"
        i = text.index(head); j = text.index("\n};\n", i) + 4
        own = text[i:j].replace(head, "template< typename BaseType >\nclass CSimpleStringT<BaseType, false>", 1)
        own = re.sub(r"\bt_bMFCDLL\b", "false", own).replace("throw()", PLAIN)
        return text[:i].replace("throw()", PLAIN) + text[i:j] + own + text[j:]
    if name == "cstringt.h":
        i, j = text.index("template< typename BaseType, class StringTraits >\nclass CStringT :"), text.index("class IFixedStringLog")
        traits = "StrTraitATL<BaseType, StringIterator>"; own = text[i:j]
        for old, new in (("template< typename BaseType, class StringTraits >", "template< typename BaseType, class StringIterator >"),
                         ("class CStringT :", "class CStringT<BaseType, %s > :" % traits), ("CStringT<BaseType, StringTraits>::", "CStringT<BaseType, %s >::" % traits),
                         ("_CSTRING_IMPL_::_MFCDLLTraitsCheck<BaseType, StringTraits>::c_bIsMFCDLLTraits", "false"), ("throw()", PLAIN)):
            if old not in own: raise SystemExit("string_header: the toolset's cstringt.h has another text")
            own = own.replace(old, new)
        own = own.replace("public:\n", "public:\n\ttypedef %s StringTraits;\n" % traits, 1)
        return text[:j] + "template< typename _BaseType, class StringIterator > class StrTraitATL;\n" + own + text[j:]
    return text


def string_header(paths):
    """Copies of the toolset's string headers and atltime.h in the build folder whose comparison operators, static helpers and time members keep
    throw() (the forced header spells it noexcept): inlined as noexcept functions they add an exception state, which the image does not have.
    linked_strings() does the same for the strings which are not in the MFC DLL."""
    out, src = os.path.join(gp.BUILD, "atl"), os.path.join(paths.msvc_tools_dir(), "atlmfc", "include")
    for name in STRING_HEADERS:
        text = open(os.path.join(src, name), encoding="latin1").read()
        pat = {"cstringt.h": r"((?:friend bool operator|static )[^{;]*?)throw\(\)", "atltime.h": r"()throw\(\)"}.get(name)
        if pat: text = re.sub(pat, r"\1" + PLAIN, text)
        text, p = "#ifndef MS2_GMS2_PLAIN\n#define MS2_GMS2_PLAIN\n#endif\n" + linked_strings(name, text), os.path.join(out, name)
        if not os.path.exists(p) or open(p, encoding="latin1").read() != text:
            os.makedirs(out, exist_ok=True)
            open(p, "w", encoding="latin1").write(text)
    return out


def crashed(sid):
    """true when wine's debugger runs in the session of a compile: the compiler crashed"""
    for d in os.listdir("/proc"):
        if not d.isdigit(): continue
        try:
            with open("/proc/%s/cmdline" % d, "rb") as f: line = f.read()
            if b"winedbg" in line and os.getsid(int(d)) == sid: return True
        except OSError: pass
    return False


def run(cmd, env, limit=1200):
    """one compile. A compiler that crashes under wine must not wait in winedbg for good: it is stopped as soon as the debugger shows up
    (the compiler's environment script sets WINEDLLOVERRIDES itself, so the debugger cannot be turned off from here), and there is a time limit"""
    while os.environ.get("GMS2_PAUSE") and os.path.exists(os.environ["GMS2_PAUSE"]):   # the machine is needed for a measurement
        time.sleep(10)
    p = subprocess.Popen(cmd, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, env=env, encoding="latin1", start_new_session=True)
    end = time.time() + limit
    while True:
        try: out, err = p.communicate(timeout=15); break
        except subprocess.TimeoutExpired:
            why = "the compiler crashed" if crashed(p.pid) else "no result after %d s" % limit if time.time() > end else None
        if why:
            os.killpg(p.pid, signal.SIGKILL)
            return subprocess.CompletedProcess(cmd, 1, "", "error: " + why)
    return subprocess.CompletedProcess(cmd, p.returncode, out, err)


@functools.lru_cache(None)
def pch_units():
    """{unit: [headers]} of gms2/map/pch.tsv: units compiled with a precompiled header. The compiler treats an inline function that comes out of
    one differently: it does not look into its body, e.g. std::string::assign(const char*) stays a call where the plain compile expands it"""
    return {c[0]: c[1].split() for c in pair_rows("pch.tsv")}


class NotReady(Exception):
    """--ready: the unit has no object of its present text and options"""


def compile_unit(U, u, args, obj, source, limit=1200):
    """cl for a text of unit u with all options but /Fo. A unit of pch.tsv takes two runs over the same file name: the first writes the
    precompiled header, the second is the unit with the header in front (the lines keep their numbers and the file its name)"""
    heads = pch_units().get(u.rel)
    cl = lambda more, out, src: run(U.paths.cl_cmdline([U.pg.CL] + args + more + ["/Fo" + out, src]), U.env, limit)
    if not heads: return cl([], obj, source)
    head = "".join("#include %s\n" % h for h in heads) + "#pragma hdrstop\n"
    text = open(source, encoding="latin1", newline="").read().replace("\r\n", "\n")
    src, pch = source[:-4] + "~90.cpp", obj + ".pch"
    def put(t): open(src, "w", encoding="latin1", newline="").write(t)
    try:
        put(head + "int ms2_gms2_pch;\n")
        a = cl(["/Yc", "/Fp" + pch], pch + ".obj", src)
        if a.returncode: return a
        put(head + ("" if text.startswith("#line") else '#line 1 "%s"\n' % source) + text)
        b = cl(["/Yu", "/Fp" + pch], obj, src)
        return subprocess.CompletedProcess(b.args, b.returncode, a.stdout + b.stdout, a.stderr + b.stderr)
    finally:
        for f in (src, pch, pch + ".obj"):
            if os.path.exists(f): os.remove(f)


def wanted(marker):
    """a regex for the mangled names of the function of a marker"""
    if marker.startswith("DynamicCast__"): return re.compile(r"\?\?\$DynamicCast@[VU]%s@@[VU]%s@@@efd@@" % tuple(marker[13:].rsplit("_", 1)))
    if marker.startswith("wrap_"): return re.compile(r"\?\?\$%s@" % marker[5:])
    c, _, f = marker.rpartition("__")
    if not c: return re.compile(r"\?(?:\?\$)?%s@" % f)
    op = {"ctor": "?0", "ctorcopy": "?0", "dtor": "?1", "op_bool": "?B", "op_int": "?B", "op_index": "?A", "op_assign": "?4"}.get(f)
    return re.compile(r"\?%s(?:\?\$)?%s@" % (re.escape(op) if op else r"(?:\?\$)?%s@(?:[^@]*@@?)?(?:[VUH]\w*@@@)?" % f, c))


def undefined(path):
    """the external names an object calls or reads and does not define"""
    b = open(path, "rb").read()
    big = b[:4] == b"\0\0\xff\xff"
    at, n = struct.unpack_from("<II", b, 48 if big else 8); step = 20 if big else 18; strings = at + n * step
    out, i = [], 0
    while i < n:
        q = at + i * step
        name, value = b[q:q + 8], struct.unpack_from("<I", b, q + 8)[0]
        sec = struct.unpack_from("<i" if big else "<h", b, q + 12)[0]; cls, aux = b[q + step - 2], b[q + step - 1]
        if sec == 0 and value == 0 and cls == 2:
            if name[:4] == b"\0\0\0\0": k = strings + struct.unpack_from("<I", name, 4)[0]; name = b[k:b.index(b"\0", k)]
            out.append(name.rstrip(b"\0").decode("latin1"))
        i += 1 + aux
    return out


class Units:
    def __init__(self, extra):
        import ms2flags
        import ms2paths
        check_inputs(ms2paths)
        import progress
        lost = [d for d in (f[2:] for f in progress.GAME_FLAGS if f.startswith("/I")) if not os.path.isdir(d)]
        if lost: stop("%d include folders are missing (BUILDING.md, Your SDKs):\n  %s" % (len(lost), "\n  ".join(lost)))
        self.pg, self.paths, self.uflags = progress, ms2paths, ms2flags
        self.flags = [f for f in progress.GAME_FLAGS if f not in ("/Od", "/Ob0", "/W3", "/Z7")] + \
            ["/O2", "/W0", "/DNDEBUG", "/DMS2_GMS2=1", "/DEE_DISABLE_LOGGING=1", "/FI" + FORCE] + extra
        self.src_flags = self.flags                # the same for text which includes src/ itself
        self.flags = [f.replace("/I" + uiids.SRC, "/I" + uiids.OUT) for f in self.flags] + ["/I" + os.path.join(R, "gms2", "include"), "/I" + string_header(ms2paths)]
        uiids.refresh()                            # the build reads the mirror of src/ with the GMS2 window ids
        self.key = hashlib.sha1("\0".join(self.flags).encode()).hexdigest()[:12]
        self.atl = "".join(hashlib.sha1(open(os.path.join(gp.BUILD, "atl", f), "rb").read()).hexdigest() for f in STRING_HEADERS)
        self.env = ms2paths.toolchain_env()
        self.dir = os.path.join(gp.BUILD, "obj" if not extra else "obj-" + self.key)
        self.sums, self.hidden, self.ready = {}, hidden(), False

    def sha(self, p):
        if p not in self.sums:
            try: self.sums[p] = hashlib.sha1(open(uiids.mirror(p), "rb").read()).hexdigest()
            except OSError: self.sums[p] = None
        return self.sums[p]

    def used(self, p):
        """sha for the record of an object. A file that changed since this run started may not be the text the compiler read
        (the home server gets its copy at the start): no sum, so the next run compiles the unit again"""
        try: late = os.path.getmtime(p) > START
        except OSError: late = True
        return "" if late else self.sha(p)

    def build(self, u, prefer=None, length=None):
        """object path or None. A unit with several original files is compiled in parts, the objects are put together. prefer: {symbol: address}, length: {symbol: size in the image}"""
        parts, obj = unitparts.table().get(u.rel), os.path.join(self.dir, u.rel[:-4].replace("/", "~") + ".obj")
        if not parts: return self.build_one(u, obj, None)
        name = os.path.join(self.dir, "parts", os.path.basename(obj)[:-4])
        objs, first = [], None
        for n in range(len(parts)):    # the first part finds the bodies the text cannot take, the others start with that
            objs.append(self.build_one(u, "%s~%d.obj" % (name, n), (parts, n), first)); first = first or json.load(open("%s~%d.obj.json" % (name, n)))
        if not all(objs):
            err = [open("%s~%d.obj.err" % (name, n)).read() for n, o in enumerate(objs) if not o]
            open(obj + ".err", "w").write("\n".join(err)); json.dump(dict(key="", ok=False, deps={}, extra=[], texts={}, failed={}), open(obj + ".json", "w"))
            return None
        J = [json.load(open(o + ".json")) for o in objs]
        want = {s: unitparts.part_of(parts, va, True) for s, va in (prefer or {}).items()}
        key = hashlib.sha1(repr([(o, os.stat(o).st_mtime_ns, open(o + ".json").read()) for o in objs] + [sorted(want.items()), sorted((length or {}).items())]).encode()).hexdigest()
        try:
            if json.load(open(obj + ".json"))["key"] == key and os.path.getsize(obj): return obj
        except (OSError, ValueError, KeyError): pass
        unitparts.join(objs, obj, want, length)
        open(obj + ".err", "w").write("\n".join(open(o + ".err").read() for o in objs))
        both = lambda k: {m: x for j in J for m, x in j[k].items()}
        json.dump(dict(key=key, ok=True, deps=both("deps"), extra=sorted({m for j in J for m in j["extra"]}), texts=both("texts"), failed=both("failed")), open(obj + ".json", "w"))
        return obj

    def build_one(self, u, obj, part, first=None):
        """the object is reused while the flags and the content of every tree file it read are the same"""
        os.makedirs(os.path.dirname(obj), exist_ok=True)
        source = uiids.mirror(u.path)
        if part:
            text = unitparts.cut(open(source, encoding="latin1", newline="").read().replace("\r\n", "\n"), *part, source)
            source = "%s~%d.cpp" % (source[:-4], part[1])
            if not os.path.exists(source) or open(source, encoding="latin1", newline="").read() != text:
                if os.path.exists(obj + ".json"): os.remove(obj + ".json")     # cut in another way (partkeep.tsv): the flags and the read files do not show it
                open(source, "w", encoding="latin1", newline="").write(text)
        flags = self.uflags.apply(self.flags, u.profile if u.profile != "oiintrin" else None) + log_flags(u.path) + early_defs(u.path) + \
            (["/DMS2_GMS2_NO_MFC"] if u.rel.startswith(("scaleform/as3/", "scaleform/video/")) else []) + unit_defs().get(os.path.basename(u.path), [])
        skip = own_bodies(u.path) | self.hidden.get(u.name, set())
        key = hashlib.sha1("\0".join(flags + sorted(skip) + [self.atl] + ([repr(part)] if part else []) + (["pch"] + pch_units()[u.rel] if u.rel in pch_units() else [])).encode()).hexdigest()
        failed = {}                    # left-out bodies that also failed alone, with the text they had
        try:
            d = json.load(open(obj + ".json"))
            # a unit that failed is always tried again: a header it did not find is in no list
            if d["ok"] and d["key"] == key and ("failed" in d or not d["extra"]) and (d.get("again") or not d.get("left")) and all(self.sha(p) == s for p, s in d["deps"].items()) and os.path.exists(obj):
                return obj
            skip |= {m for m in d.get("extra", ()) if m in MARKS and d.get("texts", {}).get(m) == MTEXT.get(m) and d["ok"] and d["key"] == key and d["deps"].get(u.path) == self.sha(u.path)}      # what the last compile of the unit had to leave out
            if d["ok"] and d["deps"].get(u.path) == self.sha(u.path): failed = {m: x for m, x in d.get("failed", {}).items() if m in MARKS}
        except (OSError, ValueError):
            pass
        if self.ready: raise NotReady(u.rel)
        left = set(first.get("left", ())) if first and first["ok"] else set()      # bodies of ubody.py the unit cannot take
        if first and first["ok"]: skip |= set(first["extra"]); failed = {**first["failed"], **failed}

        def compile(skip):
            return compile_unit(self, u, flags + ["/DMS2_GMS2_SKIP_" + s for s in sorted(skip)] + ["/D%s" % s for s in sorted(left)] + ["/showIncludes"], obj, source)
        while True:                    # a unit with its own version of an accessor is compiled again without ours
            r = compile(skip)
            for _ in range(2):         # ended without a message (killed, out of memory): that says nothing about the bodies
                if not r.returncode or re.search(r"error [A-Z]+\d+", r.stdout + r.stderr): break
                r = compile(skip)
            if os.environ.get("GMATCH_OUT"): open(os.environ["GMATCH_OUT"], "a" if part and part[1] else "w").write(r.stdout)     # e.g. with --flags /d1reportSingleClassLayoutPC
            new = ()
            if r.returncode and "/DNOMINMAX" not in flags and re.search(r"min or max is #defined|NxExtended\.h", r.stdout):
                flags = flags + ["/DNOMINMAX"]     # the unit reads PhysX before any windows.h; the forced header turned that around
                continue
            if r.returncode:
                if os.environ.get("GMATCH_TRIES"): open(os.environ["GMATCH_TRIES"], "a").write("== %s\n" % u.rel + "".join(l + "\n" for l in r.stdout.splitlines() if "error" in l))
                own = {uiids.ubody.at_line(os.path.basename(u.path), int(n)) for n in re.findall(r"\((\d+)\): (?:fatal )?error C", r.stdout)} - left - {None}
                if own: left |= own; continue
                new = {n for n in re.findall(r"error C\d+: .*?\b(\w+)\(void\)", r.stdout) if n in ACCESSORS}
                for c, f in re.findall(r"error C2084: function '[^']*?(?:(\w+)::)?([~\w]+)\([^']*'", r.stdout):
                    new.add("%s__%s" % (c, "ctor" if f == c else "dtor" if f[0] == "~" else f) if c else f)
                for c, f, t in re.findall(r"error C2908: .*?\b(\w+)::(\w+)<(\w+)>\(", r.stdout): new |= {"%s__%s" % (c, f), "UISwfEntity__GetChild_" + t}
                first = None       # an error inside a block: the unit has other declarations. Only the first header with one: the later errors follow from it
                for f, i in re.findall(r"^([^\n(]+)\((\d+)\): (?:fatal )?error C", r.stdout, re.M):
                    m = block_at(uiids.original(self.pg.unixpath(f)), int(i))
                    if m and m not in skip and first in (None, f): first = f; new.add(m)
                for e in re.findall(r"error C(?:2556|2371|2668|2375|2373|2732|2264).*", r.stdout):
                    new.update(re.findall(r"\b(\w+)(?=\(|')", e))         # a free function the unit declares in another way
                new = {n for n in new if n in ACCESSORS or n in MARKS} - skip
                if not new: new = WITH_INCLUDE - skip                  # or the headers a block includes clash with the unit's own classes
            if not new: break
            skip |= new
        # a body of ubody.py that failed only through an error elsewhere, gone since: all of them again, without those which fail now
        if r.returncode == 0 and left:
            old, left = left, set()
            for _ in range(4):
                r = compile(skip)
                own = {uiids.ubody.at_line(os.path.basename(u.path), int(n)) for n in re.findall(r"\((\d+)\): (?:fatal )?error C", r.stdout)} - {None} if r.returncode else set()
                if not own & old - left: break
                left |= own & old
            if r.returncode:
                left = old
                r = compile(skip)
        # a body that failed only because of the block in front of it: those the object still calls get a try of their own
        if r.returncode == 0:
            names = undefined(obj)
            again = [m for m in sorted(skip - own_bodies(u.path) - self.hidden.get(u.name, set())) if failed.get(m, 0) != MTEXT.get(m) and any(wanted(m).match(n) for n in names)]
            good = r
            for t in [again] + ([[m] for m in again] if len(again) > 1 else []) if again else []:
                r = compile(skip - set(t))
                if r.returncode == 0:
                    skip, good = skip - set(t), r
                    if len(t) == len(again): break
                elif len(t) == 1:
                    failed[t[0]] = MTEXT.get(t[0])
                    if os.environ.get("GMATCH_TRIES"): open(os.environ["GMATCH_TRIES"], "a").write("== %s alone %s\n" % (u.rel, t[0]) + "".join(l + "\n" for l in r.stdout.splitlines() if "error" in l))
            if r is not good: r = compile(skip)
        for _ in range(2):             # an empty object without an error was seen once at high load
            if r.returncode or os.path.getsize(obj): break
            r = compile(skip)
        deps, msgs = {u.path: self.used(u.path), FORCE: self.used(FORCE)}, []
        for ln in (r.stdout + r.stderr).splitlines():
            if ln.startswith("Note: including file:"):
                p = uiids.original(self.pg.unixpath(ln.split(":", 2)[2]))
                if p.startswith(tuple(os.path.join(R, d) for d in ("src", "engine", "gms2"))): deps[p] = self.used(p)
            elif "error" in ln: msgs.append(ln)
        ok = r.returncode == 0
        if not ok and not msgs: msgs.append("the compiler ended with code %d and no message" % r.returncode)
        open(obj + ".err", "w").write("\n".join(msgs))
        json.dump(dict(key=key, ok=ok, deps=deps, extra=(ex := sorted(skip - own_bodies(u.path) - self.hidden.get(u.name, set()))), texts={m: MTEXT.get(m) for m in ex}, failed=failed, left=sorted(left), again=1), open(obj + ".json", "w"))
        return obj if ok else None


def match_init():
    """worker process: bytematch with the image and the symbol table loaded once"""
    global BM, EXE, TABLE
    import bytematch as BM
    BM.load_symbols(SYMS)
    TABLE, EXE = dict(BM.SYMBOLS), BM.Exe(gp.GEXE)


def retyped(sym, names, va):
    """the object's name of a function whose KMS name it lacks: other parameter types in GMS2, or another file hash of an unnamed
    namespace. Only when one name fits and no other pair has it."""
    anon = lambda s: re.sub(r"\?A0x[0-9a-f]{8}", "?A", s)
    names = [n for n in names if not re.search(r"~\d+$", n)]      # a second entry of the same name
    if "?A0x" in sym:
        l = [n for n in names if "?A0x" in n and anon(n) == anon(sym)]
    else:
        head = sym.split("@@")[0] + "@@"
        l = [n for n in names if n.startswith(head) and TABLE.get(n, va) == va] if sym[:2] != "??" or sym[:3] in ("??0", "??1") else []
    return l[0] if len(l) == 1 else None


def bm_text(obj, rows):
    """what `bytematch.py obj --map rows -q` prints; every unit starts from the same module state"""
    for d in (BM.SYMBOLS, BM.HARVEST, BM.FUNCLET_PAIRS, BM.LAST_TARGETS, BM.LOCAL_KNOWN, BM._SAME_MEMO,
              BM.CONFLICTS, BM.SYMBOL_MISMATCH, BM.MULTICOPY): d.clear()
    BM.SYMBOLS.update(TABLE)
    BM.LITERALS = False
    o = BM.Obj(obj)
    names = {o.syms[i][0] for i in o.func_symbols()}
    out = io.StringIO()
    with contextlib.redirect_stdout(out):
        for va, syms in rows:
            s = next((s for s in syms if s in names), None) or retyped(syms[0], names, va)
            if s: BM.match_one(o, s, va, EXE, False, True, True)
    return out.getvalue()


def match(obj, rows, alias, key):
    """rows [(gva, [symbols])] -> {gva: result}; the result is cached beside the object"""
    k = hashlib.sha1((repr(rows) + str(os.stat(obj).st_mtime_ns) + key + PARSER).encode()).hexdigest()
    try:
        c = pickle.load(open(obj + ".res", "rb"))
        if c[0] == k: return c[1]
    except (OSError, ValueError, EOFError):
        pass
    res = parse(bm_text(obj, rows), alias)
    pickle.dump((k, res), open(obj + ".res", "wb"))
    return res


PARSER = '6'         # raise when parse() changes


def init_rows():
    """dynamic initializers placed by inits.py: {unit: [(gva, symbol, size)]}. Their names are only good inside of the unit"""
    d = collections.defaultdict(list)
    for c in pair_rows("inits.tsv"): d[c[1]].append((int(c[0], 16), c[2], int(c[4])))
    return d


def obj_rows(done):
    """functions which stand in our objects with the same code but have no row by a pair (objplace.py): {unit: [(gva, symbol)]}.
    `fix` rows replace the pair of the function"""
    d, fix = collections.defaultdict(list), set()
    for c in pair_rows("objrows.tsv"):
        va = int(c[0], 16)
        if va in done: continue
        d[c[1]].append((va, c[2]))
        if c[3].startswith("fix"): fix.add(va)
    return d, fix


def init_units(kms):
    """units which have initializers in the KMS image: built also when they have nothing else, inits.py reads their objects"""
    if not os.path.exists(kms): return set()
    return {c[2] for c in (ln.split("\t") for ln in open(kms)) if "dynamic initializer for" in c[1][:30] and not c[2].startswith("gb:")}


def link_units():
    """units without a counted function that the full link needs (gms2/map/linkunits.tsv and the area files of it: unit, why)"""
    return {c[0] for c in pair_rows("linkunits.tsv")}


def functions():
    """{va: (size, kind, bucket)}"""
    return {int(c[0], 16): (int(c[1]), c[2], c[3]) for c in (ln.rstrip("\n").split("\t") for ln in open(os.path.join(gp.MAP, "functions.tsv")) if ln[0] != "#")}


def head_line(states, units, what="units"):
    n, tot = collections.Counter(states), len(states)
    return "%d functions of %d %s: %s; exact+callee %.1f%%" % (
        tot, units, what, " ".join("%s %d" % t for t in n.most_common()), 100 * (n["exact"] + n["callee"]) / max(tot, 1))


def write_summary(head, rows, fail, syms=None):
    """progress/summary.txt: the units we build, then the share of the whole image (primary functions, by count and by bytes).
    With gms2/map/partfix.tsv the parts are those of the object a function comes from. The columns at the end add the engine and library
    functions of gms2/progress/engine.tsv: `exact` in the objects of the full exe (fullexe/engcount.py) and `linked`, link-time code that is
    exact in the linked exe (fullexe/ltcg.py; only while ltcg.tsv was made with the engine sources of today). gms2/progress/objects.tsv has
    the same for what our other objects give besides the rows of status.tsv. A function of status.tsv counts by status.tsv alone, but for one
    case: syms {va: symbol} are the symbols of the rows, and a row that is not exact while an object of the full exe has the proven code under the same
    symbol counts in the engine columns (our unit only has a second copy of that function; the same code under another symbol does not
    count, nor does a row with the state `ref`: exactcheck.py found a wrong callee or constant in it). The columns before them are read by place in the publish tools: add new ones at the end.
    The last six columns are the two numbers to quote. "The code is there": an object of ours has the same code with the addresses masked, or
    the matched KMS source gives it; what it calls and reads is not proven. "Proven exact": the state `exact` or `linked`, each target of it
    confirmed; without `callee`, where a target is still open."""
    prim = {g: (s, b) for g, (s, k, b) in functions().items() if k == "prim"}      # not the table of a run, which has the leaf functions too
    named = {int(c[0], 16) for c in pair_rows("pairs-obj.tsv") if c[6].strip() == "new"}
    ok = lambda st: st in ("exact", "callee")
    a, b = [st for g, st in rows if g in named], [st for g, st in rows if g not in named]
    pct = lambda x: "%d of %d exact or callee (%.1f%%)" % (sum(map(ok, x)), len(x), 100 * sum(map(ok, x)) / max(len(x), 1))
    split = ("rows paired by their own evidence: %s\nrows named by objname.py because an object of ours has the same code, so exact by selection: %s\n"
             % (pct(b), pct(a)))
    rows = [r for r in rows if r[1] != "nosym"]            # our unit does not have the function: that says nothing about the objects that do
    good = {g for g, st in rows if st in ("exact", "callee")} & set(prim)
    seen = {g for g, st in rows} & set(prim); pp = set(pairs()) & set(prim)
    old = {g: b for g, (s, b) in prim.items()}
    fix = {int(c[0], 16): c[2] for c in optional(os.path.join(gp.MAP, "partfix.tsv"))}
    new = {g: fix.get(g, b) for g, b in old.items()}
    rows_e, ltcg = optional(os.path.join(gp.PROGRESS, "engine.tsv")) + optional(os.path.join(gp.PROGRESS, "objects.tsv")), os.path.join(gp.PROGRESS, "ltcg.tsv")
    linked = {int(c[0], 16) for c in rows_e if c[2] == "linked"}
    fresh = os.path.exists(ltcg) and engine_sources() in open(ltcg).readline()
    lnk = linked & set(prim) - seen if fresh else set()
    proven = ("exact", "linked") if fresh else ("exact",)
    copies = {int(c[0], 16) for c in rows_e if c[2] in proven and c[4].split("|")[-1] == (syms or {}).get(int(c[0], 16))} & seen - {g for g, st in rows if st in ("exact", "ref")}
    eng = {int(c[0], 16) for c in rows_e if c[2] == "exact"} & set(prim) - seen | lnk | copies
    same = (samecode.rows() & set(prim)) - good
    proof = eng | {g for g, st in rows if st == "exact"} & set(prim)
    there = proof | good | same | {g for g, st in rows if st == "ref"} & set(prim) | {int(c[0], 16) for c in rows_e if c[2] in proven + ("bytes", "callee", "literal")} & set(prim)
    def line(name, fs, eng=eng):
        fs = set(fs); by = lambda x: sum(prim[g][0] for g in x); g, c, e = fs & good, fs & same, fs & eng; n, b = max(len(fs), 1), max(by(fs), 1)
        share = lambda x: "\t%.1f%%\t%.1f%%" % (100 * len(x) / n, 100 * by(x) / b)
        return "\t".join(map(str, (name, len(fs), len(fs & pp), len(fs & seen), len(g), len(c)))) + share(g) + share(g | c) + "\t%d" % len(e) + share(g | e) + share(g | e | c) + "".join("\t%d" % len(x) + share(x) for x in (fs & there, fs & proof)) + "\n"
    with open(os.path.join(gp.PROGRESS, "summary.txt"), "w") as f:
        f.write(head + "\n" + split + "\nshare of the whole image, primary functions\n")
        f.write("part\tfunctions\tpaired\tin units we build\texact or callee\tsame code as KMS (matched there, not exact here)\t"
                "exact by count\tby bytes\twith same code by count\tby bytes\t"
                "exact in the engine objects of the full exe\texact with these by count\tby bytes\twith same code by count\tby bytes\t"
                "the code is there\tby count\tby bytes\tproven exact\tby count\tby bytes\n")
        f.write(line("all", prim))
        for b, _ in collections.Counter(new.values()).most_common(): f.write(line(b, (g for g in prim if new[g] == b)))
        if lnk:
            f.write("\nof the engine objects, proven only in the linked exe (link-time code): %d functions, %d bytes\n" % (len(lnk), sum(prim[g][0] for g in lnk)))
        if copies:
            f.write("\nof the engine objects, functions of which a unit of ours has a second copy that is not exact: %d functions, %d bytes\n" % (len(copies), sum(prim[g][0] for g in copies)))
        f.write("\nfunctions without unwind data (gms2/map/leaves.tsv, found by covote.py and gapleaf.py), not part of the shares above\n"
                "part\tfunctions\tbytes\twith a row\tproven exact\tby count\tby bytes\n")
        leaf = {int(c[0], 16): (int(c[1]), c[3]) for c in leaf_rows() if c[2] == "prim" and int(c[0], 16) not in prim}
        state = {int(c[0], 16): c[2] for c in rows_e}; state.update(rows)
        for b in ["all"] + [b for b, _ in collections.Counter(b for s, b in leaf.values()).most_common()]:
            l = [g for g in leaf if b in ("all", leaf[g][1])]; x = [g for g in l if state.get(g) in proven]; by = lambda l: sum(leaf[g][0] for g in l)
            f.write("%s\t%d\t%d\t%d\t%d\t%.1f%%\t%.1f%%\n" % (b, len(l), by(l), sum(g in state for g in l), len(x), 100 * len(x) / len(l), 100 * by(x) / by(l)))
        if linked and not fresh:
            f.write("\nlinked rows are stale: %d functions of engine.tsv are not counted, the engine sources changed after ltcg.tsv. Link the full exe and run "
                    "gms2/fullexe/ltcg.py compare\n" % len(linked))
        if linked & seen - good - copies:
            f.write("\n%d linked rows of engine.tsv are open functions of status.tsv under another symbol, and stay open\n" % len(linked & seen - good - copies))
        if fix or eng:
            f.write("\nthe same as it was counted up to count 24 (parts of functions.tsv, without the engine objects)\n")
            for b in ("game", "engine", "scaleform", "boundary"): f.write(line(b, (g for g in prim if old[g] == b), set()).rsplit("\t", 6)[0] + "\n")
        f.write("\nunits that do not compile (%d)\n%s\n" % (len(fail), "\n".join(fail)))


def engine_sources():
    """a hash of what decides the code of the Foundation libraries: the state of every source file we changed (the manifests of the
    patches), the options of single units and the list of the objects with link-time code"""
    t = ""
    for p in ("engine-patches/manifest.tsv", "engine-patches-v2525/manifest.tsv"):
        t += "".join(sorted(ln for ln in open(os.path.join(R, p)) if re.search("foundation|/gb-efd/", ln.split("\t")[0], re.I)))
    for p in ("engflags.tsv", "ltcgorder.tsv"):
        t += "".join(ln for ln in open(os.path.join(R, "gms2", "fullexe", p)) if ln[0] != "#")
    return "engine sources " + hashlib.sha1(t.encode()).hexdigest()[:16]


def optional(path):
    """rows of a table that may be missing"""
    return [c for c in (ln.rstrip("\n").split("\t") for ln in open(path)) if c[0][:1] != "#" and len(c) > 2] if os.path.exists(path) else []


def work_list(extra=(), compare=True):
    """(units with their rows, function sizes, import names, key of the symbol table, builder)"""
    if compare: check_image()
    ks, pr, tg = kms_symbols(), pairs(), tags()
    size = write_symbols(ks, pr, tg)
    symkey = hashlib.sha1(open(SYMS, "rb").read()).hexdigest()
    alias = import_alias() if compare else {}
    U = Units(list(extra))
    unit_of, last = {}, collections.defaultdict(list)
    kms = os.path.join(R, "progress", "status.tsv")          # the unit of each KMS function; not published
    if os.path.exists(kms):
        for ln in open(kms):
            c = ln.split("\t")
            if ln[0] != "#" and not c[2].startswith("gb:"): unit_of[int(c[0], 16)] = c[2]
    else:                                                    # the units of the last full run
        for ln in open(os.path.join(gp.PROGRESS, "status.tsv")):
            c = ln.rstrip("\n").split("\t")
            if ln[0] != "#": last[c[1]].append((int(c[0], 16), c[4]))
    byunit = collections.defaultdict(list)
    tagged = {va for l in tg.values() for va, s in l}         # a tag replaces the row of the pair
    for g, k in pr.items():
        if g not in tagged and k in unit_of and ks.get(k) and g in size and size[g][1] == "prim": byunit[unit_of[k]].append((g, ks[k]))
    ini, has, need = init_rows(), {c for c in init_units(kms)}, link_units()
    for l in ini.values():
        for va, s, n in l: size.setdefault(va, (n, "prim"))
    own = {va for p, l in tg.items() if p.endswith(".cpp") for va, s in l}      # a tag in a header belongs to no unit
    placed, fix = obj_rows(own | {va for l in ini.values() for va, s, n in l})
    if fix:
        for l in byunit.values(): l[:] = [t for t in l if t[0] not in fix]
    units = []
    for u in U.pg.find_units([]):
        if u.toolset or u.no_exe: continue
        old = [(g, ks.get(pr.get(g)) or [s]) for g, s in last.get(u.rel, []) if g not in tagged and g not in fix and g in size]
        rows = sorted(byunit.get(u.name, []) + old + [(va, [s]) for va, s in tg.get("src/ms2/" + u.rel, []) if va in size]
                      + [(va, [s]) for va, s, n in ini.get(u.rel, []) if va not in tagged]
                      + [(va, [s]) for va, s in placed.get(u.rel, []) if va in size])
        if rows or u.name in has or u.rel in need: units.append((u, rows))
    return units, size, alias, symkey, U


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("units", nargs="*"); ap.add_argument("-j", type=int, default=6); ap.add_argument("-v", action="store_true")
    ap.add_argument("--flags", default="")
    ap.add_argument("--compile", action="store_true", help="compile only, no client image needed")
    ap.add_argument("--ready", action="store_true", help="compile nothing: match the units whose objects are up to date, name the others")
    ap.add_argument("--summary", action="store_true", help="write summary.txt again from status.tsv")
    a = ap.parse_args()
    if a.summary:
        old = open(os.path.join(gp.PROGRESS, "summary.txt")).read()
        rows = [ln.split("\t") for ln in open(os.path.join(gp.PROGRESS, "status.tsv")) if ln[0] != "#"]
        write_summary(head_line([c[2] for c in rows], len({c[1] for c in rows}), "units that have a row"), [(int(c[0], 16), c[2]) for c in rows], [x for x in old.split("do not compile")[1].split("\n")[1:-1] if x],
                      {int(c[0], 16): c[4].strip() for c in rows}); return
    if note := uiids.idmaps.missing(): print(note, file=sys.stderr)
    units, size, alias, symkey, U = work_list(a.flags.split(), not a.compile)
    U.ready = a.ready
    if a.units:
        want = {os.path.basename(x).removesuffix(".cpp") for x in a.units}
        units = [t for t in units if t[0].name in want or os.path.basename(t[0].rel)[:-4] in want]
        for x in sorted(want - {t[0].name for t in units} - {os.path.basename(t[0].rel)[:-4] for t in units}):
            print("no unit with functions of the image has the name", x, file=sys.stderr)

    if a.compile:
        with cf.ThreadPoolExecutor(a.j) as ex: bad = [u for u, o in ex.map(lambda t: (t[0], U.build(t[0])), units) if not o]
        for u in bad: print("does not compile:", u.rel, open(os.path.join(U.dir, u.rel[:-4].replace("/", "~") + ".obj.err")).read()[:600])
        print("%d of %d units compile" % (len(units) - len(bad), len(units))); sys.exit(bool(bad))

    def one(t):
        u, rows = t
        try: obj = U.build(u, {s: g for g, l in rows for s in l}, {s: size[g][0] for g, l in rows for s in l if g in size})
        except NotReady: print("not ready:", u.rel); return u, [], None
        return u, rows, mp.submit(match, obj, rows, alias, symkey).result() if obj else None
    out, fail = [], []
    with cf.ProcessPoolExecutor(min(a.j, len(units) or 1), initializer=match_init) as mp, cf.ThreadPoolExecutor(a.j) as ex:
        for u, rows, res in ex.map(one, units):
            if res is None and rows: fail.append(u)
            for g, syms in rows:
                r = (res or {}).get(g)
                out.append((g, u.rel, r["state"] if r else "nofile" if res is None else "nosym", size[g][0], r["sym"] if r else syms[0], r))
    # a unit split over several files asks each of them for all its functions: one row per function, the best one
    order, best = ("exact", "callee", "near", "miss", "nosym", "nofile"), {}
    for o in out:
        if o[0] not in best or order.index(o[2]) < order.index(best[o[0]][2]): best[o[0]] = o
    out = list(best.values())
    head = head_line([o[2] for o in out], len(units))
    if a.units or a.flags:
        for g, rel, st, sz, sym, r in out:
            print("%-7s %x %5d %s" % (st, g, sz, sym))
            if a.v and r and st not in ("exact",):
                print("".join("          %s\n" % m[:200] for m in r["msg"][:6]), end="")
        for u in fail: print("does not compile:", u.rel, open(os.path.join(U.dir, u.rel[:-4].replace("/", "~") + ".obj.err")).read()[:600])
        print(head)
        return
    os.makedirs(gp.PROGRESS, exist_ok=True)
    with open(os.path.join(gp.PROGRESS, "status.tsv"), "w") as f:
        f.write("#gms_va\tunit\tstate\tsize\tsymbol\n")
        for g, rel, st, sz, sym, r in sorted(out, key=lambda t: t[0]): f.write("%x\t%s\t%s\t%d\t%s\n" % (g, rel, st, sz, sym))
    write_summary(head, [(o[0], o[2]) for o in out], [u.rel for u in fail], {o[0]: o[4] for o in out})
    print(head); print("units that do not compile:", len(fail))


if __name__ == "__main__":
    main()
