#!/usr/bin/env python3
"""Names of the functions the link has to keep although nothing refers to them.
    keep.py ORDER.tsv OUT.rsp [--status STATUS.tsv] [-j N]
The image was linked with /opt:ref /opt:noicf: an unused function of the engine, of Scaleform or of a library is missing in it. The game itself
was compiled without /Gy, so all ordinary functions of a file are one section there and stay together; only inline functions and template copies
have sections of their own, and unused ones are gone: 5,401 ordinary functions of the game stand in the image without a single reference,
of the engine 18. Our game units are compiled with /Gy, for the comparison. This writes one line
`/include:<name>` per ordinary function (a section that must be the only one with its name) of the game units, for link.py --keep.
With --status also the functions our list places in the image that are inline here: about 1,250 of them stand there without a reference, so they
were ordinary ones in the original source, and 600 are used by functions that are not written yet."""
import argparse, multiprocessing, os, struct, sys
sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))), "tools"))
import ms2paths  # noqa: E402

OWN = ("client", "commonfiles", "unnamed", "guess", "data")      # folders of the units compiled without /Gy; the UI library and Scaleform had it
LIBS = ("gb:fmt/",) + tuple("scaleform~cri~sfr_cri_" + n for n in ("01c", "02c", "03", "05c"))    # libraries compiled the same way: fmt, CRI's movie player


def ordinary(path, own=True, there=frozenset()):
    """the external names in `path` of functions with a section of their own: the ordinary ones, and those in `there`"""
    b = open(path, "rb").read()
    if b[:4] == b"\0\0\xff\xff":                                 # /bigobj
        nsec, sym, nsym = struct.unpack_from("<III", b, 44)
        at, rec, form = 56, 20, "<IiHBB"
    else:
        nsec, sym, nsym, opt = struct.unpack_from("<HxxxxIIH", b, 2)
        at, rec, form = 20 + opt, 18, "<IhHBB"
    code = [struct.unpack_from("<I", b, at + 40 * i + 36)[0] & 0x1020 == 0x1020 for i in range(nsec)]      # code with a section of its own
    names, sel, out, i = sym + nsym * rec, {}, [], 0
    while i < nsym:
        p = sym + i * rec
        value, sec, typ, cls, aux = struct.unpack_from(form, b, p + 8)
        if 0 < sec <= nsec and code[sec - 1]:
            if cls == 3 and aux and value == 0 and sec not in sel:
                sel[sec] = b[p + rec + 14]                       # how the linker chooses between sections of one name; 1: there must be only one
            elif cls == 2 and value == 0 and sec in sel:
                z, off = struct.unpack_from("<II", b, p)
                n = b[names + off:b.index(b"\0", names + off)] if z == 0 else b[p:p + 8].rstrip(b"\0")
                n = n.decode("latin-1")
                if sel[sec] == 1 and own or n in there:
                    out.append(n)
        i += 1 + aux
    return out


def share(there):
    global THERE
    THERE = there


def one(job):
    return ordinary(*job, THERE)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("order"); ap.add_argument("out"); ap.add_argument("--status"); ap.add_argument("-j", type=int, default=3)
    a = ap.parse_args()
    rows = [l.rstrip("\n").split("\t") for l in open(a.order) if l[0] != "#"]
    there = {c[4] for l in open(a.status) if l[0] != "#" and len(c := l.rstrip("\n").split("\t")) > 4 and c[0]} if a.status else set()
    jobs = [(r[3], r[2].split("~")[0] in OWN or r[2].startswith(LIBS[0]) or r[2] in LIBS) for r in rows if r[1] == "gms2" or r[2].startswith(LIBS)]
    with multiprocessing.get_context("spawn" if ms2paths.is_nt() else "fork").Pool(a.j, share, (there,)) as pool:
        names = {n for l in pool.imap(one, jobs, 8) for n in l}
    with open(a.out, "w", encoding="latin-1") as f:
        f.writelines('"/include:%s"\n' % n for n in sorted(names))
    print("%d units, %d functions to keep" % (len(jobs), len(names)))


if __name__ == "__main__":
    main()
