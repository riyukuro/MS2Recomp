#!/usr/bin/env python3
"""Census of an open link of the global client (tools/fullexe/link.py --force-multiple, FULLEXE_TAG): every name the link
could not resolve or found twice, sorted by who has to supply it.
    census.py [--write DIR]     default <FULLEXE_DIR>; writes unresolved<TAG>.tsv, duplicates<TAG>.tsv, prints the counts
unresolved.tsv: owner, class, size, gms_va, state, refs, symbol, name, first unit that refers to it, note
  owner  engine, scaleform, game, a library, crt/sdk, mfc; from the image's bucket when the name has an address
  class  function (address and size known), other-name (the address is defined in the link under the name in the note),
         signature (the link has the same qualified name with other parameters, result or access: in the note),
         no-address (a function nothing places in the image), vtable, data, import, placeholder (FUN_/DAT_ of an address)
  state  gmatch.py's state of the function (exact, near ..., none = in no unit)
duplicates.tsv: symbol, kind, where, objs
  where  parts (all copies in the parts of one unit), units (our units), engine, mixed"""
import bisect, collections, os, re, subprocess, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "tools", "fullexe"))
from common import OUT, coff_externals, tagged  # noqa: E402
MAP = os.path.join(R, "gms2", "map")


def tsv(p):
    for l in open(p, encoding="latin1"):
        if l[0] != "#" and l.strip():
            yield l.rstrip("\n").split("\t")


def arg(n):
    return sys.argv[sys.argv.index(n) + 1] if n in sys.argv else None


def undname(names):
    names, out = list(names), {}
    for i in range(0, len(names), 4000):
        c = names[i:i + 4000]
        t = subprocess.run(["llvm-undname"], input="\n".join(c), capture_output=True, text=True).stdout.split("\n")
        j = 0
        for n in c:
            while j < len(t) and t[j] != n:
                j += 1
            out[n] = t[j + 1] if j + 1 < len(t) else n
            j += 1
    return out


size, bucket = {}, {}
for c in tsv(os.path.join(MAP, "functions.tsv")):
    size[int(c[0], 16)] = int(c[1])
    bucket[int(c[0], 16)] = c[3]
va, names_at = {}, collections.defaultdict(list)
for c in tsv(os.path.join(MAP, "symbols.tsv")):
    a = int(c[1], 16)
    if a:
        va.setdefault(c[0], (a, c[2]))
        names_at[a].append(c[0])
state = {}
if arg("--status"):
    for c in tsv(arg("--status")):
        state[int(c[0], 16)] = c[2]
        if len(c) > 4 and c[4] not in names_at[int(c[0], 16)]:  # the name of our function there, when it is not the one of symbols.tsv
            names_at[int(c[0], 16)].append(c[4])
LIBS = [(r"@CryptoPP@", "Crypto++"), (r"@Scaleform@|@GFx@", "scaleform"), (r"@physx@|^Nx|@Nx[A-Z]|NxGetP", "PhysX"), (r"^cef_|Cef[A-Z]", "CEF"),
        (r"^(?:\?*_?_?cri|CRI|cri)|@Cri[A-Z]|Cri[A-Z]\w+@", "cri"), (r"^lua|luaL?_", "Lua"), (r"^png_", "libpng"), (r"^jpeg_|^jinit", "libjpeg"),
        (r"^XML_|^Xml[A-Z]", "expat"), (r"^pcre", "PCRE"), (r"^(?:inflate|deflate|crc32|adler32|compress|uncompress|z[ce]?alloc|gz)", "zlib"),
        (r"@fmt@", "fmt"), (r"^FMOD_|@FMOD@", "fmod"), (r"@efd@|@egf@|@ecr@|@egmtoolkit@|@ehk|[@?]Ni[A-Z]\w+@|@Ni[A-Z]|^\?\??\w*@?Tix?Xml|@TiXml|\?Ni[A-Z]|@ecr|@eqs@|@Effects11@|D3DX11|@evo", "engine"),
        (r"@C(?:Wnd|Dialog\w*|String\w*|Object|CmdTarget|FrameWnd|WinApp|Button|Edit|ListCtrl|TreeCtrl|DC|Menu|File\w*|Archive|Property\w+|MFC\w+)@@", "mfc")]
LIBS = [(re.compile(a), b) for a, b in LIBS]
PLACE = re.compile(r"(?:FUN|DAT|PTR|LAB|vfunc|thunk_FUN|F|sub)_(1[0-9a-f]{8})(?![0-9a-f])", re.I)


def owner(s):
    if s in va and va[s][0] in bucket:
        b = bucket[va[s][0]]
        if b != "boundary":
            return b
    if not s.startswith("?") and re.match(r"_|mem|str|wcs|[a-z0-9_]+$", s) and not any(p.search(s) for p, _ in LIBS):
        return "crt/sdk"
    for p, n in LIBS:
        if p.search(s):
            return n
    return "game" if s.startswith("?") else "crt/sdk"


undef, dup = {}, collections.defaultdict(set)
for l in open(tagged("link.log"), encoding="latin1"):
    if "LNK2001" in l or "LNK2019" in l:
        unit = l.split(" : ", 1)[0].strip()
        t = l.split("unresolved external symbol ", 1)[1].split(" referenced in ")[0].strip()
        m = re.search(r'\((\S+)\)$', t)
        s = m.group(1) if m and t.startswith('"') else t.split(" ")[0]
        undef.setdefault(s, [0, unit])[0] += 1
    elif "LNK2005" in l or "LNK4006" in l:
        m = re.search(r'(?:"[^"]*(?:"[^"]*"[^"]*)*" \((\S+)\)|(\S+)) already defined in (\S+?);?(?: second.*)?$', l.strip())
        if m:
            dup[m.group(1) or m.group(2)] |= {l.split(" : ", 1)[0].strip().split("\\")[-1], m.group(3)}
defs, kind_of = collections.defaultdict(list), {}
for c in tsv(os.path.join(OUT, "order.tsv")):
    kind_of[os.path.basename(c[3])] = c[1]
    for s in coff_externals(c[3])[0]:
        defs[s].append(c[2])
plain = collections.defaultdict(set)  # name with its classes, without the signature: the definitions
SIG = re.compile(r"(\?(?:\w+|\?[0-9A-Z]|\?_[0-9A-Z])@(?:\w+@)*@)[A-Z]")
for s in defs:
    m = SIG.match(s)
    if m and m.group(0)[-1] not in "GOW":  # no adjustor thunks
        plain[m.group(1)].add(s)
out, n, sz = [], collections.Counter(), collections.Counter()
und = undname(undef)
for s, (refs, unit) in undef.items():
    a, note, imp = va.get(s, (0, ""))[0], "", s.startswith("__imp_")
    m = PLACE.search(s)
    if not a and m and kind_of.get(unit) == "gms2" and int(m.group(1), 16) in size:  # our name says where it is
        a = int(m.group(1), 16)
    o = bucket[a] if a in bucket and bucket[a] != "boundary" else owner(s[6:] if imp else s)
    if kind_of.get(unit, "").endswith("-fill"):  # a name of main's unit: nothing the global client asks for
        o = "main's " + o
    if imp:
        c = "import"
    elif s.startswith(("??_7", "??_R", "??_8")):
        c = "vtable"
    elif a and a in size:
        other = [x for x in names_at[a] if x != s and x in defs]
        c, note = ("other-name", other[0] + " in " + defs[other[0]][0]) if other else ("function", "")
    elif s in va and va[s][1] != "func" or re.search(r"@@[0-4]", s) and not re.search(r"@@[A-Z]+[A-Z@]*Z$", s):
        c = "data"
    elif PLACE.search(s):
        c = "placeholder"
    else:
        c = "no-address"
    m = SIG.match(s)
    if c in ("function", "no-address") and m and plain[m.group(1)] - {s}:
        c, x = "signature", sorted(plain[m.group(1)] - {s})
        note = " ".join(x[:4]) + " in " + defs[x[0]][0]
    k = size.get(a, 0) if c in ("function", "other-name", "signature") else 0
    n[o, c] += 1
    sz[o, c] += k
    out.append((o, c, k, "%x" % a if a else "", state.get(a, "none") if k else "", refs, s, und.get(s, ""), unit, note))
out.sort(key=lambda r: (r[0], r[1], -r[2], r[6]))
d = arg("--write") or OUT
tag = os.environ.get("FULLEXE_TAG", "")
with open(os.path.join(d, "unresolved%s.tsv" % tag), "w") as f:
    f.write("#owner\tclass\tsize\tgms_va\tstate\trefs\tsymbol\tname\tfirst_unit\tnote\n")
    f.writelines("\t".join(map(str, r)) + "\n" for r in out)
where = collections.Counter()
with open(os.path.join(d, "duplicates%s.tsv" % tag), "w") as f:
    f.write("#symbol\tkind\twhere\tobjs\n")
    for s in sorted(dup):
        k = {kind_of.get(o, "?") for o in dup[s]}
        w = "mixed" if len(k) > 1 else k.pop()
        if w == "gms2":
            w = "parts" if len({re.sub(r"~\d+(?=\.obj$)", "", o) for o in dup[s]}) == 1 else "units"
        t = "data" if re.search(r"@@[0-4]", s) and not re.search(r"@@[0-4].*Z$", s) or re.match(r"\?DAT_", s) else "code"
        where[t, w] += 1
        f.write("%s\t%s\t%s\t%s\n" % (s, t, w, " ".join(sorted(dup[s]))))
cl = ("function", "other-name", "signature", "no-address", "placeholder", "vtable", "data", "import")
print("%-18s" % "owner" + "".join("%12s" % c for c in cl) + "%12s" % "bytes")
for o in sorted({o for o, _ in n}, key=lambda o: -sum(n[o, c] for c in cl)):
    print("%-18s" % o + "".join("%12s" % (n[o, c] or "") for c in cl) + "%12d" % sum(sz[o, c] for c in cl))
print("unresolved", len(undef), "duplicates", len(dup), dict(where))
