#!/usr/bin/env python3
"""Merged functions that our units compile to different code: keep the copy with the image's code.
    pickcomdat.py [-j N] [--list FILE] [--save FILE] [--from FILE] [--dry]     after partobjs.py; changes the objs in <FULLEXE_DIR>/objs
An inline or template function is in every obj that uses it and the linker takes the first copy. The image has one; ours differ where units
see a class differently. A copy with other code than the image's is taken out (its sections get the flag `remove`, its symbol becomes
undefined) when another obj has one with the image's code. Sections and symbols only, no code byte is changed.
Of copies with the same code but other names in it, those stay whose names are at the image's addresses.
Address of a function: the maps, else what the code around it says (<FULLEXE_DIR>/reftargets.tsv of reftargets.py).
--save writes the choice (symbol, units with the copies that stay; data/fullexe-gms2/pick.tsv), --from takes it from there and needs no image:
the copies with the code the named units have stay. A symbol none of these units has any more is left alone and counted.
--list: symbol, address, verdict (picked, none: no copy has the image's code, no-address), copies kept, copies out, a unit of each kind."""
import collections, concurrent.futures as cf, functools, hashlib, os, struct, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "gms2", "tools"), os.path.join(R, "gms2", "fullexe")]
import inl  # noqa: E402
import partobjs  # noqa: E402
OUT = os.environ["FULLEXE_DIR"]
REMOVE, COMDAT = 0x800, 0x1000


class Obj(partobjs.Obj):
    def head(self, sec):
        return (56 if self.big else 20 + struct.unpack_from("<H", self.b, 16)[0]) + (sec - 1) * 40

    def code(self, sec):
        """code with the places of the addresses zeroed, and [(offset, symbol name or None for a local one, distance to the next instruction)]"""
        n, p, pr = struct.unpack_from("<III", self.b, self.head(sec) + 16)
        d, rel, va = bytearray(self.b[p:p + n]), [], struct.unpack_from("<I", self.b, self.head(sec) + 12)[0]
        for at, i in self.secs[sec - 1][2]:
            o, t = struct.unpack_from("<I", self.b, at)[0] - va, struct.unpack_from("<H", self.b, at + 8)[0]
            if t == 1:
                w = 8
            else:
                w = 4
            add = int.from_bytes(d[o:o + w], "little", signed=True)
            d[o:o + w] = bytes(w)
            nm, s, c = self.syms.get(i, (None, 0, 3))
            rel.append((o, w, nm if c == 2 else None, t, add))
        return bytes(d), rel

    def merged(self):
        """(symbol number, name, section) of the functions the linker may take from any obj"""
        return [(i, n, s) for i, (n, s, c) in self.syms.items() if c == 2 and s in self.sel and self.sel[s][1] == 2 and self.secs[s - 1][1] & 0x20]

    def children(self):
        r, i = collections.defaultdict(list), 0
        while i < self.ns:
            o = self.ptr + i * self.ss
            sec, _, cls, aux = struct.unpack_from("<iHBB" if self.big else "<hHBB", self.b, o + 12)
            if sec > 0 and aux and cls == 3 and self.sel.get(sec, (0, 0)) == (o + self.ss + 14, 5):
                n = struct.unpack_from("<H", self.b, o + self.ss + 12)[0]
                if self.big:
                    n |= struct.unpack_from("<H", self.b, o + self.ss + 16)[0] << 16
                r[n].append(sec)
            i += 1 + aux
        return r


def digest(code):
    return hashlib.sha1(code[0] + repr([(r[0], r[2], r[4]) for r in code[1]]).encode()).hexdigest()[:16]


def scan(path):
    o = Obj(path)
    return [(n, digest(o.code(s))) for _, n, s in o.merged()]


def init(at):
    global AT
    inl.init()
    AT = at


def judge(job):
    """(symbol, digest) of one obj: is the code the image's, and how many of its names are somewhere else there"""
    path, want = job
    o, r = Obj(path), []
    for _, n, s in o.merged():
        if n not in want:
            continue
        code, rel = o.code(s)
        d = digest((code, rel))
        va = AT.get(n) or inl.ADDR.get(n)
        if d not in want[n] or not va:
            continue
        va, img = inl.thunk(va), None
        img = inl.EXE.read(va, len(code))
        ok, wrong = bool(img), 0
        if ok:
            m = bytearray(img)
            for at, w, *_ in rel:
                m[at:at + w] = bytes(w)
            ok = bytes(m) == code
        if ok:
            for at, w, nm, t, add in rel:
                a = nm and inl.ADDR.get(nm)
                if a and w == 4 and t in range(3, 10):
                    x = int.from_bytes(img[at:at + 4], "little", signed=True) - add + (0x140000000 if t == 3 else va + at + t)
                    wrong += inl.thunk(x) != inl.thunk(a)
        r.append((n, d, ok, wrong))
    return r


def chosen(path, kinds, unit):
    """(score as main makes it, symbols whose units are gone) from a table --save wrote"""
    want, score, gone = {}, {}, 0
    for l in open(path):
        if l[0] != "#":
            n, us = l.rstrip("\n").split("\t")
            want[n] = set(us.split())
    for n, us in want.items():
        if n not in kinds:
            continue
        keep = {d for d, ps in kinds[n].items() if us & {unit[p] for p in ps}}
        gone += not keep
        for d in kinds[n] if keep else ():
            score[n, d] = (d in keep, 0)
    return score, gone


def drop(job):
    path, out = job
    o, n = Obj(path), 0
    kids = o.children()
    for i, nm, s in o.merged():
        if nm not in out or digest(o.code(s)) not in out[nm]:
            continue
        for q in [s] + kids[s]:
            h = o.head(q) + 36
            struct.pack_into("<I", o.b, h, struct.unpack_from("<I", o.b, h)[0] & ~COMDAT | REMOVE)
        o.undefine(i)
        n += 1
    if n:
        open(path + ".new", "wb").write(o.b)
        os.replace(path + ".new", path)
    return n


def main():
    j = int(sys.argv[sys.argv.index("-j") + 1]) if "-j" in sys.argv else 6
    objs = [c[3] for c in (l.rstrip("\n").split("\t") for l in open(os.path.join(OUT, "order.tsv"))) if len(c) == 4 and c[1] == "gms2"]
    if any(os.path.dirname(p) != os.path.join(OUT, "objs") for p in objs):
        sys.exit("run partobjs.py first")
    objs.sort(key=lambda p: -os.path.getsize(p))
    unit = {p: os.path.basename(p)[:-4] for p in objs}
    at, table = {}, sys.argv[sys.argv.index("--from") + 1] if "--from" in sys.argv else None
    for l in open(os.path.join(OUT, "reftargets.tsv"), encoding="latin1") if not table and os.path.exists(os.path.join(OUT, "reftargets.tsv")) else ():
        c = l.split("\t")
        if c[1] == "new" and c[0] not in at:
            at[c[0]] = int(c[2], 16)
    kinds = collections.defaultdict(lambda: collections.defaultdict(list))
    with cf.ProcessPoolExecutor(j, **({} if table else dict(initializer=init, initargs=(at,)))) as ex:
        for p, r in zip(objs, ex.map(scan, objs, chunksize=4)):
            for n, d in r:
                kinds[n][d].append(p)
        total = len(kinds)
        kinds = {n: k for n, k in kinds.items() if len(k) > 1}
        ask = collections.defaultdict(lambda: collections.defaultdict(set))
        score, gone = chosen(table, kinds, unit) if table else ({}, 0)
        for n, k in kinds.items() if not table else ():
            for d, ps in k.items():
                ask[ps[0]][n].add(d)
        for r in ex.map(judge, [(p, dict(w)) for p, w in ask.items()], chunksize=2):
            for n, d, ok, wrong in r:
                score[n, d] = (ok, -wrong)
        out, tot, rows = collections.defaultdict(lambda: collections.defaultdict(set)), collections.Counter(), []
        picks = []
        for n, k in sorted(kinds.items()):
            got = {d: score[n, d] for d in k if (n, d) in score}
            best = max(got.values(), default=None)
            v = "no-address" if best is None else "picked" if best[0] else "none"
            keep = [d for d in k if got.get(d) == best] if v == "picked" else list(k)
            for d in k:
                if d not in keep:
                    for p in k[d]:
                        out[p][n].add(d)
            if len(keep) == len(k) and v == "picked":
                v = "equal"
            tot[v] += 1
            if v == "picked":
                picks.append((n, " ".join(sorted(min(unit[p] for p in k[d]) for d in keep))))
            rows.append((n, "%x" % (0 if table else at.get(n) or inl_addr(n) or 0), v, str(sum(len(k[d]) for d in keep)), str(sum(len(k[d]) for d in k if d not in keep)),
                         " ".join(("+" if d in keep else "-") + unit[ps[0]] for d, ps in k.items())))
        n = sum(ex.map(drop, [(p, dict(w)) for p, w in out.items()], chunksize=2)) if "--dry" not in sys.argv else 0
    if "--save" in sys.argv:
        with open(sys.argv[sys.argv.index("--save") + 1], "w") as f:
            f.write("# pickcomdat.py --save: merged function, units whose copy stays (one for each code that is right)\n")
            f.writelines("\t".join(r) + "\n" for r in picks)
    if "--list" in sys.argv:
        with open(sys.argv[sys.argv.index("--list") + 1], "w") as f:
            f.write("#symbol\tva\tverdict\tkept\tout\tunits\n")
            f.writelines("\t".join(r) + "\n" for r in rows)
    print("%d merged functions, %d with more than one code: %s; %d copies taken out of %d objs" % (total, len(kinds), dict(tot), n, len(out))
          + ("; %d of the table have none of its units" % gone if table else ""))


@functools.lru_cache(None)
def table():
    inl.init()
    return inl.ADDR


def inl_addr(n):
    return table().get(n)


if __name__ == "__main__":
    main()
