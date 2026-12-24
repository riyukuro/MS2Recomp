#!/usr/bin/env python3
"""Which functions does the GMS2 build inline that ours calls (and the other way round)?

    inl.py [-n N] [--of SYMBOL]     ranking from the objects of the last gmatch.py run

For each paired function that is not exact: the calls in our object against the direct calls of the image. A callee counts as
"inlined there" when we call it more often than the image does. Its image address comes from the symbol table; a callee without
one can not be seen, so it counts as inlined only when the image makes fewer calls in total.
"""
import argparse
import collections
import concurrent.futures as cf
import os
import struct
import sys

import capstone

import gmatch as gm
import gpaths as gp


def init():
    global BM, EXE, MD, ADDR
    from objnames import BM
    EXE, MD, ADDR = BM.Exe(gp.GEXE), capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64), {}
    for ln in open(gm.SYMS):
        c = ln.rstrip("\n").split("\t")
        if ln[0] != "#": ADDR[c[0]] = int(c[1], 16)


def thunk(va):
    b = EXE.read(va, 5)
    return va + 5 + struct.unpack("<i", b[1:])[0] if b and b[0] == 0xE9 else va


def one(t):
    obj, rows = t
    if not os.path.exists(obj): return []
    o, out = BM.Obj(obj), []
    for va, size, st, sym in rows:
        si = o.by_name.get(sym)
        if si is None or o.syms[si][2] <= 0: continue
        data, rel = o.function(si)[:2]
        ours = collections.Counter(r[2] for r in rel if r[3] == 4 and r[0] and data[r[0] - 1] in (0xE8, 0xE9))
        code, theirs = EXE.read(va, size), collections.Counter()
        for i in MD.disasm(code, va):
            if i.mnemonic in ("call", "jmp") and i.op_str.startswith("0x"):
                d = int(i.op_str, 16)
                if not va <= d < va + size: theirs[thunk(d)] += 1
        named = {s: ADDR[s] and thunk(ADDR[s]) if s in ADDR else None for s in ours}
        less = [(s, n - theirs.get(named[s], 0)) for s, n in ours.items() if named[s] and n > theirs.get(named[s], 0)]
        blind = [(s, n) for s, n in ours.items() if not named[s]]
        known = {a for a in named.values() if a}
        extra = [(d, n) for d, n in theirs.items() if d not in known]
        if sum(n for d, n in extra) < sum(n for s, n in blind): less += blind
        out.append((va, sym, st, less, [s for s in ours if named[s] and theirs.get(named[s])]))
    return out


def rows_by_obj():
    d = collections.defaultdict(list)
    for ln in open(os.path.join(gp.PROGRESS, "status.tsv")):
        if ln[0] == "#": continue
        va, unit, st, size, sym = ln.rstrip("\n").split("\t")
        if st in ("near", "miss"):
            d[os.path.join(gp.BUILD, "obj", unit[:-4].replace("/", "~") + ".obj")].append((int(va, 16), int(size), st, sym))
    return sorted(d.items())


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-n", type=int, default=60); ap.add_argument("--of"); a = ap.parse_args()
    cnt, only, kept, ex = collections.Counter(), collections.Counter(), collections.Counter(), collections.defaultdict(list)
    with cf.ProcessPoolExecutor(8, initializer=init) as mp:
        for res in mp.map(one, rows_by_obj(), chunksize=8):
            for va, sym, st, less, called in res:
                kept.update(called)
                for s, n in less:
                    cnt[s] += 1; ex[s].append((va, sym, st))
                    if len(less) == 1: only[s] += 1
    if a.of:
        for va, sym, st in ex[a.of]: print("%x %s %s" % (va, st, sym))
        return
    print("inlined in\tonly cause\tcalled in\tcallee")
    for s, n in cnt.most_common(a.n): print("%d\t%d\t%s\t%s" % (n, only[s], kept[s] if s in kept else "-", s))


if __name__ == "__main__":
    main()
