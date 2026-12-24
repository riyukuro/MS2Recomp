// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The first two functions after the item-enchant code, static
// members of CItemDefaultData (RTTI name; its own file follows at 0x140583fa0): the range check of a default-table index
// and the lookup of the default value 2 in the table of that index.
// MS2-UNIT: unit_140583f00
// MS2-RANGE: 0x140583f00-0x140583fa0 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "ms2/ms2recover.h"

#ifndef MS2_GMS2
// The key of a default table (name invented; the enum value 2 is looked up).
enum Unk_ItemDefaultKind { kItemDefaultKind2 = 2 };

// Members used here only; the class is recovered with ?\itemdefaultdata.cpp.
class CItemDefaultData
{
public:
    static int FUN_140583f00(int nTable);           // default value of kind 2 in the table, 0 if the index is out of range
    static int IsValidTableIndex(int nTable);           // 1 if nTable is 0 or 1
    static void CheckInit();                        // message box "<class> is not initialized" until the tables are loaded
    static ATL::CAtlMap<Unk_ItemDefaultKind, int> ms_aMaps[2];      // 0x143aafa40, 0x48 bytes each
};
#else   // MS2_GMS2
#include "ms2/commonfiles/itemdefaultdata.h"
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
// @gms 0x14035d0f0 ?GetBaseFace@CItemDefaultData@@SAHH@Z
int CItemDefaultData::GetBaseFace(int nGender)
{
    if (IsValidTableIndex(nGender) == 0)
        return 0;
    int nValue = 0;
    ms_aMaps[nGender].Lookup("FA", nValue);
    return nValue;
}
#endif  // MS2_GMS2

// @0x140583f00
int CItemDefaultData::FUN_140583f00(int nTable)
{
    CheckInit();
    if (IsValidTableIndex(nTable) == 0) {
        return 0;
    }
    int nValue = 0;
#ifndef MS2_GMS2
    Unk_ItemDefaultKind eKind = kItemDefaultKind2;
    ms_aMaps[nTable].Lookup(eKind, nValue);
#else   // MS2_GMS2
    ms_aMaps[nTable].Lookup("SK", nValue);
#endif  // !MS2_GMS2
    return nValue;
}

#ifdef MS2_GMS2
// True where the base skin of a gender has no item id (the item id given is not looked at in the image).
// @gms 0x14035d270 ?IsBaseSkin@CItemDefaultData@@SAHH@Z
int CItemDefaultData::IsBaseSkin(int nItemId)
{
    for (int i = 0; i < 2; i++)
    {
        int nValue;
        if (ms_aMaps[i].Lookup("SK", nValue) && nValue == 0)
            return 1;
    }
    return 0;
}

// @gms 0x14035d330 ?IsBaseItem@CItemDefaultData@@SAHHAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
int CItemDefaultData::IsBaseItem(int nGender, const CString& strSlot, int nItemId)
{
    if (nGender == 2)
        nGender = 0;
    if (IsValidTableIndex(nGender) == 0)
        return 0;
    int nValue = 0;
    if (ms_aMaps[nGender].Lookup(strSlot, nValue))
        return nValue == nItemId;
    return 0;
}

// @gms 0x14035d3c0 ?GetBaseItem@CItemDefaultData@@SAHHAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAH@Z
int CItemDefaultData::GetBaseItem(int nGender, const CString& strSlot, int& nItemId)
{
    if (nGender == 2)
        nGender = 0;
    if (IsValidTableIndex(nGender) == 0)
        return 0;
    nItemId = 0;
    if (ms_aMaps[nGender].Lookup(strSlot, nItemId))
        return 1;
    return 0;
}
#endif  // MS2_GMS2

// @0x140583f70
int CItemDefaultData::IsValidTableIndex(int nTable)
{
    if (nTable < 0 || nTable >= 2) {
        return 0;
    }
    return 1;
}
