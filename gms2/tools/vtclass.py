"""Which functions can a virtual call lead to?  proveq.py asks this where the class of the object is known from a signature.

Vtclass(world).targets(class, offset, place) reads the class tables the image carries for its run-time type information: every
vtable with its class, its offset in the object and the base classes.  The answer is the set of the functions that stand at
this place of the vtable at this offset in the class and in every class derived from it.  Where the class has none, an object
of another class may lie there: the constructors of the class show which vtable it gets.  None: not known.  An abstract place
gives nothing: it cannot be called.
"""
import re
import struct
import subprocess


def one(t):
    """a pointer or a reference to one object, or a smart pointer handed over by its address"""
    return re.match(r"(const )?(class|struct) .*[^*& ] ?(const ?)?[*&]( const| __ptr64)*$|(const )?class (MS2Ptr|Unk_SocketPtr|efd::SmartPointer)<.*>$", t) is not None


def into(t, off):
    """the class of what the smart pointer t holds, when the pointer lies at this offset in it"""
    m = re.match(r"(?:const )?class (MS2Ptr|Unk_SocketPtr|efd::SmartPointer)<(class|struct) (.*?) ?>(?: const)?(?: ?[&*])?(?: const| __ptr64)*$", t)
    return "%s %s *" % (m[2], m[3]) if m and off == (0 if m[1] == "efd::SmartPointer" else 8) and "*" not in m[3][-2:] else None


class Vtclass:
    def __init__(self, W):
        self.W, self.tabs, self.memo = W, None, {}

    def rd(self, a, n):
        b = self.W.exe.read(a, n)
        return bytes(b) if b and len(b) == n else None

    def read(self):
        """all vtables: (address, class, offset in the object, [(base class, offset, has a virtual base in front)])"""
        IB, lo, hi = self.W.exe.base, *self.W.text
        end = 0x142037000
        dat, at = [], hi + (-hi & 7)
        while at < end:
            b = self.W.exe.read(at, min(0x100000, end - at))
            if not b:
                break
            dat.append(bytes(b))
            at += len(b)
        start = hi + (-hi & 7)
        dat = b"".join(dat)
        q = struct.unpack("<%dQ" % (len(dat) // 8), dat[:len(dat) & -8])
        col, self.tabs, bases = {}, [], {}

        def word(a, n):
            o = a - start
            return struct.unpack_from("<%di" % n, dat, o) if 0 <= o <= len(dat) - 4 * n else None

        def name(rva):
            b = self.W.exe.read(IB + rva + 16, 1000) or b""
            s = bytes(b).split(b"\0")[0]
            return s.decode("latin1") if s.startswith(b".?A") else None

        def look(a):
            w = word(a, 6)
            if not w or w[0] != 1 or w[5] != a - IB:
                return None
            n = name(w[3])
            if w[4] not in bases:
                h = word(IB + w[4], 4)
                r = []
                for i in range(h[2]):
                    d = word(IB + word(IB + h[3] + 4 * i, 1)[0], 6)
                    r.append((name(d[0]), d[2], d[3] >= 0))
                bases[w[4]] = r
            return n and (n, w[1], bases[w[4]])

        for k, v in enumerate(q[:-1]):
            if start <= v < end and v & 3 == 0 and lo <= q[k + 1] < hi:
                if v not in col:
                    col[v] = look(v)
                if col[v]:
                    self.tabs.append((start + 8 * k + 8,) + col[v])
        n = sorted({t[1] for t in self.tabs} | {b[0] for t in self.tabs for b in t[3] if b[0]})
        t = subprocess.run(["llvm-undname"], input="\n".join("??_7%s6B@" % x[4:] for x in n) + "\n", capture_output=True, text=True).stdout
        self.full = {}
        for x, y in zip(n, [z.split("\n") for z in t.strip("\n").split("\n\n")]):
            if len(y) > 1:
                self.full[re.sub(r"^const |::`vftable'.*$", "", y[1]).replace(" ", "")] = x

    def at(self):
        """the vtables by their address"""
        if self.tabs is None:
            self.read()
            self.by = {t[0]: t for t in self.tabs}
        return self.by

    def targets(self, cls, off, place):
        k = cls, off, place
        if k not in self.memo:
            self.at()
            self.memo[k] = None                     # (one that asks for itself)
            n = re.sub(r"\b(class|struct|const|volatile) |[&* ]|__ptr64", "", cls)
            r = self.find(n, off, place)
            self.memo[k] = self.member(n, off, place) if r is None else r or None
        return self.memo[k]

    def member(self, cls, off, place):
        """an object inside the object: its constructors say which vtable it has.  What derives from that one's class is taken in, for a class whose name is not the one of the image"""
        if "<" in cls:
            return None
        r, n = set(), "??0" + "@".join(cls.split("::")[::-1]) + "@@"
        for a in self.W.byname(n):
            if a in self.W.folded:
                return None
            self.W.keeps.virtual(a)
            p = self.W.keeps.puts.get(a)
            t = {z for c, o, z in p or () if o == off and re.sub(r"\b(class|struct|const|volatile) |[&* ]|__ptr64", "", c) == cls}
            if not t:
                return None
            for z in t:
                x = self.by[z]
                x = next((self.find(k, x[2], place) for k, v in self.full.items() if v == x[1]), None)
                if not x:
                    return None
                r |= x
        return frozenset(r) or None

    def find(self, cls, off, place):
        n = self.full.get(cls)
        if not n or place & 7:
            return None
        r = set()
        for a, t, o, bs in self.tabs:
            for b, d, virt in bs:
                if b != n:
                    continue
                if virt:
                    return frozenset()
                if d + off == o:
                    f = self.rd(a + place, 8)
                    f = self.W.thunk(int.from_bytes(f, "little")) if f else 0
                    if not self.W.code(f):
                        return None
                    if "_purecall" not in self.W.name.get(f, "") + self.W.iat.get(f, ""):
                        r.add(f)
        return frozenset(r) if r else None
