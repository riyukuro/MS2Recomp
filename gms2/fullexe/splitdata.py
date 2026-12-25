#!/usr/bin/env python3
"""One variable of the global image that has several places in our exe: two units use two names for it, so one never sees what the other
writes. The addresses come from reftargets.py (functions of ours whose code is the image's).
    splitdata.py REFTARGETS MAP OUT.tsv     every such variable: image address, then name, place, obj and votes of each name
    splitdata.py REFTARGETS MAP --alias     write data/fullexe-gms2/splitdata.tsv, galias.py's second table: a name without a definition of
                                            its own (it sits in the stubs) -> the one name a unit defines, or the one name kept as a stub
Only what the image can write to counts (.data). Names with several image addresses are left out: they are wrong at some place."""
import collections, os, re, sys
TABLE = os.path.join(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))), "data", "fullexe-gms2", "splitdata.tsv")


DATA = (0x1420b0000, 0x142660000)     # .data in the merged first section of the image


def main():
    ref, mapfile, out = sys.argv[1:4]
    lo, hi = DATA
    at = {}
    for l in open(ref, encoding="latin1"):
        c = l.rstrip("\n").split("\t")
        if l[0] != "#" and c[1] in ("new", "same", "other") and lo <= int(c[2], 16) < hi:
            at[c[0]] = (int(c[2], 16), int(c[3]))
    place = {}
    for l in open(mapfile, encoding="latin1"):
        m = re.match(r" [0-9a-f]{4}:[0-9a-f]{8} +(\S+) +([0-9a-f]{16}) (?:f| ) (?:i| ) (.*)", l)
        if m and m[1] in at:
            place[m[1]] = (int(m[2], 16), m[3].strip())
    group = collections.defaultdict(list)
    for s, (va, n) in at.items():
        if s in place:
            group[va].append((s, n) + place[s])
    bad = {va: g for va, g in group.items() if len({x[2] for x in g}) > 1}
    stub = lambda x: x[3].startswith("stubs")  # noqa: E731
    if out == "--alias":
        rows = {}
        for va, g in bad.items():
            real = {x[2]: x[0] for x in g if not stub(x)}
            if len(real) < 2:
                keep = next(iter(real.values())) if real else min(g, key=lambda x: (not re.match(r"\?(s_instance|ms_pSingleton|nullrep_)@", x[0]), -x[1]))[0]
                rows.update((x[0], keep) for x in g if stub(x) and x[0] != keep)
        old = {c[0]: c[1] for c in (l.rstrip("\n").split("\t") for l in open(TABLE, encoding="latin1")) if c[0][0] != "#"} if os.path.exists(TABLE) else {}
        old.update(rows)
        with open(TABLE, "w", encoding="latin1") as f:
            f.write("# Names of one variable of the image, made by gms2/fullexe/splitdata.py --alias; read by galias.py. Rows of earlier links stay.\n#name\tdefinition\n")
            f.writelines("%s\t%s\n" % r for r in sorted(old.items()))
        print("%d names, %d in the table" % (len(rows), len(old)))
        return
    with open(out, "w", encoding="latin1") as f:
        f.write("#va\tkind\tnames (name, place in our exe, obj, votes)\n")
        for va, g in sorted(bad.items()):
            real = {x[2] for x in g if not stub(x)}
            kind = "stub" if len(real) == 1 else "stubs" if not real else "defined"
            f.write("%x\t%s\t%s\n" % (va, kind, "\t".join("%s, %x, %s, %d" % (x[0], x[2], x[3], x[1]) for x in sorted(g, key=lambda x: -x[1]))))
    print("%d variables with several places; %s" % (len(bad), dict(collections.Counter(
        "stub" if len({x[2] for x in g if not stub(x)}) == 1 else "stubs" if all(map(stub, g)) else "defined" for g in bad.values()))))


main()
