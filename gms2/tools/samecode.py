#!/usr/bin/env python3
"""GMS2 functions whose code is the same as in the KMS image (equal hash with the addresses masked), where the KMS side is matched.

Such a function needs no unit of its own here: the KMS source already gives its bytes. Libraries, engine and Scaleform are not built for
GMS2 for that reason. A function counts by its pair; one without a pair counts when a matched KMS function has the same code.
The masked parts (call targets, global addresses) are not compared, so this says "same code", not "exact".

    samecode.py --make      write gms2/map/samecode.tsv (gms_va, kms_va, pair|code)
"""
import collections, os, pickle, sys

import gpaths as gp

FILE = os.path.join(gp.MAP, "samecode.tsv")


def rows(): return {int(ln.split("\t")[0], 16) for ln in open(FILE) if ln[0] != "#"} if os.path.exists(FILE) else set()


def make():
    import gmatch as gm
    d = pickle.load(open(gp.data("pairs.pkl"), "rb")); G, K = d["G"], d["K"]
    done = set()
    for ln in open(os.path.join(gp.ROOT, "progress", "status.tsv")):
        c = ln.rstrip("\n").split("\t")
        if ln[0] != "#" and c[3] == "matched": done.add(int(c[0], 16))
    byhash = collections.defaultdict(list)
    for k, f in K.items():
        if k in done: byhash[f["h"]].append(k)
    prim = [int(c[0], 16) for c in (ln.rstrip("\n").split("\t") for ln in open(os.path.join(gp.MAP, "functions.tsv")) if ln[0] != "#") if c[2] == "prim"]
    pr = gm.pairs(); n = collections.Counter()
    with open(FILE, "w") as f:
        f.write("#gms_va\tkms_va\tby\n")
        for g in prim:
            if g not in G: continue
            k = pr.get(g); h = G[g]["h"]
            if k in K:
                if K[k]["h"] == h and k in done: f.write("%x\t%x\tpair\n" % (g, k)); n["pair"] += 1
                elif K[k]["h"] == h: n["same code, KMS side not matched"] += 1
                elif byhash.get(h): n["other code than its pair, but the same as another KMS function"] += 1
            elif byhash.get(h): f.write("%x\t%x\tcode\n" % (g, byhash[h][0])); n["code"] += 1
    print(dict(n))


if __name__ == "__main__":
    if "--make" in sys.argv: make()
    else: sys.exit(__doc__)
