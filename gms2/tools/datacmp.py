#!/usr/bin/env python3
"""The start values of our data units against the global image.

    datacmp.py OUT.tsv OBJ... [--at LIST]     LIST: a table with the columns symbol and gms_va, for names symbols.tsv has no address of

Every data symbol of the objects whose address is known is compared with the image: plain bytes must be the same, a pointer
must lead to the same text, or to the address its target is known by. A target without an address gets the one the image points
at and is then compared itself, so a table reaches the names behind it. A native class of AS3 is compared entry by entry through its
tables: where they stand in the blob around them does not matter. OUT.tsv: state, address, size, symbol, note
  same       the image has this value
  differs    note says the first place
  no-address nothing known leads to it
`target` rows at the end: functions and data the pointers gave an address, the ones with two addresses marked `two`."""
import argparse
import bisect
import collections
import struct

import inl

SKIP = ("??_C@", "__real@", "__xmm@", "$", ".", "??_R", "??_7", "__imp_")


class Data:
    def __init__(self, paths):
        self.objs, self.defs, self.next = [], {}, {}
        for p in paths:
            o = inl.BM.Obj(p)
            self.objs.append(o)
            ends = collections.defaultdict(set)
            for i, (name, off, sec, typ, cls) in o.syms.items():
                if sec > 0 and not o.sec(sec)["chars"] & 0x20000000 and cls in (2, 3) and typ != 0x20:
                    ends[sec].add(off)
                    if cls == 2: self.defs.setdefault(name, (o, sec, off))
            for sec, s in ends.items():
                self.next[o, sec] = sorted(s) + [o.sec(sec)["size"]]

    def value(self, o, sec, off):
        e = self.next[o, sec]
        end = e[bisect.bisect_right(e, off)] if off < e[-1] else off
        s = o.sec(sec)
        return s["data"][off:end], [(va - off, o.syms[si], ty) for va, si, ty in s["relocs"] if off <= va < end]


def text(o, sec, off):
    d = o.sec(sec)["data"]
    return d[off:]


def ours(D, o, sec, off):
    """the pointer at a place of ours: (symbol, object, section, offset), a name of another object followed; None for 0"""
    r = o.reloc_at(sec, off)
    if not r: return None
    add, = struct.unpack_from("<Q", o.sec(sec)["data"], off)
    n, v, s, _, cls = o.syms[r[1]]
    if s > 0: return n, o, s, v + add
    if n in D.defs:
        o, s, v = D.defs[n]
        return n, o, s, v + add
    return n, None, 0, add


def cstr(D, o, sec, off):
    t = ours(D, o, sec, off)
    return t[1].sec(t[2])["data"][t[3]:].split(b"\0")[0] if t and t[1] else None


def gstr(va):
    p, = struct.unpack("<Q", inl.EXE.read(va, 8))
    return (inl.EXE.read(p, 200) or b"").split(b"\0")[0] if p else None


def as3_class(D, addr, va, o, sec, off, found):
    """ClassInfo of a native class: the method and member tables it leads to, entry by entry, wherever they stand"""
    data, there, notes = o.sec(sec)["data"][off:off + 0x50], inl.EXE.read(va, 0x50), []
    if data[:8] != there[:8]: notes.append("flags %x, image %x" % (data[0], there[0]))
    for f in (8, 16):
        a, b = cstr(D, o, sec, off + f), gstr(va + f)
        if a != b: notes.append("name %r, image %r" % (a, b))
    fn(D, addr, "factory", o, sec, off + 0x20, va + 0x20, found, notes)
    for i, (what, step) in enumerate((("class method", 0x28), ("class member", 0x10), ("method", 0x28), ("member", 0x10))):
        n, m = data[0x28 + i], there[0x28 + i]
        if n != m: notes.append("%d %ss, image %d" % (n, what, m))
        t, g = ours(D, o, sec, off + 0x30 + 8 * i), struct.unpack_from("<Q", there, 0x30 + 8 * i)[0]
        if n and not (t and t[1]): notes.append("the %ss stand in an object not given: %s" % (what, t and t[0])); continue
        for k in range(min(n, m)):
            q, h = t[3] + k * step, g + k * step
            a, b = cstr(D, t[1], t[2], q + (0x10 if step == 0x28 else 0)), gstr(h + (0x10 if step == 0x28 else 0))
            w = "%s %d %s" % (what, k, (a or b"").decode("latin1"))
            if a != b: notes.append("%s, image %r" % (w, b)); continue
            z = 0x20 if step == 0x28 else 8
            a, b = struct.unpack_from("<I", t[1].sec(t[2])["data"], q + z)[0], struct.unpack("<I", inl.EXE.read(h + z, 4))[0]
            if a != b: notes.append("%s: word %x, image %x" % (w, a, b))
            if step == 0x28:
                if cstr(D, t[1], t[2], q + 0x18) != gstr(h + 0x18): notes.append("%s: namespace %r, image %r" % (w, cstr(D, t[1], t[2], q + 0x18), gstr(h + 0x18)))
                fn(D, addr, w, t[1], t[2], q, h, found, notes)
                r, ga = ours(D, t[1], t[2], q + 8), struct.unpack("<Q", inl.EXE.read(h + 8, 8))[0]
                a = r and (cstr(D, r[1], r[2], r[3] + 8) if r[1] else r[0].encode())
                if bool(r) != bool(ga) or ga and r[1] and a != gstr(ga + 8): notes.append("%s: result %r, image %r" % (w, a, ga and gstr(ga + 8)))
    return notes


def fn(D, addr, what, o, sec, off, va, found, notes):
    t, p = ours(D, o, sec, off), struct.unpack("<Q", inl.EXE.read(va, 8))[0]
    if not t or not p:
        if t or p: notes.append("%s: function %s, image %x" % (what, t and t[0], p))
    elif t[0] in addr:
        if inl.thunk(addr[t[0]]) != inl.thunk(p): notes.append("%s: %s (%x), image %x" % (what, t[0], addr[t[0]], p))
    else: found[t[0]].add(p)


def compare(D, addr, name, va, o, sec, off, todo, found, seen):
    data, rel = D.value(o, sec, off)
    k = bisect.bisect_right(PLACES, va)
    if k < len(PLACES) and PLACES[k] < va + len(data):      # ours goes on over the next name of the image: the bytes there belong to nobody
        data = data[:PLACES[k] - va]
        rel = [r for r in rel if r[0] + 8 <= len(data)]
    there = inl.EXE.read(va, len(data)) if data else b""
    if there is None or len(there) != len(data): there = (there or b"") + bytes(len(data) - len(there or b""))
    spots = {a for r, _, ty in rel for a in range(r, r + 8)}
    bad = [i for i in range(len(data)) if i not in spots and data[i] != there[i]]
    notes = []
    last = max([i + 1 for i in range(len(data)) if data[i]] + [r + 8 for r, _, _ in rel] + [0])
    if data and last and len(data) - last < 32: bad = [i for i in bad if i < last]        # zeros at the end: padding, the image may go on there
    if bad: notes.append("byte +0x%x: %02x, image %02x (%d differ)" % (bad[0], data[bad[0]], there[bad[0]], len(bad)))
    for r, (tn, tv, ts, ty_, cls), ty in rel:
        if ty != 1: notes.append("relocation type %d" % ty); continue
        add, = struct.unpack_from("<Q", data, r)
        p, = struct.unpack_from("<Q", there, r)
        if not p: notes.append("pointer +0x%x: %s, image 0" % (r, tn)); continue
        if tn in addr:
            want = addr[tn] + add
            if want != p and inl.thunk(want) != inl.thunk(p): notes.append("pointer +0x%x: %s (%x), image %x" % (r, tn, want, p))
        elif ts > 0 and (tn.startswith("??_C@") or cls == 3):
            if (id(o), ts, tv + add, p) in seen: continue
            seen.add((id(o), ts, tv + add, p))
            if tn.startswith("??_C@"):
                s = text(o, ts, tv + add)
                if inl.EXE.read(p, len(s)) != s: notes.append("text +0x%x: %r, image %r" % (r, s[:40], (inl.EXE.read(p, 40) or b"").split(b"\0")[0]))
            else:
                w = "%s@%s" % (tn, name)
                n = compare(D, addr, w, p, o, ts, tv + add, todo, found, seen)[1]
                notes += ["in %s: %s" % (tn, x) for x in n]
        else:
            found[tn].add(p - add)
            if len(found[tn]) == 1 and tn in D.defs: todo.append(tn)
    return len(data), notes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("out")
    ap.add_argument("objs", nargs="+")
    ap.add_argument("--at")
    a = ap.parse_args()
    inl.init()
    addr = dict(inl.ADDR)
    if a.at:
        head = None
        for ln in open(a.at):
            c = ln.lstrip("#").rstrip("\n").split("\t")
            if head is None: head = c; continue
            d = dict(zip(head, c))
            if d.get("gms_va"): addr.setdefault(d["symbol"], int(d["gms_va"], 16))
    D = Data(a.objs)
    global PLACES
    PLACES = sorted(set(addr.values()))
    names = [n for n in D.defs if not n.startswith(SKIP)]
    todo, done, found, rows, seen = [n for n in names if n in addr], set(), collections.defaultdict(set), [], set()
    while todo:
        n = todo.pop()
        if n in done or n.startswith(SKIP): continue
        done.add(n)
        va = addr.get(n) or min(found[n])
        size, notes = compare(D, addr, n, va, *D.defs[n], todo, found, seen)
        if "@3UClassInfo@" in n: notes = as3_class(D, addr, va, *D.defs[n], found)
        rows.append(("differs" if notes else "same", va, size, n, "; ".join(notes[:4]) + (" … %d" % len(notes) if len(notes) > 4 else "")))
    rows += [("no-address", 0, len(D.value(*D.defs[n])[0]), n, "") for n in names if n not in done]
    rows.sort()
    with open(a.out, "w") as f:
        f.write("#state\tgms_va\tsize\tsymbol\tnote\n")
        for r in rows: f.write("%s\t%x\t%d\t%s\t%s\n" % r)
        for n, v in sorted(found.items()):
            f.write("target%s\t%s\t0\t%s\t\n" % (" two" if len(v) > 1 else "", ",".join("%x" % x for x in sorted(v)), n))
    c = collections.Counter(r[0] for r in rows)
    print(dict(c), "targets", len(found), "two", sum(len(v) > 1 for v in found.values()))


if __name__ == "__main__":
    main()
