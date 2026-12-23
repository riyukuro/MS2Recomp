#!/usr/bin/env python3
"""`item->GetData()->F()` of KMS as a call of the item itself, where the image has one (gms2/map/itemfwd.tsv).

CItem of GMS2 has members which only pass a question on to the item row (+0x100), some with a null check. The image tells per function which
one it calls. The mirror of the sources gets `((Unk_GmsItem*)gms2_raw(item))->F_<address>()` there; the members are declared in
gms2/include/ms2_gms2_item.h, which --make writes too.

    itemfwd.py --make
"""
import collections, os, re, sys

import gpaths as gp

FILE = os.path.join(gp.MAP, "itemfwd.tsv")
HEAD = os.path.join(gp.ROOT, "gms2", "include", "ms2_gms2_item.h")
SITE = re.compile(r"->\s*GetData\(\)\)*->\s*(\w+)\(\)")
TAG = re.compile(r"(?m)^// @(?:gms )?0x([0-9a-f]{9})")
ROWS = collections.defaultdict(dict)
if os.path.exists(FILE):
    for _c in (ln.rstrip("\n").split("\t") for ln in open(FILE) if ln[0] != "#"): ROWS[_c[0]][_c[1], _c[2]] = _c[3]


def back(text, i, op, cl):
    """start of the bracket group that ends at i"""
    n = 0
    while i > 0:
        i -= 1
        n += (text[i] == cl) - (text[i] == op and not (cl == ">" and text[i] == "-"))
        if n == 0: return i
    return 0


def primary(text, i):
    """start of the postfix expression that ends at i: a name, a call, a bracketed expression, with -> and . before it; no cast in front"""
    while True:
        e = i
        while i > 0 and text[i - 1] in ")]": i = back(text, i, *("()" if text[i - 1] == ")" else "[]"))
        if i < e and text[i - 1:i] == ">" and text[i - 2:i] != "->": i = back(text, i, "<", ">")
        while i > 0 and (text[i - 1].isalnum() or text[i - 1] in "_:"): i -= 1
        if text[i - 2:i] == "->": i -= 2
        elif text[i - 1:i] == ".": i -= 1
        else: return i


def sites(text):
    """(start of the item expression, its end, end of the call, function address, member name)"""
    tags = [(m.start(), m[1]) for m in TAG.finditer(text)]
    for m in SITE.finditer(text):
        at = [a for s, a in tags if s < m.start()]
        i = primary(text, m.start())
        if at and i < m.start(): yield i, m.start(), m.end(), at[-1], m[1]


def convert(text, name):
    d = ROWS.get(name)
    if not d or "GetData()" not in text: return text
    at = len(text)
    while True:
        l = [x for x in sites(text) if x[2] <= at and d.get((x[3], x[4]))]
        if not l: break
        i, e, end, fn, member = l[-1]
        start = primary(text, end - len(re.search(r"->\s*\w+\(\)$", text[i:end])[0]))
        at = e if start > i else start
        if start <= i: text = text[:start] + "((Unk_GmsItem*)gms2_raw(%s))->F_%s()" % (text[i:e], d[fn, member]) + text[end:]
    return text


def make():
    import glob, pickle
    import capstone
    import gmatch as gm, inl
    inl.init()
    G = pickle.load(open(gp.data("gms.pkl"), "rb")); inv = {k: g for g, k in gm.pairs().items()}
    name = {}
    for c in (ln.rstrip("\n").split("\t") for ln in open(os.path.join(gp.MAP, "symbols.tsv")) if ln[0] != "#"):
        m = re.match(r"\?(\w+)@CItemData@@QEB?A?A(_N|[HIM])XZ$", c[0])
        if m and (m[2] != "_N" or int(c[1], 16) not in name): name[int(c[1], 16)] = m[1], m[2]       # both names of a retyped one: the GMS2 type
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); fwd = {}
    for f in ("functions.tsv", "leaves.tsv"):
        for c in gm.pair_rows(f):
            va, n = int(c[0], 16), int(c[1])
            if not 0x140336000 <= va < 0x14033d000 or n > 45: continue
            ins = list(md.disasm(inl.EXE.read(va, n), va)); first = next((x for x in ins if x.mnemonic == "mov"), None)
            to = [int(x.op_str, 16) for x in ins if x.mnemonic in ("call", "jmp") and x.op_str[:4] == "0x14" and not va <= int(x.op_str, 16) < va + n]
            if first and first.op_str.endswith("[rcx + 0x100]") and len(to) == 1 and to[0] in name: fwd[va] = (name[to[0]][0], "H" if any(x.mnemonic == "mov" and x.op_str == "eax, 1" for x in ins) else name[to[0]][1])
    rows = []
    for p in sorted(glob.glob(os.path.join(gp.ROOT, "src", "ms2", "**", "*.cpp"), recursive=True)):
        text = open(p, encoding="latin1").read()
        if "GetData()" not in text: continue
        for i, e, end, fn, member in sites(text):
            hit = [v for v in set(G.get(inv.get(int(fn, 16)), {"calls": ()})["calls"]) if v in fwd and fwd[v][0] == member]
            r = (os.path.basename(p), fn, member, "%x" % hit[0]) if len(hit) == 1 else None
            if r and r not in rows: rows.append(r)
    with open(FILE, "w") as f:
        f.write("#file\tkms function\tmember of the item row\tgms item member\n"); f.writelines("\t".join(r) + "\n" for r in rows)
    with open(HEAD, "w") as f:
        f.write("// Members of CItem in GMS2 which pass a question on to the item row; written by gms2/tools/itemfwd.py.\n#pragma once\n"
                "template <class T> class MS2Ptr;\ntemplate <class T> __forceinline T* gms2_raw(T* p) { return p; }\n"
                "template <class T> __forceinline T* gms2_raw(const MS2Ptr<T>& p) { return p.get(); }\nclass Unk_GmsItem\n{\npublic:\n")
        for va in sorted({int(r[3], 16) for r in rows}):
            f.write("// @gms 0x%x ?F_%x@Unk_GmsItem@@QEAA%sXZ\n    %s F_%x();     // %s\n" % (va, va, fwd[va][1], {"H": "int", "_N": "bool", "I": "unsigned", "M": "float"}[fwd[va][1]], va, fwd[va][0]))
        f.write("};\n")
    print(len(fwd), "forwarders,", len(rows), "rows,", len({r[3] for r in rows}), "used")


if __name__ == "__main__" and "--make" in sys.argv: make()
