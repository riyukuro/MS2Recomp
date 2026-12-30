#!/usr/bin/env python3
"""Functions which our objects have and the image too, but which no row asks for: inline members, template bodies, what a class table or an
exact function leads to.

    objplace.py [-j N] [-w]        (-w: write gms2/map/objrows.tsv: gms_va, unit, symbol, how, size)

A function gets its place from an exact function of the same object that calls it or takes its address (`call`), or from its slot of a
class table whose address is known (`slot`), or its name has a place already (`name`). Then its own code has to be the code of the place, every known target included; what it calls
is looked at next. `fix-` rows replace the pair of the function: the row by the pair does not match, this one does. gmatch.py compares
the rows with the others (obj_rows()). Reads the objects of the last full run and its status.tsv.
"""
import argparse, collections, concurrent.futures as cf, os

import gmatch as gm
import gpaths as gp
import inl

FILE = os.path.join(gp.MAP, "objrows.tsv")
SKIP = ("$", "?catch", "?dtor$", "?filt$", "?fin$", "__")


def init(size, more):
    global SIZE
    inl.init(); SIZE = size
    for s, va in more.items(): inl.ADDR.setdefault(s, va)


def target(va, code, data, r):
    return va + r[0] + 4 + (r[3] - 4) + int.from_bytes(code[r[0]:r[0] + 4], "little", signed=True) - int.from_bytes(data[r[0]:r[0] + 4], "little", signed=True)


def fits(o, si, va, stat):
    """{symbol: image address} of the targets when the code at va is this function"""
    data, rel = o.function(si)[:2]; n = len(data)
    if va not in SIZE or SIZE[va][0] and SIZE[va][0] != n: return None
    code = inl.EXE.read(va, n); p = 0
    if not code or len(code) != n: return None
    to = {}
    for r in rel:
        if code[p:r[0]] != data[p:r[0]]: return None
        p = r[0] + r[1]
        if r[1] != 4 or r[3] not in range(4, 10): continue
        t, s = target(va, code, data, r), r[2]
        if s[:4] == "??_C" or s[:7] == "__real@" or s[:6] == "__xmm@":
            j = o.by_name.get(s)
            if j is not None and o.syms[j][2] > 0:
                d = o.sec(o.syms[j][2])["data"][o.syms[j][1]:]
                if inl.EXE.read(t, len(d)) != d: return None
            continue
        if s[:6] == "__imp_":
            if t not in inl.EXE.imp: return None
            continue
        a = inl.ADDR.get(s, stat.get(s))
        if a is not None and inl.thunk(a) != inl.thunk(t): return None
        if to.setdefault(s, t) != t: return None
    if code[p:] != data[p:]: return None
    return to


def one(job):
    obj, unit, exact = job
    try: o = inl.BM.Obj(obj)
    except Exception: return []
    stat, todo, out, seen = {}, [], [], set()

    def learn(to, how):
        for s, t in to.items():
            if s not in stat: stat[s] = t; todo.append((s, t, how))

    for n, i in o.by_name.items():
        if n[:4] == "??_7" and n in inl.ADDR and o.syms[i][2] > 0:
            sec, at = o.sec(o.syms[i][2]), o.syms[i][1]
            for r in sec["relocs"]:
                if r[0] < at: continue
                q = inl.EXE.read(inl.ADDR[n] + r[0] - at, 8); s = o.syms[r[1]][0]
                if q and s[:1] == "?" and s != "_purecall": todo.append((s, int.from_bytes(q, "little"), "slot"))
    have = {s for va, s in exact}
    for va, s in exact:
        i = o.by_name.get(s)
        if i is None or o.syms[i][2] <= 0: continue
        to = fits(o, i, va, stat)
        if to: learn(to, "call")
    for i in o.func_symbols():
        if o.syms[i][0] in inl.ADDR: todo.insert(0, (o.syms[i][0], inl.ADDR[o.syms[i][0]], "name"))
    while todo:
        s, t, how = todo.pop()
        if (s, t) in seen or s in have or s.startswith(SKIP): continue
        seen.add((s, t)); i = o.by_name.get(s)
        if i is None or o.syms[i][2] <= 0 or not o.is_code(i): continue
        to = fits(o, i, t, stat)
        if to is None: continue
        out.append((t, unit, s, how, len(o.function(i)[0]))); learn(to, how)
    return out


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("-j", type=int, default=4); ap.add_argument("-w", action="store_true"); a = ap.parse_args()
    exact, count = collections.defaultdict(list), {}
    old = {int(c[0], 16): c[3] for c in gm.pair_rows("objrows.tsv")} if os.path.exists(FILE) else {}
    for ln in open(os.path.join(gp.PROGRESS, "status.tsv")):
        c = ln.rstrip("\n").split("\t")
        if ln[0] == "#": continue
        if int(c[0], 16) not in old: count[int(c[0], 16)] = c[2]
        if c[2] == "exact": exact[c[1]].append((int(c[0], 16), c[4]))
    for c in gm.pair_rows("inits.tsv"): exact[c[1]].append((int(c[0], 16), c[2])); count[int(c[0], 16)] = "exact"
    size = {int(c[0], 16): (int(c[1]), c[3]) for f in ("leaves.tsv", "functions.tsv") for c in gm.pair_rows(f) if c[2] == "prim"}
    jobs = [(os.path.join(gp.BUILD, "obj", u[:-4].replace("/", "~") + ".obj"), u, l) for u, l in sorted(exact.items())]
    more, step = {}, 0
    while True:             # a name found in one object is known in the next ones
        rows, known = {}, len(more)
        with cf.ProcessPoolExecutor(a.j, initializer=init, initargs=(size, more)) as ex:
            for l in ex.map(one, jobs, chunksize=4):
                for r in l: rows.setdefault(r[0], []).append(r)
        place = collections.defaultdict(set)
        for l in rows.values():
            for r in l: place[r[2]].add(r[0])
        more = {s: min(v) for s, v in place.items() if len(v) == 1 and "?A0x" not in s}
        step += 1; print("step", step, len(rows), "places,", len(more), "names")
        if len(more) == known or step == 6: break
    n, out, other = collections.Counter(), [], []
    for va, l in sorted(rows.items()):
        best = max(l, key=lambda r: (sum(1 for q in l if q[2] == r[2]), r[1] in r[2]))
        st = count.get(va, "none"); n[st, best[3], size[va][1]] += 1
        fix = "fix-" if st in ("near", "miss", "nosym") or old.get(va, "").startswith("fix-") else ""
        if st == "none" or fix: out.append(best[:3] + (fix + best[3], best[4]))
        if fix: other.append("%x %s %s %s" % (va, st, best[1], best[2]))
    for k, v in sorted(n.items()): print(v, *k)
    print(len(out), "places,", sum(r[4] for r in out), "bytes")
    with open(os.path.join(gp.BUILD, "objplace.txt"), "w") as f: f.write("\n".join(other) + "\n")     # counted as another function
    if a.w:         # a row that is there stays, also one of an area file: one body has many names, and a new run may take the next one
        keep = {int(c[0], 16): c for ln in open(FILE) if ln[0] != "#" for c in [ln.rstrip("\n").split("\t")]} if os.path.exists(FILE) else {}
        area = {int(c[0], 16) for c in gm.pair_rows("objrows.tsv")} - set(keep)
        for r in out:
            if r[0] not in area: keep.setdefault(r[0], ["%x" % r[0], *r[1:4], str(r[4])])
        with open(FILE, "w") as f:
            f.write("#gms_va\tunit\tsymbol\thow\tsize\n")
            for va in sorted(keep): f.write("\t".join(keep[va]) + "\n")


if __name__ == "__main__":
    main()
