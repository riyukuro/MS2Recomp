#!/usr/bin/env python3
"""lockstep.py OBJDIR STATUS VA ... : a second, simpler proof for functions that differ only in registers and places in the frame.

The two codes are walked side by side.  At every pair of places a relation says which register of the image holds the same
value as which register of ours, and one map, the same for the whole function, says which byte of the image's frame is which
byte of ours.  An instruction has to be the same one, with related operands; what it writes is related afterwards.  Because
the frame map never changes, whoever writes into the frame through a pointer writes into the same variable on both sides:
nothing has to be assumed about who keeps the address of a local.  What has to hold for that: the map keeps the bytes of one
object together.  The object behind an address that is handed out is followed to the place where the distance between the two
frames changes; answer "EQUAL" lists the objects where such a place follows, with the room each has in both frames.

Equal: EQUAL and what is left to say; anything else: STOP with the place where the walk ended (that proves nothing).
"""
import re
import sys

import capstone.x86 as x86

import proveq as P
from symx import C

SUBREG = {}
for r in "abcd":
    for n in (r + "l", r + "h", r + "x", "e" + r + "x"):
        SUBREG[n] = "r" + r + "x"
for r in ("si", "di", "bp", "sp"):
    for n in (r + "l", r, "e" + r):
        SUBREG[n] = "r" + r
for k in range(8, 16):
    for t in "bwd":
        SUBREG["r%d%s" % (k, t)] = "r%d" % k
ARG = ("rcx", "rdx", "r8", "r9", "xmm0", "xmm1", "xmm2", "xmm3")
VOLA = ARG + ("rax", "r10", "r11", "xmm4", "xmm5")
SAVED = ("rbx", "rbp", "rsi", "rdi", "r12", "r13", "r14", "r15") + tuple("xmm%d" % k for k in range(6, 16))
COMM = {"add", "and", "or", "xor", "imul", "test", "addss", "addsd", "mulss", "mulsd", "addps", "mulps", "paddd", "pand", "por", "pxor", "andps", "orps", "xorps", "paddq"}
MIRROR = {"e": "e", "ne": "ne", "a": "b", "b": "a", "ae": "be", "be": "ae", "g": "l", "l": "g", "ge": "le", "le": "ge", "p": "p", "np": "np"}
NEG = {"e": "ne", "ne": "e", "a": "be", "be": "a", "b": "ae", "ae": "b", "g": "le", "le": "g", "l": "ge", "ge": "l", "p": "np", "np": "p", "s": "ns", "ns": "s", "o": "no", "no": "o"}
MOVES = {"mov", "movaps", "movups", "movapd", "movdqa", "movdqu"}


class Stop(Exception):
    pass


class St:
    """relation: {(register of A, register of B): bits}, frame addresses: per side {register: offset}, flags: None, 1, -1 (operands turned round)"""

    def __init__(self, R, F, fl):
        self.R, self.F, self.fl = R, F, fl

    def copy(self):
        return St(dict(self.R), (dict(self.F[0]), dict(self.F[1])), self.fl)

    def meet(self, o, same):
        R = {k: min(v, o.R[k]) for k, v in self.R.items() if k in o.R}
        F = tuple({k: v for k, v in x.items() if y.get(k) == v} for x, y in zip(self.F, o.F))
        for x, a in self.F[0].items():              # different objects, but on both sides the ones that belong together
            for y, b in self.F[1].items():
                c, d = o.F[0].get(x), o.F[1].get(y)
                if x not in F[0] and y not in F[1] and same.get(a) == b and (c is not None and d is not None and same.get(c) == d or o.R.get((x, y), 0) == 64):
                    R[(x, y)] = 64
        for (x, y), v in self.R.items():
            c, d = o.F[0].get(x), o.F[1].get(y)
            if v == 64 and c is not None and d is not None and same.get(c) == d:
                R[(x, y)] = 64
        n = St(R, F, self.fl if self.fl == o.fl else None)
        return n, n.R != self.R or n.F != self.F or n.fl != self.fl


def writes(m, o):
    """the first operand is only written"""
    if m == "imul":
        return len(o) == 3
    return m[:3] in ("mov", "lea", "set", "cvt", "pop") or m[:4] == "sqrt" or m == "pshufd"


class Lock:
    def __init__(self, W, q):
        self.W, self.q = W, q
        self.map, self.inv, self.given, self.say = {}, {}, {}, set()
        self.states = {}

    # -------------------------------------------------- frame
    def slot(self, a, b, n, at):
        if a != b and max(a, b) + n > 0x28:
            raise Stop("%s: another parameter, sp%+x | sp%+x" % (at, a, b))
        for k in range(n):
            if self.map.setdefault(a + k, b + k) != b + k or self.inv.setdefault(b + k, a + k) != a + k:
                raise Stop("%s: the frame place sp%+x | sp%+x is another variable elsewhere" % (at, a, b))

    # -------------------------------------------------- operands
    def reg(self, i, r):
        n = i.reg_name(r)
        return SUBREG.get(n, n)

    def value(self, s, x, y, bits, at):
        """do register x of A and y of B hold the same value"""
        fa, fb = s.F[0].get(x), s.F[1].get(y)
        if (fa is None) != (fb is None):
            return False
        if fa is not None:
            self.given.setdefault((fa, fb), at)
            self.slot(fa, fb, 1, at)
            return True
        return s.R.get((x, y), 0) >= bits

    def mem(self, s, i, p, j, r, n, at, address=False):
        """the same place in memory"""
        a, b = p.mem, r.mem
        ab, ai, bb, bi = (self.reg(k, x) if x else None for k, x in ((i, a.base), (i, a.index), (j, b.base), (j, b.index)))
        if i.reg_name(a.segment) != j.reg_name(b.segment):
            return False
        if ab == "rip" or bb == "rip":
            if ab != bb or ai or bi:
                return False
            u, v = i.address + i.size + a.disp, j.address + j.size + b.disp
            if self.q.same(C(u, 64), C(v, 64)):
                return True
            m, w = (None, None) if address else (self.W.rom(u, n), self.W.rom(v, n))
            return m is not None and m == w
        fa, fb = s.F[0].get(ab), s.F[1].get(bb)
        if a.scale == 1 and ai and fa is None and s.F[0].get(ai) is not None:
            ab, ai, fa = ai, ab, s.F[0][ai]
        if b.scale == 1 and bi and fb is None and s.F[1].get(bi) is not None:
            bb, bi, fb = bi, bb, s.F[1][bi]
        if (fa is None) != (fb is None) or bool(ai) != bool(bi) or ai and a.scale != b.scale:
            return False
        if fa is not None:
            if ai and not self.value(s, ai, bi, 64, at):
                return False
            self.slot(fa + a.disp, fb + b.disp, 1 if ai or address else n, at)
            if ai or address:
                self.given.setdefault((fa + a.disp, fb + b.disp), at)
            return True
        if a.disp != b.disp:
            return False
        if bool(ab) != bool(bb):
            return False
        ok = lambda x, y: x is None or self.value(s, x, y, 64, at)
        return ok(ab, bb) and ok(ai, bi) or bool(ai) and a.scale == 1 and ok(ab, bi) and ok(ai, bb)

    def imm(self, u, v):
        if 0x7e000000 <= v < 0x7f000000:            # place of a thread's variable
            return self.q.same(C(u, 64), C(v, 64)) or u - (v & 0xffff) == next((self.q.bind.get(k) for k, z in self.q.fk.items() if k[0] == "tls" and z == v & ~0xffff), None)
        return u == v or u & (1 << 64) - 1 >= P.IB and v & (1 << 64) - 1 >= P.IB and self.q.same(C(u & (1 << 64) - 1, 64), C(v & (1 << 64) - 1, 64))

    # -------------------------------------------------- one step
    def put(self, s, x, y, bits, whole):
        old = s.R.get((x, y), 0)
        s.R = {k: v for k, v in s.R.items() if k[0] != x and k[1] != y}
        s.F[0].pop(x, None)
        s.F[1].pop(y, None)
        s.R[(x, y)] = bits if whole else max(old, bits) if old >= bits or bits >= old else old

    def drop(self, s, side, x):
        s.R = {k: v for k, v in s.R.items() if k[side] != x}
        s.F[side].pop(x, None)

    def alone(self, s, side, i):
        """an instruction only one side has: a copy between registers, or one that does nothing"""
        m, o = i.mnemonic, i.operands
        if m == "nop" or m == "xchg" and i.op_str in ("ax, ax", "eax, eax"):
            return True
        if m in MOVES and len(o) == 2 and o[0].type == o[1].type == x86.X86_OP_REG and o[0].size in (4, 8, 16):
            d, e = self.reg(i, o[0].reg), self.reg(i, o[1].reg)
            if d == e:
                return o[0].size != 4
            if "rsp" in (d, e) or (d[0] == "x") != (e[0] == "x"):
                return False
            f = s.F[side].get(e)
            new = {(d, k[1]) if side == 0 else (k[0], d): min(v, 32) if o[0].size == 4 else v for k, v in s.R.items() if k[side] == e}
            self.drop(s, side, d)
            s.R.update(new)
            if f is not None and o[0].size == 8:
                s.F[side][d] = f
            return True
        return False

    def both(self, s, i, j):
        """the same instruction on both sides; False: not the same"""
        at = "%x / %x" % (i.address, j.address)
        m = i.mnemonic
        if m != j.mnemonic and not (m in MOVES and j.mnemonic in MOVES and m[:4] == j.mnemonic[:4]):
            return False
        o, w = i.operands, j.operands
        if len(o) != len(w) or any(x.type != y.type or x.size != y.size for x, y in zip(o, w)):
            return False
        R_, I_, M_ = x86.X86_OP_REG, x86.X86_OP_IMM, x86.X86_OP_MEM
        if m in ("push", "pop"):
            if o[0].type != R_:
                return False
            x, y = self.reg(i, o[0].reg), self.reg(j, w[0].reg)
            if m == "push":
                for t in 0, 1:
                    s.F[t]["rsp"] -= 8
                if not self.value(s, x, y, 64, at):
                    return False
                self.slot(s.F[0]["rsp"], s.F[1]["rsp"], 8, at)
            else:
                self.slot(s.F[0]["rsp"], s.F[1]["rsp"], 8, at)
                self.put(s, x, y, 64, True)
                for t in 0, 1:
                    s.F[t]["rsp"] += 8
            return True
        if o and o[0].type == R_ and self.reg(i, o[0].reg) == "rsp" or w and w[0].type == R_ and self.reg(j, w[0].reg) == "rsp":
            if m not in ("add", "sub", "lea", "mov"):
                return False
            for t, k, p in ((0, i, o), (1, j, w)):
                if m in ("add", "sub") and p[1].type == I_ and self.reg(k, p[0].reg) == "rsp":
                    s.F[t]["rsp"] += p[1].imm * (1 if m == "add" else -1)
                elif m == "lea" and not p[1].mem.index and self.reg(k, p[1].mem.base) in s.F[t]:
                    s.F[t]["rsp"] = s.F[t][self.reg(k, p[1].mem.base)] + p[1].mem.disp
                elif m == "mov" and p[1].type == R_ and self.reg(k, p[1].reg) in s.F[t]:
                    s.F[t]["rsp"] = s.F[t][self.reg(k, p[1].reg)]
                else:
                    return False
            return True
        if m == "mov" and o[0].type == o[1].type == R_ and o[0].size == 8 and all(self.reg(k, p[1].reg) in s.F[t] for t, k, p in ((0, i, o), (1, j, w))):
            fa, fb = s.F[0][self.reg(i, o[1].reg)], s.F[1][self.reg(j, w[1].reg)]
            x, y = self.reg(i, o[0].reg), self.reg(j, w[0].reg)
            self.drop(s, 0, x)
            self.drop(s, 1, y)
            s.F[0][x], s.F[1][y] = fa, fb
            return True
        if m == "lea":
            fr = [not p[1].mem.index and self.reg(k, p[1].mem.base) in s.F[t] if p[1].mem.base else False for t, k, p in ((0, i, o), (1, j, w))]
            x, y = self.reg(i, o[0].reg), self.reg(j, w[0].reg)
            if all(fr):                             # the address becomes a place only when it is used
                fa, fb = (s.F[t][self.reg(k, p[1].mem.base)] + p[1].mem.disp for t, k, p in ((0, i, o), (1, j, w)))
                self.drop(s, 0, x)
                self.drop(s, 1, y)
                s.F[0][x], s.F[1][y] = fa, fb
                return True
            if any(fr) or not self.mem(s, i, o[1], j, w[1], 8, at, True):
                return False
            if any(s.F[t].get(self.reg(k, z)) is not None for t, k, p in ((0, i, o), (1, j, w)) for z in (p[1].mem.base, p[1].mem.index) if z):
                raise Stop(at + ": frame address with an index put into a register")
            self.put(s, x, y, 64, True)
            return True
        zero = m in ("xor", "sub", "pxor", "xorps", "xorpd") and len(o) == 2 and o[0].type == o[1].type == R_ and o[0].reg == o[1].reg and w[1].type == R_ and w[0].reg == w[1].reg
        if m == "xor" and len(o) == 2 and o[1].type == R_ and self.reg(i, o[1].reg) == "rsp":      # the check of the frame
            if self.reg(j, w[1].reg) != "rsp" or not self.value(s, self.reg(i, o[0].reg), self.reg(j, w[0].reg), 64, at):
                return False
            self.put(s, self.reg(i, o[0].reg), self.reg(j, w[0].reg), 64, True)
            return True
        full = 64
        def need(p):
            if p.size == 16:
                return 32 if re.search(r"ss$|ss2s[id]$|ss2sd$", m) and m not in MOVES else 64 if re.search(r"sd$|sd2s[is]$|q$", m) and m not in MOVES and m[0] != "p" else 128
            return p.size * 8
        def same(p, r):
            if p.type == R_:
                x, y = self.reg(i, p.reg), self.reg(j, r.reg)
                h = i.reg_name(p.reg), j.reg_name(r.reg)
                if any(z in ("ah", "bh", "ch", "dh") for z in h):
                    return h[0][1] == h[1][1] == "h" and self.value(s, x, y, 16, at)
                return self.value(s, x, y, need(p), at)
            if p.type == I_:
                return self.imm(p.imm, r.imm)
            return self.mem(s, i, p, j, r, p.size, at)
        only = m in ("cmp", "test", "comiss", "ucomiss", "comisd", "ucomisd", "bt", "div", "idiv", "mul") or m == "imul" and len(o) == 1
        rd = [k > 0 or not writes(m, o) for k in range(len(o))]
        turned = 1
        if not zero:
            ok = all(same(p, r) for p, r, d in zip(o, w, rd) if d or p.type == M_)
            if not ok and len(o) == 2 and o[0].type == o[1].type == R_ and (m in COMM or m in ("cmp", "comiss", "ucomiss", "comisd", "ucomisd")):
                ok = same(o[0], w[1]) and same(o[1], w[0])
                turned = 1 if m in COMM else -1
            if not ok:
                return False
        # what is read and written without being an operand
        named = {self.reg(i, p.reg) for p in o if p.type == R_} | {self.reg(i, z) for p in o if p.type == M_ for z in (p.mem.base, p.mem.index) if z}
        imp_r, imp_w = [self.reg(i, z) for z in i.regs_read], [self.reg(i, z) for z in i.regs_write]
        for z in imp_r:
            if z not in ("rflags", "rsp", "rip") and not (z in named and m not in ("div", "idiv", "mul", "shl", "shr", "sar", "cdq", "cqo", "cdqe", "cwde")):
                if not self.value(s, z, z, 64 if m in ("cqo",) or i.rex & 8 else 32 if m != "cdqe" else 32, at):
                    return False
        if m[:3] in ("set", "cmo", "adc", "sbb"):
            if s.fl != 1:
                if s.fl == -1 and m[:3] in ("set", "cmo") and re.sub("^set|^cmov", "", m) in ("e", "ne"):
                    pass
                else:
                    return False
        if "rflags" in imp_w or m in ("cmp", "test"):
            s.fl = turned
        for z in imp_w:
            if z not in ("rflags", "rsp", "rip"):
                f = z in s.F[0] or z in s.F[1]
                self.put(s, z, z, 64, True)
                if f:
                    self.drop(s, 0, z)              # moved on inside the frame
                    self.drop(s, 1, z)
        wr = [(p, r) for k, (p, r) in enumerate(zip(o, w)) if p.type == R_ and (k == 0 or "xchg" in m or "xadd" in m) and not only]
        for p, r in wr:
            x, y = self.reg(i, p.reg), self.reg(j, r.reg)
            if p.size in (4, 8):
                self.put(s, x, y, 64, True)
            elif p.size == 16:
                src = o[1] if len(o) > 1 else None
                if m in ("movss", "movsd") and src.type == M_ or m in MOVES or zero or m in ("movd", "movq"):
                    self.put(s, x, y, 128, True)
                elif m.startswith("cvt") or m in ("movss", "movsd", "sqrtss", "sqrtsd") :
                    self.put(s, x, y, 64 if m[-1] == "d" else 32, False)
                else:
                    self.put(s, x, y, need(p), False)
            else:
                self.put(s, x, y, p.size * 8, False)
        return True

    # -------------------------------------------------- calls
    def call(self, s, i, j, jump=False):
        at = "%x / %x" % (i.address, j.address)
        o, w = i.operands[0], j.operands[0]
        t = None
        if o.type != w.type:
            return False
        if o.type == x86.X86_OP_IMM:
            t = self.W.thunk(o.imm)
            if not self.q.same(C(t, 64), C(self.W.thunk(w.imm), 64)):
                return False
        elif o.type == x86.X86_OP_MEM:
            if not self.mem(s, i, o, j, w, 8, at):
                return False
            if i.reg_name(o.mem.base) == "rip":
                t = i.address + i.size + o.mem.disp
        elif not self.value(s, self.reg(i, o.reg), self.reg(j, w.reg), 64, at):
            return False
        n = self.W.iat.get(t) or self.W.name.get(t) if t else None
        g = self.q.sig("imp:" + self.W.iat[t], n) if t in self.W.iat else self.q.sig(t, t) if t else None
        if g and not g[3]:
            l = (["i"] if g[0] else []) + [z[0] for z in g[1]]
            if g[2][0] == "s":
                l.insert(1 if g[0] else 0, "i")
            for k, z in enumerate(l):
                r = ("xmm%d" % k if z == "f" else ARG[k]) if k < 4 else None
                if r is None:
                    self.slot(s.F[0]["rsp"] + 8 * k, s.F[1]["rsp"] + 8 * k, 4, at)
                elif not self.value(s, r, r, 8 if z != "f" else 32, at):
                    raise Stop("call of %s at %s: %s" % (n, at, r))
        else:
            for r in ARG:
                f = [r in self.fresh(s, k, z) for k, z in ((0, i), (1, j))]
                if any(f) and not self.value(s, r, r, 32 if r[0] == "x" else 8, at):
                    if r == "rcx":
                        raise Stop("call at %s: rcx" % at)
                    self.say.add("args: call of %s at %s: %s taken as no argument" % (n or "?", at, r))
            for d in sorted({z for k, y in ((0, i), (1, j)) for z in self.fresh(s, k, y) if isinstance(z, int) and z < 0x60}):
                a, b = s.F[0]["rsp"] + d, s.F[1]["rsp"] + d
                if self.map.get(a, b) != b or self.inv.get(b, a) != a:
                    self.say.add("args: call of %s at %s: the place sp+%x taken as no argument" % (n or "?", at, d))
        ia, ib = self.q.info("A", self.q.va), self.q.info("B", self.q.start)
        u, v = self.q.where(ia, i.address), self.q.where(ib, j.address)
        if u != v and (max(u, v) >= 0):
            self.say.add("eh: call at %s in state %d | %d" % (at, u, v))
        for r in VOLA:
            self.drop(s, 0, r)
            self.drop(s, 1, r)
        s.fl = None
        s.R[("rax", "rax")] = 64
        s.R[("xmm0", "xmm0")] = 128
        for k in range(4):                          # home of the arguments and what lies above
            self.slot(s.F[0]["rsp"] + 8 * k, s.F[1]["rsp"] + 8 * k, 8, at)
        return True

    def fresh(self, s, side, i):
        """argument registers and places over the stack pointer written since the last call on the straight way to here"""
        c = self.code[side]
        k = c[1].get(i.address)
        out = set()
        for z in reversed(c[0][max(0, k - 40):k]):
            if z.mnemonic in ("call", "ret") or z.mnemonic == "jmp":
                break
            p = z.operands[0] if z.operands else None
            if p is not None and p.type == x86.X86_OP_REG and z.mnemonic not in ("cmp", "test", "push", "comiss", "ucomiss", "comisd", "ucomisd"):
                out.add(self.reg(z, p.reg))
            elif p is not None and p.type == x86.X86_OP_MEM and z.reg_name(p.mem.base) == "rsp" and not p.mem.index and p.mem.disp >= 0x20 and z.mnemonic[:3] == "mov":
                out.add(p.mem.disp)                 # maybe an argument in the frame
        return out

    # -------------------------------------------------- the walk
    def run(self, a, b, s0):
        self.code = []
        for s in (a, b):
            self.code.append((s, {i.address: k for k, i in enumerate(s)}))
        todo = [(a[0].address, b[0].address, s0)]
        seen, n = self.states, 0
        while todo:
            x, y, s = todo.pop()
            n += 1
            if n > 60000:
                raise Stop("too many steps")
            k = x, y
            if k in seen:
                m, new = seen[k].meet(s, self.map)
                if not new:
                    continue
                s = m
            seen[k] = s
            s = s.copy()
            i, j = (c[0][c[1][z]] if z in c[1] else None for c, z in zip(self.code, (x, y)))
            if i is None or j is None:
                raise Stop("%x / %x: outside" % (x, y))
            at = "%x / %x: %s %s | %s %s" % (x, y, i.mnemonic, i.op_str, j.mnemonic, j.op_str)
            nx, ny = x + i.size, y + j.size
            if i.mnemonic == "jmp" and i.operands[0].type == x86.X86_OP_IMM and i.operands[0].imm in self.code[0][1]:
                todo.append((i.operands[0].imm, y, s))
                continue
            if j.mnemonic == "jmp" and j.operands[0].type == x86.X86_OP_IMM and j.operands[0].imm in self.code[1][1]:
                todo.append((x, j.operands[0].imm, s))
                continue
            if i.mnemonic == "call" or i.mnemonic == "jmp":
                if j.mnemonic == i.mnemonic and self.call(s, i, j):
                    if i.mnemonic == "call" and not self.ends(i):
                        todo.append((nx, ny, s))
                    elif i.mnemonic == "jmp" and (s.F[0]["rsp"] or s.F[1]["rsp"]):
                        raise Stop(at + ": leaves with another stack pointer")
                    continue
                if j.mnemonic in ("call", "jmp"):
                    raise Stop(at)
            elif i.mnemonic == "ret":
                if j.mnemonic == "ret":
                    if s.F[0]["rsp"] or s.F[1]["rsp"] or any(s.R.get((r, r), 0) < 64 for r in SAVED):
                        raise Stop(at + ": registers of the caller: " + " ".join(r for r in SAVED if s.R.get((r, r), 0) < 64))
                    if not self.void and s.R.get(("rax", "rax"), 0) < 8 and s.R.get(("xmm0", "xmm0"), 0) < 32 and not (s.F[0].get("rax") is not None):
                        self.say.add("result: another value in rax at %x / %x" % (x, y))
                    continue
            elif i.mnemonic[0] == "j":
                if j.mnemonic[0] == "j":
                    c, d = i.mnemonic[1:], j.mnemonic[1:]
                    if s.fl == -1:
                        d = MIRROR.get(d)
                    if s.fl is None or d is None:
                        raise Stop(at + ": flags")
                    ti, tj = i.operands[0].imm, j.operands[0].imm
                    if c == d:
                        todo += [(ti, tj, s), (nx, ny, s.copy())]
                    elif NEG.get(c) == d:
                        todo += [(ti, ny, s), (nx, tj, s.copy())]
                    else:
                        raise Stop(at)
                    continue
            elif i.mnemonic == "int3" and j.mnemonic == "int3":
                continue
            t = s.copy()
            if i.mnemonic[0] != "j" and j.mnemonic[0] != "j" and self.both(t, i, j):
                todo.append((nx, ny, t))
            elif self.alone(s, 0, i):
                todo.append((nx, y, s))
            elif self.alone(s, 1, j):
                todo.append((x, ny, s))
            else:
                raise Stop(at)

    def ends(self, i):
        o = i.operands[0]
        if o.type != x86.X86_OP_IMM:
            t = i.address + i.size + o.mem.disp if o.type == x86.X86_OP_MEM and i.reg_name(o.mem.base) == "rip" else None
            n = self.W.iat.get(t, "") if t else ""
        else:
            n = self.W.name.get(self.W.thunk(o.imm), "")
        return any(z in n for z in P.NORET)

    # -------------------------------------------------- objects
    def objects(self):
        """the places where the distance between the frames changes behind an object whose address is used"""
        d = sorted(self.map.items())
        jumps = [(a, b) for (a, b), (c, e) in zip(d[1:], d) if a - b != c - e]
        inv = sorted(self.inv.items())
        jb = [b for (b, a), (e, c) in zip(inv[1:], inv) if a - b != c - e]
        r = []
        for (a, b), at in sorted(self.given.items()):
            la = min([x - a for x, _ in jumps if x > a] or [None], key=lambda z: z if z is not None else 1 << 30)
            lb = min([y - b for y in jb if y > b] or [None], key=lambda z: z if z is not None else 1 << 30)
            n = min([z for z in (la, lb) if z is not None] or [0])
            if n and a < 0:
                r.append((a, b, n, at))
        return r


def listing(W, q):
    """instructions of both sides"""
    if q.va not in W.lsts:
        W.lsts[q.va] = W.keeps.ins(q.va)[0]
    return W.lsts[q.va], list(W.md.disasm(bytes(W.seg[q.start // P.STEP][1]), q.start))


def fresh(q):
    """what a prover sets up at the start of a round"""
    q.notes = type(q.notes)((k, v) for k, v in q.notes.items() if k[0] in ("data", "name"))
    q.link()
    q.low, q.twins, q.sought, q.inf, q.typ, q.lens, q.gave, q.vals, q.forms = {}, {}, set(), {}, {}, [], {}, {}, {}
    q.out = {"A": set(), "B": set()}
    q.eh, q.plc, q.fs = {"A": q.ehA(), "B": q.ehB()}, {}, None
    q.frd = {"A": set(), "B": set()}


def cleanup(q, L):
    """the clean-up after an exception: the same tree of states, the same calls, objects that belong together"""
    a, b = q.eh["A"], q.eh["B"]
    q.unwinding()
    bad = [t for k, t in q.notes if k == "eh"]
    if bad:
        raise Stop("clean-up: " + bad[0])
    if not a or not b:
        return
    fa, fb = q.fsize("A"), q.fsize("B")
    L.slot(a[3] - fa, b[3] - fb, 8, "the mark for the unwinding")
    for (_, x), (_, y) in zip(a[0], b[0]):
        if x and y:
            u, v = q.places(x), q.places(y)
            if [f[:1] + (f[1][0],) + f[2:3] for f in u] != [f[:1] + (f[1][0],) + f[2:3] for f in v]:
                raise Stop("clean-up at %x: takes other things from the frame" % x)
            for f, g in zip(u, v):
                c, d = f[1], g[1]
                if c[0] == "?" or c[0] == "ld" and c[2:] != d[2:]:
                    raise Stop("clean-up at %x: not followed" % x)
                if c[0] in ("fr", "ld"):
                    L.slot(c[1] - fa, d[1] - fb, c[2] // 8 if c[0] == "ld" else 1, "clean-up at %x" % x)
                    if c[0] == "fr":
                        L.given.setdefault((c[1] - fa, d[1] - fb), "clean-up at %x" % x)


def prove(W, q, tries=200):
    W.lsts = getattr(W, "lsts", {})
    q.todo = {}
    q.end = 1e18
    for _ in range(tries):
        try:
            fresh(q)
            a, b = listing(W, q)
            L = Lock(W, q)
            L.void = re.search(r"@@[A-Z]*X[A-Z@]|^\?\?1", q.name) is not None and "@@YAX" in q.name + "@@YAX" and bool(re.search(r"(QEAA|AEAA|IEAA|UEAA|MEAA|EEAA|YA|SA|QEBA|AEBA|IEBA|UEBA)X", q.name) or q.name[:3] == "??1")
            R = {(r, r): 128 if r[0] == "x" else 64 for r in SAVED + ARG}
            L.run(a, b, St(R, ({"rsp": 0}, {"rsp": 0}), None))
            cleanup(q, L)
            q.settle()
            L.say |= {"%s: %s" % (k, t) for k, t in q.notes if k not in ("data", "name")}      # of the functions it was proved with
            return L, None
        except P.Restart:
            continue
        except Stop as e:
            return L, str(e)
        except (P.Cannot, P.Differs) as e:
            return L, "%s %s" % (type(e).__name__, e)
    return L, "names"


def main():
    O, S, rows = sys.argv[1], sys.argv[2], sys.argv[3:]
    W = P.World(S)
    import os
    if os.environ.get("NAMES"):
        W.learn(os.environ["NAMES"])
    st = {l.split("\t")[0]: l.rstrip("\n").split("\t") for l in open(S, encoding="latin1")}
    for va in rows:
        r = st[va]
        q = P.Prover(W, O + "/" + r[1][:-4].replace("/", "~") + ".obj", int(va, 16), int(r[3]), r[4])
        L, why = prove(W, q)
        z = sorted(L.say) + ["size: object sp%+x | sp%+x has %x bytes (%s)" % x for x in L.objects()] if not why else []
        print(va, "EQUAL" if not why else "STOP", why or "%d pairs, %d bytes of the frame" % (len(L.states), len(L.map)), *("\n     " + t for t in z))


if __name__ == "__main__":
    main()
