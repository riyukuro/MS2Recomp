"""Members a class does not have in GMS2: they are declared `static T m;   // not a member in GMS2` under MS2_GMS2, so the code that
uses them still compiles. For the mirror (uiids.py) this drops what the KMS member functions do with them and GMS2 therefore does not
do: constructor initializers, plain assignments, one-call statements (m.Clear();) and packet writes (out.WriteInt32(m);).
Anything else that names such a member needs its own MS2_GMS2 text."""
import json
import os
import re
import subprocess

import gpaths as gp

MARK = "// not a member in GMS2"
SAVE = os.path.join(gp.BUILD, "gone.json")
GONE = {}                                                          # class -> {member}
CLS = re.compile(r"^(\s*)(?:class|struct)\s+(?:__declspec\([^)]*\)\s+|MS2_\w+\s+)?(\w+)\b[^;]*$")


def scan():
    """fill GONE from the headers; {file: time} of the files to convert again because a class changed"""
    r = subprocess.run(["grep", "-rlF", MARK, os.path.join(gp.ROOT, "src", "ms2")], capture_output=True, text=True).stdout.split()
    GONE.clear()
    for p in r:
        L = open(p, encoding="latin1").read().split("\n")
        for i, ln in enumerate(L):
            if MARK not in ln: continue
            code = ln.split("//")[0]
            ind = len(ln) - len(ln.lstrip())
            j = next(j for j in range(i - 1, -1, -1) if (m := CLS.match(L[j].split("//")[0].rstrip())) and len(m[1]) < max(ind, 1))
            code = re.sub(r"<[^;]*>", "", code).split(";")[0]
            for x in re.findall(r"(\w+)\s*(?:\[[^\]]*\]\s*)*(?:=[^,]*)?(?:,|$)", code.strip()):
                GONE.setdefault(CLS.match(L[j].split("//")[0].rstrip())[2], set()).add(x)
    now = {k: sorted(v) for k, v in sorted(GONE.items())}
    try: old = json.load(open(SAVE))
    except OSError: old = {"gone": {}, "force": {}}
    ch = [k for k in set(now) | set(old["gone"]) if now.get(k) != old["gone"].get(k)]
    if ch:
        import time
        t = time.time_ns()
        f = subprocess.run(["grep", "-rlE", r"\b(%s)\b" % "|".join(ch), os.path.join(gp.ROOT, "src", "ms2")], capture_output=True, text=True).stdout.split()
        old = {"gone": now, "force": {**old["force"], **{x: t for x in f}}}
        json.dump(old, open(SAVE, "w"), indent=0)
    return old["force"]


def _mask(t):
    return re.sub(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"", lambda m: re.sub(r"[^\n]", " " if m[0][0] == "/" else "_", m[0]), t, flags=re.S)


def _close(t, i):
    d = 0
    for k in range(i, len(t)):
        if t[k] in "({": d += 1
        elif t[k] in ")}":
            d -= 1
            if not d: return k + 1
    return len(t)


def convert(text):
    if not GONE: return text
    hit = {c for c in re.findall(r"\b(\w+)\b(?=::~?\w+\(|\([^;{}]*\)\s*(?:noexcept\s*)?:)", text)} & GONE.keys()
    if not hit: return text
    m = _mask(text)
    cut = []
    for c in hit:
        ms = "|".join(sorted(GONE[c]))
        # constructor initializers
        for g in re.finditer(r"(?<![\w~])%s\(" % c, m):
            e = _close(m, g.end() - 1)
            h = re.compile(r"\s*(?:noexcept\s*)?:(?!:)").match(m, e)
            if not h: continue
            k, items = h.end(), []
            while True:
                n = re.compile(r"(?:\s|#[^\n]*\n)*([\w:]+(?:<[^(){};]*>)?)\s*(?=[({])").match(m, k)
                if not n: break
                e = _close(m, n.end())
                items.append((n.start(1), e, n[1]))
                s = re.compile(r"\s*,").match(m, e)
                if not s: break
                k = s.end()
            keep = [x for x in items if not re.fullmatch(ms, x[2])]
            if len(keep) == len(items): continue
            if not keep:
                cut.append((h.start() + m[h.start():h.end()].index(":"), items[-1][1]))
                continue
            for i, x in enumerate(items):
                if x in keep: continue
                if any(y in keep for y in items[:i]): cut.append((items[i - 1][1], x[1]))         # ", m(0)"
                else: cut.append((x[0], items[i + 1][0]))
        # statements of the member functions
        for g in re.finditer(r"^[^\s#/}][^;{}\n]*\b%s::~?[\w ]+\(" % c, m, re.M):
            e = _close(m, g.end() - 1)
            b = re.compile(r"[^;{]*\{").match(m, e)
            if not b: continue
            z = _close(m, b.end() - 1)
            for s in re.finditer(r"(?<=[;{}])(\s*)((?:this->)?\b(?:%s)(?:\.\w+\([^;{}]*\)|\s*=(?!=)\s*[^;{}]*);|\w+(?:\.|->)Write\w+\((?:\([\w ]+\))?(?:%s)\);)" % (ms, ms), m[:z]):
                if s.start() < b.end() - 1: continue
                q = re.match(r"(?:this->)?\w+\s*=\s*(?=(?:this->)?\w+\s*=(?!=))", s[2])
                cut.append((s.start(2), s.start(2) + len(q[0]) if q else s.end(2)))
    for a, b in sorted(set(cut), reverse=True):
        text = text[:a] + "\n".join(x if x.startswith("#") else "" for x in text[a:b].split("\n")) + text[b:]
    return text
