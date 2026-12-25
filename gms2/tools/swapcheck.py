#!/usr/bin/env python3
"""Fields that get another value than in the image: a swap of two members or constants.

    swapcheck.py [--all] [--obj DIR] [-j N]      functions that are not exact, objects of the last gmatch.py run

Every store [base+Y] = value is kept as (Y, value), the value as the member it was loaded from, the address it was taken of or a
constant. A function is listed when a field gets one value on both sides and it is not the same, which the other checks (they compare
counts or the order of the calls) do not see. --all lists every difference. Different layouts of a loop or a copy are listed too.
--member 0x80 lists the functions where only ours and only the image use some member offset from 0x80 on ("+12d0=*1": one use), the
sign of a stand-in class with the offsets of the other client.
"""
import argparse, collections, concurrent.futures as cf, os
from capstone import x86_const as X
import gpaths as gp, inl

STACK = ("rsp", "rbp")
VOL = ("rax", "rcx", "rdx", "r8", "r9", "r10", "r11", "xmm0", "xmm1", "xmm2", "xmm3", "xmm4", "xmm5")
FULL, MEMBER = {}, 0
for q, *rest in (("rax", "eax", "ax", "al"), ("rbx", "ebx", "bx", "bl"), ("rcx", "ecx", "cx", "cl"), ("rdx", "edx", "dx", "dl"),
                 ("rsi", "esi", "si", "sil"), ("rdi", "edi", "di", "dil"), ("rbp", "ebp", "bp", "bpl"), ("rsp", "esp", "sp", "spl")):
    for r in (q, *rest): FULL[r] = q
for n in range(8, 16):
    for s in ("", "d", "w", "b"): FULL["r%d%s" % (n, s)] = "r%d" % n


def stores(code, va, rel):
    md = inl.MD; md.detail = True
    reg, out = {}, []
    for i in md.disasm(code, va):
        o, m = i.operands, i.mnemonic
        nm = lambda r: FULL.get(i.reg_name(r), i.reg_name(r))
        if m == "call":
            for r in VOL: reg.pop(r, None)
            continue
        if len(o) < 2:
            if o and o[0].type == X.X86_OP_REG: reg.pop(nm(o[0].reg), None)
            continue
        d, s = o[0], o[1]
        def val():
            if s.type == X.X86_OP_IMM: return ("k", s.imm & 0xffffffffffffffff)
            if s.type == X.X86_OP_REG: return reg.get(nm(s.reg))
            b = nm(s.mem.base) if s.mem.base else ""
            if b in STACK or not b or b == "rip" or s.mem.index: return None
            return ("&" if m == "lea" else "*", s.mem.disp)
        mv = m.startswith("mov") or m == "lea"
        if d.type == X.X86_OP_REG:
            r = nm(d.reg)
            if m == "xor" and s.type == X.X86_OP_REG and s.reg == d.reg: reg[r] = ("k", 0)
            elif mv and val(): reg[r] = val()
            elif m not in ("cmp", "test"): reg.pop(r, None)
        elif d.type == X.X86_OP_MEM and mv:
            b = nm(d.mem.base) if d.mem.base else ""
            if b and b not in STACK and b != "rip" and not d.mem.index and val(): out.append((d.mem.disp, val()))
    return out


def start(n):
    global MEMBER
    MEMBER = n; inl.init()


def members(code, va):
    md = inl.MD; md.detail = True
    c = collections.Counter()
    for i in md.disasm(code, va):
        for o in i.operands:
            if o.type == X.X86_OP_MEM and o.mem.base and not o.mem.index and i.reg_name(o.mem.base) not in STACK + ("rip",) and o.mem.disp >= MEMBER: c[o.mem.disp] += 1
    return c


def fields(c):
    d = collections.defaultdict(set)
    for y, v in c: d[y].add(v)
    return {y: min(v) for y, v in d.items() if len(v) == 1}


def one(t):
    obj, rows = t
    if not os.path.exists(obj): return []
    o, out = inl.BM.Obj(obj), []
    for va, size, sym, unit, st in rows:
        si = o.by_name.get(sym)
        if si is None or o.syms[si][2] <= 0: continue
        if MEMBER:
            a, b = members(bytes(o.function(si)[0]), 0), members(inl.EXE.read(va, size), va)
            x, y = sorted(k for k in a if k not in b), sorted(k for k in b if k not in a)
            if x and y: out.append((True, va, unit, st, sym, [(k, ("*", a[k])) for k in x], [(k, ("*", b[k])) for k in y]))
            continue
        A = collections.Counter(stores(bytes(o.function(si)[0]), 0, None))
        B = collections.Counter(stores(inl.EXE.read(va, size), va, None))
        a, b = A - B, B - A
        fa, fb = fields(a), fields(b)
        same = [y for y in fa if y in fb and y >= 0]      # one value each, and another one
        if same or (a and b): out.append((bool(same), va, unit, st, sym, sorted((y, fa[y]) for y in same) or sorted(a), sorted((y, fb[y]) for y in same) or sorted(b)))
    return out


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--all", action="store_true"); ap.add_argument("--obj", default=os.path.join(gp.BUILD, "obj")); ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--member", type=lambda v: int(v, 0), default=0)
    a = ap.parse_args()
    d = collections.defaultdict(list)
    for ln in open(os.path.join(gp.PROGRESS, "status.tsv")):
        if ln[0] == "#": continue
        va, unit, st, size, sym = ln.rstrip("\n").split("\t")
        if st in ("near", "miss"): d[os.path.join(a.obj, unit[:-4].replace("/", "~") + ".obj")].append((int(va, 16), int(size), sym, unit, st))
    f = lambda p: " ".join("+%x=%s%x" % (y, k if k != "k" else "", v) for y, (k, v) in p)
    n = 0
    with cf.ProcessPoolExecutor(a.j, initializer=start, initargs=(a.member,)) as mp:
        for res in mp.map(one, sorted(d.items()), chunksize=4):
            for same, va, unit, st, sym, x, y in res:
                if same or a.all: n += 1; print("%x\t%s\t%s\t%s\n   ours  %s\n   image %s" % (va, unit, st, sym, f(x)[:300], f(y)[:300]))
    print(n, "functions")


if __name__ == "__main__": main()
