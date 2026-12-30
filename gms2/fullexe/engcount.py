#!/usr/bin/env python3
"""Which functions of the image are the code of the objects the global exe links? Engine, libraries, Scaleform and what lies between them.

    engcount.py [--order FILE] [-j N] [--out DIR] [--again names|candidates] [--wrong N]
  --order   the link plan (order.tsv of gplan.py: va, kind, unit, obj); default <FULLEXE_DIR>/order.tsv
  --out     default build-gms2/eng; index.pkl there keeps what was read from the objects
  --again   take the solved names (or the candidates) of the last run, when only the rules after them changed
  --wrong   no count, but its test: N targets are led to a wrong place in the memory, and none of them may count (wrongtargets.py)
Every function of every object is laid over every function of the image that has its size. Bytes, strings, constants and jump tables must be
equal; then the names are solved together: a function that fits says where its callees and data are, a table of virtual functions says
where its slots are, and a candidate that contradicts what most others say falls out.
States (count.tsv): exact    bytes, strings, constants and every target are right, each target confirmed by something else than this
                             function: another function, or one of the witnesses of evidence.py ("by ..." in the note). note: "name" a
                             caller, a table or a pair gives the name; "code" the code and at least one known target fit; "alone" only the
                             code fits. Equal code alone is never enough while a target is open
                    bytes    the same, but nothing else says where one of the targets is: not counted
                    callee   bytes right, a call or a global goes elsewhere
                    literal  bytes right, another string or constant
                    differs  its name is known (by a caller, a table or the pairs) and our code for it is different
                    nocode   its name is known and no object of the link defines it
                    noname   nothing says what it is"""
import argparse, bisect, collections, concurrent.futures as cf, functools, glob, hashlib, multiprocessing, os, pickle, re, struct, sys, time
T0 = time.time()
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "gms2", "tools"), os.path.join(R, "tools")]
import exactcheck, gmatch as gm, gpaths as gp  # noqa: E402
from objnames import BM  # noqa: E402
import evidence, ms2paths, wrongtargets  # noqa: E402
SKIP = ("?catch", "?dtor$", "?filt$", "?fin$0", "__catch$", "__unwind")
LIT = ("??_C@", "$SG") + tuple(BM.POOL_CONSTS)


def scoped(o, si, unit):
    n, v, sec, t, c = o.syms[si]
    return "%s|%s" % (unit, n) if c == 3 and not n.startswith("??_C@") else n


def read_obj(job):
    """[(name, bytes, fields, own, section)], [(table, [(offset, name)])]; a field is (offset, kind, name, inner or addend, literal)"""
    unit, path = job
    o = BM.Obj(path)
    fns, tabs = [], []
    ends = collections.defaultdict(set)                    # Obj.function() looks for the end of a leaf function in all symbols: told here
    for n, v, sec, t, c in o.syms.values():
        if sec > 0 and n[:1] != "$":
            ends[sec].add(v)
    o._pidx = {}
    for fs, fo, fe, us, uo in o.pdata():
        o._pidx.setdefault((fs, fo), (fe, (us, uo)))
    for sec, m in ends.items():
        m = sorted(m) + [o.sec(sec)["size"]]
        for v, e in zip(m, m[1:]):
            o._pidx.setdefault((sec, v), (e, (0, 0)))           # section 0: no unwind data
    for si in o.func_symbols():
        n, v, sec, t, c = o.syms[si]
        if n[:1] == "$" or n.startswith(SKIP) or "$" in n[:2]:
            continue
        try:
            data, fields, unw = o.function(si)
        except Exception:
            continue
        fl = []
        for off, ln, name, ty, inner, ti in fields:
            add = int.from_bytes(data[off:off + min(ln, 8)], "little", signed=True)
            lit = None
            if name.startswith(LIT) and o.defined(ti):
                if name.startswith(tuple(BM.POOL_CONSTS)):
                    lit = bytes(o.sec(o.syms[ti][2])["data"][o.syms[ti][1] + add:])
                elif o.sec(o.syms[ti][2])["size"]:
                    lit = bytes(BM.obj_literal(o, ti, add))
            fl.append((off, ln, ty, scoped(o, ti, unit), inner, add, lit))
        fns.append((scoped(o, si, unit), bytes(data), tuple(fl), o.own(si), sec, bool(unw and unw[0])))
    for si, (n, v, sec, t, c) in o.syms.items():
        if sec > 0 and n.startswith("??_7"):
            s = o.sec(sec)
            rel = [(off - v, scoped(o, ti, unit)) for off, ti, ty in s["relocs"] if off >= v and ty == 1]
            if rel:
                tabs.append((n, tuple(rel)))
    data = {}
    marks = collections.defaultdict(list)
    for n, v, sec, t, c in o.syms.values():
        if sec > 0:
            marks[sec].append(v)
    marks = {k: sorted(set(m)) for k, m in marks.items()}
    rel = {k: [r[0] for r in o.sec(k)["relocs"]] for k in marks if not o.sec(k)["name"].startswith(".debug")}
    for si, (n, v, sec, t, c) in o.syms.items():           # what our tables and constants hold, up to the next name: a witness for their place
        if sec > 0 and c in (2, 3) and sec in rel and not o.sec(sec)["chars"] & 0xA0 and n[:1] not in ".$" and not n.startswith(LIT + ("??_7", "??_R")):
            m, r = marks[sec], rel[sec]
            k = bisect.bisect_right(m, v)
            e = min(m[k] if k < len(m) else o.sec(sec)["size"], v + 256)
            b = o.sec(sec)["data"][v:e]
            if bisect.bisect_left(r, v) == bisect.bisect_left(r, e) and len(b.strip(b"\0")) >= 4:
                data[scoped(o, si, unit)] = bytes(b)
    return unit, fns, (tabs, places(o, unit, marks)), data


THROWN = ("_TI", "_CTA", "_CT??", "??_R0")       # what a throw hands over: the class, its bases and how to copy it; the names of the classes are in it


def places(o, unit, marks):
    """of the variables: {name: (section, offset, size of the section)} outside of COMDATs, {name: (bytes, pointers)}, {name: (size, bytes or None)}"""
    where, ptrs, size = {}, {}, {}
    for si, (n, v, sec, t, c) in o.syms.items():
        thrown = n.startswith(THROWN)
        if sec <= 0 or c not in (2, 3) or n[:1] in ".$" or n.startswith(LIT + ("??_7", "??_R")) and not thrown:
            continue
        s = o.sec(sec)
        if s["chars"] & 0x20 or s["name"].startswith((".debug", ".pdata", ".xdata", ".drectve")) and not thrown:
            continue
        name, m = scoped(o, si, unit), marks[sec]
        k = bisect.bisect_right(m, v)
        e = m[k] if k < len(m) else s["size"]
        if not s["chars"] & 0x1000:
            where[name] = ("%s#%d" % (unit, sec), v, s["size"])
        rel = [r for r in s["relocs"] if v <= r[0] < e]
        b = bytearray(s["data"][v:e]) if not s["chars"] & 0x80 else b""
        if not rel:
            size[name] = (e - v, bytes(b) if b.strip(b"\0") else None)
        elif all(r[2] == 1 or thrown and r[2] == 3 for r in rel):
            l = []
            for off, ti, ty in rel:
                w = 8 if ty == 1 else 4                    # the throw infos have 32-bit distances to the image's start
                add, tn = int.from_bytes(b[off - v:off - v + w], "little", signed=True), scoped(o, ti, unit)
                b[off - v:off - v + w] = bytes(w)
                l.append((off - v, tn, add, bytes(BM.obj_literal(o, ti, add)) if tn.startswith(("??_C@", "$SG")) and o.defined(ti) else None, w))
            ptrs[name] = (bytes(b), tuple(l))
    return where, ptrs, size


def classinfos(im, names):
    """{variable: address} of the class descriptions (ms_ClassInfo) that the image has as data: 1, the class number, the class's name and
    a pointer to itself. Only where one description has the name and one class of ours answers to it"""
    q = struct.unpack("<%dQ" % (len(im.img) // 8), bytes(im.img[:len(im.img) // 8 * 8]))
    there, ours = collections.defaultdict(list), collections.defaultdict(list)
    for i in range(len(q) - 3):
        if q[i] == 1 and q[i + 3] == im.base + 8 * i and im.base < q[i + 2] < im.base + len(im.img):
            there[im.read(q[i + 2], 200).split(b"\0")[0].decode("latin1")].append(im.base + 8 * i)
    for n in names:
        if n.startswith("?ms_ClassInfo@") and "?$" not in n:
            c = n[14:].split("@@")[0].split("@")
            for k in range(len(c)):                        # the name may have its namespaces or not
                ours["::".join(c[k::-1])].append(n)
    return {ours[s][0]: t[0] for s, t in there.items() if len(t) == 1 and len(ours[s]) == 1}


def cached(job):
    """read_obj(), kept in DIR/obj for as long as the object stays as it is"""
    unit, path, out = job
    st = os.stat(path)
    f = os.path.join(out, "obj", hashlib.sha1(("%s %s %d %d %s" % (unit, path, st.st_mtime_ns, st.st_size, FORM)).encode()).hexdigest())
    try:
        return pickle.load(open(f, "rb"))
    except (OSError, EOFError, pickle.UnpicklingError):
        r = read_obj((unit, path))
        with open("%s.%d" % (f, os.getpid()), "wb") as g:
            pickle.dump(r, g, 4)
        os.replace(g.name, f)
        return r


FORM = 6             # raise when read_obj() changes


# the objects of the compiler's own libraries, and of DirectInput's data formats, that the linker takes for the exe (its map names them), and where they lie
RUNTIME = {
    "lib/x64/msvcrt.lib": "amdsecgs argv_mode chkstk commit_mode cpu_disp default_local_stdio_options delete_array_size delete_scalar_size denormal_control "
    "dyn_tls_dtor dyn_tls_init ehvecctr ehvecdtr env_mode exe_winmain file_mode gs_report gs_support gshandler gshandlereh gshandlerseh guard_dispatch "
    "guard_support initsect invalid_parameter_handler matherr matherr_detection new_mode new_scalar_nothrow std_type_info_static svml_ssinf4_dispatch "
    "svml_ssinf4_sse2 thread_locale thread_safe_statics tncleanup ucrt_detection ucrt_stubs utility utility_desktop",
    "lib/x64/comsuppw.lib": "comraise comsupp comutil", "lib/x64/msvcprt.lib": "locale0_implib vector_algorithms",
    "atlmfc/lib/x64/atls.lib": "atlbase", "atlmfc/lib/x64/mfcs140.lib": "appmodul",
    "dxsdk/DXSDK/Lib/x64/dinput8.lib": "dilib2 dilib3 dilib5"}


def runtime(out):
    """(unit, path) of these objects, taken out of the libraries into DIR/crt"""
    r = []
    for lib, want in RUNTIME.items():
        path = os.path.join(ms2paths.THIRD_PARTY if lib[:5] == "dxsdk" else ms2paths.msvc_tools_dir(), lib); want = set(want.split())
        if not os.path.exists(path):
            continue
        d = os.path.join(out, "crt", os.path.basename(lib)[:-4]); os.makedirs(d, exist_ok=True)
        b = open(path, "rb").read(); p, long = 8, b""
        while p + 60 <= len(b):                                # an archive: 60 bytes of header, the content, padded to an even length
            name, n = b[p:p + 16].decode("latin1").rstrip(), int(b[p + 48:p + 58]); c = b[p + 60:p + 60 + n]; p += 60 + n + (n & 1)
            if name == "//":
                long = c
            elif name[:1] == "/" and name[1:].isdigit():
                name = long[int(name[1:]):].split(b"\0")[0].decode("latin1")
            name = re.split(r"[\\/]", name.rstrip("/"))[-1]
            if name[-4:] == ".obj" and name[:-4] in want and c[:2] == b"\x64\x86":
                o = os.path.join(d, name); want.discard(name[:-4])
                if not os.path.exists(o) or open(o, "rb").read() != c:
                    open(o, "wb").write(c)
                r.append(("gb:MSVC/%s/%s" % (os.path.basename(lib)[:-4], name[:-4]), o))
        if want:
            print("not in %s: %s" % (lib, " ".join(sorted(want))))
    return r


def index(order, out, j):
    """distinct functions: list of (name, bytes, fields, own, unwound), units of each, tables"""
    jobs = [(c[2], c[3], c[1]) for c in (l.rstrip("\n").split("\t") for l in open(order)) if c[0][0] != "#"]
    asm = os.path.join(os.path.dirname(order), "asm")      # the assembler units of the libraries: link.py takes them without a row in the plan
    jobs += [("gb:CryptoPP/" + u, os.path.join(asm, u + ".obj"), "lib") for u in ("x64dll", "x64masm") if os.path.exists(os.path.join(asm, u + ".obj"))]
    jobs += [(u, p, "lib") for u, p in runtime(out)]
    key = [(u, p, os.stat(p).st_mtime_ns) for u, p, _ in jobs]
    f = os.path.join(out, "index.pkl")
    try:
        d = pickle.load(open(f, "rb"))
        if d["key"] == key and "sdata" in d:
            return d
    except (OSError, EOFError):
        pass
    d = dict(key=key, kind={u: k for u, _, k in jobs}, fns=[], units=[], tabs={}, seq=[], data={}, sdata={}, ptrs={}, dsize={})
    seen = {}
    os.makedirs(os.path.join(out, "obj"), exist_ok=True)
    with cf.ProcessPoolExecutor(j) as ex:
        for unit, fns, tabs, data in ex.map(cached, [x[:2] + (out,) for x in jobs], chunksize=4):
            seq = []
            for n, b, fl, own, sec, unw in fns:
                k = (n, b, fl)
                i = seen.get(k)
                if i is None:
                    i = seen[k] = len(d["fns"])
                    d["fns"].append((n, b, fl, own, unw)); d["units"].append([])
                d["units"][i].append(unit)
                seq.append((sec, i))
            d["seq"].append((unit, [i for _, i in sorted(seq)]))
            tabs, (where, ptrs, size) = tabs
            d["data"].update(data); d["sdata"].update(where); d["ptrs"].update(ptrs); d["dsize"].update(size)
            for n, rel in tabs:
                d["tabs"].setdefault(n, rel)
    pickle.dump(d, open(f, "wb"), 4)
    return d


class Image:
    def __init__(self):
        self.x = BM.Exe(gp.GEXE)
        self.base, self.img = self.x.base, self.x.img
        self.fn, self.parts = {}, {}
        pe = struct.unpack_from("<I", self.img, 60)[0]     # the directory of the thread's own variables is the tenth
        self.tls = struct.unpack_from("<Q", self.img, struct.unpack_from("<I", self.img, pe + 208)[0])[0]
        first = {}                                         # the image names one library in two descriptors: an import has two slots, the first one stands for both
        self.first = {a: first.setdefault(x, a) for a, x in sorted(exactcheck.imports().items())}
        for f, leaf in (("leaves.tsv", True), ("functions.tsv", False)):
            for c in gm.pair_rows(f):
                if c[2] != "prim" and c[1].isdigit():
                    self.parts[int(c[0], 16)] = int(c[1])  # handlers of the exceptions
                if c[2] == "prim":
                    self.fn[int(c[0], 16)] = (int(c[1]), c[3], leaf)

    def read(self, va, n):
        return bytes(self.img[va - self.base:va - self.base + n])

    def thunk(self, va):
        for _ in range(3):
            b = self.read(va, 5)
            if len(b) < 5 or b[0] != 0xE9:
                break
            va += 5 + struct.unpack("<i", b[1:])[0]
        return va

    def target(self, va, f):
        """where the field of the image points, less our addend"""
        t = self.place(va, f)
        return self.first.get(t, t)

    def place(self, va, f):
        off, ln, ty, name, inner, add, lit = f
        if ty == 1:
            return int.from_bytes(self.read(va + off, 8), "little") - add
        if ty == 3:
            return self.base + int.from_bytes(self.read(va + off, 4), "little", signed=True) - add
        if ty == 11:                                       # a distance from the start of the thread's own variables
            return self.tls + int.from_bytes(self.read(va + off, 4), "little") - add
        if 4 <= ty <= 9:
            return va + off + 4 + (ty - 4) + int.from_bytes(self.read(va + off, 4), "little", signed=True) - add
        return None


def fits(vas):
    """candidates() for some functions of the image, with the pairs whose strings or constants differ"""
    out, bad = {}, {}
    for va in vas:
        size, bucket, leaf = IM.fn[va]
        hit = []
        for n in [size] if not leaf else [m for m in LEAFSIZE if size - 16 <= m <= (2 * size if size > 63 else size) + 64] if size > 3 else [m for m in LEAFSIZE if m < 400]:
            x = IM.read(va, n)
            for k, heads in BY.get(n, {}).items():
                for cut, d in heads.get(x[:k], {}).items():
                    m = bytearray(x)
                    for a, e in cut:
                        m[a:e] = bytes(e - a)
                    hit += d.get(bytes(m), ())
        if leaf and hit:                                   # the longest one: a short body fits the start of many
            top = max(len(FNS[i][1]) for i in hit)
            hit = [i for i in hit if len(FNS[i][1]) == top]
        if hit:
            out[va] = hit
            memo = {}
            for i in hit:                                  # functions that differ only in their own name are asked once
                k = FNS[i][2]
                if k not in memo:
                    memo[k] = literals(IM, va, FNS[i])
                if memo[k]:
                    bad[(va, i)] = memo[k]
            good = [i for i in hit if (va, i) not in bad]
            if good:
                out[va] = good
    return out, {k: r for k, r in bad.items() if k[1] in out[k[0]][:1]}


def candidates(im, fns, j):
    """va -> [function], for the functions whose masked bytes are those of the image; {(va, function): first wrong string}"""
    global IM, FNS, BY, LEAFSIZE
    IM, FNS, BY = im, fns, {}
    for i, (n, b, fl, own, unw) in enumerate(fns):
        if b:
            cut = tuple((f[0], f[0] + f[1]) for f in fl)
            m = bytearray(b)
            for a, e in cut:
                m[a:e] = bytes(e - a)
            k = min(cut[0][0] if cut else 16, 16, len(b))
            BY.setdefault(len(b), {}).setdefault(k, {}).setdefault(b[:k], {}).setdefault(cut, {}).setdefault(bytes(m), []).append(i)
    top = max((s for s, _, leaf in im.fn.values() if leaf), default=0)          # behind a leaf function stand its jump tables, they are in our size
    LEAFSIZE = sorted(n for n in BY if n <= 2 * top + 64)
    vas = sorted(im.fn)
    out, bad = {}, {}
    with cf.ProcessPoolExecutor(j, mp_context=multiprocessing.get_context("fork")) as ex:
        for o, b in ex.map(fits, [vas[k::64] for k in range(64)]):
            out.update(o); bad.update(b)
    return dict(sorted(out.items())), bad


def literals(im, va, fn):
    """None when every string, constant and inner jump target is right, else the first wrong one"""
    for f in fn[2]:
        off, ln, ty, name, inner, add, lit = f
        if inner is not None:
            if im.base + int.from_bytes(im.read(va + off, 4), "little") != va + inner:
                return ("table", off, "", "")
        elif lit is not None:
            t = im.target(va, f)
            xb = im.read(t + add, len(lit)) if t else b""
            if xb != lit and not BM.literal_benign("", name.split("|")[-1], lit, xb):
                return (name.split("|")[-1][:40], off, lit[:80], xb[:80])
    return None


MANY = 40           # a function that fits more names than this says nothing about its callees; it is only read at the end


POINTS = (1, 3, 4, 5, 6, 7, 8, 9, 11)      # kinds of fields with an address: pointer, distance from the base, from the code (4 to 9), of a thread's own variable


def references(im, fns):
    """refs(va, i): the names that function i uses and where the code at va has them; without strings and constants"""
    thunk = functools.lru_cache(None)(im.thunk)
    named = functools.lru_cache(None)(lambda i: [f for f in fns[i][2] if f[4] is None and f[6] is None and f[2] in POINTS
                                                 and not f[3].split("|")[-1].startswith(LIT)])
    return lambda va, i: [(f[3], thunk(im.target(va, f))) for f in named(i)]


def solve(im, fns, cand, tabs, ptrs, prior, bad, refs):
    """names -> addresses by the vote of the functions that fit"""
    addr, conf, cls = {}, {}, {}
    thunk = functools.lru_cache(None)(im.thunk)

    def group(va, c):
        """[(refs, [functions])]: candidates with the same callees and data"""
        g = collections.defaultdict(list)
        for i in c:
            g[tuple(f[3] for f in fns[i][2])].append(i)
        return [(refs(va, l[0]), l) for l in g.values()]
    live = {va: c for va, c in cand.items() if (va, c[0]) not in bad}
    groups = {va: group(va, c) for va, c in live.items() if len(c) <= MANY}
    prior = {n: thunk(p) for n, p in prior.items()}

    def best(va, gr, new):
        s = []
        for r, l in gr:
            g = b = 0
            for n, t in r:
                a = new.get(n)
                if a is not None:
                    g, b = (g + 1, b) if a == t else (g, b + 1)
            s.append((b, -g, l))
        lo = min(x[:2] for x in s)
        c = [i for b, g, l in s if (b, g) == lo for i in l]
        return [i for i in c if new.get(fns[i][0]) == va] or c
    now = {va: live[va] for va in groups}
    for step in range(12):
        votes = collections.defaultdict(collections.Counter)
        for va, c in now.items():
            one, size = len(c) == 1 or len({fns[i][0] for i in c}) == 1, len(fns[c[0]][1])
            cs = set(c)
            sets = [set(r) for r, l in groups[va] if not cs.isdisjoint(l)]
            for n, t in set.intersection(*sets) if len(sets) > 1 else sets[0]:
                votes[n][t] += (2 if one else 1) * min(size, 200)
            if one and size > 24 and sets[0]:
                votes[fns[c[0]][0]][va] += 40
        for t, rel in tabs.items():
            a = addr.get(t)
            if a:
                for off, name in rel:
                    p = int.from_bytes(im.read(a + off, 8), "little")
                    if im.base < p < im.base + len(im.img):
                        votes[name][thunk(p)] += 60
        for t, rel in ptrs.items():                        # other tables of ours, where all but the pointers is equal
            a = addr.get(t)
            if a:
                for name, p in evidence.aims(im, a, rel) or ():
                    votes[name][thunk(p)] += 60
        new = dict(prior)
        for n, c in votes.items():
            if n in prior:
                c[prior[n]] += 30
            (a, k), *rest = c.most_common(2)
            if not rest or k >= 1.5 * rest[0][1]:
                new[n] = a
                conf[n] = (k, rest[0][1] if rest else 0)
        nl = {va: best(va, gr, new) for va, gr in groups.items()}
        same = nl == now and new == addr
        now, addr = nl, new
        print("round", step, "names", len(addr), "%.0f s" % (time.time() - T0), flush=True)
        if same:
            break
    at = collections.defaultdict(list)
    for n, v in addr.items():
        at[v].append(n)
    first, memo = {}, {}

    def head(i):
        """the first field of a function that has a name"""
        if i not in first:
            first[i] = next((f for f in fns[i][2] if f[4] is None and f[6] is None and 1 <= f[2] <= 9 and f[2] != 2 and not f[3].split("|")[-1].startswith(LIT)), None)
        return first[i]
    for va, c in live.items():
        if va in groups:
            continue
        k = tuple(c)
        if k not in memo:                                  # the same code at many places: its candidates by the first name they use
            m = memo[k] = collections.defaultdict(list)
            for i in c:
                h = head(i)
                m[h[3] if h and h[3] in addr else None].append(i)
        m, h = memo[k], head(c[0])
        t = thunk(im.target(va, h)) if h else None
        some = [i for n in at.get(t, ()) if n in m for i in m[n]] or m.get(None) or c[:MANY]
        own = [i for i in some if addr.get(fns[i][0]) == va]
        some = own or some
        for k in range(0, len(some), 50):                  # up to the first ones without a contradiction
            gr = group(va, some[k:k + 50])
            c = best(va, gr, addr)
            if k == 0:
                now[va] = c
            r = next(r for r, l in gr if c[0] in l)
            if all(addr.get(n, t) == t for n, t in r):
                now[va] = c
                break
    return addr, now, conf


@functools.lru_cache(None)
def same_code(im, a, b):
    try:
        return BM.same_code(im.x, a, b)
    except Exception:
        return False


def rows_of(vas):
    return ROW(vas)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--order", default=os.path.join(os.environ.get("FULLEXE_DIR", ""), "order.tsv"))
    ap.add_argument("--out", default=os.path.join(gp.BUILD, "eng")); ap.add_argument("-j", type=int, default=4)
    ap.add_argument("--again", choices=("names", "candidates"), help="take these from the last run in DIR; with names only the witnesses are asked again")
    ap.add_argument("--wrong", type=int, metavar="N", help="a test of the rules: lead N of the rows that are exact in DIR/count.tsv to a wrong place, one "
                    "target each, solve again and say which of them still count. Nothing is written")
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    d = index(a.order, a.out, a.j)
    d["map"] = next(iter(glob.glob(os.path.join(os.path.dirname(a.order), "*.map"))), None)      # the map of the full exe's link, beside its order
    d["alias"] = gm.import_alias()
    fns, units = d["fns"], d["units"]
    print("objects", len(d["key"]), "distinct functions", len(fns), "tables", len(d["tabs"]), flush=True)
    im = Image()
    BM.CUR_EXE = im.x
    wrong_ = wrongtargets.alter(im, a.out, a.wrong) if a.wrong else {}
    prior = {}
    for ln in open(gm.SYMS):
        c = ln.rstrip("\n").split("\t")
        if ln[0] != "#":
            p = int(c[1], 16); prior[c[0]] = im.first.get(p, p)
    last = os.path.join(a.out, "names.pkl")
    refs = references(im, fns)
    if a.again or a.wrong:
        cand, bad, addr, live, conf = pickle.load(open(last, "rb"))
        for va in wrong_:                                  # the strings of these are to be read again
            no = {i: literals(im, va, fns[i]) for i in cand[va]}
            cand[va] = [i for i in cand[va] if not no[i]] or cand[va][:1]
            if no[cand[va][0]]: bad[(va, cand[va][0])] = no[cand[va][0]]
    else:
        cand, bad = candidates(im, fns, a.j)
        print("functions of the image with code that fits", len(cand), "%.0f s" % (time.time() - T0), flush=True)
    if a.again != "names":
        addr, live, conf = solve(im, fns, cand, d["tabs"], d["ptrs"], prior, bad, refs)
        if not a.wrong: pickle.dump((cand, bad, addr, live, conf), open(last, "wb"), 4)
    classes = classinfos(im, d["sdata"])
    addr.update(classes)
    print("solved %.0f s, class descriptions %d" % (time.time() - T0, len(classes)), flush=True)
    names = collections.defaultdict(list)
    for n, v in addr.items():
        names[v].append(n)
    inv = {v: n for n, v in sorted(prior.items(), reverse=True)}
    # who says where a name is: a target counts as checked when the tables of the branch, a table of virtual functions, the import table, the
    # code at the place itself or another function says the same
    said = collections.defaultdict(set)
    for va, c in live.items():
        if len({fns[i][2] for i in c[:9]}) == 1 and len(c) < 9:
            for r in refs(va, c[0]):
                if len(said[r]) < 3:
                    said[r].add(va)
    slots = set()
    for t, rel in d["tabs"].items():
        if t in addr:
            slots |= {(n, im.thunk(int.from_bytes(im.read(addr[t] + off, 8), "little"))) for off, n in rel}
    heads = {f[0] for f in fns}
    byname = collections.defaultdict(list)
    for i, f in enumerate(fns):
        byname[f[0]].append(i)
    candset = functools.lru_cache(None)(lambda va: frozenset(cand.get(va, ())))
    imps = {t: n for t, n in im.x.imp.items()}

    @functools.lru_cache(None)
    def is_there(n, t):
        """what stands at t is n: our code for it with no target that contradicts, the table of its class, its type name, our data"""
        if n in classes:
            return classes[n] == t
        if n in heads:
            return t in live and any(i in candset(t) and all(addr.get(m, x) == x for m, x in refs(t, i)) for i in byname[n])
        if n[:6] == "__imp_":
            return t in imps and imps[t] in (n[6:], n[6:-1] if n[-1] == "A" else n[6:])    # the older headers have IsDialogMessage without its A
        if n[:4] == "??_7":
            td = im.base + int.from_bytes(im.read(int.from_bytes(im.read(t - 8, 8), "little") + 12, 4), "little")
            return im.read(td + 16, 300).split(b"\0")[0][4:].decode("latin1") == n[4:].split("6B")[0] if im.base < td < im.base + len(im.img) else False
        if n[:5] == "??_R0":
            return im.read(t + 16, 300).split(b"\0")[0].decode("latin1") == "." + n[5:-2]
        b = d["data"].get(n)
        return b is not None and im.read(t, len(b)) == b
    priort = {n: im.thunk(p) for n, p in prior.items()}
    linked = set()                                         # (name, address): proven in the linked exe, as long as the engine sources are the same
    if os.path.exists(f := os.path.join(gp.PROGRESS, "ltcg.tsv")) and (l := open(f).read().split("\n"))[0].startswith("#" + gm.engine_sources()):
        linked = {(n, int(c[0], 16)) for c in (x.split("\t") for x in l[2:]) if len(c) > 7 and c[2] == "linked" for n in c[7].split(" ")}
    print("names from the linked exe", len(linked), flush=True)
    ev = evidence.Evidence(im, d, cand, live, addr, refs, priort, literals, LIT)
    print("witnesses %.0f s" % (time.time() - T0), flush=True)

    def whole(n, t, given):
        """the table of virtual functions at t is our n: it has as many slots, and in each one stands our function for it with no open target of its own.
        Two tables that differ do so in a slot, so a common body is no doubt here; all that is taken for granted is the question itself"""
        rel = d["tabs"].get(n)
        if not rel or len(given) > 3 or addr.get(n, t) != t or not ev.ends(n, t):
            return False
        for off, m in rel:
            p = int.from_bytes(im.read(t + off, 8), "little")
            if ev.slot(m, p, t, None):
                continue
            if not any(addr.get(m, q) == q and ev.fits(q, i) and not open_targets(q, i, (*given, (n, t)))[0]
                       for q in {p, im.thunk(p)} for i in (byname[m] if m in heads else byname["??_G" + m[4:]] if m[:4] == "??_E" and "??_G" + m[4:] in heads else ())):
                return False
        return True

    def body(n, t, given):
        """the function at t is our n: our code for it with no open target of its own. The image may have a second one elsewhere, as of the inline
        functions that both the link-time code and the objects have"""
        return n in heads and len(given) <= 3 and any(ev.fits(t, i) and not open_targets(t, i, (*given, (n, t)))[0] for i in byname[n][:20])

    def open_targets(va, i, given=()):
        """names the function uses whose place nothing else confirms"""
        how = []
        out = [f[3] for f in fns[i][2] if f[4] is None and f[6] is None and (f[3].split("|")[-1].startswith(LIT) or f[2] not in POINTS)]
        own = {}
        for n, t in refs(va, i):
            if own.setdefault(n, t) != t:                  # one name, two addresses
                return [n], []
        for n, t in own.items():
            there = [k for k in byname[n] if k in candset(t)] if n in heads else ()
            if there and not any(all((w := own.get(m, x)) == x or x in im.fn and w in im.fn and same_code(im, w, x) for m, x in refs(t, k)) for k in there):
                out.append(n)                              # it uses a variable of ours at another place: the exit function of another object
                continue
            p = priort.get(n)
            if (n, t) in given:
                continue
            if (n, t) in linked:
                how.append("linked")
                continue
            if p != t and ev.other(n, t):
                (how if (w := body(n, t, given)) else out).append("body" if w else n)
                continue
            if p == t or (n, t) in slots or len(said[(n, t)] - {va}) > 0 or is_there(n, t):
                continue
            if p in im.fn and same_code(im, p, t):
                continue
            w = ev.witness(n, t, va, i, own) or n[:4] == "??_7" and not ev.misplaced(n, t) and whole(n, t, given) and "slots" or body(n, t, given) and "body"
            (how if w else out).append(w or n)
        return out, how

    def another(va, c):
        """another function of ours with the same code, all of whose targets are confirmed; the vote may have kept one whose callees do not stand
        where the code at va has them, because nothing says where they do stand"""
        seen, out = set(c), []
        for i in sorted(cand[va], key=lambda i: (fns[i][0] not in ev.at.get(va, ()), not any(classes.get(n) == t for n, t in refs(va, i)))):   # named ones first
            r = refs(va, i)
            if i not in seen and all((addr.get(n, t) == t or (addr[n] in im.fn and same_code(im, addr[n], t)))
                                     and (n not in heads or not candset(t).isdisjoint(byname[n])) for n, t in r):
                out.append(i)
                if len(out) == 40:
                    break
        for i in ev.order(va, out):
            un, how = open_targets(va, i)
            if not un:
                return i, un, how
        return None

    def row(va):
        """(the row of the function at va, its open targets)"""
        size, bucket, leaf = im.fn[va]
        c = live.get(va) or []
        ns = sorted(names.get(va, ()), key=lambda n: (-conf.get(n, (0, 0))[0], n))
        def against(i):
            return ["%s %x/%x" % (n.split("|")[-1][:60], w, t) for n, t in refs(va, i) for w in [addr.get(n)]
                    if w is not None and w != t and not (w in im.fn and same_code(im, w, t))]
        if c:
            wrong = against(c[0])
            if wrong and (good := [i for i in c[1:] if not against(i)]):       # equal ones for the vote; the class descriptions were read after it
                c, wrong = good, []
            i, un, how = c[0], [], []
            if not wrong:
                best = None
                for i in ([i for i in c if addr.get(fns[i][0]) == va] or ev.order(va, c))[:20]:
                    x = (i, *open_targets(va, i))
                    if best is None or len(x[1]) < len(best[1]):
                        best = x
                    if not x[1]:
                        break
                i, un, how = best
            if wrong or un:
                other = another(va, c)
                if other:
                    wrong, (i, un, how) = [], other
            wit = " by " + ",".join(sorted(set(how))) if how and not un else ""
            sure = "name" if any(addr.get(fns[i][0]) == va for i in c) else "code" if any(n in addr for n, t in refs(va, i)) else "alone"
            return ((va, size, bucket, leaf, "callee" if wrong else "bytes" if un else "exact", fns[i][0], units[i][0], len(c), " ".join(wrong)[:300] or sure + wit + (" unchecked: " + " ".join(sorted({n.split("|")[-1][:60] for n in un}))[:200] if un else "")), (i, un) if un else None)
        elif cand.get(va):
            i = cand[va][0]; b = bad[(va, i)]
            return ((va, size, bucket, leaf, "literal", fns[i][0], units[i][0], len(cand[va]), "%s ours %r image %r" % (b[0], b[2], b[3])), None)
        else:
            have = [n for n in ns if n in byname]
            if have:
                n = have[0]
                i = min(byname[n], key=lambda i: abs(len(fns[i][1]) - size))
                return ((va, size, bucket, leaf, "differs", n, units[i][0], len(have), "%d" % len(fns[i][1])), None)
            elif ns:
                return ((va, size, bucket, leaf, "nocode", ns[0], "", len(ns), ""), None)
            else:
                return ((va, size, bucket, leaf, "noname", "", "", 0, ""), None)
    global ROW
    ROW = lambda vas: [(va, *row(va)) for va in vas]
    ev.references()
    vas = sorted(wrong_ or im.fn)
    with cf.ProcessPoolExecutor(a.j, mp_context=multiprocessing.get_context("fork")) as ex:
        done = sorted(x for l in ex.map(rows_of, [vas[k:k + 1000] for k in range(0, len(vas), 1000)]) for x in l)
    rows, opened = [x[1] for x in done], {x[0]: x[2] for x in done if x[2]}
    if a.wrong:
        return wrongtargets.report(wrong_, rows)
    # a variable of file scope that many files have: the image may not have more of them than our objects
    have, n = collections.defaultdict(set), collections.Counter()
    for f, u in zip(fns, units):
        if "|" in f[0]: have[f[0].split("|")[-1]].add(f[0].split("|")[0])
    for k, r in enumerate(rows):
        t = r[5].split("|")[-1]
        if r[4] == "exact" and "|" in r[5]:
            n[t] += 1
            if "copy" in r[8].split(" by ")[-1].split(",") and n[t] > len(have[t]):
                rows[k] = (*r[:4], "bytes", *r[5:8], r[8] + " unchecked: more copies than our objects have")
    with open(os.path.join(a.out, "count.tsv"), "w") as f:
        f.write("#gms_va\tsize\tbucket\tleaf\tstate\tsymbol\tunit\tn\tnote\n")
        for r in rows:
            f.write("%x\t%d\t%s\t%d\t%s\t%s\t%s\t%d\t%s\n" % r)
    print("rows %.0f s" % (time.time() - T0), flush=True)
    pickle.dump(dict(addr=addr, conf=conf, live=live, cand=cand, open=opened), open(os.path.join(a.out, "solved.pkl"), "wb"), 4)
    t = collections.defaultdict(lambda: [0, 0])
    bs = collections.Counter()
    for r in rows:
        if not r[3]:
            t[(r[2], r[4])][0] += 1; t[(r[2], r[4])][1] += r[1]; bs[r[2]] += 1
    st = ("exact", "bytes", "callee", "literal", "differs", "nocode", "noname")
    print("bucket\tall\t" + "\t".join(st))
    for b, n in bs.most_common():
        print(b, n, *("%d/%dK" % (t[(b, s)][0], t[(b, s)][1] // 1024) for s in st), sep="\t")


if __name__ == "__main__":
    main()
