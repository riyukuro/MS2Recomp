#!/usr/bin/env python3
"""Library members the image expands (or calls) where our unit does the opposite: the source names them, the build writes the body.

A line in a GMS2 block of a source file

    // MS2_GMS2_LIB forceinline ATL::CAtlMap<int, MS2Ptr<CPortal> >::RemoveNode
    // MS2_GMS2_LIB noinline    ATL::CAtlList<efd::SmartPointer<GameObject> >::AddTail/1

becomes, in the mirror only, an explicit specialisation whose text is read from the installed header. `/N` picks the overload with N
parameters, `/N:_Ptr` the one of them that has a parameter with that name, `/&&` and `/const&` the one with that reference, `/const_iterator` the one whose only parameter has that type,
`/mutable` the one-parameter member that is not const, `/copy` the copy constructor or assignment. Text of the libraries never goes into src/ or gms2/: it is licensed. The body is written on the marker's own line, so line
numbers stay. Order matters as for any specialisation: a member another one calls comes first, all of them before the first use.

    libbody.py 'forceinline ATL::CAtlMap<int, int>::RemoveNode'      show the text (do not save it into the repository)
"""
import functools
import os
import re
import sys

import gpaths as gp

VC = os.path.join(gp.MAIN, "third_party", "msvc", "VC", "Tools", "MSVC", "14.16.27023")
HEADERS = [os.path.join(VC, *p.split("/")) for p in ("atlmfc/include/atlcoll.h", "include/xtree", "include/vector", "include/list", "include/map", "include/xstring")]
MARK = re.compile(r"^([ \t]*)//[ \t]*MS2_GMS2_LIB[ \t]+(forceinline|noinline)[ \t]+(.+?)::(~?\w+|operator\[\])(?:/(\w+|&&|const&)(?::(\w+))?)?[ \t]*(\r?)$", re.M)
HOW = {"forceinline": "__forceinline", "noinline": "inline __declspec(noinline)"}
TRAITS = {"KTraits": "K", "VTraits": "V", "ETraits": "E"}


@functools.lru_cache(None)
def text(path):
    t = open(path, encoding="latin1").read()
    t = re.sub(r"/\*.*?\*/", " ", t, flags=re.S)
    return re.sub(r"//[^\n]*", "", t)


def plainer(code):
    """a body without its preprocessor lines: warnings, and the debug checks of `#if` blocks that a release build leaves out"""
    if re.search(r"^[ \t]*#[ \t]*(?!pragma warning|if|endif)", code, re.M): raise SystemExit("libbody: an unknown preprocessor line")
    code = re.sub(r"^[ \t]*#[ \t]*if[^\n]*\n.*?^[ \t]*#[ \t]*endif[^\n]*$", "", code, flags=re.S | re.M)
    return re.sub(r"^[ \t]*#[ \t]*pragma[^\n]*$", "", code, flags=re.M)


def split(args):
    """the arguments of a template or parameter list, cut at the commas of the top level"""
    out, depth, cur = [], 0, ""
    for ch in args:
        depth += (ch in "<([") - (ch in ">)]")
        if ch == "," and depth == 0: out.append(cur.strip()); cur = ""
        else: cur += ch
    return out + [cur.strip()] if cur.strip() else out


def close(t, at, a, b):
    """the position behind the bracket that closes the one at `at`"""
    n = 0
    for i in range(at, len(t)):
        n += (t[i] == a) - (t[i] == b)
        if n == 0: return i + 1
    raise SystemExit("libbody: no closing " + b)


def members(cls, name):
    """(template parameters, return type, parameters, qualifiers, body) of each definition of a member"""
    for h in HEADERS:
        t = text(h)
        for m in re.finditer(r"template\s*<([^<>]*)>\s*([^;{}]*?)\b%s\s*<\s*[\w\s,]*>\s*::\s*%s\s*\(" % (re.escape(cls), re.escape(name)), t):
            e = close(t, m.end() - 1, "(", ")")
            b = re.compile(r"[\w\s()]*\{").match(t, e)
            if not b: continue
            yield m[1], m[2], t[m.end():e - 1], t[e:b.end() - 1], t[b.end() - 1:close(t, b.end() - 1, "{", "}")]
        for c in re.finditer(r"template\s*<((?:[^<>]|<(?:[^<>]|<[^<>]*>)*>)*)>\s*class\s+%s\b(?!\s*<)[^;{]*\{" % re.escape(cls), t):
            end = close(t, c.end() - 1, "{", "}")
            for m in re.compile(r"(?<=[;{}:])\s*([^;{}():]*(?:::[^;{}():]*)*)(?<![\w~])%s\s*\(" % re.escape(name)).finditer(t, c.end() - 1, end):
                e = close(t, m.end() - 1, "(", ")")
                b = re.compile(r"[\w\s()]*(?::(?!:)[^;{}]*)?\{" if name == cls else r"[\w\s()]*\{").match(t, e)    # a constructor with its member list
                if b: yield c[1], m[1], t[m.end():e - 1], t[e:b.end() - 1], t[b.end() - 1:close(t, b.end() - 1, "{", "}")]


def fits(par, qual, want):
    """the overload with this many parameters, with one parameter of this type, with this kind of reference, or the one-parameter member that is not const"""
    if want is None: return True
    if want == "copy": return len(split(par)) == 1 and "&&" not in par and re.match(r"\s*const\b.*\b_Right\b", par) is not None
    if want == "mutable": return len(split(par)) == 1 and not re.search(r"\bconst\b", qual)
    if want.isdigit(): return len(split(par)) == int(want)
    if want.isidentifier(): return len(split(par)) == 1 and par.split()[0] == want
    return ("&&" in par) == (want == "&&")


def body(how, cls, name, count=None, word=None):
    i = cls.index("<")
    short, args = cls[:i].split("::")[-1].strip(), split(cls[i + 1:cls.rindex(">")])
    found = [d for d in members(short, name) if fits(d[2], d[3], count) and (word is None or re.search(r"\b%s\b" % word, d[2]))]
    if len(found) != 1: raise SystemExit("libbody: %d definitions of %s::%s, name the number of parameters or one of them" % (len(found), cls, name))
    params, ret, par, qual, code = found[0]
    names = [p.split("=")[0].split()[-1] for p in split(params)]
    val = dict(zip(names, args))
    for n in names:
        if n not in val: val[n] = "ATL::CElementTraits<%s >" % val[TRAITS[n]]
    full = "%s<%s >" % (cls[:i], ", ".join(val[n] for n in names))

    def put(s):
        s = re.sub(r"\b%s\s*<\s*%s\s*>" % (re.escape(short), r"\s*,\s*".join(names)), "\0", s)
        return re.sub(r"\b(?:%s)\b" % "|".join(names), lambda m: val[m[0]], s).replace("\0", full)

    ret = re.sub(r"^[ \t]*#[^\n]*$", "", ret, flags=re.M)    # a preprocessor line before the member
    ret = re.sub(r"\b%s\b(?!\s*<)" % re.escape(short), "\0", ret).replace("\0", full)
    ret = re.sub(r"\b(?:inline|typename|_CRTIMP|public|private|protected)\b", " ", put(ret))
    tail = ""
    if re.search(r"\b(?:(?:const_)?iterator|mapped_type|size_type)\b", ret):   # a type of the class: looked up there only behind the name
        ret, tail = "auto", " -> " + ret.strip()
    out = "template<> %s %s %s::%s(%s)%s%s%s" % (HOW[how], ret, full, name, put(par), qual, tail, put(plainer(code)))
    return " ".join(out.split())


def expand(t):
    if "MS2_GMS2_LIB" not in t: return t
    return MARK.sub(lambda m: m[1] + body(m[2], m[3].strip(), m[4], m[5], m[6]) + m[7], t)


if __name__ == "__main__":
    for a in sys.argv[1:]: print(expand("// MS2_GMS2_LIB " + a))
