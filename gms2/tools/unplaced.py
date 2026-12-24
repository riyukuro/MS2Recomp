#!/usr/bin/env python3
"""Search by bytes: image functions without a source of ours whose code is a function we already compile (run it before writing one).

    unplaced.py OBJDIR OUT [-j N] [--list FILE]    all of them; FILE: only the addresses in its first column (a todo list, for example)
    unplaced.py OBJDIR OUT 0xVA ...                only these

One row for each address: va, size, number of our symbols with this code, known targets (right ones / all) of the best one, then up to four
symbols with the unit that holds them. The code must be equal with addresses masked, and no known target, string or constant may differ.
One symbol with known targets is nearly always the function: give it a pair or objrows row. Many symbols, or 0 known ones, are small
bodies of the same shape: only a hint. Differs from objname.py: that one names what has exactly one answer, this one shows every candidate.
"""
import argparse, collections, concurrent.futures as cf, glob, os

import gmatch as gm
import inl
import objplace as op

SIZE = {int(c[0], 16): (int(c[1]), c[3]) for f in ("leaves.tsv", "functions.tsv") for c in gm.pair_rows(f) if c[2] == "prim"}


def init(want):
    global BYSIZE
    op.init(SIZE, {}); BYSIZE = collections.defaultdict(list)
    for va in want: BYSIZE[SIZE[va][0]].append(va)


def one(path):
    try: o, out = inl.BM.Obj(path), []
    except Exception: return []        # still being written
    for i in o.func_symbols():
        name, sec = o.syms[i][0], o.syms[i][2]
        if name in inl.ADDR or sec <= 0: continue
        try: n = len(o.function(i)[0])
        except Exception: continue
        for va in BYSIZE.get(n, ()):
            to = op.fits(o, i, va, {})
            if to is not None: out.append((va, name, os.path.basename(path)[:-4], sum(s in inl.ADDR for s in to), len(to)))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("dir"); ap.add_argument("out"); ap.add_argument("va", nargs="*"); ap.add_argument("-j", type=int, default=2); ap.add_argument("--list")
    a = ap.parse_args(); inl.init()
    if a.va: want = {int(v, 16) for v in a.va}
    elif a.list: want = {int(l.split("\t")[0], 16) for l in open(a.list) if l.strip() and l[0] != "#" and l[:5] != "gms_v"}
    else: want = set(SIZE) - set(inl.ADDR.values())
    for va in sorted(want - set(SIZE)): print("%x: not the start of a function" % va)
    want &= set(SIZE); found = collections.defaultdict(lambda: collections.defaultdict(list))
    with cf.ProcessPoolExecutor(a.j, initializer=init, initargs=(want,)) as ex:
        for rows in ex.map(one, sorted(glob.glob(os.path.join(a.dir, "*.obj"))), chunksize=8):
            for va, name, unit, known, targets in rows: found[va][name].append((known, targets, unit))
    with open(a.out, "w") as f:
        for va in sorted(found):
            best = sorted(((max(r), n) for n, r in found[va].items()), key=lambda x: (-x[0][0], x[1]))
            f.write("%x\t%d\t%d names\tknown %d/%d\t%s\n" % (va, SIZE[va][0], len(best), *best[0][0][:2], " ; ".join("%s [%s]" % (n[:200], r[2]) for r, n in best[:4])))
    print("%d of %d addresses have code of ours: %s" % (len(found), len(want), a.out))


if __name__ == "__main__":
    main()
