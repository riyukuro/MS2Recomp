#!/usr/bin/env python3
"""Objs the linker refuses (LNK1179): one external COMDAT name defined twice in the same obj.
    dupcomdat.py [-j N]     reads <FULLEXE_DIR>/order.tsv, prints `unit<TAB>name<TAB>selection<TAB>sections`"""
import collections, concurrent.futures as cf, os, struct, sys


def scan(job):
    unit, path = job
    b = open(path, "rb").read()
    if b[:4] == b"\0\0\xff\xff":
        nsec, ptr, nsym, base, big = struct.unpack_from("<III", b, 44) + (56, True)
    else:
        nsec, ptr, nsym, opt = struct.unpack_from("<H4xIIH", b, 2)
        base, big = 20 + opt, False
    size = 20 if big else 18
    strings = ptr + nsym * size
    comdat = {i + 1 for i in range(nsec) if struct.unpack_from("<I", b, base + i * 40 + 36)[0] & 0x1000}
    first, seen, i = set(), collections.defaultdict(list), 0
    while i < nsym:
        o = ptr + i * size
        val, sec, typ, cls, aux = struct.unpack_from("<Ii HBB".replace(" ", "") if big else "<IhHBB", b, o + 8)
        if sec in comdat:
            if sec not in first:            # the section's own symbol; its aux record holds the selection
                first.add(sec)
                sel = b[o + size + 14] if aux else 0
                if sel != 5:
                    seen[("sel", sec)] = sel
            elif ("sel", sec) in seen:      # the next symbol of the section is the COMDAT name
                sel = seen.pop(("sel", sec))
                if cls == 2:
                    n = b[o:o + 8]
                    if n[:4] == b"\0\0\0\0":
                        p = strings + struct.unpack_from("<I", n, 4)[0]
                        n = b[p:b.index(b"\0", p)]
                    seen[n.rstrip(b"\0").decode("latin1")].append((sel, sec))
        i += 1 + aux
    return [(unit, n, v) for n, v in seen.items() if isinstance(n, str) and len(v) > 1]


def main():
    j = int(sys.argv[2]) if sys.argv[1:2] == ["-j"] else 4
    jobs = [(c[2], c[3]) for c in (l.rstrip("\n").split("\t") for l in open(os.path.join(os.environ["FULLEXE_DIR"], "order.tsv")) if l[0] != "#")]
    with cf.ProcessPoolExecutor(j) as ex:
        for r in ex.map(scan, jobs, chunksize=8):
            for u, n, v in r:
                print("%s\t%s\t%s\t%s" % (u, n, ",".join(str(s) for s, _ in v), ",".join(str(s) for _, s in v)))


if __name__ == "__main__":
    main()
