// ms2stdafx.h - PLACEHOLDER for the game's common (precompiled) header. NOT an original Nexon header.
// Conventions: docs/RECOVERY.md ("Placeholders").
//
// Holds what nearly every client unit evidently saw through its stdafx.h, as far as it changes code generation:
//   * MFC/ATL (CString = CStringT<char, StrTraitMFC_DLL<char>>, _MBCS + _AFXDLL from the build flags);
//   * a plain (non-dllimport) redeclaration of _stricmp: 2062 call sites in the exe call the linker's import thunk
//     0x14209b200 directly (`call rel32`), only 4 use `call [__imp__stricmp]`. A redeclaration without
//     __declspec(dllimport) after <string.h> reproduces the direct call (one before <string.h> is an error).
//     Units whose _stricmp calls go through the IAT must not include this header.
#pragma once

#include <afx.h>
#include <afxwin.h>

#include <string.h>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winconsistent-dllimport"
#else
#pragma warning(push)
#pragma warning(disable : 4273)  // inconsistent dll linkage: intended
#endif
extern "C" int __cdecl _stricmp(const char* _String1, const char* _String2);
#if defined(__clang__)
#pragma clang diagnostic pop
#else
#pragma warning(pop)
#endif

#ifdef MS2_GMS2
#define MS2_GMS2_LATE_STDAFX    // more bodies: ms2_gms2_late.h
#include <atlcoll.h>
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_FUN_140188f50
extern int DAT_1439f4840;
CString ToCString(const char* psz, int nCodePage);
inline inline CString FUN_140188f50(const char* psz, int nCodePage)
{
    int nCP = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
    return ToCString(psz, nCP);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1409f2310
float Cos(float f);
inline float FUN_1409f2310(float f) { return Cos(f); }
#endif
// The list reader with its body (a template in a header of the original): the image keeps the lists in registers across the calls.
#ifndef MS2_GMS2_SKIP_Unk_SplitImplA
template <class T> T Unk_TokenTo(const CString& strTok);     // a token as a value of the list
template <> inline CString Unk_TokenTo<CString>(const CString& strTok) { return strTok; }
inline void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep)
{
    int nPos = 0;
    CString strTok = str.Tokenize(pszSep, nPos);
    while (!strTok.IsEmpty())
    {
        pOut->Add(Unk_TokenTo<CString>(strTok));
        strTok = str.Tokenize(pszSep, nPos);
    }
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_SplitA
inline void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep);
inline inline void Unk_SplitA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep)
{
    Unk_SplitImplA(str, pOut, pszSep);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1409f25a0
float Sin(float f);
inline float FUN_1409f25a0(float f) { return Sin(f); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_14059d930
float Abs(float f);
inline float FUN_14059d930(float f) { return Abs(f); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_1409404f0
CStringW FUN_140719a00(__int64 nValue);
CStringW FUN_14083cb20(const CStringW& str);
inline CStringW FUN_1409404f0(__int64 nValue)
{
    return FUN_14083cb20(FUN_140719a00(nValue));
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140a38cd0
float FUN_14029d220(float f);
inline inline float FUN_140a38cd0(float f)
{
    return FUN_14029d220(f);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_141275260
CStringW GetStringCommon(int nId);
void ShowSystemNotice(const CStringW&, int, int);
inline void FUN_141275260(int nId, int a, int b)
{
    CStringW str = GetStringCommon(nId);
    if (str.GetLength() == 0)
        return;
    ShowSystemNotice(str, a, b);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140651390
extern CString DAT_143ab0258;   // localepath.cpp
inline CString FUN_140651390()
{
    return DAT_143ab0258;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_14016a730
extern int DAT_1439f4840;
inline inline CStringW FUN_14016a730(const char* psz, int nCodePage)
{
    try
    {
        int cp = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
        CStringW str = (const wchar_t*)CA2W(psz, cp);
        return str;
    }
    catch (
        ...)
    {
        (void)((!!(0)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\stringutil.h", 169), 0));
    }
    return CStringW(L"");
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_14112e110
inline unsigned FUN_14112e110(char* p) { return *reinterpret_cast<unsigned*>(p + 0x40); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_140d73bc0
CStringW GetStringCommon(int nId);
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
inline void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag)
{
    ShowMessageBox(GetStringCommon(nStrId), nType, p, tag);
}
#endif
#ifndef MS2_GMS2_SKIP_IntToUserData
inline inline void* IntToUserData(int n) { return (void*)(__int64)n; }
#endif
#ifndef MS2_GMS2_SKIP_IsShopTab
inline bool IsShopTab(int nId)
{
    if (nId >= 10 && nId <= 12)
        return true;
    return false;
}
#endif
bool IsNearlyEqual(float fA, float fB);
#ifndef MS2_GMS2_SKIP_IsNearlyEqual
float FUN_14029d220(float fValue);
inline bool IsNearlyEqual(float fA, float fB)
{
    if (FUN_14029d220(fA - fB) < 1e-06f)
        return true;
    return false;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140719190
inline CString FUN_140719190(int v) { CString s; s.Format("%d", v); return s; }
#endif
#ifndef MS2_GMS2_SKIP_ParseUInt
inline unsigned int ParseUInt(const CString& value) { return atoi(value); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_14016a600
extern int DAT_1439f4840;
inline inline CString FUN_14016a600(const wchar_t* psz, int nCodePage)
{
    try
    {
        int cp = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
        CString str = (const char*)CW2A(psz, cp);
        return str;
    }
    catch (
        ...)
    {
        (void)((!!(0)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\stringutil.h", 185), 0));
    }
    return CString("");
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_14109a9e0
inline int FUN_14109a9e0()
{
    return rand();
}
#endif
#ifndef MS2_GMS2_SKIP_ScaleValue
inline __int64 ScaleValue(__int64 nValue, float fRate)
{
    return (__int64)((double)nValue * (double)fRate + 0.000001);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140763e10
#define MS2_GMS2_HAVE_FUN_140763e10
CStringW FUN_140719630(int n);
CStringW FUN_14083cb20(const CStringW& str);
inline CStringW FUN_140763e10(int nValue)
{
    return FUN_14083cb20(FUN_140719630(nValue));
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_14028d260
inline __int64 FUN_14028d260(float fSeconds)
{
    return (__int64)(fSeconds * 1000.0f);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140390ea0
CString WideToUtf8(const wchar_t*);
inline CString FUN_140390ea0(const wchar_t* text, int)
{
    return WideToUtf8(text);
}
#endif
#ifndef MS2_GMS2_SKIP_GenerateUniqueId
extern long g_lUniqueSeq;
long Increment(long* plValue);
__int64 GetServerTime();
inline __int64 GenerateUniqueId()
{
    __int64 nId = 0;
    int nSeq = Increment(&g_lUniqueSeq);
    __int64 nTime = GetServerTime();
    nTime = nTime - 1000000000;
    CString strId;
    strId.Format("%09I64d%05d", nTime, nSeq % 100000);
    nId = _atoi64(strId);
    return nId;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1401d4330
extern int DAT_1439f4840;
CString FUN_14016a600(const wchar_t* psz, int nCodePage);
inline CString FUN_1401d4330(const wchar_t* psz, int nCodePage)
{
    int nUse = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
    return FUN_14016a600(psz, nUse);
}
#endif
#ifndef MS2_GMS2_SKIP_ToCString
inline CString ToCString(const char* psz, int)
{
    return CString(psz);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140ad02f0
inline int FUN_140ad02f0(int a, int b)
{
    return a < b ? a : b;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1411781e0
class NiFixedString;
namespace efd { class Point2; }
bool UpdateGlobalShaderConstantPoint2(const NiFixedString& name, const efd::Point2* data, int n);
inline void FUN_1411781e0(void* name, void* data, int n)
{
    UpdateGlobalShaderConstantPoint2(*(const NiFixedString*)name, (const efd::Point2*)data, n);
}
#endif
#ifndef MS2_GMS2_SKIP_UpdateGlobalShaderConstantPoint2
int FUN_140c902f0(const efd::Point2& k);
inline bool UpdateGlobalShaderConstantPoint2(const NiFixedString& kName, const efd::Point2* pk, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (!FUN_140c902f0(pk[i]))
            throw 13;
    }
    if (NiShaderFactory::UpdateGlobalShaderConstant(kName, n * sizeof(efd::Point2), pk))
        return true;
    return false;
}
#endif
#ifndef MS2_GMS2_SKIP_GetModelVariant
inline CString GetModelVariant(const CString& text, int* pOutIndex)
{
    int start = 0;
    CString token = text.Tokenize(".", start);
    if ((token == "")) {
        return CString("");
    }
    int idx = token.GetLength() - 2;
    CString tail = token.Mid(idx);
    if (tail.Find("_", 0) != -1) {
        tail.Trim("_");
        if (pOutIndex != 0) {
            *pOutIndex = idx + 1;
        }
        return CString(tail);
    }
    return CString("A");
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140d96630
inline unsigned int FUN_140d96630(NiAVObject* obj)
{
    return *(unsigned int*)((char*)obj + 0xe0);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_141224f30
inline float FUN_141224f30(float fY, float fX)
{
    return atan2(fY, fX);      // <cmath>'s float overload (0x140a4e660, one folded copy)
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1407181a0
inline int FUN_1407181a0(const CStringW& value) { return _wtoi(value); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_1411782c0
inline void* FUN_1411782c0(void* p, int n)
{
    return FUN_140c8f690(*(const efd::SmartPointer<class NiViewRenderClick>*)((char*)p + 0xb8 + (__int64)n * 8));
}
#endif
#ifndef MS2_GMS2_SKIP_LengthSquared
inline float LengthSquared(const Vector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1406c3660
inline int FUN_1406c3660(const ATL::CAtlArray<char>& a) { return (int)a.GetCount(); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_1406c3630
inline const unsigned char* FUN_1406c3630(const ATL::CAtlArray<char>& a)
{
    if (a.IsEmpty()) return 0;
    return (const unsigned char*)&a[0];
}
#endif
#ifndef MS2_GMS2_SKIP_ParseFloatW
inline float ParseFloatW(const CStringW& value) {return (float)_wtof(value);}
#endif
#endif  // MS2_GMS2
