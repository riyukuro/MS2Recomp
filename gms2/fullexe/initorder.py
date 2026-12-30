#!/usr/bin/env python3
"""Static initialisers: the .CRT$XC table of a linked exe (<FULLEXE_DIR>/fullexe<TAG>.exe and .map) against the image's.
    initorder.py [--write FILE] [--before RULES]
FILE: state, image index, our index, gms_va, unit, symbol. RULES: lines for link.py --before that bring the units that are out
of order to their place in the image's table (take a link made without rules).
The image's table gives the order, gms2/map/inits.tsv and its parts the unit and name of the entries we know.
States: same (the unit that owns it runs it), other-unit, missing (known, ours does not run it), unknown (in the image's table, in no unit), twice (a unit in
parts runs one initialiser more than once: the object is constructed twice), extra (ours only).
Also printed: how many objs have to move to run in the image's order."""
import array, bisect, collections, os, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "gms2", "tools"), os.path.join(R, "tools", "fullexe")]
import gpaths  # noqa: E402
import inl  # noqa: E402
import pefile  # noqa: E402
from common import OUT, tagged  # noqa: E402


def image_table(known):
    inl.init()
    E = inl.EXE
    s = [(s.VirtualAddress + E.base, s.Misc_VirtualSize) for s in E.pe.sections if s.Characteristics & 0x20000000]
    lo, hi = min(a for a, _ in s), max(a + n for a, n in s)
    for a, n in [(s.VirtualAddress + E.base, s.Misc_VirtualSize) for s in E.pe.sections]:
        q = array.array("Q")
        try:
            b = E.read(a, n)
        except Exception:
            continue
        q.frombytes(b[:len(b) // 8 * 8])
        at = [i for i, v in enumerate(q) if v in known]
        if len(at) > 1000:
            i = j = at[len(at) // 2]
            while lo <= q[i - 1] < hi:
                i -= 1
            while lo <= q[j + 1] < hi:
                j += 1
            return list(q[i:j + 1])
    sys.exit("no table")


def our_table():
    """[(symbol, unit, order.tsv unit)] in table order"""
    unit = {}
    for l in open(os.path.join(OUT, "order.tsv")):
        if l[0] != "#":
            va, kind, u, obj = l.rstrip("\n").split("\t")
            unit[os.path.basename(obj)] = (re.sub(r"~\d+$", "", u) if kind == "gms2" else kind + ":" + os.path.basename(obj), u)
    at, edge = {}, {}
    for l in open(tagged("fullexe.map"), encoding="latin1"):
        c = l.split()
        if len(c) < 4 or not re.fullmatch(r"[0-9a-f]{4}:[0-9a-f]{8}", c[0]):
            continue
        if c[1] in ("__xc_a", "__xc_z"):
            edge[c[1]] = int(c[2], 16)
        elif c[1].startswith("??__E") or "$initializer$" in c[1]:
            at[int(c[2], 16)] = (c[1],) + unit.get(c[-1].split(":")[-1], (c[-1], c[-1]))
    pe = pefile.PE(tagged("fullexe.exe"), fast_load=True)
    q = array.array("Q")
    q.frombytes(pe.get_data(edge["__xc_a"] - pe.OPTIONAL_HEADER.ImageBase, edge["__xc_z"] - edge["__xc_a"]))
    return [at.get(v, ("%x" % v, "?", "?")) for v in q if v]


inits = {}
for l in gpaths.lines("inits.tsv"):      # the rows of the parts come last and replace those of the main file
    va, u, s = l.split("\t")[:3]
    inits[int(va, 16)] = (u.rsplit(".", 1)[0].replace("/", "~"), s)
image, ours = image_table(inits), our_table()
at, by = {}, collections.defaultdict(list)
rows = []
for i, (s, u, _) in enumerate(ours):
    if (u, s) in at:
        rows.append(("twice", "", i, "", u, s))
    at.setdefault((u, s), i)
    by[s].append(i)
want, first = set(), {}
for i, va in enumerate(image):
    if va not in inits:
        rows.append(("unknown", i, "", "%x" % va, "", ""))
        continue
    u, s = inits[va]
    want.add(s)
    if (u, s) in at:
        first.setdefault(ours[at[u, s]][2], i)
    j = at.get((u, s), by[s][0] if by[s] else "")
    rows.append(("same" if (u, s) in at else "other-unit" if by[s] else "missing", i, j, "%x" % va, u, s))
rows += [("extra", "", i, "", u, s) for i, (s, u, _) in enumerate(ours) if s not in want]
mine = list(dict.fromkeys(o for _, _, o in ours if o in first))
tails, last, prev = [], [], {}          # longest run of objs that are already in the image's order
for o in mine:
    k = bisect.bisect_left(tails, first[o])
    prev[o] = last[k - 1] if k else None
    tails[k:k + 1], last[k:k + 1] = [first[o]], [o]
keep, o = [], last[-1]
while o:
    keep.insert(0, o)
    o = prev[o]
print("table: image %d (%d known), ours %d" % (len(image), len(inits), len(ours)))
print(dict(collections.Counter(r[0] for r in rows)))
print("objs in both %d, to move %d" % (len(mine), len(mine) - len(keep)))
if "--before" in sys.argv:
    with open(sys.argv[sys.argv.index("--before") + 1], "w") as f:
        for o in sorted(set(mine) - set(keep), key=first.get):
            nxt = next((k for k in keep if first[k] > first[o]), None)
            f.write("%s\t%s\n" % (o, nxt) if nxt else "# %s: last\n" % o)
if "--write" in sys.argv:
    with open(sys.argv[sys.argv.index("--write") + 1], "w") as f:
        f.write("#state\timage\tours\tgms_va\tunit\tsymbol\n")
        f.writelines("\t".join(map(str, r)) + "\n" for r in rows)
