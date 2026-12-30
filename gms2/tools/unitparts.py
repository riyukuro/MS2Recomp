"""Units of ours that hold several original files.

The compiler knows what a function of the same file does to its arguments, and it puts small ones inline; a function of another file is always
called. gms2/map/parts.tsv has the borders inside of our units (written by partcuts.py): unit, first and last address of the part in the image, first and
last address in the KMS image. Every part is compiled alone (the plain functions of the other parts keep a declaration only) and the
objects are put together into one, so every other tool still finds one object per unit.
gms2/map/partkeep.tsv (same tool) has the small functions that callers in other parts hold inline in the image (they were in a header): their body
stays in the parts of these callers too, `*`: in every part, the image has no copy of its own.
A unit whose text names MS2_GMS2_PART sees the number of the part there, from 0.
"""
import bisect, collections, functools, os, re, struct

import gpaths as gp

KEEP = os.environ.get("GMS2_PARTKEEP") or os.path.join(gp.MAP, "partkeep.tsv")
FILE = os.environ.get("GMS2_PARTS") or os.path.join(gp.MAP, "parts.tsv")      # another file for trials
TAG = re.compile(r"// @(gms )?0x([0-9a-f]+)")
NOT_PLAIN = re.compile(r"(inline|__forceinline|template|static|extern|class|struct|enum|union|namespace|typedef|using)\b")


class Parts(list):
    """the parts of a unit; keep: {(address, address of the global image?): None for every part, or the addresses of the callers}"""
    keep = {}

    def __repr__(self): return list.__repr__(self) + (repr(sorted(self.keep.items(), key=str)) if self.keep else "")

    def stays(self, va, gms, n):
        w = self.keep.get((va, gms), ())
        return w is None or any(x and part_of(self, x, True) == n for x in w)      # 0 is no caller: the body stays in its own part only


def keep_rows():
    d = collections.defaultdict(dict)
    for p in [KEEP] * os.path.exists(KEEP) + gp.parts("partkeep.tsv")[1:]:        # the files beside partkeep.tsv have the rows set by hand
        for ln in open(p):
            c = ln.rstrip("\n").split("\t")
            if ln[0] != "#" and len(c) >= 3: d[c[0]][int(c[1].lstrip("g"), 16), c[1][0] == "g"] = None if c[2] == "*" else tuple(int(x, 16) for x in c[2].split(","))
    return d


@functools.lru_cache(None)
def table():
    """{unit: [(gms first, gms last, kms first, kms last)]}"""
    d = collections.defaultdict(list)
    if os.path.exists(FILE):
        for ln in open(FILE):
            c = ln.rstrip("\n").split("\t")
            if ln[0] != "#" and len(c) >= 5: d[c[0]].append(tuple(int(x, 16) for x in c[1:5]))
    keep, out = keep_rows(), {}
    for u, l in d.items():
        if len(l) > 1: out[u] = Parts(sorted(l)); out[u].keep = keep.get(u, {})
    return out


def part_of(parts, va, gms):
    """the part an address belongs to: the one it lies in, the narrowest first; between two parts the last one that starts before it. A part of one
    function (a stray of another file) has that function only."""
    k = 0 if gms else 2
    own = [i for i, p in enumerate(parts) if p[k] <= va <= p[k + 1]]
    if own: return min(own, key=lambda i: parts[i][k + 1] - parts[i][k])
    o = sorted([i for i, p in enumerate(parts) if p[k] != p[k + 1]] or range(len(parts)), key=lambda i: parts[i][k])
    return o[max(bisect.bisect_right([parts[i][k] for i in o], va) - 1, 0)]


def blocks(L):
    """[(tag line, first line, line of the body's start, last line, address, gms?)] of the definitions behind a tag, at the left margin"""
    out = []
    for i, ln in enumerate(L):
        m = TAG.match(ln)
        if not m: continue
        j, gap, two = i + 1, False, False
        while j < len(L) and (L[j].startswith(("//", "#pragma")) or not L[j].strip()):
            gap = gap or not L[j].strip()
            if gap and TAG.match(L[j]): break           # the tag of a function without a text here; what follows has its own tag
            j += 1
        if j < len(L) and re.match(r"#\s*ifndef MS2_GMS2\s*$", L[j]):      # the text of the global client is behind the #else
            while j < len(L) and not re.match(r"#\s*(else|endif)", L[j]): j += 1
            if j < len(L) and "else" not in L[j]: continue
            j, two = j + 1, True
            while j < len(L) and (L[j].startswith("//") or not L[j].strip()): j += 1
        if j >= len(L) or not re.match(r"[A-Za-z_]", L[j]): continue
        k = j
        while k < min(len(L), j + 12) and not L[k].rstrip().endswith(("{", "}", ";")) and (L[k][:1] != "#" or two and re.match(r"#\s*endif", L[k])): k += 1    # only the head has two forms
        if k >= len(L) or not L[k].rstrip().endswith(("{", "}")): continue
        e = k
        if not L[k].rstrip().endswith("}"):
            while e < len(L) and not L[e].startswith("}"): e += 1
        if e < len(L): out.append((i, j, k, e, int(m[2], 16), bool(m[1])))
    return out


def plain(L, b, own=False):
    """(declaration that stands for the function or "", ) of a plain function, None for one that stays in every part. own: a row of partkeep.tsv says
    that the body stays in its own part only, also when it is a __forceinline one"""
    t = "\n".join(L[b[1]:b[2] + 1])
    if "{" not in t: return None
    s = re.sub(r"__declspec\(\w+\)\s*|/\*.*?\*/|//[^\n]*|^#\s*endif", "", t[:t.index("{")], flags=re.S | re.M).strip()
    if own: s = re.sub(r"^__forceinline\s+", "", s)
    if NOT_PLAIN.match(s) or "#" in s or "(" not in s: return None
    name = s[:s.index("(")].split()
    return "" if name and "::" in name[-1] or re.search(r"::\s*operator\b", s) or re.search(r"\)\s*:\s", s) else s + ";"


def cut(text, parts, n, path):
    """the text of a unit with the plain functions of part n; the lines keep their numbers"""
    L = text.split("\n")
    for b in reversed(blocks(L)):
        d = plain(L, b, parts.keep.get((b[4], b[5])) == (0,))
        if d is None or part_of(parts, b[4], b[5]) == n or parts.stays(b[4], b[5], n): continue
        d = " ".join(x.split("//")[0].strip() for x in d.split("\n"))
        e, open_, keep = b[3], 0, []            # a guard of the global client may begin in front of the body and end inside of it, or the reverse
        for i in range(b[1], len(L)):
            if i > e and not open_: break
            if re.match(r"#\s*if", L[i]): open_ += 1
            elif re.match(r"#\s*endif", L[i]):
                if open_: open_ -= 1; e = max(e, i)
                else: keep.append(i)
        L[b[1]:e + 1] = [L[i] if i in keep else d if i == b[1] else "" for i in range(b[1], e + 1)]
        t = b[0] - 1                            # a guarded __declspec(noinline) of its own in front of the tag goes with the function
        while t > 2 and (L[t].startswith("//") or not L[t].strip()): t -= 1
        if t > 1 and re.match(r"#\s*endif", L[t]) and L[t - 1].strip() == "__declspec(noinline)" and re.match(r"#\s*if", L[t - 2]):
            L[t - 2:t + 1] = [""] * 3
    return ("#define MS2_GMS2_PART %d\n" % n if "MS2_GMS2_PART" in text else "") + '#line 1 "%s"\n' % path.replace(os.sep, "/") + "\n".join(L)


def join(objs, out, prefer, length=None):
    """one object of several: sections, symbols and relocations behind each other. prefer {symbol: part}: whose copy of a function keeps its name.
    length {symbol: bytes in the image}: the linker took the copy of any one file; a copy of this length goes before a copy of the wrong one"""
    import inl                      # noqa: F401  (puts the folder of bytematch on the path)
    secs, syms, strtab = [], [], bytearray(b"\0\0\0\0")
    owner, offs = {}, {}

    def name8(s):
        b = s.encode("latin1")
        if len(b) <= 8: return b.ljust(8, b"\0")
        if s not in offs: offs[s] = len(strtab); strtab.extend(b + b"\0")
        return struct.pack("<II", 0, offs[s])
    read = []
    for p in objs:
        d = open(p, "rb").read()
        big = d[:4] == b"\0\0\xff\xff"
        if big: nsec, symoff, nsym, hdr, ssz = *struct.unpack_from("<III", d, 44), 56, 20
        else: (nsec,), (symoff, nsym), hdr, ssz = struct.unpack_from("<H", d, 2), struct.unpack_from("<II", d, 8), 20 + struct.unpack_from("<H", d, 16)[0], 18
        st = symoff + nsym * ssz
        text = lambda o: d[o:d.index(b"\0", o)].decode("latin1")
        S = []
        i = 0
        while i < nsym:
            o = symoff + i * ssz
            nm = text(st + struct.unpack_from("<I", d, o + 4)[0]) if d[o:o + 4] == b"\0\0\0\0" else d[o:o + 8].rstrip(b"\0").decode("latin1")
            val, = struct.unpack_from("<I", d, o + 8)
            sn, = struct.unpack_from("<i" if big else "<H", d, o + 12)
            if not big and sn >= 0xff00: sn -= 0x10000
            typ, cls, na = struct.unpack_from("<HBB", d, o + ssz - 4)
            aux = [d[o + ssz * (k + 1):o + ssz * (k + 2)].ljust(20, b"\0") for k in range(na)]
            S.append((i, nm, val, sn, typ, cls, aux)); i += 1 + na
        read.append((d, nsec, hdr, st, S, nsym, text))
    fits = {}
    for k, (d, nsec, hdr, st, S, nsym, text) in enumerate(read) if length else ():
        for i, nm, val, sn, typ, cls, aux in S:
            if sn > 0 and typ == 0x20 and nm in length and struct.unpack_from("<I", d, hdr + 40 * (sn - 1) + 16)[0] - val == length[nm]: fits.setdefault(nm, []).append(k)
    prefer = dict(prefer, **{nm: ks[0] for nm, ks in fits.items() if prefer.get(nm) not in ks})
    for order in (1, 0):            # first the parts that shall have a name, then the first one with it
        for k, (d, nsec, hdr, st, S, nsym, text) in enumerate(read):
            for i, nm, val, sn, typ, cls, aux in S:
                if sn > 0 and typ == 0x20 and (prefer.get(nm) == k if order else nm not in owner): owner.setdefault(nm, k)
    body, base_sec, base_sym = [], 0, 0
    for k, (d, nsec, hdr, st, S, nsym, text) in enumerate(read):
        for i in range(nsec):
            o = hdr + 40 * i
            nm = d[o:o + 8]
            if nm[:1] == b"/": nm = ("/%d" % (len(strtab))).encode().ljust(8, b"\0"); strtab.extend(text(st + int(d[o + 1:o + 8].rstrip(b"\0"))).encode("latin1") + b"\0")
            vs, va, size, ptr, prel, pln, nrel, nln, ch = struct.unpack_from("<IIIIIIHHI", d, o + 8)
            n, skip = nrel, 0
            if ch & 0x01000000 and nrel == 0xffff: n, skip = struct.unpack_from("<I", d, prel)[0], 1
            r = bytearray(d[prel:prel + 10 * n])
            for j in range(skip, n): struct.pack_into("<I", r, 10 * j + 4, struct.unpack_from("<I", r, 10 * j + 4)[0] + base_sym)
            secs.append((nm, vs, va, size, d[ptr:ptr + size] if ptr else None, bytes(r), nrel, ch))
        for i, nm, val, sn, typ, cls, aux in S:
            if sn > 0 and typ == 0x20 and owner.get(nm, k) != k: nm = "%s~%d" % (nm, k)
            aux = [bytearray(a) for a in aux]
            if aux and cls == 3 and sn > 0 and typ == 0 and aux[0][14] == 5:       # an associative section
                num = struct.unpack_from("<H", aux[0], 12)[0] | struct.unpack_from("<H", aux[0], 16)[0] << 16
                num += base_sec; struct.pack_into("<H", aux[0], 12, num & 0xffff); struct.pack_into("<H", aux[0], 16, num >> 16)
            if aux and cls == 105: struct.pack_into("<I", aux[0], 0, struct.unpack_from("<I", aux[0], 0)[0] + base_sym)
            syms.append(name8(nm) + struct.pack("<IiHBB", val, sn + base_sec if sn > 0 else sn, typ, cls, len(aux)) + b"".join(aux))
        base_sec += nsec; base_sym += nsym
    pos = 56 + 40 * len(secs); heads, blob = [], []
    for nm, vs, va, size, data, r, nrel, ch in secs:
        ptr = prel = 0
        if data is not None: ptr = pos; blob.append(data); pos += len(data)
        if r: prel = pos; blob.append(r); pos += len(r)
        heads.append(nm + struct.pack("<IIIIIIHHI", vs, va, size, ptr, prel, 0, nrel, 0, ch))
    struct.pack_into("<I", strtab, 0, len(strtab))
    head = struct.pack("<HHHHI", 0, 0xffff, 2, 0x8664, 0) + bytes.fromhex("c7a1bad1eebaa94baf20faf66aa4dcb8") + b"\0" * 16 + struct.pack("<III", len(secs), pos, base_sym)
    with open(out + ".new", "wb") as f:
        for x in (head, *heads, *blob, *syms, bytes(strtab)): f.write(x)
    os.replace(out + ".new", out)
