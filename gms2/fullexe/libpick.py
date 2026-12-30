#!/usr/bin/env python3
"""Which engine objs a link takes when the engine is given as libraries, as the original link did it.
    libpick.py ORDER ENGINE_DIR [OUT]      ORDER: order.tsv of the link plan; prints what is left out, OUT: the list without it
A linker takes an obj from a library only for a name that is still open. An obj given by itself is always in the exe: its static objects
are made at start, and what they refer to counts as used, which decides much of the link-time code (docs/engine.md). The start are the
objs that are not under ENGINE_DIR; they are read as they are, so this needs the objs without /GL."""
import collections, os, struct, sys


def names(path):
    """(defined, open) external names of an obj"""
    d = open(path, "rb").read()
    big = d[:4] == b"\0\0\xff\xff"
    at, n = struct.unpack_from("<II", d, 48 if big else 8)
    size, texts, i, have, want = 20 if big else 18, 0, 0, set(), set()
    texts = at + n * size
    while i < n:
        o = at + i * size
        s = d[o:o + 8].rstrip(b"\0")
        if d[o:o + 4] == b"\0\0\0\0":
            p = texts + struct.unpack_from("<I", d, o + 4)[0]
            s = d[p:d.index(b"\0", p)]
        value = struct.unpack_from("<I", d, o + 8)[0]
        section, = struct.unpack_from("<i" if big else "<h", d, o + 12)
        kind, more = d[o + size - 2], d[o + size - 1]
        if kind == 2:                                    # external; a weak one (105) opens no library
            (have if section or value else want).add(s)
        i += 1 + more
    return have, want


def pick(paths, engine):
    """{path of an engine obj the link takes: (name it was taken for, obj that wanted it)}"""
    inside = [p for p in paths if p.startswith(engine + os.sep)]
    known, lib = {p: names(p) for p in paths}, {}
    for p in inside:
        for s in known[p][0]:
            lib.setdefault(s, p)
    have, took, todo = set(), {}, collections.deque()
    for p in set(paths) - set(inside):
        have |= known[p][0]
        todo.extend((s, p) for s in known[p][1])
    while todo:
        s, p = todo.popleft()
        q = lib.get(s)
        if s in have or q is None or q in took:
            continue
        took[q] = s.decode("latin1"), p
        have |= known[q][0]
        todo.extend((x, q) for x in known[q][1])
    return took


def split(order, engine, keep=()):
    """rows of the plan: (those the link takes, those it leaves in the library); keep: names of objs that stay"""
    rows = [l.rstrip("\n").split("\t") for l in open(order)]
    took = pick([c[3] for c in rows if len(c) > 3 and c[0][0] != "#"], engine)
    left = [c for c in rows if len(c) > 3 and c[3].startswith(engine + os.sep) and c[3] not in took and os.path.basename(c[3]) not in keep]
    gone = {c[3] for c in left}
    return [c for c in rows if len(c) < 4 or c[3] not in gone], left


if __name__ == "__main__":
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    a, b = split(sys.argv[1], os.path.abspath(sys.argv[2]))
    print("\n".join(os.path.basename(c[3]) for c in b))
    print("%d objs stay in the libraries, %d are taken" % (len(b), sum(len(c) > 3 and c[3].startswith(os.path.abspath(sys.argv[2])) for c in a)))
    if len(sys.argv) > 3:
        open(sys.argv[3], "w").writelines("\t".join(c) + "\n" for c in a)
