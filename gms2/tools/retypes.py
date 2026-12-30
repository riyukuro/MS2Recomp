#!/usr/bin/env python3
"""Functions whose return type differs in GMS2 (gms2/map/retypes.tsv: KMS symbol, return code of the GMS2 one, why).

The callers show it: `test eax,eax` where ours has `test al,al`. The mirror of the sources gets the other type at every declaration
and definition; gmatch.py knows the function by both symbols. The code S marks a member function without an object (nothis.py finds them): the
declaration in the class gets `static`; the data such a function uses is made static in the header by hand. A code `+int name = value` adds
a last parameter to every declaration (`-bool` drops a last bool everywhere, calls included; `-only` drops the only parameter the same way; `value` makes a first parameter `const CString&` one by value) (the callers of ours give none, so the value stands for them) and to the definition.
"""
import os
import re

import gpaths as gp

FILE = os.path.join(gp.MAP, "retypes.tsv")
CPP = {"_J": "__int64", "_K": r"unsigned\s+__int64", "I": "unsigned", "_N": "bool", "E": r"unsigned\s+char", "H": "int", "G": "unsigned short", "X": "void"}
NAME = re.compile(r"\?(\w+)@(?:(\w+)@)?@(Y|[QIA]E[AB])A?(_[NJK]|[EHXI]|\?AV\?\$MS2Ptr@V\w+@@@@)")
MEMBER = re.compile(r"\?(\w+)@(\w+)@@([QIA]E[AB])A")
PTR = re.compile(r"(\?A|AEB)V\?\$MS2Ptr@V(\w+)@@@@")


def cpp(code):
    """(pattern of the KMS return type, text of the GMS2 one)"""
    m = PTR.fullmatch(code)
    return (r"(?:class\s+)?MS2Ptr<\s*(?:class\s+)?%s\s*>" % m[2], "const MS2Ptr<%s>&" % m[2]) if m else (CPP[code], CPP[code])



ROWS = [ln.rstrip("\n").split("\t") for ln in gp.lines("retypes.tsv")]
RULES, SYMBOL, STATIC, MORE, LESS, ONLY, VALUE = [], {}, [], [], [], [], []
MTYPE = {"int": "H", "bool": "_N", "__int64": "_J"}
DECL = re.compile(r"\?(\w+)@(?:(\w+)@(?:\w+@)*)?@")     # name, class; the namespaces around the class do not matter
for _s, _r, *_ in ROWS:
    if _r == "S":
        _m = MEMBER.match(_s)
        SYMBOL[_s] = _s[:_m.start(3)] + "S" + _s[_m.end(3):]
        STATIC.append((_m[1], _m[2]))
        continue
    if _r[0] == "+":
        SYMBOL[_s] = re.sub(r"X?(@?)Z$", lambda m: MTYPE[_r[1:].split()[0]] + "@Z", _s)
        MORE.append((*DECL.match(_s).groups(), _r[1:]))
        continue
    if _r == "-bool":
        SYMBOL[_s] = re.sub(r"_N@Z$", "@Z", _s)
        LESS.append(DECL.match(_s)[1])
        continue
    if _r == "-only":
        SYMBOL[_s] = re.sub(r"(?:_J|_N|H)@Z$", "XZ", _s)
        ONLY.append(DECL.match(_s)[1])
        continue
    if _r == "value":
        SYMBOL[_s] = _s.replace("AEBV?$CStringT", "V?$CStringT", 1)
        VALUE.append(DECL.match(_s)[1])
        continue
    _m = NAME.match(_s)
    SYMBOL[_s] = _s[:_m.start(4)] + _r + _s[_m.end(4):]
    RULES.append((_m[1], _m[2], cpp(_m[4])[0], cpp(_r)[1]))


def body(text, i):
    """end of the braces that open at i"""
    n = 0
    for m in re.compile(r"[{}]").finditer(text, i):
        n += 1 if m[0] == "{" else -1
        if n == 0: return m.end()
    return len(text)


def in_class(text, cl, edit):
    out, at = [], 0
    for m in re.finditer(r"\b(?:class|struct)\s+%s\b(?://[^\n]*|[^;{}()/])*\{" % cl, text):
        if m.start() < at: continue
        e = body(text, m.end() - 1)
        out += [text[at:m.start()], edit(text[m.start():e])]; at = e
    return "".join(out) + text[at:]


def primary(text, e):
    """start of the postfix expression that ends at e"""
    i = e
    while i > 0:
        c = text[i - 1]
        if text[i - 2:i] == "->": break
        if c in ")>":
            op, n = {")": "(", ">": "<"}[c], 0
            while i > 0:
                i -= 1
                n += (text[i] == c) - (text[i] == op)
                if n == 0: break
        elif c.isalnum() or c in "_:": i -= 1
        else: break
    return i


def direct(text):
    """`T::GetInstance()->F(` of a function without an object becomes `T::F(` (an unused object expression costs a copy of the result)"""
    out, end = [], len(text)
    for m in reversed(list(CALL.finditer(text))):
        i = primary(text, m.start()); g = INSTANCE.search(text[i:m.start()])
        if m.end() > end or not g: continue
        cl = OWNER.get((m[1], g[1])) or OWNER.get((m[1], BASE.get(g[1])))
        if not cl or cl not in text: continue
        out.append(text[m.end():end]); out.append(cl + "::" + m[1] + "("); end = i
    return text[:end] + "".join(reversed(out))


BASE = {"SkillDataTableCli": "SkillDataTable"}
OWNER = {(n, c): c for n, c in STATIC}
CALL = re.compile(r"->\s*(%s)\s*\(" % ("|".join(sorted({n for n, _ in STATIC})) or "-"))
INSTANCE = re.compile(r"\b(%s)\s*>?\s*::\s*GetInstance\s*\(\)" % ("|".join(sorted({c for _, c in STATIC})) or "-"))


def more(text, name, par):
    """one more parameter at the declarations and definitions of a function"""
    def edit(m):
        if '"' in m[3] or re.search(r"(?:^|,)\s*(?:-?\d\w*|true|false)\s*(?:,|$)", m[3]) or re.match(r"[\w:]*:\s", m[1]): return m[0]     # a call behind a label
        d = text[m.end():m.end() + 80].lstrip()
        p = par if d[:1] == ";" and not m[2] or not m[2] and d[:1] == "{" and not seen else par.split("=")[0].rstrip()
        seen.append(1)
        return m[1] + (m[3] + ", " + p if m[3].strip() else p) + ")"
    seen = []
    return re.sub(r"((?<![\w<.>])(?!return\b|else\b|new\b)(?:[\w:]+(?:<[^\n;(){}]*>)?)[&*]*\s+[&*]*(\w+::)?%s\s*\()([^()]*)\)(?=\s*[;{])" % name, edit, text)


LAST = re.compile(r",\s*(?:true|false|localOnly|bRecursive|1|(?:const )?bool(?: \w+)?(?: = \w+)?)\s*$")


def less(text, name, only=False):
    """the last parameter, a bool (or the only one), goes from every declaration, definition and call"""
    for m in reversed(list(re.finditer(r"\b%s\(" % name, text))):
        n, i = 1, m.end()
        while n: n += (text[i] == "(") - (text[i] == ")"); i += 1
        a = text[m.end():i - 1]; b = "" if only else LAST.sub("", a)
        if a != b: text = text[:m.end()] + b + text[i - 1:]
    return text


# the format wrapper without arguments stands in place in the image: a declaration gets the body (an ordinary inline function: the guild window calls it once)
PLAIN = re.compile(r"(?m)^(?:extern )?CStringW BlockFormat\(int(?: \w+)?\);")
PLAINBODY = ("namespace fmt { class ArgList; } CStringW FUN_14028dee0(int nId, const fmt::ArgList& args); inline CStringW BlockFormat(int nId) "
             "{ struct { unsigned __int64 types; const void* args; } a; a.types = 0; return FUN_14028dee0(nId, (const fmt::ArgList&)a); }")


def convert(text):
    if "BlockFormat" in text and not re.search(r"(?m)^CStringW BlockFormat\(int \w+\)\s*$", text): text = PLAIN.sub(PLAINBODY, text, count=1)
    for name, cl, par in MORE:
        if name not in text or cl and cl not in text: continue
        if cl:
            text = in_class(text, cl, lambda t: more(t, name, par))
            text = re.sub(r"(?m)^(\w[^\n;=()]*\b%s::%s\s*\()([^()]*)\)(?=\s*\{)" % (cl, name), lambda m: m[1] + (m[2] + ", " if m[2].strip() else "") + par.split("=")[0].rstrip() + ")", text)
        else: text = more(text, name, par)
    for name in LESS:
        if name in text: text = less(text, name)
    for name in ONLY:
        if name in text: text = less(text, name, True)
    for name in VALUE:
        if name in text: text = re.sub(r"\b(%s\s*\(\s*)const\s+(CString[AW]?)\s*&" % name, r"\1\2", text)
    for name, cl in STATIC:
        if name in text and cl in text:
            text = re.sub(r"(?m)^(MS2_REPLACE_METHOD\([^,\n]+, %s, %s,)" % (cl, name), r"// \1", text)      # KMS hook line: takes a member pointer
            text = in_class(text, cl, lambda t: re.sub(r"(?m)(^[ \t]*|(?<=[{;:]) )(?!static\b|return\b|public\b)((?:[\w:]+(?:<[^\n;(){}]*>)?[&*]*\s+)+[&*]*%s\s*\()" % name, r"\1static \2", t))
    if "GetInstance" in text: text = direct(text)
    for name, cl, old, new in RULES:
        if name not in text: continue
        text = re.sub(r"(?<![\w<])%s(\s+%s%s\s*\()" % (old, cl + r"\s*::\s*" if cl else "", name), lambda m: new + m[1], text)
        if not cl: continue
        text = in_class(text, cl, lambda t: re.sub(r"(?<![\w<])%s(\s+%s\s*\()" % (old, name), lambda x: new + x[1], t))
    return text
