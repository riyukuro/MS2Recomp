#!/usr/bin/env python3
"""The source tree the GMS2 build compiles: src/ with the KMS window ids replaced by the GMS2 ones.

    uiids.py              refresh build-gms2/src and say how many files differ
    uiids.py --show FILE  the changed lines of one file

GMS2 has windows KMS does not have, so the ids from 0x4e5d on are higher there (gms2/map/uiids.tsv). The ids are plain numbers in
some 500 files, so src/ stays as it is and the build reads this mirror. idmaps.py does the same for string ids, feature ids, opcodes
and a few small enums, gone.py drops what is done with members GMS2 does not have. Text under MS2_GMS2 holds GMS2 ids already and is
not changed, except the inline blocks of mkinl.py (MS2_GMS2_SKIP_), which are copies of KMS text.
"""
import bisect
import os
import re
import sys

import gone
import getters
import noinline
import ifdecl
import itemfwd
import libbody
import retypes
import optypes
import viewslots
import gpaths as gp
import idmaps
import ubody
import sfbody

SRC = os.path.join(gp.ROOT, "src")
OUT = os.path.join(gp.BUILD, "src")
MAPF = os.path.join(gp.MAP, "uiids.tsv")
STEPS = sorted((int(c[0], 16), int(c[1])) for c in (ln.split("\t") for ln in open(MAPF) if ln[0] != "#"))
LO, HI = 0x4e5d, 0x4f97
HEX = re.compile(r"(?<![\w.])0x4[ef][0-9a-f]{2}(?!\w)")
DEC = re.compile(r"((?:\(eUIClassID\)|\breturn |\w(?:<\w+>)?\())(20[0-3]\d\d)(?!\w)")     # decimal: only where a window id stands
SKIP = re.compile(r"src/(?!ms2/)|src/ms2/(?:data|scaleform)/")
LINES = {"nxman.cpp": re.compile(r"\bcase 0x4e")}                                          # error codes
# `0xd /*GMS2 0xb*/`: one value that differs; the comment leaves the KMS build alone
SCOPE = re.compile(r"([;{}]) /\*GMS2 ([{}]+)\*/")       # `x; /*GMS2 {*/ ... y; /*GMS2 }*/`: an inner scope of the GMS2 text
VALUE = re.compile(r'(?:"[^"\n]*"|[\w.]+) /\*GMS2 (.*?)\*/')
STAMP = max(ubody.STAMP, os.stat(libbody.__file__).st_mtime_ns, os.stat(optypes.__file__).st_mtime_ns, os.stat(sfbody.__file__).st_mtime_ns, os.stat(itemfwd.__file__).st_mtime_ns, os.stat(itemfwd.FILE).st_mtime_ns, os.stat(ifdecl.__file__).st_mtime_ns, os.stat(ifdecl.FILE).st_mtime_ns if os.path.exists(ifdecl.FILE) else 0, os.stat(MAPF).st_mtime_ns, os.stat(__file__).st_mtime_ns, os.stat(gone.__file__).st_mtime_ns, os.stat(getters.__file__).st_mtime_ns, os.stat(retypes.__file__).st_mtime_ns, os.stat(retypes.FILE).st_mtime_ns, os.stat(viewslots.__file__).st_mtime_ns, os.stat(viewslots.FILE).st_mtime_ns, os.stat(noinline.__file__).st_mtime_ns, os.stat(noinline.FILE).st_mtime_ns, os.stat(getters.OUT).st_mtime_ns if os.path.exists(getters.OUT) else 0, *(os.stat(f).st_mtime_ns for f in idmaps.FILES + gp.parts("retypes.tsv") + gp.parts("ifdecl.tsv") + gp.parts("forceinline.tsv") if os.path.exists(f)))


def gms(v):
    return v + STEPS[bisect.bisect_right(STEPS, (v, 99)) - 1][1] if LO <= v <= HI else v


MODELKIND = {"0xd": "IsCap", "0x10": "IsGlove", "0x11": "IsShoes", "0x12": "IsMantle"}
# the KMS exe calls these through the import table or as functions; the GMS2 one is built with /Oi
IMPCALL = re.compile(r"\b__imp_([a-z]\w*)(?=\s*\()")
# the angle helpers of the KMS exe are the inline overloads for float of the C++ headers, out of line there; the GMS2 image expands them
TRIG = re.compile(r"(?<!float )(?<!void )(?<![\w:.>])(FUN_1409f2310|Cos|FUN_1409f25a0|Sin)(?=\()")
FUNPRAGMA = re.compile(r"#\s*pragma function\(")
KINDTEST = re.compile(r"->GetEquipSubtype\(\) ([!=])= (0xd|0x1[012])\b")


def modelkind(ln):
    """`X->GetEquipSubtype() == 0xd` asks the model data in the GMS2 image: `X->model.IsCap()`"""
    at = 0
    while True:
        m = KINDTEST.search(ln, at)
        if not m: return ln
        i, depth = m.start(), 0
        while i > 0:                                     # back over the receiver: names, ->, ., :: and closed brackets
            c = ln[i - 1]
            if c in ")]": depth += 1
            elif c in "([":
                if not depth: break
                depth -= 1
            elif not depth and not (c.isalnum() or c in "_:." or ln[i - 2:i] == "->" or ln[i - 1:i + 1] == "->"):
                if c == ">" and re.search(r"(?:reinterpret|static)_cast<[\w:]+ ?\*>$", ln[:i]): i = ln.rindex("<", 0, i)
                else: break
            i -= 1
        new = "%s((class CItemData*)(void*)(%s))->model.%s()" % ("!" if m[1] == "!" else "", ln[i:m.start()], MODELKIND[m[2]])
        ln = ln[:i] + new + ln[m.end():]; at = i + len(new)


NICAST = re.compile(r"static_cast<(?:const |struct )*Unk_NiPoint3(?: const)?&>\(")


def nipoint(text):
    """a point handed over as an engine point: the KMS placeholder converts in the cast, the engine class (GMS2) needs the constructor"""
    at, own = 0, set(re.findall(r"\bUnk_NiPoint3 (\w+)\(", text))
    while True:
        m = NICAST.search(text, at)
        if not m: return text
        i, depth = m.end(), 1
        while depth: depth += {"(": 1, ")": -1}.get(text[i], 0); i += 1
        x = text[m.end():i - 1]
        new = "static_cast<const NiPoint3&>(%s)" % (x if x in own else "NiPoint3(%s)" % nipoint(x))
        text = text[:m.start()] + new + text[i:]; at = m.start() + len(new)


# the branch of the lock macro that is never taken: the image's returns inside the lock have their own copy of the release each
LOCK = re.compile(r"(if \((?:Unk_(?:LockGuard|CriticalSectionLock) \w+ ?=|[^{};\n]*?\b[lg](?:ock|uard)\b)[^{};\n]*\)\s*)\{\s*\}(?=\s*(?:\\\s*)?else|\s*\n)")


def convert(text, name=""):
    """the GMS2 text of a file, with the bodies of helpers the unit only calls (ubody.py)"""
    out = LOCK.sub(r"\1{ __assume(0); }", libbody.expand(ubody.add(plain(text, name), name, plain)))
    return nipoint(out) if "Unk_NiPoint3" in out and name != "nipoint3.h" else out


def tokens(text): return SCOPE.sub(r"\1 \2", VALUE.sub(lambda m: m[1], text))


def plain(text, name=""):
    if name == "opcodes.h": return idmaps.opcodes(text)
    out, stack, no, kms = [], [], LINES.get(name), []
    for ln in text.split("\n"):
        s = ln.lstrip()
        if s.startswith("#"):
            if re.match(r"#\s*if", s):
                stack.append("kms" if "MS2_GMS2_SKIP_" in s or re.match(r"#\s*ifndef MS2_GMS2\b", s)
                             else "gms" if re.match(r"#\s*ifdef MS2_GMS2\b", s) else None)
            elif re.match(r"#\s*else", s) and stack and stack[-1] in ("kms", "gms"):
                stack[-1] = "kms" if stack[-1] == "gms" else "gms"
            elif re.match(r"#\s*endif", s) and stack: stack.pop()
        kms.append(next((x for x in reversed(stack) if x), "kms") == "kms")
        if FUNPRAGMA.match(s) and kms[-1]: ln = "//" + ln
        if not s.startswith("#") and kms[-1] and not (no and no.search(ln)):
            code, sl, rem = ln.partition("//")
            if "__imp_" in code: code = IMPCALL.sub(r"\1", code)
            if "Cos(" in code or "Sin(" in code or "FUN_1409f2" in code: code = TRIG.sub(lambda m: "cos" if m[1] in ("FUN_1409f2310", "Cos") else "sin", code)
            code = HEX.sub(lambda m: "0x%x" % gms(int(m[0], 16)), code)
            ln = modelkind(DEC.sub(lambda m: m[1] + str(gms(int(m[2]))), code)) + sl + rem
        out.append(ln)
    return tokens(late(spdecl(smartptr(optypes.convert(noinline.convert(ifdecl.convert(itemfwd.convert(viewslots.convert(retypes.convert(getters.convert(gone.convert(idmaps.convert("\n".join(out), kms.__getitem__))))), name), name)), name))), name))


SMART = re.compile(r"template ?<> (?:(bool|\w+ ?\*) ?)?efd::SmartPointer<(CubeMapInformationService|Unk_HwService)>::([^;()]*|operator ?\(\))\(([^;()]*)\)( ?const)?;")


def smartptr(text):
    """the smart pointers of the system services: only declared for the KMS build (called there), expanded everywhere in the GMS2 image;
    IBase: virtual AddRef +8, Release +0x10"""
    def f(m):
        ret, t, what, arg, const = m.groups()
        what = what.strip()
        if what == "SmartPointer" and "SmartPointer" not in arg: arg, body = t + "* p", "m_pObject = p; if (m_pObject) (*(void (***)(void*))m_pObject)[1](m_pObject);"
        elif what == "~SmartPointer": body = "if (m_pObject) (*(void (***)(void*))m_pObject)[2](m_pObject);"
        elif what in ("operator %s*" % t, "operator->"): body = "return m_pObject;"
        elif what in ("operator==", "operator!="): arg, body = t + "* p", "return m_pObject %s p;" % what[8:]
        else: return m[0]
        return "template <> inline %sefd::SmartPointer<%s>::%s(%s)%s { %s }" % (ret + " " if ret else "", t, what, arg, const or "", body)
    return SMART.sub(f, text) if "SmartPointer<" in text else text


CHILDDECL = re.compile(r"^(template ?<> ?MS2Ptr<\w+> AScript::(FUN_\w+)<(\w+)>\(const CString&[^\n;{]*\);)", re.M)
# units with a small view of the constants class: the getter has its body in the image as with the header
CONSTVIEW = "namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }"
CONSTBODY = ("namespace Common { class Constants { public: class Object { public: void Error(const char* msg); void* m_vfptr; bool m_defined; char m_pad[0x47]; }; "
             "template<class T> class Value : public Object { public: T m_value; T* Get() { if (!m_defined) Error(\"constants is not set\"); return &m_value; } }; }; }")
SPDECL = re.compile(r"^(?=[ \t]*template ?<> (?:[\w:]+(?:<[^\n;()]*?>)?(?: ?[*&])* )?((?:\w+::)*MS2Ptr<[^\n;()]*?>::[^\n;(]*)\([^\n;{]*\)(?: const)?;)", re.M)


def spdecl(text):
    """members of MS2Ptr<T> a unit only declares (a function of another unit in the KMS exe): the image has them expanded, from the class"""
    text = text.replace(CONSTVIEW, CONSTBODY)
    if "MS2Ptr<" not in text: return text
    # the same for the getters of children: a declared specialisation hides the visible body of the template
    text = CHILDDECL.sub(lambda m: m[0] if len(re.findall(r"\b%s ?<%s>\(" % (m[2], m[3]), text)) > 1 and re.search(r"^template ?<>\s[^;\n]*\b%s<%s>\([^;\n]*$" % (m[2], m[3]), text, re.M) else "//" + m[0], text)
    return SPDECL.sub(lambda m: "" if re.search(r"^template ?<>[^\n;]*%s\([^\n;]*$" % re.escape(m[1]), text, re.M) else "// ", text)


CAST = re.compile(r"^\s*template\s*<>\s*\w+\s*\*\s*(?:efd::)?DynamicCast<(\w+), (\w+)>\(\2 ?\* ?\w*\);", re.M)


# helpers the units declare for themselves: the LATE_ macro of their body is set when the text in front of the first function has the
# declaration (the body needs the types; a unit without them leaves it out, gmatch.py)
LATE = {"DetachFromParent": r"\bvoid DetachFromParent\(",
        "FindTalkCinematic": r"\bUITalkCinematic ?\* ?FindTalkCinematic\(int", "FindWebBrowser": r"\A(?![\s\S]*class UIWebBrowserBase \{)[\s\S]*?\bUIWebBrowser ?\* ?FindWebBrowser\(int",
        "FindGameMenuDialog": r"\bUIGameMenuDialog ?\* ?FindGameMenuDialog\(int", "GetDistance": r"\bfloat GetDistance\(Vector3",
        "GetPlanarDistance": r"\bfloat GetPlanarDistance\(Vector3",
        "FUN_140ae1c10": r"\bint FUN_140ae1c10\(\)", "GetStringByKey": r"\bCStringW GetStringByKey\(CStringW",
        "StringFormat": r"\bCStringW StringFormat\(const wchar_t ?\* ?\w*\);", "XmlWide": r"\bCStringW XmlWide\(const char",
        "COptimizer__FUN_1409f7ea0": r"\bint FUN_1409f7ea0\(\);", "NoticeMessage__dtor": r"\A(?![\s\S]*#ifndef MS2_GMS2\r?\nclass NoticeMessage\b)[\s\S]*?~NoticeMessage\(\);",
        "CKeyTable__FUN_140a700b0": r"\bint FUN_140a700b0\(\);", "CByteBuffer__Clear": r"\bclass CByteBuffer\b[^;]*\{[^}]*\bvoid Clear\(\);",
        "CameraMgr__FUN_140a38d90": r"\bvoid FUN_140a38d90\(Vector3 ?\w*\);", "CameraMgr__FUN_140a38d00": r"\bVector3 FUN_140a38d00\(\);",
        "CInteractObject__GetRow": r"\bMS2Ptr<CInteractObjectData> GetRow\(\);"}
# templates a unit only declares: the body is in the shared header
LATE.update({"wrap_FormatStringId": r"\btemplate ?<[^>]*> CStringW FormatStringId\(int", "wrap_BlockFormat": r"\btemplate ?<[^>]*> CStringW BlockFormat\(int",
             "wrap_FUN_14028dee0": r"\A(?![\s\S]*FMT_VARIADIC_W\(CStringW, FUN_14028dee0)[\s\S]*?\btemplate ?<[^>]*> CStringW FUN_14028dee0\(int",
             "wrap_FUN_14028dfa0": r"\A(?![\s\S]*FMT_VARIADIC_W\(CStringW, FUN_14028dfa0)[\s\S]*?\btemplate ?<[^>]*> CStringW FUN_14028dfa0\(CStringW",
             "wrap_StringFormat": r"\btemplate ?<[^>]*> CString\w? (?:StringFormat|Unk_SocketFormat)\(const"})
LATE.update({"UICashAttendDialog__FUN_140bc6d10": r"\bclass UICashAttendDialog\s*\{ public: template <class T> MS2Ptr<T> FUN_140bc6d10\(",
             "Unk_AttendTable__GetValue": r"\bclass Unk_AttendTable\b[^;}]*?\bint GetValue\(int", "GetSceneStateMulti": r"(?m)^(?:class )?CSceneStateMulti ?\* ?GetSceneStateMulti\(\);"})
LATE.update({"Unk_BreakDialog": r"\btemplate ?<[^>]*> ?T ?\* ?Unk_BreakDialog\(int ?\w*\);", "Unk_ASCreate": r"\bMS2Ptr<T> Unk_ASCreate\([^)]*\);",
             "FUN_1409b40c0": r"\bMS2Ptr<ASMovieClip> FUN_1409b40c0\([^)]*\);", "Unk_ArrayFind": r"\bint Unk_ArrayFind\([^)]*\);",
             "FUN_140763e10": r"\bCStringW FUN_140763e10\(int ?\w*\);", "FUN_140a0b1f0": r"\bvoid FUN_140a0b1f0\(const NiMatrix3 ?&",
             "Ceil": r"\bfloat Ceil\(float ?\w*\);", "Floor": r"\bfloat Floor\(float ?\w*\);",
             "FUN_141468360": r"\bUnk_MagicRidee ?\* ?FUN_141468360\("})
LATE.update({"UIDailyMissionDialog__GetScrollingList": r"\bclass UIDailyMissionDialog\b[^;}]*\bMS2Ptr<ASScrollingList> GetScrollingList\(",
             "UIDailyMissionDialog__GetButtonBar": r"\bclass UIDailyMissionDialog\b[^;}]*\bMS2Ptr<ASButtonBar> GetButtonBar\(",
             "UIGameRankingDialog__FUN_140e35bd0": r"\bclass UIGameRankingDialog\b[^;}]*\bMS2Ptr<ASTextInput> FUN_140e35bd0\(",
             "FUN_1401aa6a0": r"(?m)^CStringW FUN_1401aa6a0\(int ?\w*\);", "WideToUtf8": r"(?m)^CString WideToUtf8\(const wchar_t ?\* ?\w*\);",
             
             "GetDragSlotBag": r"(?m)^(?:class )?DragSlotBag ?\* ?GetDragSlotBag\(NotifyContext::BindData", "FUN_14074b070": r"(?m)^int FUN_14074b070\(CQuestData",
             "FUN_140b240b0": r"(?m)^(?:Delegate<[^;]*>|Unk_MsgBoxCallback) FUN_140b240b0\(\);", "Unk_McInstancing__IsHidden": r"\bclass Unk_McInstancing \{[^}]*\bIsHidden\(void\) const;",
             "Unk_RayCastInfo__ctor": r"\bstruct Unk_RayCastInfo\s*\{\s*Unk_RayCastInfo\(\);"})
LATE = {k: re.compile(v) for k, v in LATE.items()}
# functions declared in a header, or behind the first function of a unit: set where the unit uses the name (the wrong class or a missing
# type is a compile error in the block, and the unit leaves it out)
USED = ("COptimizer__FUN_1409f7ea0 CInteractObject__GetRow CByteBuffer__Clear CKeyTable__FUN_140a700b0 CameraMgr__FUN_140a38d90 "
        "UIDailyMissionDialog__GetScrollingList UIDailyMissionDialog__GetButtonBar Unk_AttendTable__GetValue "
        "DetachFromParent FindTalkCinematic FindGameMenuDialog GetDistance GetPlanarDistance FUN_140ae1c10 GetStringByKey StringFormat XmlWide "
        "FUN_1409b40c0 FUN_140a0b1f0 Ceil Floor WideToUtf8 FUN_140b240b0 GetSceneStateMulti").split()
USED = {k: re.compile(r"\b%s ?\(" % k.rpartition("__")[2]) for k in USED}


SPEC = re.compile(r"^template ?<> ?(?:inline )?([^\n;{]*?\bMS2Ptr<[^\n;{]*?>::[^\n;{(]*\([^\n;{)]*\)(?: const)?)(?=[^\n]*(?:\n\{|\{|\n:| :))", re.M)
EXTERN = re.compile(r"^(extern template [^\n;]*\b(?:MS2Ptr|Unk_BmPtr|Unk_PayloadPtr)<[^\n;]*;)", re.M)


def pointer(text, at):
    """units that use MS2Ptr<T> without ms2ptr_impl.h call every member (as the KMS exe does); the image has them expanded. The
    members a unit specialises further down are declared first. unitdefs.tsv: MS2_GMS2_SKIP_ms2ptr_impl for a unit without it"""
    if "MS2Ptr<" not in text or "ms2ptr_impl.h" in text: return []
    rest = "\n".join(text.split("\n")[at:])
    decl = ["template <> %s;" % " ".join(m.split()) for m in dict.fromkeys(SPEC.findall(rest))]
    return ["#ifndef MS2_GMS2_SKIP_ms2ptr_impl"] + decl + ['#include "ms2/placeholder/ms2ptr_impl.h"', "#endif"]


def late(text, name):
    """include ms2_gms2_late.h in front of the first function: outside of every block and brace, else behind the last include"""
    if not name.endswith(".cpp"): return text
    m = re.search(r"^// @(?:gms )?0x", text, re.M)
    if not m: return text
    lines, open_, at_if, brace, at = text[:m.start()].split("\n"), [], [], 0, 0      # open_: 1 = a block that may be left out
    macro, end = False, True      # macro: a further line of a #define; end: the code so far ends with a whole declaration
    for i, ln in enumerate(lines):
        if macro:
            macro = ln.rstrip()[-1:] == "\\"
            continue
        macro = ln[:1] == "#" and ln.rstrip()[-1:] == "\\"
        if re.match(r"#\s*if", ln):
            if end and not any(open_) and not brace and i > at: at = i      # the block around the first function stays behind it
            open_.append(not re.match(r"#\s*ifdef MS2_GMS2\s*$", ln))
            at_if.append(brace)
        elif re.match(r"#\s*el", ln) and open_: open_[-1], brace = True, at_if[-1]      # each branch counts from the same depth
        elif re.match(r"#\s*endif", ln) and open_: open_.pop(), at_if.pop()
        elif re.match(r"#\s*include", ln) and not any(open_): at = i + 1
        elif ln[:1] != "#":
            code = re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//.*', "", ln)
            brace += code.count("{") - code.count("}")
            if code.strip(): end = code.rstrip()[-1:] in ";}"
    if end and not any(open_) and not brace: at = len(lines) - 1
    lines = text.split("\n")
    cast = ["#define MS2_GMS2_LATE_DynamicCast__%s_%s" % m for m in sorted(set(CAST.findall(text)))]
    head = "\n".join(lines[:at])
    rest = "\n".join(lines[at:])
    now = [k for k, v in LATE.items() if v.search(head) or k in USED and USED[k].search(text) and not v.search(rest)]
    cast += ["#ifndef MS2_GMS2_LATE_%s\n#define MS2_GMS2_LATE_%s\n#endif" % (k, k) for k in now]
    cast = pointer(text, at) + cast
    lines = [EXTERN.sub(r"// \1", x) if x[:15] == "extern template" else x for x in lines]
    return "\n".join(lines[:at] + cast + ['#include "ms2_gms2_late.h"', "#line %d" % (at + 1)] + later(lines, at, rest, now))


def later(lines, at, rest, now):
    """the lines from at on. A helper declared behind the first function gets its body from another reading of the header in front of
    the next function, outside of every block and brace"""
    want = {k: at + rest[:m.end()].count("\n") for k, m in ((k, v.search(rest)) for k, v in LATE.items() if k not in now) if m}      # its line
    if not want: return lines[at:]
    out, open_, at_if, brace = [], [], [], 0
    for i, ln in enumerate(lines):
        if re.match(r"#\s*if", ln):
            open_.append(not re.match(r"#\s*ifdef MS2_GMS2\s*$", ln))
            at_if.append(brace)
        elif re.match(r"#\s*el", ln) and open_: open_[-1], brace = True, at_if[-1]      # each branch counts from the same depth
        elif re.match(r"#\s*endif", ln) and open_: open_.pop(), at_if.pop()
        elif ln[:1] != "#":
            if want and i >= at and not brace and not any(open_) and re.match(r"// @(?:gms )?0x", ln):
                ks = [k for k, v in want.items() if v < i]
                for k in ks:
                    del want[k]
                    out += ["#ifndef MS2_GMS2_LATE_%s" % k, "#define MS2_GMS2_LATE_%s" % k, "#endif"]
                if ks: out += ['#include "ms2_gms2_late.h"', "#line %d" % (i + 1)]
            code = re.sub(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//.*', "", ln)
            brace += code.count("{") - code.count("}")
        if i >= at: out.append(ln)
    return out


def mirror(p):
    """the file of the mirror for a file of src/"""
    return OUT + p[len(SRC):] if p.startswith(SRC + os.sep) else p


def original(p):
    import ms2paths      # not at the top: gmatch.py sets its variables first
    return SRC + p[len(OUT):] if ms2paths.under(p, OUT + os.sep) else p


def refresh():
    """bring the mirror up to date; the number of files whose text differs from src/"""
    import ms2paths
    n, seen, force = 0, set(), gone.scan()
    for d, ds, fs in os.walk(SRC):
        o = mirror(d + os.sep).rstrip(os.sep)
        os.makedirs(o, exist_ok=True)
        for f in [f for f in ds if ms2paths.is_link(os.path.join(d, f))]:           # third_party folders
            ds.remove(f)
            if not os.path.lexists(os.path.join(o, f)): ms2paths.link_dir(os.path.realpath(os.path.join(d, f)), os.path.join(o, f))
        for f in fs:
            p, q = os.path.join(d, f), os.path.join(o, f)
            if "." not in f and (to := ms2paths.git_link(p)):          # such a folder in a checkout without symlinks
                if not os.path.lexists(q): ms2paths.link_dir(to, q)
                continue
            seen.add(q)
            t = max(os.stat(p).st_mtime_ns, STAMP, force.get(p, 0), ubody.stamp(f))
            try:
                if os.stat(q).st_mtime_ns == t: continue
            except OSError: pass
            b = open(p, "rb").read()
            if not f.endswith((".cpp", ".h", ".inl")): c = b
            elif SKIP.match(os.path.relpath(p, gp.ROOT).replace(os.sep, "/")):       # no ids in there, but `x /*GMS2 y*/`
                text = b.decode("latin1"); c = tokens(sfbody.add(text, f) if sfbody.rows(f) else text).encode("latin1")
            else: c = convert(b.decode("latin1"), f).encode("latin1")
            n += b != c
            tmp = "%s.%d" % (q, os.getpid())
            with open(tmp, "wb") as h: h.write(c)
            os.utime(tmp, ns=(t, t))
            os.replace(tmp, q)
    for d, ds, fs in os.walk(OUT):
        ds[:] = [x for x in ds if not ms2paths.is_link(os.path.join(d, x))]          # nothing behind a link is ours to remove
        for f in fs:
            q = os.path.join(d, f)
            if q not in seen and not re.search(r"(\.\d+|~\d+\.cpp)$", f): os.remove(q)       # its source is gone
    return n


if __name__ == "__main__":
    if sys.argv[1:2] == ["--show"]:
        import difflib
        gone.scan()
        t = open(sys.argv[2], encoding="latin1").read()
        print("\n".join(x for x in difflib.unified_diff(t.split("\n"), convert(t, os.path.basename(sys.argv[2])).split("\n"), n=0, lineterm="") if x[0] in "+-"))
    else: print(refresh(), "files written with other ids")
