"""Does a function keep an address it is given?  proveq.py asks this for the locals of the function it looks at.

Keeps(world).ask(address, {argument number: P or H}) follows the argument through the code of the image: copies, address
arithmetic, the function's own frame, and every function it is handed on to.  The answer is (reason, result): the reason is
None when the address is nowhere left behind, else a text; the result says whether it can come back in rax.

  P  the address of the watched object, or of something in it
  H  the address of memory that holds a P
  L  the address of a local of a caller further up that holds none yet: a P may be put there, the caller is told

A call through a vtable leads to every function that can stand there when a signature names the class of the object (vtclass.py).
What is not followed counts as kept: any other call through a register, an import that is not on the list, too much code.
"""
import re

import capstone.x86 as x86

import vtclass

P, H, L = 1, 2, 4
ARGR = ("rcx", "rdx", "r8", "r9")
VOL = ("rax", "rcx", "rdx", "r8", "r9", "r10", "r11", "xmm0", "xmm1", "xmm2", "xmm3", "xmm4", "xmm5")
SUB = {}
for a, b in (("rax", "eax ax al ah"), ("rbx", "ebx bx bl bh"), ("rcx", "ecx cx cl ch"), ("rdx", "edx dx dl dh"), ("rsi", "esi si sil"),
             ("rdi", "edi di dil"), ("rbp", "ebp bp bpl"), ("rsp", "esp sp spl")):
    for x in b.split():
        SUB[x] = a
for k in range(8, 16):
    for x in "dwb":
        SUB["r%d%s" % (k, x)] = "r%d" % k
LIB = re.compile(r"\?.*@\?\$C(Simple)?StringT@|\?\?[0-9A-Z_]+\?\$C(Simple)?StringT@|(_o_)?(_mbs\w*|mem(cpy|move|set|cmp|chr)|(str|wcs|_str|_wcs|_wtoi|_splitpath|_errno|ato|_ato|_ito|_ltow|_i64to|_ui64to|_vsn|__stdio_common_v)\w*|"
                 r"free|malloc|rand|a?(sin|cos|tan|log|exp)\w*|_o_to(lower|upper)|_o_\w*(sin|cos|tan|log|exp|floor|ceil|sqrt|pow|fmod)\w*|floor\w*|ceil\w*|sqrt\w*|pow\w*|sin\w*|cos\w*|fmod\w*|_invalid_parameter\w*)$|\?Afx(Throw\w+Exception|GetInstanceHandle|GetApp|GetModuleState)@@|MultiByteToWideChar$|GetLastError$|PostQuitMessage$|Find(First|Next)File[AW]$|FindClose$|WideCharToMultiByte$|(Http|Internet)\w+$|timeGetTime$|recv$|send$|(_o_)?(_recalloc|realloc|calloc|_?msize)$|\?_X\w+@std@@YAX|_CxxThrowException|IsProcessorFeaturePresent$|__std_|Get(Tick|Local|System|Cursor|Client|Window)\w*$|"
                 r"(Copy|Set|Offset|Inflate|Union|Intersect)Rect$|PtInRect$|(Client|Screen)To(Screen|Client)$|(Enter|Leave)CriticalSection$|_(o__)?(gm|local)time64_s$")


class Keeps:
    def __init__(self, W, params, deep=14, most=600):
        self.W, self.params, self.deep, self.most, self.cnt = W, params, deep, most, {}
        self.memo, self.code, self.busy, self.n, self.home, self.virt, self.puts = {}, {}, set(), 0, {}, {}, {}

    def ask(self, a, m):
        self.n = 0
        return self.fn(self.W.thunk(a), tuple(sorted((k, v) for k, v in m.items() if v)), 0)[:2]

    def back(self, a, d=0):
        """can the function come back?  No: every way in the image ends at a breakpoint or in a function that does not come back"""
        a = self.W.thunk(a)
        if a in self.home:
            return self.home[a]
        l, at = self.ins(a)
        if not l or d > 6 or len(l) > 400:
            return True
        self.home[a] = True                         # one that calls itself on every way: no answer
        todo, seen, r = [0], set(), False
        while todo and not r:
            k = todo.pop()
            if k in seen:
                continue
            seen.add(k)
            i = l[k]
            m, o = i.mnemonic.split()[-1], i.operands
            t = o[0].imm if o and o[0].type == x86.X86_OP_IMM else None
            if m in ("int3", "ud2"):
                continue
            if m == "ret" or m == "jmp" and t not in at and (t is None or not self.W.code(t) or self.back(t, d + 1)):
                r = True
            elif m == "jmp":
                todo += [at[t]] if t in at else []
            elif m == "call" and t is not None and self.W.code(self.W.thunk(t)) and not self.back(t, d + 1):
                continue
            elif m[0] == "j" and t not in at:
                r = True
            else:
                n = at.get(i.address + i.size)      # (the code ends here: a call of something that does not come back)
                if n is None and m != "call":
                    r = True
                todo += ([n] if n is not None else []) + ([at[t]] if m[0] == "j" else [])
        self.home[a] = r
        return r

    def lib(self, n):
        return LIB.match(n.replace("imp:", "")) is not None or self.W.asks(n)

    def count(self, i):
        """parameters of the function called here, None: not known"""
        o = i.operands[0]
        if o.type == x86.X86_OP_IMM:
            t = self.W.thunk(o.imm)
            return self.W.name.get(t) or self.W.iat.get(t)
        if o.type == x86.X86_OP_MEM and i.reg_name(o.mem.base) == "rip":
            return self.W.iat.get(i.address + i.size + o.mem.disp)

    def fn(self, a, m, d):
        """(reason, what comes back in rax, was a P put into a local of a caller)"""
        if not m:
            return None, 0, False
        nm = self.W.name.get(a, "")
        if nm.replace("imp:", "").startswith("__security_check_cookie") or nm and self.W.asks(nm):
            return None, 0, False
        if re.match(r"mem(cpy|move|set|cmp|chr)$|_?(str|wcs)\w+$", nm):
            return None, dict(m).get(0, 0) & P, any(v & L for _, v in m)
        if re.match(r"\?\?_[HLMN]@", nm):          # makes or destroys an array, one object after the other
            return None, 0, any(v & L for _, v in m)
        k = a, m
        if k in self.memo:
            return self.memo[k]
        if k in self.busy:
            return None, P, False
        self.n += 1
        if d > self.deep or self.n > self.most:
            return "too much code behind %x" % a, P, False
        self.busy.add(k)
        try:
            r = self.run(a, m, d)
        finally:
            self.busy.discard(k)
        if not self.busy or r[0]:
            self.memo[k] = r
        return r

    def ins(self, a):
        if a not in self.code:
            n = self.W.size(a) if self.W.code(a) else 0
            if self.W.code(a) and bytes(self.W.exe.read(a, 2)) == b"\xff\x25":
                n = 6                               # only the jump to an import
            l = list(self.W.md.disasm(bytes(self.W.exe.read(a, n)), a)) if 0 < n < 0x20000 else []
            self.parts(a, l)
            self.code[a] = l, {i.address: k for k, i in enumerate(l)}
            c = ({self.count(i) for i in l if i.mnemonic in ("call", "jmp")} | {self.W.name.get(a)}) - {None} - set(self.cnt)
            if c:
                self.cnt.update(self.params([x.replace("imp:", "") for x in c]))
        return self.code[a]

    def parts(self, a, l):
        """adds the parts of the function that lie elsewhere: what its jumps lead to and what is no function of its own"""
        got = {i.address for i in l}
        todo = [l] if l else []
        while todo:
            for i in todo.pop():
                if i.mnemonic[0] != "j" or i.operands[0].type != x86.X86_OP_IMM:
                    continue
                t = i.operands[0].imm
                if t in got or i.mnemonic == "jmp" and (self.W.name.get(t) or t in self.W.sizes or self.W.code(t) and bytes(self.W.exe.read(t, 2)) == b"\xff\x25") or not self.W.code(t):
                    continue
                p = []
                for j in self.W.md.disasm(bytes(self.W.exe.read(t, 0x1000)), t):
                    if j.address in got or len(got) > 20000:
                        break                       # (a part that runs into another one is caught by the reader: no next place)
                    p.append(j)
                    got.add(j.address)
                    if j.mnemonic in ("jmp", "ret", "int3", "ud2"):
                        break
                l += p
                todo.append(p)

    def virtual(self, a):
        """the calls through a vtable of an object whose class a signature names: number of the instruction -> the functions it can lead to"""
        if a in self.virt:
            return self.virt[a]
        l, at = self.ins(a)
        g = self.sig(self.W.name.get(a)) if a not in self.W.folded else None
        r, state, todo = {}, {0: {}}, [0]
        self.virt[a], put = r, []                   # put: the tables of vtables stored in the object of the function itself
        if g and not g[3] and len(g) > 7:
            t = ([g[7]] if g[0] else []) + g[6]
            if g[2][0] == "s":
                t.insert(1 if g[0] else 0, "")
            for k, (x, y) in enumerate(zip(ARGR, t)):
                if y and (k == 0 and g[0] or vtclass.one(y)):
                    state[0][x] = "O", y, 0
        n = 0
        while todo and n < 20000:
            k = todo.pop()
            q = dict(state[k])
            while k < len(l):
                n += 1
                i = l[k]
                o, mn = i.operands, i.mnemonic.split()[-1]
                rn = lambda x: SUB.get(i.reg_name(x), i.reg_name(x))
                new = None
                mem = lambda z: q.get(rn(z.mem.base)) if z.mem.base and not z.mem.index else None
                if mn in ("call", "jmp") and o[0].type == x86.X86_OP_MEM:
                    b = mem(o[0])
                    if b and b[0] == "V":
                        f = self.W.vtclass.targets(b[1], b[2], o[0].mem.disp)
                        if f:
                            r[k] = f
                if mn == "mov" and o[0].type == x86.X86_OP_MEM and o[1].type == x86.X86_OP_REG:
                    b, c = mem(o[0]), q.get(rn(o[1].reg))
                    if b and b[0] == "O" and c and c[0] == "T":
                        put.append((b[1], b[2] + o[0].mem.disp, c[1]))
                if mn == "call":
                    for x in VOL:
                        q.pop(x, None)
                    h = self.sig(self.count(i)) if o[0].type == x86.X86_OP_IMM and self.W.thunk(o[0].imm) not in self.W.folded else None
                    if h and len(h) > 4 and vtclass.one(h[4]):     # (of a smart pointer the address)
                        q["rax"] = "O", h[4], 0
                else:
                    if len(o) == 2 and o[0].type == x86.X86_OP_REG and o[0].size == 8:
                        if mn == "mov" and o[1].type == x86.X86_OP_REG:
                            new = q.get(rn(o[1].reg))
                        elif mn in ("mov", "lea") and o[1].type == x86.X86_OP_MEM:
                            b = mem(o[1])
                            if mn == "lea" and i.reg_name(o[1].mem.base) == "rip" and i.address + i.size + o[1].mem.disp in self.W.vtclass.at():
                                new = "T", i.address + i.size + o[1].mem.disp
                            if b and b[0] == "O":
                                new = "O" if mn == "lea" else "V", b[1], b[2] + o[1].mem.disp
                                h = mn == "mov" and vtclass.into(b[1], new[2])
                                if h:
                                    new = "O", h, 0
                        elif mn == "add" and o[1].type == x86.X86_OP_IMM:
                            b = q.get(rn(o[0].reg))
                            if b and b[0] == "O":
                                new = "O", b[1], b[2] + o[1].imm
                    for x in i.regs_access()[1]:
                        q.pop(rn(x), None)
                    if new:
                        q[rn(o[0].reg)] = new
                nxt = []
                if mn[0] == "j" and o[0].type == x86.X86_OP_IMM and o[0].imm in at:
                    nxt.append(at[o[0].imm])
                elif mn == "jmp" and self.table(l, k):
                    nxt += [x for x in range(1, len(l)) if l[x - 1].mnemonic in ("jmp", "ret")]
                end = mn in ("ret", "int3", "ud2", "jmp")
                j = at.get(i.address + i.size)
                if not end and j is not None:
                    nxt.append(j)
                go = None
                for x in nxt:
                    p = state.get(x)
                    if p is None:
                        state[x] = dict(q)
                    else:
                        u = {y: z for y, z in p.items() if q.get(y) == z}
                        if u == p:
                            continue
                        state[x] = u
                    if x == j and go is None:
                        go = x
                    else:
                        todo.append(x)
                if go is None:
                    break
                k, q = go, dict(state[go])
        if todo:                                    # not all of it: nothing is known
            r.clear()
            put = None
        self.puts[a] = put
        for k in list(r):                           # what was known before another way came in
            i = l[k]
            b = (state.get(k) or {}).get(SUB.get(i.reg_name(i.operands[0].mem.base), i.reg_name(i.operands[0].mem.base)))
            if not b or b[0] != "V":
                del r[k]
        return r

    def run(self, a, m, d):
        l, at = self.ins(a)
        if not l:
            return "no code at %x" % a, P, False
        end = l[-1].address + l[-1].size
        reg, slot = {"rsp": (0, 0)}, {}
        for k, v in m:
            if k < 4:
                reg[ARGR[k]] = (v, None)
            else:
                slot[8 + 8 * k] = v
        state, todo, ret, put, self_ = {}, [(0, reg, slot)], 0, False, False
        Z = (0, None)
        more = self.W.name.get(a, "").endswith("ZZ")            # a list of arguments without an end

        def merge(k, r, s):
            o = state.get(k)
            if o is None:
                state[k] = dict(r), dict(s)
                todo.append((k, None, None))
                return
            ch = False
            R, S = o
            for x in list(R):
                y = r.get(x, Z)
                z = (R[x][0] | y[0], R[x][1] if R[x][1] == y[1] else "?" if R[x][1] is not None or y[1] is not None else None)
                if z != R[x]:
                    R[x] = z
                    ch = True
            for x, y in r.items():
                if x not in R:
                    R[x] = (y[0], "?" if y[1] is not None else None)
                    if R[x] != Z:
                        ch = True
            for x, y in s.items():
                if y | S.get(x, 0) != S.get(x, 0):
                    S[x] = S.get(x, 0) | y
                    ch = True
            if ch and all(t[0] != k for t in todo):
                todo.append((k, None, None))

        todo = []
        merge(0, reg, slot)
        steps = 0
        while todo:
            k = todo.pop()[0]
            r, s = dict(state[k][0]), dict(state[k][1])
            while True:
                steps += 1
                if steps > 60000:
                    return "too many ways in %x" % a, P, False
                if k >= len(l):
                    break
                i = l[k]
                o, mn = i.operands, i.mnemonic.split()[-1]
                rn = lambda x: SUB.get(i.reg_name(x), i.reg_name(x))

                def addr(q):
                    b = r.get(rn(q.mem.base), Z) if q.mem.base else Z
                    x = r.get(rn(q.mem.index), Z) if q.mem.index else Z
                    f = b[1]
                    if x[1] is not None or q.mem.index and f is not None:
                        f = "?"
                    elif f is not None and f != "?":
                        f += q.mem.disp
                    return b[0] | x[0], f

                def load(q):
                    v, f = addr(q)
                    if f == "?":
                        u = 0
                        for x, y in s.items():
                            if x == "?" or x < 0:   # an index leads through a local, not through the parameters
                                u |= y
                        return u
                    if f is not None:
                        u = 0
                        for x in range(f - 7, f + max(q.size, 1)):
                            u |= s.get(x, 0)
                        return u | s.get("?", 0) if q.size >= 8 else 0
                    if v & H:
                        return P | H if q.size >= 8 else 0
                    return P if v & P and self_ and q.size >= 8 else 0

                def val(q):
                    if q.type == x86.X86_OP_REG:
                        n = i.reg_name(q.reg)
                        return r.get(rn(q.reg), Z) if q.size >= 8 else Z
                    if q.type == x86.X86_OP_MEM:
                        return load(q), None
                    return Z

                def full(v):                        # a frame address stored somewhere leads to what lies there
                    if v[1] is None:
                        return v[0]
                    return v[0] | (H if any(w and (x == "?" or v[1] == "?" and x < 0 or v[1] != "?" and x >= v[1] and (x < 0 or v[1] >= 0 and (more or x == v[1]))) for x, w in s.items()) else 0)

                bad = None
                if mn == "call" or mn == "jmp" and not (o[0].type == x86.X86_OP_IMM and o[0].imm in at) and not (o[0].type == x86.X86_OP_REG and self.table(l, k)):
                    sp = r.get("rsp", Z)[1]
                    g, own = {}, []
                    for x in range(4):
                        v = r.get(ARGR[x], Z)
                        t = full(v)
                        if v[1] is not None:
                            own.append(v[1])
                            t |= L
                        g[x] = t
                    if isinstance(sp, int):
                        for x in range(4, 14):
                            t = s.get(sp + 8 * x + (8 if mn == "jmp" else 0), 0)
                            if t:
                                g[x] = t
                    x = self.cnt.get((self.count(i) or "").replace("imp:", ""))
                    if x is not None:
                        g = {z: v for z, v in g.items() if z < x}
                    if o[0].type == x86.X86_OP_MEM and not o[0].mem.disp and any(j.mnemonic == "mov" and j.op_str in ("edx, 1", "edx, eax") for j in l[max(0, k - 4):k]):
                        g = {0: g[0]}               # the deleting destructor: an object and a flag
                    hot = any(v & (P | H) for v in g.values())
                    c = o[0].imm if o[0].type == x86.X86_OP_IMM else None
                    n = None
                    if c is None and o[0].type == x86.X86_OP_MEM and i.reg_name(o[0].mem.base) == "rip":
                        n = self.W.iat.get(i.address + i.size + o[0].mem.disp)
                    res, w = 0, False
                    if hot:
                        if c is not None:
                            c = self.W.thunk(c)
                            n = self.W.iat.get(c)
                        if n:
                            if not self.lib(n):
                                bad = "the import %s gets it in %x" % (n[:60], a)
                            c = re.search(r"@@QE[AB]A(.)", n)
                            back = c.group(1) in "A@?" if c else re.search(r"cmp|len|to|coll|rand|free|spn|^(imp:)?\?\?[23_]|alloc", n) is None
                            res = g.get(0, 0) & (P | H) | g.get(1, 0) & P if back else 0
                        elif c is None:
                            for c in self.virtual(a).get(k, (None,)):
                                if c is None:
                                    bad = "a call through a pointer gets it at %x" % i.address
                                    break
                                bad, u, v = self.fn(c, tuple(sorted((x, v) for x, v in g.items() if v)), d + 1)
                                res, w = res | u, w or v
                                if bad:
                                    break
                        else:
                            bad, res, w = self.fn(c, tuple(sorted((x, v) for x, v in g.items() if v)), d + 1)
                    if bad:
                        return bad + (" < %x" % i.address if bad.count("<") < 6 else ""), P, put
                    if w:
                        for x in own:
                            s["?"] = s.get("?", 0) | P | H
                            break
                        else:
                            put = True
                    for x in VOL:
                        r.pop(x, None)
                    r["rax"] = (res, None)
                    if mn == "jmp":
                        ret |= res
                        break
                    if n and ("Throw" in n or "?_X" in n):
                        break
                    k = self.next(l, k + 1, at)
                    continue
                if mn in ("ret", "int3", "ud2"):
                    if mn == "ret":
                        ret |= full(r.get("rax", Z))
                    break
                if mn == "jmp":
                    if o[0].type == x86.X86_OP_IMM:
                        merge(at.get(o[0].imm, len(l)), r, s) if o[0].imm in at else None
                    else:                           # a table: every place nobody runs into
                        for x in range(1, len(l)):
                            if l[x - 1].mnemonic in ("jmp", "ret"):
                                merge(x, r, s)
                    break
                if mn[0] == "j":
                    if o[0].imm in at:
                        merge(at[o[0].imm], r, s)
                    k = self.next(l, k + 1, at)
                    continue
                if mn == "push":
                    sp = r.get("rsp", Z)[1]
                    if isinstance(sp, int):
                        s.pop(sp - 8, None)
                        t = full(val(o[0]))
                        if t:
                            s[sp - 8] = t
                        r["rsp"] = (0, sp - 8)
                    k = self.next(l, k + 1, at)
                    continue
                if mn == "pop":
                    sp = r.get("rsp", Z)[1]
                    if isinstance(sp, int):
                        r[rn(o[0].reg)] = (s.get(sp, 0), None)
                        r["rsp"] = (0, sp + 8)
                    k = self.next(l, k + 1, at)
                    continue
                if mn in ("cmp", "test", "nop", "comiss", "ucomiss", "comisd", "ucomisd", "bt", "prefetcht0", "cmpsb", "scasb"):
                    k = self.next(l, k + 1, at)
                    continue
                if mn in ("movsb", "movsw", "movsd", "movsq", "stosb", "stosd", "stosq", "stosw") and not any(q.type == x86.X86_OP_REG and i.reg_name(q.reg).startswith("xmm") for q in o):
                    t = r.get("rsi", Z)
                    if mn[:3] == "mov" and (t[0] & H or t[1] is not None and full(t)):
                        v = r.get("rdi", Z)
                        if v[1] is None and not v[0] & L:
                            return "copied at %x" % i.address, P, put
                        s["?"] = s.get("?", 0) | P | H
                        put |= v[1] is None
                    k = self.next(l, k + 1, at)
                    continue
                if not o:
                    for x in i.regs_access()[1]:
                        r.pop(rn(x), None)
                    k = self.next(l, k + 1, at)
                    continue
                q = o[0]
                if mn == "lea":
                    r[rn(q.reg)] = addr(o[1]) if q.size == 8 else Z
                    k = self.next(l, k + 1, at)
                    continue
                src = [val(x) for x in o[1:]]
                u, f = 0, None
                for v in src:
                    u |= v[0]
                    if v[1] is not None:
                        f = v[1]
                move = mn.startswith("mov")
                if q.type == x86.X86_OP_MEM:
                    if q.access & 2 or mn.startswith(("mov", "xchg", "lock", "add", "and", "or", "sub", "xor", "inc", "dec", "set")):
                        t = 0
                        for v in src:
                            t |= full(v)
                        if q.size < 8:
                            t = 0
                        v, g = addr(q)
                        if g is not None:
                            if g == "?":
                                if t:
                                    s["?"] = s.get("?", 0) | t
                            else:
                                if move:
                                    for x in range(g, g + q.size):
                                        s.pop(x, None)
                                if t:
                                    for x in range(g, g + q.size, 8):
                                        s[x] = s.get(x, 0) | t
                        elif t:
                            if v & P and not v & H:
                                self_ = True
                            elif v & L:
                                put = True
                            else:
                                return "stored at %x" % i.address, P, put
                    if mn == "xchg" or mn == "xadd" or mn == "cmpxchg":
                        if len(o) > 1 and o[1].type == x86.X86_OP_REG:
                            r[rn(o[1].reg)] = (load(q), None)
                    k = self.next(l, k + 1, at)
                    continue
                if q.type != x86.X86_OP_REG:            # an interrupt with its number
                    k = self.next(l, k + 1, at)
                    continue
                x = rn(q.reg)
                if q.size < 8 and not x.startswith("xmm"):
                    r.pop(x, None)
                elif move and not mn.startswith(("movzx", "movsx")):
                    r[x] = (u, f)
                    if x.startswith("xmm"):
                        r[x] = (full((u, f)), None)
                elif mn.startswith("cmov"):
                    v = r.get(x, Z)
                    r[x] = (v[0] | u, v[1] if v[1] == f else "?")
                elif mn in ("add", "sub"):
                    v = r.get(x, Z)
                    g = v[1]
                    if o[1].type == x86.X86_OP_IMM and isinstance(g, int):
                        g += o[1].imm if mn == "add" else -o[1].imm
                    elif g is not None or f is not None:
                        g = "?"
                    r[x] = (v[0] | u, g) if mn == "add" or not (v[0] or v[1] is not None) or not (u or f is not None) else Z      # a distance is no address
                elif mn == "and" and x == "rsp":
                    pass
                elif mn in ("and", "or", "inc", "dec", "imul", "xor", "adc", "sbb", "neg", "not", "shl", "shr", "sar"):
                    v = r.get(x, Z)
                    if mn in ("xor", "sub") and len(o) > 1 and o[1].type == x86.X86_OP_REG and o[1].reg == q.reg:
                        r[x] = Z
                    else:
                        r[x] = (v[0] | u, "?" if v[1] is not None or f is not None else None)
                elif mn == "xchg":
                    y = rn(o[1].reg) if o[1].type == x86.X86_OP_REG else None
                    v = r.get(x, Z)
                    r[x] = src[0]
                    if y:
                        r[y] = v
                else:
                    for y in i.regs_access()[1]:
                        r[rn(y)] = (u, None) if rn(y).startswith("xmm") else Z
                    if x.startswith("xmm") and q.access & 1:
                        r[x] = (r.get(x, Z)[0] | u, None)
                k = self.next(l, k + 1, at)
        return None, ret & (P | H), put

    def next(self, l, k, at):
        """the place after the instruction k - 1: another one than k where a part of the function ends"""
        e = l[k - 1].address + l[k - 1].size
        return k if k < len(l) and l[k].address == e else at.get(e, len(l))

    def table(self, l, k):
        """a jump into a table of this function"""
        return any(i.mnemonic in ("mov", "movsxd") and len(i.operands) > 1 and i.operands[1].type == x86.X86_OP_MEM and i.operands[1].mem.index for i in l[max(0, k - 6):k])
