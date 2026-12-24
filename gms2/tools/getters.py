#!/usr/bin/env python3
"""Static member functions that only return a global pointer, with their body in the class: gms2/include/ms2_gms2_getters.h.

accessors.py does this for free functions. A member can only get its body where the class is declared, and many units declare a small
view of the class for themselves. The mirror of the sources (uiids.py) therefore turns `static X* GetInstance();` into
`static X* GetInstance() MS2_GMS2_BODY_X__GetInstance;`, and the macro is the body, or nothing in a unit that defines the function.
A function qualifies when its KMS code is `mov rax,[global]; ret` and no GMS function is paired with it.

    getters.py --make
"""
import os
import re
import struct
import subprocess
import sys

import gpaths as gp

OUT = os.path.join(gp.ROOT, "gms2", "include", "ms2_gms2_getters.h")
SYM = re.compile(r"\?(\w+)@(\w+)@@SA(?:PEA[VU](1|\w+@)@|(_J))XZ$")


# one-line members of the sources' own view classes: (class, member with (), GMS2 body). R is the return type as declared there.
# A(n): the address this + n; V(n): the value at this + n. The offsets are the ones of the image at the call sites.
BODIES = [("CQuest", "GetQuestId()", "*(R*)(*(char**)((char*)this + 0x30) + 0x3c)"),
          ("CQuest", "GetState() const", "V(0x20)"),
          ("Unk_GameContext", "GetServiceManager()", "V(0x8)"),
          ("CGameOption", "GetEtc()", "A(0x160)"),
          ("CGameOption", "GetCameraOption()", "A(0x8)"),
          ("Unk_AeGameOption", "GetGraphicOption()", "A(0x6c)"),
          ("CameraMgr", "FUN_140a38d60()", "V(0x1c0)"),
          ("Unk_PatchTextOwner", "FUN_140a87690()", "A(0x8)"),
          ("Unk_ChaosSettings", "FUN_140e09150()", "A(0x18)"),
          ("Unk_BuddyOptions", "GetSettings()", "(R)*((char*)this + 0x140)"),
          ("CInteractObject", "GetRowId()", "V(0x48)"),
          ("CInteractObject", "GetPos()", "V(0x4c)"),
          ("Unk_McInstancing", "IsHidden() const", "V(0xd0)"),
          ("Unk_CubeKind", "FUN_140ef4dd0()", "V(0x540)")]
SPECIAL = re.compile(r"\?GetInstance@\?\$TSingleton@[VU](\w+)@@@@SAPEA[VU]\1@@XZ$")


def make():
    import gmatch as gm
    from objnames import BM
    ks, paired, exe, rows, special = gm.kms_symbols(), set(gm.pairs().values()), BM.Exe(gp.KEXE), [], set()
    for va, syms in sorted(ks.items()):
        b = None
        for m in filter(None, map(SYM.match, syms)):
            b = b or exe.read(va, 8)
            if va in paired or not b or b[:3] != b"\x48\x8b\x05" or b[7] != 0xC3: continue
            rows.append((m[2], m[1], "__int64" if m[4] else m[2] if m[3] == "1" else m[3][:-1], va + 7 + struct.unpack("<i", b[3:7])[0]))
        for m in filter(None, map(SPECIAL.match, syms)):
            b = b or exe.read(va, 8)
            if va not in paired and b and b[:3] == b"\x48\x8b\x05" and b[7] == 0xC3: special.add((m[1], va + 7 + struct.unpack("<i", b[3:7])[0]))
    decl = subprocess.run(["grep", "-rhoE", "--include=*.h", "--include=*.cpp", r"template *<> *\w+\* TSingleton<\w+>::GetInstance\(\);", os.path.join(gp.ROOT, "src", "ms2")],
                          capture_output=True, text=True).stdout
    decl += subprocess.run(["grep", "-rhoE", "--include=*.h", "--include=*.cpp", r"template *<> *(class|struct) TSingleton<(class )?\w+>", os.path.join(gp.ROOT, "src", "ms2")],
                           capture_output=True, text=True).stdout.replace("<class ", "<")
    special = sorted((c, g) for c, g in special if "TSingleton<%s>" % c in decl)
    rows = sorted(set(rows))
    with open(OUT, "w") as f:
        f.write("// Made by gms2/tools/getters.py; do not edit. Bodies of static member functions that only return a global pointer.\n#pragma once\n")
        for g in sorted({r[3] for r in rows} | {g for _, g in special}): f.write('extern "C" void* gms2_g_%x;\n' % g)
        for c, n, t, g in rows:
            ty = t if t == "__int64" else "class %s*" % t if not t.startswith("IDirect") else "struct %s*" % t
            f.write("#ifndef MS2_GMS2_SKIP_%s__%s\n#define MS2_GMS2_BODY_%s__%s { return (%s)gms2_g_%x; }   // %s\n#else\n#define MS2_GMS2_BODY_%s__%s\n#endif\n" % (
                c, n, c, n, ty, g, t, c, n))
        for c, g in special:
            f.write("#ifndef MS2_GMS2_SKIP_TSingleton_%s__GetInstance\n#define MS2_GMS2_INLINE_%s inline\n#define MS2_GMS2_SPECIAL_%s { return (class %s*)gms2_g_%x; }\n#else\n#define MS2_GMS2_INLINE_%s\n#define MS2_GMS2_SPECIAL_%s ;\n#endif\n" % (c, c, c, c, g, c, c))
        for c, n, b in BODIES:
            n = n.split("(")[0]
            b = re.sub(r"\bA\((\w+)\)", r"(R)((char*)this + \1)", re.sub(r"\bV\((\w+)\)", r"*(R*)((char*)this + \1)", b))
            f.write("#ifndef MS2_GMS2_SKIP_%s__%s\n#define MS2_GMS2_VIEW_%s__%s(R) { return %s; }\n#else\n#define MS2_GMS2_VIEW_%s__%s(R)\n#endif\n" % (c, n, c, n, b, c, n))
    print("%d getters, %d singletons, %d members of view classes" % (len(rows), len(special), len(BODIES)))


RULES = []
if os.path.exists(OUT):
    for c, n, t in re.findall(r"#define MS2_GMS2_BODY_(\w+?)__(\w+) \{.*// (\w+)$", open(OUT).read(), re.M):
        RULES.append((n + "()", re.compile(r"(\bstatic\s+(?:class\s+|struct\s+)?%s\s*%s%s\s*\(\s*\))(\s*;)" % (t, "" if t == "__int64" else r"\*\s*", n)),
                      r"\1 MS2_GMS2_BODY_%s__%s\2" % (c, n)))


SPEC = re.compile(r"template\s*<>\s*((?:class\s+)?(\w+)\s*\*\s*TSingleton<(?:class\s+)?\2>::GetInstance\(\))\s*;")
INCLASS = re.compile(r"(\bstatic\s+(?:class\s+|struct\s+)?(\w+)\s*\*\s*GetInstance\(\))\s*;")      # in a specialisation of the class TSingleton<X>
SPECCLASS = re.compile(r"template\s*<>\s*(?:class|struct)\s+TSingleton<(?:class\s+)?(\w+)>\s*\{")
SPECS = set(re.findall(r"define MS2_GMS2_SPECIAL_(\w+) \{", open(OUT).read())) if os.path.exists(OUT) else set()
VIEWS = {}
for _c, _n, _ in BODIES: VIEWS.setdefault(_c, []).append((_n.split("(")[0], re.compile(
    r"((?:\b(?:class|struct)\s+)?\b[\w:]+[\s*&]+)(%s\(\)%s)(\s*;)" % (_n.split("(")[0], r"\s*const" if _n.endswith("const") else ""))))
CLASS = re.compile(r"\b(?:class|struct)\s+(%s)\b[^;{}()]*\{" % "|".join(VIEWS))


def convert(text):
    from retypes import body
    for key, r, to in RULES:
        if key in text: text = r.sub(to, text)
    if "TSingleton<" in text:
        text = SPEC.sub(lambda m: "template<> MS2_GMS2_INLINE_%s %s MS2_GMS2_SPECIAL_%s" % (m[2], m[1], m[2]) if m[2] in SPECS else m[0], text)
        for m in reversed(list(SPECCLASS.finditer(text))):
            if m[1] not in SPECS: continue
            e = body(text, m.end() - 1); b = text[m.start():e]
            text = text[:m.start()] + INCLASS.sub(lambda x: "%s MS2_GMS2_SPECIAL_%s" % (x[1], x[2]) if x[2] == m[1] else x[0], b) + text[e:]
    out, at = [], 0
    for m in CLASS.finditer(text):
        if m.start() < at: continue
        e = body(text, m.end() - 1); b = text[m.start():e]
        for n, r in VIEWS[m[1]]:
            if n in b: b = r.sub(lambda x: "%s%s MS2_GMS2_VIEW_%s__%s(%s)%s" % (x[1], x[2], m[1], n, x[1].strip(), x[3]), b)
        out += [text[at:m.start()], b]; at = e
    return "".join(out) + text[at:]


if __name__ == "__main__":
    if "--make" in sys.argv: make()
