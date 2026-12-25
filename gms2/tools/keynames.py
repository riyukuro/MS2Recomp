#!/usr/bin/env python3
"""The key names of the global client (texts, features, item options, abilities, skill and effect attributes, map blocks). They are not
published: gms2/map/names/ holds our lines with the address of a string in its place, $14xxxxxxx$, and a client you own has the strings.

    make()       gms2/include/names/*.inl from the templates and the client GMS2_EXE; called by idmaps.py --make
    --templates  the other way round: the templates from gms2/include/names/, for whoever has these files and changed one
"""
import glob, hashlib, os, re, struct, sys
import gpaths as gp

SRC, OUT = os.path.join(gp.MAP, "names"), os.path.join(gp.ROOT, "gms2", "include", "names")
SUMS = os.path.join(SRC, "sha256.tsv")
SLOT, TEXT = re.compile(r'(L?)\$([0-9a-f]+)\$'), re.compile(r'(L?)"([^"\n]*)"')


def missing():
    """the made files a checkout lacks"""
    fs = [os.path.basename(p)[:-3] for p in sorted(glob.glob(os.path.join(SRC, "*.inl.in")))]
    return [f for f in fs if not os.path.exists(os.path.join(OUT, f))]


def image():
    """the bytes of the client as they lie in memory, and the address of the first one"""
    d = open(gp.GEXE, "rb").read()
    pe = struct.unpack_from("<I", d, 60)[0]
    n, opt = struct.unpack_from("<H", d, pe + 6)[0], struct.unpack_from("<H", d, pe + 20)[0]
    m = bytearray(struct.unpack_from("<I", d, pe + 80)[0])
    for i in range(n):
        size, va, raw, at = struct.unpack_from("<4I", d, pe + 24 + opt + 40 * i + 8)
        part = d[at:at + min(size, raw)]
        m[va:va + len(part)] = part
    return bytes(m), struct.unpack_from("<Q", d, pe + 48)[0]


def make():
    m, base = image()
    sums = dict(ln.split("\t")[:2] for ln in open(SUMS).read().split("\n") if ln and ln[0] != "#")

    def text(x):
        wide, a = bool(x[1]), int(x[2], 16) - base
        b = m[a:a + 400].decode("utf-16le" if wide else "latin1", "replace").split("\0")[0]
        if not re.fullmatch(r"[ -~]+", b) or '"' in b or "\\" in b:
            raise SystemExit("no key name at 0x%s of %s: is this the client of BUILDING.md (NA 20_02)?" % (x[2], gp.GEXE))
        return '%s"%s"' % (x[1], b)
    made = {os.path.basename(p)[:-3]: SLOT.sub(text, open(p).read()) for p in sorted(glob.glob(os.path.join(SRC, "*.inl.in")))}
    for f, t in made.items():                                             # nothing is written when one differs
        if hashlib.sha256(t.encode()).hexdigest() != sums.get(f):
            raise SystemExit("%s made from %s is not the one of this release: another version of the client, or a changed file (NA 20_02 is needed)" % (f, gp.GEXE))
    os.makedirs(OUT, exist_ok=True)
    for f, t in made.items():
        open(os.path.join(OUT, f), "w").write(t)
    print("names", len(made), "files in gms2/include/names")


def templates():
    m, base = image()

    def slot(x):
        if not re.search(r"\w", x[2]): return x[0]                        # separators and empty strings are no names
        enc, w = ("utf-16le", 2) if x[1] else ("latin1", 1)
        want, i = ("\0" + x[2] + "\0").encode(enc), -1
        while True:
            i = m.find(want, i + 1)
            if i < 0: raise SystemExit("not in the client: " + x[0])
            if i % w == 0: return "%s$%x$" % (x[1], base + i + w)
    os.makedirs(SRC, exist_ok=True)
    sums = "#file\tsha256 of the made file      written by keynames.py --templates\n"
    for p in sorted(glob.glob(os.path.join(OUT, "*.inl"))):
        t = "".join(ln if ln.startswith("//") else "//".join([TEXT.sub(slot, c) if not i else c for i, c in enumerate(ln.split("//"))]) for ln in open(p))
        open(os.path.join(SRC, os.path.basename(p) + ".in"), "w").write(t)
        sums += "%s\t%s\n" % (os.path.basename(p), hashlib.sha256(open(p, "rb").read()).hexdigest())
    open(SUMS, "w").write(sums)


if __name__ == "__main__":
    if sys.argv[1:] == ["--templates"]: templates()
    else: print(__doc__)
