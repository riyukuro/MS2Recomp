#!/usr/bin/env python3
"""In which units could the GMS2 compiler see the body of a small function? Read from the two call graphs.

    visible.py            write gms2/map/hidden.tsv: unit, inline-block marker the unit must not see (gmatch.py passes the SKIP macro)
    visible.py --rank N   functions of src/ms2 without an inline block, by the functions they are inlined in
    visible.py --of SYM   one symbol, unit by unit

The KMS build (/Ob0) calls every function it uses. When the KMS twin of a function calls c and the GMS2 one calls c's twin, c was a
call there; when it does not, c was inlined. A unit that calls c everywhere did not have its body: a definition in another .cpp.
One that does both had it, and the compiler chose. The twin is the paired one, else the address the symbol has in gms2/map/symbols.tsv (known from the functions that refer to it).
Callees without either (never called there, or not known) count as inlined.
"""
import argparse
import collections
import os
import pickle
import re

import gmatch as gm
import gpaths as gp


def marker(sym):
    """the marker name an inline block of this symbol has (see gmatch.MARKS)"""
    if re.match(r"\?\?\$FUN_14028dfa0@V\?\$CStringT@_W[^@]*@_W[^@]*@_W@ATL@@@@@ATL@@@@Y", sym): return "FUN_14028dfa0__W"     # one wide string argument
    m = re.match(r"\?\?\$GetChild@V(\w+)@@@UISwfEntity@@", sym)
    if m: return "UISwfEntity__GetChild_" + m[1]
    if re.match(r"\?\?\$Append@(?:H|I|_J)@CMsgBoxData@@", sym): return "CMsgBoxData__Append"
    m = re.match(r"\?\?\$DynamicCast@V(\w+)@@V(\w+)@@@efd@@Y", sym)
    if m: return "DynamicCast__%s_%s" % m.groups()
    if re.match(r"\?Get@\?\$Value@.*@Constants@Common@@", sym): return "Constants_Value__Get"
    m = re.match(r"\?\?([01B])(\w+)@@|\?(\w+)@(\w+)@@[^Y]|\?(\w+)@@Y", sym)
    if not m: return None
    if m[1]: return "%s__%s" % (m[2], {"0": "ctor", "1": "dtor", "B": "op_int"}[m[1]])
    if m[3]: return "packet" if m[4] == "COutPacket" and m[3].startswith("Write") and m[3] != "WriteBool" else "%s__%s" % (m[4], m[3])
    return m[5]


# the overload the inline block defines, where a marker name covers several
OVERLOAD = {"CMsTime__ctor": "@_J@Z", "AScript__ctor": "@H@Z", "ASArray__ctor": "@AEBV0@@Z", "ASTooltip__ctor": "@PEAXHH@Z",
            "ItemEntity__ctor": "@XZ", "DungeonRoomTable__GetRoom": "@I@Z"}


# called, but their callers show the compiler knew the body: never hidden
SEEN = {"UISwfEntity__GetChild_ASButtonBar", "UISwfEntity__GetChild_ASCheckBox", "UISwfEntity__GetChild_ASVideoPlayer",      # paired with the inner lookup
        "AScript__FUN_1409b4560", "AScript__FUN_1409b4620", "AScript__GetDropdownMenu",
        "Unk_SocketFormat"}      # only forwards to StringFormat, the call the image has

TWIN = {"PCBase__IsDead": "PCBase__IsDeadState"}      # the image calls another function where KMS calls this one


def table():
    """{kms callee: {unit: [inlined, called]}} over the paired functions of src/ms2"""
    G, K = (pickle.load(open(gp.data(n), "rb")) for n in ("gms.pkl", "kms.pkl"))
    pr = gm.pairs(); inv = {k: g for g, k in pr.items()}
    addr = {c[0]: int(c[1], 16) for c in (ln.rstrip("\n").split("\t") for ln in open(os.path.join(gp.MAP, "symbols.tsv")) if ln[0] != "#") if c[2] == "func"}
    for k, names in gm.kms_symbols().items():
        if k not in inv:
            g = {addr[s] for s in names if s in addr}
            if len(g) == 1: inv[k] = g.pop()
    unit = {}
    for ln in open(os.path.join(gm.R, "progress", "status.tsv")):
        c = ln.split("\t")
        if ln[0] != "#" and not c[2].startswith("gb:"): unit[int(c[0], 16)] = c[2]
    rev = collections.defaultdict(set)                       # folded functions: the call may mean each of them
    for k, g in inv.items(): rev[g].add(k)
    T = collections.defaultdict(lambda: collections.defaultdict(lambda: [0, 0]))
    for g, k in pr.items():
        if g not in G or k not in K or k not in unit: continue
        gc = set(G[g]["calls"])
        kc = set(K[k]["calls"])
        for c in kc:
            T[c][unit[k]][inv.get(c) in gc] += 1
        for c in {k for x in gc if x in rev for k in rev[x]} - kc:      # called from a body inlined here: not expanded either
            T[c][unit[k]][1] += 1
    return T, inv, unit


def own_calls():
    """{(unit, marker): n} of the functions only this image has, by the names symbols.tsv gives the called addresses"""
    G = pickle.load(open(gp.data("gms.pkl"), "rb")); pr = gm.pairs()
    at = collections.defaultdict(set)
    for c in (ln.rstrip("\n").split("\t") for ln in open(os.path.join(gp.MAP, "symbols.tsv")) if ln[0] != "#"):
        if c[2] == "func" and c[0].endswith(OVERLOAD.get(marker(c[0]), "")): at[int(c[1], 16)].add(marker(c[0]))
    for g, k in pr.items(): at[g].add("AScript__I%x" % k)
    import progress
    name = {u.rel: u.name for u in progress.find_units([])}
    n = collections.Counter()
    for rel, rows in gm.tags().items():
        for va, _ in rows if rel[8:] in name else ():
            for x in set(G.get(va, {"calls": ()})["calls"]) if va not in pr else ():
                for m in at.get(x, ()): n[name[rel[8:]], m] += 1
    return n


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--rank", type=int); ap.add_argument("--of"); a = ap.parse_args()
    T, inv, unit = table()
    ks = gm.kms_symbols()
    if a.of:
        for k in (k for k, s in ks.items() if any(a.of in x for x in s)):
            for u, (i, c) in sorted(T[k].items(), key=lambda t: -sum(t[1])): print(i, c, u)
        return
    if a.rank:
        print("inlined\tcalled\tunits only inlined\tunits only called\tgms\tkms\tsymbol")
        rows = []
        for k, us in T.items():
            m = marker(ks[k][0]) if k in ks and k in unit else None
            if not m or m in gm.MARKS or m in gm.ACCESSORS: continue
            i, c = (sum(v[x] for v in us.values()) for x in (0, 1))
            rows.append((i, c, sum(not v[1] for v in us.values()), sum(not v[0] for v in us.values()), "%x" % inv[k] if k in inv else "-", "%x" % k, ks[k][0]))
        for r in sorted(rows, key=lambda r: (-r[2], -r[0]))[:a.rank]: print(*r, sep="\t")
        return
    us = collections.defaultdict(lambda: [0, 0])
    for k, d in T.items():
        for m in ({marker(s) for s in ks.get(k, ()) if s.endswith(OVERLOAD.get(marker(s), ""))} | {"AScript__I%x" % k}) & set(gm.MARKS) | {TWIN[m] for m in map(marker, ks.get(k, ())) if m in TWIN}:
            for u, (i, c) in d.items(): us[u, m][0] += i; us[u, m][1] += c
    for (u, m), c in own_calls().items():
        if m in gm.MARKS: us[u, m][1] += c
    n = 0
    with open(os.path.join(gp.MAP, "hidden.tsv"), "w") as f:
        f.write("#unit\tmarker\tinlined\tcalled\n")
        for (u, m), (i, c) in sorted(us.items()):
            if m in SEEN: continue
            if c and i * 10 <= c: f.write("%s\t%s\t%d\t%d\n" % (u, m, i, c)); n += 1
    print("%d (unit, marker) pairs hidden of %d" % (n, len(us)))


if __name__ == "__main__":
    main()
