#!/usr/bin/env python3
"""The option values: KMS has one class BaseOption (an int), GMS2 has StatOption and SpecialOption (src/ms2/placeholder/options_gms2.h).

The mirror gets the GMS2 class for each `BaseOption`: SpecialOption where the statement, or else the first hint in the rest of the block,
is about a special ability, StatOption otherwise. Method names change with it. Files that define the classes are left alone.
"""
import os
import re

import gpaths as gp

DEFS = {"unit_140266860_sharedptredrecords.cpp", "commonstruct_3.cpp", "options_gms2.h", "options_gms2.cpp", "invokeeffectoption.h", "stat.cpp",
        "invokeeffectoption.cpp"}
WORD = re.compile(r"\bBaseOption\b")
SPECIAL = re.compile(r"special|secondary|sa_|optionsB|\bUnk_PacketOptionB\b|SAType", re.I)
STAT = re.compile(r"(?<!\bn)(?<!Special)(?:Stat(?!ic)|stats\b|optionsA|\bUnk_PacketOptionA\b|rimary|m_options\b|Normal)")
FIXED = {"FUN_140631600": "StatOption", "FUN_1405c0870": "StatOption", "FUN_1405c0a70": "SpecialOption", "FUN_1405c0c70": "StatOption", "FUN_1405c0e80": "SpecialOption",
         "FormatRandomOptionValue": "StatOption", "FormatRandomSpecialOptionValue": "SpecialOption"}
VAR = re.compile(r"MS2Ptr<(?:Stat|Special)Option>&?\s+(\w+)|(?:Stat|Special)Option\s*\*\s*(\w+)")


def kind(text, at, last, below=True):
    a = text.rfind("\n", 0, at) + 1; b = text.find("\n", at); b = len(text) if b < 0 else b
    line = re.sub(r"//.*", "", text[a:b])
    for f in FIXED:
        if f in line: return FIXED[f]
    if last and re.search(r"\breturn MS2Ptr<|^\s*spOption.AssignRaw\b|== \(BaseOption\*\)0", line): return last      # like the function or the variable
    m = re.search(r"= (\w+)\.GetValueAt\(", line)     # a value of a map: the map's declaration says it
    if m:
        d = re.findall(r"^.*[&>] ?%s\b.*$" % m[1], text[max(0, a - 4000):a], re.M)
        if d and SPECIAL.search(d[-1]): return "SpecialOption"
    # the nearest hint on the line, else the first one below in the block
    s, t = [min((abs(m.start() - (at - a)) for m in p.finditer(line)), default=None) for p in (SPECIAL, STAT)]
    if s is not None or t is not None: return "SpecialOption" if t is None or (s is not None and s < t) else "StatOption"
    if not below: return "StatOption"
    depth = 0
    for i in range(b, min(len(text), b + 1500)):
        c = text[i]
        if c == "{": depth += 1
        elif c == "}":
            depth -= 1
            if depth < 0: break
    s, t = SPECIAL.search(text, b, i), STAT.search(text, b, i)
    return "SpecialOption" if s and (not t or s.start() < t.start()) else "StatOption"


# the two name lookups give the row count of their table where the KMS ones give -1 and 0
NONE = re.compile(r"(\b(\w+) = [^;=]*\b(FindStatByName|FUN_14081d260)\([^;]*;\s*(?:\w+->\w+ = \d;\s*)?if \(\2 [!=]= )(-1|0)\)")


def convert(text, name):
    if "FindStatByName(" in text or "FUN_14081d260(" in text:
        text = NONE.sub(lambda m: m[1] + ("0x23)" if m[3][1] == "i" else "0xb4)"), text)
    if "BaseOption" not in text or name in DEFS or not WORD.search(text): return text
    if name == "itemenchantinfo.h":        # the class itself stays (KMS), the maps and members change
        a, b = text.index("class BaseOption {"), text.index("struct Unk_EnchantHistory")
        return text[:a] + '#include "ms2/placeholder/options_gms2.h"\n#line %d\n' % (text.count("\n", 0, a) + 1) + text[a:b] + convert(text[b:], "x.h")
    out, at, last = [], 0, None
    for m in WORD.finditer(text):
        if text[text.rfind("\n", 0, m.start()) + 1:m.start()].lstrip().startswith("//"): continue
        last = kind(text, m.start(), last, name.endswith(".cpp"))
        out += [text[at:m.start()], last]; at = m.end()
    text = "".join(out) + text[at:]
    # the option texts take the option itself
    text = re.sub(r"\b(FUN_140631600\([\w.]+, [\w.]+)\.get\(\)\)", r"\1)", text)
    text = re.sub(r"\b(FUN_140631830\([\w.]+, [\w.]+)->GetValue\(\), ", r"\1, ", text)
    names = {x or y for x, y in VAR.findall(text)}
    if not names: return text
    v = r"\b((?:%s)(?:\.get\(\))?|\w+\[nKey\]|entry\.second|it2?->second)->" % "|".join(sorted(names))
    text = re.sub(v + r"HasValue\(\)", r"\1->IsSet()", text)
    text = re.sub(v + r"(Read|Write)\((?:reinterpret_cast<Unk_Enchant\w+&>\((\w+)\)|(\w+))\)",
                  lambda m: "%s->%s((C%sStream&)(%s))" % (m[1], m[2], "Input" if m[2] == "Read" else "Output", m[3] or m[4]), text)
    text = re.sub(v + r"(Read|Write)\(\*reinterpret_cast<Unk_Enchant\w+\*>", lambda m: "%s->%s(*reinterpret_cast<C%sStream*>" % (m[1], m[2], "Input" if m[2] == "Read" else "Output"), text)
    text = re.sub(v + r"m_nIndex\b", r"\1->m_n18", text)
    for a, b in (("CopyFrom", "Assign"), ("FUN_140266dd0", "Accumulate")):
        text = re.sub(v + a + r"\(([\w>.-]+?)\.get\(\)\)", r"\1->%s(\2)" % b, text)
    return text
