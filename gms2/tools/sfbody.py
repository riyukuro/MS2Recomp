#!/usr/bin/env python3
"""Bodies the compiler could see in a Scaleform unit of the image (howto 112). The library was built from files that hold more classes than
the units of src/ms2/scaleform, so a unit of the image often knows that a called function (Value::DropRefs, say) keeps no address of its
arguments, and leaves values in registers over the call. The mirror of the unit gets the body, inline and never expanded.

Rows of gms2/map/unitbody*.tsv with `visible` whose unit and file lie in ms2/scaleform (unit, KMS address, file, visible, symbol). The
body is read from its own file, so there is one source; helpers of that file it names (static or inline functions, constants, types) come
along under names of their own; with `visible | declared` those with an address are only declared. The block stands behind the last include in front of the first
`namespace Scaleform`; with `visible | marker` behind the line `// MS2_GMS2_BODIES` of the unit (a body that needs one of its declarations).

Rows of gms2/map/forceinline*.tsv with a unit of ms2/scaleform: the function has no address in the image, every caller holds it. Its
definition in that unit is marked __forceinline.

    sfbody.py --show UNIT.cpp        the block of a unit
"""
import os
import re
import sys

import gpaths as gp
import noinline
import ubody

ROOT = os.path.join(gp.ROOT, "src", "ms2", "scaleform")
PLACE = "ms2/scaleform/"
_lines, _defs, _units = {}, {}, {}


def dedent(L):
    """the text of indented inner namespaces at column 0, as the rest reads only definitions that begin there"""
    out, st, depth = [], [], 0
    L = list(L)
    for i in range(len(L) - 1):                       # namespace X with its brace on the next line
        if re.match(r"\s*(?:namespace\s+\w*\s*\{\s*)*namespace\s+\w*\s*$", ubody.strip(L[i])) and L[i + 1].strip() == "{": L[i] = ubody.strip(L[i]).rstrip() + " {"; L[i + 1] = ""
    for x in L:
        c = ubody.strip(x)
        ns = re.match(r"\s*((?:namespace\s+\w*\s*\{\s*)+)", c)
        if st and st[-1][1] is None and c.strip() and not ns and x[:1] != "#" and not c.strip().startswith("}"): st[-1][1] = len(x) - len(x.lstrip(" "))
        elif st and st[-1][1] and depth == st[-1][0] + 1 and c.strip() and x[:1] != "#": st[-1][1] = min(st[-1][1], len(x) - len(x.lstrip(" ")))
        k = st[-1][1] or 0 if st else 0
        cm = x.lstrip(" ")
        if st and st[-1][1] is None and cm.startswith("//"): k = len(x) - len(cm)
        out.append(x[min(k, len(x) - len(cm)):])
        if ns:
            for _ in re.findall(r"namespace", ns[1]): st.append([depth, None]); depth += 1
            c = c[ns.end():]
        for ch in c:
            if ch == "{": depth += 1
            elif ch == "}":
                depth -= 1
                if st and st[-1][0] == depth: st.pop()
    return out


def lines(path):
    if path not in _lines:
        t = open(os.path.join(ubody.SRC, path), encoding="latin1").read()
        _lines[path] = dedent(ubody.gms(t).replace("\r", "").split("\n"))
    return _lines[path]


def statement(L, i):
    """the declaration or definition that begins in line i, without comments; None with a preprocessor line in it"""
    out, depth, seen = [], 0, False
    for x in L[i:i + 700]:
        c = ubody.strip(x)
        if x[:1] == "#": return None
        if not c.strip(): continue
        out.append(x); depth += c.count("{") - c.count("}"); seen = seen or "{" in c
        if not seen and ";" in c: break
        if seen and depth <= 0 and (";" in c or not data(out[0])): break
    return out


def data(first):
    """a type, a table or a constant ends with a semicolon behind its brace"""
    h = re.sub(r"\boperator\s*[^\w\s(]+", "operator_", first.split("(")[0])
    return bool(re.match(r"(static |const |typedef |extern )*(struct|class|enum|union)\b", first)) or "=" in h or "[" in h


def spaces(path, at):
    """the namespaces open in line at"""
    st, depth = [], 0
    for x in lines(path)[:at]:
        c = ubody.strip(x)
        m = re.match(r"\s*((?:namespace\s+\w*\s*\{\s*)+)", c)
        if m:
            for n in re.findall(r"namespace\s+(\w*)", m[1]): st.append((depth, n)); depth += 1
            c = c[m.end():]
        for ch in c:
            if ch == "{": depth += 1
            elif ch == "}":
                depth -= 1
                if st and st[-1][0] == depth: st.pop()
    return [n for _, n in st]


def helpers(path):
    """{name: lines} of what a file declares outside of classes"""
    if path in _defs: return _defs[path]
    d, L = {}, lines(path)
    types = {m[1] for m in (re.match(r"(?:struct|class)\s+(\w+)", x) for x in L) if m}
    for i, x in enumerate(L):
        if re.match(r"template\s*<\s*>", x):      # an own version of a function for a helper type: whoever needs the type needs it too
            t = " ".join(ubody.strip(y) for y in statement(L, i) or []); h = t.split("{")[0]
            if "{" in t and "(" in h:
                for n in set(re.findall(r"[A-Za-z_]\w*", h.split("(", 1)[1])) & types: d.setdefault(n, []).append(i)
            continue
        if not re.match(r"(?:static|inline|SF_FORCEINLINE|__forceinline|SF_INLINE|void|int|bool|float|double|extern|struct|class|const|enum|unsigned|typedef|[A-Z]\w*(?:::\w+)*[*&]*)\s", x): continue
        c = re.sub(r"__declspec\(\w+\) *", "", ubody.strip(x)); h = c.split("(")[0]
        if re.match(r"(typedef )?enum\b", x):
            m = re.search(r"\{(.*)\}", " ".join(ubody.strip(y) for y in statement(L, i) or []))
            for w in re.findall(r"(?:^|,)\s*(\w+)", m[1] if m else ""): d.setdefault(w, []).append(i)
        m2 = re.match(r"(?:struct|class|enum)\s+(\w+)\b(?!\s*::)", c)
        m = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*(?:\(|=|;|\{|$)", h + "(" if "(" in c else c)
        n = m2[1] if m2 else m and m[1]
        if n in ("extern", "static", "const", "if", "return"): continue
        if x.startswith("typedef") and ";" not in c and "{" not in c:      # a typedef over several lines: the name stands at its end
            m = re.search(r"(\w+)\s*;\s*$", " ".join(ubody.strip(y) for y in statement(L, i) or [])); n = m and m[1]
        if n and not re.search(r"::\s*~?%s\s*$" % n, h): d.setdefault(n, []).append(i)
    _defs[path] = d
    return d


def declared(path, i):
    """a function with an address of its own is only declared: the caller calls the real one"""
    L = lines(path)
    if not re.match(r"//\s*@0x", L[i - 1]) or re.match(r"(static|inline|template)\b", L[i]): return None
    t = "\n".join(statement(L, i) or [])
    h = ubody.strip(t.split("{")[0]) if "{" in t else ""
    return [h.rstrip() + ";"] if "(" in h and "=" not in h.split("(")[0] else None


def needs(path, body, own, got, real=False):
    for w in set(re.findall(r"(?<![\w.>:])(?:(?:Scaleform|GFx|AS3|TR)::)*([A-Za-z_]\w*)", "\n".join(ubody.strip(x) for x in body))):
        for i in helpers(path).get(w, ()) if w not in own else ():
            if i in got: continue
            L = lines(path); t = real and declared(path, i) or statement(L, i)
            if t and i and re.match(r"template\s*<[^>]*\w", L[i - 1]) and "{" not in L[i - 1] and ";" not in L[i - 1]: t = [L[i - 1]] + t
            got[i] = w, t
            if got[i][1]: needs(path, got[i][1], own, got, real)
    return got


_friends = None
def friends():
    """structs a class of the headers names as its friend: they keep their name, a renamed one has no access"""
    global _friends
    if _friends is None:
        _friends = set()
        for d in ("gfx/as3", "kernel"):
            d = os.path.join(ROOT, "include", d)
            for f in os.listdir(d) if os.path.isdir(d) else ():
                if f.endswith(".h"): _friends |= set(re.findall(r"^\s*friend\s+(?:struct|class)\s+(\w+)\s*;", open(os.path.join(d, f), encoding="latin1").read(), re.M))
    return _friends


def within(names, text):
    return "%s\n%s\n%s" % (" ".join("namespace %s {" % n for n in names), "\n".join(text), "}" * len(names))


def pinned(L, kms):
    """the line in front of a definition that has no tag, only a row `MS2-PIN: symbol address`"""
    m = next((m for m in (re.match(r"// MS2-PIN: \?(\?[014](?=\w))?(?:(\w+)@)?(\w+)@\S* 0x%s\b" % kms, x) for x in L) if m), None)
    if not m: return None
    cls = (m[2] or m[3]) if m[1] else m[3]; name = {"?0": cls, "?1": "~" + cls, "?4": r"operator\s*="}.get(m[1], m[2])
    if not name: return None
    hit = [i for i, x in enumerate(L) if re.match(r"[A-Za-z_].*\b%s::%s\s*\(" % (cls, name) if cls not in ("Scaleform", "GFx", "AS3") else r"[A-Za-z_].*\b%s\s*\(" % name, x) and "{" in "".join(statement(L, i) or [])]
    return hit[0] - 1 if len(hit) == 1 else None


def block(path, kms, real=False):
    L = lines(path)
    at = next((i for i, x in enumerate(L) if x.startswith("//") and "@0x" + kms in x[:60]), None)
    if at is None: at = pinned(L, kms)
    if at is None: return []
    at += 1
    while not ubody.strip(L[at]).strip(): at += 1
    b = statement(L, at)
    if not b or "{" not in "".join(b): return []
    pre = []
    if re.match(r"template\s*<\s*>", b[0]):      # an explicit specialisation
        while re.match(r"(?:template\s*<\s*>\s*)+$", b[0].strip()): pre.append(b[0]); b = b[1:]
        m = re.match(r"((?:template\s*<\s*>\s*)+)(.*)$", b[0], re.S)
        if m: pre.append(m[1]); b = [m[2]] + b[1:]
    elif "template" in b[0]: return []
    b = [re.sub(r"^((?:__declspec\(noinline\)|__forceinline|SF_FORCEINLINE|SF_INLINE|inline|static)\s+)*", "inline __declspec(noinline) ", b[0], count=1)] + b[1:]
    b0 = b[0]
    while re.search(r"<[^<>]*>", b0.split("(")[0] + "(" + b0.split("(", 1)[1].split("(")[0]) and "operator" not in b0:
        n0 = re.sub(r"<[^<>()]*>(?=[^()]*\()", "", b0)
        if n0 == b0: break
        b0 = n0
    keep, b[0] = b[0], b0
    own = {b[0].split("(")[1 if "declspec" in b[0].split("(")[0] else 0].split("::")[-1].split()[-1]} | {re.search(r"(operator\s*[^\w\s(]+|[\w~]+)\s*\(", b[0].replace("__declspec(noinline)", ""))[1]}
    b[0] = keep
    b = pre + b
    out, names = [], []
    for i, (w, t) in sorted(needs(path, b, own, {}, real).items()):
        if not t: continue
        if w not in names and w not in friends() and ("{" in "".join(map(ubody.strip, t)) or t[0].startswith("static")): names.append(w)
        out.append(within(spaces(path, i), t))
    return ["#define %s %s_%s" % (n, n, kms[-5:]) for n in names] + out + [within(spaces(path, at), b)] + ["#undef " + n for n in names]


def forced():
    d = {}
    for p in gp.parts("forceinline.tsv"):
        for ln in open(p) if os.path.exists(p) else ():
            c = ln.rstrip("\n").split("\t")
            if ln[0] != "#" and len(c) > 2 and "scaleform/" in c[2]: d.setdefault(os.path.basename(c[2]), set()).add(c[0])
    return d


FORCED = forced()


def force(text, name):
    """the text with its forced rows marked; the tag comment of a function is followed by its definition"""
    todo = set(FORCED.get(name, ()))
    def one(m):
        if m[1] not in todo: return m[0]
        todo.discard(m[1])
        return m[0] + "__forceinline "
    text = noinline.TAG.sub(one, text)
    for x in sorted(todo): print("sfbody: no definition of", x, "in", name, file=sys.stderr)
    return text


def rows(name):
    return visible(name) or FORCED.get(name, ())


def visible(name):
    return [r for r in ubody.ROWS.get(name, ()) if "visible" in r[2] and r[1].startswith(PLACE)]


MARK = re.compile(r"^// MS2_GMS2_BODIES\b[^\n]*\n", re.M)


def add(text, name):
    """the text of a unit with its block (latin1)"""
    text = force(text, name)
    R = visible(name)
    if not R: return text
    m = re.search(r"^namespace Scaleform\b", text, re.M)
    at = [x.end() for x in re.finditer(r"^#include[^\n]*\n", text[:m.start() if m else len(text)], re.M)]
    if not at: return text
    # behind an include that stands in a guard: behind the guard
    head = text[:at[-1]]; end = at[-1]
    for _ in range(len(re.findall(r"^#\s*if", head, re.M)) - len(re.findall(r"^#\s*endif", head, re.M))):
        end = re.compile(r"^#\s*endif[^\n]*\n", re.M).search(text, end).end()
    out, late = [], []
    for r in R:
        b = block(r[1], r[0], "declared" in r[2])
        if not b: print("sfbody: no body of", r[0], "for", name, file=sys.stderr)
        (late if "marker" in r[2] else out).extend(b)
    if late:                                              # bodies that need a declaration of the unit in front of them
        m = MARK.search(text)
        if not m: sys.exit("sfbody: no line // MS2_GMS2_BODIES in " + name)
        text = text[:m.end()] + "\n".join(late) + "\n#line %d\n" % (text[:m.end()].count("\n") + 1) + text[m.end():]
        if not out: return text
    return text[:end] + "\n".join(out) + "\n#line %d\n" % (text[:end].count("\n") + 1) + text[end:]


if __name__ == "__main__":
    n = os.path.basename(sys.argv[-1])
    for r in visible(n): print("\n".join(block(r[1], r[0], "declared" in r[2])))
