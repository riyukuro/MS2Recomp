#!/usr/bin/env python3
"""`MS2Ptr<T> p = f(); if (p.get()) {...}` as `if (MS2Ptr<T> p = f()) {...}` where the image shows it.

Both forms give the KMS bytes, so the sources have the first one. At /O2 they differ: a pointer that lives in the condition is not set
to 0 when it is released at the end. gms2/map/ifdecl.tsv: file, function (KMS address), number of the site in it. uiids.py calls convert().

    ifdecl.py --sites       list every place that could be written so
"""
import os, re, sys

import gpaths as gp

FILE = os.path.join(gp.MAP, "ifdecl.tsv")
SITE = re.compile(r"(?m)^([ \t]*)((?:const )?MS2Ptr<[^\n;={}()]*>) (\w+)(?: = ([^\n;]*)|\(([^\n;]*)\));([^\n]*)\n[ \t]*if \((?:\3(?:\.get\(\))?(?: != 0)?|\(bool\)\3|0 != \3)\)(?=\s)")
TAG = re.compile(r"(?m)^// @(?:gms )?0x([0-9a-f]+)")


def block(t, i):
    """end of the statement at i"""
    while t[i].isspace(): i += 1
    if t[i] != "{":
        n = 0
        while t[i] != ";" or n: n += (t[i] in "({") - (t[i] in ")}"); i += 1
        return i + 1
    n = 0
    while True:
        n += (t[i] == "{") - (t[i] == "}"); i += 1
        if not n: return i


def sites(t):
    """[(function, number, match, end)]"""
    tags = [(m.start(), m[1]) for m in TAG.finditer(t)]; out, n = [], {}
    for m in SITE.finditer(t):
        f = [a for s, a in tags if s < m.start()][-1:]
        if not f: continue
        e = block(t, m.end())
        n[f[0]] = n.get(f[0], -1) + 1
        nx = min([s for s, a in tags if s > m.start()], default=len(t))
        depth, j = 0, e                                                  # up to the end of the enclosing block the name must be free
        while j < nx and depth >= 0: depth += (t[j] == "{") - (t[j] == "}"); j += 1
        if re.search(r"\b%s\b" % m[3], t[e:j]) or re.match(r"\s*else\b", t[e:]): continue
        out.append((f[0], n[f[0]], m, e))
    return out


ROWS = {}
for _l in gp.lines("ifdecl.tsv"):
    _c = _l.rstrip("\n").split("\t"); ROWS.setdefault(_c[0], set()).add((_c[1], int(_c[2])))


def convert(text, unit):
    want = ROWS.get(unit) if "GMS2_IFDECL_ALL" not in os.environ else "all"
    if not want: return text
    for f, n, m, e in reversed(sites(text)):
        if want != "all" and (f, n) not in want: continue
        x = " = " + m[4] if m[4] is not None else "{%s}" % m[5]
        text = text[:m.start()] + "%sif (%s %s%s)%s\n" % (m[1], m[2], m[3], x, m[6]) + text[m.end():]
    return text


if __name__ == "__main__":
    for d, _, fs in os.walk(os.path.join(gp.ROOT, "src", "ms2")):
        for f in sorted(fs):
            if f.endswith(".cpp"):
                p = os.path.join(d, f)
                for a, n, m, e in sites(open(p, encoding="utf-8", errors="replace").read()): print("%s\t%s\t%d\t%s" % (f, a, n, m[2] + " " + m[3]))
