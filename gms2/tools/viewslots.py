#!/usr/bin/env python3
"""Local view classes of the sources (gms2/map/viewslots.tsv) that name virtual functions by position: the mirror gets the GMS2 positions.

A place without a KMS function is filled with a dummy, a function that is no longer virtual loses the word. The shifts are the ones of the
real classes (pcbase.h under MS2_GMS2) or of the call sites.
"""
import os
import re

import gpaths as gp
from retypes import body

FILE = os.path.join(gp.MAP, "viewslots.tsv")
GONE = {"PCBase": (60, 61, 62, 110)}
STEPS = {"PCBase": ((63, -3), (68, 1), (90, 2), (104, 3), (105, 1), (106, 3), (108, 7), (109, 5), (111, 5), (123, 6), (132, 10)),
         "Field": ((149, 11),), "Platform": ((55, 3),), "Scene": ((61, 4),), "SwfManager": ((3, 1),)}
FAMILY = {c: ln.split("\t")[0] for ln in open(FILE) if ln[0] != "#" for c in ln.split("\t")[1].split()} if os.path.exists(FILE) else {}
HEAD = re.compile(r"\b(?:class|struct)\s+(%s)\s*\{" % "|".join(sorted(FAMILY))) if FAMILY else None


def place(fam, n):
    d = 0
    for at, step in STEPS[fam]:
        if n >= at: d = step
    return n + d


def spans(b):
    """(start, end) of each `virtual ...;` or `virtual ... {...}` of the class text b"""
    t = re.sub(r"//[^\n]*|/\*.*?\*/", lambda m: re.sub(r"[^\n]", " ", m[0]), b, flags=re.S)
    out, at = [], 0
    for m in re.finditer(r"\bvirtual\b", t):
        if m.start() < at: continue
        e = re.compile(r"[;{]").search(t, m.end())
        at = e.end() if e[0] == ";" else body(t, e.start())
        out.append((m.start(), at))
    return out


def one(b, fam):
    sp = spans(b)
    if "MS2_GMS2" in b: return b
    live = sorted((place(fam, n), b[x:y]) for n, (x, y) in enumerate(sp) if n not in GONE.get(fam, ()))
    out, p, at, k = [], 0, 0, 0
    for n, (x, y) in enumerate(sp):
        out.append(b[p:x]); p = y
        if n in GONE.get(fam, ()): out.append(b[x:y].replace("virtual", "", 1)); continue
        pos, text = live[k]; k += 1
        while at < pos: out.append("virtual void gms_slot_%d(); " % at); at += 1
        out.append(text); at = pos + 1
    return "".join(out) + b[p:]


def macros(text):
    """The one-argument macros of a file that write virtual functions: {name: (parameter, body)}"""
    d = {m[1]: (m[2], m[3].replace("\\\n", " ")) for m in re.finditer(r"^[ \t]*#define (\w+)\((\w+)\)((?:[^\n]*\\\n)*[^\n]*)", text, re.M)}
    live = {n for n in d if "virtual" in d[n][1]}
    return {n: v for n, v in d.items() if n in live or any(re.search(r"\b%s\(" % x, v[1]) for x in live)}


def expand(b, mac):
    b = re.sub(r"^[ \t]*#(?:define|undef) (?:%s)\b(?:[^\n]*\\\n)*[^\n]*" % "|".join(mac), "", b, flags=re.M)
    use = re.compile(r"\b(%s)\((\w*)\)" % "|".join(mac))
    for _ in range(3):
        b = use.sub(lambda m: re.sub(r"##|\b%s\b" % mac[m[1]][0], lambda x: "" if x[0] == "##" else m[2], mac[m[1]][1]), b)
    return b


def convert(text):
    if not HEAD or "virtual" not in text: return text
    mac = macros(text)
    out, at = [], 0
    for m in HEAD.finditer(text):
        if m.start() < at: continue
        e = body(text, m.end() - 1)
        out += [text[at:m.start()], one(expand(text[m.start():e], mac) if mac else text[m.start():e], FAMILY[m[1]])]; at = e
    return "".join(out) + text[at:]
