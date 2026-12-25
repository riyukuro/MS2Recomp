#!/usr/bin/env python3
"""Ids that have other numbers in GMS2: string ids, feature ids and small enums. The sources write them as plain numbers.

    idmaps.py --make      read the id tables (name -> number) of the image and of the KMS sources, write gms2/map/ids-string.tsv
                          and ids-feature.tsv; and the key names, gms2/include/names/ (keynames.py)
    convert(text)         used by uiids.py: the text with the arguments listed in gms2/map/idargs.tsv replaced

gms2/map/idargs.tsv: function, argument (1 = first in the source), kind. A kind is one ids-KIND.tsv (kms, gms, name). An argument that is
a variable is followed to its assignments in the same function. Numbers beside a comparison are left alone. Argument 0: the number
that follows the text, a cast. ids-recv.tsv and ids-send.tsv also renumber opcodes.h.
"""
import os, re, sys
import gpaths as gp

LIT = re.compile(r"(?<![\w.])(0x[0-9a-fA-F]+|\d+)(?![\w.])")
SKIPPED = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)


def rows(name):
    p = os.path.join(gp.MAP, name)
    return [ln.rstrip("\n").split("\t") for ln in open(p) if ln[0] != "#" and ln.strip()] if os.path.exists(p) else []


ARGS, CASTS = {}, [(re.compile(re.escape(f) + r"\s*(0x[0-9a-f]+|\d+)\b"), k) for f, a, k in rows("idargs.tsv") if a == "0"]
for _f, _a, _k in rows("idargs.tsv"):
    if _a != "0": ARGS.setdefault(_f, []).append((int(_a), _k))
IDS = {k: {int(c[0], 0): int(c[1], 0) for c in rows("ids-%s.tsv" % k)} for k in {c[2] for c in rows("idargs.tsv")} | {"recv", "send"}}
FILES = [os.path.join(gp.MAP, f) for f in ["idargs.tsv"] + ["ids-%s.tsv" % k for k in IDS]] + [os.path.abspath(__file__)]
CALL = re.compile(r"\b(%s)\s*(?:<[^<>;(){}]*(?:<[^<>;(){}]*>)?[^<>;(){}]*>\s*)?\(" % "|".join(sorted(map(re.escape, ARGS), key=len, reverse=True))) if ARGS else None


def opcodes(text):
    """opcodes.h with the numbers of GMS2"""
    out, ids = [], {}
    for ln in text.split("\n"):
        m = re.match(r"enum class (Recv|Send)Op\b", ln)
        if m: ids = IDS[m[1].lower()]
        out.append(re.sub(r"(?<== )0x[0-9A-Fa-f]+", lambda x: "0x%04X" % ids.get(int(x[0], 16), int(x[0], 16)), ln, count=1))
    return "\n".join(out)


TARGS = re.compile(r"<[\w:*&, ]*(?:<[\w:*&, ]*>[\w:*&, ]*)*>\s*\(")
OPCMP = re.compile(r"\bGetOpcode\(\)\s*[!=]=\s*(0x[0-9a-fA-F]+|\d+)\b")


def split(t, i):
    """[(start, end)] of the arguments of the call whose text after "(" starts at i"""
    out, depth, s, skip = [], 0, i, 0
    for j in range(i, min(len(t), i + 6000)):
        c = t[j]
        if j < skip: continue
        if c == "<":                                                      # the commas of `Format<CStringW, CStringW>(` are not arguments
            m = TARGS.match(t, j)
            if m: skip = m.end() - 1; continue
        if c in "([{": depth += 1
        elif c in ")]}":
            if not depth: return out + [(s, j)]
            depth -= 1
        elif c == "," and not depth: out.append((s, j)); s = j + 1
    return None


RAWCASE = re.compile(r"\bcase\s+(0x[0-9a-fA-F]+|\d+):")
OPCASE = re.compile(r"\bcase\s+static_cast<int>\(RecvOp::")


def convert(text, live=None):
    """live(line number): the line is text of the KMS version (uiids.py)"""
    if not CALL or not (CALL.search(text) or OPCASE.search(text) or OPCMP.search(text) or any(c.search(text) for c, _ in CASTS)): return text
    t = SKIPPED.sub(lambda m: re.sub(r"[^\n]", " ", m[0]), text)         # the same length, no strings and comments
    edit = {}

    def put(a, b, ids):
        for m in LIT.finditer(t, a, b):
            if re.search(r"(?:[=!<>]=|[<>&|*/%])\s*$", t[max(a, m.start() - 6):m.start()]) or re.match(r"\s*(?:[=!<>]=|[<>&*/%])", t[m.end():b]): continue
            v = int(m[0], 0)
            if ids.get(v, v) != v: edit[m.start()] = (m.end(), "%#x" % ids[v])
    for m in CALL.finditer(t):
        args = split(t, m.end())
        if not args: continue
        for n, kind in ARGS[m[1]]:
            if n > len(args): continue
            a, b = args[n - 1]
            put(a, b, IDS[kind])
            for v in set(re.findall(r"(?<![\w.>:])[a-z]\w*(?![\w(.:]|->)", t[a:b])):       # a local variable: its assignments in this function
                lo = t.rfind("\n{", 0, m.start())
                if lo < 0: continue
                for x in re.finditer(r"(?<![\w.>])%s\s*=(?!=)([^;]*);" % v, t[lo:m.start()]): put(lo + x.start(1), lo + x.end(1), IDS[kind])
    for c, kind in CASTS:
        for m in c.finditer(t):
            v = int(m[1], 0)
            if IDS[kind].get(v, v) != v: edit[m.start(1)] = (m.end(1), "%#x" % IDS[kind][v])
    for m in OPCMP.finditer(t):
        v = int(m[1], 0)
        if IDS["recv"].get(v, v) != v: edit[m.start(1)] = (m.end(1), "%#x" % IDS["recv"][v])
    named = [m.start() for m in OPCASE.finditer(t)]                      # a packet switch: its plain numbers move with the named ones
    for m in RAWCASE.finditer(t) if named else ():
        v = int(m[1], 0)
        if min(abs(m.start() - x) for x in named) < 3000 and IDS["recv"].get(v, v) != v: edit[m.start(1)] = (m.end(1), "%#x" % IDS["recv"][v])
    if not edit: return text
    if live:
        at, ln = {}, 0
        nl = [i for i, c in enumerate(text) if c == "\n"]
        import bisect
        edit = {p: e for p, e in edit.items() if live(bisect.bisect_left(nl, p))}
    out, p = [], 0
    for a in sorted(edit): out += [text[p:a], edit[a][1]]; p = edit[a][0]
    return "".join(out) + text[p:]


def image_ids(va, size, wide):
    """[(id, name)] of a function that stores a number and then loads the address of its name, again and again"""
    gp.tools(); os.environ["MS2_EXE"] = gp.GEXE
    import capstone
    from objnames import BM as B
    exe, cur, out = B.Exe(gp.GEXE), None, []

    def text(a):
        b = exe.read(a, 400)
        return b.decode("utf-16le", "replace").split("\0")[0] if wide else b.split(b"\0")[0].decode("latin1")
    for i in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64).disasm(exe.read(va, size), va):
        m = re.fullmatch(r"dword ptr \[r[sb]p(?: [+-] 0x[0-9a-f]+)?\], (\w+)", i.op_str) if i.mnemonic == "mov" else None
        if m: cur = int(m[1], 0)
        m = re.fullmatch(r"rdx, \[rip ([+-]) (0x[0-9a-f]+)\]", i.op_str) if i.mnemonic == "lea" else None
        if m: out.append((cur, text(i.address + i.size + (1 if m[1] == "+" else -1) * int(m[2], 16))))
    return out


def missing():
    """what a checkout lacks which the project does not publish, as text for the user; "" when nothing"""
    out = []
    lack = [k for k in ("string", "feature") if not rows("ids-%s.tsv" % k)]
    if lack:
        out.append("note: no gms2/map/ids-%s.tsv. The %s ids of the KMS client are used, so functions that pass one do not match.\n"
                   "      Make the tables from your own client: GMS2_EXE=... python gms2/tools/idmaps.py --make" % (".tsv, ids-".join(lack), " and ".join(lack)))
    import keynames
    if keynames.missing():
        out.append("note: no gms2/include/names/%s (key names, made by the same command). commonstringtable, itemsocketsystemutil, specialability, skillattackdata_gms2, "
                   "skillbegincondition_gms2, additionaldata_gms2, featuremanager and mappainter_gms2 lack rows; eleven matched functions do not match without them." % ", ".join(keynames.missing()))
    return "\n".join(out)


def make():
    import gmatch, keynames
    gmatch.check_image()
    keynames.make()                                                       # first: it stops when the client is not the right one
    size = {int(c[0], 16): int(c[1]) for c in rows("functions.tsv")}
    for kind, va, wide, src, head, pat in (
            ("string", 0x140218870, False, "commonstringtable.cpp", "void CommonString::RegisterIds()", r'm_strings\[(\d+)\] = "([^"]*)"'),
            ("feature", 0x140297040, True, "featuremanager.cpp", "bool CFeatureTable::Init()", r'\(Unk_FeatureId\)(\d+);\s*m_map\.SetAt\(L"([^"]*)"')):
        t = open(os.path.join(gp.ROOT, "src", "ms2", "commonfiles", src), encoding="latin1").read()
        i = t.index(head)
        kms, gms = [(int(a), s) for a, s in re.findall(pat, t[i:t.index("\n}\n", i)])], {}
        for v, s in image_ids(va, size[va], wide): gms.setdefault(s, v)
        with open(os.path.join(gp.MAP, "ids-%s.tsv" % kind), "w") as f:
            f.write("#kms\tgms\tname      written by idmaps.py --make: the %s ids of both versions, joined by their names\n" % kind)
            for v, s in kms:
                if s in gms: f.write("%#x\t%#x\t%s\n" % (v, gms[s], s))
        print(kind, len(kms), "KMS ids,", len(gms), "GMS2 ids,", sum(s in gms for _, s in kms), "in both; only KMS:", " ".join(s for _, s in kms if s not in gms))
    ops = [ln.rstrip("\n").split("\t") for ln in open(os.path.join(gp.ROOT, "data", "names", "opcodes-kms2.tsv"))]
    for kind in ("recv", "send"):
        got = [c for c in ops if c[0] == kind and re.match("0x", c[1]) and re.match("0x", c[2])]
        with open(os.path.join(gp.MAP, "ids-%s.tsv" % kind), "w") as f:
            f.write("#kms\tgms\tname      written by idmaps.py --make from data/names/opcodes-kms2.tsv\n")
            for c in got: f.write("\t".join(c[1:4]) + "\n")
            if kind == "recv": f.write("0x10b\t0x10d\t(no name; both images register the same eight windows for it)\n")
        print(kind, len(got))


if __name__ == "__main__":
    if sys.argv[1:] == ["--make"]: make()
    else: print(__doc__)
