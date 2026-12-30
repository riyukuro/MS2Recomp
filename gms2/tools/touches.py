"""What does a function do with the bytes behind an address it is given?  proveq.py asks this for objects in a frame.

Touches(world).ask(address, argument number) follows the argument through the code of the image and through every function
it is handed on to, and answers (read, wrote, end) or None when something is not followed:

  read   the bytes that may be read before the function has written them (bit k: the byte k behind the address)
  wrote  the bytes that every way to the end has written
  end    no byte at or behind this one is touched

Not followed, and so no answer: the address put into memory outside the function's own frame, an index on it, a call through
a register or a vtable that may get it, an import that is not on the list, too much code.
"""
import re

import capstone.x86 as x86

from keeps import ARGR, SUB, VOL

ALL = (1 << 4096) - 1
CSTR = re.compile(r"(imp:)?\?(\?[0-9A-Z_]|\w+@)\?\$C(Simple)?StringT@")
TAKES = {"EnterCriticalSection": 1, "LeaveCriticalSection": 1, "DeleteCriticalSection": 1, "_CxxThrowException": 2, "free": 1, "_o_free": 1, "malloc": 1,
         "_o_malloc": 1, "GetTickCount": 0, "timeGetTime": 0, "GetCurrentThreadId": 0, "rand": 0, "_o_rand": 0, "??3@YAXPEAX@Z": 1, "??2@YAPEAX_K@Z": 1,
         "??3@YAXPEAX_K@Z": 2, "SysFreeString": 1, "_invalid_parameter_noinfo_noreturn": 0, "_invalid_parameter_noinfo": 0}
MATH = re.compile(r"(_o_)?_?(cei|floo|fabs|a?sin|a?cos|a?tan|sqrt|log|exp|pow|fmod|round|to(low|upp)er|is\w+)\w*$")
NOCHANGE = ("cmp", "test", "nop", "comiss", "ucomiss", "comisd", "ucomisd", "bt", "prefetcht0")


class Lost(Exception):
    pass


def bits(o, n):
    if o < 0:
        raise Lost("before the object")
    return ((1 << n) - 1) << o


class Touches:
    def __init__(self, keeps, deep=10):
        self.K, self.W, self.deep, self.memo = keeps, keeps.W, deep, {}
        self.used = set()

    def ask(self, a, k):
        try:
            return self.fn(self.W.thunk(a), k, 0)[:3]
        except Lost as e:
            self.why = str(e)
            return None

    def fn(self, a, k, d):
        """(read, wrote, end, offset that comes back in rax or None)"""
        key = a, k
        if key not in self.memo:
            if d > self.deep:
                raise Lost("too deep")
            guess = 0, ALL, 0, None                 # a function that calls itself: better and better guesses of what it does
            for _ in range(6):
                old = dict(self.memo)
                self.memo[key], self.used = guess, self.used - {key}
                try:
                    x = self.run(a, k, d)
                except Lost as e:
                    x = e
                if isinstance(x, Lost) or key not in self.used or x == guess:
                    break
                self.memo, guess = old, x
            else:
                x = Lost("calls itself")
            self.memo[key] = x
        else:
            self.used.add(key)
        x = self.memo[key]
        if isinstance(x, Lost):
            raise x
        return x

    def lib(self, n, k):
        """a function of the libraries: CStringT has one pointer in it"""
        if CSTR.match(n):
            if k == 0 and "@@QE" in n or k and re.search(r"@AEBV01@|@AEBV\?\$CS", n):
                b = bits(0, 8)
                make = k == 0 and re.match(r"(imp:)?\?\?0", n)
                return 0 if make else b, b if make else 0, 8, 0 if k == 0 and re.match(r"(imp:)?\?\?[0Y4]", n) else None
        raise Lost("the import %s gets it" % n[:50])

    def run(self, a, k0, d):
        l, at = self.K.ins(a)
        if not l:
            raise Lost("no code at %x" % a)
        first = {"rsp": ("s", 0)}
        slots = {}
        if k0 < 4:
            first[ARGR[k0]] = ("p", 0)
        else:
            slots[8 + 8 * k0] = ("p", 0)
        state = {0: (first, slots, 0)}
        todo, read, ends, back, top = [0], 0, None, set(), 0

        def merge(k, r, s, w):
            if k not in state:
                state[k] = dict(r), dict(s), w
                todo.append(k)
                return
            R, S, V = state[k]
            ch = False
            for X, x in ((R, r), (S, s)):
                for q in set(X) | set(x):
                    u, v = X.get(q), x.get(q)
                    if u != v and u != "?":
                        t = "?" if "p" in (u or "-")[0] + (v or "-")[0] or v == "?" else None
                        if t is None and u is not None and u[0] == "s" or t:
                            t = "?"
                        if t != u:
                            X[q] = t
                            ch = True
            if V & w != V:
                V, ch = V & w, True
            state[k] = R, S, V
            if ch and k not in todo:
                todo.append(k)

        steps = 0
        while todo:
            k = todo.pop()
            r, s, w = state[k]
            r, s = dict(r), dict(s)
            while True:
                steps += 1
                if steps > 40000:
                    raise Lost("too many ways in %x" % a)
                if k >= len(l):
                    raise Lost("runs out of %x" % a)
                i = l[k]
                o, mn = i.operands, i.mnemonic.split()[-1]
                rn = lambda x: SUB.get(i.reg_name(x), i.reg_name(x))

                def addr(q):
                    b = r.get(rn(q.mem.base)) if q.mem.base else None
                    x = r.get(rn(q.mem.index)) if q.mem.index else None
                    if x is not None or b is not None and (q.mem.index or b == "?"):
                        if "?" in (b, x) or "p" in (b and b[0], x and x[0]):
                            raise Lost("an index at %x" % i.address)
                        return "?"
                    return b and (b[0], b[1] + q.mem.disp)

                def access(q, rd, wr):
                    nonlocal read, w, top
                    v = addr(q)
                    if v == "?":                    # somewhere in the own frame
                        if rd and any(x is not None for x in s.values()) and q.size >= 8:
                            return "?"
                        return None
                    if v is None:
                        return None
                    if v[0] == "p":
                        b = bits(v[1], q.size)
                        top = max(top, v[1] + q.size)
                        if rd:
                            read |= b & ~w
                        if wr:
                            w |= b
                        return None
                    if rd:
                        if q.size == 8:
                            u = s.get(v[1])
                            if u is None and any(x in s for x in range(v[1] - 7, v[1] + 8)):
                                raise Lost("a part of it at %x" % i.address)
                            return u
                        if q.size > 8 and any(x in s for x in range(v[1] - 7, v[1] + q.size)):
                            raise Lost("copied at %x" % i.address)
                    return None

                def put(q, v):
                    t = addr(q)
                    if v is not None and (v == "?" or v[0] == "p"):
                        if t is None or t == "?" or t[0] != "s" or q.size != 8:
                            raise Lost("stored at %x" % i.address)
                    elif v is not None and (t is None or t == "?" or t[0] == "p"):
                        v = None
                        if any(s.values()):
                            raise Lost("a frame address stored at %x" % i.address)
                    if t is not None and t != "?" and t[0] == "s":
                        for x in range(t[1] - 7, t[1] + q.size):
                            s.pop(x, None)
                        if v is not None:
                            s[t[1]] = v

                sp = r.get("rsp")
                if mn == "call" or mn == "jmp" and not (o[0].type == x86.X86_OP_IMM and o[0].imm in at) and not (o[0].type == x86.X86_OP_REG and self.K.table(l, k)):
                    if sp in (None, "?"):
                        raise Lost("the frame at %x" % i.address)
                    e = 8 if mn == "jmp" else 0
                    if o[0].type == x86.X86_OP_MEM:
                        access(o[0], True, False)
                    c = self.W.thunk(o[0].imm) if o[0].type == x86.X86_OP_IMM else None
                    n = self.K.count(i) or ""
                    x = self.K.cnt.get(n.replace("imp:", ""))
                    if x is None:
                        x = TAKES.get(n.replace("imp:", ""), 0 if MATH.match(n.replace("imp:", "")) else None)
                    arg = [(z, r.get(ARGR[z]) if z < 4 else s.get(sp[1] + 8 * z + e)) for z in range(x if x is not None else 12)]
                    res = None
                    imp = n if n.startswith("imp:") or c is None else self.W.iat.get(c)
                    more = 0
                    if re.match(r"(imp:)?mem(set|cpy|move)$", n):
                        m = self.length(l, k)
                        for z in (0, 1)[:1 if "set" in n else 2]:
                            v = arg[z][1]
                            if v == "?" or v and v[0] == "s" and any(x in s for x in range(v[1], v[1] + (m or 0x400))):
                                raise Lost("copied at %x" % i.address)
                            if v and v[0] == "p":
                                if m is None:
                                    raise Lost("a length at %x" % i.address)
                                top = max(top, v[1] + m)
                                if z:
                                    read |= bits(v[1], m) & ~w
                                else:
                                    more |= bits(v[1], m)
                        res = arg[0][1]
                    elif not n.startswith("__security_check_cookie"):
                        for z, v in arg:
                            if v is None:
                                continue
                            if v == "?":
                                raise Lost("on one way only, at %x" % i.address)
                            if v[0] == "s":         # an own local: may the address lie in it?
                                y = [x for x in s if x >= v[1] and s[x] is not None and (x < 0 or v[1] >= 0) and x - v[1] < 0x400]
                                if y and c and self.K.ask(c, {z: 1})[0] is None and all(self.clear(c, z, x - v[1]) for x in y):
                                    y = []
                                if y:
                                    raise Lost("in a local given on at %x" % i.address)
                                continue
                            if imp:
                                R, V, T, b = self.lib(imp, z)
                            elif c is None:
                                if z and o[0].type == x86.X86_OP_MEM and not o[0].mem.disp and any(j.mnemonic == "mov" and j.op_str == "edx, 1" for j in l[max(0, k - 4):k]):
                                    continue        # the deleting destructor: an object and a flag
                                raise Lost("a call through a pointer gets it at %x" % i.address)
                            else:
                                R, V, T, b = self.fn(c, z, d + 1)
                            if v[1] < 0:
                                raise Lost("before the object")
                            read |= (R << v[1]) & ~w
                            more |= V << v[1]
                            top = max(top, v[1] + T if T else 0)
                            if b is not None:
                                res = v[0], v[1] + b
                    w |= more
                    for x in VOL:
                        r.pop(x, None)
                    if res:
                        r["rax"] = res
                    if mn == "jmp":
                        ends = w if ends is None else ends & w
                        back.add(res)
                        break
                    if "Throw" in n or "?_X" in n:
                        break
                    k = self.K.next(l, k + 1, at)
                    continue
                if mn in ("ret", "int3", "ud2", "int"):
                    if mn == "ret":
                        ends = w if ends is None else ends & w
                        back.add(r.get("rax"))
                    break
                if mn == "jmp":
                    if o[0].type == x86.X86_OP_IMM:
                        merge(at[o[0].imm], r, s, w)
                    else:
                        for x in range(1, len(l)):
                            if l[x - 1].mnemonic in ("jmp", "ret"):
                                merge(x, r, s, w)
                    break
                if mn[0] == "j":
                    if o[0].imm not in at:
                        raise Lost("jumps out at %x" % i.address)
                    merge(at[o[0].imm], r, s, w)
                    k = self.K.next(l, k + 1, at)
                    continue
                if mn == "push":
                    if sp in (None, "?"):
                        raise Lost("the frame at %x" % i.address)
                    v = r.get(rn(o[0].reg)) if o[0].type == x86.X86_OP_REG else access(o[0], True, False) if o[0].type == x86.X86_OP_MEM else None
                    r["rsp"] = sp = "s", sp[1] - 8
                    s.pop(sp[1], None)
                    if v is not None:
                        s[sp[1]] = v
                elif mn == "pop":
                    r[rn(o[0].reg)] = s.get(sp[1])
                    r["rsp"] = "s", sp[1] + 8
                elif mn in NOCHANGE:
                    for q in o:
                        if q.type == x86.X86_OP_MEM and mn != "nop" and mn != "prefetcht0":
                            access(q, True, False)
                elif re.match(r"(movs|stos|cmps|scas)[bwdq]$", mn) and not any(q.type == x86.X86_OP_REG and i.reg_name(q.reg).startswith("xmm") for q in o):
                    if any(r.get(x) for x in ("rsi", "rdi")) and (any(r.get(x) == "?" or r.get(x) and r[x][0] == "p" for x in ("rsi", "rdi")) or any(s.values())):
                        raise Lost("copied at %x" % i.address)
                    for x in ("rsi", "rdi", "rcx"):
                        r.pop(x, None)
                elif not o:
                    for x in i.regs_access()[1]:
                        r.pop(rn(x), None)
                elif mn == "lea":
                    v = addr(o[1])
                    r[rn(o[0].reg)] = v if o[0].size == 8 else None
                else:
                    q = o[0]
                    move = mn.startswith("mov")
                    val = [None if x.type == x86.X86_OP_IMM else access(x, True, False) if x.type == x86.X86_OP_MEM else r.get(rn(x.reg)) if x.size >= 8 else None for x in o[1:]]
                    if q.type == x86.X86_OP_MEM:
                        if move:
                            put(q, val[0])
                            access(q, False, True)
                        else:
                            access(q, True, bool(q.access & 2) and mn != "cmpxchg")
                            if mn in ("xchg", "xadd", "cmpxchg"):
                                if any(val) or r.get("rax") and mn[0] == "c":
                                    put(q, val[0])
                                for x in [x for x in o[1:] if x.type == x86.X86_OP_REG and mn[0] == "x"]:
                                    r.pop(rn(x.reg), None)
                                if mn[0] == "c":
                                    r.pop("rax", None)
                    elif q.type == x86.X86_OP_REG:
                        x = rn(q.reg)
                        v = r.get(x)
                        if move and q.size >= 8 and not mn.startswith(("movzx", "movsx")):
                            r[x] = val[0] if val else None
                            if x.startswith("xmm") and r[x] is not None:
                                raise Lost("in a vector register at %x" % i.address)
                        elif mn.startswith("cmov"):
                            r[x] = v if v == val[0] else "?" if v is not None or val[0] is not None else None
                        elif mn in ("add", "sub") and v not in (None, "?") and o[1].type == x86.X86_OP_IMM:
                            r[x] = v[0], v[1] + (o[1].imm if mn == "add" else -o[1].imm)
                        elif mn == "and" and x == "rsp":
                            pass
                        elif mn == "xor" and len(o) > 1 and o[1].type == x86.X86_OP_REG and o[1].reg == q.reg:
                            r[x] = None
                        elif mn == "xchg" and o[1].type == x86.X86_OP_REG:
                            r[x], r[rn(o[1].reg)] = val[0], v
                        elif mn == "sub" and (v or val[0]):
                            r[x] = None if v != "?" and val[0] not in (None, "?") else "?"      # a distance is no address
                        elif mn in ("add", "sub", "or", "and", "inc", "dec", "imul", "adc", "sbb", "neg", "not", "shl", "shr", "sar", "xor", "ror", "rol"):
                            if mn == "xor" and not any(z is not None and (z == "?" or z[0] == "p") for z in [v] + val):
                                r[x] = None         # the frame's cookie
                                k = self.K.next(l, k + 1, at)
                                continue
                            r[x] = "?" if v is not None or any(z is not None for z in val) else None
                        else:
                            for y in i.regs_access()[1]:
                                r.pop(rn(y), None)
                k = self.K.next(l, k + 1, at)
        b = back.pop() if len(back) == 1 else "?" if any(x is not None for x in back) else None
        if b == "?":
            raise Lost("comes back on one way only")
        return read, ends or 0, top, b[1] if b and b[0] == "p" else None

    def clear(self, c, z, o):
        """the function leaves the byte o of the object of its argument z alone: what lies there is not an address for it"""
        try:
            x = self.fn(self.W.thunk(c), z, 5)
        except Lost:
            return False
        return x[2] <= o

    def length(self, l, k):
        """the number a memset or memcpy just before gets"""
        for i in reversed(l[max(0, k - 12):k]):
            if i.mnemonic in ("call", "jmp", "ret") or i.mnemonic[0] == "j":
                return None
            if i.operands and i.operands[0].type == x86.X86_OP_REG and SUB.get(i.reg_name(i.operands[0].reg)) == "r8" or i.mnemonic == "pop" and i.op_str == "r8":
                if i.mnemonic == "mov" and i.operands[1].type == x86.X86_OP_IMM:
                    return i.operands[1].imm
                m = re.match(r"r8d?, \[(r\w+)( [+-] (0x)?\w+)?\]", i.op_str)
                if i.mnemonic == "lea" and m:       # a register holding zero and the like: not followed
                    return None
                return None
        return None
