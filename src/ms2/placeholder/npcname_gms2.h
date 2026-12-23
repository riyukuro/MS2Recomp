// The display name of an npc as an inline, for the units in which the global client expands it. Global build only.
#pragma once

#ifdef MS2_GMS2
#include "ms2/placeholder/cstringtable.h"

// "<title> <name>", or the name alone when the npc has no title (string tables 0x13 and 2).
inline CStringW FUN_1401aa6a0(int nNpcId)
{
    CStringW strTitle = TSingleton<CStringTable>::s_instance->FUN_141811980(0x13, nNpcId);
    CStringW strName = TSingleton<CStringTable>::s_instance->FUN_141811980(2, nNpcId);
    if (strTitle.GetLength() != 0)
    {
        CStringW str;
        str.Format(L"%s %s", (const wchar_t*)strTitle, (const wchar_t*)strName);
        return str;
    }
    return strName;
}
#endif  // MS2_GMS2
