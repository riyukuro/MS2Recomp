#!/usr/bin/env python3
"""Names one of our units calls under another name than the one it is defined with: data/fullexe-gms2/alias.tsv -> an obj of
/alternatename lines in <FULLEXE_DIR>/asm (link.py links what is in there).
    galias.py                      write <FULLEXE_DIR>/asm/gms2_alias.obj
    galias.py --propose TSV        census.py's unresolved.tsv: print the other-name rows alias.tsv does not have yet
A row (name, definition, note) says that both are the same function, or the same code to the caller. A row goes when the unit's source
uses the right name. splitdata.tsv (splitdata.py) has more rows, for variables. Run stubs.py first: a definition may be one of its stubs. Refused: two functions that return a class by value of which one is a non-static member and the other is not (the
hidden result pointer and `this` would change places), and a class by value against another result."""
import multiprocessing, os, re, struct, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "tools", "fullexe"))
from common import OUT, coff_externals  # noqa: E402
TABLE = os.path.join(R, "data", "fullexe-gms2", "alias.tsv")
SPLIT = os.path.join(R, "data", "fullexe-gms2", "splitdata.tsv")


def table():
    """name -> row of both tables"""
    return {r[0]: r for p in (SPLIT, TABLE) if os.path.exists(p) for r in rows(p)}


def rows(p):
    return [l.rstrip("\n").split("\t") for l in open(p, encoding="latin1") if l[0] != "#" and l.strip()]


def swaps(a, b):
    """a class returned by value (?A after the calling convention) from a member and from a free or static function, or by one of them only"""
    f = [re.search(r"@@([QUEMAI]E[AB]A|[SYCK]A)(\?A[VUT])?", s) for s in (a, b)]
    return all(f) and (bool(f[0].group(2)) != bool(f[1].group(2)) or f[0].group(2) and (len(f[0].group(1)) == 4) != (len(f[1].group(1)) == 4))


def anonymous(parts):
    """The parts of one unit are compiled as files of their own, so a name of an unnamed namespace (?A0x<hash of the file>) that one
    part uses and another part defines differs in the hash only."""
    out, cut = {}, lambda s: re.sub(r"\?A0x[0-9a-f]{8}@", "?A0x@", s)
    for objs in parts.values():
        d = {}
        for n in sorted(n for o in objs for n in o[0] if "?A0x" in n):
            d.setdefault(cut(n), []).append(n)
        for n in sorted({n for o in objs for n in o[1] if "?A0x" in n} - {n for o in objs for n in o[0]}):
            if len(d.get(cut(n), [])) == 1:
                out[n] = [n, d[cut(n)][0], "parts of one unit"]
    return out


def obj(lines):
    """a COFF obj with nothing but a .drectve section"""
    d = " ".join(lines).encode("latin1") + b" "
    h = struct.pack("<HHIIIHH", 0x8664, 1, 0, 0, 0, 0, 0)
    return h + struct.pack("<8sIIIIIIHHI", b".drectve", 0, 0, len(d), 60, 0, 0, 0, 0, 0x00100A00) + d


def main():
    have = table()
    if "--propose" in sys.argv:
        for r in rows(sys.argv[sys.argv.index("--propose") + 1]):
            if r[1] == "other-name" and r[6] not in have:
                d = r[9].split(" in ")[0]
                print("\t".join((r[6], d, "SWAPS" if swaps(r[6], d) else r[3])))
        return
    defs, parts = set(), {}
    order = rows(os.path.join(OUT, "order.tsv"))
    with multiprocessing.Pool(6) as pool:   # most of the time is waiting for the disk
        names = pool.map(coff_externals, [r[3] for r in order], 16)
    for r, (d, u) in zip(order, names):
        defs |= set(d)
        if "~" in r[2] and r[2].rsplit("~", 1)[1].isdigit():
            parts.setdefault(r[2].rsplit("~", 1)[0], []).append((d, u))
    have.update(anonymous(parts))
    stubs = os.path.join(OUT, "shim", "stubs.tsv")
    stubbed = {r[0] for r in rows(stubs)} if os.path.exists(stubs) else set()
    bad = [r for r in have.values() if swaps(r[0], r[1])]
    if bad:
        sys.exit("a class returned by value, member against free function: " + ", ".join(r[0] for r in bad))
    gone = [r[0] for r in have.values() if r[1] not in defs | stubbed]
    own = [r[0] for r in have.values() if r[0] in defs]
    for n, t in (gone, "the definition is not in the link"), (own, "has a definition of its own now, the row can go"):
        for s in n:
            print("%s: %s" % (s, t))
    use = ["/alternatename:%s=%s" % (r[0], r[1]) for r in have.values() if r[0] not in set(gone + own)]
    os.makedirs(os.path.join(OUT, "asm"), exist_ok=True)
    open(os.path.join(OUT, "asm", "gms2_alias.obj"), "wb").write(obj(use))
    print("%d names of %d" % (len(use), len(have)))


if __name__ == "__main__":
    main()
