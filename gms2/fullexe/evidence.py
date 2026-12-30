"""What confirms a target of a function besides the function itself? Used by engcount.py after its names are solved.

A target is a pair (name, address): the object's symbol and where the image's instruction points. Evidence.witness() names the witness:
  place    the variables of one object stand in the image at the distances they have in the object (.data, .bss, .rdata are moved as a
           whole by the linker): another variable of the same section, used by another function, gives the same start of the section
  named    a function that is known by name (the tables of the branch, a table of virtual functions, a caller) says the same
  code     our code for the name stands there, and it uses the same addresses for the same names; or the import of that name stands there
  table    a table of virtual functions: every slot holds our code for the name of the slot
  data     initialised data, throw infos too: the plain bytes are equal and every pointer goes to what our pointer names; or a constant of a library, equal to the
           one in the full exe. A variable that does not stand where the others of its object say has to be the only one with this content in the image
  private  a variable that only this function and its fellows use, in our objects and in the whole image (all operands and all pointers
           of the image are read for it); nobody else could tell another address from this one
  copy     the same as private for a variable of file scope that many files have, when our file with this name for it stands elsewhere
           and the image has no more copies of the function than our objects; or for a variable of the program that stands in the room of
           its object, but not in the order ours has
  linked   ltcg.py found the function of that name at that place in the linked exe, with all its targets
Two more are asked in engcount.py itself, which has the solved names (one level at a time, three at most):
  slots    a table of virtual functions as long as ours, and in each slot our function with no open target of its own
  body     our code for the name stands there with no open target of its own, also when the same code stands elsewhere too
A name that some other function puts elsewhere is never confirmed here: the caller has compared the solved names before."""
import bisect, collections, functools, os, re, struct
import capstone
OPERAND = re.compile(r"\[rip(?: ([+-]) (0x[0-9a-f]+|\d+))?\]|^(0x[0-9a-f]+)$|\[[^\]]*\+ (0x[0-9a-f]{6,8})\]")
PLAIN = re.compile(r"@[0-4](_[NJKW]|[C-KMNO])[A-D]$")            # a variable of a plain type, by its mangled name
SIZES = dict(C=1, D=1, E=1, F=2, G=2, H=4, I=4, J=4, K=4, M=4, N=8, O=8, _N=1, _J=8, _K=8, _W=2)


def text(init):
    """the bytes of a variable without the padding behind it: an object does not say how long a variable is, only where the next one starts, and
    the original may align a text to 4 where ours has 8. Only for texts of three characters and more, which end with one zero"""
    b = init.rstrip(b"\0")
    return b + b"\0" if len(b) > 2 and 1 < len(init) - len(b) < 9 and all(31 < c < 127 for c in b) else init


def layout(im, sdata, uses):
    """{section: start in the image} and {(section, start): {name: functions}}; uses = [(va, [names and addresses of one candidate])]"""
    vote = collections.defaultdict(lambda: collections.defaultdict(set))
    for va, rs in uses:
        for n, t in rs:
            s = sdata.get(n)
            if s:
                vote[(s[0], t - s[1])][n].add(va)
    size = {}
    for sk, off, sz in sdata.values():
        size[sk] = sz
    good = [(len(m), len(set().union(*m.values())), k) for k, m in vote.items() if len(m) > 1 and len(set().union(*m.values())) > 1]
    start, taken = {}, []
    for a, b, (sk, base) in sorted(good, key=lambda x: (-x[0], -x[1], x[2])):
        if sk in start:
            continue
        k = bisect.bisect_left(taken, (base, 0))
        if k < len(taken) and taken[k][0] < base + size[sk] or k and taken[k - 1][1] > base:
            continue                                       # another section stands there
        start[sk] = base
        taken.insert(k, (base, base + size[sk]))
    return start, vote


def aims(im, t, blob):
    """[(name, address)] for the pointers of initialised data of ours, when the bytes between them and the strings behind them are those at t"""
    b, ps = blob
    x = bytearray(im.read(t, len(b)))
    out = []
    for off, m, add, lit, w in ps:
        p = int.from_bytes(x[off:off + w], "little") + (im.base if w == 4 else 0); x[off:off + w] = bytes(w)
        if not im.base < p < im.base + len(im.img) or lit is not None and im.read(p, len(lit)) != lit:
            return None
        if lit is None:
            out.append((m, p - add))
    return out if x == b else None


class References:
    """who points into some ranges: every place of the code that could be a 32-bit operand, and every aligned pointer"""
    def __init__(self, im, ranges):
        img = bytes(im.img)
        self.im, self.size, self.ops = im, {**{va: f[0] for va, f in im.fn.items()}, **im.parts}, {}
        self.ends = {}
        self.starts = sorted(self.size)
        want = bytearray(len(img) + 16)
        self.cover = {}
        for t, n in ranges:
            if im.base < t < im.base + len(img) - n:
                want[t - im.base:t - im.base + n] = b"\1" * n
                self.cover[t] = max(n, self.cover.get(t, 0))
        near = bytearray(want)                             # an immediate operand may stand behind the address: 0, 1, 2 or 4 bytes
        for k in (1, 2, 4):
            m = int.from_bytes(want, "little") >> 8 * k
            near = bytearray((int.from_bytes(near, "little") | m).to_bytes(len(near), "little"))
        self.at = collections.defaultdict(dict)            # target -> {operand: 1}
        top = len(img)
        first, last = min(im.fn), max(im.fn)               # the code; the image has no section table that says it
        code = first - im.base & ~4095, last - im.base + im.fn[last][0] + 65536
        for k in range(4):
            o = code[0] + k
            v = memoryview(img[o:o + (code[1] - o) // 4 * 4]).cast("i")
            for a, x in [(a, x) for a, x in zip(range(o + 4, o + 4 + 4 * len(v), 4), v) if 0 < a + x < top and near[a + x] or 0 < x < top and want[x]]:
                if 0 < x < top and want[x]:                # base of the image + index + this
                    self.at[x + im.base][a - 4 + im.base] = 1
                t = a + struct.unpack_from("<i", img, a - 4)[0]
                for tail in (0, 1, 2, 4):
                    if 0 < t + tail < top and want[t + tail]:
                        self.at[t + tail + im.base][a - 4 + im.base] = 1
        hi, end = im.base, im.base + top
        v = memoryview(img[:top // 8 * 8]).cast("Q")
        for a, x in zip(range(0, 8 * len(v), 8), v):
            if hi < x < end and want[x - hi]:
                self.at[x][a + hi] = 1

    def real(self, a, t):
        """the four bytes at a are the operand of an instruction that points at t; bytes in no known function, or behind the last one that can be read, are one if they can be"""
        k = bisect.bisect_right(self.starts, a) - 1
        f = self.starts[k]
        b = self.im.read(a - 2, 10)
        if k >= 0 and a < f + self.size[f]:
            if f not in self.ops:
                self.ops[f] = o = [], []
                end = f
                for i in capstone.Cs(3, 8).disasm_lite(self.im.read(f, self.size[f]), f):
                    x, end = OPERAND.search(i[3]), i[0] + i[1]
                    if x:
                        o[0].append(i[0])
                        o[1].append((end, int(x[3], 16) if x[3] else end + int(x[2] or "0", 0) * (-1 if x[1] == "-" else 1) if "rip" in x[0] else self.im.base + int(x[4], 16)))
                self.ends[f] = end
            if a < self.ends[f]:
                at, to = self.ops[f]
                k = bisect.bisect_right(at, a) - 1
                return k >= 0 and a < to[k][0] and to[k][1] == t
            if b[1] & 0xc0 != 0x80 and b[0] & 0xc7 != 0x84 and b[1] & 0xc7 != 5 and b[1] not in (0xe8, 0xe9):
                return False                               # the bytes of a jump table
        p, v = struct.unpack_from("<Q", b, 2)[0], struct.unpack_from("<i", b, 2)[0]
        if p == t or v + self.im.base == t:                # a pointer, or a distance from the base of the image
            return True
        return b[1] & 0xc7 == 5 or b[1] in (0xe8, 0xe9) or b[0] == 0x0f and b[1] >> 4 == 8    # [rip + x], call, jmp, jcc

    def to(self, va, n):
        """{address of the operand: the addresses in [va, va + n) it may point at}"""
        out = {}
        for t in range(va, va + n):
            for a in self.at.get(t, ()):
                out.setdefault(a, []).append(t)
        return out


STEM = re.compile(r"\?\?\$\w+@|\?\??\w+@?\?\$\w+@")       # ??$member@ of any types, ?member@?$Class@ of any types


CONST = re.compile(r"@@3(?:QB[UV]|[UV]).+@B$|@[23]PEB(?:D|_W)EB$")      # a constant of a class, an array of them, or a constant pointer to a text


class Evidence:
    def __init__(self, im, d, cand, live, addr, refs, prior, literals, lit):
        self.im, self.d, self.fns, self.cand, self.live, self.addr, self.refs, self.literals, self.lit = im, d, d["fns"], cand, live, addr, refs, literals, lit
        self.byname = collections.defaultdict(list)
        for i, f in enumerate(self.fns):
            self.byname[f[0]].append(i)
        self.starts = sorted(im.fn)
        self.names = collections.defaultdict(set)          # tables that are known to stand at an address
        for n, v in addr.items():
            if n[:4] == "??_7":
                self.names[v].add(n)
        self.fits = functools.lru_cache(None)(self._fits)
        self.sure = functools.lru_cache(None)(self._sure)
        self.only = functools.lru_cache(None)(self._only)
        self.other = functools.lru_cache(None)(self._other)
        self.users = functools.lru_cache(None)(self._users)
        self.candset = functools.lru_cache(None)(lambda va: frozenset(cand.get(va, ())))
        self.place()
        self.say(prior)
        self._ref = self._usedby = self._kept = self._lib = self._imports = None

    # ---- the code at an address
    def _fits(self, t, i):
        """our function i is the code at t; also for places that no table of functions lists"""
        if t in self.im.fn and (t in self.cand or not self.im.fn[t][2]):
            return i in self.candset(t)
        n, b, fl = self.fns[i][:3]
        x = bytearray(self.im.read(t, len(b)))
        if len(x) != len(b) or not b:
            return False
        y = bytearray(b)
        for f in fl:
            x[f[0]:f[0] + f[1]] = y[f[0]:f[0] + f[1]] = bytes(f[1])
        return x == y and not self.literals(self.im, t, self.fns[i])

    def code(self, n, t, own):
        """a body of ours for n stands at t and does not contradict the solved names or those of the asking function"""
        return any(self.fits(t, i) and all(self.addr.get(m, x) == x and own.get(m, x) == x for m, x in self.refs(t, i)) for i in self.byname.get(n, ()))

    def _other(self, n, t):
        """another function of ours stands at t: we have code for n, and it is not the code there or it uses names that are known to be elsewhere.
        That is no objection when n is only a jump, and when the same member of the same template stands there for another type"""
        import engcount as ec
        body, c = self.byname.get(n), self.cand.get(t)
        if not body or not c or self.end(n) or (s := STEM.match(n)) and any(self.fns[i][0].startswith(s[0]) for i in c[:400]):
            return False

        def off(m, x):
            p = self.addr.get(m, x)
            return p != x and "|" not in m and self.said(m, p, t) and not (p in self.im.fn and ec.same_code(self.im, p, x))
        return not any(self.fits(t, i) and not any(off(m, x) for m, x in self.refs(t, i)) for i in body)

    # ---- the sections of the objects
    def place(self):
        sd = self.d["sdata"]
        uses, has = [], functools.lru_cache(None)(lambda i: any(f[3] in sd for f in self.fns[i][2]))
        for va, c in self.live.items():
            c = self.cand[va]
            for i in [i for i in c if has(i)] if len(c) <= 400 else ():
                uses.append((va, [(n, t) for n, t in self.refs(va, i) if n in sd]))
        self.start, self.vote = layout(self.im, sd, uses)

    def placed(self, n, t, va):
        s = self.d["sdata"].get(n)
        if not s or self.start.get(s[0]) != t - s[1]:
            return False
        sd = self.d["sdata"]
        return any(m != n and f - {va} and self.addr.get(m, t - s[1] + sd[m][1]) == t - s[1] + sd[m][1] for m, f in self.vote[(s[0], t - s[1])].items())

    def misplaced(self, n, t):
        s = self.d["sdata"].get(n)
        return bool(s) and s[0] in self.start and self.start[s[0]] != t - s[1]

    def near(self, n, t):
        """n has one definition in the whole program and t lies inside the room of its section: the variables of the object are there, only in another order"""
        s = self.d["sdata"].get(n)
        return bool(s) and "|" not in n and self.start.get(s[0], 1 << 62) <= t < self.start.get(s[0], 0) + s[2]

    def order(self, va, c):
        """the candidates, first those whose names are known here and whose variables stand where their section is"""
        sd = self.d["sdata"]
        def key(i):
            r = [(n, t) for n, t in self.refs(va, i) if n in sd]
            return (sum(self.misplaced(n, t) for n, t in r), -((self.fns[i][0], va) in self.claims), -sum(self.placed(n, t, va) for n, t in r))
        return sorted(c, key=key)

    # ---- functions that are known by name
    def say(self, prior):
        """claims[(name, address)]: who says so. A function with many equal copies speaks only when its own name is claimed for its place"""
        cl = self.claims = collections.defaultdict(set)
        for n, p in prior.items():
            cl[(n, p)].add("symbols")
        for t in [*self.d["tabs"], *self.d["ptrs"]]:
            if t in self.addr:
                self.slots(t, self.addr[t])
        self.at = collections.defaultdict(set)             # address -> functions with a claimed name
        for n, t in cl:
            if n in self.byname:
                self.at[t].add(n)
        spoke, todo = set(), list(self.live)
        for step in range(5):
            new = 0
            for va in todo:
                c = self.live[va]
                few = len(c) < 9 and len({self.fns[i][2] for i in c}) == 1
                for i in [c[0]] if few else [i for n in self.at.get(va, ()) if cl[(n, va)] - {va} for i in self.byname[n] if i in self.candset(va)][:20]:
                    if (va, i) in spoke:
                        continue
                    r = self.refs(va, i)
                    if any(self.addr.get(n, t) != t or self.misplaced(n, t) for n, t in r):
                        continue
                    spoke.add((va, i)); new += 1
                    for k in r:
                        if len(cl[k]) < 4:
                            cl[k].add(va)
                            if k[0] in self.byname:
                                self.at[k[1]].add(k[0])
                        if k[0] in self.d["ptrs"]:
                            self.slots(*k)
                        if k[0][:4] == "??_7" and self.table(*k):
                            self.slots(*k)
            print("known by name, round %d: %d functions, %d targets" % (step, new, len(cl)), flush=True)
            if not new:
                break

    def slots(self, n, t):
        for off, m in self.d["tabs"].get(n, ()):
            p = self.im.thunk(int.from_bytes(self.im.read(t + off, 8), "little"))
            self.claims[(m, p)].add(("table", t))
        if n in self.d["ptrs"]:
            for m, p in aims(self.im, t, self.d["ptrs"][n]) or ():
                p = self.im.thunk(p)
                if self.addr.get(m, p) == p:
                    self.claims[(m, p)].add(("table", t))
                    if m in self.byname and hasattr(self, "at"):
                        self.at[p].add(m)

    def said(self, n, t, va):
        return bool(self.claims.get((n, t), set()) - {va})

    # ---- tables and data
    def table(self, n, t, me=None):
        """every slot of the table at t holds our code for its name, and one of them is a function with few likes"""
        return bool(self.sure(n, t, me))

    def _sure(self, n, t, me=None):
        """how many slots of the table at t can be no others than those of our n; None when one of them is not ours.
        The linker folds tables with equal slots, so another name may stand there when its table is as long as ours"""
        rel = self.d["tabs"].get(n)
        if not rel or self.addr.get(n, t) != t or any([x[0] for x in self.d["tabs"].get(m, ())] != [x[0] for x in rel] for m in self.names.get(t, ()) if m != n):
            return None
        sure = 0
        for off, m in rel:
            s = self.slot(m, int.from_bytes(self.im.read(t + off, 8), "little"), t, me)
            if s is None:
                return None
            sure += s
        return sure

    def ends(self, n, t):
        """the table at t has as many slots as our n: behind the last one stands no function, or something of its own that the code points at"""
        rel = self.d["tabs"][n]
        end = t + 8 * len(rel)
        if [x[0] for x in rel] != list(range(0, 8 * len(rel), 8)) or any([x[0] for x in self.d["tabs"].get(m, ())] != [x[0] for x in rel] for m in self.names.get(t, ()) if m != n):
            return False
        self.references()
        return self.im.thunk(int.from_bytes(self.im.read(end, 8), "little")) not in self.im.fn or any(self._ref.real(a, x) for a, l in self._ref.to(end, 1).items() for x in l)

    def slot(self, m, p, t, me):
        """None: the slot with the address p is not our m; otherwise whether it can be no other. A function of one jump is a function too.
        An address that is only known because m stands in this table, the one at t, says nothing.
        When our m is only a jump, the image has one too and it leads where ours does; that alone does not make the table sure"""
        best = None
        for q in {p, self.im.thunk(p)}:
            if self.im.base < q < self.im.base + len(self.im.img) and self.addr.get(m, q) == q:
                body = self.byname.get(m) or m[:4] == "??_E" and self.byname.get("??_G" + m[4:]) or ()      # without arrays the linker takes one for the other
                hit = [i for i in body if self.fits(q, i)]
                known = bool(self.claims.get((m, q), set()) - {("table", t)})
                if hit or known:
                    best = bool(best) or known or len(self.cand.get(q, ())) in range(1, 9) and len(self.fns[hit[0]][1]) > 16 or any(self.tells(q, i, t, me) for i in hit)
        if best is None and (n := self.end(m)) and self.im.read(p, 1) == b"\xe9" and self.addr.get(m, self.im.thunk(p)) == self.im.thunk(p):
            return None if self.slot(n, self.im.thunk(p), t, me) is None else False
        return best

    def tells(self, q, i, t, me):
        """our function i at q has many likes, but it uses a name that few of these use, and the name is known to be there: said by others
        than q and the table at t, or it is the asking function itself, as when the destructor behind the first slot calls the one that sets the table"""
        r = self.refs(q, i)
        few = self.users(q)
        return all(self.addr.get(n, x) == x for n, x in r) and any(
            few[n] < 9 and ((n, x) == me or self.claims.get((n, x), set()) - {q, ("table", t)}) for n, x in r)

    def _users(self, q):
        return collections.Counter(n for i in self.candset(q) for n in {f[3] for f in self.fns[i][2]})

    def pointers(self, n, t, own, above=()):
        """initialised data with pointers: equal bytes between them, and each one goes to what ours names; one of these is known otherwise.
        Where a pointer leads to other data of ours, that has to pass the same test, or to be equal when it has no pointers;
        two that point at each other pass together"""
        r = self.d["ptrs"].get(n)
        l = aims(self.im, t, r) if r else None
        if l is None or self.addr.get(n, t) != t:
            return False
        # texts of four characters, or some shorter ones together; a type descriptor has the name of its class in it; the plain bytes, when they are
        # more than a small number and nowhere else: a message handler has the numbers of its message and of its class there
        sure = sum(len(x[3] or "") > 4 for x in r[1]) + (sum(len(x[3] or "") for x in r[1]) > 11) + (n[:4] == "??_R") + (len(r[0]) - r[0].count(0) >= 4 and self.only(t, len(r[0])))
        for m, p in l:
            p = self.im.thunk(p)
            if self.addr.get(m, p) != p or own.get(m, p) != p:
                return False
            if m.startswith(("_CT", "??_R0")) and m in self.d["ptrs"]:      # of a throw info: always down to the names of the classes
                if not self.pointers(m, p, own, (*above, (n, t))):
                    return False
                sure += 1
            elif (m, p) in self.claims or self.addr.get(m) == p:
                sure += 1
            elif m in self.byname:
                if not self.code(m, p, own):
                    return False
                sure += len(self.cand.get(p, ())) in range(1, 9)
            elif m in self.d["tabs"]:                      # type_info's table, in every type descriptor
                if (k := self.sure(m, p)) is None:         # equal small functions are one in the image: such a table fits, but tells nothing
                    return False
                sure += k > 0
            elif (m, p) in above or (m, p) == (n, t):
                pass
            elif m in self.d["ptrs"]:
                if len(above) > 5 or not self.pointers(m, p, own, (*above, (n, t))):
                    return False
            else:
                init = self.d["dsize"].get(m, (0, None))[1]
                init = init and text(init)
                if (not init or self.im.read(p, len(init)) != init) and self.library(m, p) != "data":
                    return False
        return sure > 0

    def _only(self, t, size):
        """the image has the bytes at t once, with the pointers in them"""
        b, img = self.im.read(t, size), self.im.img
        k = img.find(b)
        return any(b) and k == t - self.im.base and img.find(b, k + 1) < 0

    def end(self, n):
        """where our n leads when it is only a jump, over other jumps too; None: it is no jump"""
        for step in range(5):
            to = {f[3] for k in self.byname.get(n, ()) if len(self.fns[k][1]) == 5 and self.fns[k][1][0] == 0xE9 for f in self.fns[k][2]}
            if len(to) != 1:
                return n if step else None
            n, = to

    def jump(self, n, va, i, own):
        """our n is only a jump to m, there is one in the image too, and where it leads is known to be m"""
        m, l = self.end(n), [self.im.target(va, f) for f in self.fns[i][2] if f[3] == n]
        return bool(m and l) and all(self.im.read(a, 1) == b"\xe9" and self.witness(m, self.im.thunk(a), va, i, own) for a in l)

    def imported(self, n, t):
        """the jump through the import table of the function n"""
        b = self.im.read(t, 6)
        return b[:2] == b"\xff\x25" and self.same(self.im.x.imp.get(t + 6 + struct.unpack("<i", b[2:])[0]), n)

    def same(self, there, n):
        """an import of the image that is called THERE is our n. _o_X is the C runtime's own export name of X. Where a library exports several
        names at one address, the image's table gives only one of them (msvcp140 has the wchar_t and the unsigned short form of a stream
        function at one), so any of them will do; but not when the image has n as an import of its own, like the MFC's text classes for
        char and wchar_t, which share their code too"""
        if not there or there in (n, "_o_" + n):
            return bool(there)
        if self._imports is None:
            self._imports = set(self.im.x.imp.values())
        return n not in self._imports and there in self.d["alias"].get(n, ())

    def library(self, n, t):
        """n comes from a library and none of our objects has it, but the full exe does: "code" when the import of that name stands at t too
        (_o_X is the C runtime's own export name of X), "data" when it is a constant of 8 to 64 bytes and t has the same ones"""
        if self._lib is None:
            self._lib = {}, None
            exe = self.d.get("map") and os.path.splitext(self.d["map"])[0] + ".exe"
            if exe and os.path.exists(exe):
                at = []                                    # (address, name) of the constants and variables in the order of the map
                with open(self.d["map"], encoding="latin-1") as f:
                    for c in (l.split() for l in f):
                        if len(c) >= 4 and c[0][4:5] == ":" and c[0][:4] != "0001" and len(c[2]) == 16:
                            at.append((int(c[2], 16), c[1], c[-1]))
                at.sort()
                end = {a: b for a, b in zip([x[0] for x in at], [x[0] for x in at][1:]) if a < b}
                self._lib = {x[1]: (x[0], end.get(x[0], x[0]), x[2]) for x in at if ":" in x[2]}, type(self.im.x)(exe)
        a, end, obj = self._lib[0].get(n, (0, 0, ""))
        if not a:
            return None
        if n[:6] == "__imp_":
            there = self.im.x.imp.get(t)
            return "code" if self.same(there, n[6:]) or there and there == self._lib[1].imp.get(a) else None
        b = self._lib[1].read(a, end - a)
        return "data" if obj.endswith(".obj") and 8 <= len(b) <= 64 and len(set(b)) >= 6 and n not in self.byname and n not in self.d["dsize"] and self.im.read(t, len(b)) == b else None

    # ---- variables nobody else uses
    def references(self):
        """read who points at the variables and who of us uses them, once"""
        if self._ref is not None:
            return
        ds = self.d["dsize"]
        self._ref = References(self.im, {(t, self.room(n)) for va, c in self.live.items() for i in c[:20] for n, t in self.refs(va, i)
                                         if n in ds and not self.said(n, t, va)}
                               | {(t + 8 * len(self.d["tabs"][n]), 1) for va, c in self.live.items() for i in c[:20] for n, t in self.refs(va, i) if self.d["tabs"].get(n)})
        self._usedby = collections.defaultdict(set)
        for i, f in enumerate(self.fns):
            for x in f[2]:
                if x[4] is None and x[6] is None:
                    self._usedby[x[3]].add(i)

    def room(self, n):
        """bytes of our variable n: up to the next one in the object, but no more than its type has when the name says a plain type (the rest is only alignment)"""
        size, m = self.d["dsize"][n][0], PLAIN.search(n)
        return min(max(size, 1), m and SIZES[m[1]] or 4096)

    def private(self, n, t, va):
        """every place of the image that points at t is the one in the code of a function of ours that uses n there, and they are all our functions that use n"""
        self.references()
        if n in self.byname or n in self.d["tabs"] or n[:6] == "__imp_" or n not in self.d["dsize"]:
            return False
        size, init = self.room(n), self.d["dsize"][n][1]
        init = init and text(init[:size])
        size = min(size, len(init or bytes(size)))
        if self._ref.cover.get(t, 0) < size:
            return False
        if init is not None and self.im.read(t, len(init)) != init or init is None and any(self.im.read(t, size)):
            return False
        here = {}                                          # our functions that use n -> where they are in the image
        for a, to in self._ref.to(t, size).items():
            hit = [(i, a - f[0]) for i in self._usedby[n] for f in self.fns[i][2]
                   if f[3] == n and f[4] is None and f[6] is None and self.fits(a - f[0], i) and self.im.target(a - f[0], f) == t]
            if not hit and not any(self._ref.real(a, x) for x in to):
                continue
            if not hit:
                return False                               # a pointer of the data, or code that is not our user of n
            for i, w in hit:
                here.setdefault(self.fns[i][0], set()).add(w)
        if len(set().union(*here.values())) > len(here):   # more functions there than ours: the variable of two files is not one
            return False
        f = re.match(r"(?:.*\|)?\?\w+@\?\w+\?(\?.+)@4\w+$", n)      # a static variable inside a function is that function's; others of ours have it
        if f and here.get(f[1]) == {va} and len(here) == 1:   # only where the compiler put the function into them, and the image may call it there
            return True
        return any(va in w for w in here.values()) and all(
            self.fns[i][0] in here or not self.linked(self.fns[i][0]) or self.elsewhere(n, t, i) for i in self._usedby[n])

    def elsewhere(self, n, t, i):
        """our function i is a copy that several files have, and the image took the one of another file: it stands there and uses that file's n"""
        m = self.fns[i][0]
        va = self.addr.get(m)
        return bool("|" in n and "|" not in m and len(self.byname[m]) > 1 and va and self.fits(va, i)) and all(
            self.im.target(va, f) != t for f in self.fns[i][2] if f[3] == n)

    def linked(self, n):
        """the link of the full exe keeps our function n; the linker drops what nobody calls, so such a function uses nothing in the image either.
        Without the map of that link every function counts as kept"""
        if self._kept is None:
            self._kept = set()
            if self.d.get("map"):
                with open(self.d["map"], encoding="latin-1") as f:
                    self._kept = {c[1] for c in (l.split(None, 2) for l in f) if len(c) == 3}
        return not self._kept or n.rpartition("|")[2] in self._kept

    def witness(self, n, t, va, i, own):
        """the witness for (n, t), or None"""
        if CONST.search(n) and self.pointers(n, t, own):   # a constant is what is in it, wherever the linker put its section
            return "data"
        if self.misplaced(n, t):                           # the variable of another file with the same code: it is the one of nobody else
            if n in self.d["ptrs"] and self.only(t, len(self.d["ptrs"][n][0])) and self.pointers(n, t, own):
                return "data"                              # only its order in the object is another one
            alone = not any(x != n and x in self.d["sdata"] and self.misplaced(x, y) for x, y in own.items())
            return "copy" if ("|" in n or alone or self.near(n, t)) and self.private(n, t, va) else None
        return ("named" if self.addr.get(n, t) == t and self.said(n, t, va) else "place" if self.placed(n, t, va) else "code" if self.code(n, t, own) else
                "table" if n[:4] == "??_7" and (self.table(n, t) or self.table(n, t, (self.fns[i][0], va))) else "data" if self.pointers(n, t, own) else "code" if self.imported(n, t) or self.jump(n, va, i, own) else "private" if self.private(n, t, va) else self.library(n, t))
