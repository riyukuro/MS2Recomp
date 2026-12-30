#!/usr/bin/env python3
"""Second step of engcount.py: which original object a function of the image comes from, and names for the open ones by their place.

    engplace.py [--out DIR]        reads what engcount.py left in DIR (default build-gms2/eng)
The linker keeps the functions of an object together and in the object's order. Every exact function says which objects have it, so the
row of all addresses splits into runs of one object each (fewest changes of object). In a run, an open function of the image between two
known ones can only be a function of the object that stands between the same two and is in no other place: they are aligned by order
and by how much alike their instructions are.
Writes place.tsv: gms_va, size, bucket, leaf, state, symbol, unit of the run, kind of that unit, how the name was found, alike (0..1), note.
    --save    also gms2/progress/engine.tsv, every function that comes from an engine or library object (gms_va, size, state,
              library/unit, symbol, how; state `linked`: progress/ltcg.tsv, see ltcg.py), gms2/progress/objects.tsv, the same for
              the functions of our other objects which status.tsv has no row for (start values, copies of templates, the movie and
              sound libraries, what a game unit has besides its rows), and gms2/map/partfix.tsv, the functions whose part in
              functions.tsv is another one (gms_va, there, by its object)
"""
import argparse, bisect, collections, concurrent.futures as cf, difflib, functools, multiprocessing, os, pickle, sys, time
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "gms2", "tools"))
import capstone  # noqa: E402
import engcount as ec, gpaths as gp, ltcg  # noqa: E402
SWITCH, OTHER = 2.0, 1.0


def runs(vas, units_of, own):
    """{va: unit}: the cheapest row of objects; SWITCH for a change, OTHER for a function the object does not have"""
    val, enter, off = {}, collections.defaultdict(list), 0.0
    low = [(0.0, None)]                                   # after each step: cost and object
    for t, va in enumerate(vas):
        us = units_of.get(va)
        if not us:
            low.append(low[-1]); continue
        c = OTHER * (3 if va in own else 1)
        base, prev = low[-1]
        off += c
        for u in us:
            a, b = val.get(u, 1e18) + off - c, base + SWITCH
            if b < a or prev is None:
                val[u] = b - off; enter[u].append(t)
            else:
                val[u] = a - off
        best = min((val[u] + off, u) for u in us)
        if prev is not None and val[prev] + off < best[0]:
            best = (val[prev] + off, prev)
        low.append(best)
    out, t, u = {}, len(vas) - 1, low[-1][1]
    while t >= 0 and u is not None:
        k = bisect.bisect_right(enter[u], t) - 1
        s = enter[u][k] if k >= 0 else 0
        for i in range(s, t + 1):
            out[vas[i]] = u
        t, u = s - 1, low[s][1]
    return out


def words(b, va=0):
    global MD
    if "MD" not in globals():
        MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    return [m + " " + ("" if m[0] in "cj" and m != "cmp" and not m.startswith("cmov") or "rip" in o else o) for _, _, m, o in MD.disasm_lite(b, va)]


@functools.lru_cache(200000)
def like(va, i):
    a, b = WX(va), WF(i)
    if not a or not b:
        return 0.0
    n = min(len(a), len(b)) / max(len(a), len(b))
    if n < 0.3:
        return n * 0.3
    s = difflib.SequenceMatcher(None, a, b, autojunk=False)
    return s.ratio() if s.quick_ratio() > 0.3 else 0.0


@functools.lru_cache(20000)
def WX(va): return tuple(words(IM.read(va, IM.fn[va][0]), va)[:600])


@functools.lru_cache(20000)
def WF(i): return tuple(words(FNS[i][1])[:600])


def align(job):
    """open functions of the image against free functions of the object, both in order: the best sum of likeness"""
    vs, fs = job
    n, m = len(vs), len(fs)
    if n * m > 4000:
        fs = fs[:4000 // n]; m = len(fs)
    s = [[0.0] * (m + 1) for _ in range(n + 1)]
    for a in range(n - 1, -1, -1):
        for b in range(m - 1, -1, -1):
            k = like(vs[a], fs[b])
            s[a][b] = max(s[a + 1][b], s[a][b + 1], s[a + 1][b + 1] + k if k > 0.35 else 0)
    a = b = 0; out = []
    while a < n and b < m:
        k = like(vs[a], fs[b])
        if k > 0.35 and s[a][b] == s[a + 1][b + 1] + k:
            out.append((vs[a], fs[b], k)); a += 1; b += 1
        elif s[a][b] == s[a + 1][b]:
            a += 1
        else:
            b += 1
    return out


LIBS = {"Lua": "lib:Lua", "Lua2": "lib:Lua", "expat": "lib:expat", "jpeg": "lib:libjpeg", "png": "lib:libpng", "ZLib": "lib:zlib", "pcre": "lib:PCRE", "CryptoPP": "lib:Crypto++",
        "TinyXML": "lib:TinyXml", "cef": "lib:CEF", "fmt": "lib:fmt", "MSVC": "crt"}


def part(unit, kind):
    if unit.startswith("gb:"):
        return LIBS.get(unit[3:].split("/")[0], "engine")
    return ("cri" if "~cri~" in unit or "~video~" in unit else "scaleform") if unit.startswith("scaleform") else "game" if kind == "gms2" else "engine" if kind else "?"


def table(path, save):
    """the open ones per library, and with save the tables of the repository"""
    n = collections.defaultdict(lambda: [0] * 8)
    eng, obj, fix = [], [], []
    seen = {c[0]: (c[2], c[4]) for c in (l.rstrip("\n").split("\t") for l in open(os.path.join(gp.PROGRESS, "status.tsv"))) if len(c) > 4 and c[2] != "nosym"}
    for l in open(path):
        c = l.rstrip("\n").split("\t")
        if l[0] == "#":
            continue
        p, lib = part(c[6], c[7]), c[6][3:].split("/")[0] if c[6].startswith("gb:") else ""
        if p == "scaleform" and c[2] == "cri":
            p = "cri"
        if c[3] == "0":
            for k in {(p, ""), (p, lib)}:
                x = n[k]; x[0] += 1; x[1] += c[4] == "exact"; x[2] += c[4] in ("callee", "literal"); x[3] += c[4] == "differs"; x[4] += c[4] in ("noname", "nocode")
                x[5] += int(c[1]); x[6] += int(c[1]) * (c[4] != "exact"); x[7] += c[4] == "bytes"
            if p != c[2] and p != "?" and c[2] != "crt":
                fix.append((c[0], c[2], p))
        if c[6].startswith("gb:"):
            eng.append((c[0], c[1], c[4], c[6][3:], c[5], c[8]))
        elif c[6] and c[5] and (c[0] not in seen or c[4] == "exact" and seen[c[0]][0] != "exact" and c[5].split("|")[-1] == seen[c[0]][1]):
            # a row that is open in the unit it is counted in, while the link has the proven code under the same name, stands here too
            obj.append((c[0], c[1], c[4], c[6], c[5], c[8]))
    print("part\tlibrary\tfunctions\texact\tcallee\tdiffers\tnoname\tbytes\topen bytes\tunchecked")
    for k, x in sorted(n.items()):
        print(*k, *x, sep="\t")
    if save:
        with open(os.path.join(gp.PROGRESS, "engine.tsv"), "w") as f:
            f.write("#gms_va\tsize\tstate\tunit\tsymbol\thow (engcount.py, engplace.py)\n"); f.writelines("\t".join(r) + "\n" for r in eng)
        with open(os.path.join(gp.PROGRESS, "objects.tsv"), "w") as f:
            f.write("#gms_va\tsize\tstate\tunit of the run\tsymbol\thow (engcount.py, engplace.py)\n"); f.writelines("\t".join(r) + "\n" for r in obj)
        ltcg.merge()                                       # the functions that are proven only in the linked exe
        with open(os.path.join(gp.MAP, "partfix.tsv"), "w") as f:
            f.write("#gms_va\tpart in functions.tsv\tpart by its object (engplace.py)\n"); f.writelines("\t".join(r) + "\n" for r in fix)


def main():
    global IM, FNS
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default=os.path.join(gp.BUILD, "eng")); ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--save", action="store_true")
    a = ap.parse_args(); t0 = time.time()
    d = pickle.load(open(os.path.join(a.out, "index.pkl"), "rb")); s = pickle.load(open(os.path.join(a.out, "solved.pkl"), "rb"))
    FNS, units, kind = d["fns"], d["units"], d["kind"]; live, addr = s["live"], s["addr"]
    rows = {int(c[0], 16): c for c in (l.rstrip("\n").split("\t") for l in open(os.path.join(a.out, "count.tsv"))) if c[0][0] != "#"}
    IM = ec.Image(); vas = sorted(rows)
    ok = {va: live[va] for va in vas if rows[va][4] in ("exact", "bytes", "callee", "literal") and va in live}
    uo, own = {}, set()
    for va, c in ok.items():
        us = {u for i in c for u in units[i]}
        uo[va] = us
        if len(c) == 1 and FNS[c[0]][3]:
            own.add(va)
    seg = runs(vas, uo, own)
    print("runs", sum(seg.get(x) != seg.get(y) for x, y in zip(vas, vas[1:])), "functions outside the object of their run", sum(seg.get(v) not in u for v, u in uo.items()), "%.0f s" % (time.time() - t0), flush=True)
    seq = dict(d["seq"]); pos = {u: {i: n for n, i in enumerate(q)} for u, q in seq.items()}
    used = {i for c in ok.values() for i in c}; usedname = {FNS[i][0] for i in used}
    jobs, k = [], 0
    while k < len(vas):
        va = vas[k]
        if va in ok:
            k += 1; continue
        e = k
        while e < len(vas) and vas[e] not in ok:
            e += 1
        gap = vas[k:e]
        l, r = seg.get(vas[k - 1]) if k else None, seg.get(vas[e]) if e < len(vas) else None
        def at(x, u):
            p = [pos[u][i] for i in ok[x] if i in pos[u]]
            return p[0] if p else None
        fs = []
        if l:
            p = at(vas[k - 1], l); q = at(vas[e], l) if l == r and e < len(vas) else None
            if p is not None:
                fs += seq[l][p + 1:q if q is not None and q > p else None]
        if r and r != l:
            q = at(vas[e], r)
            if q is not None:
                fs += seq[r][:q]
        fs = [i for i in dict.fromkeys(fs) if FNS[i][0] not in usedname and (addr.get(FNS[i][0]) is None or addr[FNS[i][0]] in gap)]
        if fs:
            jobs.append((gap, fs))
        k = e
    place = {}
    with cf.ProcessPoolExecutor(a.j, mp_context=multiprocessing.get_context("fork")) as ex:
        for o in ex.map(align, jobs, chunksize=8):
            for va, i, k in o:
                place[va] = (i, k)
    print("open places", sum(len(j[0]) for j in jobs), "named by place", len(place), "%.0f s" % (time.time() - t0), flush=True)
    byname = collections.defaultdict(list)
    for i, f in enumerate(FNS):
        byname[f[0]].append(i)
    named = {rows[va][5]: va for va in vas if rows[va][4] == "differs"}      # a pair's name stays with its row
    with open(os.path.join(a.out, "place.tsv"), "w") as f:
        f.write("#gms_va\tsize\tbucket\tleaf\tstate\tsymbol\tunit\tkind\thow\talike\tnote\n")
        for va in vas:
            c = rows[va]; u = seg.get(va, ""); st, sym, how, k = c[4], c[5], "", 1.0
            if va in ok:
                how = c[8].split(" ")[0] if st in ("exact", "bytes") else "code"
            elif st == "differs":
                i = min(byname[sym], key=lambda i: (u not in units[i], abs(len(FNS[i][1]) - int(c[1]))))
                how, k = "name", like(va, i)
                if va in place and place[va][1] > k + 0.1 and named.get(FNS[place[va][0]][0], va) == va:
                    how, i, k = "place", *place[va]; c[8] = "was " + sym; sym = FNS[i][0]
            elif va in place:
                i, k = place[va]
                if st == "nocode":
                    c[8] = "also " + sym
                st, sym, how = "differs", FNS[i][0], "place"
            f.write("\t".join([c[0], c[1], c[2], c[3], st, sym, u, kind.get(u, ""), how, "%.2f" % k, c[8] if st != "exact" else ""]) + "\n")
    table(os.path.join(a.out, "place.tsv"), a.save)
    print("%.0f s" % (time.time() - t0))


if __name__ == "__main__":
    main()
