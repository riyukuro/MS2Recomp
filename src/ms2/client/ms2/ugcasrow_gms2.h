// ugcasrow_gms2.h - the member setters of AScript as the UGC row functions of the global client have them: compiled
// into the caller. GMS2 only, the names are invented.
#pragma once
#ifdef MS2_GMS2

#include "ms2/placeholder/asobj.h"

struct UgcAsRow : public ASObj
{
    __forceinline void SetIntMemberHere(const char* szName, int n)
    {
        ASData data;
        data.AddInt(n);
        m_value.SetMember(szName, data.PopValue());
    }
    __forceinline void SetWStringMemberHere(const char* szName, CStringW str)
    {
        ASData data;
        data.AddWString(str);
        m_value.SetMember(szName, data.PopValue());
    }
};

#endif  // MS2_GMS2
