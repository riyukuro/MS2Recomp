// Included first in every unit of the GMS2 build (gmatch.py, /FI). The KMS build never sees it.
//
// The GMS2 image was built with NDEBUG. The KMS sources spell some asserts out as `(void)((!!(cond)) || (_wassert(...), 0))`;
// an empty inline _wassert (dllimport, as the CRT declares it) makes those disappear the way `assert` does.
#pragma once
#ifndef MS2_GMS2_SKIP_MATRIX3_MUL_FORCE   // gms2/map/*unitdefs.tsv: the units where the image calls the product (it expands NiTransform's product there)
#define EE_MS2_MATRIX3_MUL_FORCE    // efd/Win32/Matrix3_Win32.inl: the image has the product of two matrices expanded in most units
#elif !defined(EE_MS2_MATRIX3_MUL_INLINE)   // a unitdefs row with `inline`: the image expands some calls of the unit and makes others
#define EE_MS2_MATRIX3_MUL_INLINE __declspec(noinline) inline   // a kept copy, as the image has it in these units
#endif
extern "C" __declspec(dllimport) __forceinline void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned) {}

#ifndef MS2_GMS2_NO_MFC   // the AS3 units see neither MFC nor windows.h (its GetObject macro renames their members)
#include "ms2_gms2_atlstr.h"
#include "ms2_gms2_accessors.h"   // not in the AS3 units either: its StringManager is not Scaleform's
#include "ms2_gms2_getters.h"
#include "ms2_gms2_small.h"
#include "ms2_gms2_item.h"

// The image has it inlined in the table units (43 units declare it, each for itself).
class TiXmlElement;
class Unk_XmlNode;
int XmlGetAttr(TiXmlElement*, const char*, CStringA&);
#ifndef MS2_GMS2_SKIP_Unk_ReadString
inline CString Unk_ReadString(Unk_XmlNode* pNode, const char* pszName, CString strDefault)
{
    CString str;
    if (XmlGetAttr((TiXmlElement*)(pNode), pszName, str) != 0)
        return strDefault;
    return str;
}
#endif
#endif

// CFileSystem::LoadXmlFile and FUN_14039f4b0 have no `warn` argument in this image. It is dropped from the text, not by an
// overload: a forwarding inline changes the order in which the caller sets up its arguments.
#define MS2_GMS2_X(x) x
#define MS2_GMS2_SEL(a, b, c, d, e, n, ...) n
#define MS2_GMS2_ARGS4(a, b, c, d) (a, b, c, d)
#define MS2_GMS2_NO_4TH(a, b, c, d, e) (a, b, c, e)
#define LoadXmlFile(...) LoadXmlFile MS2_GMS2_X(MS2_GMS2_X(MS2_GMS2_SEL(__VA_ARGS__, MS2_GMS2_NO_4TH, MS2_GMS2_ARGS4, 0))(__VA_ARGS__))
#define FUN_14039f4b0(a, b, c, d) FUN_14039f4b0(a, b, c)
