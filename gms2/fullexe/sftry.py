#!/usr/bin/env python3
"""Compiles some units of src/ms2/scaleform with other options and counts what fits the image.

    sftry.py --only REGEX --base FOLDER [--set "NAME: +/option -/option @kms"]... [-j N] [-v]

"now" is the object of the exe's build in FOLDER. A set takes the options of the exe's build, adds +x, drops -x (a prefix is
enough); @kms starts from the options of the Korean build instead, @noforce leaves the forced header out.
"""
import argparse, concurrent.futures as cf, os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.join(HERE, "..", "tools")]
import gpaths as gp
gp.tools()
import gmatch, engcount as ec, gengine, ms2flags, ms2paths, progress


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--only", required=True); ap.add_argument("--base", required=True)
    ap.add_argument("--set", action="append", default=[]); ap.add_argument("-j", type=int, default=2); ap.add_argument("-v", action="store_true")
    ap.add_argument("--out", default=os.path.join(gp.BUILD, "eng", "sftry"))
    a = ap.parse_args()
    root = os.path.join(gmatch.R, "src", "ms2")
    src = [os.path.join(d, f) for d, _, fs in os.walk(os.path.join(root, "scaleform")) for f in sorted(fs) if f.endswith(".cpp")]
    src = [p for p in src if re.search(a.only, p)]
    gengine.ENV = ms2paths.toolchain_env()
    key = lambda p: os.path.relpath(p, root)[:-4].replace(os.sep, "~") + ".obj"
    jobs = []
    for s in a.set:
        n, t = s.split(":", 1); t = t.split()
        for p in src:
            prof = ms2flags.profile_of(open(p, encoding="latin1").read())
            if "@kms" in t:
                fl = ms2flags.apply(progress.GAME_FLAGS, prof)
            else:
                fl = [f for f in progress.GAME_FLAGS if f not in ("/Od", "/Ob0", "/W3", "/Z7")] + ["/O2", "/W0", "/DNDEBUG", "/DMS2_GMS2=1", "/DEE_DISABLE_LOGGING=1", "/FI" + gmatch.FORCE]
                fl = ms2flags.apply(fl + ["/I" + os.path.join(gmatch.R, "gms2", "include"), "/I" + gmatch.string_header(ms2paths)], prof)
                fl += (["/DMS2_GMS2_NO_MFC"] if re.search("scaleform/(as3|video)/", p) else []) + gmatch.early_defs(p) + gmatch.unit_defs().get(os.path.basename(p), [])
            if "@noforce" in t:
                fl = [f for f in fl if f != "/FI" + gmatch.FORCE]
            fl = [f for f in fl if not any(f.startswith(x[1:]) for x in t if x[0] == "-")] + [x[1:].replace("~", " ") for x in t if x[0] == "+"]
            jobs.append((n.strip(), (key(p), "19.16", root, p, [f for f in fl if f != "/c"] + ["/c"])))
    gengine.cl = lambda tool: progress.CL
    res = {"now": [os.path.join(a.base, key(p)) for p in src]}
    with cf.ThreadPoolExecutor(a.j) as ex:
        for (n, u), (obj, st, text) in zip(jobs, ex.map(lambda j: gengine.one(j[1], os.path.join(a.out, j[0])), jobs)):
            if st == "failed": print("==", n, obj, text[:600])
            else: res.setdefault(n, []).append(os.path.join(a.out, n, obj))
    im = ec.Image(); im.fn = {v: f for v, f in im.fn.items() if 0x1412c0000 <= v < 0x1417f0000 or v < 0x140030000}
    base = None
    for n, objs in res.items():
        fns = [(f[0], f[1], f[2], f[3], f[5]) for o in objs if os.path.exists(o) for f in ec.read_obj((os.path.basename(o)[:-4], o))[1]]
        cand, bad = ec.candidates(im, fns, 1)
        ok = {va: fns[c[0]][0].split("|")[-1] for va, c in cand.items() if (va, c[0]) not in bad}
        base = ok if base is None else base
        print("%-10s objs %d fit %d bytes %d  gained %d lost %d" % (n, len(objs), len(ok), sum(im.fn[v][0] for v in ok), len(ok.keys() - base.keys()), len(base.keys() - ok.keys())), flush=True)
        if a.v and ok is not base:
            for t, s, m in (("+", ok.keys() - base.keys(), ok), ("-", base.keys() - ok.keys(), base)):
                for v in sorted(s): print("  %s %x %d %s" % (t, v, im.fn[v][0], m[v][:90]))


if __name__ == "__main__":
    main()
