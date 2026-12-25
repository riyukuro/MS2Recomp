#!/usr/bin/env python3
"""Runs a function of the original image and the same function of our linked exe in an emulator, both on the same memory, and
compares what they leave behind: the object, the arguments, new heap blocks, strings and the result.

  emucmp.py EXE MAP [--state near,miss] [--ctor | --all] [--seed N] [-j N] [-v] [VA ...]

EXE and MAP are ours (tools/fullexe/link.py).  Functions of the runtime, MFC and the system are small models: a CString is a
real string with its header, memory from the heap is a fresh block, everything else answers 0.  Without a VA it takes every
function of the given states; --ctor (the default) only constructors.  --all runs each function on objects of zeros, small
numbers and pointers to such objects, so it only sees the ways these values lead to: equal here means "no difference found".
Needs the emulator package `unicorn` (gms2/requirements.txt); no build step uses this tool."""
import sys, os, re, struct, collections, argparse
from concurrent.futures import ProcessPoolExecutor
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gpaths as gp
from unicorn import *
from unicorn.x86_const import *

BASE = 0x140000000
STUB, STACK, THIS, HEAP, GS, ARGS, NIL, POOL = 0x10000000, 0x20000000, 0x30000000, 0x40000000, 0x50000000, 0x60000000, 0x70000000, 0x78000000
MGR = NIL + 0x100
END = STUB + 0xffff0
OBJ, STK, HSZ = 0x40000, 0x200000, 0x2000000
FILL = 0xCD


def sections(d):
    pe = struct.unpack_from('<I', d, 60)[0]
    n = struct.unpack_from('<H', d, pe + 6)[0]
    o = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
    dd = [struct.unpack_from('<II', d, pe + 24 + 112 + 8 * i) for i in range(16)]
    return [struct.unpack_from('<IIII', d, o + 40 * i + 8) for i in range(n)], dd, struct.unpack_from('<I', d, pe + 24 + 56)[0]


def flat(path):
    d = open(path, 'rb').read()
    S, dd, size = sections(d)
    m = bytearray((size + 0xfff) & ~0xfff)
    for vs, va, rs, p in S:
        m[va:va + rs] = d[p:p + rs]
    return m, dd


def imports(m, dd):
    q = dd[1][0]
    while True:
        ilt, _, _, nm, iat = struct.unpack_from('<IIIII', m, q)
        if not nm:
            return
        dll = bytes(m[nm:m.index(b'\0', nm)]).decode().lower()
        t = ilt or iat
        k = 0
        while True:
            v = struct.unpack_from('<Q', m, t + 8 * k)[0]
            if not v:
                break
            if v >> 63:
                f = '#%d' % (v & 0xffff)
            else:
                r = (v & 0x7fffffff) + 2
                f = bytes(m[r:m.index(b'\0', r)]).decode('latin1')
            yield iat + 8 * k, dll, f
            k += 1
        q += 20


def mfcnames(dll):
    r = {}
    p = gp.MAIN + '/third_party/msvc/vc/tools/msvc/14.16.27023/atlmfc/lib/x64/%s.lib' % dll
    d = open(p, 'rb').read()
    i = 8
    while i + 60 <= len(d):
        n = int(d[i + 48:i + 58])
        b = d[i + 60:i + 60 + n]
        if b[:4] == b'\0\0\xff\xff' and len(b) > 20:
            ordn, ty = struct.unpack_from('<HH', b, 16)
            if (ty >> 2) & 7 == 0:
                r['#%d' % ordn] = b[20:b.index(b'\0', 20)].decode('latin1')
        i += 60 + n + (n & 1)
    return r


class Side:
    def __init__(self, path, names):
        self.img, dd = flat(path)
        self.size = len(self.img)
        self.u = u = Uc(UC_ARCH_X86, UC_MODE_64)
        self.imp = {}
        for k, (iat, dll, f) in enumerate(imports(self.img, dd)):
            struct.pack_into('<Q', self.img, iat, STUB + 16 * k)
            if dll.startswith('mfc140'):
                f = names[dll.split('.')[0]].get(f, dll + f)
            if f.startswith('_o_'):
                f = f[3:]
            self.imp[STUB + 16 * k] = f
        u.mem_map(BASE, self.size)
        u.mem_write(BASE, bytes(self.img))
        for a, s in ((STUB, 0x100000), (STACK, STK), (THIS, OBJ), (HEAP, HSZ), (GS, 0x10000), (ARGS, 0x40000), (NIL, 0x1000), (POOL, 0x100000)):
            u.mem_map(a, s)
        u.mem_write(STUB, b'\xc3' * 0x100000)
        u.mem_write(NIL, struct.pack('<QiiiI', 0, 0, 0, -1, 0) + b'\0' * 64)
        u.mem_write(GS + 0x10, struct.pack('<Q', STACK))
        u.mem_write(GS + 0x30, struct.pack('<Q', GS))
        u.mem_write(GS + 0x58, struct.pack('<Q', GS + 0x1000))
        u.mem_write(GS + 0x1000, struct.pack('<8Q', *[GS + 0x2000] * 8))
        self.dirty = set()
        self.extra = []
        # the string manager: a table of five functions
        for k, f in enumerate(('mgr.Allocate', 'mgr.Free', 'mgr.Reallocate', 'mgr.GetNilString', 'mgr.Clone')):
            self.imp[STUB + 0xe0000 + 16 * k] = f
            u.mem_write(MGR + 16 + 8 * k, struct.pack('<Q', STUB + 0xe0000 + 16 * k))
        u.mem_write(MGR, struct.pack('<Q', MGR + 16))
        u.mem_write(NIL, struct.pack('<Q', MGR))
        u.mem_map(0, 0x10000)
        u.hook_add(UC_HOOK_CODE, self.null, None, 0, 0xffff)
        u.hook_add(UC_HOOK_CODE, self.stub, None, STUB, STUB + 0xfffff)
        u.hook_add(UC_HOOK_MEM_WRITE, self.wr, None, BASE, BASE + self.size)
        u.hook_add(UC_HOOK_MEM_UNMAPPED, self.unm)
        u.hook_add(UC_HOOK_INTR, self.intr)

    def intr(self, u, n, _):
        self.why = 'int%d %x' % (n, u.reg_read(UC_X86_REG_RIP))
        u.emu_stop()

    def wr(self, u, t, a, n, v, _):
        self.dirty.add(a & ~0xfff)
        self.dirty.add((a + n - 1) & ~0xfff)

    def unm(self, u, t, a, n, v, _):
        if t == UC_MEM_FETCH_UNMAPPED:
            self.why = 'fetch %x' % a if a != 0x1415f4c28 else 'throw'
            return False
        if len(self.extra) >= 64:
            self.why = 'wild'
            return False
        p = a & ~0xfff
        try:
            u.mem_map(p, 0x1000)
        except UcError:
            self.why = 'wild'
            return False
        self.extra.append(p)
        self.wild += 1
        return True

    def alloc(self, n):
        a = self.top
        if n > HSZ // 4 or a + n + 32 > HEAP + HSZ:
            return 0
        self.top = (a + n + 31) & ~15
        self.blocks.append((a, n))
        return a

    def rs(self, a, w):
        if not a:
            return b''
        r = b''
        try:
            while len(r) < 4096:
                c = bytes(self.u.mem_read(a, w))
                if not any(c):
                    break
                r += c
                a += w
        except UcError:
            pass
        return r

    def mkstr(self, s, w):
        if not s:
            return NIL + 24
        a = self.top
        self.top = (a + len(s) + 24 + w + 31) & ~15
        self.u.mem_write(a, struct.pack('<QiiiI', 0, len(s) // w, len(s) // w, 1, 0) + s + b'\0' * w)
        self.strs[a + 24] = s
        return a + 24

    def stub(self, u, a, n, _):
        if a >= END:
            return
        f = self.imp.get(a & ~15, '?')
        if a & 15:
            return
        R = u.reg_read
        c, d, r8 = R(UC_X86_REG_RCX), R(UC_X86_REG_RDX), R(UC_X86_REG_R8)
        self.calls.append(f)
        ret = 0
        P = lambda x, v: u.mem_write(x, struct.pack('<Q', v))
        try:
            m = re.match(r'\?\?([04])\?\$CStringT@(D|_W)V.*?@ATL@@Q(?:EA)+A?A?(?:EAV01@|V01@)?@?(.*)', f)
            cs = f.startswith(('??0?$CStringT@', '??4?$CStringT@', '??0?$CSimpleStringT@', '??4?$CSimpleStringT@'))
            if cs:
                w = 2 if '@_W' in f[:24] or '$CSimpleStringT@_W' in f else 1
                tail = f.rsplit('@ATL@@', 1)[-1]
                if re.search(r'QEAA@XZ$', f):
                    s = b''
                elif 'AEBV' in tail or '$$QEAV' in tail:
                    s = self.rs(struct.unpack('<Q', u.mem_read(d, 8))[0], w)
                elif re.search('PE[AB](_W|G)', tail):
                    s = self.rs(d, 2)
                    s = s if w == 2 else s.decode('utf-16le', 'replace').encode('latin1', 'replace')
                elif re.search('PE[AB][DE]', tail):
                    s = self.rs(d, 1)
                    s = s if w == 1 else s.decode('latin1').encode('utf-16le')
                else:
                    s = b'?'
                    if w == 2:
                        s = b'?\0'
                P(c, self.mkstr(s, w))
                ret = c
            elif f.startswith(('??1?$CStringT', '??1?$CSimpleStringT')):
                ret = 0
            elif f in ('malloc', '??2@YAPEAX_K@Z', '??_U@YAPEAX_K@Z', '_malloc_base') or f.startswith(('??2@YA', '??_U@YA')):
                ret = self.alloc(c)
                u.mem_write(ret, bytes([FILL]) * c) if ret and c else None
            elif f == 'mgr.GetNilString':
                ret = NIL
            elif f == 'mgr.Clone' or 'GetDefaultManager' in f or 'AfxGetStringManager' in f:
                ret = MGR
            elif f == 'mgr.Allocate':
                ret = self.alloc((d & 0xffffffff) * (r8 & 0xf) + 24 + 2)
                u.mem_write(ret, struct.pack('<QiiiI', MGR, 0, d & 0x7fffffff, 1, 0) + b'\0' * 2) if ret else None
                self.raw[ret + 24] = r8 & 0xf
            elif f == 'calloc':
                ret = self.alloc(c * d)
                u.mem_write(ret, b'\0' * (c * d)) if ret and c * d else None
            elif f == '_aligned_malloc':
                self.top = (self.top + max(d, 16) - 1) & ~(max(d, 16) - 1)
                ret = self.alloc(c)
                u.mem_write(ret, bytes([FILL]) * c) if ret and c else None
            elif f == 'memset':
                if r8 < 0x100000:
                    u.mem_write(c, bytes([d & 255]) * r8) if r8 else None
                    self.dirt(c, r8)
                ret = c
            elif f in ('memcpy', 'memmove'):
                if 0 < r8 < 0x100000:
                    u.mem_write(c, bytes(u.mem_read(d, r8)))
                    self.dirt(c, r8)
                ret = c
            elif f in ('strlen', 'wcslen'):
                w = 1 + (f[0] == 'w')
                ret = len(self.rs(c, w)) // w
            elif f in ('strcmp', 'wcscmp', '_stricmp', '_wcsicmp', '_mbscmp', '_mbsicmp'):
                w = 2 if 'wcs' in f else 1
                x, y = self.rs(c, w), self.rs(d, w)
                if 'i' in f:
                    x, y = x.lower(), y.lower()
                ret = (x > y) - (x < y) & 0xffffffffffffffff
            elif f in ('_CxxThrowException', '_purecall', 'abort', '_invalid_parameter_noinfo_noreturn', 'terminate', '__std_terminate', '?AtlThrowImpl@ATL@@YAXJ@Z') or f.startswith(('?_Xbad', '?_Xlength', '?_Xout', '?_Xinv')):
                self.why = 'throw'
                u.emu_stop()
            elif 'QEBA?AV?$CStringT' in f or 'QEAA?AV?$CStringT' in f:
                P(d, NIL + 24)
                ret = d
            elif '@YA?AV?$CStringT' in f:
                P(c, NIL + 24)
                ret = c
            elif f.startswith(('??0', '??4', '??Y')) or 'AEAV12@' in f or 'AAEAV01@' in f:
                ret = c
            elif f in MATH:
                x = struct.unpack('<d' if f in MATH64 else '<f', u.mem_read(0, 0) or R(UC_X86_REG_XMM0).to_bytes(16, 'little')[:8 if f in MATH64 else 4])[0]
                try:
                    y = MATH[f](x)
                except Exception:
                    y = 0.0
                u.reg_write(UC_X86_REG_XMM0, int.from_bytes(struct.pack('<d' if f in MATH64 else '<f', y).ljust(16, b'\0'), 'little'))
        except UcError as e:
            self.why = 'stub ' + f[:40]
            u.emu_stop()
        for r in (UC_X86_REG_R9, UC_X86_REG_R10, UC_X86_REG_R11):
            u.reg_write(r, 0)
        u.reg_write(UC_X86_REG_RAX, ret & 0xffffffffffffffff)

    def null(self, u, a, n, _):
        """a call through an empty function pointer or table answers 0"""
        sp = u.reg_read(UC_X86_REG_RSP)
        self.calls.append('null')
        u.reg_write(UC_X86_REG_RAX, 0)
        u.reg_write(UC_X86_REG_RSP, sp + 8)
        u.reg_write(UC_X86_REG_RIP, struct.unpack('<Q', u.mem_read(sp, 8))[0])

    def dirt(self, a, n):
        if n and a < BASE + self.size and a + n > BASE:
            for p in range(a & ~0xfff, a + n, 0x1000):
                self.dirty.add(p)

    def run(self, va, objs, regs):
        u = self.u
        for p in self.dirty:
            if BASE <= p < BASE + self.size:
                u.mem_write(p, bytes(self.img[p - BASE:p - BASE + 0x1000]))
        self.dirty.clear()
        for p in self.extra:
            u.mem_unmap(p, 0x1000)
        self.extra = []
        self.top, self.blocks, self.strs, self.calls, self.why, self.wild, self.raw = HEAP, [], {}, [], '', 0, {}
        u.mem_write(0, b'\0' * 0x10000)
        u.mem_write(STACK + STK - 0x8000, b'\0' * 0x8000)
        u.mem_write(GS + 0x2000, b'\0' * 0x1000)
        for a, b in objs:
            u.mem_write(a, b)
        sp = STACK + STK - 0x1008
        u.mem_write(sp, struct.pack('<Q', END))
        for r in range(UC_X86_REG_XMM0, UC_X86_REG_XMM0 + 16):
            u.reg_write(r, 0)
        for r in ALLR:
            u.reg_write(r, 0)
        u.reg_write(UC_X86_REG_RSP, sp)
        u.reg_write(UC_X86_REG_GS_BASE, GS)
        u.reg_write(UC_X86_REG_MXCSR, 0x1f80)
        for r, v in regs.items():
            u.reg_write(r, v)
        try:
            u.emu_start(va, END, count=400000)
        except UcError as e:
            self.why = self.why or 'fault %s at %x' % (e, u.reg_read(UC_X86_REG_RIP))
        if not self.why and u.reg_read(UC_X86_REG_RIP) != END:
            self.why = 'limit'
        return self.why


import math
MATH = {'sqrt': math.sqrt, 'sqrtf': math.sqrt, 'sin': math.sin, 'cos': math.cos, 'tan': math.tan, 'floor': math.floor, 'ceil': math.ceil, 'sinf': math.sin,
        'cosf': math.cos, 'tanf': math.tan, 'acosf': math.acos, 'asinf': math.asin, 'atanf': math.atan, 'ceilf': math.ceil, 'floorf': math.floor, 'exp': math.exp, 'log': math.log,
        'expf': math.exp, 'logf': math.log, 'log10': math.log10}
MATH64 = {k for k in MATH if not k.endswith('f')}
ALLR = [UC_X86_REG_RAX, UC_X86_REG_RBX, UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RSI, UC_X86_REG_RDI, UC_X86_REG_RBP, UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_R10,
        UC_X86_REG_R11, UC_X86_REG_R12, UC_X86_REG_R13, UC_X86_REG_R14, UC_X86_REG_R15]


def cls(s, q):
    if BASE <= q < BASE + s.size:
        return 'img'
    if q in s.strs or q == NIL + 24:
        return 'str'
    if HEAP <= q < HEAP + HSZ:
        return 'heap'
    return ''


def region(A, B, a, b, n, out, tag, depth=0):
    for s in (A, B):
        for q, w in s.raw.items():
            s.strs[q] = s.rs(q, w)
        s.raw = {}
    x, y = bytes(A.u.mem_read(a, n)), bytes(B.u.mem_read(b, n))
    if x == y:
        return
    i = 0
    while i < n:
        if x[i:i + 8] == y[i:i + 8]:
            i += 8
            continue
        qa, qb = (int.from_bytes(z[i:i + 8], 'little') for z in (x, y))
        ca, cb = cls(A, qa), cls(B, qb)
        if len(x[i:i + 8]) == 8 and ca and ca == cb:
            if ca == 'str':
                if A.strs.get(qa, b'') != B.strs.get(qb, b''):
                    out.append((tag, i, 'str', A.strs.get(qa, b'')[:40], B.strs.get(qb, b'')[:40]))
            elif ca == 'heap' and depth < 3:
                na, nb = (next((n2 for h, n2 in s.blocks if h == q), None) for s, q in ((A, qa), (B, qb)))
                if na != nb:
                    out.append((tag, i, 'block', na, nb))
                elif na:
                    region(A, B, qa, qb, na, out, tag + '+%x->' % i, depth + 1)
            elif ca == 'img':
                va, vb = VT[0].get(qa), VT[1].get(qb)
                if va and vb and not va & vb:
                    out.append((tag, i, 'ptr', min(va)[:70], min(vb)[:70]))
            i += 8
            continue
        for k in (i, i + 4):
            if x[k:k + 4] != y[k:k + 4]:
                if UNSET[0] and x[k:k + 4] == bytes([FILL]) * 4:
                    continue
                out.append((tag, k, 'val', x[k:k + 4][::-1].hex(), y[k:k + 4][::-1].hex()))
        i += 8


VT = ({}, {})
S = {}


def init(exe, mp, sym, unset):
    UNSET[0] = unset
    n = {k: mfcnames(k) for k in ('mfc140', 'mfc140u')}
    S['a'] = Side(gp.GEXE, n)
    S['b'] = Side(exe, n)
    VT[0].update(sym[0])
    VT[1].update(sym[1])


UNSET = [True]      # leave out what the image does not set at all and ours does


def setup(seed):
    """memory and registers for one run"""
    if seed == 0:
        o = bytes([FILL]) * OBJ
        g = b'\0' * 0x40000
        return [(THIS, o), (ARGS, g)], {UC_X86_REG_RCX: THIS, UC_X86_REG_RDX: ARGS, UC_X86_REG_R8: ARGS + 0x10000, UC_X86_REG_R9: ARGS + 0x20000}
    import random
    r = random.Random(seed)
    def blob(n, k):
        if k == 1:
            return b'\0' * n
        out = bytearray()
        for i in range(n // 8):
            t = r.random()
            if t < .35:
                q = 0
            elif t < .55:
                q = ARGS + 0x800 * r.randrange(1, 64)
            elif t < .85:
                q = r.randrange(0, 5) | r.randrange(0, 5) << 32
            else:
                q = int.from_bytes(struct.pack('<ff', r.choice((0., 1., 2.5, 100.)), r.choice((0., 1., -3., .5))), 'little')
            out += struct.pack('<Q', q)
        return bytes(out)
    regs = {UC_X86_REG_RCX: THIS, UC_X86_REG_RDX: ARGS, UC_X86_REG_R8: ARGS + 0x10000, UC_X86_REG_R9: ARGS + 0x20000}
    if seed == 3:
        regs.update({UC_X86_REG_RDX: 1, UC_X86_REG_R8: 2, UC_X86_REG_R9: 3})
    return [(THIS, blob(OBJ, seed)), (ARGS, blob(0x40000, seed))], regs


SET = {}


def one(job):
    va, ours, seeds = job
    A, B = S['a'], S['b']
    res = []
    for sd in seeds:
        if sd not in SET:
            SET[sd] = setup(sd)
        objs, regs = SET[sd]
        wa = A.run(va, objs, regs)
        wb = B.run(ours, objs, regs)
        out = []
        if (wa or wb) and wa.split()[:1] != wb.split()[:1]:
            out.append(('end', 0, 'end', wa or 'ok', wb or 'ok'))
        if not wa and not wb:
            region(A, B, THIS, THIS, OBJ, out, 'this')
            region(A, B, ARGS, ARGS, 0x40000, out, 'arg')
        res.append((sd, wa, wb, out, len(A.calls), len(B.calls), A.calls[-400:], B.calls[-400:]))
    return va, res


def main():
    p = argparse.ArgumentParser()
    p.add_argument('exe'), p.add_argument('map')
    p.add_argument('--state', default='near,miss'), p.add_argument('--all', action='store_true'), p.add_argument('--ctor', action='store_true')
    p.add_argument('--calls', type=int, default=0, help='show the last N calls of either side')
    p.add_argument('--unset', action='store_true', help='also show what only ours sets')
    p.add_argument('--seed', default=''), p.add_argument('-j', type=int, default=6), p.add_argument('-v', action='store_true'), p.add_argument('va', nargs='*')
    a = p.parse_args()
    names, at = {}, collections.defaultdict(set)
    for l in open(a.map, errors='replace'):
        m = re.match(r' [0-9a-f]{4}:[0-9a-f]{8} +(\S+) +([0-9a-f]{16}) ', l)
        if m:
            names.setdefault(m[1], int(m[2], 16))
            at[int(m[2], 16)].add(m[1])
    rows = [l.rstrip('\n').split('\t') for l in open(gp.PROGRESS + '/status.tsv') if l[0] != '#']
    img = collections.defaultdict(set)
    for r in rows:
        img[int(r[0], 16)].add(r[4])
    want = {int(v, 16) for v in a.va}
    st = set(a.state.split(','))
    seeds = [int(x) for x in a.seed.split(',')] if a.seed else ([1, 2, 3] if a.all else [0])
    jobs, info, gone = [], {}, 0
    for r in rows:
        va = int(r[0], 16)
        if want and va not in want or not want and (r[2] not in st or not a.all and not r[4].startswith('??0')):
            continue
        if r[4] not in names:
            gone += 1
            continue
        jobs.append((va, names[r[4]], seeds))
        info[va] = r
    n = collections.Counter()
    with ProcessPoolExecutor(a.j, initializer=init, initargs=(a.exe, a.map, (dict(img), dict(at)), not a.unset)) as ex:
        for va, res in ex.map(one, jobs, chunksize=max(1, min(16, len(jobs) // (4 * a.j) or 1))):
            r = info[va]
            bad = [x for x in res if x[3]]
            ran = any(not x[1] and not x[2] for x in res)
            n['differ' if bad else 'same' if ran else 'not run'] += 1
            if bad or a.v or want:
                print('%x\t%s\t%s\t%s' % (va, r[1], r[2], r[4]))
                for sd, wa, wb, out, ca, cb, la, lb in res:
                    if out or a.v or want:
                        print('   run %d: image %s, ours %s, calls %d/%d' % (sd, wa or 'ok', wb or 'ok', ca, cb))
                        if a.calls:
                            print('      image calls', *la[-a.calls:]), print('      our calls', *lb[-a.calls:])
                        for t in out[:200 if a.v else 14]:
                            print('      %s+%x %s image %s ours %s' % t)
    print(dict(n), 'without our address', gone)


if __name__ == '__main__':
    main()
