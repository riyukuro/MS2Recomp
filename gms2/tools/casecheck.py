#!/usr/bin/env python3
"""Do the switches and jumps of the functions that are not equal yet go to the same code as in the image?

    casecheck.py [--build DIR] [--status F] [--state near[,miss]] [--out F] [--jobs N] [VA ...]

Both bodies are disassembled. A switch is a run of compares of one register with constants (cmp/sub/dec/test + je, also as a
tree) that may end in a jump table; it gives a map case value -> first instruction of the case. The two bodies are paired
instruction by instruction, calls by the address of the callee, and each value's code in the image is compared with ours.

Output, one line per value: unit, va, symbol, kind, case value, address in the image, offset in our object, first calls of both
(v18 = a virtual call at offset 18).
  target   the value goes to code that stands somewhere else in our function
  extra    the image has a case for the value, ours takes the default
  lacking  ours has a case for the value, the image takes the default
  unsure   the code of the case is too different to be paired
  jump     no switch: a paired conditional jump goes to other code (the case column holds the address of the jump)
  unpaired a whole switch of the image without a like one in ours (the case column holds the number of values)
A finding is a place to read, not yet an error: shared exits and moved blocks give findings with the same meaning.
Jump rows are hints only: most come from inverted conditions, shared exits, loop helpers and calls that one side expands.
The objects read can be older than the source, so look at the source first.
"""
import argparse
import collections
import concurrent.futures as cf
import difflib
import os
import re
import struct

import capstone

import gmatch as gm
import gpaths as gp

FAM = {}
for a in "abcd": FAM.update({"r%sx" % a: a, "e%sx" % a: a, "%sx" % a: a, "%sl" % a: a})
for a in ("si", "di", "bp"): FAM.update({"r" + a: a, "e" + a: a, a: a, a + "l": a})
for a in range(8, 16): FAM.update({"r%d%s" % (a, s): "r%d" % a for s in ("", "d", "w", "b")})
REG = re.compile(r"\b(%s|xmm\d+)\b" % "|".join(sorted(FAM, key=len, reverse=True)))


INV = {a: b for x, y in ("e ne".split(), "l ge".split(), "g le".split(), "b ae".split(), "a be".split(), "s ns".split(), "p np".split())
       for a, b in (("j" + x, "j" + y), ("j" + y, "j" + x))}


def init():
    global BM, EXE, MD
    from objnames import BM
    BM.load_symbols(gm.SYMS)
    EXE = BM.Exe(gp.GEXE)
    BM.CUR_EXE = EXE
    MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)


def thunk(va):
    for _ in range(3):
        b = EXE.read(va, 5)
        if not b or b[0] != 0xE9: break
        va += 5 + struct.unpack("<i", b[1:])[0]
    return va


def num(s):
    s = s.strip()
    try: return int(s, 16) if "0x" in s else int(s)
    except ValueError: return None


class Body:
    """One function: instructions, their index by offset, the callee of each call, a word per instruction."""

    def __init__(self, data, callee, rva):
        self.data, self.rva = data, rva
        self.ins = list(MD.disasm(data, 0)); self.tables = {}
        end = len(data)
        for k, i in enumerate(self.ins):
            if i.mnemonic == "jmp" and i.op_str in FAM:
                t = self.table(k)
                if t: self.tables[k] = t; end = min(end, t[2])
        self.ins = [i for i in self.ins if i.address < end]
        self.at = {i.address: k for k, i in enumerate(self.ins)}
        self.call = {}
        for k, i in enumerate(self.ins):
            if i.mnemonic in ("call", "jmp") and i.bytes[0] in (0xE8, 0xE9): self.call[k] = callee(i)
        self.word = [self.norm(k) for k in range(len(self.ins))]

    def norm(self, k):
        i = self.ins[k]; m, op = i.mnemonic, i.op_str
        if k in self.call and (m == "call" or self.goto(k) is None): return "call %s" % (self.call[k],)
        if m[0] == "j": return "j" if m != "jmp" else "jmp"
        op = re.sub(r"\[r[sb]p[^\]]*\]", "S", op); op = re.sub(r"\[rip[^\]]*\]", "G", op)
        return m + " " + REG.sub("R", op)

    def goto(self, k):
        i = self.ins[k]
        return self.at.get(int(i.op_str, 16)) if i.op_str.startswith("0x") else None

    def follow(self, k):
        for _ in range(6):
            if k is None or k >= len(self.ins): return k
            if self.ins[k].mnemonic == "nop": k += 1; continue
            if self.ins[k].mnemonic != "jmp": return k
            t = self.goto(k)
            if t is None: return k
            k = t
        return k

    def table(self, k):
        """jmp reg behind a table load -> (register of the index, [offset per value], offset of the first table)."""
        load = byte = None; reg = FAM[self.ins[k].op_str]
        for i in reversed(self.ins[max(0, k - 12):k]):
            m = re.match(r"(\w+), (?:dword ptr |byte ptr )?\[(\w+) \+ (\w+?)(\*4)? \+ (0x[0-9a-f]+)\]$", i.op_str)
            if not m: continue
            d = int(m[5], 16) - self.rva
            if not 0 < d < len(self.data) + 16: continue
            if load is None and i.mnemonic == "mov" and m[4] and FAM.get(m[1]) == reg: load = (FAM.get(m[3]), d)
            elif load and i.mnemonic == "movzx" and not m[4]:
                byte = ((FAM.get(m[3]), FAM.get(m[2])), d); break
        if load is None: return None
        n = None; regs = set(byte[0]) if byte else {load[0]}
        for j in range(k - 1, max(0, k - 14), -1):
            i = self.ins[j]
            if i.mnemonic in ("ja", "jae"):
                c = next((c for c in reversed(self.ins[max(0, j - 3):j]) if c.mnemonic == "cmp"), None)
                v = num(c.op_str.split(",")[1]) if c else None
                if v is not None: n = v + (i.mnemonic == "ja"); regs = {FAM.get(c.op_str.split(",")[0])}
                break
        if n is None or n > 2000: return None
        out = []
        for v in range(n):
            x = v
            if byte:
                if byte[1] + v >= len(self.data): return None
                x = self.data[byte[1] + v]
            if load[1] + 4 * x + 4 > len(self.data): return None
            out.append(struct.unpack_from("<I", self.data, load[1] + 4 * x)[0] - self.rva)
        return regs, out, min(load[1], byte[1] if byte else load[1])

    def switch(self, k0, seen):
        """The compares from instruction k0 on -> {value: instruction of the case}, default instruction."""
        i = self.ins[k0]; r = FAM.get(i.op_str.split(",")[0]); bias0 = 0
        if i.mnemonic == "lea":
            m = re.match(r"\w+, \[(\w+) ([+-]) (0x[0-9a-f]+|\d+)\]$", i.op_str)
            if not m or m[1] not in FAM: return None
            bias0 = num(m[3]) * (1 if m[2] == "-" else -1)
            cases, work, dflt, steps, k0 = {}, [(k0 + 1, bias0, None, 0)], None, 0, k0
        else: cases, work, dflt, steps = {}, [(k0, 0, None, 0)], None, 0
        if r is None: return None
        while work and steps < 600:
            k, bias, last, idle = work.pop(0)
            while k is not None and k < len(self.ins) and steps < 600:
                steps += 1; i = self.ins[k]; m = i.mnemonic; op = i.op_str.split(", "); f = FAM.get(op[0])
                if k in self.tables:
                    for v, off in enumerate(self.tables[k][1]):
                        t = self.at.get(off)
                        if t is not None: cases.setdefault(v + bias, self.follow(t))
                    seen.add(k); break
                if m == "jmp":
                    if self.goto(k) is None: dflt = k if dflt is None else dflt; break
                    k = self.goto(k); continue
                if m in ("cmp", "sub", "add") and f == r and num(op[1]) is not None:
                    v = num(op[1]); seen.add(k); idle = 0
                    if m == "cmp": last = v
                    else: bias += v if m == "sub" else -v; last = 0
                elif m == "dec" and f == r: seen.add(k); bias += 1; last = 0; idle = 0
                elif m == "test" and op[0] == op[1] and f == r: seen.add(k); last = 0; idle = 0
                elif m in ("je", "jne") and last is not None:
                    t = self.goto(k)
                    if t is None: break
                    if m == "je": cases.setdefault(last + bias, self.follow(t)); k += 1; continue
                    cases.setdefault(last + bias, self.follow(k + 1)); k = t; continue
                elif m[0] == "j" and last is not None:
                    t = self.goto(k)
                    if t is None: break
                    if self.compares(t, r): work.append((t, bias, last, 0))
                    elif dflt is None: dflt = self.follow(t)
                elif self.pure(i, r) and idle < 6: idle += 1
                else: dflt = self.follow(k - idle); break
                k += 1
        return cases, dflt

    def pure(self, i, r):
        op = i.op_str.split(", ")
        return i.mnemonic in ("mov", "lea", "movsxd", "movzx", "movaps", "nop", "xor", "cdqe") and "ptr" not in op[0] and FAM.get(op[0]) != r

    def compares(self, k, r):
        for i in self.ins[k:k + 4]:
            if i.mnemonic in ("cmp", "sub", "add", "dec", "test") and FAM.get(i.op_str.split(", ")[0]) == r: return True
            if i.mnemonic[0] == "j" or i.mnemonic in ("call", "ret"): return False
        return False

    def switches(self, seen=None):
        seen, out = set() if seen is None else seen, []
        for k, i in enumerate(self.ins):
            if k in seen or i.mnemonic not in ("cmp", "sub", "dec", "test", "lea"): continue
            s = self.switch(k, seen)
            if s and len(s[0]) > 2: out.append((k, s[0], s[1]))
        return out

    def words(self, k, n=14):
        """The words of the code from k on, jumps followed."""
        out = []
        for _ in range(4 * n):
            if k is None or k >= len(self.ins) or len(out) >= n: break
            i = self.ins[k]
            if i.mnemonic == "jmp" and self.goto(k) is not None: k = self.goto(k); continue
            out.append(self.word[k])
            if i.mnemonic in ("ret", "jmp"): break
            k += 1
        return out

    def leaves(self, k):
        """Does the code from k on return without a call?"""
        for i in self.ins[k:k + 25]:
            if i.mnemonic == "ret": return True
            if i.mnemonic == "call": return False
        return False

    def calls(self, k, n=3):
        out = []
        while k is not None and k < len(self.ins) and len(out) < n:
            i = self.ins[k]
            if i.mnemonic == "jmp" and self.goto(k) is not None and self.goto(k) > k: k = self.goto(k); continue
            if k in self.call: out.append(str(self.call[k]))
            elif i.mnemonic == "call" and "rip" not in i.op_str: out.append("v" + (i.op_str.split(" + ")[-1][:-1] if "+" in i.op_str else "0"))
            if i.mnemonic in ("ret", "jmp"): break
            k += 1
        return ",".join(out) or "-"


def other(X, Y, m, tx, ty):
    """The code at tx of X and at ty of Y: None = the same, else a kind."""
    a, b = X.words(tx), Y.words(ty)
    if a == b or m.get(tx) == ty: return None
    r = difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
    near = next((m[tx + d] - d for d in range(10) if tx + d in m), None)
    if near is not None and abs(near - ty) <= (6 if tx not in m else 0): return None
    there = difflib.SequenceMatcher(None, a, Y.words(near), autojunk=False).ratio() if near is not None and near >= 0 else 0
    if there <= r and r > (0.9 if len(a) < 14 else 0.7): return None
    return "target" if there > r else "unsure"


def jumps(X, Y, m, skip):
    """Paired conditional jumps that go to other code (reference count and lock jumps left out)."""
    out = []
    for k, q in sorted(m.items()):
        a, b = X.ins[k].mnemonic, Y.ins[q].mnemonic
        if a[0] != "j" or a == "jmp" or b[0] != "j" or k in skip or b not in (a, INV.get(a)): continue
        tx, ty = X.goto(k), Y.goto(q)
        if tx is None or ty is None or k + 1 >= len(X.ins) or q + 1 >= len(Y.ins): continue
        near = " ".join(i.mnemonic + i.op_str for i in X.ins[max(0, k - 3):k + 4])
        if "xadd" in near or "lock" in near: continue
        if a != b: ty = q + 1
        tx, ty = X.follow(tx), Y.follow(ty)
        if tx is None or ty is None or tx >= len(X.ins) or ty >= len(Y.ins): continue
        kind = other(X, Y, m, tx, ty)
        if kind != "target": continue
        e = m.get(tx, ty)
        if not any(i.mnemonic == "call" for i in Y.ins[min(e, ty):max(e, ty)]): continue
        if X.leaves(tx) and Y.leaves(ty): continue
        out.append(("jump", X.ins[k].address, X.ins[tx].address, Y.ins[ty].address, X.calls(tx), Y.calls(ty)))
    return out


def compare(X, Y):
    m, seen = {}, set()
    for a, b, n in difflib.SequenceMatcher(None, X.word, Y.word, autojunk=False).get_matching_blocks():
        for j in range(n): m[a + j] = b + j
    ys, out, used = Y.switches(), [], set()
    for k, cx, dx in X.switches(seen):
        best = None
        for n, (q, cy, dy) in enumerate(ys):
            if n in used: continue
            same = len(cx.keys() & cy.keys()) / len(cx.keys() | cy.keys())
            hit = sum(m.get(t) == cy.get(v) for v, t in cx.items() if v in cy)
            score = same + hit / len(cx) + (0.5 if m.get(k) == q else 0)
            if same >= 0.4 and (best is None or score > best[0]): best = (score, n)
        if best is None: out.append(("unpaired", len(cx), X.ins[k].address, 0, "values " + " ".join("%x" % v for v in sorted(cx)[:12]), "")); continue
        used.add(best[1]); _, cy, dy = ys[best[1]]
        for v in sorted(cx.keys() | cy.keys()):
            tx, ty = cx.get(v, dx), cy.get(v, dy)
            if tx is None or ty is None: continue
            kind = other(X, Y, m, tx, ty)
            if kind is None: continue
            if v not in cy: kind = "extra"
            if v not in cx: kind = "lacking"
            out.append((kind, v, X.ins[tx].address, Y.ins[ty].address, X.calls(tx), Y.calls(ty)))
    return out + jumps(X, Y, m, seen)


def one(t):
    path, rows = t
    out, n = [], collections.Counter()
    if not os.path.exists(path): return out, n
    o = BM.Obj(path)
    for va, sym, unit, size in rows:
        si = o.by_name.get(sym)
        if si is None or o.syms[si][2] <= 0: n["not in the object"] += 1; continue
        data, fields = o.function(si)[:2]; data = bytearray(data); names = {}
        for off, ln, name, ty, inner, tsi in fields:
            if inner is not None and off + 4 <= len(data): struct.pack_into("<I", data, off, inner)
            names[off] = name
        def ours(i):
            name = names.get(i.address + 1); w = BM.SYMBOLS.get(name)
            if name is None: return "?"
            return name if w is None else "%x" % thunk(w if isinstance(w, int) else min(w))
        try:
            X = Body(EXE.read(va, size), lambda i: "%x" % thunk((va + int(i.op_str, 16)) & (1 << 64) - 1), va - EXE.base)
            Y = Body(bytes(data), ours, 0)
            if max(len(X.ins), len(Y.ins)) > 9000: n["too long"] += 1; continue
            r = compare(X, Y); n["compared"] += 1; n["switches"] += len(X.switches())
        except Exception as e: n["error"] += 1; out.append((unit, va, sym, "error", 0, 0, 0, repr(e)[:80], "")); continue
        out += [(unit, va, sym, kind, v if kind != "jump" else va + v, va + a, b, ca, cb) for kind, v, a, b, ca, cb in r]
    return out, n


def main():
    ap = argparse.ArgumentParser(); ap.add_argument("--build", default=gp.BUILD); ap.add_argument("--out")
    ap.add_argument("--status", default=os.path.join(gp.PROGRESS, "status.tsv")); ap.add_argument("--state", default="near")
    ap.add_argument("--jobs", type=int, default=4); ap.add_argument("va", nargs="*"); a = ap.parse_args()
    want, d = {int(v, 16) for v in a.va}, collections.defaultdict(list)
    for ln in open(a.status):
        if ln[0] == "#": continue
        va, unit, st, size, sym = ln.rstrip("\n").split("\t")
        if int(va, 16) in want or not want and st in a.state.split(","):
            d[os.path.join(a.build, "obj", unit[:-4].replace("/", "~") + ".obj")].append((int(va, 16), sym, unit, int(size)))
    out, n = [], collections.Counter()
    with cf.ProcessPoolExecutor(a.jobs, initializer=init) as mp:
        for r, c in mp.map(one, sorted(d.items())): out += r; n += c
    text = "#unit\tva\tsymbol\tkind\tcase\timage target\tour target\timage calls\tour calls\n" + "".join(
        "%s\t%x\t%s\t%s\t%#x\t%x\t+%#x\t%s\t%s\n" % r for r in sorted(out))
    if a.out: open(a.out, "w").write(text)
    else: print(text, end="")
    print("%s; findings %s in %d functions" % (dict(n), dict(collections.Counter(r[3] for r in out)), len({r[1] for r in out})))


if __name__ == "__main__":
    main()
