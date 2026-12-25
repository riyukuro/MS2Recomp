#!/usr/bin/env python3
"""Classes that are allocated with another size than they are deleted with, in a linked exe.
    newdel.py EXE MAP
The engine's allocator takes the pool from the size given at delete time: a class two units see with different sizes ends in a pool that
does not have the block. The size at `new` is the constant before the call of operator new whose result goes to a constructor; the size at
delete the constant in the class's deleting destructor.
A class that only its derived classes allocate, an array or a counted block shows up too: read the rows."""
import bisect, collections, re, sys
import capstone, pefile

exe, mp = sys.argv[1:3]
pe = pefile.PE(exe, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
by, VT = collections.defaultdict(list), set()
for l in open(mp, errors="replace"):
    m = re.match(r"\s*[0-9a-f]{4}:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{16}) f ", l)
    if m:
        by[int(m[2], 16)].append(m[1])
    elif "??_7" in l:
        VT.add(int(l.split()[2], 16))
order = sorted(by)
NEW = {a for a, n in by.items() if any(x.startswith("??2") or x.startswith("??_U") for x in n)}
DEL = {a for a, n in by.items() if any(x.startswith("??3") for x in n)}
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
img = pe.get_memory_mapped_image()


def cls(n):
    m = re.match(r"\?\?(?:_G|_E|0|1)((?:\?\$)?.+?@@)", n)
    return m and m[1]


news, dels = collections.defaultdict(lambda: collections.defaultdict(list)), collections.defaultdict(set)
for i, a in enumerate(order):
    end = order[i + 1] if i + 1 < len(order) else a + 0x1000
    code = img[a - base:min(end, a + 0x20000) - base]
    if b"\xe8" not in code:
        continue
    gone = [n for n in by[a] if n.startswith(("??_G", "??_E"))]
    last, size, left, this, open_ = {}, None, 0, {"rcx"}, None
    for x in md.disasm(bytes(code), a):
        o = x.op_str
        m = re.match(r"(ecx|edx), (0x[0-9a-f]+|\d+)$", o)
        if x.mnemonic == "mov" and m:
            last[m[1]] = int(m[2], 0)
        elif re.match(r"[re]?(cx|dx)\b", o) and x.mnemonic not in ("test", "cmp"):
            last.pop("ecx" if "cx" in o[:3] else "edx", None)
        m = re.match(r"(r\w+), (r\w+)$", o)
        if gone and x.mnemonic == "mov" and m:             # the registers that hold `this`
            (this.add if m[2] in this else this.discard)(m[1])
        elif gone and x.mnemonic in ("lea", "mov", "add", "pop", "xor") and "," in o:
            this.discard(o.split(",")[0])
        if open_ and x.mnemonic == "lea" and "rip" in o:    # a vtable of a derived class goes in after the constructor
            m = re.search(r"rip ([+-]) (0x[0-9a-f]+)", o)
            if m and x.address + x.size + (1 if m[1] == "+" else -1) * int(m[2], 16) in VT:
                news[open_[0]][open_[1]].remove(a)
                open_ = None
        elif open_ and x.mnemonic in ("call", "ret"):
            open_ = None
        if x.mnemonic in ("call", "jmp") and o.startswith("0x"):
            t = int(o, 16)
            if t in DEL and gone and "edx" in last and "rcx" in this:
                for n in gone:
                    dels[cls(n)].add(last["edx"])
            if x.mnemonic == "call":
                if t in NEW:
                    size, left = last.get("ecx"), 40
                elif size is not None:
                    for n in by.get(t, ()):
                        if n.startswith("??0") and cls(n):
                            news[cls(n)][size].append(a)
                            open_ = (cls(n), size)
                    size = None
                last.clear()
                this -= {"rcx", "rdx", "rax", "r8", "r9", "r10", "r11"}
        if size is not None:
            left -= 1
            if not left:
                size = None
news = {c: {s: v for s, v in d.items() if v} for c, d in news.items()}
news = {c: d for c, d in news.items() if d}
both = bad = 0
for c in sorted(news, key=str):
    if c in dels:
        both += 1
        if set(news[c]) != dels[c]:
            bad += 1
            print("%s\tnew %s\tdelete %s" % (c, " ".join("%x (%s)" % (s, by[v[0]][0][:80]) for s, v in sorted(news[c].items())),
                                             " ".join("%x" % s for s in sorted(dels[c]))))
print("%d classes with both sizes, %d differ (new only %d, delete only %d)" % (both, bad, len(set(news) - set(dels)), len(set(dels) - set(news))))
