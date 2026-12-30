#!/usr/bin/env python3
"""Tries other compilers and options for some units of the engine or the libraries and counts what fits the image.

    engtry.py --only REGEX --range LO-HI [--set "NAME: TOOL -OLD +NEW ..."]... [-j N] [--out DIR] [--base DIR]
  --only    obj names of data/fullexe/plain/compile.tsv
  --range   addresses of the image to compare with (hex)
  --set     one trial: a name, the compiler (cl, 1414, 1415, vc9, vc9c, vc11 or = for the one of the table), options to take away (-/Ob1) and to add
            (+/Ob2; ~ stands for a space); STOCK takes the source file of the untouched engine tree, STOCKALL its headers too. The first trial is always "now", the settings of the exe's build.
Prints per trial how many functions of the range fit and what it gains and loses against "now"."""
import argparse, concurrent.futures as cf, os, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "gms2", "tools"), os.path.join(R, "tools"), os.path.dirname(os.path.abspath(__file__))]
os.environ.setdefault("FULLEXE_DIR", os.path.join(R, "build-gms2", "fullexe"))
import engcount as ec, gengine, gpaths as gp, ms2paths  # noqa: E402


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--only", required=True); ap.add_argument("--range", required=True); ap.add_argument("--set", action="append", default=[])
    ap.add_argument("--out", default=os.path.join(gp.BUILD, "eng", "try")); ap.add_argument("-j", type=int, default=4); ap.add_argument("-v", action="store_true")
    ap.add_argument("--base", help="folder with the objs of the exe's build: \"now\" is taken from there and not compiled")
    a = ap.parse_args()
    lo, hi = (int(x, 16) for x in a.range.split("-"))
    gengine.ENV = ms2paths.toolchain_env(); gengine.tree()
    us = [u for u in gengine.units("shipping") if re.search(a.only, u[0])]
    sets, jobs = [("now", "=", [], [])], []
    for s in a.set:
        n, t = s.split(":", 1); t = [x.replace("~", " ") for x in t.split()]
        sets.append((n.strip(), t[0], [x[1:] for x in t[1:] if x[0] == "-"], [x[1:] for x in t[1:] if x[0] in "+S"]))
    for n, tool, cut, add in sets:
        if n == "now" and a.base:
            continue
        ours, stock = gengine.sub("${ENGINE}/gamebryo/"), gengine.sub("${TP}/gamebryo/APPDIR/Source/")
        everything, only_file = "TOCKALL" in add, "TOCK" in add
        add = [x for x in add if x[:4] != "TOCK"]
        for obj, t, cwd, src, args in us:
            if only_file or everything:
                old, src = src, src.replace(ours, stock)
                if only_file:                              # its own folder first, as for the file it stands for
                    args = ["/I" + os.path.dirname(old)] + args
                    d = os.path.join(a.out, n, "src"); os.makedirs(d, exist_ok=True)
                    text = open(src, "rb").read(); src = os.path.join(d, os.path.basename(src)); open(src, "wb").write(text)
                else:
                    args = [x.replace(ours, stock) for x in args]
            jobs.append((n, (obj, t if tool == "=" else tool, cwd, src, [x for x in args if x not in cut] + [gengine.sub(x) for x in add])))
    res = {}
    with cf.ThreadPoolExecutor(a.j) as ex:
        for (n, u), (obj, st, text) in zip(jobs, ex.map(lambda j: gengine.one(j[1], os.path.join(a.out, j[0])), jobs)):
            if st == "failed":
                print("==", n, obj, text[:600])
            else:
                res.setdefault(n, []).append(os.path.join(a.out, n, obj))
    if a.base:
        res["now"] = [p for p in (os.path.join(a.base, u[0]) for u in us) if os.path.exists(p)]
    im = ec.Image(); im.fn = {v: f for v, f in im.fn.items() if lo <= v < hi}
    base = None
    for n, *_ in sets:
        fns = []
        for o in res.get(n, ()):
            fns += ec.read_obj((os.path.basename(o)[:-4], o))[1]
        fns = [(f[0], f[1], f[2], f[3], f[5]) for f in fns]
        cand, bad = ec.candidates(im, fns, 1)
        ok = {va: fns[c[0]][0].split("|")[-1] for va, c in cand.items() if (va, c[0]) not in bad}
        base = ok if base is None else base
        print("%-12s functions %d fit %d bytes %d  gained %d lost %d" % (n, len(im.fn), len(ok), sum(im.fn[v][0] for v in ok), len(ok.keys() - base.keys()), len(base.keys() - ok.keys())))
        if a.v:
            print("   gained", " ".join(ok[v] for v in sorted(ok.keys() - base.keys()))[:1500]); print("   lost", " ".join(base[v] for v in sorted(base.keys() - ok.keys()))[:800])


if __name__ == "__main__":
    main()
