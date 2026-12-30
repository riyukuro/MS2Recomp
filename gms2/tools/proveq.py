#!/usr/bin/env python3
"""Proves that the image's function and ours do the same, although their code differs.

  proveq.py OBJDIR STATUS [--rows FILE | VA ...] [-j N] [-v] [--limit SEC] [-o OUT] [--mutate N --seed S]

Both machine codes run side by side on symbolic values (symx.py).  A pair of places (one in each code) is a node; what a register or
a stack slot holds is a value, and two places with the same value are equal on every way that leads to the node.  Both sides then
run up to the next thing that can be seen from outside: a decision, a call, a return.  There these have to agree: the condition,
the function called and its arguments, every store before it in the memory outside the frame, the objects in the frame whose
address is known outside, the result, the saved registers.  Nodes are repeated until nothing changes, so loops are covered too.
Free are therefore: names of registers, places of stack slots, order of operands, order of blocks, order of independent
instructions.  A called helper on one side only is entered (its body from the image, or from our object when the image has none).
After that a second proof takes in the exceptions: every call that can throw also leads to the clean-up its place asks for, action
by action, and to the catches, whose code is compared like the rest.  What may leave a destructor, a function of C or what its
header declares throw() is not followed.  How long the objects are that a call gets comes from the types of its parameters
(SIZES) and from what the called functions do with it (touches.py: which bytes they read first, which they always write); whether
somebody keeps the address of a local, and whether a function comes back at all, from the code of the called functions (keeps.py).

Answers:  EQUAL      proven for every way through the function
          DIFFERS    the first place where the two do not agree, with both values
          OPEN       they do not agree at a place whose values the tool had to generalize: not proven, no fault shown; read it
          CANNOT     something the tool does not know (named)
Notes behind EQUAL name what was taken for granted; an answer with a note is weaker than one without:
          data name  which place of the image a name of ours stands for
          args       a register or stack place set before a call of unknown signature that is not the same in both
          frame old size keep   how long an object in the frame is, what lies behind it, that a callee leaves the rest alone
          index      an array in the frame that is used with an index: its length
          place      an object that lies inside another one, at a different distance from its start in the two codes
          eh         what is not shown about the ways of an exception ("the ways of an exception: ..." when that proof failed)
          fp         a sum or product of floats put together in another order, as /fp:fast allows: the same formula
          gs result  the frame cookie, the result of a function whose type is not known
An image that reads through a pointer is taken to have a pointer that is not null.  Both codes are taken to come to an end: a loop
without an effect that would never end is not told from one that does.  Some ways come only with the rule that a call of the first
place of a vtable with 1 is the deleting destructor, which throws nothing.
--mutate N puts N faults into our code of every function that is EQUAL (a branch turned round or left out, another constant,
offset, callee or place in the frame), N more into its clean-up and its catches, and says which are found; each one MISSED has to be read: it must change nothing that can
be seen (a dead store, a test that is always true)."""
import sys, os, re, bisect, struct, collections, subprocess, argparse, time, random, signal, hashlib
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.setrecursionlimit(20000)
import gpaths as gp
from symx import *
import symx
import keeps
import touches
import vtclass
import capstone
from capstone import x86

IB = 0x140000000
DATA, DATAEND = 0x142037000, 0x142660000        # the changeable data of the image (the first page the code writes to)
GONE, DEAD = 1, 2                               # the places an exception goes to: nobody catches it; the program ends
FCODE, FSYM = 0x180000000, 0x1a0000000      # both less than 2^31 behind the start of the image
STEP = 0x100000
R64 = ["rax", "rcx", "rdx", "rbx", "rsp", "rbp", "rsi", "rdi"] + ["r%d" % i for i in range(8, 16)]
REG = {}
for r in R64:
    REG[r] = (r, 0, 64)
for r in R64[8:]:
    REG[r + "d"], REG[r + "w"], REG[r + "b"] = (r, 0, 32), (r, 0, 16), (r, 0, 8)
for r in ("ax", "cx", "dx", "bx", "sp", "bp", "si", "di"):
    REG["e" + r], REG[r] = ("r" + r, 0, 32), ("r" + r, 0, 16)
for r in "acdb":
    REG[r + "l"], REG[r + "h"] = ("r%sx" % r, 0, 8), ("r%sx" % r, 8, 8)
for r in ("sp", "bp", "si", "di"):
    REG[r + "l"] = ("r" + r, 0, 8)
for i in range(16):
    REG["xmm%d" % i] = ("xmm%d" % i, 0, 128)
VOLI = ("rax", "rcx", "rdx", "r8", "r9", "r10", "r11")
VOLX = tuple("xmm%d" % i for i in range(6))
NONV = ("rbx", "rbp", "rsi", "rdi", "r12", "r13", "r14", "r15") + tuple("xmm%d" % i for i in range(6, 16))
ARGI, ARGX = ("rcx", "rdx", "r8", "r9"), ("xmm0", "xmm1", "xmm2", "xmm3")
NORET = ("_CxxThrowException", "_invalid_parameter_noinfo_noreturn", "abort", "terminate", "_purecall", "__report_rangecheckfailure", "_Xrange", "_Xran", "_Xlen", "_Xlength", "_Xlength_error",
         "_Xout_of_range", "_Xbad_alloc", "_Xinvalid_argument")


class Cannot(Exception):
    pass


class Differs(Exception):
    pass


class Restart(Exception):
    pass


SPA, SPB = mk("sp", 64, "A"), mk("sp", 64, "B")


# ---------------------------------------------------------------- the image, the objects
def ordinals(dll):
    r = {}
    d = open(gp.MAIN + "/third_party/msvc/vc/tools/msvc/14.16.27023/atlmfc/lib/x64/%s.lib" % dll, "rb").read()
    i = 8
    while i + 60 <= len(d):
        n = int(d[i + 48:i + 58])
        b = d[i + 60:i + 60 + n]
        if b[:4] == b"\0\0\xff\xff" and len(b) > 20:
            o, ty = struct.unpack_from("<HH", b, 16)
            if ty >> 2 & 7 == 0:
                r.setdefault("#%d" % o, []).append(b[20:b.index(b"\0", 20)].decode("latin1"))
        i += 60 + n + (n & 1)
    return r


class World:
    def __init__(self, status):
        from objnames import BM
        import gmatch as gm
        self.BM = BM
        self.seen, self.qt = set(), {}
        self.keeps = keeps.Keeps(self, params)
        self.touches = touches.Touches(self.keeps)
        self.vtclass = vtclass.Vtclass(self)
        self.keeps.sig = signature
        BM.load_symbols(gm.SYMS)
        self.exe = BM.Exe(gp.GEXE)
        BM.CUR_EXE = self.exe
        self.md = capstone.Cs(3, 8)
        self.md.detail = True
        self.ins, self.seg, self.cl, self.thk, self.known = {}, {}, {}, {}, {}
        self.name = {}
        self.folded = set()                         # one code for several functions: a name found there need not be the one that is meant
        for k, v in BM.SYMBOLS.items():
            for a in ({v} if isinstance(v, int) else v):
                if self.name.setdefault(a, k) != k:
                    self.folded.add(a)
        self.sizes = {int(p[0], 16): int(p[1]) for p in (l.split("\t") for l in open(os.path.join(gp.MAP, "functions.tsv")) if l[0] != "#")}
        self.sizes.update((int(p[0], 16), int(p[3])) for p in (l.split("\t") for l in open(status) if l[0] != "#") if len(p) > 3 and p[3].isdigit())
        self.alias = gm.import_alias()
        import emucmp
        m, dd = emucmp.flat(gp.GEXE)
        n = {k: emucmp.mfcnames(k) for k in ("mfc140", "mfc140u")}
        every = {k: ordinals(k) for k in n}
        self.iat, self.iatn = {}, {}
        for iat, dll, f in emucmp.imports(m, dd):
            if dll.startswith("mfc140"):
                k = dll.split(".")[0]
                for q in every[k].get(f, ()):       # one function of the library with several names
                    self.iatn.setdefault(q, IB + iat)
                f = n[k].get(f, dll + f)
            self.iat[IB + iat] = f
            self.iatn.setdefault(f, IB + iat)
        self.text = (IB + 0x1000, min(self.iat))                # one section holds all: code, then the imports and read-only data

    def learn(self, path):
        """names without an address in the table, as the exact functions tell them (written by --learn)"""
        for l in open(path):
            n, a = l.rstrip("\n").split("\t")[:2]
            if n not in self.BM.SYMBOLS:
                self.BM.SYMBOLS[n] = int(a, 16)
                self.name.setdefault(int(a, 16), n)

    def byname(self, n):
        """the addresses of the functions whose decorated name starts like this"""
        if self.sorted is None:
            self.sorted = sorted((k, a) for a, k in self.name.items() if k.startswith("??0"))
        i, r = bisect.bisect_left(self.sorted, (n, 0)), []
        while i < len(self.sorted) and self.sorted[i][0].startswith(n):
            r.append(self.sorted[i][1])
            i += 1
        return r

    sorted = None

    def const(self, a):
        return self.text[0] <= a < DATA and a not in self.iat

    def code(self, a):
        return self.text[0] <= a < self.text[1]

    def thunk(self, a):
        r = self.thk.get(a)
        if r is None:
            r = a
            if self.code(a):
                for _ in range(3):
                    b = self.exe.read(r, 5)
                    if not b or b[0] != 0xE9:
                        break
                    r += 5 + struct.unpack("<i", b[1:])[0]
            self.thk[a] = r
        return r

    def rom(self, a, n):
        """bytes nobody can change: read-only data of the image, code and constants of our object"""
        if a >= FCODE:
            s = self.seg.get(a // STEP)
            if s and s[2] and a - s[0] + n <= len(s[1]):
                if len(s) > 3:
                    s = self.seg[a // STEP] = s[:2] + (True,) if not s[3] else (s[0], self.prover.point(s[1], s[3], s[4]), True)
                return s[1][a - s[0]:a - s[0] + n]
            return None
        if self.const(a):
            b = self.exe.read(a, n)
            return bytes(b) if b and len(b) == n else None

    def fetch(self, a):
        self.seen.add(a)
        i = self.ins.get(a)
        if i is None:
            if a >= FCODE:
                s = self.seg.get(a // STEP)
                b = s[1][a - s[0]:a - s[0] + 16] if s else b""
            else:
                b = self.exe.read(a, 16) or b""
            i = next(self.md.disasm(bytes(b), a, 1), None)
            if i is None:
                raise Cannot("no instruction at %x" % a)
            i = self.ins[a] = Ins(i)
        return i

    def size(self, a):
        n = self.sizes.get(a) or self.BM._fn_size(self.exe, a) or 0
        if not n and self.code(a):                  # a leaf nobody lists: up to the filling behind its end
            b, far = bytes(self.exe.read(a, 0x80) or b""), a
            for i in self.md.disasm(b, a):
                k = i.address + i.size - a
                if i.mnemonic in ("ret", "jmp") and b[k:k + 1] == b"\xcc" and a + k > far:
                    n = self.sizes[a] = k
                    break
                if i.mnemonic[0] == "j" and i.operands[0].type == x86.X86_OP_IMM and i.address < i.operands[0].imm < a + 0x80:
                    far = max(far, i.operands[0].imm)
                elif i.mnemonic[0] == "j" or i.mnemonic == "int3":
                    break
        return n

    def asks(self, n):
        """an imported function that changes nothing a program can still see: a const member of a string, a comparison, new and delete themselves"""
        return re.match(r"\?.*@\?\$C(Simple)?StringT@.*@@QEBA", n) is not None or n in ("strcmp", "wcscmp", "strlen", "wcslen", "memcmp", "_o__stricmp", "_o__wcsicmp", "strchr", "wcschr", "strstr", "wcsstr", "memchr",
            "free", "_o_free", "malloc", "_o_malloc", "??2@YAPEAX_K@Z", "??3@YAXPEAX@Z", "??3@YAXPEAX_K@Z", "??_U@YAPEAX_K@Z", "??_V@YAXPEAX@Z")

    def quiet(self, a, seen=()):
        """the function at a writes nothing but its own frame"""
        if a in self.qt:
            return self.qt[a]
        if a in seen or len(seen) > 4 or not self.code(a):
            return False
        if self.asks(self.name.get(a, "")):
            return True
        n, r = self.size(a), True
        if not 0 < n < 0x800:
            r = False
        else:
            for i in self.md.disasm(bytes(self.exe.read(a, n)), a):
                m, p = i.mnemonic, i.operands
                if m in ("call", "jmp") and p[0].type == x86.X86_OP_MEM and i.reg_name(p[0].mem.base) == "rip" and self.asks(self.iat.get(i.address + i.size + p[0].mem.disp, "")):
                    continue
                if m in ("call", "jmp") and not (p[0].type == x86.X86_OP_IMM and (m == "jmp" and a <= p[0].imm < a + n or self.quiet(self.thunk(p[0].imm), seen + (a,)))):
                    r = False
                elif " " in m or m in ("int3", "syscall", "cpuid", "xchg") and p:
                    r = False
                elif p and m not in ("cmp", "test", "nop", "push", "prefetcht0", "comiss", "ucomiss", "comisd", "ucomisd", "bt") and p[0].type == x86.X86_OP_MEM and not (i.reg_name(p[0].mem.base) == "rsp" and not p[0].mem.index):
                    r = False
                if not r:
                    break
        if r or not seen:
            self.qt[a] = r
        return r

    def clob(self, a, seen=()):
        """volatile registers the function at a (or what it calls) can write; None: all"""
        if a in self.cl:
            return self.cl[a]
        if a in seen or len(seen) > 6 or not self.code(a):
            return None
        n = self.size(a)
        r = set()
        if not 0 < n < 0x800:
            r = None
        else:
            for i in self.md.disasm(bytes(self.exe.read(a, n)), a):
                m = i.mnemonic
                if m == "call" or m == "jmp":
                    o = i.operands[0]
                    if o.type != x86.X86_OP_IMM:
                        r = None
                        break
                    if m == "jmp" and a <= o.imm < a + n:
                        continue
                    t = self.clob(self.thunk(o.imm), seen + (a,))
                    if t is None:
                        r = None
                        break
                    r |= t
                else:
                    for q in i.regs_access()[1]:
                        q = REG.get(i.reg_name(q))
                        if q:
                            r.add(q[0])
        self.cl[a] = None if r is None else frozenset(r)
        return self.cl[a]


class Ins:
    __slots__ = ("a", "n", "m", "ops", "end", "raw", "rd", "wr", "pre", "txt")

    def __init__(self, i):
        self.a, self.n, self.m, self.end = i.address, i.size, i.mnemonic, i.address + i.size
        self.pre = ""
        for p in ("lock ", "rep ", "repe ", "repne ", "bnd ", "notrack "):
            if self.m.startswith(p):
                self.pre, self.m = p.strip(), self.m[len(p):]
        self.txt = "%x %s %s" % (i.address, i.mnemonic, i.op_str)
        self.ops = []
        for o in i.operands:
            if o.type == x86.X86_OP_REG:
                self.ops.append(("r", i.reg_name(o.reg), o.size * 8))
            elif o.type == x86.X86_OP_IMM:
                self.ops.append(("i", o.imm, o.size * 8))
            elif o.type == x86.X86_OP_MEM:
                m = o.mem
                self.ops.append(("m", (i.reg_name(m.segment) if m.segment else None, i.reg_name(m.base) if m.base else None, i.reg_name(m.index) if m.index else None, m.scale, m.disp), o.size * 8))
        r, w = i.regs_access()
        self.rd, self.wr = [i.reg_name(x) for x in r], [i.reg_name(x) for x in w]


# ---------------------------------------------------------------- names: which arguments, which result
SIG = {}
# C functions and imports: the arguments in letters (p pointer or 64 bits, i 32 bits, w 16 bits)
CSIG = {k: q for q, l in (
    ("", "_errno _o__errno _invalid_parameter_noinfo_noreturn _o__invalid_parameter_noinfo_noreturn rand _o_rand GetLastError GetTickCount timeGetTime GetCurrentThreadId"),
    ("p", "__security_check_cookie free _o_free malloc _o_malloc _Init_thread_header _Init_thread_footer strlen wcslen EnterCriticalSection LeaveCriticalSection InitializeCriticalSection DeleteCriticalSection CloseHandle"),
    ("pp", "calloc _o_calloc realloc _o_realloc strcmp wcscmp"),
    ("pip", "memset"),
    ("ppp", "memcpy memmove memcmp"),
) for k in l.split()}


def signatures(names):
    q = [n for n in names if n.startswith("?") and n not in SIG]
    if not q:
        return
    t = subprocess.run(["llvm-undname"], input="\n".join(q) + "\n", capture_output=True, text=True).stdout
    b = [x.split("\n") for x in t.strip("\n").split("\n\n")]
    for x in b:
        SIG[x[0]] = parse_sig(x[0], x[1] if len(x) > 1 else "")


def params(names):
    """how many registers and stack places each function takes, None: not known"""
    signatures([n for n in names if n])
    r = {}
    for n in names:
        g = SIG.get(n) if n and n.startswith("?") else None
        r[n] = None if not g or g[3] else g[0] + (g[2][0] == "s") + len(g[1])
    return r


def signature(n):
    if not n or n[0] != "?":
        return None
    signatures([n])
    return SIG.get(n)


def split_top(s):
    r, d, c = [], 0, ""
    for ch in s:
        if ch in "<([":
            d += 1
        if ch in ">)]":
            d -= 1
        if ch == "," and not d:
            r.append(c)
            c = ""
        else:
            c += ch
    return r + [c] if c.strip() else r


W32 = ("int", "unsigned int", "long", "unsigned long")


def width(t):
    t = t.strip()
    t = re.sub(r"^(class|struct|union) ", "", t)
    t = re.sub(r"\b(const|volatile)\b", "", t).strip()
    u = t
    while re.search(r"<[^<>]*>", u):
        u = re.sub(r"<[^<>]*>", "", u)              # what stands in the arguments of a template says nothing
    if u.endswith("__ptr64") or "*" in u or "&" in u:
        return ("i", 64)
    if t in W32:
        return ("i", 32)
    if t in ("bool", "char", "unsigned char", "signed char"):
        return ("i", 8)
    if t in ("short", "unsigned short", "wchar_t"):
        return ("i", 16)
    if t == "float":
        return ("f", 32)
    if t == "double":
        return ("f", 64)
    if t.startswith("enum "):
        return ("i", 32)
    if t in ("__int64", "unsigned __int64", "long long", "unsigned long long"):
        return ("i", 64)
    if t == "void":
        return ("v", 0)
    if re.search(r"^std::\w+_tag$|^std::nothrow_t$", t):
        return ("e", 0)                             # an empty class: nothing to compare
    return ("s", 64)


def pointee(t):
    """bytes a pointer to one number points to, 0 for all others"""
    m = re.match(r"^(unsigned )?(int|long|float|double|__int64|short) (const )?[*&]( __ptr64)?$", t.strip())
    return {"int": 4, "long": 4, "float": 4, "short": 2}.get(m.group(2), 8) if m else 0


SIZES = {                                           # sizeof of our classes, as the compiler says; none has virtual functions
    "MS2Ptr<>": 16, "Unk_SocketPtr<>": 16, "efd::SmartPointer<>": 8, "NiPointer<>": 8, "Delegate<>": 8, "ATL::CAtlArray<>": 32, "ATL::CAtlList<>": 48,
    "std::vector<>": 24, "std::set<>": 16, "std::map<>": 16, "std::_Tree<>": 16, "std::_Tree_comp_alloc<>": 16, "std::_Tree_iterator<>": 8,
    "std::basic_string<char, std::char_traits<char>, std::allocator<char>>": 32, "NxArray<>": 24, "NiTransform": 52, "NoticeMessage": 112,
    "NxGroupsMask": 16, "efd::Point3": 12, "CubeCell": 12, "MapGenHelpers::Hill": 40, "CMsTime": 16, "efd::LogHelper": 136, "Unk_SPDB": 56, "Unk_SPDC": 20,
    "Unk_EffectTarget": 112, "Unk_Random": 64, "Unk_RayCastInfo": 104, "Unk_PopupMenuInfo": 128, "Unk_CMISKindC": 4, "efd::utf8string": 32,
    "egf::EntityID": 8, "Scaleform::GFx::Value": 32, "std::basic_string<char, std::char_traits<char>, efd::CustomAllocator<char>>": 32, "bool": 1, "char": 1, "unsigned char": 1}


def length(t):
    """bytes of the object a parameter of this type points to: (type, bytes or 0)"""
    t = re.sub(r"\b(const|volatile|class|struct|union|enum|__ptr64) ?", "", t).strip()
    t = re.sub(r" ?[*&]+$", "", t).strip()
    if re.match(r"ATL::C(Simple)?StringT<", t):
        return t, 8
    if t.startswith("std::tuple<"):                 # of references only
        u = split_top(t[11:-1])
        return t, 8 * max(len(u), 1) if all(x.strip().endswith("&") for x in u) else 0
    n = {"int": 4, "unsigned int": 4, "float": 4, "long": 4, "unsigned long": 4, "double": 8, "__int64": 8, "unsigned __int64": 8, "fmt::ArgList": 16}.get(t)
    return t, n or SIZES.get(t) or SIZES.get(re.sub(r"<.*>$", "<>", t), 0)


def class_of(r):
    """the class in the name of a member function"""
    j = r.rfind("::operator")
    if j >= 0:
        return r[:j].strip()
    d = 0
    for i in range(len(r) - 1, 0, -1):
        d += (r[i] == ">") - (r[i] == "<")
        if not d and r[i - 1:i + 1] == "::":
            return r[:i - 1].strip()
    return ""


def parse_sig(name, s):
    """(this?, arguments, result, variadic) of a decorated name, None when it says nothing"""
    k = s.rfind(")")
    if k < 0:
        return None
    d, i = 0, k
    while i >= 0:
        d += (s[i] == ")") - (s[i] == "(")
        if d == 0:
            break
        i -= 1
    args = split_top(s[i + 1:k])
    head = s[:i]
    m = re.search(r"__(cdecl|thiscall|stdcall|fastcall|vectorcall)\b", head)
    if not m:
        return None
    pre = head[:m.start()].strip() + " "
    memb = re.match(r"^(\[thunk\]: )?(public|private|protected): ", pre)
    static = " static " in " " + pre + " "
    pre = re.sub(r"^(\[thunk\]: )?((public|private|protected): )?((static|virtual) )*", "", pre).strip()
    args = [a.strip() for a in args if a.strip() not in ("void", "")]
    va = "..." in args
    r = width(pre) if pre else ("i", 64) if name.startswith("??0") else ("v", 0)
    args = [a for a in args if a != "..."]
    return (bool(memb) and not static, [width(a) for a in args], r, va, pre, [pointee(a) for a in args], args, class_of(head[m.end():]))


# ---------------------------------------------------------------- one side of the pair
class Side:
    __slots__ = ("R", "K", "bg", "fl", "ip", "mem", "fresh", "frames", "act", "tag")

    def copy(self):
        s = Side()
        s.R, s.K, s.bg, s.fl, s.ip, s.mem, s.fresh, s.frames, s.act, s.tag = dict(self.R), dict(self.K), self.bg, self.fl, self.ip, self.mem, set(self.fresh), self.frames, self.act, self.tag
        return s


def inobj(t, k):
    """the 8 bytes at k of the object t; ("at", t, o) is what is left of t from o on"""
    while t.op == "at":
        t, k = t.a[0], t.a[1] + k
    return mk("obj", 64, t, k)


def part(bg, b, l):
    """(object, place in it) of the l bytes at b of the frame, None when they are not in one object"""
    for p, m, t in bg:
        if p < b + l and b < p + m:
            if p > b or b + l > p + m:
                return None
            k = b - p
            while t.op == "at":
                t, k = t.a[0], t.a[1] + k
            return t, k
    return None


def cuts(a, b):
    """the objects of two ways side by side: (place, length, part on the one way, part on the other)"""
    z = sorted({x for p, m, _ in a + b for x in (p, p + m)})
    for p, q in zip(z, z[1:]):
        x, y = part(a, p, q - p), part(b, p, q - p)
        if x or y:
            yield p, q - p, x, y


def spoff(e, sp):
    """offset in the frame, None when e is no plain frame address"""
    if e is sp:
        return 0
    if e.op == "lin" and len(e.a[1]) == 1 and e.a[1][0] == (sp, 1):
        return sgn(e.a[0], 64)


def gaps(cells, o, m):
    """the parts of the m bytes at o that no cell covers"""
    r, e = {}, o
    for p, q in sorted((p, q) for p, q in cells.items() if p < o + m and o < p + q):
        if p > e:
            r[e] = p - e
        e = max(e, p + q)
    if e < o + m:
        r[e] = o + m - e
    return r


def disjoint(a, n, b, m):
    d = sub(b, a)
    if isc(d):
        d = sgn(d.a[0], 64)
        return d >= n or d <= -m
    return symx.apart(a, b)


CC = {"a": "nbe", "ae": "nb", "nb": "nb", "c": "b", "nc": "nb", "g": "nle", "ge": "nl", "e": "e", "ne": "ne", "z": "e", "nz": "ne", "s": "s", "ns": "ns", "p": "p", "np": "np",
      "o": "o", "no": "no", "b": "b", "be": "be", "l": "l", "le": "le", "nbe": "nbe", "nl": "nl", "nle": "nle", "pe": "p", "po": "np"}


def flag(fl, cc):
    cc = CC[cc]
    if cc[0] == "n":
        return nt(flag(fl, cc[1:]))
    k, a, b, r = fl
    z = lambda: C(0, r.w)
    if k == "none":
        return gar(1)
    if k == "f":
        return mk("fcc", 1, cc, a, b)
    if cc == "e":
        return eq(a, b) if k == "sub" else eq(r, z())
    if cc == "s":
        return lt("lts", r, z())
    if k == "sub":
        if cc == "b":
            return lt("ltu", a, b)
        if cc == "be":
            return nt(lt("ltu", b, a))
        if cc == "l":
            return lt("lts", a, b)
        if cc == "le":
            return nt(lt("lts", b, a))
    if k == "logic":
        if cc in "bo":
            return T0
        if cc == "be":
            return eq(r, z())
        if cc == "l":
            return lt("lts", r, z())
        if cc == "le":
            return nt(lt("lts", z(), r))
    if k == "add":
        if cc == "b":
            return lt("ltu", r, a)
        if cc == "be":
            return mk("or", 1, *srt(lt("ltu", r, a), eq(r, z())))
        if cc in ("l", "le") and isc(b) and b.a[0] != 1 << (b.w - 1):
            c = scale(b, -1)
            return lt("lts", a, c) if cc == "l" else nt(lt("lts", c, a))
    if k == "inc" and cc in ("l", "le"):
        c = scale(b, -1)
        return lt("lts", a, c) if cc == "l" else nt(lt("lts", c, a))
    if k == "cf":
        if cc == "b":
            return a
    return mk("flag", 1, k, cc, a, b, r)


FCMP = ("ucomiss", "comiss", "ucomisd", "comisd")
FA = {"addss": ("fadd", 32), "mulss": ("fmul", 32), "subss": ("fsub", 32), "divss": ("fdiv", 32), "minss": ("fmin", 32), "maxss": ("fmax", 32),
      "addsd": ("fadd", 64), "mulsd": ("fmul", 64), "subsd": ("fsub", 64), "divsd": ("fdiv", 64), "minsd": ("fmin", 64), "maxsd": ("fmax", 64)}
PK = {"addps": "vaddps", "mulps": "vmulps", "addpd": "vaddpd", "mulpd": "vmulpd", "paddd": "vpaddd", "paddq": "vpaddq", "paddw": "vpaddw", "paddb": "vpaddb"}
BITX = {"andps": "and", "andpd": "and", "pand": "and", "orps": "or", "orpd": "or", "por": "or", "xorps": "xor", "xorpd": "xor", "pxor": "xor"}
MOVX = ("movaps", "movups", "movdqa", "movdqu", "movapd", "movupd")


def fop(op, a, b):
    return mk(op, a.w, *(srt(a, b) if op in ("fadd", "fmul") else (a, b)))


FORM = {"fadd": lambda x, y: x + y, "fsub": lambda x, y: x - y, "fmul": lambda x, y: x * y, "fdiv": lambda x, y: x * pow(y, PF - 2, PF)}
PF = (1 << 127) - 1
FVAL = {}
REORDER = "a sum or product of floats is put together in another order: the same formula, the last bits may differ"


def formula(e):
    """the value of a float expression in a prime field, for numbers taken at random in place of what is no float arithmetic: two
    expressions with the same value are the same formula, /fp:fast may put one of them together in another order"""
    v = FVAL.get(e)
    if v is None:
        if e.op in FORM:
            v = FORM[e.op](*(formula(x) if x.op != "c" else fraction(x) for x in e.a)) % PF
        else:
            v = int.from_bytes(hashlib.sha256(repr((e.op, e.w, plain(e.a))).encode()).digest()[:15], "little")
        FVAL[e] = v
    return v


def plain(a):
    return tuple(formula(x) if isinstance(x, E) else plain(x) if isinstance(x, tuple) else x for x in a)


def fraction(e):
    v = struct.unpack("<f" if e.w == 32 else "<d", e.a[0].to_bytes(e.w // 8, "little"))[0]
    if v != v or v in (float("inf"), float("-inf")):
        return e.a[0] + (1 << 90)
    n, d = v.as_integer_ratio()
    return n * pow(d, PF - 2, PF)


class Prover:
    def __init__(self, W, path, va, size, name, verbose=0):
        self.W, self.va, self.nsize, self.name, self.v = W, va, size, name, verbose
        self.sps = {"A": SPA, "B": SPB}
        self.bind = {}
        self.notes = collections.OrderedDict()
        BM = W.BM
        self.inf = {}
        self.o = o = BM.Obj(path) if isinstance(path, str) else path
        si = o.by_name.get(name)
        if si is None or o.syms[si][2] <= 0:
            raise Cannot("our object has no such function")
        self.si = si
        self.patch = None                           # a fault for the test: (function, place, bytes)

    # ------------------------------------------------------------ linking our function
    def refs(self):
        """what the image's function refers to: for the texts of our object"""
        r = set()
        for i in self.W.md.disasm(bytes(self.W.exe.read(self.va, self.nsize)), self.va):
            for op in i.operands:
                if op.type == x86.X86_OP_MEM and op.mem.base == x86.X86_REG_RIP:
                    r.add(i.address + i.size + op.mem.disp)
        return r

    def link(self):
        W, o, BM = self.W, self.o, self.W.BM
        W.seg.clear()
        W.prover = self
        for a in [a for a in W.ins if a >= FCODE]:
            del W.ins[a]
        self.canon, self.fk, self.nk, self.bodies = {}, {}, [0, 0], {}
        self.ref = self.refs()
        self.names = {}
        self.dcheck = {}
        self.start = self.body(self.si)
        signatures([n for n in list(self.names.values())] + [self.name] + [W.name[a] for a in self.targets() if a in W.name])

    def targets(self):
        return {self.W.thunk(i.operands[0].imm) for i in self.W.md.disasm(bytes(self.W.exe.read(self.va, self.nsize)), self.va) if i.mnemonic in ("call", "jmp") and i.operands[0].type == x86.X86_OP_IMM}

    def body(self, si):
        """our function si as code at an address of its own"""
        if si in self.bodies:
            return self.bodies[si]
        k = self.nk[0]
        self.nk[0] += 1
        base = self.bodies[si] = FCODE + k * STEP
        if base >= FSYM:
            raise Cannot("too many pieces of code")
        o, BM = self.o, self.W.BM
        data, fields = o.function(si)[:2]
        d = bytearray(data)
        for off, ln, name, ty, inner, tsi in fields:
            if ty == BM.REL_ADDR32NB:
                v = struct.unpack_from("<I", d, off)[0]
                t = base + inner if inner is not None else self.target(name, tsi, v)
                struct.pack_into("<I", d, off, t - IB & 0xffffffff)
            elif BM.REL_REL32 <= ty <= BM.REL_REL32 + 5:
                v = struct.unpack_from("<i", d, off)[0]
                sec = o.syms[tsi][2]
                if sec == o.syms[si][2] and o.syms[si][1] <= o.syms[tsi][1] + v < o.syms[si][1] + len(data) and (tsi != si or v):
                    t = base + o.syms[tsi][1] + v - o.syms[si][1]
                elif tsi == si:
                    t = self.va
                else:
                    t = self.target(name, tsi, v)
                struct.pack_into("<i", d, off, t - (base + off + 4 + ty - BM.REL_REL32))
            elif ln == 4:
                struct.pack_into("<I", d, off, self.secrel(name, struct.unpack_from("<I", d, off)[0]))
            else:
                raise Cannot("relocation type %d" % ty)
        if self.patch and self.patch[0] == si:
            _, k, b = self.patch
            d[k:k + len(b)] = b
        self.W.seg[base // STEP] = (base, bytes(d), True)
        return base

    def secrel(self, name, v):
        if ("tls", name) in self.bind:
            return self.bind[("tls", name)] + v
        k = 0x7e000000 + 0x10000 * len([x for x in self.fk if isinstance(x, tuple)])
        self.fk[("tls", name)] = k
        self.names[k] = name
        return k + v

    def target(self, name, tsi, add):
        W, o, BM = self.W, self.o, self.W.BM
        key = (name, tsi)
        if name.startswith("??_C@") or name.startswith("$SG") or name.startswith(tuple(BM.POOL_CONSTS)):
            if not o.defined(tsi):
                raise Cannot("text %s is not in the object" % name)
            if name.startswith(tuple(BM.POOL_CONSTS)):
                s = o.sec(o.syms[tsi][2])
                n = {"__real@": (len(name) - 7) // 2, "__xmm@": 16, "__ymm@": 32}.get(name[:name.index("@") + 1], 16)
                l = bytes(s["data"][o.syms[tsi][1]:o.syms[tsi][1] + n])
            else:
                l = bytes(BM.obj_literal(o, tsi, 0))
            k = ("lit", l, name[:3])
            if k not in self.fk:
                h = sorted(z for z in self.ref if W.exe.read(z, len(l)) == l and W.const(z)) if name[0] != "_" and l.strip(b"\0") else []
                for z in h:
                    self.canon[z] = h[0]
                self.fk[k] = self.bind.get(k) or (h[0] if h else self.new(name, l, True))
            return self.fk[k] + add
        w = self.bind.get(name)
        if w is None:
            w = BM.SYMBOLS.get(name)
            if w is not None and not isinstance(w, int):
                w = set(w)
                h = [z for z in w if z in self.ref or z in self.targets()]
                w = h[0] if h else min(w)
        if w is None and name.startswith("__imp_"):
            w = self.imported(name[6:])
        if w is not None:
            w2 = W.thunk(w)
            self.names[w2] = name
            if o.defined(tsi) and not o.is_code(tsi):
                self.dcheck[name] = (tsi, w)
            return w2 + add
        if name not in self.fk:
            s = o.syms[tsi]
            if o.defined(tsi) and o.is_code(tsi):
                self.fk[name] = -1
                self.fk[name] = self.body(tsi)
            else:
                dat = None
                if o.defined(tsi):
                    q = o.sec(s[2])
                    if not q["chars"] & 0x80000000 or ("rom", name) in self.bind:
                        dat = bytes(q["data"][s[1]:])
                self.fk[name] = self.new(name, dat, dat is not None, *((tsi, s[1]) if dat is not None else ()))
            self.names[self.fk[name]] = name
        return self.fk[name] + add

    def point(self, data, tsi, off):
        """read-only data of our object with the addresses it holds"""
        o, d = self.o, bytearray(data)
        for va, si, ty in o.sec(o.syms[tsi][2])["relocs"]:
            if 0 <= va - off <= len(d) - 8 and ty == 1:
                struct.pack_into("<Q", d, va - off, self.target(o.syms[si][0], si, struct.unpack_from("<q", d, va - off)[0]) & M(64))
        return bytes(d)

    def new(self, name, data, rom, *rel):
        k = self.nk[1]
        self.nk[1] += 1
        a = FSYM + k * STEP
        if a >= FSYM + (FSYM - FCODE):
            raise Cannot("too many names")
        self.W.seg[a // STEP] = (a, data or b"", rom) + rel
        self.names[a] = name
        return a

    def nm(self, a):
        return self.names.get(a) or self.W.name.get(a) or "%x" % a

    # ------------------------------------------------------------ memory
    def load(self, s, a, n):
        sp = self.sps[s.tag]
        a = self.norm(s, a)
        if a.sp:
            o = spoff(a, sp)
            if o is None:
                self.array(s, a)
            self.frd[s.tag].add((o, n))
            return self.cell(s, o, n)
        if isc(a):
            v = a.a[0]
            if v in self.W.iat:
                return sym("imp:" + self.W.iat[v], n * 8)
            b = self.W.rom(v, n)
            if b is not None:
                k = int.from_bytes(b, "little")
                if n == 8 and (IB < k < DATAEND or FCODE <= k < FSYM + (1 << 40)):
                    return mk("ld", 64, 8, a, C(0, 1), ())      # an address: kept by its place
                return C(k, n * 8)
        self.through(a)
        return symx.ldm(n * 8, n, a, *s.mem)

    def store(self, s, a, v):
        n = v.w // 8
        sp = self.sps[s.tag]
        a = self.norm(s, a)
        if a.sp:
            o = spoff(a, sp)
            if o is None:
                self.array(s, a)
            self.setcell(s, o, v)
            s.fresh.add(o)
            if v in self.saved:
                self.kept[s.tag].add(o)
            if isc(v) or v.op == "sym":
                self.fw[s.tag].setdefault((o, n), set()).add(v)
            return
        self.through(a)
        tok, ent = s.mem
        ent = list(ent)
        i = len(ent)
        while i:                                    # the same place written before: the new value replaces it
            b, m, _ = ent[i - 1]
            d = sub(a, b)
            if isc(d) and d.a[0] == 0 and m == n:
                del ent[i - 1]
                break
            if not disjoint(a, n, b, m):
                break
            i -= 1
        i = len(ent)
        while i:    # stores beside each other stand in the order of their places
            d = sub(a, ent[i - 1][0])
            if not isc(d) or sgn(d.a[0], 64) > -n:
                break
            i -= 1
        s.mem = (tok, tuple(ent[:i]) + ((a, n, v),) + tuple(ent[i:]))

    def cell(self, s, o, n):
        K = s.K
        x = K.get(o)
        if x and x.w == n * 8:
            return x
        p, at = [], o
        while at < o + n:
            f = next(((b, v) for b, v in K.items() if b <= at < b + v.w // 8), None)
            if f:
                b, v = f
                m = min(o + n, b + v.w // 8) - at
                p.append(ex(v, (at - b) * 8, m * 8))
            else:
                m = min([b for b in K if b > at] + [o + n]) - at
                g = next(((b, l, t) for b, l, t in s.bg if b <= at < b + l), None)
                m = min([m] + [b - at for b, l, t in s.bg if b > at])
                if g:
                    k = at - g[0]
                    m = min(m, 8 - k % 8, g[1] - k)
                    p.append(ex(inobj(g[2], k & ~7), k % 8 * 8, m * 8))
                elif at >= 0x28 or 0 <= at < 8:
                    m = min(m, 8 - at % 8)
                    p.append(ex(sym("in%x" % (at & ~7), 64), at % 8 * 8, m * 8))
                else:
                    p.append(und(m * 8))
            at += m
        return cat(*p)

    def setcell(self, s, o, v):
        K, n = s.K, v.w // 8
        for b in [b for b, x in K.items() if b < o + n and o < b + x.w // 8]:
            x = K.pop(b)
            if b < o:
                K[b] = ex(x, 0, (o - b) * 8)
            if b + x.w // 8 > o + n:
                K[o + n] = ex(x, (o + n - b) * 8, x.w - (o + n - b) * 8)
        K[o] = v

    # ------------------------------------------------------------ operands
    def through(self, a):
        """a pointer that is read or written through is not null"""
        k, t = parts(a)
        if self.dr is not None and len(t) == 1 and t[0][1] == 1 and k < 0x1000 and t[0][0].w == 64:
            self.dr.add(t[0][0])

    def notnull(self, conds):
        for x in self.dr or ():
            c = eq(x, C(0, 64))
            if not isc(c) and c not in conds and self.known(c, conds) is c:
                conds[c] = 0
        if self.dr:
            self.dr.clear()

    def addr(self, s, i, m):
        seg, b, x, sc, d = m
        if b == "rip":
            v = C(self.adr(i.end + d), 64)
        else:
            v = C(d, 64)
            if b:
                v = add(v, self.get(s, b))
            if x:
                v = add(v, scale(self.get(s, x), sc))
            if isc(v):
                v = C(self.adr(v.a[0]), 64)
        if seg in ("gs", "fs"):
            return mk("seg", 64, seg, v)
        if v.sp and self.cnow and spoff(v, self.sps[s.tag]) is None:
            for q in list(self.ites(v)):
                c = self.known(q.a[0], self.cnow)
                if isc(c):
                    v = subst(v, lambda e: (e.a[1] if c.a[0] else e.a[2]) if e is q else None, {})
        v = self.norm(s, v, False, b not in ("rsp", "rbp"))
        o = spoff(self.norm(s, v, True), self.sps[s.tag])
        if o is not None:
            self.touch[s.tag].add(o)
        return v

    # an array in the frame that is read or written with an index: it becomes a memory of its own, the same name on both sides
    def array(self, s, v):
        k, t = parts(v)
        sp = self.sps[s.tag]
        d = [sgn(k, 64) for x, c in t if x is sp and c == 1] or [sgn(k, 64) + self.low[x] for x, c in t if c == 1 and x in self.low]
        if self.bare or len(d) != 1 or sum(x.sp for x, c in t) != 1 or len(self.arr[s.tag]) > 11:
            raise Cannot("frame address with an index: %s" % show(v))
        for t in "AB" if self.only else s.tag:
            x = next((x for x in self.arr[t] if x[0] - 16 <= d[0] <= x[0]), None)
            if x:
                x[0] = min(d[0], x[0] - 8)          # it begins one step earlier
            else:
                self.arr[t].append([d[0], 0])
        self.search = self.search is None and not self.only
        raise Restart()

    def arrays(self, limit):
        """the arrays of both codes in the order they are met: each code runs beside itself for that"""
        keep = self.notes, self.touch, self.leas, self.leak, self.low, self.bind
        r = {}
        for t in "AB":
            self.only, self.arr = t, {"A": [], "B": []}
            self.notes, self.touch, self.leas, self.leak, self.low, self.bind = {}, {"A": set(), "B": set()}, {"A": set(), "B": set()}, {"A": set(), "B": set()}, {}, dict(keep[5])
            self.once(limit)
            r[t] = self.arr["A"]
            keep[1][t] |= self.touch["A"]
        self.only, self.arr = None, r
        self.notes, self.touch, self.leas, self.leak, self.low, self.bind = keep

    def lengths(self):
        """an array ends at the first place that only one of the codes uses by itself"""
        old = [list(x) for t in "AB" for x in self.arr[t]]
        for k in range(max(len(self.arr["A"]), len(self.arr["B"]))):
            r = [(t, self.arr[t][k]) for t in "AB" if k < len(self.arr[t])]
            u = [{o - a[0] for o in self.touch[t] | {b[0] for b in self.arr[t]} if o > a[0]} for t, a in r]
            L = min([0x4000] + ([-8 - a[0] for t, a in r if a[0] < -8]) + sorted(u[0] ^ u[1] if len(u) > 1 else u[0]) + [o - a[0] for t, a in r for o in self.kept[t] if o > a[0]])
            L = min([L] + [b[0] - a[0] for t, a in r for b in self.arr[t] if b[0] > a[0]])
            for t, a in r:
                a[1] = L
        return old != [list(x) for t in "AB" for x in self.arr[t]]

    def norm(self, s, v, stack=False, loose=False):
        """a frame address inside an array is told from the array's start, any other one from the stack pointer"""
        A = self.arr[s.tag]
        if not A or v.w != 64 or v.op not in ("lin", "sp", "sym"):
            return v
        k, t = parts(v)
        d, rest, sp, was = None, [], self.sps[s.tag], None
        for x, c in t:
            j = symx.arrno(x) if c == 1 else None
            if d is None and (x is sp and c == 1 or j is not None and j < len(A)):
                d, was = sgn(k, 64) + (0 if x is sp else A[j][0]), j
            else:
                rest.append((x, c))
        if d is None or any(x.sp for x, c in rest):
            return v
        if not stack:
            j = next((j for j, (o, L) in enumerate(A) if o <= d < o + L), None)
            if j is None and rest:
                j = next((j for j, (o, L) in enumerate(A) if o - 16 <= d < o), None)
            if j is None and loose and was is not None and A[was][0] - 16 <= d <= A[was][0] + A[was][1]:
                return v                            # a pointer that runs through the array, one step in front of it or at its end
            if j is not None:
                return lin(64, d - A[j][0], [(symx.arrsym(j), 1)] + rest)
        return lin(64, d, [(sp, 1)] + rest)

    def adr(self, a):
        return self.canon.get(a) or (self.W.thunk(a) if IB <= a < FCODE else a)

    def get(self, s, r):
        r, o, w = REG[r]
        return ex(s.R[r], o, w)

    def set(self, s, r, v):
        r, o, w = REG[r]
        s.fresh.add(r)
        if w == 32 and not o:
            s.R[r] = zx(v, 64)
        elif v.w == s.R[r].w:
            s.R[r] = self.norm(s, v, r == "rsp", r != "rbp")
        else:
            s.R[r] = ins(s.R[r], v, o)

    def val(self, s, i, k):
        t, x, w = i.ops[k]
        if t == "r":
            return self.get(s, x)
        if t == "i":
            return C(x, w)
        return self.load(s, self.addr(s, i, x), w // 8)

    def put(self, s, i, k, v):
        t, x, w = i.ops[k]
        if t == "r":
            self.set(s, x, v)
        else:
            self.store(s, self.addr(s, i, x), v)

    # ------------------------------------------------------------ up to the next thing that can be seen
    def run(self, s, conds):
        W = self.W
        been = set()
        for _ in range(200000):
            if s.ip in (GONE, DEAD):                # an exception leaves the function
                return ("thrown",) if s.ip == GONE else ("dies",)
            if not s.ip:                            # behind a call that was a jump
                i, m = None, "ret"
            else:
                i = W.fetch(s.ip)
                m = i.m
            if m == "jmp":
                t, x, w = i.ops[0]
                if t == "i":
                    if self.inside(s, x):
                        if x <= s.ip and self.again(s, x, been):
                            return ("spin",)
                        s.ip = x
                        continue
                    return ("call", C(W.thunk(x), 64), None)
                v = self.val(s, i, 0)
                q = self.switch(v)
                if q:
                    return q
                if isc(v) and self.inside(s, v.a[0]):
                    s.ip = v.a[0]
                    continue
                return ("call", v, None)
            if m[0] == "j":
                self.notnull(conds)
                c = self.known(flag(s.fl, m[1:]), conds)
                if isc(c):
                    x = i.ops[0][1] if c.a[0] else i.end
                    if x <= s.ip and self.again(s, x, been):
                        return ("spin",)
                    s.ip = x
                    continue
                return ("jcc", c, i.ops[0][1], i.end)
            if m == "call":
                v = self.val(s, i, 0) if i.ops[0][0] != "i" else C(W.thunk(i.ops[0][1]), 64)
                n = self.nm(v.a[0]) if isc(v) else ""
                if n == "__chkstk" or n == "_chkstk" or n == "__alloca_probe":
                    s.ip = i.end
                    continue
                return ("call", v, i.end)
            if m == "ret":
                sp = s.R["rsp"]
                v = self.load(s, sp, 8)
                if s.frames:
                    s.R["rsp"] = add(sp, C(8, 64))
                    s.ip = s.frames[-1]
                    s.frames = s.frames[:-1]
                    if isinstance(s.ip, tuple):
                        self.behind(s, s.ip)
                    else:
                        s.act = s.act[:-1]
                    continue
                return ("ret", v)
            if m in ("int3", "ud2", "int"):
                return ("trap", i.ops[0][1] if i.ops else 3)
            self.cnow = conds
            c = self.choice(s, i) if m != "lea" else None
            if c is not None:
                return ("jcc", c, s.ip, s.ip)       # two places, by a condition: a way for each
            self.step(s, i, conds)
            s.ip = i.end
        raise Cannot("no end of a way")

    def again(self, s, x, been):
        """back at a place with nothing changed: an endless loop"""
        k = (x, tuple(v.id for v in s.R.values()), tuple((o, v.id) for o, v in sorted(s.K.items(), key=lambda z: z[0])), s.mem)
        r = k in been
        been.add(k)
        return r

    def choice(self, s, i):
        """the condition that says which of two places an instruction reads or writes, one of them in the frame"""
        for t, x, w in i.ops:
            if t == "m" and any(r and s.R[REG[r][0]].sp for r in x[1:3] if r in REG):
                a = self.addr(s, i, x)
                if a.sp and spoff(a, self.sps[s.tag]) is None:
                    for q in self.ites(a):
                        return q.a[0]
        return None

    def ites(self, a):
        if a.op == "ite" and a.sp:
            yield a
        elif a.op == "lin":
            for t, c in a.a[1]:
                yield from self.ites(t)

    def inside(self, s, x):
        a = s.ip
        if a >= FCODE:
            return a // STEP == x // STEP
        lo, n = self.func(a)
        return lo <= x < lo + n

    def func(self, a):
        if self.va <= a < self.va + self.nsize:
            return self.va, self.nsize
        for lo, n in self.ent:
            if lo <= a < lo + n:
                return lo, n
        return a, 0

    def switch(self, v):
        if v.op == "c":
            return None
        k, t = parts(v)
        if len(t) != 1 or t[0][1] != 1 or t[0][0].op not in ("zx", "sx") or t[0][0].a[0].op != "ld" or t[0][0].a[0].a[0] != 4:
            return None
        l = t[0][0].a[0]
        b, x = parts(l.a[1])
        if len(x) != 1 or x[0][1] != 4:
            return None
        idx, two = x[0][0], None
        if idx.op == "zx" and idx.a[0].op == "ld" and idx.a[0].a[0] == 1:
            q = parts(idx.a[0].a[1])
            if len(q[1]) == 1 and q[1][0][1] == 1:
                two, idx = q[0], q[1][0][0]
        r = {}
        rd = self.W.rom
        for j in range(4096):
            f = j
            if two is not None:
                c = rd(two + j, 1)
                if c is None:
                    break
                f = c[0]
            c = rd(b + 4 * f, 4)
            if c is None:
                break
            r[j] = k + struct.unpack("<I", c)[0] & M(64)
        return ("switch", idx, r) if r else None

    def known(self, c, conds):
        if isc(c):
            return c
        n = c.op == "not"
        q = c.a[0] if n else c
        r = conds.get(q)
        if r is None and conds:
            r = self.imply(q, conds)
        if r is None:
            return c
        return C(r != n, 1)

    def bits(self, x):
        """x is some bits of a value: (value, mask)"""
        if x.op == "and" and len(x.a) == 2:
            for a, b in (x.a, x.a[::-1]):
                if isc(b):
                    while a.op == "ex" and a.a[1] == 0:
                        a = a.a[0]
                    return a, b.a[0]

    def imply(self, q, conds):
        """the condition follows from a known one: ranges of one value, equality with a constant"""
        if q.op == "eq":
            k, t = parts(q.a[0])
            x, v = None, None
            if len(t) == 1 and t[0][1] in (1, M(q.a[0].w)):
                x, w = t[0][0], q.a[0].w
                v = -k & M(w) if t[0][1] == 1 else k
                b = self.bits(x)
                if b:                               # some bits of a value
                    m1 = m0 = 0
                    for c, r in conds.items():
                        if c.op == "eq":
                            k, u = parts(c.a[0])
                            d = self.bits(u[0][0]) if len(u) == 1 and u[0][1] in (1, M(c.a[0].w)) else None
                            if d and d[0] is b[0]:
                                k = -k & M(c.a[0].w) if u[0][1] == 1 else k
                                if r or not d[1] & d[1] - 1:
                                    k = k if r else k ^ d[1]
                                    m1 |= k
                                    m0 |= d[1] & ~k
                    if m1 & b[1] & ~v or m0 & v:
                        return 0
                    if (m0 | m1) & b[1] == b[1]:
                        return 1
        elif q.op in ("ltu", "lts") and isc(q.a[1]):
            x, w, v = q.a[0], q.a[0].w, q.a[1].a[0]
        else:
            x = None
        if x is None:
            return None
        lo, hi, ls, hs, ne = 0, M(w), -(1 << (w - 1)), M(w - 1), set()
        hit = False
        for c, r in conds.items():
            if c.op == "eq":
                k, t = parts(c.a[0])
                if len(t) == 1 and t[0][0] is x and t[0][1] in (1, M(w)) and c.a[0].w == w:
                    u = -k & M(w) if t[0][1] == 1 else k
                    hit = True
                    if r:
                        lo = max(lo, u); hi = min(hi, u); ls = max(ls, sgn(u, w)); hs = min(hs, sgn(u, w))
                    else:
                        ne.add(u)
            elif c.op in ("ltu", "lts") and c.a[0] is x and isc(c.a[1]):
                u = c.a[1].a[0]
                hit = True
                if c.op == "ltu":
                    if r:
                        hi = min(hi, u - 1)
                    else:
                        lo = max(lo, u)
                elif r:
                    hs = min(hs, sgn(u, w) - 1)
                else:
                    ls = max(ls, sgn(u, w))
        if not hit:
            return None
        if ls >= 0:
            lo, hi = max(lo, ls), min(hi, hs)
        if hi <= M(w - 1):
            ls, hs = max(ls, lo), min(hs, hi)
        while lo in ne:
            lo += 1
        while hi in ne:
            hi -= 1
        while ls & M(w) in ne:
            ls += 1
        while hs & M(w) in ne:
            hs -= 1
        if q.op == "eq":
            if v in ne or not lo <= v <= hi or not ls <= sgn(v, w) <= hs:
                return False
            return True if lo == hi == v or ls == hs == sgn(v, w) else None
        if q.op == "ltu":
            return True if hi < v else False if lo >= v else None
        v = sgn(v, w)
        return True if hs < v else False if ls >= v else None

    # ------------------------------------------------------------ one instruction
    def step(self, s, i, conds):
        if i.m in ("or", "and") and i.ops[0][0] == "m" and i.ops[1][0] == "i" and i.ops[0][2] == 32:
            o = spoff(self.addr(s, i, i.ops[0][1]), self.sps[s.tag])
            if o is not None:
                self.fcell[s.tag].add(o)
        m, ops = i.m, i.ops
        val, put = self.val, self.put
        if i.pre == "lock" or m == "xchg" and "m" in (ops[0][0], ops[1][0]):
            a = self.addr(s, i, ops[0][1])
            w = ops[0][2]
            old = mk("atom", w, "old", self.load(s, a, w // 8))
            if m == "xadd":
                self.store(s, a, mk("atom", w, "add", old, self.get(s, ops[1][1])))
                self.set(s, ops[1][1], old)
            elif m == "xchg":
                self.store(s, a, mk("atom", w, "set", self.get(s, ops[1][1])))
                self.set(s, ops[1][1], old)
            elif m == "cmpxchg":
                x = self.get(s, {8: "al", 16: "ax", 32: "eax", 64: "rax"}[w])
                n = mk("atom", w, "cmpx", old, x, self.get(s, ops[1][1]))
                self.store(s, a, n)
                self.set(s, {8: "al", 16: "ax", 32: "eax", 64: "rax"}[w], old)
                s.fl = ("sub", old, x, sub(old, x))
            else:
                k = C(1, w) if len(ops) == 1 else val(s, i, 1)
                n = mk("atom", w, m, old, k)
                self.store(s, a, n)
                s.fl = ("logic", n, n, n)
            return
        if i.pre in ("rep", "repne", "repe"):
            return self.string(s, i, m)
        if m == "mov" or m == "movabs":
            v = val(s, i, 1)
            if m == "movabs" and v.op == "c":
                v = C(self.adr(v.a[0]), 64)
            return put(s, i, 0, v if v.w == ops[0][2] else ex(sx(v, max(v.w, ops[0][2])), 0, ops[0][2]))
        if m == "lea":
            v = self.addr(s, i, ops[1][1])
            o = spoff(v, self.sps[s.tag]) if v.sp else None
            if o is not None:
                self.leas[s.tag].add(o)
            return put(s, i, 0, ex(v, 0, ops[0][2]))
        if m in ("movzx", "movsx", "movsxd"):
            v = val(s, i, 1)
            return put(s, i, 0, (zx if m == "movzx" else sx)(v, ops[0][2]))
        if m in ("add", "sub", "cmp", "and", "or", "xor", "test", "adc", "sbb"):
            a, b = val(s, i, 0), val(s, i, 1)
            if b.w != a.w:
                b = sx(b, a.w)
            if m in ("xor", "and", "or", "test") and (a.sp or b.sp) and not (m == "xor" and a is b):
                if m == "xor":
                    x, y = (a, b) if b.sp else (b, a)
                    r = x.a[0] if x.op == "ck" else mk("ck", 64, x)
                    put(s, i, 0, r)
                    s.fl = ("none", r, r, r)
                    return
                if m == "test" and a is b:
                    s.fl = ("logic", C(1, 64), C(1, 64), C(1, 64))
                    return
                raise Cannot("frame address in " + i.txt)
            if m == "add":
                r = add(a, b)
                s.fl = ("add", a, b, r)
            elif m in ("sub", "cmp"):
                r = sub(a, b)
                s.fl = ("sub", a, b, r)
            elif m in ("adc", "sbb"):
                c = zx(self.known(flag(s.fl, "b"), conds), a.w)
                r = add(add(a, b), c) if m == "adc" else sub(sub(a, b), c)
                s.fl = ("carry" + m, a, b, r)
            else:
                r = bit("and" if m == "test" else m, a, b)
                if m == "xor" and a is b:
                    r = C(0, a.w)
                s.fl = ("logic", r, r, r)
            if m not in ("cmp", "test"):
                put(s, i, 0, r)
            return
        if m in ("inc", "dec"):
            a = val(s, i, 0)
            b = C(1 if m == "inc" else -1, a.w)
            r = add(a, b)
            s.fl = ("inc", a, b, r)
            return put(s, i, 0, r)
        if m == "neg":
            a = val(s, i, 0)
            r = scale(a, -1)
            s.fl = ("sub", C(0, a.w), a, r)
            return put(s, i, 0, r)
        if m == "not":
            a = val(s, i, 0)
            return put(s, i, 0, sub(C(-1, a.w), a))
        if m in ("shl", "sal", "shr", "sar", "rol", "ror"):
            a = val(s, i, 0)
            n = val(s, i, 1) if len(ops) > 1 else C(1, 8)
            n = bit("and", ex(n, 0, 8), C(63 if a.w == 64 else 31, 8))
            r = shl(a, n) if m in ("shl", "sal") else shr(a, n) if m == "shr" else sar(a, n) if m == "sar" else mk(m, a.w, a, n)
            if isc(n) and n.a[0] == 1 and m == "shr":
                s.fl = ("cf", eq(bit("and", a, C(1, a.w)), C(1, a.w)), r, r)
            else:
                s.fl = ("shift", a, n, r)
            return put(s, i, 0, r)
        if m in ("shld", "shrd"):
            a, b, n = val(s, i, 0), val(s, i, 1), ex(val(s, i, 2), 0, 8)
            r = mk(m, a.w, a, b, n)
            s.fl = ("shift", a, n, r)
            return put(s, i, 0, r)
        if m == "imul":
            if len(ops) == 1:
                return self.wide(s, i, "s")
            a = val(s, i, 0) if len(ops) == 2 else val(s, i, 1)
            b = val(s, i, 1) if len(ops) == 2 else sx(val(s, i, 2), a.w)
            r = mul(a, b)
            s.fl = ("mul", a, b, r)
            return put(s, i, 0, r)
        if m == "mul":
            return self.wide(s, i, "u")
        if m in ("div", "idiv"):
            d = val(s, i, 0)
            w = d.w
            if w == 8:
                a = self.get(s, "ax")
                self.set(s, "al", mk("%sdiv" % m[0], 8, a, d))
                self.set(s, "ah", mk("%srem" % m[0], 8, a, d))
                return
            lo, hi = {16: ("ax", "dx"), 32: ("eax", "edx"), 64: ("rax", "rdx")}[w]
            a, h = self.get(s, lo), self.get(s, hi)
            k = "u" if m == "div" else "s"
            if k == "s" and h is sar(a, C(w - 1, 8)) or k == "u" and isc(h) and not h.a[0]:
                x = (a, d)
            else:
                x = (a, h, d)
            self.set(s, lo, mk(k + "div", w, *x))
            self.set(s, hi, mk(k + "rem", w, *x))
            s.fl = ("none", a, a, a)
            return
        if m == "cdq":
            return self.set(s, "edx", sar(self.get(s, "eax"), C(31, 8)))
        if m == "cqo":
            return self.set(s, "rdx", sar(self.get(s, "rax"), C(63, 8)))
        if m == "cdqe":
            return self.set(s, "rax", sx(self.get(s, "eax"), 64))
        if m == "cwde":
            return self.set(s, "eax", sx(self.get(s, "ax"), 32))
        if m == "cbw":
            return self.set(s, "ax", sx(self.get(s, "al"), 16))
        if m == "cwd":
            return self.set(s, "dx", sar(self.get(s, "ax"), C(15, 8)))
        if m == "push":
            v = val(s, i, 0)
            s.R["rsp"] = sub(s.R["rsp"], C(8, 64))
            r = self.store(s, s.R["rsp"], sx(v, 64))
            s.fresh.discard(spoff(s.R["rsp"], self.sps[s.tag]))         # a saved register is no argument
            return r
        if m == "pop":
            v = self.load(s, s.R["rsp"], 8)
            s.R["rsp"] = add(s.R["rsp"], C(8, 64))
            return put(s, i, 0, v)
        if m == "xchg":
            a, b = val(s, i, 0), val(s, i, 1)
            put(s, i, 0, b)
            return put(s, i, 1, a)
        if m.startswith("set"):
            return put(s, i, 0, zx(self.known(flag(s.fl, m[3:]), conds), 8))
        if m.startswith("cmov"):
            c, x, y = flag(s.fl, m[4:]), val(s, i, 1), val(s, i, 0)
            q = c.a[0] if c.op == "not" else c
            if not (self.whole and q.op in ("ltu", "lts") and {q.a[0].id, q.a[1].id} == {x.id, y.id} and not isc(x) and not isc(y)):
                c = self.known(c, conds)
            return put(s, i, 0, ite(c, x, y))
        if m in ("bt", "bts", "btr", "btc"):
            a = val(s, i, 0)
            b = val(s, i, 1)
            if ops[0][0] == "m" and ops[1][0] == "r":
                raise Cannot(i.txt)
            n = bit("and", ex(b, 0, 8), C(a.w - 1, 8))
            c = mk("bit", 1, a, n) if not isc(n) else eq(bit("and", a, C(1 << n.a[0], a.w)), C(1 << n.a[0], a.w))
            s.fl = ("cf", c, a, a)
            if m != "bt":
                k = C(1 << n.a[0], a.w) if isc(n) else mk("shl", a.w, C(1, a.w), n)
                put(s, i, 0, bit("or", a, k) if m == "bts" else bit("xor", a, k) if m == "btc" else mk("btr", a.w, a, n) if not isc(n) else bit("and", a, C(~k.a[0], a.w)))
            return
        if m == "bswap":
            a = val(s, i, 0)
            return put(s, i, 0, mk("bswap", a.w, a))
        if m in ("nop", "npad", "prefetcht0", "prefetchnta", "pause", "lfence", "mfence", "sfence", "fnop"):
            return
        # ---- floating point
        if m in MOVX:
            return put(s, i, 0, val(s, i, 1))
        if m in ("movss", "movsd"):
            w = 32 if m == "movss" else 64
            if ops[0][0] == "m":
                return put(s, i, 0, ex(self.get(s, ops[1][1]), 0, w))
            v = self.load(s, self.addr(s, i, ops[1][1]), w // 8) if ops[1][0] == "m" else ex(self.get(s, ops[1][1]), 0, w)
            return self.set(s, ops[0][1], zx(v, 128) if ops[1][0] == "m" else ins(self.get(s, ops[0][1]), v))
        if m in ("movd", "movq"):
            w = 32 if m == "movd" else 64
            v = val(s, i, 1)
            v = ex(v, 0, w) if v.w > w else v
            if ops[0][0] == "r" and ops[0][1].startswith("xmm"):
                return self.set(s, ops[0][1], zx(v, 128))
            return put(s, i, 0, v)
        if m in FA:
            op, w = FA[m]
            a = self.get(s, ops[0][1])
            b = ex(self.get(s, ops[1][1]), 0, w) if ops[1][0] == "r" else self.load(s, self.addr(s, i, ops[1][1]), w // 8)
            return self.set(s, ops[0][1], ins(a, self.reform(s, fop(op, ex(a, 0, w), b))))
        if m in FCMP:
            w = 32 if m.endswith("ss") else 64
            a = ex(self.get(s, ops[0][1]), 0, w)
            b = ex(self.get(s, ops[1][1]), 0, w) if ops[1][0] == "r" else self.load(s, self.addr(s, i, ops[1][1]), w // 8)
            s.fl = ("f", a, b, a)
            return
        if m in ("sqrtss", "sqrtsd", "cvtss2sd", "cvtsd2ss", "cvtsi2ss", "cvtsi2sd", "rcpss", "rsqrtss"):
            w = 32 if m in ("sqrtss", "cvtss2sd", "rcpss", "rsqrtss") else 64
            if m.startswith("cvtsi"):
                v = val(s, i, 1)
                r = mk("i2f", 32 if m.endswith("ss") else 64, v)
            else:
                v = ex(self.get(s, ops[1][1]), 0, w) if ops[1][0] == "r" else self.load(s, self.addr(s, i, ops[1][1]), w // 8)
                r = mk(m[:-2] if m[0] in "sr" else "f2f", {"cvtss2sd": 64, "cvtsd2ss": 32}.get(m, w), v)
            return self.set(s, ops[0][1], ins(self.get(s, ops[0][1]), r))
        if m in ("cvttss2si", "cvttsd2si", "cvtss2si", "cvtsd2si"):
            w = 32 if "ss2" in m else 64
            v = ex(self.get(s, ops[1][1]), 0, w) if ops[1][0] == "r" else self.load(s, self.addr(s, i, ops[1][1]), w // 8)
            return put(s, i, 0, mk("f2i" if m[3:5] == "tt" else "f2ir", ops[0][2], v))
        if m in ("movmskps", "movmskpd", "pmovmskb"):
            return put(s, i, 0, zx(mk(m, 32, self.get(s, ops[1][1])), ops[0][2]))
        if ops and ops[0][0] == "r" and ops[0][1].startswith("xmm"):
            return self.packed(s, i, m)
        raise Cannot("instruction " + i.txt)

    def wide(self, s, i, k):
        a = self.val(s, i, 0)
        w = a.w
        if w == 8:
            raise Cannot(i.txt)
        lo, hi = {16: ("ax", "dx"), 32: ("eax", "edx"), 64: ("rax", "rdx")}[w]
        b = self.get(s, lo)
        self.set(s, lo, mul(a, b))
        h = mk(k + "mulh", w, *srt(a, b))
        self.set(s, hi, h)
        s.fl = ("mul", a, b, h)

    def packed(self, s, i, m):
        ops = i.ops
        d = self.get(s, ops[0][1])
        w = ops[1][2] if len(ops) > 1 else 128
        q = self.val(s, i, 1) if len(ops) > 1 else d
        if q.w < 128:
            q = zx(q, 128)
        L = lambda v, k, n=32: ex(v, k * n, n)
        if m in BITX:
            r = C(0, 128) if BITX[m] == "xor" and d is q else bit(BITX[m], d, q)
            s.fl = s.fl
        elif m == "unpcklps" or m == "punpckldq":
            r = cat(L(d, 0), L(q, 0), L(d, 1), L(q, 1))
        elif m in ("unpcklpd", "movlhps", "punpcklqdq"):
            r = cat(L(d, 0, 64), L(q, 0, 64))
        elif m in ("unpckhpd", "punpckhqdq"):
            r = cat(L(d, 1, 64), L(q, 1, 64))
        elif m == "movhlps":
            r = cat(L(q, 1, 64), L(d, 1, 64))
        elif m in ("movhps", "movhpd"):
            r = cat(L(d, 0, 64), L(q, 0, 64))
        elif m in ("movlps", "movlpd"):
            r = cat(L(q, 0, 64), L(d, 1, 64))
        elif m == "shufps":
            k = ops[2][1]
            r = cat(L(d, k & 3), L(d, k >> 2 & 3), L(q, k >> 4 & 3), L(q, k >> 6 & 3))
        elif m == "pshufd":
            k = ops[2][1]
            r = cat(*[L(q, k >> 2 * j & 3) for j in range(4)])
        elif m == "cvtps2pd":
            r = cat(mk("f2f", 64, L(q, 0)), mk("f2f", 64, L(q, 1)))
        elif m == "cvtpd2ps":
            r = cat(mk("f2f", 32, L(q, 0, 64)), mk("f2f", 32, L(q, 1, 64)), C(0, 64))
        elif m == "cvtdq2ps":
            r = cat(*[mk("i2f", 32, L(q, j)) for j in range(4)])
        elif m == "cvtdq2pd":
            r = cat(*[mk("i2f", 64, L(q, j)) for j in range(2)])
        elif m == "cvttps2dq":
            r = cat(*[mk("f2i", 32, L(q, j)) for j in range(4)])
        elif m in PK:
            r = mk(PK[m], 128, *srt(d, q))
        elif m in ("psrldq", "pslldq"):
            n = ops[1][1] * 8
            r = zx(ex(d, n, 128 - n), 128) if m == "psrldq" else cat(C(0, n), ex(d, 0, 128 - n))
        else:
            r = mk(m, 128, d, q, *[C(o[1], 8) for o in ops[2:] if o[0] == "i"])
        self.set(s, ops[0][1], r)

    def string(self, s, i, m):
        n = s.R["rcx"]
        u = {"stosb": 1, "stosw": 2, "stosd": 4, "stosq": 8, "movsb": 1, "movsw": 2, "movsd": 4, "movsq": 8}.get(m)
        if not u or not isc(n) or n.a[0] * u > 0x40000:
            raise Cannot("instruction " + i.txt)
        k = n.a[0] * u
        d = s.R["rdi"]
        if k:
            if m[0] == "s":
                a = ex(s.R["rax"], 0, u * 8)
                v = C(int.from_bytes(a.a[0].to_bytes(u, "little") * n.a[0], "little"), k * 8) if isc(a) else mk("rep", k * 8, a)
            else:
                v = self.load(s, s.R["rsi"], k)
                self.set(s, "rsi", add(s.R["rsi"], C(k, 64)))
            self.store(s, d, v)
        self.set(s, "rdi", add(d, C(k, 64)))
        self.set(s, "rcx", C(0, 64))

    # ------------------------------------------------------------ what happens when something is thrown
    def ehA(self):
        """(states: [(next state, address of the action)], [(address, state)]) of the image's function, None without"""
        BM, e = self.W.BM, self.W.exe
        rva = self.va - e.base
        if rva not in e.rf:
            return None
        u = BM.parse_unwind(e.img, e.rf[rva][1])
        if not u["flags"] & 3:
            return None
        x = struct.unpack_from("<I", e.img, u["after"] + 4)[0]
        if not 0 < x < len(e.img) - 40:
            return None
        f = struct.unpack_from("<IiIIIIIiII", e.img, x)
        if f[0] & 0x1ffffff0 != 0x19930520:
            return None
        un = [struct.unpack_from("<iI", e.img, f[2] + 8 * k) for k in range(f[1])]
        ip = [struct.unpack_from("<Ii", e.img, f[6] + 8 * k) for k in range(f[5])]
        return [(t, a + e.base if a else 0) for t, a in un], [(a + e.base, st) for a, st in ip], f[3], f[7]

    def ehB(self):
        BM, o = self.W.BM, self.o
        unw = o.function(self.si)[2]
        if unw is None:
            return None
        us, uo = unw
        d = o.sec(us)["data"]
        u = BM.parse_unwind(d, uo)
        q = o.reloc_at(us, u["after"] + 4) if u["flags"] & 3 and not u["flags"] & 4 else None
        if not q:
            return None
        y = o.syms[q[1]]
        fs, fo = y[2], y[1] + struct.unpack_from("<I", d, u["after"] + 4)[0]
        f = struct.unpack_from("<IiIIIIIiII", o.sec(fs)["data"], fo)
        if f[0] & 0x1ffffff0 != 0x19930520:
            return None
        un, ip = [], []
        t = BM.obj_rva_target(o, fs, fo + 8)
        for k in range(f[1]):
            a = BM.obj_rva_target(o, t[1], t[2] + 8 * k + 4)
            z = 0
            if a:
                si = o.by_name[a[0]]
                z = self.piece(si) if o.defined(si) else self.imported(a[0]) or self.target(a[0], si, 0)
            un.append((struct.unpack_from("<i", o.sec(t[1])["data"], t[2] + 8 * k)[0], z))
        t = BM.obj_rva_target(o, fs, fo + 24)
        me = o.syms[self.si]
        for k in range(f[5]):
            a = BM.obj_rva_target(o, t[1], t[2] + 8 * k)
            st = struct.unpack_from("<i", o.sec(t[1])["data"], t[2] + 8 * k + 4)[0]
            if a and a[1] == me[2] and a[2] >= me[1]:
                ip.append((self.start + a[2] - me[1], st))
        return un, ip, f[3], f[7]

    def imported(self, n):
        W = self.W
        return next((W.iatn[q] for q in [n, "_o_" + n] + sorted(W.alias.get(n, ())) if q in W.iatn), None)

    def spot(self, ts, add):
        """a place inside a function that is read already, or what the symbol stands for"""
        y = self.o.syms[ts]
        if y[0][:1] == "$" and y[2] > 0 and self.o.is_code(ts):
            q = [(self.o.syms[k][1], b) for k, b in self.bodies.items() if self.o.syms[k][2] == y[2] and self.o.syms[k][1] <= y[1]]
            if q:
                v, b = max(q)
                return b + y[1] - v + add
        return self.target(y[0], ts, add)

    def piece(self, si):
        """code of our object at an address of its own, cut at the end of the section"""
        if si in self.bodies:
            return self.bodies[si]
        base = self.bodies[si] = FCODE + self.nk[0] * STEP
        if base >= FSYM:
            raise Cannot("too many pieces of code")
        self.nk[0] += 1
        o, BM = self.o, self.W.BM
        _, val, sec = o.syms[si][:3]
        q = o.sec(sec)
        d = bytearray(q["data"][val:val + 0x400])
        for va, ts, ty in q["relocs"]:
            k = va - val
            if 0 <= k <= len(d) - 4 and BM.REL_REL32 <= ty <= BM.REL_REL32 + 5:
                t = self.va if ts == self.si else self.spot(ts, struct.unpack_from("<i", d, k)[0])
                struct.pack_into("<i", d, k, t - (base + k + 4 + ty - BM.REL_REL32))
        if self.patch and self.patch[0] == si:
            _, k, b = self.patch
            d[k:k + len(b)] = b
        self.W.seg[base // STEP] = (base, bytes(d), True)
        return base

    def funclet(self, a):
        """the calls of an action and the flags it asks for"""
        r = []
        if not self.W.code(a) and not FCODE <= a < FSYM:
            return [C(a, 64)]
        for _ in range(200):
            i = self.W.fetch(a)
            if i.m in ("call", "jmp") and i.ops[0][0] == "i":
                r.append(C(self.W.thunk(i.ops[0][1]), 64))
            elif i.m in ("call", "jmp"):
                m = i.ops[0][1]
                r.append(C(i.end + m[4], 64) if i.ops[0][0] == "m" and m[1] == "rip" else sym("ptr", 64))
            elif i.m in ("and", "test") and i.ops[1][0] == "i":
                r.append(C(i.ops[1][1], 32))
            if i.m in ("ret", "jmp"):
                break
            a = i.end
        return r

    def unwinding(self):
        """the tables of the states have the same tree with the same actions"""
        a, b = self.eh["A"], self.eh["B"]
        if a and a[2]:
            self.note("eh", "the code of the catches is compared by the second proof only")
        if not a or not b:
            if (a and a[0]) or (b and b[0]):
                self.note("eh", "only %s has states to unwind" % ("the image" if a else "ours"))
            return
        if [x[0] for x in a[0]] != [x[0] for x in b[0]] or a[2] != b[2]:
            self.note("eh", "states to unwind: %s | %s" % (" ".join(str(x[0]) for x in a[0]), " ".join(str(x[0]) for x in b[0])))
            return
        for k, ((_, x), (_, y)) in enumerate(zip(a[0], b[0])):
            if bool(x) != bool(y):
                self.note("eh", "state %d has an action on one side only" % k)
            elif x:
                p, q = self.funclet(x), self.funclet(y)
                self.ehcalls = {v.a[0] for v in p if isc(v)}
                if len(p) != len(q) or not all(self.same(v, w) for v, w in zip(p, q)):
                    self.note("eh", "action of state %d: %s | %s" % (k, ", ".join(self.nm(v.a[0]) if isc(v) else "?" for v in p), ", ".join(self.nm(v.a[0]) if isc(v) else "?" for v in q)))

    def fsize(self, t):
        """how far the stack pointer of the body lies below the one at the start"""
        BM = self.W.BM
        if t == "A":
            e = self.W.exe
            u = BM.parse_unwind(e.img, e.rf[self.va - e.base][1])
        else:
            us, uo = self.o.function(self.si)[2]
            u = BM.parse_unwind(self.o.sec(us)["data"], uo)
        c, k, F = u["codes"], 0, 0
        while k < u["ncodes"]:
            op, x = c[2 * k + 1] & 15, c[2 * k + 1] >> 4
            if op == 0:
                F += 8
            elif op == 1:
                F += struct.unpack_from("<I", c, 2 * k + 2)[0] if x else struct.unpack_from("<H", c, 2 * k + 2)[0] * 8
            elif op == 2:
                F += 8 * x + 8
            k += {0: 1, 1: 3 if x else 2, 2: 1, 3: 1, 4: 2, 5: 3, 8: 2, 9: 3, 10: 1}.get(op, 1)
        return F

    def places(self, a):
        """what an action takes from the frame: [("flag", form, mask) | ("arg", form)]; a form is ("fr", place) or ("ld", place, bits, more)"""
        key = a
        if a in self.plc:
            return self.plc[a]
        R, out = {"rdx": ("fr", 0)}, []
        r64 = lambda n: REG[n][0] if n in REG else n
        def mem(m):
            b = R.get(r64(m[1])) if m[1] and not m[2] else None
            if b and b[0] == "fr":
                return ("fr", b[1] + m[4])
            if b and b[0] == "ld":
                return b[:3] + (b[3] + m[4],)
        def value(o):
            if o[0] == "i":
                return ("c", o[1])
            if o[0] == "r":
                return R.get(r64(o[1]))
            f = mem(o[1])
            if f and f[0] == "fr":
                return ("ld", f[1], o[2], 0)
            if f:
                out.append(("arg", f))
        code = self.W.code(a) or FCODE <= a < FSYM
        for _ in range(60 if code else 0):
            i = self.W.fetch(a)
            m, p = i.m, i.ops
            if m in ("call", "jmp"):
                if p[0][0] == "m":
                    value(p[0])
                for q in ARGI:
                    if q in R and R[q] != ("fr", 0):
                        out.append(("arg", R[q] or ("?", 0)))
                R = {k: v for k, v in R.items() if k not in VOLI}
            elif m == "ret":
                break
            elif m in ("and", "test") and p[1][0] == "i":
                f = value(p[0])
                if f and f[0] == "ld":
                    out.append(("flag", f, p[1][1], i.end))
            elif m == "lea" and p[0][0] == "r":
                R[r64(p[0][1])] = mem(p[1][1])
            elif m in ("mov", "movsxd", "movzx") and p[0][0] == "r":
                R[r64(p[0][1])] = value(p[1])
            elif m == "add" and p[0][0] == "r" and p[1][0] == "i" and R.get(r64(p[0][1])):
                f = R[r64(p[0][1])]
                R[r64(p[0][1])] = ("fr", f[1] + p[1][1]) if f[0] == "fr" else f[:3] + (f[3] + p[1][1],) if f[0] == "ld" else None
            elif p and p[0][0] == "r" and m not in ("push", "cmp", "test") and r64(p[0][1]) != "rsp":
                R[r64(p[0][1])] = ("c", 0) if m == "xor" and len(p) == 2 and p[0] == p[1] else None
            if m == "jmp":
                break
            a = i.end
        self.plc[key] = out
        return out

    def handed(self, J, ea, eb, na):
        """if this call throws: the actions of the state get the same objects on both sides"""
        A, B = J.A, J.B
        if not self.eh["A"] or not self.eh["B"] or not (A.frames or ea[2]) or not (B.frames or eb[2]):
            return
        k, j = self.state("A", (A.frames or (ea[2],))[0]), self.state("B", (B.frames or (eb[2],))[0])
        if k != j:
            self.note("eh", "call of %s in state %d | %d" % (na, k, j))
            return
        if self.fs is None:
            self.fs = self.fsize("A"), self.fsize("B")
        ta, tb = self.eh["A"][0], self.eh["B"][0]
        old, new = self.pend, []
        at = "when %s at %x / %x throws, state" % (na, A.ip, B.ip)
        while 0 <= k < min(len(ta), len(tb)):
            x, y = ta[k][1], tb[k][1]
            p, q = (self.places(x), self.places(y)) if x and y else ([], [])
            if [f[:1] + (f[1][0],) for f in p] != [f[:1] + (f[1][0],) for f in q]:
                self.note("eh", "%s %d: the actions take other things from the frame" % (at, k))
                p = []
            for f, g in zip(p, q):
                if f[1][0] == "?":
                    continue
                v, w = self.taken(A, f[1], self.fs[0]), self.taken(B, g[1], self.fs[1])
                if f[0] == "flag":
                    n = min(v.w, w.w)
                    z = [bit("and", ex(t, 0, n), C(m & (1 << n) - 1, n)) for t, m in ((v, f[2]), (w, g[2]))]
                    if not self.same(*z):
                        self.note("eh", "%s %d: flag %s | %s" % (at, k, show(z[0]), show(z[1])))
                    if isc(z[0]) and not z[0].a[0]:
                        break
                    continue
                self.pend = []
                c, d = spoff(v, SPA), spoff(w, SPB)
                if c is not None and d is not None:
                    if any((c == b[0]) != (d == b[1]) for b in J.bind):
                        self.note("eh", "%s %d: object sp%+x | sp%+x, that is not the same one" % (at, k, c, d))
                    elif (c, d) not in J.bind or self.keep:
                        new.append((c, d))
                elif not self.same(v, w):
                    self.note("eh", "%s %d: %s | %s" % (at, k, show(v), show(w)))
            k = ta[k][0]
        if new:
            N = J.copy()
            N.bind, self.pend = (), new
            self.what = None
            self.objects(N, "the unwinding")
        self.pend = old

    def taken(self, s, f, F):
        if f[0] == "c":
            return C(f[1], 64)
        if f[0] == "fr":
            return add(self.sps[s.tag], C(f[1] - F, 64))
        self.frd[s.tag].add((f[1] - F, f[2] // 8))
        v = self.cell(s, f[1] - F, f[2] // 8)
        return add(v, C(f[3], v.w)) if f[3] else v

    def state(self, t, ip):
        e = self.eh[t]
        r = -1
        for a, st in e[1] if e else ():
            if a <= ip:
                r = st
        return r

    def silent(self):
        """constants and arguments that go to the frame and are never read: flags for the unwinding"""
        r = []
        for t in "AB":
            w, rd = self.fw[t], self.frd[t]
            r.append({v for (o, n), vs in w.items() if not any(o < b + m and b < o + n for b, m in rd) for v in vs} - {C(-2, 64)})
        if r[0] != r[1]:
            self.note("eh", "written to the frame and never read: %s | %s" % (" ".join(sorted(show(v) for v in r[0] - r[1])), " ".join(sorted(show(v) for v in r[1] - r[0]))))

    # ------------------------------------------------------------ equal on both sides
    def reform(self, s, e):
        """a float expression of ours that is a formula of the image put together in another order becomes the image's"""
        if e.op in FORM and not e.sp and not self.only:
            l = self.forms.setdefault((formula(e), e.w), [])
            if s.tag == "A":
                if e not in l:
                    l.append(e)
            elif l and e not in l:
                self.note("fp", REORDER)
                return l[0]
        return e

    def same(self, a, b):
        """value a of the image's side is value b of ours; frame addresses met on the way go to self.pend"""
        if a is b:
            return True
        if a.w != b.w:
            return False
        if a.op == b.op == "c" or a.op == b.op == "lin" and a.a[1] == b.a[1]:
            x, y = a.a[0], b.a[0]
            if y >= FCODE and y < FSYM + (1 << 40) and a.w == 64:
                self.tie(x, y)
            if 0x7e000000 <= y < 0x7f000000:        # place of a thread's variable
                n = next(k for k, v in self.fk.items() if k[0] == "tls" and v == y & ~0xffff)
                if n not in self.bind:
                    self.bind[n] = x - (y & 0xffff)
                    self.note("data", "%s has the thread's place %x" % (n[1], x - (y & 0xffff)))
                    raise Restart()
            return IB <= x < FCODE and IB <= y < FCODE and self.W.code(x) and self.W.code(y) and self.samecode(x, y)
        if a.op == b.op == "ld" and a.w == b.w and isc(a.a[1]) and isc(b.a[1]) and b.a[1].a[0] >= FSYM and self.W.const(a.a[1].a[0]):
            self.tie(a.a[1].a[0], b.a[1].a[0])
        if a.op == "c" and b.op == "ld" and b.a[1].op == "c" and b.a[1].a[0] >= FSYM:
            n = self.names.get(b.a[1].a[0] // STEP * STEP)
            si = self.o.by_name.get(n)
            if si is not None and self.o.defined(si) and ("rom", n) not in self.bind and self.o.sec(self.o.syms[si][2])["size"] and not self.o.sec(self.o.syms[si][2])["chars"] & 0x80:
                self.bind[("rom", n)] = 1
                self.note("data", "%s cannot change in the image" % n)
                raise Restart()
        if a.sp or b.sp:
            if not (a.sp and b.sp):
                return False
            x, y = spoff(a, SPA), spoff(b, SPB)
            if x is not None and y is not None:
                self.pend.append((x, y))
                return True
        if a.op != b.op or len(a.a) != len(b.a) or a.op in ("sym", "phi", "new", "gar", "sp"):
            return False
        n = len(self.pend)
        if self.sameargs(a.a, b.a):
            return True
        del self.pend[n:]
        x, y = (a.a[1], b.a[1]) if a.op == "lin" else (a.a, b.a) if a.op in ANYORDER else ((), ())
        if x and (a.op != "lin" or a.a[0] == b.a[0]) and len(x) == len(y) <= 4:     # the same in another order
            y = list(y)
            for p in x:
                q = next((q for q in y if self.sameargs(p, q)), None)
                if q is None:
                    break
                y.remove(q)
            else:
                return True
            del self.pend[n:]
        if a.op in FORM and not a.sp and not b.sp and formula(a) == formula(b):
            self.note("fp", REORDER)
            return True
        return False

    def sameargs(self, x, y):
        if isinstance(x, E):
            return isinstance(y, E) and self.same(x, y)
        if isinstance(x, tuple):
            return isinstance(y, tuple) and len(x) == len(y) and all(self.sameargs(p, q) for p, q in zip(x, y))
        return x == y

    def samecode(self, x, y):
        if x == y:
            return True
        k = (min(x, y), max(x, y))
        r = SAME.get(k)
        if r is None:
            try:
                r = bool(self.W.BM.same_code(self.W.exe, x, y))
            except Exception:
                r = False
            SAME[k] = r
        if not r:                                   # ours has a body for the name: that one counts
            n = self.names.get(y)
            si = self.o.by_name.get(n)
            if si is not None and self.o.defined(si) and self.o.is_code(si) and si != self.si:
                r = self.alike(x, n, si)
        return r

    def tie(self, x, y):
        """a name of our object whose place in the image is not known: it is taken for x, then everything starts again"""
        b = y // STEP * STEP
        if y >= FSYM:
            n = self.names.get(b)
            k = next((k for k, v in self.fk.items() if k[0] == "lit" and v == b), None)
            if k:                                   # a text (the empty one: any place with a zero would do)
                if self.W.rom(x - (y - b), len(k[1])) == k[1]:
                    self.bind[k] = x - (y - b)
                    raise Restart()
                return
            if not n:
                return
            if n in self.bind or not IB < x < DATAEND or self.W.code(x) and x not in self.targets() and x not in self.ehcalls:
                return
            if n[0] == "?" and self.W.code(x):      # data of ours is no function
                signatures([n])
                if SIG.get(n) is None:
                    return
            if self.W.code(x):                      # a function that only its name tells
                self.bind[n] = x
                self.note("name", "%s is %x %s" % (n, x, self.W.name.get(x, "")))
                raise Restart()
            self.bind[n] = x - (y - b)
            self.note("data", "%s is %x" % (n, x - (y - b)))
            raise Restart()
        if y == b and self.W.code(x):
            si = next((k for k, v in self.bodies.items() if v == b), None)
            if si is None or si == self.si:
                return
            n = self.o.syms[si][0]
            if n in self.bind or not self.alike(x, n, si):
                return
            self.bind[n] = x
            self.todo[n] = x
            raise Restart()

    def guess(self):
        """a name of ours without a place that always stands beside the same place of the image"""
        for y, l in self.twins.items():
            if len(l) == 1 and y not in self.tried:
                self.tried.add(y)
                try:
                    self.tie(min(l), y)
                except Restart:
                    return True
                except Differs:
                    pass
        return False

    def alike(self, x, n, si):
        """only a function that does the same can be taken for the other"""
        if (n, x) in self.stack or len(self.stack) > 3:
            return (n, x) in self.stack
        z = self.W.size(x)
        if not z:
            return False
        key = (x, n, self.o.path if hasattr(self.o, "path") else id(self.o))
        if key in self.W.known:
            r = self.W.known[key]
            for k in r or ():                       # what it was proved under holds for everybody who uses it
                self.notes[k] = 0
            return r is not None
        q = Prover(self.W, self.o, x, z, n)
        q.stack = self.stack | {(n, x)}
        q.bind = dict(self.bind)
        q.bind.pop(n, None)
        W = self.W
        seg, ins, W.seg = W.seg, {k: v for k, v in W.ins.items() if k >= FCODE}, {}
        try:
            r = q.prove()
        finally:
            for k in [k for k in W.ins if k >= FCODE]:
                del W.ins[k]
            W.ins.update(ins)
            W.seg, W.prover = seg, self
        if self.v:
            print("   ", n, "%x" % x, r, list(q.notes))
        if r[0] == "EQUAL":
            for k, v in q.notes.items():
                self.notes[k] = v
        self.W.known[key] = tuple(q.notes) if r[0] == "EQUAL" else None
        return r[0] == "EQUAL"

    def note(self, k, t):
        self.notes.setdefault((k, t), 0)

    def given(self, x, y, t):
        """a call gets the address of an object in the frame: what its type says about the length"""
        a, b = spoff(x, SPA) if x.sp else None, spoff(y, SPB) if y.sp else None
        if a is not None and b is not None:
            t = t if isinstance(t, tuple) else length(t) if t else ("", 0)
            y = self.typ.setdefault((a, b), {})
            y[t[0]] = max(t[1], y.get(t[0], 0))
            self.now.setdefault((a, b), []).append(t[1])

    def valued(self, J, a, b, k, p):
        """an object holds the address of another one at k: the values of an argument list have a word that counts them"""
        n = 0
        if k == 8 and set(self.typ.get((a, b), ())) == {"fmt::ArgList"}:
            v = self.cell(J.A, a, 8)
            if isc(v) and v is self.cell(J.B, b, 8) and v.a[0] < 1 << 60:
                n = 16 * ((v.a[0].bit_length() + 3) // 4)
                self.vals[p] = v.a[0]
        self.typ.setdefault(p, {}).update([("values of fmt::ArgList" if n else "", max(n, self.typ.get(p, {}).get("values of fmt::ArgList", 0)))])

    def long(self, k, a, b, n, t):
        """a note that holds only when the object is not longer than n bytes"""
        self.note(k, t)
        self.lens.append((k, t, (a, b), n, self.now.get((a, b))))

    def keepers(self):
        """drops the note that nobody keeps the address of a local when the code of the called functions shows it"""
        k = [k for k in self.notes if k[0] == "keep"]
        if not k:
            return
        why = self.kept_by()
        for x in k:
            del self.notes[x]
        if why:
            self.note("keep", "a local is taken to change only in calls that can get its address; not shown for " + ", ".join(why))

    def kept_by(self):
        """the called functions that may keep the address of a local"""
        why = []
        for (a, na, m), back in self.gave.items():
            n = na.replace("imp:", "")
            if not a or not a[0] or na.startswith("imp:"):
                x = None if na.startswith("imp:") and self.W.keeps.lib(n) else "a call through a pointer" if not a else "an import"
            else:
                for f in a:
                    x, b = self.W.keeps.ask(f, dict(m))
                    if b and not x and not back and "Throw" not in na:
                        x = "gives it back"
                    if x:
                        break
            if x and "%s (%s)" % (na, x) not in why:
                why.append("%s (%s)" % (na, x))
        return why

    def settle(self):
        """drops the notes about lengths that the types of the parameters bear out"""
        free = not self.kept_by()                   # nobody keeps an address: only what this call gets counts
        for k, t, o, n, now in self.lens:
            if (k, t) in self.notes:
                y = self.typ.get(o)
                if y and all(0 < v <= n for v in y.values()) or free and now and all(0 < v <= n for v in now):
                    del self.notes[(k, t)]
                elif y:
                    self.untyped = getattr(self, "untyped", [])
                    self.untyped.append((o, n, dict(y)))
        self.lens = []

    # ------------------------------------------------------------ the pair of states
    def leaves(self, J):
        r = set()
        for e in self.comps(J):
            r |= e.phi
        for c in J.conds:
            r |= c.phi
        return r

    def comps(self, J):
        for s in (J.A, J.B):
            yield from s.R.values()
            yield from s.K.values()
            for b in s.bg:
                yield b[2]
            yield from s.fl[1:]
            yield s.mem[0]
            for e in s.mem[1]:
                yield e[0]
                yield e[2]

    def fresh(self, J, site, what, w):
        n = 0
        while True:
            e = mk("new", w, site, what, n)
            if e not in self.lv:
                self.lv.add(e)
                return e
            n += 1

    def entry(self):
        J = Pair()
        t = mk("sym", 0, "mem")
        for s, sp, ip in ((Side(), SPA, self.start if self.only == "B" else self.va), (Side(), SPB, self.va if self.only == "A" else self.start)):
            s.R = {r: sym(r, 64) for r in R64}
            s.R.update({"xmm%d" % i: sym("xmm%d" % i, 128) for i in range(16)})
            s.R["rsp"] = sp
            z = C(0, 64)
            s.K, s.bg, s.fl, s.ip, s.mem, s.fresh, s.frames, s.act, s.tag = {}, (), ("none", z, z, z), ip, (t, ()), set(), (), ((ip, 0),), "A" if sp is SPA else "B"
            if s.tag == "A":
                J.A = s
            else:
                J.B = s
        J.conds, J.bind = {}, ()
        self.saved = {sym(r, 128 if r[0] == "x" else 64) for r in NONV}
        self.tys = {}                               # address of an object -> its class, as the signature has it
        g = self.sig(self.name, self.name) if not self.only else None
        if g and not g[3] and len(g) > 7:
            t = ([g[7]] if g[0] else []) + g[6]
            if g[2][0] == "s":
                t.insert(1 if g[0] else 0, "")
            for x, y in zip(ARGI, t):
                if y and (x == "rcx" and g[0] or vtclass.one(y)):
                    self.tys[sym(x, 64)] = y
        return J

    def may(self, t):
        """the functions a call through a vtable can lead to, () when that is not known"""
        if t.op != "ld" or t.w != 64:
            return ()
        k, u = parts(t.a[1])
        if len(u) != 1 or u[0][1] != 1 or u[0][0].op != "ld" or u[0][0].w != 64:
            return ()
        c, o = self.typed(u[0][0].a[1])
        return tuple(sorted(self.W.vtclass.targets(c, o, k) or ())) if c else ()

    def typed(self, x, deep=0):
        """(class, offset) of the object at this address, as far as the signatures tell: a parameter, what a function gave back, what a smart pointer in one of them holds"""
        o, v = parts(x)
        if len(v) != 1 or v[0][1] != 1 or deep > 6:
            return None, 0
        v = v[0][0]
        if v in self.tys:
            return self.tys[v], sgn(o, 64)
        if v.op == "ld" and v.w == 64:
            c, k = self.typed(v.a[1], deep + 1)
        elif v.op == "obj" and v.w == 64:
            c, k = self.tys.get(v.a[0]), v.a[1]
        else:
            return None, 0
        c = c and vtclass.into(c, k)
        return c, sgn(o, 64) if c else 0

    # ------------------------------------------------------------ joining two ways
    def gen(self, x, y, nid, P):
        own = self.strict and any(q.op == "phi" and q.a[0] == nid for q in x.phi)
        if x is y and (not own or x.op == "phi"):
            return x
        r = P.get((x, y))
        if r is not None:
            return r
        w = x.w
        k = (x, y)
        if not self.strict and x.op == y.op == "ld" and x.a[0] == y.a[0] and (x.a[2], y.a[2]) in self.mp and self.based(x, y, P) and \
                len(x.a[3]) == len(y.a[3]) and all(p[0] is q[0] and p[1] == q[1] for p, q in zip(x.a[3], y.a[3])):
            r = P[k] = mk("ld", w, x.a[0], self.gen(x.a[1], y.a[1], nid, P), self.gen(x.a[2], y.a[2], nid, P), tuple((p[0], p[1], self.gen(p[2], q[2], nid, P)) for p, q in zip(x.a[3], y.a[3])))
            return r                                # what lies there now, on both ways
        if self.strict is not True and x.op == y.op == "ld" and x.a[0] == y.a[0] and self.nowm and not x.a[1].sp and not y.a[1].sp and self.based(x, y, P):
            a, b = self.nowm
            if symx.ldm(w, x.a[0], x.a[1], *a) is x and symx.ldm(w, x.a[0], y.a[1], *b) is y:
                r = P[k] = mk("ld", w, x.a[0], self.gen(x.a[1], y.a[1], nid, P), self.gen(self.mtok(a), self.mtok(b), nid, P), ())
                return r
        if not self.strict and x.op == y.op == "obj" and x.a[1] == y.a[1] and (x.a[0], y.a[0]) in self.bp:
            r = P[k] = mk("obj", w, self.gen(x.a[0], y.a[0], nid, P), x.a[1])
            return r                                # what lies in the object now, on both ways
        if not self.strict and x.op == y.op == "atom" and self.counted(x, y):
            r = P[k] = mk("atom", w, *[self.gen(p, q, nid, P) if isinstance(p, E) else p for p, q in zip(x.a, y.a)])
            return r                                # the old value of a counter, on both ways
        if not self.strict and x.op == y.op == "ite" and not x.sp and not y.sp and self.shape(x, y):
            r = P[k] = ite(*[self.inner(a, b, nid, P) for a, b in zip(x.a, y.a)])
            return r                                # the same choice between values that are joined one by one
        if own and w == 64 and umax(x) <= M(32) and umax(y) <= M(32):
            r = zx(self.gen(ex(x, 0, 32), ex(y, 0, 32), nid, P), w)
        elif own:
            r = mk("phi", w, nid, self.serial(), "sp" if x.sp or y.sp else "p")
        elif x.sp or y.sp:
            r = mk("phi", w, nid, self.serial(), "sp")
        elif w == 128:
            r = cat(*[self.gen(ex(x, o, n), ex(y, o, n), nid, P) for o, n in ((0, 32), (32, 32), (64, 64))])
        elif w > 1:
            for n in (8, 16, 32):
                if n < w and umax(x) <= M(n) and umax(y) <= M(n) and (n == 32 or x.op == "zx" and x.a[0].w == n or y.op == "zx" and y.a[0].w == n):
                    r = zx(self.gen(ex(x, 0, n), ex(y, 0, n), nid, P), w)
                    break
            if r is None and x.op == y.op == "sx" and x.a[0].w == y.a[0].w:
                r = sx(self.gen(x.a[0], y.a[0], nid, P), w)
            if r is None:
                d = sub(y, x)
                if isc(d) and not any(q.op == "phi" and q.a[0] == nid for q in x.phi):
                    K = P.get(("K", w))
                    if K is None:
                        K = P[("K", w)] = mk("phi", w, nid, self.serial(), "k")
                    r = add(x, scale(K, d.a[0]))
                else:
                    if x.op == "cat" or y.op == "cat":    # a register written in part
                        z = {0, w}
                        for v in (x, y):
                            o = 0
                            for q in v.a if v.op == "cat" else ():
                                o += q.w
                                z.add(o)
                        z = sorted(z)
                        r = P[k] = cat(*[self.gen(ex(x, o, e - o), ex(y, o, e - o), nid, P) for o, e in zip(z, z[1:])])
                        return r
                    a, b = parts(x)[0], parts(y)[0]
                    if a and a == b and x.op == y.op == "lin":
                        r = add(self.gen(sub(x, C(a, w)), sub(y, C(a, w)), nid, P), C(a, w))
                    elif w == 64 and x.op != "gar" and y.op != "gar":
                        rel = ("rel", sub(x, C(a, w)), sub(y, C(a, w)))
                        q = P.get(rel)              # a fixed distance from another joined value
                        if q is None:
                            r = mk("phi", w, nid, self.serial(), "p")
                            P[rel] = sub(r, C(a, w))
                        else:
                            r = add(q, C(a, w))
        if r is None:
            r = mk("phi", w, nid, self.serial(), "p")
        P[k] = r
        if r.op == "phi" and r.sp:
            for sp in (SPA, SPB):
                q = [v for v in (self.least(v, sp) for v in (x, y)) if v is not None]
                if q:
                    self.low[r] = min(q)
        return r

    def counted(self, x, y):
        """the two values are the same counter operation on what was loaded"""
        return x is y or x.op == y.op in ("atom", "ld") and (x.op == "ld" or len(x.a) == len(y.a) and all(self.counted(p, q) if isinstance(p, E) and isinstance(q, E) else p == q for p, q in zip(x.a, y.a)))

    def shape(self, x, y, d=0):
        """the two values are built the same way from loads and numbers"""
        if x is y or d and x.op == y.op == "ld":
            return x is y or x.w == y.w and x.a[0] == y.a[0] and x.a[2] is y.a[2] and x.a[3] == y.a[3]
        return d < 4 and x.op == y.op in ("ite", "ltu", "lts") and x.w == y.w and all(p.w == q.w and self.shape(p, q, d + 1) for p, q in zip(x.a, y.a))

    def inner(self, x, y, nid, P):
        if x is y:
            return x
        if x.op == "ld":
            return mk("ld", x.w, x.a[0], self.gen(x.a[1], y.a[1], nid, P), *x.a[2:])
        return symx.rebuild(x, tuple(self.inner(a, b, nid, P) for a, b in zip(x.a, y.a)))

    def least(self, v, sp):
        """the lowest place known for a frame address that moves in a loop"""
        k, t = parts(v)
        if len(t) == 1 and t[0][1] == 1:
            return sgn(k, 64) if t[0][0] is sp else sgn(k, 64) + self.low[t[0][0]] if t[0][0] in self.low else None

    def based(self, x, y, P, d=0):
        """two values loaded from the same distance to a pair that is joined already"""
        x, y = x.a[1], y.a[1]
        if x is y or (x, y) in P:
            return True
        k = parts(x)[0]
        if k != parts(y)[0]:
            return False
        x, y = sub(x, C(k, 64)), sub(y, C(k, 64))
        if (x, y) in P:
            return True
        return d < 4 and x.op == y.op == "ld" and x.a[0] == y.a[0] and x.a[2] is y.a[2] and x.a[3] == y.a[3] and self.based(x, y, P, d + 1)

    def mtok(self, m):
        return mk("mem", 0, *m) if m[1] else m[0]

    def serial(self):
        self.ser += 1
        return self.ser

    def match(self, p, v, nid, T, late):
        """value v is pattern p for some values of the joined places in T"""
        if p is v and not any(q.op == "phi" and q.a[0] == nid for q in p.phi):
            return True
        own = [q for q in p.phi if q.op == "phi" and q.a[0] == nid]
        if not own:
            return False
        if p.op == "phi":
            if p in T:
                return T[p] is v
            if v.sp and not p.sp:
                return False
            T[p] = v
            return True
        if p.op == "zx" and (umax(v) <= M(p.a[0].w) or ex(v, p.a[0].w, p.w - p.a[0].w) is C(0, p.w - p.a[0].w)):
            return self.match(p.a[0], ex(v, 0, p.a[0].w), nid, T, late)
        if p.op == "sx" and v.op == "sx" and v.a[0].w == p.a[0].w:
            return self.match(p.a[0], v.a[0], nid, T, late)
        if p.op == "cat":
            o = 0
            for x in p.a:
                if not self.match(x, ex(v, o, x.w), nid, T, late):
                    return False
                o += x.w
            return True
        if all(q in T for q in own):
            return subst(p, lambda e: T.get(e), {}) is v
        if p.op == "lin":
            un = [(t, c) for t, c in p.a[1] if any(q in own and q not in T for q in t.phi)]
            if len(un) == 1 and late is None:
                t, c = un[0]
                rest = subst(sub(p, scale(t, c)), lambda e: T.get(e), {})
                d = sub(v, rest)
                k, ts = parts(d)
                low = c & -c
                if k % low or any(z % low for _, z in ts):
                    return False
                inv = pow(c // low, -1, 1 << p.w)
                q = lin(p.w, k // low * inv, tuple((x, z // low * inv) for x, z in ts))
                return self.match(t, q, nid, T, late)
        if late is not None:
            late.append((p, v))
            return True
        return False

    def fit(self, S, N, nid):
        """N is one of the states S stands for: the values of the joined places, or None"""
        T, late = {}, []
        L = []
        for x in self.lost(S):
            if not self.agree(N, S, x) and not self.left(S, x):
                return None
        whole = not S.A.mem[1] and not S.B.mem[1] and (N.A.mem[1] or N.B.mem[1]) and S.A.mem[0] is S.B.mem[0]
        if whole and not self.memeq(N):
            return None
        for s, n in ((S.A, N.A), (S.B, N.B)):
            if s.fl[0] != "none" and s.fl[0] != n.fl[0]:
                return None
            L += [(s.R[r], n.R[r]) for r in s.R]
            if s.fl[0] != "none":
                L += list(zip(s.fl[1:], n.fl[1:]))
            if not s.fresh <= n.fresh:
                return None
            for b, l, t in s.bg:
                if t.op == "phi" and t.a[-1] == "lost":
                    continue
                x, k = part(n.bg, b, l), 0
                if t.op == "at":
                    t, k = t.a
                if x is None or x[1] != k or any(o < b + l and b < o + v.w // 8 and gaps({p: q.w // 8 for p, q in s.K.items()}, o, v.w // 8) for o, v in n.K.items()):
                    return None
                L.append((t, x[0]))
            L += [(v, self.cell(n, o, v.w // 8)) for o, v in s.K.items()]
            c = {}                                  # what only the new way has must not go unseen
            for o, l in [b[:2] for b in s.bg] + [(o, v.w // 8) for o, v in s.K.items()]:
                c[o] = max(l, c.get(o, 0))
            sp = spoff(s.R["rsp"], self.sps[s.tag])
            z = sp if sp is not None else -1 << 30
            if any(o >= z and v.op != "und" and gaps(c, o, v.w // 8) for o, v in n.K.items()) or any(b >= z and gaps(c, b, l) for b, l, t in n.bg):
                return None
            if whole:
                L.append((s.mem[0], self.mtok(N.A.mem)))
                continue
            if len(s.mem[1]) != len(n.mem[1]):
                return None
            L.append((s.mem[0], n.mem[0]))
            for x, y in zip(s.mem[1], n.mem[1]):
                if x[1] != y[1]:
                    return None
                L += [(x[0], y[0]), (x[2], y[2])]
        for p, v in L:
            if p.w != v.w or not self.match(p, v, nid, T, late):
                return None
        for _ in range(8):
            if not late:
                break
            q, late = late, []
            for p, v in q:
                if not self.match(p, v, nid, T, None):
                    late.append((p, v))
        if late:
            return None
        return T

    def join(self, S, N, nid):
        """the smallest state found that stands for both"""
        P = {}
        R = Pair()
        g = lambda x, y: self.gen(x, y, nid, P)
        eqm = self.memeq(S) and self.memeq(N)
        self.mp = set()
        for s, n in ((S.A, N.A), (S.B, N.B)):
            a, b = s.mem, n.mem
            self.mp.add((a[0], b[0]) if len(a[1]) == len(b[1]) and all(x[0] is y[0] and x[1] == y[1] for x, y in zip(a[1], b[1])) else (self.mtok(a), self.mtok(b)))
        form = lambda a, b: len(a[1]) == len(b[1]) and all(x[0] is y[0] and x[1] == y[1] for x, y in zip(a[1], b[1]))
        each = not eqm or form(S.A.mem, N.A.mem) and form(S.B.mem, N.B.mem)     # the stores that wait stay as they are
        self.nowm = None if each else (S.A.mem, N.A.mem)
        self.bp = set()
        for s, n in ((S.A, N.A), (S.B, N.B)):
            self.bp |= {(x[0], y[0]) for _, _, x, y in cuts(s.bg, n.bg) if x and y and x[1] == y[1]}
        vs = []                                     # what others are loaded through comes first
        for s, n in ((S.A, N.A), (S.B, N.B)):
            vs += [(s.R[k], n.R[k]) for k in s.R] + [(v, n.K[o]) for o, v in s.K.items() if o in n.K and n.K[o].w == v.w]
        vs = [(x, y) for x, y in vs if x is not y]
        bare = lambda x: x.a[0] if x.op in ("zx", "sx") else x
        ld = [(x, y) for x, y in vs if bare(x).op == bare(y).op == "ld"]
        for x, y in vs:
            if (x, y) not in ld:
                g(x, y)
        while ld:
            i = next((i for i, (x, y) in enumerate(ld) if self.based(bare(x), bare(y), P)), 0)
            g(*ld.pop(i))
        for t in "AB":
            s, n = getattr(S, t), getattr(N, t)
            r = Side()
            r.ip, r.frames, r.act, r.tag, r.fresh = s.ip, s.frames, s.act, t, s.fresh & n.fresh
            r.R = {k: g(s.R[k], n.R[k]) for k in s.R}
            z = C(0, 64)
            r.fl = (s.fl[0],) + tuple(g(x, y) if x.w == y.w else None for x, y in zip(s.fl[1:], n.fl[1:])) if s.fl[0] == n.fl[0] else ("none", z, z, z)
            if None in r.fl:
                r.fl = ("none", z, z, z)
            cells = dict((o, v.w // 8) for o, v in s.K.items())
            for o, v in n.K.items():
                m = v.w // 8
                cells.update(gaps(cells, o, m))
            r.K = {}
            for o, m in cells.items():
                x, y = self.cell(s, o, m), self.cell(n, o, m)
                if x.op != "und" or y.op != "und":
                    r.K[o] = g(x, y)
            z = []
            for b, l, x, y in cuts(s.bg, n.bg):
                if x and y and x[1] == y[1]:
                    p, k = g(x[0], y[0]), x[1]
                    if z and z[-1][2:4] == (p, k - z[-1][1]) and z[-1][0] + z[-1][1] == b:
                        z[-1][1] += l               # the object before goes on
                    else:
                        z.append([b, l, p, k])
                    continue
                m = 8 if 8 < l <= 0x100 else l      # not the same place in both: word by word, some may still be the same for both codes
                for o in range(0, l, m):
                    k = ("lost",) + tuple(v and (v[0], v[1] + o) for v in (x, y))
                    if k not in P:
                        P[k] = mk("phi", 0, nid, self.serial(), "lost")
                    z.append([b + o, min(m, l - o), P[k], 0])
            r.bg = tuple((b, l, mk("at", 0, t, k) if k else t) for b, l, t, k in z)
            a, b = s.mem, n.mem
            if each and form(a, b):
                r.mem = (g(a[0], b[0]), tuple((x[0], x[1], g(x[2], y[2])) for x, y in zip(a[1], b[1])))
            elif eqm:
                r.mem = (g(self.mtok(S.A.mem), self.mtok(N.A.mem)), ())
            else:
                raise Cannot("stores of one side only wait at a place where ways join: %x / %x" % (S.A.ip, S.B.ip))
            setattr(R, t, r)
        for x in self.lost(R):                      # not the same for both codes: a name for each
            if not (self.agree(S, R, x) and self.agree(N, R, x)):
                if self.left(S, x):
                    continue
                R.B.bg = tuple((b, l, mk("phi", 0, nid, self.serial(), "lost") if t is x[4] else t) for b, l, t in R.B.bg)
        R.debt = S.debt
        R.bind = S.bind + tuple(b for b in N.bind if b not in S.bind)
        back = {k[0]: v for k, v in P.items() if isinstance(k[0], E)}
        R.conds = {}
        for c, v in S.conds.items():
            R.conds[c] = v
            for f in (back.get, lambda e: None if e is c or e in c.a else back.get(e), lambda e: None if e is c else back.get(e)):
                d = subst(c, f, {})                 # the condition itself may have a name now, or only what it is about
                if d is not c and not isc(d):
                    R.conds[d] = v
        return R

    def lost(self, S):
        """objects known on one way only that both codes have: (place, length, place, length, name)"""
        b = {t: (o, l) for o, l, t in S.B.bg if t.op == "phi" and t.a[-1] == "lost"}
        return [(o, l) + b[t] + (t,) for o, l, t in S.A.bg if t in b]

    def left(self, S, x):
        """an object made on some of the ways only: what lies there on the others counts as leftovers (third round only)"""
        if self.flags == 2 and x[1] == x[3]:
            self.note("old", "object sp%+x | sp%+x: made on some of the ways to %x / %x only, what lies there on the others is taken as equal" % (x[0], x[2], S.A.ip, S.B.ip))
            return True
        return False

    def agree(self, N, S, x):
        """in the state N both codes have the same there (but for the cells the joined state S names)"""
        o, l, p, m = x[:4]
        if l != m:
            return False
        cov = lambda s, z: next((b + v.w // 8 for b, v in s.K.items() if b <= z < b + v.w // 8), None)
        k = 0
        while k < l:
            c, d = cov(S.A, o + k), cov(S.B, p + k)
            if c and d:
                k = min(c - o, d - p)
                continue
            (e, v), (f, w) = self.here(N.A, o + k), self.here(N.B, p + k)
            n = min([e - o, f - p, l] + [b - o for b in S.A.K if b > o + k] + [b - p for b in S.B.K if b > p + k]) - k
            if isinstance(v, tuple) or isinstance(w, tuple):
                if v == w:
                    k += n
                    continue
                n = min(n, *(8 - z[1] % 8 for z in (v, w) if isinstance(z, tuple)))
            if (v is not None or w is not None) and self.cell(N.A, o + k, n) is not self.cell(N.B, p + k, n):
                return False
            k += n
        return True

    def holds(self, c, v, T, N):
        d = self.known(subst(c, lambda e: T.get(e), {}), N.conds)
        return isc(d) and d.a[0] == v

    def seek(self, a, b):
        """two values in the same register: the one place without a name and the one of the image that only one of them has"""
        if a.op == "phi" or b.op == "phi" or (a, b) in self.sought:
            return
        self.sought.add((a, b))
        p, q = self.cells(a), self.cells(b)
        p, q = p - q, {v for v in q - p if v[1] >= FSYM}
        if len(p) == len(q) == 1:
            (n, x), (m, y) = *p, *q
            if n == m:
                self.twins.setdefault(y, set()).add(x)

    def cells(self, e):
        """(size, address) of the data a value is made of"""
        r, todo, seen = set(), [(e, 0)], set()
        while todo:
            e, d = todo.pop()
            if isinstance(e, tuple):
                todo += [(x, d) for x in e if isinstance(x, (E, tuple))]
            elif e not in seen and len(seen) < 60 and d < 8:
                seen.add(e)
                if e.op == "ld" and isc(e.a[1]):
                    r.add((e.a[0], e.a[1].a[0]))
                elif e.op != "phi":
                    todo += [(x, d + 1) for x in (e.a[1:2] if e.op == "ld" else e.a) if isinstance(x, (E, tuple))]
        return r

    def arrive(self, N, src):
        key = (N.A.ip, N.B.ip, N.A.frames, N.B.frames) + N.debt
        self.pend = []
        if not self.memeq(N):                       # one side stores later than the other: places of their own
            key += tuple(tuple((e[0].id, e[1]) for e in s.mem[1]) for s in (N.A, N.B))
        elif N.A.mem != N.B.mem and not self.pend and not any(v.sp for s in (N.A, N.B) for _, _, v in s.mem[1]):
            N.B.mem = N.A.mem                       # the same stores cut or ordered in another way
        if self.roll:                               # loops with a known count step by step
            f = lambda d, sp: tuple((k, v.id) for k, v in d.items() if isc(v) or spoff(v, sp) is not None)
            key += (("roll", frozenset(f(N.A.R, self.sps["A"]) + f(N.A.K, self.sps["A"]))),)
        if self.flags:
            for s in (N.A, N.B):
                key += (("flags",) + tuple(v.a[0] if isc(v) else None for v in (self.cell(s, o, 4) for o in sorted(self.fcell[s.tag]))),)
        if self.apart and (N.A.frames or N.B.frames):    # a helper that is entered with several objects of the frame: each by itself
            key += (("apart",) + tuple(spoff(s.R[r], self.sps[s.tag]) for s in (N.A, N.B) for r in ("rcx", "rbx", "rdi", "rsi")),)
        if len(N.A.frames) + len(N.B.frames) > 8:
            raise Cannot("helpers in helpers")
        for r in R64[8:] + ["rbx", "rbp", "rsi", "rdi"] + ["xmm%d" % i for i in range(6, 16)]:
            a, b = N.A.R[r], N.B.R[r]               # data of ours without a place, held in the same register
            if a is not b:
                self.seek(a, b)
        x = self.nodes.get(key)
        if x is None:
            if len(self.nodes) > 4000:
                raise Cannot("too many pairs of places")
            self.nodes[key] = x = [len(self.nodes), N, 0, src]
            self.work.append(key)
            return
        nid, S = x[0], x[1]
        T = self.fit(S, N, nid)
        ch = False
        if T is None:
            for self.strict in (False, "now", True):     # with "now" only what was just loaded stays a load
                S2 = self.join(S, N, nid)
                T = self.fit(S2, N, nid)
                if T is not None:
                    break
            if T is None:
                raise Cannot("ways do not join at %x / %x" % (N.A.ip, N.B.ip))
            S, ch = S2, True
        drop = [c for c, v in S.conds.items() if not self.holds(c, v, T, N)]
        if drop:
            S = S.copy()
            for c in drop:
                del S.conds[c]
            ch = True
        nb = tuple(b for b in N.bind if b not in S.bind)
        if nb:
            S = S.copy()
            S.bind += nb
            ch = True
        if ch:
            x[1] = S
            x[2] += 1
            if x[2] > 60:
                raise Cannot("no end of joining at %x / %x" % (N.A.ip, N.B.ip))
            if key not in self.work:
                self.work.append(key)

    # ------------------------------------------------------------ stores
    def pieces(self, m):
        """the places written: base -> offset -> (value, byte), and the order of those that could be one place"""
        r, order = {}, []
        for a, n, v in m[1]:
            k, t = parts(a)
            b = lin(64, 0, t)
            d = r.setdefault(b, {})
            k = sgn(k, 64)
            for i in range(n):
                d[k + i] = (v, i)
            if b in order:
                order.remove(b)
            order.append(b)
        return r, order

    def memeq(self, J, why=None):
        a, b = J.A.mem, J.B.mem
        if a == b:
            return True
        if a[0] is not b[0]:
            if why is not None:
                why.append("memory of different age")
            return False
        x, y = [[e for e in m[1] if isc(e[0])] for m in (a, b)]
        ka, kb = {e[0] for e in x}, {e[0] for e in y}
        ma, mb = [e for e in x if e[0] not in kb], [e for e in y if e[0] not in ka]
        for f in mb:                                # data of ours whose place is not known yet: first where the same is stored
            for e in ma:
                if e[1] == f[1] and e[2] is f[2]:
                    self.tie(e[0].a[0], f[0].a[0])
        for e, f in zip(ma, mb):
            if e[1] == f[1]:
                self.tie(e[0].a[0], f[0].a[0])
        (p, o), (q, u) = self.pieces(a), self.pieces(b)
        for x in o:
            if x not in q:
                y = next((y for y in u if y not in p and self.same(x, y)), None)
                if y is None:
                    if why is not None:
                        why.append("only the image writes [%s+%x] = %s" % (show(x), min(p[x]), show(p[x][min(p[x])][0])))
                    return False
                q[x] = q.pop(y)
                u[u.index(y)] = x
        for y in u:
            if y not in p:
                if why is not None:
                    why.append("only ours writes [%s+%x] = %s" % (show(y), min(q[y]), show(q[y][min(q[y])][0])))
                return False
        if o != u:
            if why is not None:
                why.append("order of stores that could be one place")
            return False
        for x in o:
            d, e = p[x], q[x]
            if d.keys() != e.keys():
                if why is not None:
                    z = min(set(d) ^ set(e))
                    why.append("only %s writes [%s+%x] = %s" % ("the image" if z in d else "ours", show(x), z, show((d.get(z) or e.get(z))[0])))
                return False
            ks = sorted(d)
            i = 0
            while i < len(ks):                      # the longest runs both sides cut at the same places
                j = i + 1
                while j < len(ks) and ks[j] == ks[j - 1] + 1 and not (d[ks[j]][1] == 0 and e[ks[j]][1] == 0):
                    j += 1
                v = [cat(*self.runs([f[k] for k in ks[i:j]])) for f in (d, e)]
                if not self.same(*v):
                    if why is not None:
                        why.append("[%s+%x] = %s | %s" % (show(x), ks[i], show(v[0]), show(v[1])))
                    return False
                i = j
        return True

    def runs(self, l):
        r = []
        i = 0
        while i < len(l):
            j = i + 1
            while j < len(l) and l[j][0] is l[i][0] and l[j][1] == l[j - 1][1] + 1:
                j += 1
            r.append(ex(l[i][0], l[i][1] * 8, (j - i) * 8))
            i = j
        return r

    # ------------------------------------------------------------ objects in the frame
    def here(self, s, o):
        """what lies at o: (end, value or None)"""
        for b, v in s.K.items():
            if b <= o < b + v.w // 8:
                return b + v.w // 8, ex(v, (o - b) * 8, v.w - (o - b) * 8)
        e = min([b for b in s.K if b > o] + [1 << 30])
        for b, l, t in s.bg:
            if b <= o < b + l:
                t = inobj(t, o - b)
                return min(e, b + l), (t.a[0], t.a[1])
        return min([e] + [b for b, l, t in s.bg if b > o]), None

    def private(self, v):
        return isinstance(v, E) and (v.op == "sym" and v.a[0] in NONV or v.op == "ck" or v.op == "ex" and v.a[0].op == "sym" and v.a[0].a[0] in NONV)

    def does(self, a, b):
        """what the called function does with the object sp+a | sp+b: (read before it is written, written on every way, end), None: not known"""
        if not self.what or a in self.out["A"] or b in self.out["B"]:
            return None
        may, nm, args = self.what
        r = [self.does1(a, b, at, nm, args) for at in may or (0,)]
        if None in r:
            return None
        x, y, z = r[0]
        for u, v, w in r[1:]:
            x, y, z = x | u, y & v, max(z, w)
        return x, y, z

    def does1(self, a, b, at, nm, args):
        m = re.match(r"(imp:)?mem(set|cpy|move)$", nm or self.W.name.get(at, ""))
        if m:                                       # with a length that is known
            z = self.now.get((a, b))
            i = args.index((a, b)) if (a, b) in args else None
            if not z or not all(z) or i is None or i > 1 or args.count((a, b)) > 1:
                return None
            n = (1 << max(z)) - 1
            return (0, n, max(z)) if i == 0 else (n, 0, max(z))
        T = self.W.touches
        R, V, E, got = 0, 0, 0, False
        for i, (x, y) in enumerate(args):
            if x is None and y is None:
                continue
            if (x == a) != (y == b):
                return None
            if x != a:
                if x is None or y is None or x < a or y < b:    # from an object before it the function might get here
                    z = T.ask(at, i) if at and not nm else None
                    if z is None or x is None or y is None or x < a < x + z[2] or y < b < y + z[2]:
                        return None
                continue
            try:
                z = T.lib(nm, i) if nm else T.ask(at, i) if at else None
            except touches.Lost:
                z = None
            if z is None:
                return None
            R, V, E, got = R | z[0], V | z[1], max(E, z[2]), True
        return (R, V, E) if got else None

    def objects(self, J, who):
        """every frame object known outside has the same contents on both sides; afterwards they are what the callee left"""
        prs = [b for b in J.bind if not any(p != b and (p[0] == b[0] or p[1] == b[1]) for p in self.pend)]
        for p in self.pend:
            if p not in prs:
                prs.append(p)
        i, out, all_ = 0, [], prs
        inner, late = set(), []                     # addresses that lie in objects; notes that fall when the called function shows them needless

        def ends(no, f, k, *t):
            if no:
                late.append(((a, b), f, (k,) + t))
            else:
                f(k, *t)

        if self.got:                                # the others stay as they are
            has = lambda b: any(b[k] == o or b[k] < o and not any(b[k] < z <= o for z in [x[k] for x in all_]) for k in (0, 1) for o in self.got[k])
            prs = [b for b in prs if has(b)]
            rest = [b for b in all_ if b not in prs]
        else:
            rest = []
        while i < len(prs):
            a, b = prs[i]
            i += 1
            T = self.does(a, b)
            if T and T[2]:
                self.extent[(a, b)] = max(T[2], self.extent.get((a, b), 0))
            for (x, y), n in self.extent.items():
                if a - x != b - y and x < a < x + n and y < b < y + n:
                    self.note("place", "object sp%+x | sp%+x of %s: lies in another one of %x bytes, sp%+x | sp%+x" % (a, b, who, n, x, y))
            L = min([-z for z in (a, b) if z < 0] or [0x4000])
            if (a < 0) != (b < 0):                  # a local in the place where a parameter was
                L = min(L, 0x28 - max(a, b))
                if L <= 0:
                    raise Differs("object in the frame given to %s: sp%+x | sp%+x" % (who, a, b))
            if a >= 0 and a != b and max(a, b) > 0x20 and b >= 0:
                raise Differs("object in the frame given to %s: sp%+x | sp%+x" % (who, a, b))
            L0 = L
            for x, y in prs + rest:
                if y - x != b - a or self.got and (x, y) in rest:
                    if x > a:
                        L = min(L, x - a)
                    if y > b:
                        L = min(L, y - b)
            near = L                                # another object of its own: it lies at another distance in the two codes
            if self.cut:
                p, q = {x - a for x in self.cut["A"]}, {y - b for y in self.cut["B"]}
                m = self.now.get((a, b)) or [0]     # (as long as its type says it is not cut)
                L1 = min([L] + [d for d in (p | q if self.every else p ^ q) if d > 0 and d >= min(m)])
                if L1 < L:
                    v, w = self.here(J.A, a + L1)[1], self.here(J.B, b + L1)[1]
                    if any(x is not None and not self.private(x) for x in (v, w)):
                        ends(T and T[2] <= L1, self.long, "size", a, b, L1, "object sp%+x | sp%+x of %s taken as %x bytes long: %s takes the address behind it" % (a, b, who, L1, "only one of the codes" if L1 in p ^ q else "the code"))
                L = L1
            m, u = self.small.get((a, b), (0, 0))
            if self.keep and m and m < L and not any((a, b) == (x, y) for (x, _), (y, _) in zip(self.arr["A"], self.arr["B"])):
                if u:
                    ends(T and T[2] <= m, self.note, "size", "object sp%+x | sp%+x of %s taken as %x bytes long: a parameter points to one number there" % (a, b, who, m))
                L = L0 = m
            k = 0
            if (a, b) in self.vals and (a, b) not in self.arr["A"]:
                L = L0 = min(L, 16 * ((self.vals[(a, b)].bit_length() + 3) // 4))
            u, v = None, set(self.typ.get((a, b), ()))
            if v and v <= {"efd::utf8string", "std::basic_string<>", ""} | {z for z in v if z.startswith("std::basic_string<char")} and v != {""}:
                u, v, w = [self.cell(J.A, a + 0x10, 8), self.cell(J.A, a + 0x18, 8)], self.cell(J.B, b + 0x10, 8), self.cell(J.B, b + 0x18, 8)
                u = u[0].a[0] + 1 if all(map(isc, u)) and u == [v, w] and u[1].a[0] == 15 and u[0].a[0] < 15 else None
            while k < L:
                if u is not None and u <= k < 16:   # a short text in the object itself: what lies behind its end is no part of it
                    k = 16
                    continue
                (e, v), (f, w) = self.here(J.A, a + k), self.here(J.B, b + k)
                n = min(e - a, f - b, L) - k
                if isinstance(v, tuple) or isinstance(w, tuple):
                    if v == w:
                        k += n
                        continue
                    n = min(n, *(8 - z[1] % 8 for z in (v, w) if isinstance(z, tuple)))
                t = self.vals.get((a, b))
                if t is not None and (a, b) not in self.arr["A"]:       # what the text formatter reads of each value
                    u = (0, 0, 4, 4, 8, 8, 4, 4, 8, 8, 8, 16, 16, 8, 16, 16)[t >> k // 16 * 4 & 15 if k < 256 else 0]
                    n = min(n, 16 - k % 16 if k % 16 >= u else u - k % 16)
                    if k % 16 >= u:
                        k += n
                        continue
                if self.private(v) or self.private(w):
                    if not k and v is not w:        # the address of a saved register: a wrong place
                        raise Differs("object in the frame given to %s: sp%+x | sp%+x, a saved register lies there" % (who, a, b))
                    break
                if k and any(o < 0x28 <= o + k and (x is None or x is sym("in%x" % (o + k), 64)) for x, o in ((v, a), (w, b))):
                    break                           # a parameter of its own that nobody has touched
                if v is not None or w is not None:
                    if v is None or w is None:
                        ok = False
                    else:
                        x, y = self.cell(J.A, a + k, n), self.cell(J.B, b + k, n)
                        self.pend = []
                        ok = self.same(x, y)
                        for p in self.pend:
                            self.valued(J, a, b, k, p)
                            inner.add(p)
                            if p not in prs:
                                prs.append(p)
                    if not ok:
                        x, y = self.cell(J.A, a + k, n), self.cell(J.B, b + k, n)
                        if self.made == (a, b) and k < max(self.now.get((a, b), [0])):
                            k += n                  # what the call makes there: the old contents are nothing
                            continue
                        new = T and T[1] >> k & (1 << n) - 1 == (1 << n) - 1 and not T[0] >> k & (1 << n) - 1
                        if k and new and k < T[2]:
                            ends(True, self.long, "frame", a, b, k, "object sp%+x | sp%+x of %s taken as %x bytes long, behind it: %s | %s" % (a, b, who, k, show(x), show(y)))
                            k += n                  # the function writes it before it looks
                            continue
                        if k:
                            mine = self.what and (a, b) in self.what[2]
                            if T and T[0] >> k & (1 << n) - 1 or mine and k < min(self.now.get((a, b)) or [0]):
                                raise Differs("%s reads the object sp%+x | sp%+x at +%x, where it has other contents: %s | %s" % (who, a, b, k, show(x), show(y)))
                            elif not (self.elsewhere(x, J.B) and self.elsewhere(y, J.A)) or not T and mine:
                                ends(T and T[2] <= k, self.long, "frame", a, b, k, "object sp%+x | sp%+x of %s taken as %x bytes long, behind it: %s | %s" % (a, b, who, k, show(x), show(y)))
                            break
                        if self.made != (a, b):
                            ends(new, self.note, "old", "%s gets the object sp%+x | sp%+x with different old contents: %s | %s" % (who, a, b, show(x), show(y)))
                k += n
            else:
                if L < min(L0, near):               # it ends where another one begins that has another place in the two codes
                    (e, v), (f, w) = self.here(J.A, a + L), self.here(J.B, b + L)
                    n = min(e - a, f - b, L0, L + 8) - L
                    if (v is not None or w is not None) and v != w and (isinstance(v, tuple) or isinstance(w, tuple) or not self.private(v) and not self.private(w) and self.cell(J.A, a + L, n) is not self.cell(J.B, b + L, n)):
                        ends(T and T[2] <= L, self.long, "size", a, b, L, "object sp%+x | sp%+x of %s taken as %x bytes long: another one begins there" % (a, b, who, L))
            out.append((a, b, k))
            self.frd["A"].add((a, max(k, 1)))
            self.frd["B"].add((b, max(k, 1)))
        for o, f, t in late:                        # the function might get there on another way as well
            if o in inner:
                f(*t)
        return prs + [b for b in rest if b not in prs], out

    def reach(self, J, ea, eb):
        """the pairs of frame objects the called function can get at, when nobody keeps the address of a local"""
        got = []
        for s, e, t in ((J.A, ea, 0), (J.B, eb, 1)):
            sp = spoff(s.R["rsp"], self.sps[s.tag])
            off = 0 if e[2] is not None else 8
            q = [s.R[r] for r in ARGI if r in s.fresh]      # what is given is written after the call before
            if sp is not None:
                q += [s.K[sp + off + 8 * i] for i in range(4, 17) if sp + off + 8 * i in s.K and self.isfresh(s, i, off)]
            self.leak[s.tag] |= {o for o in (spoff(v, self.sps[s.tag]) for a, n, v in s.mem[1] if v.sp) if o is not None}
            have, todo = set(), {o for o in (spoff(v, self.sps[s.tag]) for v in q if v.sp and v.w == 64) if o is not None} | self.leak[s.tag]
            if any(v.sp and v.w == 64 and spoff(v, self.sps[s.tag]) is None for v in q):
                return None                         # an address with an index: everything
            while todo:
                o = todo.pop()
                if o in have:
                    continue
                have.add(o)
                L = min([z for z in self.leas[s.tag] if z > o] + [o + 0x200])
                todo |= {z for z in (spoff(v, self.sps[s.tag]) for k, v in s.K.items() if v.sp and o <= k < L) if z is not None}
            got.append(have)
        return got

    def elsewhere(self, v, s):
        """the value lives in the other code at some place: a variable of its own, no part of the object"""
        if v.op in ("gar", "c", "und"):
            return v.op != "c"
        for x in list(s.R.values()) + list(s.K.values()):
            if x is v or x.op in ("zx", "cat", "sx") and v in x.a or x.w > v.w and ex(x, 0, v.w) is v:
                return True
        return False

    def wipe(self, s, o, L, tag):
        for b in [b for b, x in s.K.items() if b < o + L and o < b + x.w // 8]:
            x = s.K.pop(b)
            if b < o:
                s.K[b] = ex(x, 0, (o - b) * 8)
            if b + x.w // 8 > o + L:
                s.K[o + L] = ex(x, (o + L - b) * 8, x.w - (o + L - b) * 8)
        r = [(o, L, tag)]
        for b, l, t in s.bg:                        # what the new one covers of the others is gone: no two of them overlap
            if b >= o + L or b + l <= o:
                r.append((b, l, t))
                continue
            k = o + L - b
            if b < o:
                r.append((b, o - b, t))
            if k < l:
                r.append((o + L, l - k, mk("at", 0, t.a[0], t.a[1] + k) if t.op == "at" else mk("at", 0, t, k)))
        s.bg = tuple(r)

    # ------------------------------------------------------------ calls
    def sig(self, a, b):
        for x in (b, a):
            for n in (x.replace("imp:", ""),) if isinstance(x, str) else (self.names.get(x), self.W.name.get(x)):
                if n:
                    c = CSIG.get(n.replace("imp:", ""))
                    if c is not None:
                        return (False, [("i", {"p": 64, "i": 32, "w": 16}[x]) for x in c], ("i", 64), False, "")
                    if n not in SIG:
                        signatures([n])
                    if SIG.get(n):
                        return SIG[n]
        return None

    def call(self, J, ea, eb):
        A, B = J.A, J.B
        ta, tb = ea[1], eb[1]
        na = self.nm(ta.a[0]) if isc(ta) else show(ta)
        at = "%x / %x" % (A.ip, B.ip)
        self.pend, self.now = [], {}
        bad = lambda t: Differs("call of %s at %s: %s" % (na, at, t))
        if self.eh["A"] and self.eh["B"]:           # the unwinder finds its mark where the table says
            if self.fs is None:
                self.fs = self.fsize("A"), self.fsize("B")
            x, y = (isc(v) and v.a[0] == 2 ** 64 - 2 for v in (self.cell(s, self.eh[s.tag][3] - self.fs[s is B], 8) for s in (A, B)))
            if x != y:
                raise bad("the mark for the unwinding is missing in %s" % ("ours" if x else "the image"))
        g = self.sig(ta.a[0], tb.a[0]) if isc(ta) and isc(tb) else None
        if na.startswith("imp:"):
            g = self.sig(na, na)
        may = (ta.a[0],) if isc(ta) else self.may(ta)
        if may and not isc(ta):                     # one signature for all of them, else none
            q = [self.sig(f, f) for f in may]
            q = [x and f in self.W.folded and x[:4] + ("",) + x[5:6] + ([""] * len(x[6]), "") or x for f, x in zip(may, q)]
            if all(q) and all(x[:5] + x[6:7] == q[0][:5] + q[0][6:7] for x in q):
                g = q[0]
        off = [0 if e[2] is not None else 8 for e in (ea, eb)]
        arg = lambda s, i, o: s.R[ARGI[i]] if i < 4 else self.cell(s, spoff(s.R["rsp"], self.sps[s.tag]) + o + 8 * i, 8)
        if g and not g[3]:
            lst = ([("i", 64)] if g[0] else []) + g[1]
            hid = None
            if g[2][0] == "s":
                hid = 1 if g[0] else 0
                lst.insert(hid, ("h", 64))
            n = len(lst)
            one = [0] * (n - len(g[1])) + (g[5] if len(g) > 5 else [0] * len(g[1]))
            ty = ([g[7]] if g[0] else []) + g[6] if len(g) > 6 else [""] * len(lst)
            if hid is not None and len(g) > 6:
                ty.insert(hid, g[4])
            for i, (t, w) in enumerate(lst):
                if one[i]:
                    x, y = (spoff(v, z) for v, z in ((arg(A, i, off[0]), SPA), (arg(B, i, off[1]), SPB)))
                    if x is not None and y is not None and x < 0 and y < 0:
                        self.small[(x, y)] = one[i], "&" not in ty[i]
                raw = re.match(r"(imp:)?(\?\?_[HLM]@|mem(set|cpy|move|cmp|chr)$)", na)
                if i == 0 and raw:                  # the length is given as well
                    v = [ex(s.R[z], 0, 64) for s in (A, B) for z in ("rdx", "r8")]
                    k = all(map(isc, v[1::2])) and v[1] is v[3] and (na.startswith(("mem", "imp:mem")) or isc(v[0]) and v[0] is v[2]) and v[1].a[0] * (1 if "mem" in na else v[0].a[0])
                    for z in range(2 if "memcpy" in na or "memmove" in na or "memcmp" in na else 1):
                        self.given(arg(A, z, off[0]), arg(B, z, off[1]), ("bytes", k) if k else "")
                if i == 2 and na.startswith("?UpdateGlobalShaderConstant@NiShaderFactory@@SA_NAEBVNiFixedString@@IPEBX"):
                    v = [ex(s.R["rdx"], 0, 32) for s in (A, B)]
                    raw = isc(v[0]) and v[0] is v[1]
                    if raw:
                        self.given(arg(A, 2, off[0]), arg(B, 2, off[1]), ("bytes", v[0].a[0]))
                if not raw and (t in ("i", "h") and w == 64 or t == "s"):
                    self.given(arg(A, i, off[0]), arg(B, i, off[1]), ty[i])
                if t == "e":
                    continue
                if t == "f" and i < 4:
                    x, y = ex(A.R[ARGX[i]], 0, w), ex(B.R[ARGX[i]], 0, w)
                else:
                    x, y = arg(A, i, off[0]), arg(B, i, off[1])
                    if w < 64:
                        x, y = ex(x, 0, w), ex(y, 0, w)
                if self.same(x, y) or x.op == y.op == "gar" or t == "i" and w <= 32 and self.meant(x, y, J.conds):        # left by an earlier call in both: no argument at all
                    continue
                if hid is not None and i == n - 1 and not re.match(r"(class|struct) (MS2Ptr|std::|ATL::|efd::SmartPointer)", g[4]) and not (self.isfresh(A, i, off[0]) and self.isfresh(B, i, off[1])):
                    if self.isfresh(A, i, off[0]) or self.isfresh(B, i, off[1]):
                        self.note("args", "call of %s at %s: argument %d taken as none (result in a register): %s | %s" % (na, at, i + 1, show(x), show(y)))
                    continue                        # the result comes in a register: one argument less
                if t == "s" and self.same(ex(x, 0, 32), ex(y, 0, 32)):
                    self.note("args", "argument %d of %s: 32 bits compared" % (i + 1, na))
                    continue
                if t == "s" and self.same(ex(x, 0, 8), ex(y, 0, 8)) and not isc(x) and not isc(y):
                    self.note("args", "argument %d of %s: 8 bits compared: %s | %s" % (i + 1, na, show(x), show(y)))
                    continue
                raise bad("argument %d: %s | %s" % (i + 1, show(x), show(y)))
        else:
            for i in range(4):
                x, y = A.R[ARGI[i]], B.R[ARGI[i]]
                f, h = ARGI[i] in A.fresh, ARGI[i] in B.fresh
                if self.same(x, y) or self.same(ex(x, 0, 32), ex(y, 0, 32)) or not f and not h or self.meant(x, y, J.conds):
                    continue
                if i == 0 and not isc(ta) or f and h and self.same(ex(x, 0, 8), ex(y, 0, 8)):
                    if i:
                        continue
                    raise bad("object: %s | %s" % (show(x), show(y)))
                if not f:
                    continue                        # what the call before left there: the image hands over nothing, and so the callee takes nothing
                self.note("args", "call of %s at %s: %s taken as no argument: %s | %s" % (na, at, ARGI[i], show(x), show(y)))
            for i in range(4):
                x, y = ex(A.R[ARGX[i]], 0, 64), ex(B.R[ARGX[i]], 0, 64)
                f, h = ARGX[i] in A.fresh, ARGX[i] in B.fresh
                if not h and ARGI[i] in A.fresh and ARGI[i] in B.fresh and self.same(ex(A.R[ARGI[i]], 0, 32), ex(B.R[ARGI[i]], 0, 32)):
                    continue                        # the place of an argument that is no number
                if f and not self.same(x, y) and not self.same(ex(x, 0, 32), ex(y, 0, 32)):
                    self.note("args", "call of %s at %s: %s taken as no argument: %s | %s" % (na, at, ARGX[i], show(x), show(y)))
            for i in range(4, 16):
                f, h = self.isfresh(A, i, off[0]), self.isfresh(B, i, off[1])
                if not f:
                    break
                x, y = arg(A, i, off[0]), arg(B, i, off[1])
                if not any(self.same(ex(x, 0, w), ex(y, 0, w)) for w in (64, 32, 8)):
                    self.note("args", "call of %s at %s: argument %d taken as none: %s | %s" % (na, at, i + 1, show(x), show(y)))
                    break
        if not g or g[3]:
            for i in range(17):
                x, y = arg(A, i, off[0]), arg(B, i, off[1])
                if i > 3 and not (self.isfresh(A, i, off[0]) or self.isfresh(B, i, off[1])):
                    break
                self.given(x, y, "")
        why, had = [], len(self.pend)
        if not self.memeq(J, why):
            raise bad("stores before it: " + "; ".join(why))
        for p in self.pend[had:]:
            self.typ.setdefault(p, {})[""] = 0      # its address was stored
        t, new = {}, None                           # new: what the function makes, its old contents are nothing
        if g and not g[3]:
            new = hid if hid is not None else 0 if na.replace("imp:", "").startswith("??0") else None
        self.made = new is not None and tuple(spoff(v, z) if v.sp else None for v, z in ((arg(A, new, off[0]), SPA), (arg(B, new, off[1]), SPB)))
        for i in range(17 if not isc(ta) else 12):
            if i > 3 and not self.isfresh(A, i, off[0]):
                break
            x = arg(A, i, off[0])
            x = spoff(x, SPA) if x.sp and x.w == 64 else None
            if x is not None and g and len(g) > 6 and not g[3] and i < len(ty) and "fmt::ArgList" in ty[i]:
                v = self.cell(A, x, 8)              # only a value of a type of its own gets at more than the text
                if isc(v) and all(v.a[0] >> z & 15 <= 13 for z in range(0, 64, 4)):
                    continue
            if x is not None:
                y = min([b[0] for b in J.bind if b[0] > x] + [x + 0x400])
                if g and len(g) > 6 and not g[3] and i < len(ty):
                    y = min(y, x + (length(ty[i])[1] or 0x400))
                t[i] = keeps.P | (keeps.H if i != new and any(v.sp and x <= k < y for k, v in A.K.items()) else 0)
        back = None                                 # the function gives back an address it got: that of its result, a constructor's object
        m = na.replace("imp:", "")
        if g and not g[3] and hid is not None:
            back = hid
        elif m.startswith("??0") or re.match(r"\?\?[4Y]\?\$C(Simple)?StringT@|mem(set|cpy|move)$", m):
            back = 0
        if t:
            self.gave.setdefault((may, na, tuple(sorted(t.items()))), back is not None or m.startswith("??1") or bool(g) and g[2][0] == "v")
        back = back is not None and (arg(A, back, off[0]), arg(B, back, off[1]))
        if not self.deep:
            self.handed(J, ea, eb, na)
        self.got = self.reach(J, ea, eb) if self.keep else None
        for s in (A, B):
            self.out[s.tag] |= {o for o in (spoff(v, self.sps[s.tag]) for x, n, v in s.mem[1] if v.sp) if o is not None}
        nm = na if na.startswith("imp:") else self.W.iat.get(ta.a[0], "") if isc(ta) else ""
        n = len(lst) if g and not g[3] else 12
        self.what = may, nm, [tuple(spoff(v, z) if v.sp and v.w == 64 else None for v, z in ((arg(A, i, off[0]), SPA), (arg(B, i, off[1]), SPB))) for i in range(n)]
        prs, out = (list(J.bind), []) if na == "__security_check_cookie" else self.objects(J, na)
        self.got = self.what = None
        quiet = (isc(ta) and isc(tb) and self.W.quiet(ta.a[0]) or not isc(ta) and self.W.asks(na.replace("imp:", ""))) and all(self.mtok(s.mem) is not None for s in (A, B))
        site = (A.ip, B.ip, A.frames, B.frames)
        self.lv = self.leaves(J)
        tok, rax, xmm = self.fresh(J, site, "mem", 0), self.fresh(J, site, "rax", 64), self.fresh(J, site, "xmm", 128)
        if g and len(g) > 4 and vtclass.one(g[4]) and g[2][0] != "s":
            self.tys[rax] = g[4]
        N = J.copy()
        N.debt = ()
        N.bind = tuple(prs)
        for j, (a, b, L) in enumerate(out):
            if L and not quiet:
                t = self.fresh(J, site, "o%d" % j, 0)
                if self.made == (a, b) and g and g[2][0] == "s":
                    self.tys[t] = g[4]
                self.wipe(N.A, a, L, t)
                self.wipe(N.B, b, L, t)
        cl = self.W.clob(ta.a[0]) if isc(ta) else None
        for s, e, o in ((N.A, ea, off[0]), (N.B, eb, off[1])):
            for r in VOLI + VOLX:
                if cl is None or r in cl:
                    s.R[r] = gar(s.R[r].w)
            s.R["rax"], s.R["xmm0"] = back[s is N.B] if back and self.giver and all(v.sp for v in back) else rax, xmm
            if cl is not None:
                if "rax" not in cl:
                    s.R["rax"] = (J.A if s is N.A else J.B).R["rax"]
                if "xmm0" not in cl:
                    s.R["xmm0"] = (J.A if s is N.A else J.B).R["xmm0"]
            sp = spoff(s.R["rsp"], self.sps[s.tag])
            if e[2] is not None:
                for q in range(4):
                    s.K.pop(sp + 8 * q, None)
                s.bg = tuple(z for z in s.bg if not (z[0] < sp + 32 and sp < z[0] + z[1]))
            s.fl = ("none",) + (C(0, 64),) * 3
            s.mem, s.fresh, s.ip = s.mem if quiet else (tok, ()), set(), e[2] or 0
        r = self.thrown(J, N, ea, eb, na) if self.deep and not quiet else []
        if any(re.search(r"(^|imp:|\W)" + q + r"(\W|$)", na) for q in NORET) and (isc(ta) or na.startswith("imp:")) or isc(ta) and ta.a[0] < FCODE and self.W.code(ta.a[0]) and not self.W.keeps.back(ta.a[0]):
            return r
        return [N] + r

    # ------------------------------------------------------------ the ways of an exception
    def info(self, t, fn):
        """what the tables say about the function at fn: (actions [(next state, address)], [(address, state)], tries [(low, high, [(kind, type, place, address)])], bytes between the start and the body's stack pointer)"""
        k = t, fn
        if k not in self.inf:
            self.inf[k] = self.infoB(fn) if fn >= FCODE else self.infoA(fn)
        return self.inf[k]

    def infoA(self, fn):
        BM, e = self.W.BM, self.W.exe
        no = [], [], [], 0
        if fn - e.base not in e.rf:
            return no
        u = BM.parse_unwind(e.img, e.rf[fn - e.base][1])
        F = self.depth(u)
        x = struct.unpack_from("<I", e.img, u["after"] + 4)[0] if u["flags"] & 3 and not u["flags"] & 4 else 0
        f = struct.unpack_from("<IiIIIIIiII", e.img, x) if 0 < x < len(e.img) - 40 else (0,)
        if f[0] & 0x1ffffff0 != 0x19930520:
            return no[:3] + (F,)
        un = [(q, a + e.base if a else 0) for q, a in (struct.unpack_from("<iI", e.img, f[2] + 8 * k) for k in range(f[1]))]
        ip = [(a + e.base, q) for a, q in (struct.unpack_from("<Ii", e.img, f[6] + 8 * k) for k in range(f[5]))]
        tr = []
        for k in range(f[3]):
            lo, hi, _, n, h = struct.unpack_from("<iiiiI", e.img, f[4] + 20 * k)
            hs = []
            for j in range(n):
                adj, ty, disp, a, _ = struct.unpack_from("<IIiII", e.img, h + 20 * j)
                hs.append((adj, bytes(e.img[ty + 16:e.img.index(b"\0", ty + 16)]).decode("latin1") if ty else "", disp, a + e.base))
            tr.append((lo, hi, hs))
        return un, ip, tr, F

    def infoB(self, fn):
        BM, o = self.W.BM, self.o
        si = next((k for k, b in self.bodies.items() if b == fn), None)
        no = [], [], [], 0
        unw = o.function(si)[2] if si is not None else None
        if unw is None:
            return no
        us, uo = unw
        d = o.sec(us)["data"]
        u = BM.parse_unwind(d, uo)
        F = self.depth(u)
        q = o.reloc_at(us, u["after"] + 4) if u["flags"] & 3 and not u["flags"] & 4 else None
        if not q:
            return no[:3] + (F,)
        y = o.syms[q[1]]
        fs, fo = y[2], y[1] + struct.unpack_from("<I", d, u["after"] + 4)[0]
        f = struct.unpack_from("<IiIIIIIiII", o.sec(fs)["data"], fo)
        if f[0] & 0x1ffffff0 != 0x19930520:
            return no[:3] + (F,)
        me = o.syms[si]
        def place(a):
            if a[1] == me[2] and a[2] >= me[1]:
                return fn + a[2] - me[1]
            k = o.by_name[a[0]]
            return self.piece(k) + a[2] - o.syms[k][1] if o.defined(k) else self.imported(a[0]) or self.target(a[0], k, 0)
        D = lambda sec, at, m: struct.unpack_from(m, o.sec(sec)["data"], at)
        un, ip, tr = [], [], []
        t = BM.obj_rva_target(o, fs, fo + 8)
        for k in range(f[1]):
            a = BM.obj_rva_target(o, t[1], t[2] + 8 * k + 4)
            un.append((D(t[1], t[2] + 8 * k, "<i")[0], place(a) if a else 0))
        t = BM.obj_rva_target(o, fs, fo + 24)
        for k in range(f[5]):
            a = BM.obj_rva_target(o, t[1], t[2] + 8 * k)
            if a:
                ip.append((place(a), D(t[1], t[2] + 8 * k + 4, "<i")[0]))
        t = BM.obj_rva_target(o, fs, fo + 16) if f[3] else None
        for k in range(f[3]):
            lo, hi, _, n = D(t[1], t[2] + 20 * k, "<iiii")
            h, hs = BM.obj_rva_target(o, t[1], t[2] + 20 * k + 16), []
            for j in range(n):
                b = h[2] + 20 * j
                adj, disp = D(h[1], b, "<I")[0], D(h[1], b + 8, "<i")[0]
                ty, a = BM.obj_rva_target(o, h[1], b + 4), BM.obj_rva_target(o, h[1], b + 12)
                n8 = ""
                if ty:
                    k8 = o.by_name[ty[0]]
                    if o.defined(k8):
                        z = bytes(o.sec(ty[1])["data"][ty[2] + 16:])
                        n8 = z[:z.index(b"\0")].decode("latin1")
                    else:
                        n8 = "." + ty[0][4:].replace("@8", "")
                hs.append((adj, n8, disp, place(a)))
            tr.append((lo, hi, hs))
        return un, ip, tr, F

    def depth(self, u):
        c, k, F = u["codes"], 0, 0
        while k < u["ncodes"]:
            op, x = c[2 * k + 1] & 15, c[2 * k + 1] >> 4
            F += 8 if op == 0 else (struct.unpack_from("<I", c, 2 * k + 2)[0] if x else struct.unpack_from("<H", c, 2 * k + 2)[0] * 8) if op == 1 else 8 * x + 8 if op == 2 else 0
            k += {0: 1, 1: 3 if x else 2, 2: 1, 3: 1, 4: 2, 5: 3, 8: 2, 9: 3, 10: 1}.get(op, 1)
        return F

    def where(self, inf, a):
        """the state at an address: the table is in the order of the addresses inside each piece of code"""
        r, b = -1, None
        for x, st in inf[1]:
            if x <= a and (b is None or x >= b) and (a < FCODE or x // STEP == a // STEP):
                r, b = st, x
        return r

    def cutto(self, s, d):
        """leaves everything inside of the function number d"""
        n, r = 0, []
        for x in s.frames:
            if n == d - 1:
                break
            r.append(x)
            n += not isinstance(x, tuple)
        s.frames, s.act = tuple(r), s.act[:d]

    KEPT = tuple((r, (8 * k, 8) if k < 8 else (0x40 + 16 * (k - 8), 16)) for k, r in enumerate(NONV))

    def keepregs(self, s):
        """the registers a catch of this function finds again when a function it calls throws"""
        d = len(s.act)
        if self.info(s.tag, s.act[-1][0])[2]:
            for r, (o, n) in self.KEPT:
                self.setcell(s, 0x100000 * d + o, s.R[r])

    def thrown(self, J, N, ea, eb, na):
        """the pairs of places the two go to when this call throws"""
        n = na.replace("imp:", "")
        if na.startswith("imp:") and n[:1] != "?" and "_CxxThrowException" not in n or re.match(r"\?\?(1|_G|_E|3|_V)", n) or QUIET.match(n):
            return []                               # functions of C, destructors, delete, what its header declares throw()
        if any(self.nm(a).startswith(("??1", "??_G", "??_E")) for s in (J.A, J.B) for a, _ in s.act if a not in (self.va, self.start)):
            return []                               # nothing may leave a destructor: the program ends
        t = ea[1]
        if self.nodel and t.op == "ld" and t.a[1].op == "ld" and all(self.same(ex(s.R["rdx"], 0, 32), C(1, 32)) or self.known(eq(ex(s.R["rdx"], 0, 32), C(1, 32)), J.conds) is T1 for s in (J.A, J.B)):
            self.note("eh", "a call of a vtable's first entry with 1 is taken as the deleting destructor: nothing is thrown out of it")
            return []
        N = N.copy()
        L = []
        for s, e in ((N.A, ea), (N.B, eb)):
            at = [e[2]] + [x for x in reversed(s.frames) if not isinstance(x, tuple)]
            if any(isinstance(x, tuple) and x[0] == "U" for x in s.frames):
                return []                           # out of an action: the program ends
            if e[2] is None:
                s.act = s.act[:-1]
                at = at[1:]
            l, some = [], False
            for d in range(len(s.act), 0, -1):
                inf = self.info(s.tag, s.act[d - 1][0])
                k = self.where(inf, at[len(s.act) - d])
                some |= any(a for _, a in inf[0]) and k >= 0
                for b, (lo, hi, hs) in enumerate(inf[2]):
                    if lo <= k <= hi:
                        l += [(d, b, h, x[1], x[0]) for h, x in enumerate(hs)]
            u, seen = [], set()
            for x in l:
                if x[3] not in seen and "" not in seen:
                    seen.add(x[3])
                    u.append(x)
            if "" not in seen:
                u.append(None)
            L.append((u, some, at[0] if at else None))
        (u, p, x), (v, q, y) = L
        if [z and z[3] for z in u] != [z and z[3] for z in v]:
            self.note("eh", "call of %s: other catches: %s | %s" % (na, " ".join(z[3] or "all" for z in u if z), " ".join(z[3] or "all" for z in v if z)))
            return []
        if not p and not q and u == [None]:
            return []
        r = []
        for z, w in zip(u, v):
            M_ = N.copy()
            M_.debt = ()
            for s, o, a in ((M_.A, z, x), (M_.B, w, y)):
                if a is not None and self.info(s.tag, s.act[-1][0])[2]:
                    self.keepregs(s)
                if s.act:
                    self.unw(s, len(s.act), self.where(self.info(s.tag, s.act[-1][0]), a), o and o[:3])
                else:
                    s.ip = GONE
            r.append(M_)
        return r

    def unw(self, s, d, k, out):
        """goes on with the clean-up in the function number d, state k; out: (function, try, catch) that takes the exception"""
        while True:
            fn, off = s.act[d - 1]
            un, _, tr, F = self.info(s.tag, fn)
            here = out and out[0] == d
            goal = tr[out[1]][0] if here else -1
            outer = [x for x in s.frames if not isinstance(x, tuple)]
            self_at = outer[d - 2] if d > 1 else None
            while k != goal and k >= 0:
                k, a = un[k]
                if a and "terminate" in (self.W.iat.get(a) or self.nm(self.W.thunk(a))):
                    s.frames, s.act, s.ip = (), s.act[:1], DEAD
                    self.dead(s, 0)
                    return
                if a:
                    self.cutto(s, d)
                    self.funct(s, a, ("U", d, k, out), off - F)
                    return
            if here:
                adj, ty, disp, a = tr[out[1]][2][out[2]]
                if any(isinstance(x, tuple) for x in s.frames[len(self.frm(s, d)):]):
                    raise Cannot("a try inside a catch")
                self.cutto(s, d)
                if disp:
                    if not (adj & 8 or ty.startswith(".P")):
                        raise Cannot("catch by value")
                    self.setcell(s, off - F + disp, sym("exception", 64))
                self.funct(s, a, ("C", d), off - F)
                return
            self.cutto(s, d)
            d -= 1
            if not d:
                s.frames, s.act, s.ip = (), s.act[:1], GONE
                self.dead(s, 0)
                return
            k = self.where(self.info(s.tag, s.act[d - 1][0]), self_at)

    def frm(self, s, d):
        n, r = 0, []
        for x in s.frames:
            if n == d - 1:
                break
            r.append(x)
            n += not isinstance(x, tuple)
        return r

    def dead(self, s, o):
        """nothing below o in the frame is used any more"""
        for b in [b for b in s.K if b < o]:
            v = s.K.pop(b)
            if b + v.w // 8 > o:
                s.K[o] = ex(v, (o - b) * 8, v.w - (o - b) * 8)
        s.bg = tuple(z for z in s.bg if z[0] + z[1] > o)
        s.R = {r: gar(v.w) for r, v in s.R.items()}
        s.R["rsp"] = add(self.sps[s.tag], C(o, 64))
        s.fl, s.fresh = ("none",) + (C(0, 64),) * 3, set()

    def funct(self, s, a, mark, body):
        """into an action or a catch: it gets the stack pointer of the function's body in rdx and a stack of its own"""
        if not (self.W.code(a) or FCODE <= a < FSYM):
            raise Cannot("an action without code: %s %x %s" % (s.tag, a, self.nm(a)))
        self.dead(s, body)
        n = sum(isinstance(x, tuple) for x in s.frames)
        s.R["rdx"] = add(self.sps[s.tag], C(body, 64))
        sp = body - 0x8000 * (n + 1) - 8
        s.R["rsp"] = add(self.sps[s.tag], C(sp, 64))
        self.setcell(s, sp, C(0, 64))
        s.frames += (mark,)
        s.ip = a
        if a < FCODE and not any(lo <= a < lo + n for lo, n in self.ent):
            self.ent.append((a, self.W.exe.rf[a - IB][0] - (a - IB) if a - IB in self.W.exe.rf else self.W.size(a) or 5))

    def behind(self, s, mark):
        """an action or a catch has come to its end"""
        if mark[0] == "U":
            self.unw(s, *mark[1:])
            return
        d = mark[1]
        to = s.R["rax"]
        if not isc(to):
            raise Cannot("a catch goes on at a place that is not known: " + show(to))
        fn, off = s.act[d - 1]
        self.dead(s, off - self.info(s.tag, fn)[3])
        for r, (o, n) in self.KEPT:
            s.R[r] = self.cell(s, 0x100000 * d + o, n)
        s.ip = to.a[0]

    def meant(self, x, y, conds):
        """one side hands over a number, the other a value that the way taken says is this number"""
        x, y = ex(x, 0, 32), ex(y, 0, 32)
        return isc(x) != isc(y) and self.known(eq(x, y), conds) is T1

    def isfresh(self, s, i, o):
        return ARGI[i] in s.fresh if i < 4 else spoff(s.R["rsp"], self.sps[s.tag]) + o + 8 * i in s.fresh

    def enter(self, J, t, ev):
        """the body of a helper in the place of its call"""
        N = J.copy()
        s = getattr(N, t)
        a = ev[1].a[0]
        if ev[2] is not None:
            s.R["rsp"] = sub(s.R["rsp"], C(8, 64))
            self.setcell(s, spoff(s.R["rsp"], self.sps[t]), C(ev[2], 64))
            s.frames += (ev[2],)
            if self.deep:
                self.keepregs(s)
        elif self.deep and s.frames and isinstance(s.frames[-1], tuple):
            s.R["rsp"] = sub(s.R["rsp"], C(8, 64))  # a jump at the end of an action: a call, then its end
            self.setcell(s, spoff(s.R["rsp"], self.sps[t]), C(0, 64))
            s.frames += (0,)
            s.act += (None,)
        s.act = (s.act if ev[2] is not None else s.act[:-1]) + ((a, spoff(s.R["rsp"], self.sps[t])),)
        s.ip = a
        g = self.sig(a, a)
        if g and not g[3] and g[0] + len(g[1]) + (g[2][0] == "s") <= 4:
            s.fresh = {k for k in s.fresh if isinstance(k, str)}        # it gets nothing on the stack, so it hands on nothing from there
        if a < FCODE and not any(lo == a for lo, n in self.ent):
            self.ent.append((a, self.W.size(a)))
        self.entered.add(self.nm(a))
        return N

    def can(self, ev):
        if ev[0] != "call" or not isc(ev[1]):
            return False
        a = ev[1].a[0]
        if a >= FSYM or a < IB:
            return False
        if a >= FCODE:
            return a % STEP == 0
        return self.W.code(a) and 0 < self.W.size(a) <= 0x600

    # ------------------------------------------------------------ the end
    def ret(self, J):
        A, B = J.A, J.B
        at = "%x / %x" % (A.ip, B.ip)
        self.pend = []
        for s, sp in ((A, SPA), (B, SPB)):
            if s.R["rsp"] is not sp:
                raise Differs("stack pointer at the return %s: %s" % (at, show(s.R["rsp"])))
            for r in NONV:
                if s.R[r] is not sym(r, s.R[r].w):
                    raise Differs("%s is not kept by %s: %s" % (r, "the image" if s is A else "ours", show(s.R[r])))
        why = []
        if not self.memeq(J, why):
            raise Differs("stores before the return %s: %s" % (at, "; ".join(why)))
        g = SIG.get(self.name) or self.sig(self.va, self.start)
        if g and g[2][0] == "v":
            return
        if g and g[2][0] == "f":
            x, y = ex(A.R["xmm0"], 0, g[2][1]), ex(B.R["xmm0"], 0, g[2][1])
        elif g and g[2][0] == "i":
            x, y = ex(A.R["rax"], 0, g[2][1]), ex(B.R["rax"], 0, g[2][1])
        else:
            x, y = A.R["rax"], B.R["rax"]
            if not self.same(x, y):
                self.note("result", "result at %s: 32 bits compared" % at)
                x, y = ex(x, 0, 32), ex(y, 0, 32)
        if not self.same(x, y):
            raise Differs("result at %s: %s | %s" % (at, show(x), show(y)))

    # ------------------------------------------------------------ one pair of places
    def fork(self, J, c, v):
        N = J.copy()
        if isc(c):
            return N if c.a[0] == v else None
        if c.op == "not":
            c, v = c.a[0], 1 - v
        N.conds[c] = v
        if v and c.op == "eq" and len(c.a) == 1 and c.a[0].op in ("ld", "phi", "new", "sym"):
            z, x, m = C(0, c.a[0].w), c.a[0], {}        # it is 0 on this way
            f = lambda e: z if e is x else None
            for s in (N.A, N.B):
                for d in (s.R, s.K):
                    for k, q in d.items():
                        if q is x or q.op in ("zx", "cat", "lin") and any(y is x for y in q.a):
                            d[k] = subst(q, f, m)
        for s in (N.A, N.B):                        # a value chosen by the same condition before
            for d in (s.R, s.K):
                for k, q in d.items():
                    t = q.a[0] if q.op == "zx" else q
                    if t.op == "ite" and t.a[0] in (c, nt(c)):
                        t = t.a[1] if (t.a[0] is c) == bool(v) else t.a[2]
                        d[k] = zx(t, q.w) if q.op == "zx" else t
        return N

    def visit(self, J):
        J = J.copy()
        A, B = J.A, J.B
        ev = []
        for s in (A, B):
            self.dr = set() if s is A else None         # only what the image reads: ours could read it without a test
            ev.append(self.run(s, J.conds))
            self.notnull(J.conds)
        ea, eb = [("dies",) if e[0] == "call" and "std_terminate" in (self.nm(e[1].a[0]) if isc(e[1]) else show(e[1])) else e for e in ev]
        if self.v > 1:
            print("  %x %s | %x %s" % (A.ip, " ".join(show(x) if isinstance(x, E) else str(x)[:60] for x in ea), B.ip, " ".join(show(x) if isinstance(x, E) else str(x)[:60] for x in eb)))
        r = []
        if ea[0] == eb[0] == "jcc":
            ca, cb = ea[1], eb[1]
            self.pend = []
            for neg in (0, 1):
                if self.same(ca, nt(cb) if neg else cb):
                    for v in (1, 0):
                        N = self.fork(J, ca, v)
                        N = self.fork(N, cb, v ^ neg)
                        if N:
                            N.debt = ()
                            N.A.ip, N.B.ip = ea[3 - v], eb[3 - (v ^ neg)]
                            r.append(N)
                    return r
            self.seek(ca, cb)
        for e, f, t, c in ((ea, eb, "A", self.callsB), (eb, ea, "B", self.callsA)):
            if e[0] == "call" and f[0] == "jcc" and self.can(e) and (e[1].a[0] not in c or self.eager and self.W.size(e[1].a[0]) <= 0x100) and (self.W.size(e[1].a[0]) <= 0x100 or not any(x >= FSYM for x in self.callsB)) and not self.gs(J, e):
                return [self.enter(J, t, e)]        # a helper only this side has: before the other one runs through its copy
        for e, t in ((ea, "A"), (eb, "B")):
            if e[0] == "jcc":
                for v in (1, 0):
                    N = self.fork(J, e[1], v)
                    getattr(N, t).ip = e[3 - v]
                    if self.owe:
                        N.debt = N.debt + ((t, e[1].id, v),) if len(N.debt) < 6 else ()
                    r.append(N)
                return r
        if ea[0] == eb[0] == "switch" and self.same(ea[1], eb[1]):
            d = {}
            for j in ea[2]:
                if j in eb[2] and not self.isfalse(ea[1], j, J.conds):
                    d.setdefault((ea[2][j], eb[2][j]), []).append(j)
            if len(d) > 1500:
                raise Cannot("no end of a table")
            for (x, y), js in d.items():
                N = J.copy()
                if len(js) == 1:
                    N = self.fork(J, eq(ea[1], C(js[0], ea[1].w)), 1)
                N.A.ip, N.B.ip = x, y
                r.append(N)
            return r
        for e, t in ((ea, "A"), (eb, "B")):
            if e[0] == "switch":
                js = [j for j in e[2] if not self.isfalse(e[1], j, J.conds)]
                if len(js) > 1500:
                    raise Cannot("no end of a table")
                for j in js:
                    N = self.fork(J, eq(e[1], C(j, e[1].w)), 1)
                    getattr(N, t).ip = e[2][j]
                    r.append(N)
                return r
        if ea[0] == eb[0] == "call":
            self.pend = []
            if self.same(ea[1], eb[1]) or isc(ea[1]) and isc(eb[1]) and self.nm(ea[1].a[0]) == self.nm(eb[1].a[0]) or self.jump(ea[1], eb[1]):
                old = self.notes.copy()
                both = self.can(ea) and self.can(eb) and isc(ea[1]) and self.W.size(ea[1].a[0]) <= 0x100
                try:
                    r = self.call(J, ea, eb)
                    if not (self.flags and both and any(k not in old and k[0] in ("old", "frame") for k in self.notes)):
                        return r
                except Differs:
                    if not both:
                        raise
                self.notes = old                    # the same helper for two things in the other order: into both
                return [self.enter(self.enter(J, "A", ea), "B", eb)]
            # which of the two is a helper the other one has expanded
            p, q = self.can(ea), self.can(eb)
            if p and q:
                x, y = ea[1].a[0], eb[1].a[0]
                if x in self.callsB and y not in self.callsA:
                    p = False
                elif y in self.callsA and x not in self.callsB:
                    q = False
                elif x in self.within(y):           # the outer one of the two first
                    p = False
            if p and not self.gs(J, ea):
                return [self.enter(J, "A", ea)]
            if q and not self.gs(J, eb):
                return [self.enter(J, "B", eb)]
        for e, t in ((ea, "A"), (eb, "B")):
            if e[0] == "call" and (ea[0] != eb[0] or self.gs(J, e)):
                if self.gs(J, e):
                    self.note("gs", "only one of the two has the check of the frame cookie")
                    N = J.copy()
                    getattr(N, t).ip = e[2]
                    return [N]
                if self.can(e):
                    return [self.enter(J, t, e)]
        if ea[0] == eb[0] == "ret":
            self.ret(J)
            return []
        if ea[0] == eb[0] == "dies":
            return []
        if ea[0] == eb[0] == "thrown":
            why = []
            if not self.memeq(J, why):
                raise Differs("stores before an exception leaves: " + "; ".join(why))
            return []
        if ea[0] == eb[0] and ea[0] in ("trap", "spin"):
            return []
        f = lambda e: e[0] + (" " + (self.nm(e[1].a[0]) if isc(e[1]) else show(e[1])) if e[0] == "call" else "")
        raise Differs("%x / %x: %s | %s" % (A.ip, B.ip, f(ea), f(eb)))

    def jump(self, a, b):
        """one side calls an imported function through the jump of the import library"""
        x, y = (self.nm(v.a[0]) if isc(v) else show(v) for v in (a, b))
        return isc(a) != isc(b) and x != y and x.replace("imp:", "") == y.replace("imp:", "")

    def gs(self, J, e):
        return e[0] == "call" and isc(e[1]) and "__security_check_cookie" in self.nm(e[1].a[0])

    def isfalse(self, x, j, conds):
        c = self.known(eq(x, C(j, x.w)), conds)
        return isc(c) and not c.a[0]

    def calls(self, a, code):
        return {self.W.thunk(i.operands[0].imm) for i in self.W.md.disasm(code, a) if i.mnemonic in ("call", "jmp") and i.operands[0].type == x86.X86_OP_IMM}

    def within(self, a):
        s = self.W.seg.get(a // STEP) if a >= FCODE else None
        c = s[1] if s else self.W.exe.read(a, self.W.size(a))
        return self.calls(a, bytes(c)) if c else set()

    deep = nodel = False

    def prove(self, limit=60):
        """first the way without exceptions, then all of it: what happens at each call that can throw"""
        a = self.prove1(limit)
        if a[0] == "EQUAL" and not self.nodeep:
            old, self.deep, first, best = self.notes, True, None, None
            for self.nodel in (False, True):
                try:
                    b = self.prove1(limit)
                except MemoryError:
                    b = ("CANNOT", "memory")
                if b[0] == "EQUAL":
                    if best is None or self.weight()[0] < best[0]:
                        best = self.weight()[0], b, self.notes, self.inf
                    if not best[0]:
                        break
                first = first or b
            if best:
                _, b, self.notes, self.inf = best
                return b
            self.deep, self.notes = False, old
            self.note("eh", "the ways of an exception: %s %s" % first)
        return a

    nodeep = False
    end = 1e18                                      # when the whole search has to be over

    def prove1(self, limit):
        """the ways to look at it, one after the other, until nothing is taken for granted"""
        self.apart = False
        a = self.prove2(limit)
        if (a[0] != "EQUAL" or self.weight()[0]) and a[1] not in ("time", "names") and self.deep:
            old, w, fl, inf = self.notes, self.weight(), self.flags, self.inf
            self.apart = True
            b = self.prove2(limit)
            if b[0] == "EQUAL" and (a[0] != "EQUAL" or self.weight() < w):
                return b
            self.apart, self.notes, self.flags, self.inf = False, old, fl, inf
        return a

    def prove2(self, limit):
        self.flags, self.fcell = 0, {"A": set(), "B": set()}
        a = self.tries(limit)
        if a[0] in ("OPEN", "CANNOT") and a[1] not in ("time", "names"):
            old = self.notes
            for self.flags in (1, 2):               # temporaries of a condition: a word in the frame says which of them exist
                b = self.tries(limit)
                if b[0] == "EQUAL":
                    return b
            self.flags, self.giver = 0, False
            b = self.tries(limit)
            self.giver = True
            if b[0] == "EQUAL":
                return b
            self.notes = old
        elif a[0] == "EQUAL" and self.weight()[0]:  # does one of the other ways to look at it take less for granted?
            best = self.weight(), a, self.notes, 0
            for self.flags in (1, 2):
                b = self.tries(limit)
                if b[0] == "EQUAL" and self.weight() < best[0]:
                    best = self.weight(), b, self.notes, self.flags
                if not best[0][0]:
                    break
            _, a, self.notes, self.flags = best
        return a

    def weight(self):
        n = [k[0] for k in self.notes]
        return sum(k in ("old", "frame") for k in n), sum(k in ("size", "args", "eh", "keep") for k in n)

    giver = True                                    # what a constructor and the like give back is the address they got

    def tries(self, limit):
        """a second try cuts an object of unknown length where only one of the codes takes an address of its frame"""
        self.owe, self.eager = best = False, False
        self.roll = self.whole = self.every = False
        self.arr, self.touch, self.low = {"A": [], "B": []}, {"A": set(), "B": set()}, {}
        self.only = self.search = None
        self.tried = set()
        self.kept = {"A": set(), "B": set()}
        self.small, self.bare, self.extent, self.what = {}, False, {}, None
        self.typ, self.lens = {}, []
        self.cut, self.leas, self.keep, self.leak = False, {"A": set(), "B": set()}, False, {"A": set(), "B": set()}
        if not self.stack:
            signal.signal(signal.SIGALRM, lambda *_: late())
            signal.alarm(int(2 * limit + 5))
        a = self.once(limit)
        bad = lambda r: 5 if r[0] != "EQUAL" else max([{"frame": 3, "old": 3, "keep": 2, "size": 2}.get(k[0], 1) for k in self.notes] or [0])
        x = bad(a), a, self.notes
        for o, e in (True, False), (False, True), (True, True):
            if x[0] < 5 or a[1] in ("time", "names"):
                break
            self.owe, self.eager = o, e
            b = self.once(limit)
            if b[1] != "time":
                best = o, e
                x = bad(b), b, self.notes
        self.owe, self.eager = best
        if x[0] == 5 and x[1][1] not in ("time", "names"):
            self.roll = True
            b = self.once(limit)
            if b[0] == "EQUAL":
                x = bad(b), b, self.notes
            else:
                self.roll = False
                self.whole = True                   # the smaller of two stays the smaller of two, also where it is known which
                b = self.once(limit)
                if b[0] == "EQUAL":
                    x = bad(b), b, self.notes
                else:
                    self.whole = False
        t0 = time.time()
        self.every = False
        for _ in range(24):
            cut = {"A": frozenset(self.leas["A"]), "B": frozenset(self.leas["B"])}
            if x[0] < 3 or x[1][1] in ("time", "names") or time.time() - t0 > limit or time.time() > self.end:
                break
            if cut == self.cut:
                if self.keep:
                    if x[0] < 5 or self.every and self.whole:
                        break
                    self.whole = self.every
                    self.every = True               # every address taken is the start of an object
                self.keep = True
            self.cut = cut
            b = self.once(limit)
            if bad(b) <= x[0] and b[1] != "time":
                x = bad(b), b, self.notes
        self.notes = x[2]
        return x[1]

    def once(self, limit):
        t0 = time.time()
        self.todo = {}
        for _ in range(200):
            if not self.only and not self.stack:    # inside another proof its values are still in use
                self.W.known.clear()                # the values of the round before
                symx.TAB.clear()
                FVAL.clear()
                symx.TAB.update(KEEP)
            if self.search:
                self.search = False
                self.arrays(limit)
                if len(self.arr["A"]) != len(self.arr["B"]):      # none that both have
                    self.arr, self.bare = {"A": [], "B": []}, True
            try:
                self.notes = collections.OrderedDict((k, v) for k, v in self.notes.items() if k[0] in ("data", "name"))
                self.link()
                self.lengths()
                self.low, self.twins, self.sought = {}, {}, set()
                self.inf, self.typ, self.lens, self.gave, self.vals = {}, {}, [], {}, {}
                self.forms = {}
                self.out = {"A": set(), "B": set()}
                self.eh, self.plc, self.fs = {"A": self.ehA() if not self.only else None, "B": self.ehB() if not self.only else None}, {}, None
                self.fw, self.frd = {"A": {}, "B": {}}, {"A": set(), "B": set()}
                if not self.deep:
                    self.unwinding()
                if self.keep:
                    self.note("keep", "a local is taken to change only in calls that can get its address")
                self.nodes, self.work, self.ent, self.entered, self.ser = {}, [], [], set(), 0
                self.callsA = self.targets()
                self.callsB = self.calls(self.start, self.W.seg[self.start // STEP][1])
                if self.only:
                    self.callsA = self.callsB = self.callsA | self.callsB
                self.arrive(self.entry(), None)
                while self.work:
                    k = min(self.work, key=lambda k: (k[0], k[1], self.nodes[k][0]))
                    self.work.remove(k)
                    J = self.nodes[k][1]
                    self.at = J
                    for N in self.visit(J):
                        self.arrive(N, k)
                    if time.time() - t0 > limit or time.time() > self.end:
                        raise Cannot("time")
                if not self.deep:
                    self.silent()
                if self.lengths():
                    continue
                for (a, L), (b, _) in zip(self.arr["A"], self.arr["B"]):
                    self.note("index", "the array sp%+x | sp%+x is taken as %x bytes long, no index leads out of it, and nothing left over in it is used" % (a, b, L))
                self.settle()
                self.keepers()
                return ("EQUAL", "%d pairs%s" % (len(self.nodes), ", entered: " + " ".join(sorted(self.entered)) if self.entered else ""))
            except Restart:
                continue
            except Differs as e:
                if self.lengths() or self.guess():
                    continue
                j = any(p.op == "phi" for p in self.leaves(self.at))
                return ("OPEN" if j or self.notes else "DIFFERS", str(e))
            except Cannot as e:
                if str(e) != "time" and (self.lengths() or self.guess()):
                    continue
                return ("CANNOT", str(e))
        return ("CANNOT", "names")

    made = False
    now = {}
    stack = frozenset()
    small = {}
    bare = False
    got = None
    dr = None
    ehcalls = frozenset()
    strict = False
    owe = eager = roll = every = whole = apart = False
    cnow = None


SAME = {}
QUIET = re.compile(r"(\?\?B|\?(GetLength|GetString|IsEmpty|GetAllocLength|GetManager)@)\?\$C(Simple)?StringT@.*@@QEBA")
ANYORDER = symx.COMM | {"and", "or", "xor", "mul"}


def late():
    raise Cannot("time")


class Pair:
    __slots__ = ("A", "B", "conds", "bind", "debt")

    def __init__(self):
        self.debt = ()                              # what only one side has decided so far: ways with different debts do not join

    def copy(self):
        p = Pair()
        p.A, p.B, p.conds, p.bind, p.debt = self.A.copy(), self.B.copy(), dict(self.conds), self.bind, self.debt
        return p


# ---------------------------------------------------------------- faults
def faults(md, code, base, n, seed):
    """n changes of our code: (address, what, place, bytes)"""
    rnd = random.Random(seed)
    L = [i for i in md.disasm(code, base)]
    c = []
    calls = [i for i in L if i.mnemonic == "call" and i.operands[0].type == x86.X86_OP_IMM]
    for i in L:
        o = i.address - base
        if i.mnemonic[0] == "j" and i.mnemonic != "jmp":
            k = o if i.bytes[0] & 0xF0 == 0x70 else o + 1
            c.append(("branch turned round", i, k, bytes([code[k] ^ 1])))
            c.append(("branch left out", i, o, b"\x90" * i.size))
        elif i.mnemonic in ("call", "jmp"):
            t = [j for j in calls if j.operands[0].imm != i.operands[0].imm] if i in calls else []
            if t:
                c.append(("other callee", i, o + 1, struct.pack("<i", rnd.choice(t).operands[0].imm - i.address - i.size)))
        else:
            for p in i.operands:
                if p.type == x86.X86_OP_IMM and i.imm_size in (1, 4) and i.imm_offset and i.mnemonic not in ("ret",) and not (i.mnemonic in ("add", "sub") and i.reg_name(i.operands[0].reg) == "rsp"):
                    k = o + i.imm_offset
                    c.append(("other constant", i, k, bytes([code[k] ^ 1 if i.mnemonic[:2] not in ("sh", "sa") else code[k] ^ 2])))
                if p.type == x86.X86_OP_MEM and p.mem.base not in (0, x86.X86_REG_RIP, x86.X86_REG_RSP, x86.X86_REG_RBP) and i.disp_size in (1, 4) and i.disp_offset and i.mnemonic != "nop":
                    k = o + i.disp_offset
                    c.append(("other offset", i, k, bytes([code[k] ^ 8])))
                if p.type == x86.X86_OP_MEM and p.mem.base in (x86.X86_REG_RSP, x86.X86_REG_RBP) and i.disp_size in (1, 4) and i.disp_offset and i.mnemonic != "nop":
                    k = o + i.disp_offset
                    c.append(("other place in the frame", i, k, bytes([code[k] ^ 8])))
    rnd.shuffle(c)
    for w, i, k, b in c[:n]:
        yield i.address, "%s: %x %s %s" % (w, i.address - base, i.mnemonic, i.op_str), k, b


def one(W, objdir, row, a):
    va, unit, state, size, name = row
    p = os.path.join(objdir, re.sub(r"\.(cpp|c|cc)$", "", unit).replace("/", "~") + ".obj")
    r = []
    t0 = time.time()
    try:
        q = Prover(W, p, int(va, 16), int(size), name, a.v)
        x = q.prove(a.limit)
    except Cannot as e:
        return [(va, size, state, "CANNOT", str(e), unit, name, "")]
    except MemoryError:
        reset()
        return [(va, size, state, "CANNOT", "memory", unit, name, "")]
    except Exception as e:
        if a.v:
            raise
        import traceback
        return [(va, size, state, "ERROR", "%s %s" % (type(e).__name__, traceback.format_exc().strip().split("\n")[-3].strip()[-60:]), unit, name, "")]
    signal.alarm(0)
    took = 4 * (time.time() - t0) + 5               # a fault that needs longer is found: the proof no longer goes through
    r.append((va, size, state) + x + (unit, name, " ## ".join("%s: %s" % k for k in q.notes)))
    if a.mutate and x[0] == "EQUAL":
        L = [(q.si, "") + x for x in faults(W.md, W.seg[q.start // STEP][1], q.start, a.mutate, a.seed + int(va, 16))]
        c = {x[1]: "clean-up" for (t, _), i in q.inf.items() if t == "B" for x in i[0]}
        c.update({h[3]: "catch" for (t, _), i in q.inf.items() if t == "B" for x in i[2] for h in x[2]})
        z = []
        for si, b in sorted(q.bodies.items()):
            if b in c:
                z += [(si, c[b] + " %x, " % b) + x for x in faults(W.md, W.seg[b // STEP][1], b, a.mutate, a.seed + b)]
        random.Random(a.seed + int(va, 16)).shuffle(z)
        for si, h, at, w, k, b in L + z[:a.mutate]:
            z = Prover(W, q.o, int(va, 16), int(size), name)
            z.bind = dict(q.bind)
            z.patch = si, k, b
            z.end = time.time() + took
            w = h + w
            W.seen = set()
            try:
                y = z.prove(a.limit)
            except Exception as e:
                y = ("ERROR", type(e).__name__)
            signal.alarm(0)
            r.append((va, size, "fault", "found" if y[0] != "EQUAL" or not set(z.notes) <= set(q.notes) else "MISSED" if at in W.seen else "never runs", w + " => " + y[0] + " " + y[1], unit, name, " ## ".join("%s: %s" % k for k in z.notes if k not in q.notes)))
    return r


WORLD = None


KEEP = dict(symx.TAB)


def reset():
    WORLD.known.clear()
    symx.TAB.clear()
    symx.TAB.update(KEEP)
    symx.ARR.clear()


def limited(mb):
    import resource
    resource.setrlimit(resource.RLIMIT_AS, (mb << 20, mb << 20))


def job(x):
    global WORLD
    objdir, row, a = x
    if WORLD is None:
        WORLD = World(a.status)
        if a.names:
            WORLD.learn(a.names)
    reset()
    return one(WORLD, objdir, row, a)


def learn(a):
    import exactcheck as ec, concurrent.futures as cf
    d, votes = collections.defaultdict(list), collections.defaultdict(collections.Counter)
    for l in open(a.status):
        r = l.rstrip("\n").split("\t")
        if l[0] != "#" and r[2] == "exact":
            d[os.path.join(a.objdir, r[1][:-4].replace("/", "~") + ".obj")].append((int(r[0], 16), r[4], r[1]))
    with cf.ProcessPoolExecutor(max(a.j, 1), initializer=ec.init) as mp:
        for _, refs, _, _ in mp.map(ec.one, sorted(d.items()), chunksize=8):
            for name, t, *w in refs:
                votes[name][t] += 1
    for t in votes.values():                        # a row whose object is another one than the status file means: far away
        for x in [x for x in t if not IB < x < DATAEND]:
            del t[x]
    votes = {n: t for n, t in votes.items() if t}
    one = {n: t.most_common(1)[0][0] for n, t in votes.items() if len(t) == 1 or t.most_common(1)[0][1] > 20 * (sum(t.values()) - t.most_common(1)[0][1])}
    with open(a.learn, "w") as f:
        f.write("".join("%s\t%x\t%d\n" % (n, one[n], votes[n][one[n]]) for n in sorted(one)))
    print("%d names; more than one place: %d" % (len(one), len(votes) - len(one)))
    for n, t in sorted(votes.items()):
        if len(t) > 1:
            print("  %s: %s" % (n[:90], " ".join("%x*%d" % x for x in t.most_common(4))))


def main():
    p = argparse.ArgumentParser()
    p.add_argument("objdir")
    p.add_argument("status")
    p.add_argument("va", nargs="*")
    p.add_argument("--rows")
    p.add_argument("-j", type=int, default=1)
    p.add_argument("-v", action="count", default=0)
    p.add_argument("--limit", type=int, default=60)
    p.add_argument("--mem", type=int, default=3000, help="MB one worker may take; a row that needs more is a CANNOT")
    p.add_argument("--mutate", type=int, default=0)
    p.add_argument("--seed", type=int, default=1)
    p.add_argument("-o")
    p.add_argument("--learn", metavar="FILE", help="write what the exact functions call the places that have no name in the table, then stop")
    p.add_argument("--names", metavar="FILE", help="such a file")
    a = p.parse_args()
    if a.learn:
        return learn(a)
    want = {v.lower() for v in a.va}
    if a.rows:
        want |= {l.split()[0].lower() for l in open(a.rows) if l.strip()}
    rows = [l.rstrip("\n").split("\t") for l in open(a.status) if l[:9].split("\t")[0].lower() in want]
    rows = [r[:5] for r in rows if len(r) > 4]
    out = open(a.o, "w") if a.o else sys.stdout
    work = [(a.objdir, r, a) for r in rows]
    if a.j > 1:
        import multiprocessing as mp
        it = mp.Pool(a.j, limited, (a.mem,), maxtasksperchild=4).imap_unordered(job, work)
    else:
        limited(a.mem)
        it = map(job, work)
    n = collections.Counter()
    for r in it:
        for x in r:
            n[x[3] + (" with notes" if x[3] == "EQUAL" and x[7] else "")] += 1
            print("\t".join(x), file=out, flush=True)
    print(dict(n), file=sys.stderr)


if __name__ == "__main__":
    main()
