#!/usr/bin/env python3
"""Link plan of the global client: <FULLEXE_DIR>/order.tsv (va, kind, unit, obj) for tools/fullexe/link.py.
    gplan.py [--units FILE] [--status FILE] [--fill]
  --units   the units to link, one obj name (client~ms2~achievemanager) per line; default every obj of GMS2_OBJS
  --status  gmatch.py's status table (gms_va, unit, ...): gives each unit's place, the lowest address it has a function at
Kinds: gms2 (our units, GMS2 build), engine / engine-closure / lib / lib-closure (main's objs, data/fullexe/plain/link.tsv),
sf-fill / lib-fill (only with --fill: units of main the GMS2 build does not have but its libraries need, FILL below, as main's
objs; they bring main's own names and data with them, so the lists of a link with them are longer, not shorter).
GMS2_ENG_OBJS: folder with engine objs built for this client (gengine.py); one that is there is taken before main's.
A unit that holds several original files (unitparts.py) goes in as its parts: the obj put together of them has every inline
function once per part, which the linker refuses (LNK1179)."""
import os, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "gms2", "tools"))
import unitparts  # noqa: E402
OUT, OBJS, KOBJS = (os.environ[k] for k in ("FULLEXE_DIR", "GMS2_OBJS", "GMS2_KMS_OBJS"))
ENG = os.environ.get("GMS2_ENG_OBJS", "")
FILL = re.compile(r"(?:^|/)(?:lib_\w+|data_(?:rdata_sf_\w+|bss_sf|cri|lib|gb_tail))\.obj$")


def arg(n):
    return sys.argv[sys.argv.index(n) + 1] if n in sys.argv else None


units = [l.strip() for l in open(arg("--units"))] if arg("--units") else sorted(f[:-4] for f in os.listdir(OBJS) if f.endswith(".obj"))
place = {}
if arg("--status"):
    for l in open(arg("--status"), encoding="latin1"):
        c = l.split("\t")
        if l[0] != "#":
            u = c[1].rsplit(".", 1)[0].replace("/", "~")
            place[u] = min(place.get(u, 1 << 40), int(c[0], 16))
rows, missing = [], []
have = {u.split("~")[-1] for u in units}
parts = {k.rsplit(".", 1)[0].replace("/", "~"): len(v) for k, v in unitparts.table().items()}
for u in units:
    if u in parts:
        for n in range(parts[u]):
            o = os.path.join(OBJS, "parts", "%s~%d.obj" % (u, n))
            if os.path.exists(o):
                rows.append((place.get(u, (1 << 40) - 1), "gms2", "%s~%d" % (u, n), o))
            else:
                missing.append(("gms2", "%s~%d" % (u, n)))
    elif os.path.exists(o := os.path.join(OBJS, u + ".obj")):
        rows.append((place.get(u, (1 << 40) - 1), "gms2", u, o))
    else:
        missing.append(("gms2", u))
rows.sort(key=lambda r: r[0])
rest = []
for l in open(os.path.join(R, "data", "fullexe", "plain", "link.tsv")):
    if l[0] == "#":
        continue
    va, kind, unit, obj = l.rstrip("\n").split("\t")
    base = os.path.basename(obj)[:-4]
    if kind == "game" and not FILL.search(obj) or kind in ("game", "scaleform") and base in have:
        continue
    kind = {"game": "lib-fill", "scaleform": "sf-fill"}.get(kind, kind)
    if kind.endswith("-fill") and "--fill" not in sys.argv:
        continue
    o = os.path.join(ENG, obj) if ENG and os.path.exists(os.path.join(ENG, obj)) else os.path.join(KOBJS, obj)
    if os.path.exists(o):
        rest.append((int(va, 16), kind, unit, o))
    else:
        missing.append((kind, unit + "\t" + obj))
with open(os.path.join(OUT, "order.tsv"), "w") as f:
    f.write("# va\tkind\tunit\tobj\n")
    for r in rows + rest:
        f.write("%x\t%s\t%s\t%s\n" % r)
with open(os.path.join(OUT, "plan-missing.tsv"), "w") as f:
    f.writelines("%s\t%s\n" % m for m in missing)
n = {}
for r in rows + rest:
    n[r[1]] = n.get(r[1], 0) + 1
print(n, "missing", len(missing), "own engine objs", sum(bool(ENG) and r[3].startswith(ENG) for r in rest))
