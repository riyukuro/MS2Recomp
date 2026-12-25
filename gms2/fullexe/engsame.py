#!/usr/bin/env python3
"""Which engine and library functions of our objs have the same code in the global image (addresses masked), and which differ.
    engsame.py OUT.tsv [-j N] [--kinds engine,lib,...] [--objs LIST]     LIST: `unit<TAB>obj` lines instead of order.tsv's
OUT.tsv: unit, symbol, size, state, gms_va, gms_size, targets right, targets wrong
  same     one place (or the paired one) has this code and no call target known to be another
  same?    several places have it, or a known target differs
  differs  the function's pair in the global image has other code (gms_va, gms_size)
  absent   no place has the code and nothing pairs it: expanded in place, dropped by the linker, or changed beyond the pairing
OUT.units.tsv: unit, functions, same, same?, differs, absent"""
import argparse, collections, concurrent.futures as cf, os, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "gms2", "tools"))
import gmatch as gm, gpaths as gp, inl  # noqa: E402


def init(size, inv, ksym, gsize):
    global SIZE, LEAF, INV, KSYM, GSIZE, SEEN
    inl.init()
    INV, KSYM, GSIZE, SEEN = inv, ksym, gsize, {}
    SIZE, LEAF = collections.defaultdict(list), collections.defaultdict(list)
    for va, (n, leaf) in size.items():
        if leaf:
            LEAF[inl.EXE.read(va, 1)].append(va)
        else:
            SIZE[n].append(va)


def one(job):
    unit, obj = job
    try:
        o = inl.BM.Obj(obj)
    except Exception as e:
        return [(unit, "unreadable: %s" % e, 0, "error", 0, 0, 0, 0)]
    out = []
    for si in o.func_symbols():
        s = o.syms[si][0]
        if s[:1] == "$" or "$" in s[:2] or s[:6] in ("?catch", "?dtor$", "?filt$", "?fin$0"):
            continue
        try:
            data, rel = o.function(si)[:2]
        except Exception:
            continue
        n = len(data)
        if n < 4 or not rel and n < 12:
            continue
        key = (s, bytes(data))
        if key in SEEN:
            out.append((unit,) + SEEN[key])
            continue
        plain = [(a, b) for a, b in zip([0] + [r[0] + r[1] for r in rel], [r[0] for r in rel] + [n]) if b > a]
        pair = INV.get(KSYM.get(s)) or inl.ADDR.get(s)
        hits = []
        cand = SIZE.get(n, []) + (LEAF.get(bytes(data[:1]), []) if n < 130 else [])
        if pair and pair not in cand:   # a long leaf function, or one whose size the unwind table does not tell
            cand = [pair] + cand
        for va in cand:
            code = inl.EXE.read(va, n)
            if not code or any(code[a:b] != data[a:b] for a, b in plain):
                continue
            good = bad = 0
            for r in rel:
                t = inl.ADDR.get(r[2])
                if t is None or r[1] != 4 or r[3] not in range(4, 10):
                    continue
                d = va + r[0] + 4 + (r[3] - 4) + int.from_bytes(code[r[0]:r[0] + 4], "little", signed=True) - int.from_bytes(data[r[0]:r[0] + 4], "little", signed=True)
                if inl.thunk(d) == inl.thunk(t):
                    good += 1
                else:
                    bad += 1
            hits.append((va, good, bad))
        ok = [h for h in hits if not h[2]]
        at = [h for h in ok if h[0] == pair]
        sure = [h for h in ok if h[1]]
        h = at[0] if at else sure[0] if len(sure) == 1 else ok[0] if len(ok) == 1 else None
        if h:
            r = (s, n, "same", h[0], n, h[1], h[2])
        elif hits:
            r = (s, n, "same?", hits[0][0], n, hits[0][1], hits[0][2])
        elif pair:
            r = (s, n, "differs", pair, GSIZE.get(pair, 0), 0, 0)
        else:
            r = (s, n, "absent", 0, 0, 0, 0)
        SEEN[key] = r
        out.append((unit,) + r)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("out")
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--kinds", default="engine,engine-closure,lib,lib-closure")
    ap.add_argument("--objs")
    a = ap.parse_args()
    if a.objs:
        jobs = [tuple(l.rstrip("\n").split("\t")[:2]) for l in open(a.objs) if l.strip()]
    else:
        kinds = a.kinds.split(",")
        jobs = [(c[2], c[3]) for c in (l.rstrip("\n").split("\t") for l in open(os.path.join(os.environ["FULLEXE_DIR"], "order.tsv")) if l[0] != "#") if c[1] in kinds]
    jobs.sort(key=lambda j: -os.path.getsize(j[1]))
    size = {int(c[0], 16): (int(c[1]), f == "leaves.tsv") for f in ("leaves.tsv", "functions.tsv") for c in gm.pair_rows(f) if c[2] == "prim"}
    inv = {k: g for g, k in gm.pairs().items()}
    ksym = {s: k for k, ss in gm.kms_symbols().items() for s in ss}
    rows = []
    with cf.ProcessPoolExecutor(a.j, initializer=init, initargs=(size, inv, ksym, {v: n for v, (n, _) in size.items()})) as ex:
        for r in ex.map(one, jobs, chunksize=2):
            rows += r
    rows.sort()
    with open(a.out, "w") as f:
        f.write("#unit\tsymbol\tsize\tstate\tgms_va\tgms_size\tright\twrong\n")
        f.writelines("%s\t%s\t%d\t%s\t%x\t%d\t%d\t%d\n" % r for r in rows)
    st = ("same", "same?", "differs", "absent")
    per, tot, bysym = collections.defaultdict(collections.Counter), collections.Counter(), {}
    for r in rows:
        per[r[0]][r[3]] += 1
        bysym[r[1]] = r[3]
    with open(os.path.splitext(a.out)[0] + ".units.tsv", "w") as f:
        f.write("#unit\tfunctions\t%s\n" % "\t".join(st))
        for u in sorted(per):
            f.write("%s\t%d\t%s\n" % (u, sum(per[u].values()), "\t".join(str(per[u][s]) for s in st)))
    print("units", len(per), "distinct symbols", len(bysym), dict(collections.Counter(bysym.values())))


if __name__ == "__main__":
    main()
