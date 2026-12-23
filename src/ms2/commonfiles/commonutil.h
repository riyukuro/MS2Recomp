// commonutil.h - PLACEHOLDER: declarations of commonfiles\commonutil.cpp helpers that other units call. NOT an original
// header. Include it instead of re-declaring these locally: a local by-value spelling changes the caller's argument
// passing (the callee would destroy a caller temp) and stops the call sites from matching.
#pragma once

#include <afx.h>

// Looks a key up in the localized string table; empty when the table is not up yet. The key is taken by const& (exe).
CStringW GetStringCommonByKey(const CStringW& strKey);         // @0x14028b8e0

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_GetStringCommonByKey
inline CStringW GetStringCommonByKey(const CStringW& strKey)
{
    if (TSingleton<CommonString>::GetInstance() == 0)
        return L"";
    return TSingleton<CommonString>::GetInstance()->GetWideByKey(strKey);
}
#endif
#endif  // MS2_GMS2
