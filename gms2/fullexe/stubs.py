#!/usr/bin/env python3
"""Closes the full link of the global client: a stand-in for every name no obj defines.
    stubs.py UNRESOLVED.tsv [--res FILE]
  UNRESOLVED.tsv  census.py's list (symbol, name, address)
  --res FILE      the resources of the link (a compiled .res); default cmake/fullexe-plain/standin/standin.rc's, compiled here
Writes <FULLEXE_DIR>/shim/ (tools/fullexe/link.py --shim takes it): stubs.obj, shim_runtime.obj, exe.res, stubs.tsv.
  function   a trap: it logs the name, the image's address and the caller to fullexe-trap.log, then ends the process
  vtable     128 slots, each one a trap that names the table and the slot
  data       zeros, up to the next known address (at least 8 bytes, 256 for a class or an array, at most 64 KB)
  __imp_X    a pointer to a trap for X
No byte of the image goes into them. stubs.tsv says for each data name whether the image holds zeros there (the zeros
here are its start value, unless a constructor fills it) or a value (our source has to give it). tools/fullexe/shim.py is
main's version, which copies such values from the image."""
import bisect, collections, functools, os, re, struct, subprocess, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "tools", "fullexe"), os.path.join(R, "gms2", "tools")]
from shim import CC, Coff, DATA, RDATA, REL_ADDR64, REL_REL32, TEXT  # noqa: E402
from common import OUT, ROOT, coff_externals, wine  # noqa: E402
import galias  # noqa: E402
import ms2paths  # noqa: E402
import gpaths as gp  # noqa: E402
CAP, SLOTS = 0x10000, 128
RUNTIME = {"?g_imageDelta@ms2@@3_KA", "?Register@hook@ms2@@YA_NPEAUReplacement@12@@Z"}


def tool(cmd, what, cwd=None):
    r = subprocess.run(cmd, env=ms2paths.toolchain_env(), cwd=cwd, capture_output=True, text=True, errors="replace")
    if r.returncode:
        sys.exit("%s failed\n%s%s" % (what, r.stdout, r.stderr))


@functools.lru_cache(None)
def defined():
    """every name an obj of the plan defines"""
    d = set()
    for l in open(os.path.join(OUT, "order.tsv")):
        if l[0] != "#":
            d |= set(coff_externals(l.rstrip("\n").split("\t")[3])[0])
    return d


def stored():
    """f(va, n) -> "value" when the image holds anything but zeros in the n bytes at va, "zero" when not, "" outside it.
    Only this word leaves here: it says which names need a value from our source. Without the image it is always "" """
    if not os.path.exists(gp.GEXE):
        return lambda va, n: ""
    raw = open(gp.GEXE, "rb").read()
    pe = struct.unpack_from("<I", raw, 60)[0]
    n, opt = struct.unpack_from("<H", raw, pe + 6)[0], struct.unpack_from("<H", raw, pe + 20)[0]
    base = struct.unpack_from("<Q", raw, pe + 48)[0]
    secs = [struct.unpack_from("<IIII", raw, pe + 24 + opt + 40 * i + 8) for i in range(n)]

    def look(va, n):
        for vsize, rva, size, off in secs:
            o = va - base - rva
            if 0 <= o < max(vsize, size):
                return "value" if raw[off + min(o, size):off + min(o + n, size)].strip(b"\0") else "zero"
        return ""
    return look


def main():
    res = sys.argv[sys.argv.index("--res") + 1] if "--res" in sys.argv else None
    sd = os.path.join(OUT, "shim")
    os.makedirs(sd, exist_ok=True)
    from link import SDK_LIBS, SDK_UM
    provided = set(RUNTIME)
    for lib in SDK_LIBS:
        t = subprocess.run(["llvm-nm", "--defined-only", "--no-sort", "-j", os.path.join(SDK_UM, lib + ".lib")],
                           capture_output=True, text=True, errors="replace").stdout
        provided.update(x.strip() for x in t.splitlines())
    want, known = {}, set()
    for l in open(sys.argv[1], encoding="latin1"):
        c = l.rstrip("\n").split("\t")
        if l[0] != "#" and c[6] not in provided:
            want[c[6]] = (c[1], c[7], int(c[3], 16) if c[3] else 0)
    # a name that galias.py gives a definition or another stub gets none of its own
    for r in galias.table().values():
        if r[0] in want and (r[1] in want or r[1] in defined()):
            del want[r[0]]
    for f in ("symbols.tsv", "globals.tsv"):
        for l in open(os.path.join(R, "gms2", "map", f), encoding="latin1"):
            c = l.split("\t")
            if l[0] != "#":
                known.add(int(c[1 if f[0] == "s" else 0], 16))
    known = sorted(known | {va for _, _, va in want.values() if va})
    look = stored()

    co = Coff()
    text, rdata, data, strs = (co.section(*s) for s in ((".text$mn", TEXT), (".rdata", RDATA), (".data", DATA), (".rdata$str", RDATA)))
    trap = co.sym("ms2_fullexe_trap")

    def code(label, va):
        text.align(16, b"\xcc")
        off, so = len(text.data), len(strs.data)
        strs.data += label.encode("latin1", "replace") + b"\0"
        text.data += b"\x48\x8d\x0d" + struct.pack("<i", so) + b"\x48\xba" + struct.pack("<Q", va) + b"\x4c\x8b\x04\x24\xe9\0\0\0\0"
        text.relocs += [(off + 3, strs.symidx, REL_REL32), (off + 22, trap, REL_REL32)]
        return off

    def slots(labels):
        rdata.align(16)
        off = len(rdata.data)
        for i, lab in enumerate(labels):
            rdata.data += struct.pack("<Q", code(lab, 0))
            rdata.relocs.append((off + 8 * i, text.symidx, REL_ADDR64))
        return off

    rows = []
    for s, (cls, name, va) in sorted(want.items()):
        if s.startswith("__imp_"):
            kind, n, where = "imp", 8, ""
            co.sym(s, rdata, slots(["import " + s[6:]]))
        elif s.startswith("??_7"):
            kind, n, where = "vtable", 8 * SLOTS, ""
            co.sym(s, rdata, slots(["%s slot %d" % (name or s, i) for i in range(SLOTS)]))
        elif CC.search(name) or not s.startswith("?") and not re.match(r"gms2_g_|DAT_|IID_|GUID_|CLSID_|g_", s):
            kind, n, where = "function", 32, ""
            co.sym(s, text, code(name or s, va), func=True)
        else:
            nxt = bisect.bisect_right(known, va)
            pointer = re.search(r"\*\s*(?:const\s+)?[\w:<>,` ']+$", name) or s.startswith("gms2_g_")
            n = max(8 if pointer else 256, min(CAP, known[nxt] - va) if va and nxt < len(known) else 0)
            kind, where = "data", look(va, max(8, min(known[nxt] - va, n) if va and nxt < len(known) else 8))
            data.align(16)
            co.sym(s, data, len(data.data))
            data.data += b"\0" * n
        rows.append((s, kind, "%x" % va if va else "", str(n), where, name))
    co.write(os.path.join(sd, "stubs.obj"))
    with open(os.path.join(sd, "stubs.tsv"), "w", encoding="latin1") as f:
        f.write("#symbol\tkind\tgms_va\tbytes\timage\tname\n")
        f.writelines("\t".join(r) + "\n" for r in rows)
    print("stubs:", ", ".join("%s %d" % (" ".join(k).strip(), n) for k, n in sorted(collections.Counter((r[1], r[4]) for r in rows).items())))

    env = ms2paths.toolchain_env()
    tool([ms2paths.find_cl(env), "/nologo", "/c", "/O2", "/MD", "/EHsc", "/W3", "/D_AFXDLL",
          wine(os.path.join(ROOT, "tools", "fullexe", "shim_runtime.cpp")), "/Fo" + wine(os.path.join(sd, "shim_runtime.obj"))], "shim_runtime.cpp")
    out = os.path.join(sd, "exe.res")
    if res:
        open(out, "wb").write(open(res, "rb").read())
    else:
        rc = os.path.join(os.path.dirname(ms2paths.find_cl(env)), "rc")
        d = os.path.join(R, "cmake", "fullexe-plain", "standin")
        tool([rc, "/nologo", "/fo" + wine(out), wine(os.path.join(d, "standin.rc"))], "standin.rc", d)


if __name__ == "__main__":
    main()
