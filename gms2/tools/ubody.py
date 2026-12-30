#!/usr/bin/env python3
"""Helpers which the GMS2 compiler expanded everywhere (the image has no function for them, or no call to it) and src/ms2 defines in
another unit: the mirror of the unit gets their body (uiids.py).

gms2/map/unitbody*.tsv: unit, KMS address of the helper, file that defines it, declarations its body needs (separated by ` | `), symbol.
The body is read from that file, so there is one source. `visible` among the declarations: the function is called in the image, the body
is only for the compiler to see (inline, not expanded; for functions which are inline or templates in src/). It stands in front of the first function of the unit, or of the first one
behind the declaration of the helper. `part:N` among the declarations: only part N of a unit compiled in parts (unitparts.py) gets the
body; the source of the unit has to name MS2_GMS2_PART. Rows of *-auto-unitbody.tsv were chosen by a program: their bodies get line numbers of their
own, so the build can see which of them the unit cannot take and leaves it out (gmatch.py).

gms2/map/relcopy.tsv: unit, class the unit does not know in the image (placeholder/ms2ptr_impl.h): the lines behind its last function.
"""
import os
import re

import gpaths as gp

FILE = os.path.join(gp.MAP, "unitbody.tsv")
RELCOPY = os.path.join(gp.MAP, "relcopy.tsv")
SRC = os.path.join(gp.ROOT, "src")
PARTS = [p for p in [FILE] + [x for x in gp.parts("unitbody.tsv") if x != FILE] if os.path.exists(p)]
AUTO, LINES = "-auto-unitbody.tsv", 8000000      # the body of row n of a unit starts at line LINES + 1000 * n
TAGLINE = re.compile(r"// @(?:gms )?0x")
_texts = {}


def table():
    d = {}
    for p in PARTS:
        for ln in open(p, encoding="utf-8"):
            if ln[0] == "#": continue
            u, k, f, extra, s = ln.rstrip("\n").split("\t")
            d.setdefault(u, []).append((k, f, [x for x in extra.split(" | ") if x], s, os.path.basename(p).endswith(AUTO)))
    for u, rows in d.items():      # a row written by hand wins over the program's row of the same helper
        hand = {r[3] for r in rows if not r[4]}
        d[u] = [r for r in rows if not r[4] or r[3] not in hand]
    return d


ROWS = table()
STAMP = max([0] + [os.stat(p).st_mtime_ns for p in PARTS] + [os.stat(__file__).st_mtime_ns])


def unknown():
    d = {}
    if os.path.exists(RELCOPY):
        for ln in open(RELCOPY):
            if ln[0] != "#": d.setdefault(os.path.basename(ln.split("\t")[0]), []).append(ln.rstrip("\n").split("\t")[1])
    return d


UNKNOWN = unknown()


def stamp(name):
    """the newest of the files the bodies of a unit come from"""
    return max([os.stat(RELCOPY).st_mtime_ns if name in UNKNOWN else 0] + [os.stat(os.path.join(SRC, f)).st_mtime_ns for f in {r[1] for r in ROWS.get(name, ())} if os.path.exists(os.path.join(SRC, f))])


def strip(ln):
    return re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//.*', "", ln)


def gms(text):
    """the text with the parts of the KMS build left out"""
    out, stack = [], []
    for ln in text.split("\n"):
        m = re.match(r"#\s*(if\w*|else|elif|endif)\b\s*(\w*)", ln)
        if m:
            d, w = m[1], m[2]
            if d[:2] == "if": stack.append((d == "ifndef") if w == "MS2_GMS2" else None)
            elif d == "else" and stack and stack[-1] is not None: stack[-1] = not stack[-1]
            elif d == "endif" and stack: x = stack.pop(); out.append("" if x is not None else ln); continue
            if stack and stack[-1] is not None: out.append(""); continue
        out.append("" if any(stack) else ln)
    return "\n".join(out)


def seen(b):
    """the body as one the compiler sees but does not expand: it learns that the function keeps no address of its arguments"""
    return b and [b[0].replace("__forceinline ", "inline __declspec(noinline) ", 1)] + b[1:]


def body(path, kms, convert):
    """the lines of the definition behind `// @0x<kms>` in a file of src/, or None"""
    if path not in _texts:
        p = os.path.join(SRC, path)
        _texts[path] = gms(convert(open(p, encoding="latin1").read(), os.path.basename(p))).replace("\r", "").split("\n")
    L = _texts[path]
    for at, x in enumerate(L):      # the tag may stand above a declaration too
        if x.startswith("//") and "@0x" + kms in x[:60]:
            r = body_at(L, at)
            if r: return r
    return None


def body_at(L, at):
    """the definition behind the tag at line at, or None"""
    out, depth, seen = [], 0, False
    for x in L[at + 1:at + 90]:
        c = strip(x)
        if not out and not c.strip(): continue
        if x[:1] == "#" or "MS2-PIN" in x: return None
        if not c.strip(): continue
        if re.match(r"\s*//", x): continue
        out.append(x); depth += c.count("{") - c.count("}"); seen = seen or "{" in c
        if not seen and ";" in c: return None
        if seen and depth <= 0: break
    else: return None
    h = re.sub(r"^(template\s*<[^>]*>\s*)?((?:__declspec\(noinline\)|__forceinline|inline|static)\s+)*", lambda m: (m[1] or "") + "__forceinline ", out[0], count=1)
    return [h] + out[1:]


def name_of(sym):
    """the last name of the symbol as the source writes it"""
    m = re.match(r"\?\?([01])(\w+)@", sym)
    if m: return ("~" if m[1] == "1" else "") + m[2]
    m = re.match(r"\?(?:\?\$)?(\w+)@", sym)
    return m[1] if m else None


def tops(lines, at):
    """indices of the function tags outside of every block and brace from at on"""
    out, open_, brace = [], 0, 0
    for i, ln in enumerate(lines):
        if re.match(r"#\s*if", ln): open_ += not re.match(r"#\s*ifdef MS2_GMS2\s*$", ln)
        elif re.match(r"#\s*endif", ln): open_ = max(0, open_ - 1)
        elif ln[:1] != "#":
            if i >= at and not brace and not open_ and TAGLINE.match(ln): out.append(i)
            c = strip(ln); brace += c.count("{") - c.count("}")
    return out


def place(text, rows, get):
    """the text with a block for every row; get(row) gives its lines"""
    lines = text.split("\n")
    at = next((i for i, x in enumerate(lines) if x == '#include "ms2_gms2_late.h"'), None)
    if at is None or not re.match(r"#line ", lines[at + 1]): return text
    front, later, top = [], {}, None
    head = "\n".join(lines[:at])
    for k, r in enumerate(rows):
        b = get(r)
        if not b: continue
        n = name_of(r[3]); use = front
        if n and not re.search(r"(?<![\w.>])%s\s*(?:<[^;(]*>)?\(" % re.escape(n), head):
            d = next((i for i in range(at, len(lines)) if n + "(" in lines[i] and len(lines[i]) < 400 and re.match(r"(?!\s*(?:return|else)\b)[^;=(\"]*(?<![\w.>~])%s\s*\([^;{]*\)[^;{]*;" % re.escape(n), lines[i]) and not re.match(r"\s*\w+\(", lines[i]) ), None)
            if d is not None:
                if top is None: top = tops(lines, at)
                w = next((i for i in top if i > d), None)
                if w is not None: use = later.setdefault(w, [])
        part = next((x[5:] for x in r[2] if x.startswith("part:")), None)
        use += ["#ifndef MS2_GMS2_UB_" + r[0] if part is None else "#if !defined(MS2_GMS2_UB_%s) && MS2_GMS2_PART == %s" % (r[0], part)] + ["#line %d" % (LINES + 1000 * k)] * r[4] + [x for x in r[2] if not x.startswith("part:")] + b + ["#endif"]
    out, no = [], 0
    for i, ln in enumerate(lines):
        m = re.match(r"#line (\d+)", ln)
        if i == at + 1: out += front
        if i in later: out += later[i] + ["#line %d" % (no + 1)]
        out.append(ln); no = int(m[1]) - 1 if m else no + 1
    return "\n".join(out)


def at_line(name, n):
    """the switch that leaves out the body an error line belongs to"""
    rows = ROWS.get(name, ()); k = (n - LINES) // 1000
    return "MS2_GMS2_UB_" + rows[k][0] if 0 <= k < len(rows) else None


def add(text, name, convert):
    rows = ROWS.get(name)
    if rows:
        text = place(text, [(r[0], r[1], [x for x in r[2] if x != "visible"]) + r[3:] for r in rows],
                     lambda r: (seen if (r[0], r[1], r[3]) in {(q[0], q[1], q[3]) for q in rows if "visible" in q[2]} else list)(body(r[1], r[0], convert) or []))
    if name in UNKNOWN:
        text += "\n#ifdef MS2_GMS2_UNKNOWN_CLASS\n%s#endif\n" % "".join("MS2_GMS2_UNKNOWN_CLASS(%s)\n" % t for t in UNKNOWN[name])
    return text
