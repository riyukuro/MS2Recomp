"""symx.py: symbolic values for proveq.py. Every value is interned, so two equal values are the same Python object.

An E has an operation, a width in bits and arguments. Sums are kept as constant + sum of coefficient * term, so the order of
operands and the way an address is put together do not matter. Conditions are values of one bit in one direction only
(a < b, never a > b), negation is one 'not' outside."""
import itertools

TAB = {}
UID = itertools.count(1)


class E:
    __slots__ = ("op", "w", "a", "id", "phi", "sp", "n")

    def __repr__(self):
        return show(self)


def mk(op, w, *a):
    k = (op, w, a)
    e = TAB.get(k)
    if e is None:
        e = E()
        e.op, e.w, e.a, e.id = op, w, a, next(UID)
        phi, sp, n = frozenset(), False, 1
        for x in leaves(a):
            phi |= x.phi
            sp |= x.sp
            n += x.n
        if op in ("phi", "new"):
            phi = frozenset((e,))
        if op == "sp" or op == "phi" and a[-1] == "sp":
            sp = True
        e.phi, e.sp, e.n = phi, sp, min(n, 1 << 40)
        TAB[k] = e
    return e


def leaves(a):
    for x in a:
        if isinstance(x, E):
            yield x
        elif isinstance(x, tuple):
            yield from leaves(x)


def show(e, d=5):
    if not isinstance(e, E):
        return "(" + ",".join(show(x, d) for x in e) + ")" if isinstance(e, tuple) else ("%x" % e if isinstance(e, int) else str(e))
    if e.op == "c":
        return "%x" % e.a[0]
    if e.op in ("sym", "phi", "gar", "sp", "new"):
        return "%s%s" % ("" if e.op == "sym" else e.op + ":", ".".join(str(x) if not isinstance(x, tuple) else "p" for x in e.a))
    if d <= 0:
        return "~"
    if e.op == "lin":
        r = ["%s%s" % ("" if c == 1 else "-" if c == M(e.w) else "%x*" % c, show(t, d - 1)) for t, c in e.a[1]]
        k = e.a[0]
        if k:
            r.append("-%x" % ((1 << e.w) - k) if k >> (e.w - 1) else "%x" % k)
        return "[" + "+".join(r) + "]"
    if e.op == "ld":
        return "ld%d(%s%s)" % (e.a[0], show(e.a[1], d - 1), " after %d stores" % len(e.a[3]) if e.a[3] else "")
    return "%s%s(%s)" % (e.op, "" if e.w == 1 else e.w, ", ".join(show(x, d - 1) for x in e.a))


def M(w):
    return (1 << w) - 1


def C(v, w):
    return mk("c", w, v & M(w))


def sym(name, w):
    return mk("sym", w, name)


def gar(w=64):
    return mk("gar", w, next(UID))


def und(w):
    """memory never written: one value for all of it, whoever reads it gets nothing certain"""
    return mk("und", w)


T1, T0 = C(1, 1), C(0, 1)


def isc(e):
    return e.op == "c"


def sgn(v, w):
    return v - (1 << w) if v >> (w - 1) & 1 else v


# ---------------------------------------------------------------- sums
def parts(e):
    if e.op == "c":
        return e.a[0], ()
    if e.op == "lin":
        return e.a
    return 0, ((e, 1),)


def lin(w, k, terms):
    d = {}
    for t, c in terms:
        d[t] = (d.get(t, 0) + c) & M(w)
    r = tuple(sorted(((t, c) for t, c in d.items() if c), key=lambda z: z[0].id))
    k &= M(w)
    if not r:
        return C(k, w)
    if not k and len(r) == 1 and r[0][1] == 1:
        return r[0][0]
    return mk("lin", w, k, r)


def add(a, b):
    (k, t), (l, u) = parts(a), parts(b)
    return lin(a.w, k + l, t + u)


def scale(a, c):
    k, t = parts(a)
    return lin(a.w, k * c, tuple((x, y * c) for x, y in t))


def sub(a, b):
    return add(a, scale(b, -1))


def umax(e):
    if e.op == "c":
        return e.a[0]
    if e.op == "zx":
        return umax(e.a[0])
    if e.op == "and":
        return min(umax(x) for x in e.a)
    if e.op == "shr" and isc(e.a[1]):
        return umax(e.a[0]) >> e.a[1].a[0]
    if e.op == "ite":
        return max(umax(e.a[1]), umax(e.a[2]))
    if e.op == "lin":
        s = e.a[0] + sum(c * umax(t) for t, c in e.a[1])
        return min(s, M(e.w)) if s <= M(e.w) else M(e.w)
    if e.op == "urem" and isc(e.a[-1]) and e.a[-1].a[0]:
        return e.a[-1].a[0] - 1
    return M(e.w)


# ---------------------------------------------------------------- pieces of a value
def ex(e, o, w):
    """w bits of e from bit o"""
    if o == 0 and w == e.w:
        return e
    if o >= e.w:
        return C(0, w)
    op = e.op
    if op == "c":
        return C(e.a[0] >> o, w)
    if op == "und":
        return und(w)
    if op == "ex":
        return ex(e.a[0], e.a[1] + o, w)
    if op == "zx":
        i = e.a[0]
        if o >= i.w:
            return C(0, w)
        if o + w <= i.w:
            return ex(i, o, w)
        return zx(ex(i, o, i.w - o), w)
    if op == "sx":
        i = e.a[0]
        if o + w <= i.w:
            return ex(i, o, w)
        if o == 0:
            return sx(i, w)
    if op == "cat":
        r, p = [], 0
        for x in e.a:
            lo, hi = max(o, p), min(o + w, p + x.w)
            if lo < hi:
                r.append(ex(x, lo - p, hi - lo))
            p += x.w
        return cat(*r)
    if o == 0:
        if op == "lin":
            return lin(w, e.a[0], tuple((ex(t, 0, w), c) for t, c in e.a[1])) if all(1 for _ in e.a[1]) else e
        if op == "mul":
            return mul(ex(e.a[0], 0, w), ex(e.a[1], 0, w))
    if op in ("and", "or", "xor"):
        return bit(op, *[ex(x, o, w) for x in e.a])
    if op == "ite":
        return ite(e.a[0], ex(e.a[1], o, w), ex(e.a[2], o, w))
    if op == "shr" and isc(e.a[1]) and o + w + e.a[1].a[0] <= e.w:
        return ex(e.a[0], o + e.a[1].a[0], w)
    if op == "ld" and not o % 8 and not w % 8 and not e.a[3]:
        return mk("ld", w, w // 8, add(e.a[1], C(o // 8, 64)), e.a[2], ())
    return mk("ex", w, e, o)


def cat(*p):
    r = []
    for x in p:
        for y in x.a if x.op == "cat" else (x,):
            if r:
                l = r[-1]
                if l.op == y.op == "und":
                    r[-1] = und(l.w + y.w)
                    continue
                if isc(l) and isc(y):
                    r[-1] = C(l.a[0] | y.a[0] << l.w, l.w + y.w)
                    continue
                b, o = (l.a[0], l.a[1]) if l.op == "ex" else (l, 0)
                if y.op == "ex" and y.a[0] is b and y.a[1] == o + l.w:
                    r[-1] = ex(b, o, l.w + y.w)
                    continue
                if l.op == "ld" and y.op == "ld" and l.a[2:] == y.a[2:] and y.a[1] is add(l.a[1], C(l.w // 8, 64)):
                    r[-1] = mk("ld", l.w + y.w, (l.w + y.w) // 8, l.a[1], *l.a[2:])
                    continue
            r.append(y)
    if len(r) == 1:
        return r[0]
    if isc(r[-1]) and r[-1].a[0] == 0:
        return zx(cat(*r[:-1]), sum(x.w for x in r))
    return mk("cat", sum(x.w for x in r), *r)


def zx(e, w):
    if e.w == w:
        return e
    if e.op == "c":
        return C(e.a[0], w)
    if e.op == "zx":
        return zx(e.a[0], w)
    if e.op == "ex" and e.a[1] == 0 and e.a[0].w == w and umax(e.a[0]) <= M(e.w):
        return e.a[0]
    if e.op == "ite" and isc(e.a[1]) and isc(e.a[2]):    # one of two numbers
        return ite(e.a[0], C(e.a[1].a[0], w), C(e.a[2].a[0], w))
    return mk("zx", w, e)


def sx(e, w):
    if e.w == w:
        return e
    if e.op == "c":
        return C(sgn(e.a[0], e.w), w)
    if e.op == "sx":
        return sx(e.a[0], w)
    if umax(e) < 1 << (e.w - 1):
        return zx(e, w)
    return mk("sx", w, e)


def ins(base, v, o=0):
    p = []
    if o:
        p.append(ex(base, 0, o))
    p.append(v)
    if o + v.w < base.w:
        p.append(ex(base, o + v.w, base.w - o - v.w))
    return cat(*p)


# ---------------------------------------------------------------- operations
def srt(*a):
    return tuple(sorted(a, key=lambda z: z.id))


def mul(a, b):
    if isc(a):
        a, b = b, a
    if isc(b):
        return scale(a, b.a[0])
    f = []                                          # one order for all factors of a product
    for x in (a, b):
        while x.op == "mul":
            f.append(x.a[1])
            x = x.a[0]
        f.append(x)
    f = srt(*f)
    r = f[0]
    for x in f[1:]:
        r = mk("mul", a.w, r, x)
    return r


def bit(op, *a):
    w = a[0].w
    k = M(w) if op == "and" else 0
    r = []
    for x in a:
        for y in x.a if x.op == op else (x,):
            if isc(y):
                k = k & y.a[0] if op == "and" else k | y.a[0] if op == "or" else k ^ y.a[0]
            elif op == "xor" and y in r:
                r.remove(y)
            elif y not in r:
                r.append(y)
    if not r:
        return C(k, w)
    if op == "and":
        if k == 0:
            return C(0, w)
        if len(r) == 1 and w > 1 and 0 < M(w) - k < 64 and (M(w) - k + 1) & (M(w) - k) == 0:
            n = (M(w) - k).bit_length()         # the low bits cut off: the same as a shift there and back
            return scale(sar(r[0], C(n, w)), 1 << n)
        for n in (8, 16, 32, 64):
            if n < w and k <= M(n):
                return zx(bit("and", C(k, n), *[ex(x, 0, n) for x in r]), w)
        if k != M(w):
            r.append(C(k, w))
    elif op == "or" and k == M(w):
        return C(k, w)
    elif k:
        r.append(C(k, w))
    if len(r) == 1:
        return r[0]
    if op != "and" and all(x.op in ("zx", "c") for x in r):          # both parts narrow
        n = max(x.a[0].w for x in r if x.op == "zx")
        if n < w and all(umax(x) <= M(n) for x in r):
            return zx(bit(op, *[ex(x, 0, n) for x in r]), w)
    if op == "or" and len(r) == 2:                                    # x | y << n
        for x, y in (r, r[::-1]):
            if y.op == "lin" and not y.a[0]:
                t = [c & -c for _, c in y.a[1]]
                if min(t) > umax(x):
                    return add(x, y)
    return mk(op, w, *srt(*r))


def shl(a, n):
    if isc(n):
        return scale(a, 1 << n.a[0]) if n.a[0] < a.w else C(0, a.w)
    return mk("shl", a.w, a, n)


def shr(a, n):
    if isc(n):
        n = n.a[0]
        if not n:
            return a
        if n >= a.w or umax(a) >> n == 0:
            return C(0, a.w)
        if a.op == "shr" and isc(a.a[1]):
            return shr(a.a[0], C(n + a.a[1].a[0], 8))
        if isc(a):
            return C(a.a[0] >> n, a.w)
        if not n % 8 and a.w - n in (8, 16, 32):
            return zx(ex(a, n, a.w - n), a.w)
        if n == a.w - 1:                            # the sign
            return zx(lt("lts", a, C(0, a.w)), a.w)
        return mk("shr", a.w, a, C(n, 8))
    return mk("shr", a.w, a, n)


def sar(a, n):
    if isc(n):
        n = n.a[0]
        if not n:
            return a
        if isc(a):
            return C(sgn(a.a[0], a.w) >> min(n, a.w - 1), a.w)
        if umax(a) < 1 << (a.w - 1):
            return shr(a, C(n, 8))
        if a.op == "lin" and len(a.a[1]) == 1 and a.a[0] == 0 and a.a[1][0][1] == 1 << n and a.w - n in (8, 16, 32):
            return sx(ex(a.a[1][0][0], 0, a.w - n), a.w)
        return mk("sar", a.w, a, C(n, 8))
    return mk("sar", a.w, a, n)


def nt(c):
    if isc(c):
        return C(1 - c.a[0], 1)
    return c.a[0] if c.op == "not" else mk("not", 1, c)


def ite(c, x, y):
    if isc(c):
        return x if c.a[0] else y
    if c.op == "not":
        c, x, y = c.a[0], y, x
    if x is y:
        return x
    if isc(x) and isc(y):
        if x.a[0] == 1 and y.a[0] == 0:
            return zx(c, x.w)
        if x.a[0] == 0 and y.a[0] == 1:
            return zx(nt(c), x.w)
        if y.a[0] == 0 and x.a[0] == M(x.w):
            return scale(zx(c, x.w), -1)
    if c.op in ("lts", "ltu") and {c.a[0].id, c.a[1].id} == {x.id, y.id} and c.a[0].id > c.a[1].id:
        c, x, y = mk(c.op, 1, c.a[1], c.a[0]), y, x     # the smaller (or larger) of two: whichever is compared first
    return mk("ite", x.w, c, x, y)


def eq(a, b):
    w = a.w
    if a is b:
        return T1
    if isc(a):
        a, b = b, a
    if isc(b):
        if isc(a):
            return C(a.a[0] == b.a[0], 1)
        v = b.a[0]
        if v > umax(a):
            return T0
        if a.op == "zx":
            i = a.a[0]
            if i.w == 1:
                return i if v == 1 else nt(i)
            return eq(i, C(v, i.w))
        if a.op == "sx":
            i = a.a[0]
            return eq(i, C(v, i.w)) if C(sgn(v & M(i.w), i.w), w) is b else T0
        if a.op == "ite" and isc(a.a[1]) and isc(a.a[2]):
            p, q = a.a[1].a[0] == v, a.a[2].a[0] == v
            return C(1, 1) if p and q else a.a[0] if p else nt(a.a[0]) if q else T0
        if w == 1:
            return a if v else nt(a)
    if a.op == b.op and a.op in ("zx", "sx") and a.a[0].w == b.a[0].w:
        return eq(a.a[0], b.a[0])
    d = sub(a, b)
    if isc(d):
        return C(d.a[0] == 0, 1)
    if d.op == "lin":
        n = scale(d, -1)
        if (parts(n)[1][0][1], n.id) < (parts(d)[1][0][1], d.id):
            d = n
    return mk("eq", 1, d)


def lt(op, a, b):
    """a < b, op 'ltu' or 'lts'"""
    w = a.w
    if a is b:
        return T0
    f = (lambda v: v) if op == "ltu" else (lambda v: sgn(v, w))
    if isc(a) and isc(b):
        return C(f(a.a[0]) < f(b.a[0]), 1)
    if isc(a):                              # c < b  ==  not (b < c + 1)
        v = f(a.a[0])
        if v == (M(w) if op == "ltu" else M(w - 1)):
            return T0
        return nt(lt(op, b, C(v + 1, w)))
    if isc(b):
        v = f(b.a[0])
        if v == (0 if op == "ltu" else -(1 << (w - 1))):
            return T0
        if a.op == "zx" and a.a[0].w > 1:
            i = a.a[0]
            if v > M(i.w):
                return T1
            if v <= 0:
                return T0
            return lt("ltu", i, C(v, i.w))
        if a.op == "sx" and op == "lts":
            i = a.a[0]
            if -(1 << (i.w - 1)) <= v <= M(i.w - 1):
                return lt("lts", i, C(v, i.w))
            return C(v > 0, 1)
        if op == "ltu" and v == 1:
            return eq(a, C(0, w))
        if op == "lts" and umax(a) < 1 << (w - 1):
            return T0 if v <= 0 else lt("ltu", a, b)
    if a.op == b.op == "zx" and a.a[0].w == b.a[0].w:
        return lt("ltu", a.a[0], b.a[0])
    if a.op == b.op == "sx" and op == "lts" and a.a[0].w == b.a[0].w:
        return lt("lts", a.a[0], b.a[0])
    if op == "lts" and max(umax(a), umax(b)) < 1 << (w - 1):
        op = "ltu"
    return mk(op, 1, a, b)


ARR = {}


def arrsym(j):
    """the start of an array in the frame, the j-th one"""
    e = sym("arr%d" % j, 64)
    ARR[e] = j
    return e


def arrno(e):
    return ARR.get(e)


def apart(a, b):
    """one is in an array of the frame, the other in another one or at a fixed address"""
    if not ARR:
        return False
    x, y = [[t for t, c in parts(e)[1] if t in ARR] for e in (a, b)]
    return len(x) == len(y) == 1 and x != y or len(x) == 1 and isc(b) or len(y) == 1 and isc(a)


def ldm(w, n, a, tok, ent):
    """n bytes at a, with the stores ent after the memory tok: of the stores only those stay that could have hit the place"""
    while tok.op == "mem":
        tok, ent = tok.a[0], tok.a[1] + ent
    al = []
    for x in reversed(ent):
        b, m, v = x
        d = sub(a, b)
        if isc(d):
            d = sgn(d.a[0], 64)
            if 0 <= d and d + n <= m:
                if not al:
                    return ex(v, d * 8, n * 8)
            elif d >= m or d <= -n:
                continue
        elif apart(a, b):
            continue
        al.append(x)
    return mk("ld", w, n, a, tok, tuple(al[::-1]))


def rebuild(e, a):
    """the value of e with other arguments, through the constructors above"""
    op, w = e.op, e.w
    if op == "ld" and (a[2].op == "mem" or a[3]):
        return ldm(e.w, a[0], a[1], a[2], a[3])
    if op == "lin":
        r = C(a[0], w)
        for t, c in a[1]:
            r = add(r, scale(t, c))
        return r
    if op == "ex":
        return ex(a[0], a[1], w)
    if op == "obj":
        t, k = a
        while t.op == "at":                         # what is left of an object from there on
            t, k = t.a[0], t.a[1] + k
        return mk(op, w, t, k)
    f = {"zx": lambda: zx(a[0], w), "sx": lambda: sx(a[0], w), "cat": lambda: cat(*a), "mul": lambda: mul(*a), "shl": lambda: shl(*a), "shr": lambda: shr(*a),
         "sar": lambda: sar(*a), "not": lambda: nt(a[0]), "ite": lambda: ite(*a), "eq": lambda: eq(a[0], C(0, a[0].w)), "ltu": lambda: lt("ltu", *a),
         "lts": lambda: lt("lts", *a)}.get(op)
    if f:
        return f()
    if op in ("and", "or", "xor"):
        return bit(op, *a)
    if op in COMM:
        return mk(op, w, *srt(*a))
    return mk(op, w, *a)


COMM = {"fadd", "fmul", "vaddps", "vmulps", "vaddpd", "vmulpd", "vpaddd", "vpaddq", "vpaddw", "vpaddb", "vpmulld", "vpmullw", "vpmuludq", "vpcmpeqb", "vpcmpeqw", "vpcmpeqd", "umulh", "smulh"}


def subst(e, f, memo):
    """e with every leaf x replaced by f(x) (None: keep)"""
    if not isinstance(e, E):
        return tuple(subst(x, f, memo) for x in e) if isinstance(e, tuple) else e
    r = memo.get(e)
    if r is None:
        r = f(e)
        if r is None:
            if e.op in ("c", "sym", "phi", "gar", "sp", "new", "und"):
                r = e
            else:
                a = tuple(subst(x, f, memo) for x in e.a)
                r = e if a == e.a else rebuild(e, a)
        memo[e] = r
    return r
