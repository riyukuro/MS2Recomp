#!/usr/bin/env python3
"""Small functions the GMS2 image always calls from their own KMS unit (gms2/map/noinline.tsv): the mirror marks them noinline.
The other way round, gms2/map/forceinline.tsv: helpers the image expands in every caller of the unit where /O2 calls them here; their
definition is marked __forceinline (the standalone copy stays in the object). That list is kept from trials: only those that made a
caller exact and none worse.

    noinline.py --make    write the list from the two call graphs (see visible.py)

One .cpp of ours often holds what were several (a dialog and its data classes); /Od does not show it, but /O2 expands a small function
in the other half, where the original only had the declaration. A function that is called everywhere in its unit was in another file.
"""
import os
import re
import sys

import gpaths as gp

FILE = os.path.join(gp.MAP, "noinline.tsv")
NOT = {0x141853bc0}        # expanded in a caller that is exact with it (the pairs of the callers counted are weak)
NOT.add(0x140c74ac0)       # its own part of the unit (parts.tsv): only the deleting destructor of the image expands it
NOT.add(0x140f6c6e0)       # the same
TAG = re.compile(r"^//[^\n]*@0x([0-9a-f]{9})\b[^\n]*\n((?://[^\n]*\n)*)", re.M)
ROWS = {ln.split("\t")[0] for ln in open(FILE) if ln[0] != "#"} if os.path.exists(FILE) else set()

FORCED = {ln.split("\t")[0] for p in gp.parts("forceinline.tsv") if os.path.exists(p) for ln in open(p) if ln[0] != "#"} - ROWS


def convert(text):
    def one(m):
        rest = text[m.end():m.end() + 200]
        if m[1] in FORCED and not re.match(r"\s*(?:#|template|\n|MS2_|__declspec|extern|__forceinline|class|struct\s+\w+\s*(?::|\{|\n))", rest): return m[0] + "__forceinline "
        if m[1] not in ROWS or re.match(r"\s*(?:#|template|\n|MS2_|__declspec|extern|class|struct\s+\w+\s*(?::|\{|\n))", rest): return m[0]
        return m[0] + "__declspec(noinline) "
    return TAG.sub(one, text)


def far(pairs):
    """GMS addresses that lie away from where the KMS neighbours of their pair lie, and that are not exact: the pair may be a wrapper
    that was expanded, seen as the function it calls. (Exact ones are shared bodies.)"""
    import statistics
    k = sorted((b, a) for a, b in pairs.items()); out = set()
    ok = {int(p[0], 16) for p in (ln.split("\t") for ln in open(os.path.join(gp.ROOT, "gms2", "progress", "status.tsv")) if ln[0] != "#") if p[2] in ("exact", "callee")}
    for i, (b, a) in enumerate(k):
        n = [x[1] for x in k[max(0, i - 8):i + 9] if x[1] != a and abs(x[0] - b) < 0x6000]
        if len(n) < 8 or a in ok: continue
        m = statistics.median(n)
        if sum(abs(x - m) < 0x10000 for x in n) >= 0.8 * len(n) and abs(a - m) >= 0x20000: out.add(a)
    return out


def make(most=300):
    import collections
    import pickle
    import gmatch as gm
    import visible
    T, inv, unit = visible.table(); ks = gm.kms_symbols()
    G = pickle.load(open(gp.data("gms.pkl"), "rb")); n = 0; pr = gm.pairs(); away = far(pr)
    many = collections.Counter(g for g in inv.values())       # one address, several functions of ours: which one is called is not known
    with open(FILE, "w") as f:
        f.write("#kms\tgms\tinlined\tcalled\tsymbol\n")
        for k, us in sorted(T.items()):
            if k in NOT or k not in inv or k not in ks or unit.get(k) not in us or many[inv[k]] > 1 or pr.get(inv[k], k) != k or inv[k] in away: continue
            i, c = us[unit[k]]
            if inv[k] in G and c and i == 0 and G[inv[k]]["size"] <= most:
                f.write("%x\t%x\t%d\t%d\t%s\n" % (k, inv[k], i, c, ks[k][0])); n += 1
    print(n, "functions")


if __name__ == "__main__" and sys.argv[1:] == ["--make"]: make()
