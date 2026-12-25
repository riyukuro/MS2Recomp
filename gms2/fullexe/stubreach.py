#!/usr/bin/env python3
"""Which trap stubs (stubs.py) can the linked exe reach from a start point, and through whom? A start stops at the first one only.
    stubreach.py init [--all]        from the static initialisers (.CRT$XC)
    stubreach.py NAME... [--all]     from the functions whose mangled name holds NAME (WinMain, ?Init@CMS2App)
Reads <FULLEXE_DIR>/fullexe<TAG>.exe, .map and shim/stubs.tsv of our own exe. A call or jump with a rel32 operand to the start
of a function counts; calls through a vtable or a pointer are not seen, so the list is a lower bound.
One line per stub: calls away from the start, kind, stub, path. --all prints the whole path, else its two ends."""
import array, bisect, collections, os, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "gms2", "tools"), os.path.join(R, "tools", "fullexe")]
import pefile  # noqa: E402
from common import OUT, tagged  # noqa: E402


def main():
    full = "--all" in sys.argv
    pick = [a for a in sys.argv[1:] if a != "--all"]
    if not pick:
        sys.exit(__doc__)
    name, unit, edge, trap = {}, {}, {}, {}
    for l in open(tagged("fullexe.map"), encoding="latin1"):
        c = l.split()
        if len(c) >= 4 and re.fullmatch(r"[0-9a-f]{4}:[0-9a-f]{8}", c[0]) and len(c[2]) == 16:
            va = int(c[2], 16)
            edge[c[1]] = va
            trap[va] = trap.get(va, True) and c[-1].endswith("stubs.obj")   # /opt:icf merges empty functions of many objs
            if c[0][:4] == "0001":
                name.setdefault(va, c[1])
                unit.setdefault(va, c[-1])
    kinds = {}
    for l in open(os.path.join(OUT, "shim", "stubs.tsv"), encoding="latin1"):
        c = l.rstrip("\n").split("\t")
        if c[0] in edge and c[1] in ("function", "imp") and trap.get(edge[c[0]]):
            kinds[edge[c[0]]] = c[1]
    pe = pefile.PE(tagged("fullexe.exe"), fast_load=True)
    base, s = pe.OPTIONAL_HEADER.ImageBase, pe.sections[0]
    text, lo = s.get_data(), base + s.VirtualAddress
    starts = sorted(a for a in name if lo <= a < lo + len(text))
    known, out = set(starts), collections.defaultdict(list)
    for m in re.finditer(rb"(?=[\xe8\xe9]|\x0f[\x80-\x8f])", text):
        i = m.start() + (2 if text[m.start()] == 0x0f else 1)
        to = lo + i + 4 + int.from_bytes(text[i:i + 4], "little", signed=True)
        if to in known:
            out[starts[bisect.bisect_right(starts, lo + i) - 1]].append(to)
    if pick == ["init"]:
        q = array.array("Q")
        q.frombytes(pe.get_data(edge["__xc_a"] - base, edge["__xc_z"] - edge["__xc_a"]))
        roots = [v for v in q if v]
    else:
        roots = [a for a in starts if any(p in name[a] for p in pick)]
    prev, todo = {r: None for r in roots}, collections.deque(roots)
    while todo:
        a = todo.popleft()
        if a in kinds:
            continue
        for b in out[a]:
            if b not in prev:
                prev[b] = a
                todo.append(b)
    hit = 0
    for a in prev:                                       # breadth first: nearest stubs come first
        if a not in kinds:
            continue
        way, b = [], a
        while b is not None:
            way.append(b)
            b = prev[b]
        hit += 1
        way = way[::-1]
        show = way[:-1] if full else [way[0]] + ([way[-2]] if len(way) > 2 else [])
        print("%d\t%s\t%s\t%s" % (len(way) - 1, kinds[a], name[a], " > ".join("%s (%s)" % (name.get(x, "%x" % x), unit.get(x, "?")) for x in show)))
    print("%d start points, %d functions reached, %d of %d stubs" % (len(roots), len(prev), hit, len(kinds)), file=sys.stderr)


main()
