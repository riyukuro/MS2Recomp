#!/usr/bin/env python3
"""Make the objs of units in parts linkable as one unit.
    partobjs.py [-j N] [--list FILE]     reads and rewrites <FULLEXE_DIR>/order.tsv, new objs in <FULLEXE_DIR>/objs
A unit that holds several original files is compiled once per part (unitparts.py), so what the source has at file level exists in every
part. The original has it once. In our own objs, on symbols and relocations only (no code or data byte is changed):
  code      an external function that several of our objs define gets the COMDAT selection `any` (it was `no duplicates`): the linker takes
            one, as it does for an inline function
  data      an external variable stays in one part, the others refer to it
  statics   a writable static that the code of more than one part uses becomes one variable (external, with the unit in its name)
  header    a unit compiled with a precompiled header (gms2/map/pch.tsv) names the header's object by a signature in its debug record and
            by a symbol to include, and the linker then asks for that object (LNK2011); it holds no code and is not kept: both are cleared
  inits     the dynamic initialiser of a variable stays in the part that keeps the variable; one of a static that the part does not use
            is dropped, but every initialiser stays in one part at least (some register something and nothing uses the object)
--list: what was done (unit, part, action, symbol)."""
import collections, concurrent.futures as cf, functools, os, re, struct, sys, zlib
OUT = os.environ["FULLEXE_DIR"]
INIT = re.compile(r"\?\?__E(.*)@@YAXXZ$", re.S)
ANON = re.compile(r"\?A0x[0-9a-f]{8}")


class Obj:
    def __init__(self, path):
        b = self.b = bytearray(open(path, "rb").read())
        self.big = b[:4] == b"\0\0\xff\xff"
        if self.big:
            n, self.ptr, self.ns = struct.unpack_from("<III", b, 44)
            base, self.ss = 56, 20
        else:
            n, self.ptr, self.ns, opt = struct.unpack_from("<H4xIIH", b, 2)
            base, self.ss = 20 + opt, 18
        self.strings = self.ptr + self.ns * self.ss
        self.secs = []                          # name, flags, [(file offset of the relocation, symbol)]
        for h in range(base, base + n * 40, 40):
            pr, nr, fl = struct.unpack_from("<I", b, h + 24)[0], struct.unpack_from("<H", b, h + 32)[0], struct.unpack_from("<I", b, h + 36)[0]
            k = 0
            if fl & 0x01000000 and nr == 0xffff:
                nr, k = struct.unpack_from("<I", b, pr)[0], 1
            self.secs.append((bytes(b[h:h + 8]).rstrip(b"\0").decode(), fl,
                              [(pr + j * 10, struct.unpack_from("<I", b, pr + j * 10 + 4)[0]) for j in range(k, nr)]))
        self.syms, self.sel, i = {}, {}, 0      # symbol number: (name, section, class); section: (offset of the selection byte, selection)
        while i < self.ns:
            o = self.ptr + i * self.ss
            _, sec, _, cls, aux = struct.unpack_from("<IiHBB" if self.big else "<IhHBB", b, o + 8)
            nm = bytes(b[o:o + 8])
            if nm[:4] == b"\0\0\0\0":
                p = self.strings + struct.unpack_from("<I", nm, 4)[0]
                nm = bytes(b[p:b.index(b"\0", p)])
            if sec > 0 and aux and cls == 3 and sec not in self.sel and self.secs[sec - 1][1] & 0x1000:
                self.sel[sec] = (o + self.ss + 14, b[o + self.ss + 14])
            else:
                self.syms[i] = (nm.rstrip(b"\0").decode("latin1"), sec, cls)
            i += 1 + aux

    def forget_header(self):
        """clear the signature of S_OBJNAME, the first record of .debug$S, and the /INCLUDE of the header's symbol in .drectve; True when
        there was one"""
        n, h = (struct.unpack_from("<I", self.b, 44)[0], 56) if self.big else (struct.unpack_from("<H", self.b, 2)[0], 20)
        found = False
        for h in range(h, h + n * 40, 40):
            size, p = struct.unpack_from("<II", self.b, h + 16)
            if self.b[h:h + 8] == b".debug$S" and struct.unpack_from("<II", self.b, p) == (4, 0xf1) and self.b[p + 14:p + 16] == b"\x01\x11":
                found |= struct.unpack_from("<I", self.b, p + 16)[0] != 0
                struct.pack_into("<I", self.b, p + 16, 0)
            elif self.b[h:h + 8] == b".drectve":
                m = re.search(rb"[-/]INCLUDE:__@@_PchSym_\S*", bytes(self.b[p:p + size]))
                if m:
                    self.b[p + m.start():p + m.end()] = b" " * (m.end() - m.start())
                    found = True
        return found

    def undefine(self, i):
        struct.pack_into("<Ii" if self.big else "<Ih", self.b, self.ptr + i * self.ss + 8, 0, 0)
        self.b[self.ptr + i * self.ss + self.ss - 2] = 2

    def publish(self, i, name):
        o, e = self.ptr + i * self.ss, struct.unpack_from("<I", self.b, self.strings)[0]
        self.b[self.strings + e:self.strings + e] = name.encode("latin1") + b"\0"
        struct.pack_into("<I", self.b, self.strings, e + len(name) + 1)
        struct.pack_into("<II", self.b, o, 0, e)
        self.b[o + self.ss - 2] = 2

    def kind(self, sec):
        n, fl, _ = self.secs[sec - 1]
        return "code" if fl & 0x20 else "const" if n.startswith(".rdata") or not fl & 0x80000000 else "data"


def externals(path):
    o = Obj(path)
    return [(n, o.kind(s), s in o.sel and o.sel[s][1] != 1) for n, s, c in o.syms.values() if c == 2 and s > 0]


def unit(job):
    name, members, dup = job                    # members: (part, obj, new obj); dup: code names several objs define
    objs, log = [Obj(p) for _, p, _ in members], []
    tag = "@%08x" % zlib.crc32(name.encode())
    act = lambda k, a, n: log.append("%s\t%s\t%s\t%s\n" % (name, members[k][0], a, n))
    for k, o in enumerate(objs):
        if o.forget_header():
            act(k, "header", "")
        for i, (n, s, c) in o.syms.items():
            if c == 2 and s > 0 and n in dup and s in o.sel and o.sel[s][1] == 1:
                o.b[o.sel[s][0]] = 2
                act(k, "any", n)
    if len(objs) > 1:
        # per part: its variables by name, its initialisers, and what the code uses
        var, ini, use = [], [], []
        for o in objs:
            v = {ANON.sub("?A0x", n): i for i, (n, s, c) in o.syms.items()
                 if s > 0 and n[:1] == "?" and c in (2, 3) and o.kind(s) != "code" and s not in o.sel}
            name_of = {i: n for n, i in v.items()}
            short = {n[1:n.index("@@", 1)]: n for n in v if "@@" in n[1:] and n[:2] != "??"}
            code = {s: n for n, s, c in o.syms.values() if s > 0 and n.startswith("??__E")}
            e = {}
            for r, i in [x for q in o.secs if q[0].startswith(".CRT$XC") for x in q[2]]:
                m = INIT.match(o.syms.get(i, ("",))[0])
                if m:
                    t = ANON.sub("?A0x", m.group(1))
                    e[o.syms[i][0]] = (r, t if t in v else short.get(t), {name_of[x] for _, x in o.secs[o.syms[i][1] - 1][2] if x in name_of})
            gone = {s for n, s, c in o.syms.values() if s > 0 and n.startswith(("??__E", "??__F"))}
            u = {name_of[i] for j, q in enumerate(o.secs, 1) if j not in gone and not q[0].startswith((".CRT", ".debug", ".pdata"))
                 for _, i in q[2] if i in name_of}
            var.append(v), ini.append(e), use.append(u)
        for _ in range(8):                      # an initialiser that stays uses variables too
            n = sum(map(len, use))
            for k in range(len(objs)):
                for r, t, refs in ini[k].values():
                    if t in use[k]:
                        use[k] |= refs
            if n == sum(map(len, use)):
                break
        home = {}
        for n in {n for v in var for n in v}:
            have = [k for k, v in enumerate(var) if n in v]
            if len(have) == 1:
                continue
            ext = [objs[k].syms[var[k][n]][2] == 2 for k in have]
            users = [k for k in have if n in use[k]]
            if any(ext):
                home[n] = [k for k in users if objs[k].syms[var[k][n]][2] == 2][:1] or [k for k, x in zip(have, ext) if x][:1]
                for k, x in zip(have, ext):
                    if x and k not in home[n]:
                        objs[k].undefine(var[k][n])
                        act(k, "refer", n)
                    elif not x and k in users:
                        home[n] = home[n] + [k]
            elif len(users) > 1 and all(objs[k].kind(objs[k].syms[var[k][n]][1]) == "data" for k in users):
                home[n] = users[:1]
                for k in users:
                    objs[k].publish(var[k][n], n + tag)
                    if k != users[0]:
                        objs[k].undefine(var[k][n])
                    act(k, "share", n)
            else:
                home[n] = users or have[:1]
        for s in {s for e in ini for s in e}:
            have = [k for k, e in enumerate(ini) if s in e]
            keep = [k for k in have if k in home.get(ini[k][s][1], have if ini[k][s][1] else have[:1])] or have[:1]
            for k in have:
                if k not in keep:
                    struct.pack_into("<H", objs[k].b, ini[k][s][0] + 8, 0)      # relocation without effect: the table entry stays 0
                    act(k, "no init", s)
    for o, (_, _, new) in zip(objs, members):
        open(new, "wb").write(o.b)
    return log


def main():
    j = int(sys.argv[sys.argv.index("-j") + 1]) if "-j" in sys.argv else 6
    lines = [l.rstrip("\n").split("\t") for l in open(os.path.join(OUT, "order.tsv"))]
    mine = [r for r in lines if len(r) == 4 and r[1] == "gms2"]
    new = os.path.join(OUT, "objs")
    os.makedirs(new, exist_ok=True)
    if any(os.path.dirname(r[3]) == new for r in mine):
        sys.exit("order.tsv has these objs already: run gplan.py first")
    with cf.ProcessPoolExecutor(j) as ex:
        count, free = collections.Counter(), set()
        for names in ex.map(externals, [r[3] for r in mine], chunksize=16):
            for n, kind, anyof in names:
                if kind == "code":
                    count[n] += 1
        dup = {n for n, c in count.items() if c > 1}
        units = collections.defaultdict(list)
        for r in mine:
            units[re.sub(r"~\d+$", "", r[2]) if os.path.basename(os.path.dirname(r[3])) == "parts" else r[2]].append((r[2], r[3], os.path.join(new, r[2] + ".obj")))
        log = [l for x in ex.map(functools.partial(unit), [(u, m, dup) for u, m in units.items()], chunksize=4) for l in x]
    for r in mine:
        r[3] = os.path.join(new, r[2] + ".obj")
    with open(os.path.join(OUT, "order.tsv"), "w") as f:
        f.writelines("\t".join(r) + "\n" for r in lines)
    if "--list" in sys.argv:
        open(sys.argv[sys.argv.index("--list") + 1], "w").writelines(log)
    print("%d objs, %s" % (len(mine), dict(collections.Counter(l.split("\t")[2] for l in log))))


if __name__ == "__main__":
    main()
