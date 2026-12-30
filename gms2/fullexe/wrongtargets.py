"""Does the count reject wrong evidence? engcount.py --wrong N leads one target of N exact functions to a wrong place, in the memory only, and
solves the names again. The code stays equal, so only the rules about the targets can find it. The wrong places are plausible ones:
  like   the target of the same operand in another function of the image with the same code
  next   a target that another function near it uses in an instruction of the same form (call or variable), 8 to 4000 bytes away
  any    the same from anywhere in the image
A place with the same code or the same text as the right one, or another slot of the same import, is no wrong place and is not taken. A row can still count as another function of
ours: equal functions that differ in one target (two loaders, two getters) become each other; that name is then the right one."""
import collections, os, random
import capstone


def operands(im, va):
    """[(offset of the four bytes, end of the instruction, form, target)]"""
    out = []
    b = im.read(va, im.fn[va][0])
    for a, n, m, o in capstone.Cs(3, 8).disasm_lite(b, va):
        end, k = a + n - va, None
        if m == "call" and n == 5 and o[:2] == "0x":
            k = end - 4
        elif "[rip" in o:
            k = next((x for x in range(end - 4, end - n, -1) if va + end + int.from_bytes(b[x:x + 4], "little", signed=True) in range(im.base, im.base + len(im.img))
                      and "0x%x]" % abs(int.from_bytes(b[x:x + 4], "little", signed=True)) in o), None)
        if k is not None:
            out.append((k, end, "call" if m == "call" else "var", va + end + int.from_bytes(b[k:k + 4], "little", signed=True)))
    return out


def alter(im, out, n):
    import engcount as ec
    rnd = random.Random(n)
    rows = [l.rstrip("\n").split("\t") for l in open(os.path.join(out, "count.tsv"))]
    ex = {int(r[0], 16): r for r in rows if r[4] == "exact"}
    vas = sorted(ex)
    ops = {va: operands(im, va) for va in rnd.sample(vas, min(len(vas), max(6 * n, 3000)))}
    # the ones the new witnesses confirmed are the interesting half
    new = [va for va in ops if ops[va] and " by " in ex[va][8]]; old = [va for va in ops if ops[va] and " by " not in ex[va][8]]
    pick = new[:n // 2] + old[:n - len(new[:n // 2])]
    code = collections.defaultdict(list)
    for va in vas:
        code[ex[va][5].split("|")[-1], im.fn[va][0]].append(va)
        code[im.fn[va][0]].append(va)
    taken = set(pick)                                      # a wrong place is one that some other function still uses
    alltargets = {f: sorted({t for va, o in ops.items() if va not in taken for _, _, g, t in o if g == f}) for f in ("call", "var")}
    img, done = bytearray(im.img), {}

    def same(a, b):
        x, y = (im.read(p, 64).split(b"\0")[0] for p in (a, b))
        if x == y and (x or im.read(a - 1, 1) != b"\0" and im.read(b - 1, 1) != b"\0"):
            return True                                    # the same text, or the end of one: an empty string
        a, b = (im.first.get(x, x) for x in (im.thunk(a), im.thunk(b)))       # an import with two slots
        return a == b or a in im.fn and b in im.fn and ec.same_code(im, a, b)

    def masked(va):
        b = bytearray(im.read(va, im.fn[va][0]))
        for k, e, f, t in ops.get(va) or operands(im, va):
            b[k:k + 4] = bytes(4)
        return bytes(b)
    for j, va in enumerate(pick):
        k, end, form, t = rnd.choice(ops[va])
        alls = alltargets[form]
        near = [x for x in alls if 8 <= abs(x - t) <= 4000]
        like = []
        for w in rnd.sample(code[im.fn[va][0]], min(60, len(code[im.fn[va][0]]))):
            if w not in taken and masked(w) == masked(va):
                like += [x for kk, _, _, x in operands(im, w) if kk == k and x != t]
        for how in (("like", "next", "any"), ("next", "any"), ("any",))[j % 3]:
            l = [x for x in rnd.sample(p, min(9, len(p))) if x != t and not same(x, t)] if (p := {"like": like, "next": near, "any": alls}[how]) else []
            if l:
                x = l[0]
                img[va - im.base + k:va - im.base + k + 4] = (x - va - end).to_bytes(4, "little", signed=True)
                done[va] = (how, form, t, x, ex[va][8].split(" by ")[-1] if " by " in ex[va][8] else "old rules", ex[va][5])
                break
    im.img = im.x.img = bytes(img) if isinstance(im.img, bytes) else img
    ec.same_code.cache_clear()
    print("wrong targets:", len(done), dict(collections.Counter(d[:2] for d in done.values())), flush=True)
    return done


def report(done, rows):
    n = collections.Counter((done[r[0]][0], done[r[0]][1], "rejected" if r[4] != "exact" else "COUNTS" if r[5] == done[r[0]][5] else "is another of our functions") for r in rows)
    for k, c in sorted(n.items()):
        print(*k, c, sep="\t")
    for r in rows:
        if r[4] == "exact":
            print("counts %x %d bytes, %s: right %x, wrong %x, confirmed before by %s, now %s, %s" % (r[0], r[1], done[r[0]][0], done[r[0]][2], done[r[0]][3], done[r[0]][4], r[8], r[5][-70:] if r[5] == done[r[0]][5] else "%s instead of %s" % (r[5][-70:], done[r[0]][5][-70:])))
    print("still counted:", sum(r[4] == "exact" for r in rows), "of", len(rows))
