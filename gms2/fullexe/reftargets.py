#!/usr/bin/env python3
"""Where the names our units use really are in the global image: a function of ours whose code is the image's (addresses masked) has the
image's address at every place that needs one.
    reftargets.py OUT.tsv [-j N] [--status FILE] [--kinds gms2,lib,...]
OUT.tsv: symbol, verdict, address (the one most functions say), how many say so, other addresses with their counts, address the maps have,
         one function that uses it (split: for each other address up to four of its users, `address=function`)
  new    the maps have no address for the name
  same   the maps say the same
  other  the maps say another one: the name is wrong at that place, or the row in the maps is
  split  the functions do not agree: one name for several things (kept out of `new` and `same`)
Names that are static in their obj are left out: the linker does not look for them, and another unit has another thing under that name."""
import argparse, collections, concurrent.futures as cf, os, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "gms2", "tools"))
import inl  # noqa: E402


def init(at):
    global AT
    inl.init()
    AT = at


def one(row):
    unit, obj = row
    o, votes = inl.BM.Obj(obj), collections.defaultdict(collections.Counter)
    seen, use = collections.Counter(), {}
    local = {s[0] for s in o.syms.values() if s[4] == 3}
    for si in o.func_symbols():
        s = o.syms[si][0]
        for va in [v for v, u in AT.get(s, ()) if s not in local or u == unit] or [None if s in local else inl.ADDR.get(s)]:
            if not va:
                continue
            try:
                data, rel = o.function(si)[:2]
            except Exception:
                break
            n = len(data)
            code = inl.EXE.read(va, n)
            if not code or not rel or any(code[a:b] != data[a:b] for a, b in zip([0] + [r[0] + r[1] for r in rel], [r[0] for r in rel] + [n]) if b > a):
                seen["other code"] += 1
                continue
            seen["same code"] += 1
            for r in rel:
                if r[1] != 4 or r[3] not in range(3, 10) or r[2] in local or r[2].startswith("$LN"):
                    continue
                d = int.from_bytes(code[r[0]:r[0] + 4], "little", signed=True) - int.from_bytes(data[r[0]:r[0] + 4], "little", signed=True)
                d += 0x140000000 if r[3] == 3 else va + r[0] + 4 + (r[3] - 4)
                votes[r[2]][inl.thunk(d)] += 1
                use.setdefault((r[2], inl.thunk(d)), set()).add(s)
            break
    return {k: dict(v) for k, v in votes.items()}, use, seen


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("out")
    ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--status")
    ap.add_argument("--kinds", default="gms2")
    a = ap.parse_args()
    at = collections.defaultdict(list)
    for l in open(a.status or os.path.join(R, "build-gms2", "status.tsv"), encoding="latin1"):
        c = l.rstrip("\n").split("\t")
        if l[0] != "#" and len(c) > 4 and c[4]:
            at[c[4]].append((int(c[0], 16), os.path.splitext(c[1])[0].replace("/", "~")))
    kinds = a.kinds.split(",")
    objs = [(re.sub(r"~\d+$", "", c[2]), c[3]) for c in (l.rstrip("\n").split("\t") for l in open(os.path.join(os.environ["FULLEXE_DIR"], "order.tsv")) if l[0] != "#") if c[1] in kinds]
    objs.sort(key=lambda o: -os.path.getsize(o[1]))
    votes, use, seen = collections.defaultdict(collections.Counter), {}, collections.Counter()
    with cf.ProcessPoolExecutor(a.j, initializer=init, initargs=(dict(at),)) as ex:
        for v, u, s in ex.map(one, objs, chunksize=4):
            for k, c in v.items():
                votes[k].update(c)
            for k, f in u.items():
                use.setdefault(k, set()).update(f)
            seen.update(s)
    inl.init()
    tot = collections.Counter()
    with open(a.out, "w") as f:
        f.write("#symbol\tverdict\tva\tvotes\tothers\tmap_va\tuser\n")
        for s in sorted(votes):
            c = votes[s].most_common()
            m = inl.ADDR.get(s)
            v = "split" if len(c) > 1 else "new" if not m else "same" if inl.thunk(m) == c[0][0] else "other"
            tot[v] += 1
            f.write("%s\t%s\t%x\t%d\t%s\t%s\t%s\n" % (s, v, c[0][0], c[0][1], " ".join("%x:%d" % x for x in c[1:8]), "%x" % m if m else "", min(use[s, c[0][0]]) if v != "split" else
                                                            " ".join("%x=%s" % (t, u) for t, _ in c for u in sorted(use[s, t])[:4] if t != inl.thunk(m or 0))))
    print(dict(seen), dict(tot))


if __name__ == "__main__":
    main()
