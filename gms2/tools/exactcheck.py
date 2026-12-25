#!/usr/bin/env python3
"""Is an exact row of the last full gmatch.py run really the function? Checks what the byte compare masks.

    exactcheck.py [--out F]       F: one line per finding (default build-gms2/exactcheck.tsv), summary on stdout
    exactcheck.py --learn         also write what the exact functions say about their callees and data:
                                  gms2/map/refs.tsv (symbols without an address) and gms2/map/pairs-exact.tsv (pairs to replace)
    exactcheck.py --apply         also give the rows with a finding the state "ref" in gms2/progress/status.tsv and write summary.txt again;
                                  a fixed step after every full gmatch.py run, so the count holds no row with a wrong constant or callee

It works straight from the objects of that run and the image:
  call      a call or jump goes to another function than the symbol table has for the callee (byte-identical copies pass)
  data      the same for a data symbol
  literal   a string or a pool constant has other bytes in the image
  split     a symbol without an address goes to different targets in different exact functions; the minority is listed
"""
import argparse
import collections
import concurrent.futures as cf
import os
import struct

import gmatch as gm
import gpaths as gp


def init():
    global BM, EXE
    from objnames import BM
    BM.load_symbols(gm.SYMS)
    EXE = BM.Exe(gp.GEXE)
    BM.CUR_EXE = EXE


def thunk(va):
    for _ in range(3):
        b = EXE.read(va, 5)
        if not b or b[0] != 0xE9: break
        va += 5 + struct.unpack("<i", b[1:])[0]
    return va


def one(t):
    path, rows = t
    out, refs, n, yes = [], [], 0, collections.Counter()
    if not os.path.exists(path): return out, refs, n, yes
    o = BM.Obj(path)
    for va, sym, unit in rows:
        si = o.by_name.get(sym)
        if si is None or o.syms[si][2] <= 0: continue
        data, fields = o.function(si)[:2]
        n += 1
        x = EXE.read(va, len(data))
        for off, ln, name, ty, inner, tsi in fields:
            if inner or not BM.REL_REL32 <= ty <= BM.REL_REL32 + 5 or off < 1 or off + 4 > len(x): continue
            if name.startswith(("??_C@", "$SG", "$LN", "$unwind") + tuple(BM.POOL_CONSTS)): continue
            call = data[off - 1] in (0xE8, 0xE9)
            tgt = va + off + 4 + (ty - BM.REL_REL32) + struct.unpack_from("<i", x, off)[0] - struct.unpack_from("<i", data, off)[0]
            want = BM.SYMBOLS.get(name)
            if want is None:
                if o.syms[tsi][4] != 3: refs.append((name, thunk(tgt) if call else tgt, va, unit, sym))
                continue
            want = {want} if isinstance(want, int) else set(want)
            if tgt in want or call and thunk(tgt) in {thunk(w) for w in want}: yes[name] += 1; continue
            if call and any(BM.same_code(EXE, w, thunk(tgt)) for w in want): continue
            if not call and thunk(tgt) in {thunk(w) for w in want}: continue      # the address of a function, once by its jump
            if call: tgt = thunk(tgt)
            out.append(("call" if call else "data", va, unit, sym, off, name, "%x" % min(want), "%x" % tgt))
        try: hits = BM.literal_mismatches(o, sym, va, EXE)
        except Exception as e: out.append(("error", va, unit, sym, 0, repr(e)[:60], "", "")); continue
        for off, name, lit, xb in hits:
            if BM.literal_benign(sym, name, lit, xb): continue
            w = name.startswith("??_C@_1")
            f = lambda b: b.hex() if name.startswith(tuple(BM.POOL_CONSTS)) else ascii(b.decode("utf-16-le" if w else "cp949", "replace").split("\0")[0])
            out.append(("literal", va, unit, sym, off, name[:40], f(lit), f(xb)))
    return out, refs, n, yes


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--out", default=os.path.join(gp.BUILD, "exactcheck.tsv")); 
    ap.add_argument("--learn", action="store_true"); ap.add_argument("--apply", action="store_true"); a = ap.parse_args()
    d = collections.defaultdict(list)
    for ln in open(os.path.join(gp.PROGRESS, "status.tsv")):
        if ln[0] == "#": continue
        va, unit, st, size, sym = ln.rstrip("\n").split("\t")
        if st in ("exact", "callee"): d[os.path.join(gp.BUILD, "obj", unit[:-4].replace("/", "~") + ".obj")].append((int(va, 16), sym, unit))
    out, yes, votes, n = [], collections.Counter(), collections.defaultdict(lambda: collections.defaultdict(list)), 0
    with cf.ProcessPoolExecutor(8, initializer=init) as mp:
        for o, refs, k, y in mp.map(one, sorted(d.items()), chunksize=8):
            out += o; n += k; yes += y
            for name, tgt, *w in refs: votes[name][tgt].append(w)
    for name, t in votes.items():
        if len(t) > 1:
            best = max(t, key=lambda x: len(t[x]))
            out += [("split", va, unit, sym, 0, name, "%x" % best, "%x" % x) for x, ws in t.items() if x != best for va, unit, sym in ws]
    with open(a.out, "w") as f:
        f.write("#kind\tva\tunit\tsymbol\toffset\treference\tours\timage\n")
        for r in sorted(out): f.write("%s\t%x\t%s\t%s\t%x\t%s\t%s\t%s\n" % r)
    print("%d functions checked, %d with a finding; findings %s" % (n, len({r[1] for r in out}), dict(collections.Counter(r[0] for r in out))))
    print("symbols without an address, one target everywhere: %d (%d of them named by 2 functions or more)" % (
        sum(len(t) == 1 for t in votes.values()), sum(len(t) == 1 and len({w[0] for w in next(iter(t.values()))}) > 1 for t in votes.values())))

    if a.learn:
        rows = {}
        for ln in gm.pair_rows("refs.tsv"): rows[ln[0]] = ln[1]
        for name, t in votes.items():
            if len(t) == 1 and (not name.startswith("??_") or name.startswith("??_7")): rows[name] = "%x" % next(iter(t))
        with open(os.path.join(gp.MAP, "refs.tsv"), "w") as f:
            f.write("#symbol\tgms_va\n" + "".join("%s\t%s\n" % r for r in sorted(rows.items())))
        kva = {s: k for k, ss in gm.kms_symbols().items() for s in ss}
        no = collections.defaultdict(collections.Counter)
        for kind, va, unit, sym, off, name, ours, img in out:
            if kind == "call": no[name][img] += 1
        new = {ln[0]: ln for ln in gm.pair_rows("pairs-exact.tsv")}
        for name, t in no.items():
            g, c = t.most_common(1)[0]
            if name in kva and len(t) == 1 and c > 1 and c > 3 * yes[name]: new[g] = [g, "%x" % kva[name], "revote-exact", str(c), str(yes[name])]
        with open(os.path.join(gp.MAP, "pairs-exact.tsv"), "w") as f:
            f.write("#gms_va\tkms_va\thow\tcalls\tcalls that say otherwise\n" + "".join("\t".join(r) + "\n" for r in sorted(new.values())))
        print("refs.tsv: %d symbols; pairs-exact.tsv: %d pairs" % (len(rows), len(new)))
    if a.apply:
        bad = {"%x" % r[1] for r in out}
        p = os.path.join(gp.PROGRESS, "status.tsv"); L = open(p).read().split("\n")
        for i, ln in enumerate(L):
            c = ln.split("\t")
            if c[0] in bad and c[2] in ("exact", "callee"): c[2] = "ref"; L[i] = "\t".join(c)
        open(p, "w").write("\n".join(L))
        # the summary again: "ref" = the bytes are equal, but a string, a constant or a callee is another one
        rows = [ln.split("\t") for ln in L if ln and ln[0] != "#"]; n = collections.Counter(c[2] for c in rows)
        old = open(os.path.join(gp.PROGRESS, "summary.txt")).read()
        head = "%s: %s; exact+callee %.1f%%" % (old.split("\n")[0].split(":")[0], " ".join("%s %d" % t for t in n.most_common()),
                                                100 * (n["exact"] + n["callee"]) / max(len(rows), 1))
        gm.write_summary(head, [(int(c[0], 16), c[2]) for c in rows], [x for x in old.split("do not compile")[1].split("\n")[1:-1] if x]); print(head)


if __name__ == "__main__":
    main()
