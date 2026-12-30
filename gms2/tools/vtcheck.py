#!/usr/bin/env python3
"""The vtables of the linked exe beside those of the image: length and every slot.  Run it after each full link.

    vtcheck.py EXE MAP [-o OUT.tsv] [--all] [--who SYMBOL ...]

The byte compare of a function does not see what a vtable holds: a stand-in class with one virtual function builds an object whose
table is too short, and the program stops when a later slot is called.  Which table belongs to which is read from the type
information of both, and where that is missing from the code: a function that is exact loads the address of a table at the same place on
both sides.  So a class of ours needs no name that the image knows.

Rows of OUT:  kind <tab> image table <tab> our symbol <tab> class in the image <tab> slots ours/image <tab> slot <tab> ours <tab> image
  short    our table ends before the image's: a call of a later slot leaves the table
  end      the same, but the image's table has no type information and may end earlier than it seems: read it
  ref      an exact function (last two columns) loads our table where the image loads the table of another class: the row has a wrong name
  long     our table is longer than the image's
  pure     our slot is a pure virtual function, the image's is not
  slot     our slot holds a function that is neither the row of the image's function nor the same code
  alone    no table of the image is known for ours: not checked
  two      one table of ours stands for several tables of the image
"?" behind the length: a table of the image without type information.  It ends at the next address the code loads."""
import argparse, collections, os, pickle, re, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone
import gpaths as gp

LEA = re.compile(rb"[\x48\x4c]\x8d[\x05\x0d\x15\x1d\x25\x2d\x35\x3d]", re.S)
USE = re.compile(rb"(?:[\x48\x4c][\x8d\x8b]|\x0f[\x10\x28\x6f])[\x05\x0d\x15\x1d\x25\x2d\x35\x3d]", re.S)      # any constant read or taken by address
RIP = re.compile(r"\[rip [+-] 0x[0-9a-f]+\]|\[rip\]")
VIRT = re.compile(r"@@[EFMUWGO](?:[A-H0-9]|P)|^\?\?_[EG]|_purecall")      # a virtual function or a thunk, by its decoration
GOOD = ("exact", "linked", "callee")


class Image:
    """sections of a PE file by address"""
    def __init__(self, path):
        self.d = d = open(path, "rb").read()
        pe = struct.unpack_from("<I", d, 60)[0]
        n, opt = struct.unpack_from("<H", d, pe + 6)[0], struct.unpack_from("<H", d, pe + 20)[0]
        self.base = struct.unpack_from("<Q", d, pe + 48)[0]
        self.sec, self.end = [], None      # end: where the code stops when constants share its section
        for i in range(n):
            p = pe + 24 + opt + 40 * i
            vs, va, rs, ro = struct.unpack_from("<4I", d, p + 8)
            self.sec.append((self.base + va, min(vs, rs) if vs else rs, ro, struct.unpack_from("<I", d, p + 36)[0] & 0x20000000 != 0))

    def read(self, va, n):
        for a, s, o, x in self.sec:
            if a <= va < a + s:
                return self.d[o + va - a:o + min(va - a + n, s)]
        return b""

    def code(self, va):
        return any(x and a <= va < a + s for a, s, o, x in self.sec) and (self.end is None or va < self.end)

    def slots(self, va, stop, most=1200):
        """the code addresses from va on, up to another table or something that is no code"""
        r, b = [], self.read(va, 8 * most)
        for i in range(len(b) // 8):
            q = struct.unpack_from("<Q", b, 8 * i)[0]
            if not self.code(q) or (i and va + 8 * i in stop):
                break
            r.append(q)
        return r

    def type_of(self, va):
        """(class, offset of the base) from the type information before a table"""
        p = struct.unpack("<Q", self.read(va - 8, 8) or bytes(8))[0]
        c = self.read(p, 24)
        if len(c) < 24:
            return None
        sig, off, cd, td, hier, me = struct.unpack("<6I", c)
        return (self.read(self.base + td + 16, 600).split(b"\0")[0].decode("latin1"), off) if sig == 1 and self.base + me == p else None


def read_map(path):
    """{symbol: address}, {address: [symbols]}"""
    at, names = {}, collections.defaultdict(list)
    for ln in open(path, encoding="latin1"):
        m = re.match(r" [0-9a-f]{4}:[0-9a-f]{8} +(\S+) +([0-9a-f]{16}) ", ln)
        if m:
            va = int(m[2], 16)
            at.setdefault(m[1], va)
            names[va].append(m[1])
    return at, names


def rows():
    """(va, size, state, symbol) of every row of the progress tables"""
    for name, st, sz, sy in (("status", 2, 3, 4), ("engine", 2, 1, 4), ("objects", 2, 1, 4)):
        for ln in open(os.path.join(gp.PROGRESS, name + ".tsv"), encoding="latin1"):
            c = ln.rstrip("\n").split("\t")
            if ln[0] != "#" and len(c) > sy and c[sz].isdigit():
                yield int(c[0], 16), int(c[sz]), c[st], c[sy].split("|")[-1]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("exe"), ap.add_argument("map"), ap.add_argument("-o", default=os.path.join(gp.BUILD, "vtcheck.tsv"))
    ap.add_argument("--all", action="store_true", help="also the slots whose function of ours has no row")
    ap.add_argument("--who", nargs="*", default=[], help="print the exact functions that load these tables, and what the image loads there")
    a = ap.parse_args()
    our, img = Image(a.exe), Image(gp.GEXE)
    at, names = read_map(a.map)
    vts = {va: next(s for s in n if s.startswith("??_7")) for va, n in names.items() if any(s.startswith("??_7") for s in n)}
    rt = pickle.load(open(gp.data("grtti.pkl"), "rb"))["vt"]
    cls = {v: (c, o) for c, o, v, s in rt}
    img.end = min(cls)                      # the constants behind the code begin before the first table

    byname = collections.defaultdict(list)
    for v, k in cls.items():
        byname[k].append(v)
    mine = {t: byname[our.type_of(t)][0] for t in vts if len(byname.get(our.type_of(t), ())) == 1}
    wrong = []
    row, votes, folded = (collections.defaultdict(t) for t in (set, collections.Counter, collections.Counter))
    skew = []                                 # rows whose copy in the exe has another form (the exe may hold the copy of another unit)
    size, nfun, starts = {}, 0, set()         # starts: every constant the image's code loads the address of
    table = list(rows())
    for va, n, state, sym in table:
        row[sym].add(va)
        size[va] = n
    for va, n, state, sym in table:
        o, y = at.get(sym), img.read(va, n)
        for m in USE.finditer(y):
            if m.start() + 7 <= n:
                starts.add(va + m.start() + 7 + struct.unpack_from("<i", y, m.start() + 3)[0])
        if state not in GOOD or o is None:
            continue
        x = our.read(o, n)
        if [m.start() for m in LEA.finditer(x)] != [m.start() for m in LEA.finditer(y)]:      # the exe holds another copy of it
            skew.append((va, sym))
            continue
        # several functions with the same code stand behind one symbol or one address: such a function may load the table of any of them
        to = votes if len(names[o]) == 1 and len(row[sym]) == 1 else folded
        nfun += 1
        for m in LEA.finditer(x):
            i = m.start()
            if y[i:i + 3] != m[0] or i + 7 > n:
                continue
            t = o + i + 7 + struct.unpack_from("<i", x, i + 3)[0]
            if t in vts:
                g = va + i + 7 + struct.unpack_from("<i", y, i + 3)[0]
                if vts[t] in a.who:
                    print("%x %s %s %x %s%s" % (va, sym[:90], vts[t][:60], g, cls.get(g, ("-",))[0], "" if to is votes else " (folded)"))
                if g != mine.get(t, g) and img.slots(g, (), 1):
                    wrong.append(("ref", "%x" % g, vts[t], cls.get(g, ("-",))[0], "-", "-", sym[:120], "%x" % va))
                to[t][g] += 1
    pair = collections.defaultdict(set)
    for v in votes, folded:
        for t, c in v.items():
            if v is votes or t not in votes:
                pair[t] |= {g for g in c if img.slots(g, (), 1)}
    for t, g in mine.items():
        pair[t] = {g}
    ncode, nname = sum(t in votes or t in folded for t in pair), len(pair)

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    memo = {}

    def text(im, va, n):
        r = []
        for i in md.disasm(im.read(va, n), va):
            s = RIP.sub("[rip]", i.op_str)
            r.append((i.mnemonic, "" if i.mnemonic == "call" or i.mnemonic[0] == "j" and "[" not in s else s))
            if i.mnemonic in ("ret", "int3") or i.mnemonic == "jmp" and len(r) == 1:
                break
        return r

    def same(o, g):
        if (o, g) not in memo:
            n = size.get(g, 400)
            memo[o, g] = text(our, o, n) == text(img, g, n)
        return memo[o, g]

    ours = set(vts)
    for b, n, o, x in our.sec:
        for m in USE.finditer(our.d, o, o + n - 4) if x else ():
            ours.add(b + m.start() - o + 7 + struct.unpack_from("<i", our.d, m.start() + 3)[0])
    stop_o, stop_g = ours, set(cls) | starts
    out, st = wrong, collections.Counter()
    for t, gs in sorted(pair.items(), key=lambda p: vts[p[0]]):
        s, tabs = vts[t], []
        for g in sorted(gs):
            o, e = our.slots(t, stop_o), img.slots(g, stop_g)
            while len(o) > len(e) and not any(VIRT.search(k) for k in names.get(o[-1], ("?@@UEAA",))):
                o.pop()                          # other constants stand behind the table: pointers to functions that are not virtual
            c = cls.get(g)
            ln = "%d/%d%s" % (len(o), len(e), "" if c else "?")
            head = ("%x" % g, s, c[0] if c else "-", ln)
            bad = 0
            if len(o) != len(e):
                out.append(("long" if len(o) > len(e) else "short" if c else "end",) + head + ("-", "-", "-"))
                bad = 1
            for i, (x, y) in enumerate(zip(o, e)):
                nx = names.get(x, [])
                if any(y in row[k] for k in nx if k in row) or same(x, y):
                    continue
                known = any(k in row for k in nx)
                kind = "pure" if "_purecall" in nx else "slot" if known else "norow"
                st[kind + " slots"] += 1
                bad = 1
                if kind != "norow" or a.all:
                    out.append((kind,) + head + (str(i), (nx or ["%x" % x])[0][:120], "%x" % y))
            tabs.append(tuple(e))
            st["tables beside each other"] += 1
            st["tables with a difference" if bad else "tables equal"] += 1
        if len(set(tabs)) > 1:
            out.append(("two", " ".join("%x" % g for g in sorted(gs)), s, "-", "-", "-", "-", "-"))
    for t, s in vts.items():
        if t not in pair:
            st["tables not checked"] += 1
            out.append(("alone", "-", s, (our.type_of(t) or "-")[0], "%d/-" % len(our.slots(t, stop_o)), "-", "-", "-"))
    order = ("short", "pure", "slot", "ref", "long", "end", "two", "norow", "alone")
    out.sort(key=lambda r: (order.index(r[0]), r[2], r[1], int(r[5]) if r[5].isdigit() else -1, r[7]))
    with open(a.o, "w", encoding="latin1") as f:
        print("#kind\timage table\tours\tclass in the image\tslots ours/image\tslot\tour function\timage function", file=f)
        for r in out:
            print(*r, sep="\t", file=f)
    print("%d exact functions of the table are another copy in the exe: not read" % len(skew))
    print("%d exact functions read, %d vtables in the exe, %d paired by code, %d by type information" % (nfun, len(vts), ncode, nname - ncode))
    print(", ".join("%s %d" % k for k in sorted(st.items())))
    print(", ".join("%s %d" % k for k in sorted(collections.Counter(r[0] for r in out).items())), "->", a.o)


if __name__ == "__main__":
    main()
