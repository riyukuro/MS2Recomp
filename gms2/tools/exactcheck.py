#!/usr/bin/env python3
"""Is an exact row of the last full gmatch.py run really the function? Checks what the byte compare masks.

    exactcheck.py [--out F]       F: one line per finding (default build-gms2/exactcheck.tsv), summary on stdout
    exactcheck.py --log F         only the exact rows of a unit.sh log, findings on stdout (for a check right after a compile)
    exactcheck.py --learn         also write what the exact functions say about their callees and data:
                                  gms2/map/refs.tsv (symbols without an address) and gms2/map/pairs-exact.tsv (pairs to replace)
    exactcheck.py --apply         also give the rows with a finding the state "ref" in gms2/progress/status.tsv and write summary.txt again;
                                  a fixed step after every full gmatch.py run, so the count holds no row with a wrong constant or callee

It works straight from the objects of that run and the image:
  call      a call or jump goes to another function than the symbol table has for the callee (byte-identical copies pass)
  data      the same for a data symbol
  literal   a string or a pool constant has other bytes in the image
  split     a symbol without an address goes to different targets in different exact functions; the minority is listed (not for an import that
            has two slots because the image names its library in two descriptors)
"""
import argparse
import collections
import concurrent.futures as cf
import glob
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


def imports():
    """Address of an import slot -> (library, name or number); the image names one library in two descriptors, so one import has two slots."""
    global IMP
    if IMP is None:
        IMP = {}; b = open(gp.GEXE, "rb").read(); pe = struct.unpack_from("<I", b, 0x3C)[0]
        n, opt = struct.unpack_from("<H", b, pe + 6)[0], struct.unpack_from("<H", b, pe + 20)[0]
        sec = [struct.unpack_from("<4I", b, pe + 24 + opt + 40 * i + 8) for i in range(n)]
        at = lambda rva: next(rva - va + raw for vs, va, rs, raw in sec if va <= rva < va + max(vs, rs))
        text = lambda o: b[o:b.index(b"\0", o)]
        base, p = struct.unpack_from("<Q", b, pe + 48)[0], at(struct.unpack_from("<I", b, pe + 24 + 120)[0])
        while True:
            ilt, _, _, dll, iat = struct.unpack_from("<5I", b, p); p += 20
            if not dll: break
            for k in range(1 << 16):
                v = struct.unpack_from("<Q", b, at(ilt or iat) + 8 * k)[0]
                if not v: break
                IMP[base + iat + 8 * k] = text(at(dll)).lower(), v & 0xFFFF if v >> 63 else text(at(v) + 2)
    return IMP


IMP = None


def same_static(name, a, b):
    """A name that several files have for themselves (static) stands once in the table: b is this file's copy when it holds the same."""
    if name.startswith("??__F"):
        x, y = EXE.read(a, 4), EXE.read(b, 4)
        return x == y and x[:1] in (b"\xc2", b"\xc3") or BM.same_code(EXE, a, b)    # an empty one is a bare return
    pa, pb = (EXE.read(x, 8) for x in (a, b))
    if not pa or not pb or len(pa) < 8 or len(pb) < 8: return False
    ta, tb = ((EXE.read(struct.unpack("<Q", x)[0], 256) or b"").split(b"\0")[0] for x in (pa, pb))    # a pointer to a text
    return len(ta) > 3 and ta == tb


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
            if name.startswith("__imp_") and imports().get(tgt, 0) == imports().get(min(want), 1): continue
            if not call and o.syms[tsi][4] == 3 and any(same_static(name, w, tgt) for w in want): continue
            if call: tgt = thunk(tgt)
            out.append(("call" if call else "data", va, unit, sym, off, name, "%x" % min(want), "%x" % tgt))
        try: hits = BM.literal_mismatches(o, sym, va, EXE)
        except Exception as e: out.append(("error", va, unit, sym, 0, repr(e)[:60], "", "")); continue
        for off, name, lit, xb in hits:
            # "pinned-initializer" is about the Korean exe's shifted initializers: here a start value names its own string
            if BM.literal_benign(sym, name, lit, xb) not in ("", "pinned-initializer"): continue
            w = name.startswith("??_C@_1")
            f = lambda b: b.hex() if name.startswith(tuple(BM.POOL_CONSTS)) else ascii(b.decode("utf-16-le" if w else "cp949", "replace").split("\0")[0])
            out.append(("literal", va, unit, sym, off, name[:40], f(lit), f(xb)))
    return out, refs, n, yes


def of_log(log):
    unit = {ln.split("\t")[0]: ln.split("\t")[1] for ln in open(os.path.join(gp.BUILD, "status-base.tsv"))}
    for f in glob.glob(os.path.join(gp.MAP, "*-*-objrows.tsv")):    # newer than the status file
        for c in (ln.split("\t") for ln in open(f) if not ln.startswith("#")):
            if len(c) > 2: unit["%x" % int(c[0], 16)] = c[1]
    d, n = collections.defaultdict(list), 0
    for ln in open(log):
        w = ln.split()
        if len(w) > 3 and w[0] in ("exact", "callee") and w[1] in unit: d[unit[w[1]]].append((int(w[1], 16), w[3], unit[w[1]]))
    init()
    for u, rows in sorted(d.items()):
        out, _, k, _ = one((os.path.join(gp.OBJ if hasattr(gp, "OBJ") else os.path.join(gp.BUILD, "obj"), u[:-4].replace("/", "~") + ".obj"), rows)); n += k
        for r in sorted(out): print("%s\t%x\t%s\t%s\t%x\t%s\t%s\t%s" % r)
    print("%d functions checked" % n)


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--out", default=os.path.join(gp.BUILD, "exactcheck.tsv")); 
    ap.add_argument("--learn", action="store_true"); ap.add_argument("--apply", action="store_true"); ap.add_argument("--log"); a = ap.parse_args()
    if a.log: return of_log(a.log)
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
    init()
    for name, t in votes.items():
        if len(t) > 1:
            best = max(t, key=lambda x: len(t[x]))
            out += [("split", va, unit, sym, 0, name, "%x" % best, "%x" % x) for x, ws in t.items() if x != best and not BM.same_code(EXE, best, x)
                    and not (name.startswith("__imp_") and imports().get(best, 0) == imports().get(x, 1)) for va, unit, sym in ws]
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
        gm.write_summary(head, [(int(c[0], 16), c[2]) for c in rows], [x for x in old.split("do not compile")[1].split("\n")[1:-1] if x],
                         {int(c[0], 16): c[4].strip() for c in rows}); print(head)


if __name__ == "__main__":
    main()
