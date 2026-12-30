#!/usr/bin/env python3
"""The link-time code of the exe against the image: efd, efdPhysX, TinyXML, libpng, zlib and pcre. The original has them as 143 objs with /GL (Rich
header), so their code is made by the linker and no obj of ours can be compared; build.py links them the same way (gengine.py --ltcg).

    ltcg.py compare EXE MAP [--save]      every function of these libraries; --save writes gms2/progress/ltcg.tsv and puts the state
                                          "linked" into gms2/progress/engine.tsv
    ltcg.py diff EXE MAP VA...            our linked function (OBJ) beside the one of the image (EXE)
States in ltcg.tsv: `linked` = the same code, and every call and address in it goes to the same thing; `code` = the same code, a target
is not proven; `differs`. The rest of the columns: size, state of the objs alone (engcount.py), library/unit, symbol, address in our exe.
A target counts as the same when ours has the name of the image's one there, or when what it leads to is the same: a function with the
same code and the same targets, a table or a constant with the same content, a variable with the same start value that is used by the same
functions. Pairs that lead to each other are proven together (solve()): each holds as long as nothing it depends on speaks against it.
Which of several functions with the same code are the pair: the ones with the same targets, the ones at the same place of the same table
of virtual functions, or the ones that all callers with the same code take for each other.
Which functions these are says gms2/progress/engine.tsv."""
import argparse, array, bisect, collections, functools, os, pickle, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "gms2", "tools"), os.path.join(R, "tools"), os.path.dirname(os.path.abspath(__file__))]
import gpaths as gp  # noqa: E402
OURS = re.compile(r"foundation__(efd|efdphysx)__|3rdparty__(tinyxml|zlib)__|(^|:)(png|pcre)__", re.I)
LO, HI = 0x14012a280, 0x1401c4464                          # the image's block: these libraries, libpng, zlib, PCRE
EDGES = (0x14008d400, 0x14008eea0), (0x141833b30, 0x141833f40)  # their initialisers and what runs at exit, which the linker puts elsewhere
DATA = 0x1420b0000                                         # where the image's .data begins (splitdata.py)
MINE = "place in the linked exe"                           # rows of engine.tsv that come from here: no witness for the next run
CACHE = os.path.join(gp.BUILD, "eng", "ltcg-ours.pkl")


def load(exe):
    """fdis.py for one more image"""
    import importlib.util
    av, sys.argv = sys.argv, ["fdis.py", exe]
    sp = importlib.util.spec_from_file_location("fdis_" + str(abs(hash(exe))), os.path.join(R, "gms2", "tools", "fdis.py"))
    m = importlib.util.module_from_spec(sp); sys.modules[sp.name] = m; sp.loader.exec_module(m); sys.argv = av; m.exe = exe
    return m


def tables(m, v, n):
    """offsets of the jump tables of a function: mov ecx,[base + index*4 + table], movzx eax,byte ptr [base + index + bytes]"""
    import capstone
    r = {}
    for i in capstone.Cs(3, 8).disasm(bytes(m.img[v - m.IB:v - m.IB + n]), v):
        x = re.search(r"\[r\w+ \+ r\w+(\*4)? \+ (0x[0-9a-f]+)\]", i.op_str)
        q = m.IB + int(x[2], 16) - v if x else 0
        if 0 < q < n + 64:
            r[q] = 4 if x[1] else 1
    return r


def same_tables(im, v, n, m, w, k):
    """the jump tables of two functions with the same code lead to the same places"""
    a, b = tables(im, v, n), tables(m, w, k)
    if a != b:
        return False
    top = 0
    for t, wide in sorted(a.items(), key=lambda x: -x[1]):
        end = min((q for q in a if q > t), default=t + 4096 * wide)          # the next table is compared by itself
        for j in range((end - t) // wide):
            if wide == 4:
                x, y = (int.from_bytes(z.img[p - z.IB + t + j * 4:p - z.IB + t + j * 4 + 4], "little") + z.IB - p for z, p in ((im, v), (m, w)))
                if not 0 <= x < min(a):
                    break
                top = max(top, j + 1)
            else:
                x, y = im.img[v - im.IB + t + j], m.img[w - m.IB + t + j]
                if x >= top:
                    break
            if x != y:
                return False
    return True


def code(m, chunk):
    """{address: text of the code} up to the jump tables: calls and jumps out of the function, addresses and offsets from the image base (table[base + index]) masked"""
    import capstone
    md, r = capstone.Cs(3, 8), {}
    for v, n in chunk:
        o, n = [], min([n, *tables(m, v, n)])
        for i in md.disasm(bytes(m.img[v - m.IB:v - m.IB + n]), v):
            t = i.op_str
            if i.mnemonic[0] == "j" and re.fullmatch(r"0x\w+", t):
                q = int(t, 16); t = "%x" % (q - v) if v <= q < v + n else "X"
            elif i.mnemonic == "call" and t[:2] == "0x":
                t = "X"
            o.append("%d %s %s" % (i.size, i.mnemonic, re.sub(r"rip [+-] 0x\w+|0x14[0-9a-f]{7}\b|(?<=\+ )0x[1-7]?[0-9a-f]{6}(?=\])", "R", t)))
        while o and o[-1].endswith((" nop ", " int3 ")):          # the filling before a table or the next function
            o.pop()
        r[v] = "\n".join(o)
    return r


def hashes(m, fns):
    global one
    one = lambda c: code(m, c)                                 # reaches the workers by fork
    with m.mp.get_context("fork").Pool(4) as p:
        return {v: t for r in p.imap_unordered(call, [fns[i:i + 200] for i in range(0, len(fns), 200)]) for v, t in r.items()}


def call(c):
    return one(c)


def targets(m, v, n):
    """[(kind, address)] of the calls, jumps out, rip-relative addresses and offsets from the image base (when the function loads the base), in order"""
    import capstone
    o, end, base = [], min([n, *tables(m, v, n)]), False
    for i in capstone.Cs(3, 8).disasm(bytes(m.img[v - m.IB:v - m.IB + end]), v):
        t = i.op_str
        if (i.mnemonic == "call" or i.mnemonic[0] == "j") and re.fullmatch(r"0x\w+", t):
            q = int(t, 16)
            if not v <= q < v + n:
                o.append(("code", q))
        r = re.search(r"rip ([+-]) (0x[0-9a-f]+)", t)
        if r:
            o.append(("data", i.address + i.size + int(r[2], 16) * (1 if r[1] == "+" else -1)))
            base |= o[-1][1] == m.IB
        r = re.search(r"\+ (0x[1-7]?[0-9a-f]{6})\]", t)
        if r and base and "rip" not in t and int(r[1], 16) < len(m.img) and not 0 < m.IB + int(r[1], 16) - v < n + 64:
            o.append(("data", m.IB + int(r[1], 16)))           # its own jump tables are left to same_tables()
    return behind(m, v, end, o)


def along(p, q):
    """the targets of two functions with the same code side by side: a call of itself is no target, so one that only one of them has makes the lists unequal"""
    return [*zip(p, q)] + [(("length", 0), ("length", 0))] * (len(p) != len(q))


WIDE = {r: k for k, l in enumerate(["rax eax ax al", "rbx ebx bx bl", "rcx ecx cx cl", "rdx edx dx dl", "rsi esi si sil", "rdi edi di dil", "rbp ebp bp bpl"] +
                                   ["r%d r%dd r%dw r%db" % (i, i, i, i) for i in range(8, 16)]) for r in l.split()}


def behind(m, v, n, o):
    """the end of an array as the bound of a loop, `lea r,[array]` .. `lea e,[array + size]` .. `cmp p,e`, is no address of the variable that
    happens to stand behind the array: its kind becomes the distance from the array, which the same function uses"""
    import capstone
    w, r = {}, []                                              # register: address that waits for its first use
    for i in capstone.Cs(3, 8).disasm(bytes(m.img[v - m.IB:v - m.IB + n]), v):
        regs = {WIDE.get(x) for x in re.findall(r"\b[a-z]\w+\b", i.op_str)} - {None}
        for k in regs & set(w):
            q = w.pop(k)
            if i.mnemonic == "cmp" and "[" not in i.op_str and len(regs) == 2:
                r.append(q)
        x = re.fullmatch(r"(\w+), \[rip ([+-]) (0x[0-9a-f]+)\]", i.op_str)
        if i.mnemonic == "lea" and x:
            w[WIDE.get(x[1])] = i.address + i.size + int(x[3], 16) * (1 if x[2] == "+" else -1)
    for q in r:
        s = max((x for k, x in o if k == "data" and x < q), default=0)
        if 0 < q - s < 65536 and sum(x == q for _, x in o) == 1:
            o = [("end%d" % (q - s) if x == q else k, x) for k, x in o]
    return o


def width(op):
    """bytes a rip-relative operand reads; 0 = its address is taken"""
    x = re.search(r"(byte|word|dword|qword|xmmword) ptr \[rip", op)
    return {"byte": 1, "word": 2, "dword": 4, "qword": 8, "xmmword": 16}[x[1]] if x else 0


def reads(m, v, n):
    """{address: most bytes a function reads there}"""
    import capstone
    o = {}
    for i in capstone.Cs(3, 8).disasm(bytes(m.img[v - m.IB:v - m.IB + min([n, *tables(m, v, n)])]), v):
        r = re.search(r"rip ([+-]) (0x[0-9a-f]+)", i.op_str)
        if r:
            q = i.address + i.size + int(r[2], 16) * (1 if r[1] == "+" else -1)
            o[q] = max(o.get(q, 0), width(i.op_str))
    return o


def readonly(m, a):
    """the address is in a section with values that nobody writes. The image has one section for everything, .data begins at DATA in it"""
    import struct
    if m.IB + len(m.img) > a >= DATA and m.exe == gp.GEXE:
        return False
    pe = struct.unpack_from("<I", m.img, 60)[0]; k, opt = struct.unpack_from("<H", m.img, pe + 6)[0], struct.unpack_from("<H", m.img, pe + 20)[0]
    for i in range(k):
        q = pe + 24 + opt + 40 * i
        size, at, fl = *struct.unpack_from("<II", m.img, q + 8), struct.unpack_from("<I", m.img, q + 36)[0]
        if at <= a - m.IB < at + size:
            return bool(fl & 0x40) and (m.exe == gp.GEXE or not fl & 0x80000000)
    return False


def constant(im, x, m, y, n, text=None):
    """the same constant (n bytes read) or, when the address is taken, the same text of two or more characters, of any length when ours
    is a text of the source"""
    if not (readonly(im, x) and readonly(m, y)):
        return False
    a, b = bytes(im.img[x - im.IB:x - im.IB + 512]), bytes(m.img[y - m.IB:y - m.IB + 512])
    if n:
        return a[:n] == b[:n] and any(a[:n])
    if text is not None:                                       # 0 = char, 1 = wchar_t
        k = next((i + 1 + text for i in range(0, 510, 1 + text) if not any(b[i:i + 1 + text])), 0)
        return k > 1 + text and a[:k] == b[:k]
    for t in (re.compile(rb"[\t\n\r -~]{2,}\0"), re.compile(rb"(?:[\t\n\r -~]\0){2,}\0\0")):
        k = t.match(a)
        if k:
            return b.startswith(k[0])
    return False


def extent(m, v):
    """the size of a small function that no table lists: up to the filling after it"""
    o = v - m.IB
    k = re.compile(rb"\xcc\xcc|\xc3(?=\xcc|$)").search(bytes(m.img[o:o + 512]))
    return (k.end() if k[0] == b"\xc3" else k.start()) if k else 0


def users(m, want, starts, end):
    """{address: starts of the functions with its distance or its offset from the image base in their code, 0 for one in the data}.
    starts: {address: size}, the ones without unwind data; end: where the code ends"""
    import array
    r, rva, fs = collections.defaultdict(set), {x - m.IB for x in want}, m.funcs()
    keys, img = sorted({v - m.IB for v in starts} | set(fs)), bytes(m.img)

    def owner(p):
        i = bisect.bisect_right(keys, p) - 1
        if i < 0 or p >= end - m.IB:
            return 0
        k = keys[i]
        if p < (fs[k][0] if k in fs else k + starts[m.IB + k]):
            return m.IB + (m.parent(k, fs) if k in fs and fs[k][2] & 4 else k)
        k = p & -16
        while img[k - 1] not in b"\xcc\xc3" and p - k < 256:      # a small one that is in no table
            k -= 16
        return m.IB + k
    for k in range(4):
        d = array.array("i"); d.frombytes(img[k:k + (len(img) - k) // 4 * 4])
        for i, x in enumerate(d):
            p = 4 * i + k
            if x in rva:
                r[m.IB + x].add(owner(p))
            for e in (4, 5, 6, 8):                                 # what follows the distance: nothing or a constant
                if x + p + e in rva:
                    r[m.IB + x + p + e].add(owner(p))
    d = array.array("q"); d.frombytes(img[:len(img) // 8 * 8])
    for x in d:
        if x - m.IB in rva:
            r[x].add(0)
    return r


def place():
    """{address: size, state, symbol, unit} of the functions of the image, from the tables of the repository"""
    rows = lambda p: (c for c in (l.rstrip("\n").split("\t") for l in open(p)) if c[0][:1] != "#")
    r = {}
    for f in ("leaves.tsv", "functions.tsv"):
        r.update({int(c[0], 16): (int(c[1]), "", "", "") for c in rows(os.path.join(gp.MAP, f)) if c[2] == "prim"})
    r.update({int(c[0], 16): (int(c[3]), c[2], c[4], c[1]) for c in rows(os.path.join(gp.PROGRESS, "status.tsv"))})
    r.update({int(c[0], 16): (int(c[1]), c[2], c[4], "gb:" + c[3]) for c in rows(os.path.join(gp.PROGRESS, "engine.tsv")) if c[5:] != [MINE]})
    return r


def ours(exe, mapfile):
    """our image, {address: [(name, obj)]}, {address: size} of the functions that come from the /GL objs"""
    names = {}
    for l in open(mapfile, errors="replace"):
        m = re.match(r" \S+:\S+\s+(\S+)\s+(0000000\w+) (?:f )?\s*(?:i )?(\S+)", l)
        if m:
            names.setdefault(int(m.group(2), 16), []).append((m.group(1), m.group(3)))
    m = load(exe)
    mine = {v for v, n in names.items() if any(OURS.search(x[1]) for x in n)}
    sizes, fs, starts = {}, m.funcs(), sorted(names)
    for b in sorted(fs):                                       # a function with its chained parts
        q = m.parent(b, fs) if fs[b][2] & 4 else b
        sizes[m.IB + q] = max(sizes.get(m.IB + q, 0), fs[b][0] - q)
    for v, w in zip(starts, starts[1:]):                       # no unwind data: up to the next function, without the filling
        if v in mine and v not in sizes and w - v < 4096:
            sizes[v] = len(m.img[v - m.IB:w - m.IB].rstrip(b"\xcc"))
    return m, names, {v: sizes[v] for v in mine if sizes.get(v)}


def alter(im, all_, n):
    """{function: (form, right, wrong)}: one target of n functions that count is led to another place, in the memory only. The code stays equal, so only
    the rules about the targets can find it. The wrong places are what the same instruction has in a function with the same code, or what one near it
    in the block uses in an instruction of the same form, at most 4000 bytes away when there is one"""
    import capstone, random
    rnd, good = random.Random(n), [int(l.split("\t")[0], 16) for l in open(os.path.join(gp.PROGRESS, "ltcg.tsv")) if l.split("\t")[2:3] == ["linked"]]
    ops, code_ = {}, lambda v: code(im, [(v, all_[v][0])])[v]
    for v in good:
        ops[v] = []
        for i in capstone.Cs(3, 8).disasm(bytes(im.img[v - im.IB:v - im.IB + min([all_[v][0], *tables(im, v, all_[v][0])])]), v):
            d = re.search(r"rip ([+-]) (0x[0-9a-f]+|\d+)", i.op_str)
            t = int(i.op_str, 16) if i.mnemonic == "call" and i.op_str[:2] == "0x" else i.address + i.size + int(d[2], 0) * (1 if d[1] == "+" else -1) if d else 0
            k = t and next((k for k in range(i.size - 4, 0, -1) if int.from_bytes(i.bytes[k:k + 4], "little", signed=True) == t - i.address - i.size), 0)
            if k:
                ops[v].append((i.address + k, i.address + i.size, i.mnemonic if i.mnemonic in ("call", "lea") else "var", t))
    same, img, done = collections.defaultdict(list), bytearray(im.img), {}
    for v in ops:
        same[code_(v)].append(v)
    pick = rnd.sample([v for v in ops if ops[v]], n)
    pool = {f: sorted({t for v in ops if v not in pick for _, _, g, t in ops[v] if g == f}) for f in ("call", "lea", "var")}
    head = lambda x: bytes(im.img[x - im.IB:x - im.IB + 64]).split(b"\0")[0]
    for j, v in enumerate(pick):
        q = rnd.randrange(len(ops[v])); a, end, form, t = ops[v][q]
        like = [ops[w][q][3] for w in same[code_(v)] if w not in pick and len(ops[w]) == len(ops[v])]
        near = [x for x in pool[form] if 0 < abs(x - t) <= 4000]
        for l in ((like, near, pool[form]), (near, pool[form]), (pool[form],))[j % 3]:
            l = [x for x in l if x != t and not (head(x) == head(t) and (head(x) or form == "lea")) and not (x in all_ and t in all_ and code_(x) == code_(t))]
            if l:
                x = rnd.choice(l)
                img[a - im.IB:a - im.IB + 4] = (x - end).to_bytes(4, "little", signed=True)
                done[v] = (form, t, x)
                break
    im.img = bytes(img) if isinstance(im.img, bytes) else img
    return done


def compare(exe, mapfile, save, wrong=0):
    all_ = place()
    want, open_, left = {}, [], False
    for v, c in sorted(all_.items()):                          # one without a unit belongs to them when both its neighbours do
        if LO <= v < HI and not c[3]:
            open_.append(v)
        elif LO <= v < HI and c[3].startswith("gb:"):
            if re.match("gb:(efd|TinyXML|png|ZLib|pcre)", c[3]):
                want.update({q: all_[q] for q in open_ if left}); want[v] = c; left = True
            else:
                left = False
            open_ = []
    edge = {v: c for v, c in all_.items() if v not in want and any(x <= v < y for x, y in EDGES)}
    want.update(edge)
    m, names, sizes = ours(exe, mapfile)
    im = load(gp.GEXE)
    planted = alter(im, all_, wrong) if wrong else {}
    fs = im.funcs(); lead = sorted(im.IB + x for x in fs if not fs[x][2] & 4)
    for v, c in want.items():                                  # the list of small functions gives some a length with the next one in it
        i = bisect.bisect_right(lead, v)
        if v - im.IB not in fs and i < len(lead) and lead[i] < v + c[0]:
            want[v] = all_[v] = (len(im.img[v - im.IB:lead[i] - im.IB].rstrip(b"\xcc")),) + c[1:]
    a, b = hashes(im, [(v, c[0]) for v, c in sorted(want.items())]), hashes(m, sorted(sizes.items()))
    byh, ga = collections.defaultdict(list), collections.defaultdict(list)
    for v in sorted(b):
        byh[b[v]].append(v)
    for v in sorted(a):
        ga[a[v]].append(v)
    for v in [v for v in edge if a[v] not in byh]:             # not theirs, or it differs: the units of the tables say nothing here
        ga[a[v]].remove(v); del want[v], a[v], edge[v]
    ta = {v: targets(im, v, want[v][0]) for v in want if a[v] in byh}
    tb = {v: targets(m, v, sizes[v]) for v in sizes if b[v] in ga}
    syms = collections.defaultdict(set)
    for t in ("symbols.tsv", "refs.tsv"):                      # refs.tsv: names of data, learned from the exact functions
        for l in open(os.path.join(gp.MAP, t)):
            c = l.rstrip("\n").split("\t")
            if l[0] != "#":
                syms[int(c[1], 16)].add(c[0])
    from objnames import BM
    for x, t in BM.Exe(gp.GEXE).imp.items():
        syms[x].add("__imp_" + t)
        syms[x].add("__imp_" + re.sub("^_o_", "", t))              # a newer import library has the same function under this name
        syms[x].add("__imp_" + t + "A")                            # and TranslateAccelerator without its A
    name = lambda v: all_[v][2].split("|")[-1] if v in all_ and all_[v][2] else min(syms.get(v, [""]))

    starts = sorted(names); lo, hi = m.IB + 0x1000, max(m.IB + e for e, *_ in m.funcs().values())
    named = lambda x, y: any(n == name(x) or n in syms.get(x, ()) for n, _ in names.get(y, ())) if name(x) else False
    pair = {v: byh[a[v]][0] for v in want if len(ga[a[v]]) == 1 and len(byh.get(a[v], ())) == 1}
    pair.update({v: next(y for y in byh[a[v]] if named(v, y)) for v in ta if any(named(v, y) for y in byh[a[v]])})
    size_of = lambda z, v: all_[v][0] if z is im and v in all_ else sizes.get(v) or fsize.get(v) or extent(m, v) if z is m else extent(z, v)
    text = functools.lru_cache(None)(lambda z, v: code(z, [(v, size_of(z, v))])[v])

    @functools.lru_cache(None)
    def points(z, v):
        """every address an instruction of the function names (distance, offset from the image base, constant), and whether all of it was read"""
        import capstone
        n = min([size_of(z, v), *tables(z, v, size_of(z, v))]); o, end = set(), v
        for i in capstone.Cs(3, 8).disasm(bytes(z.img[v - z.IB:v - z.IB + n]), v):
            end = i.address + i.size
            for r in re.finditer(r"rip ([+-]) (0x[0-9a-f]+|\d+)|([+-] )?(0x[0-9a-f]{6,})", i.op_str):
                k = int(r[2] or r[4], 0)
                o |= {end + k * (1 if r[1] == "+" else -1)} if r[1] else {k, z.IB + k}
        return o, end >= v + n > v

    def using(z, o, x):
        """the functions that use a variable; the same four bytes in the middle of other instructions are no use"""
        return {v for v in o.get(x, ()) if v > 0 and (x in points(z, v)[0] or not points(z, v)[1])}

    def kinds(z, u):
        """{code: how many different functions}: two with the same code and the same targets are one, the linker may have folded them"""
        return collections.Counter(t for t, _ in {(text(z, v), tuple(targets(z, v, size_of(z, v)))) for v in u})

    def alike(x, y):
        """a variable: every function whose counterpart is known uses both, and there are two of them or no other users"""
        if not only:
            asked.append((x, y))
            return True
        p, q = using(im, only[0], x), using(m, only[1], y)
        c, d = kinds(im, p), kinds(m, q)
        both = sum(k for t, k in c.items() if t and d.get(t) == k)
        both += sum(any(named(v, w) for w in q) for v in p if text(im, v) not in d)    # not the same code yet, but the same function by its name
        known = lambda v, w: len(ga[a[v]]) == 1 == len(byh[b[w]])
        lone = [v for v in p if pair.get(v) and pair[v] not in q and known(v, pair[v])]
        lone += [w for w in q if back_of.get(w) and back_of[w] not in p and known(back_of[w], w)]
        return not lone and (both > 1 or both == sum(c.values()) == sum(d.values()) == 1)
    fsize = {m.IB + v: e - v for v, (e, *_) in m.funcs().items()}
    only, asked = [], []
    top = max(e for e, *_ in im.funcs().values()) + 65536          # the jumps to imported functions stand behind the last function
    q = array.array("q"); q.frombytes(bytes(im.img[:len(im.img) & -8]))
    longer = {im.IB + 8 * k: set() for k in range(1, len(q)) if 4096 <= q[k] - im.IB < top and 4096 <= q[k - 1] - im.IB < top}      # the slots of tables but the first
    objects = set(q) & set(longer)                                 # objects in the data that start with their table
    longer.update(users(im, set(longer), {v: c[0] for v, c in all_.items()}, min(BM.Exe(gp.GEXE).imp)))
    slot = lambda z, a, k: int.from_bytes(z.img[a - z.IB + 8 * k:a - z.IB + 8 * k + 8], "little")
    for _ in range(12):                                        # of several functions with one code: the one with the same targets
        va, vb, by, wide = collections.defaultdict(set), collections.defaultdict(set), collections.defaultdict(set), {}
        for v, w in pair.items():
            for (k, x), (_, y) in along(ta[v], tb[w]):
                va[x].add(y); vb[y].add(x); by[x].add(v)
            for x, k in reads(im, v, want[v][0]).items():
                wide[x] = max(k, wide.get(x, 0))
        used, back_of = set(pair.values()), {w: v for v, w in pair.items()}
        seen = {x: next(iter(y)) for x, y in va.items() if len(y) == 1 and vb[next(iter(y))] == {x}}
        votes = collections.defaultdict(set)                   # the same place in the same table, or all callers with the same code: the same function
        for x, y in seen.items():
            if a.get(x) is not None and a[x] == b.get(y):
                votes[x].add(y)
            if any(t.startswith("??_7") for t, _ in names.get(y, ())) and (named(x, y) or len(by[x]) > 1):
                for k in range((next(iter(starts[bisect.bisect_right(starts, y):]), y) - y) // 8):
                    p, q = slot(im, x, k), slot(m, y, k)
                    if a.get(p) is None or a[p] != b.get(q):
                        break
                    votes[p].add(q)
        back = collections.Counter(q for t in votes.values() for q in t)
        new = {p: q for p, (q, *more) in votes.items() if not more and back[q] == 1 and p not in pair and q not in used}
        if new:
            pair.update(new)
            continue

        def leaf(y):
            """the size of a small function without unwind data, that no table lists: up to the next one, without the filling"""
            i = bisect.bisect_right(starts, y)
            n = starts[i] - y if i < len(starts) and y not in fsize else 0
            return len(m.img[y - m.IB:y - m.IB + n].rstrip(b"\xcc")) if n < 256 else 0

        def parts(k, x, y):
            """what has to hold for x to be y: False, or the pairs it depends on"""
            if k == "length":
                return False
            if k[:3] == "end":                                     # behind an array, with nothing of ours between its start and its end
                i = bisect.bisect_left(starts, y)
                return starts[i - 1] == y - int(k[3:]) and (("data", x - int(k[3:]), starts[i - 1]),)
            if named(x, y) or seen.get(x) == y and len(by[x]) > 1:
                return ()
            if lo <= y < hi:                                       # called, or its address is taken
                if a.get(x) is not None and y in b:
                    return a[x] == b[y] and tuple((kk, p, q) for (kk, p), (_, q) in along(ta[x], tb[y]))
                jump = all(bytes(z.img[q - z.IB:q - z.IB + 2]) == b"\xff\x25" for z, q in ((im, x), (m, y)))
                n = 6 if jump else all_[x][0] if x in all_ else leaf(y)
                if not n or code(im, [(x, n)])[x] != code(m, [(y, n)])[y] or bytes(m.img[y - m.IB + n:y - m.IB + n + 1]) not in (b"\xcc", b"") and not jump and (y + n) % 16:
                    return False
                return tuple((kk, p, q) for (kk, p), (_, q) in along(targets(im, x, n), targets(m, y, n)))
            if constant(im, x, m, y, wide.get(x, 0), next((int(t[6]) for t, _ in names.get(y, ()) if re.match(r"\?\?_C@_[01]", t)), None)):
                return ()
            i = bisect.bisect_right(starts, y)
            if y not in names and 0 < y - starts[i - 1] < 65536:   # inside of an object
                return ((k, x - y + starts[i - 1], starts[i - 1]),)
            n = starts[i] - y if i < len(starts) else 0            # the size of an object: up to our next name
            table = any(t.startswith("??_7") for t, _ in names.get(y, ()))
            const = readonly(im, x) and readonly(m, y)
            if const and any(re.search("Upiecewise_construct_t@|^.nothrow@std", t) for t, _ in names.get(y, ())):
                return not im.img[x - im.IB] and ()                # an empty object, every obj has its own
            if not 0 < n <= 65536 or const != (readonly(im, x) or readonly(m, y)):
                return False
            if not const and not alike(x, y):
                return False
            r, c, d = [], bytes(im.img[x - im.IB:x - im.IB + n]), bytes(m.img[y - m.IB:y - m.IB + n])
            c, d = c.ljust(n, b"\0"), d.ljust(n, b"\0")              # .bss
            for o in range(0, n - 7 if table or not const else len(d.rstrip(b"\0")), 8):
                p, q = int.from_bytes(c[o:o + 8], "little"), int.from_bytes(d[o:o + 8], "little")
                inside = m.IB < q < m.IB + len(m.img) and im.IB < p < im.IB + len(im.img)
                if table and not lo <= q < hi:
                    n = o
                    break
                if inside:
                    r.append(("code" if lo <= q < hi else "data", p, q))
                elif c[o:o + 8] != d[o:o + 8]:
                    return False
            else:
                if c[n & -8:] != d[n & -8:] and not const:
                    return False
            if table and n and x + n in longer and x + n not in objects and not any(v > 0 and x + n in points(im, v)[0] for v in longer[x + n]):
                return False                                       # one slot more than ours has, and nobody uses that place as the next table
            return (n >= 4 or not const) and (not const or any(d[:n])) and tuple(r)

        def solve(roots):
            """a pair holds as long as nothing it depends on speaks against it: tables and functions that lead to each other are proven together"""
            deps, todo = {}, list(roots)
            while todo:
                q = todo.pop()
                if q not in deps:
                    deps[q] = parts(*q)
                    todo += deps[q] or ()
            up, bad = collections.defaultdict(list), [q for q, d in deps.items() if d is False]
            for q, d in deps.items():
                for t in d or ():
                    up[t].append(q)
            gone = set(bad)
            while bad:
                for q in up[bad.pop()]:
                    if q not in gone:
                        gone.add(q); bad.append(q)
            return gone, deps
        roots = [(k, x, y) for v in ta for w in byh[a[v]] for (k, x), (_, y) in along(ta[v], tb[w])]
        gone, deps = solve(roots)
        if not only:                                           # now it is known which variables matter
            only += users(im, {x for x, _ in asked}, {v: c[0] for v, c in all_.items()}, min(BM.Exe(gp.GEXE).imp)), users(m, {y for _, y in asked}, sizes, hi)
            gone, deps = solve(roots)
        same = lambda k, x, y: named(x, y) and k[:3] != "end" or (k, x, y) not in gone
        new = {}
        for v in ta:
            if v not in pair:
                c = [w for w in byh[a[v]] if w not in used and all(same(k, x, y) for (k, x), (_, y) in along(ta[v], tb[w]))]
                if c:
                    new[v] = c[0]; used.add(c[0])
        if not new:
            break
        pair.update(new)
    n, nb, rows, why = collections.Counter(), collections.Counter(), [], collections.Counter()
    for v, (size, st, s, unit) in sorted(want.items()):
        w = pair.get(v)
        if a[v] not in byh:
            k = "differs"
        else:
            bad = [(kk, x) for (kk, x), (_, y) in along(ta[v], tb[w]) if not same(kk, x, y)] if w else [("none", 0)]
            if w and not same_tables(im, v, size, m, w, sizes[w]):
                bad.append(("table", v))
            k = "code" if bad else "linked"
            why.update({b for b in bad})
        n[k] += 1; nb[k] += size
        if not unit:                                           # by our function, else the one before it
            x = next((x for x in names.get(w, ()) if OURS.search(x[1])), None)
            s, unit = x and x[0] or "", "gb:" + (re.sub(r"\.\w+\.obj$", "", "/".join(re.split("__", x[1])[-2:])) if x else rows[-1][4])
            st = "noname"
        twins = [x for x in byh[b[w]] if x == w or tb[x] == tb[w]] if k == "linked" else ()
        rows.append((v, size, k, st, unit[3:], s.split("|")[-1], w or 0, " ".join(sorted({x for t in twins for x, _ in names[t]}))))
    if wrong:
        c, was = collections.Counter(), {int(l.split("\t")[0], 16): int(l.split("\t")[6], 16) for l in open(os.path.join(gp.PROGRESS, "ltcg.tsv")) if l[0] != "#"}
        for v, _, k, _, _, s, w, _ in rows:
            if v in planted:                               # with the other target it may be another one of our functions: that is right
                k = "rejected" if k != "linked" else "COUNT" if w == was[v] else "are another of our functions"
                c[planted[v][0], k] += 1
                if k != "rejected":
                    print("%s: %x %s: right %x, wrong %x, ours %x, before %x %s" % (k, v, *planted[v], w, was[v], s[-80:]))
        print("wrong targets: " + ", ".join("%s %d %s" % (f, n, k) for (f, k), n in sorted(c.items())))
        return
    print("ours %d functions; link-time code of the image: %d" % (len(sizes), len(rows)))
    for k in ("linked", "code", "differs"):
        print("  %-8s %5d functions %7d bytes" % (k, n[k], nb[k]))
    old = collections.Counter((r[2], "exact" if r[3] == "exact" else "bytes" if r[3] == "bytes" else "open") for r in rows)
    print("  with the objs alone:", ", ".join("%s was %s %d" % (*k, c) for k, c in sorted(old.items())))
    print("  targets not proven, by how many functions have them:", ", ".join("%x %s %d" % (x, name(x)[:40] or k, c) for (k, x), c in why.most_common(8)))
    os.makedirs(os.path.dirname(CACHE), exist_ok=True)
    pickle.dump({r[0]: r[6] for r in rows}, open(CACHE, "wb"))
    if save:
        import gmatch
        with open(os.path.join(gp.PROGRESS, "ltcg.tsv"), "w") as f:
            f.write("#%s (gmatch.py: when they change, the rows are stale until the next link)\n" % gmatch.engine_sources())
            f.write("#gms_va\tsize\tstate in the linked exe (fullexe/ltcg.py)\tstate of the objs alone\tunit\tsymbol\taddress in our exe\tits names there\n")
            f.writelines("%x\t%d\t%s\t%s\t%s\t%s\t%x\t%s\n" % r for r in rows)
        merge()


def merge():
    """the state `linked` in engine.tsv, for what is not exact in the objs alone"""
    p, q = os.path.join(gp.PROGRESS, "ltcg.tsv"), os.path.join(gp.PROGRESS, "engine.tsv")
    if not os.path.exists(p):
        return
    linked = [l.rstrip("\n").split("\t") for l in open(p) if l[0] != "#"]
    good = {c[0] for c in linked if c[2] == "linked"}
    rows = [c for c in (l.split("\t") for l in open(q)) if c[5:] != [MINE + "\n"]]
    there = {c[0] for c in rows}                               # and the functions only the linked exe gives a unit
    rows += [[c[0], c[1], "noname" if not c[5] else "differs", c[4], c[5], MINE + "\n"] for c in linked if c[0] not in there]
    rows[1:] = sorted(rows[1:], key=lambda c: int(c[0], 16))
    size = {c[0]: c[1] for c in linked}
    for c in rows:
        c[1] = size.get(c[0], c[1])
        if c[2] == "linked":
            c[2] = "differs"
        if c[0] in good and c[2] != "exact":
            c[2] = "linked"
    open(q, "w").writelines("\t".join(c) for c in rows)


def diff(exe, mapfile, vas):
    """equal runs folded"""
    import capstone, difflib
    m, names, sizes = ours(exe, mapfile)
    im, all_, pair = load(gp.GEXE), place(), pickle.load(open(CACHE, "rb"))
    sym = {n: v for v in sizes for n, _ in names[v]}
    md = capstone.Cs(3, 8)

    def text(m, va, n, sym):
        o = []
        for i in md.disasm(bytes(m.img[va - m.IB:va - m.IB + n]), va):
            t, note = i.op_str, ""
            x = re.fullmatch(r"0x14[0-9a-f]{7}", t)
            if x:
                v = int(t, 16)
                t = "L" if va <= v < va + n else "X"; note = "+%x" % (v - va) if t == "L" else sym(v)
            r = re.search(r"rip ([+-]) (0x[0-9a-f]+)", t)
            if r:
                v = i.address + i.size + int(r[2], 16) * (1 if r[1] == "+" else -1)
                t = t.replace(r[0], "R"); note = sym(v)
            o.append((i.mnemonic + " " + t, note[:70]))
        return o
    for v in (int(x, 16) for x in vas):
        size, st, s, unit = all_[v]; w = pair.get(v) or sym.get(s.split("|")[-1], 0)
        print("== %x %d %s %s | ours %x %s" % (v, size, unit, s[-120:], w, sizes.get(w)))
        if not w:
            continue
        x = text(m, w, sizes[w], lambda q: names[q][0][0] if q in names else "")
        y = text(im, v, size, lambda q: all_[q][2].split("|")[-1] if q in all_ else "%x" % q)
        for t, a0, a1, b0, b1 in difflib.SequenceMatcher(None, [q[0] for q in x], [q[0] for q in y], False).get_opcodes():
            if t == "equal":
                l = ["     %s | %s" % q for q in y[b0:b1]]
                print("\n".join(l if len(l) < 6 else l[:2] + ["     ... %d" % (len(l) - 4)] + l[-2:]))
            else:
                print("\n".join(["OBJ   %s | %s" % q for q in x[a0:a1]] + ["  EXE %s | %s" % q for q in y[b0:b1]]))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("what", choices=("compare", "diff")); ap.add_argument("exe"); ap.add_argument("map"); ap.add_argument("va", nargs="*")
    ap.add_argument("--save", action="store_true"); ap.add_argument("--wrong", type=int, default=0, metavar="N", help="test: lead one target of N functions elsewhere and see which still count")
    a = ap.parse_args()
    compare(a.exe, a.map, a.save, a.wrong) if a.what == "compare" else diff(a.exe, a.map, a.va)


if __name__ == "__main__":
    main()
