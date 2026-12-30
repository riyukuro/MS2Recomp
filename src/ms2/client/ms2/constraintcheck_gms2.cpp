// constraintcheck_gms2.cpp - checks of the references in a table row (global client only): the ids a cell names must exist
// in their tables. Nothing in the image calls these functions. The `@gms` tags are the addresses in the GMS2 client. The
// file name and the function names are invented.
// MS2-UNIT: ?\constraintcheck_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/commonfiles/achievedata.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/commonfiles/jobsystem.h"
#include "ms2/placeholder/cinteractobjectdata.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/unnamed/unit_1401b6d10.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"

class CItemData;
class CNpcData;
class CQuestData;
MS2Ptr<CItemData> FUN_14053f870(int nItemId);                   // the item data of an id
MS2Ptr<CNpcData> FindNpcData(int nNpcId);
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
CStringW FUN_141b720b0(int nTitleId, __int64 nUnused);          // the name of a title
extern int DAT_1439f4840;                                       // code page of the locale

// @gms 0x1406d0cb0 ?IsKnownReference@@YAHAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@0@Z
int IsKnownReference(const CStringW& strKind, const CStringW& strId)
{
    if (strKind == L"banner")
        return CFieldBannerData::GetBanner(FUN_140718200(strId)).get() != 0;
    if (strKind == L"item")
        return FUN_14053f870(FUN_140718200(strId)) != 0;
    if (strKind == L"npc")
        return FindNpcData(FUN_140718200(strId)) != 0;
    if (strKind == L"map")
        return CFieldData::FindField(FUN_140718200(strId), 0) != 0;
    if (strKind == L"achieve")
        return GetAchieveData(FUN_140718200(strId)) != 0;
    if (strKind == L"interactObj")
        return CInteractObjectData::Get(FUN_1407181a0(strId)) != 0;
    if (strKind == L"continent")
        return TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x19, FUN_140718200(strId)).GetLength() != 0;
    if (strKind == L"skill")
        return SkillDataTable::GetSkillData(FUN_140718200(strId)) != 0;
    if (strKind == L"additional")
        return SkillDataTableCli::GetAdditional(FUN_140718200(strId)) != 0;
    if (strKind == L"quest")
        return GetQuestData(FUN_140718200(strId)) != 0;
    if (strKind == L"title")
        return FUN_141b720b0(FUN_140718200(strId), 0).GetLength() != 0;
    return 1;                                                // no check for the other kinds
}

// The text of a cell for a message.
static inline CString ToMessageText(const wchar_t* psz)
{
    return FUN_14016a600(psz, DAT_1439f4840);
}

// A cell with a list of ids, separated by commas; a cell with a range ("a-b") is not checked.
// @gms 0x1406d0730 ?CheckReferences@@YAHAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
int CheckReferences(const CStringW& strKind, CStringW& strIds)
{
    if (strIds.Find(L"-", 0) != -1)
        return 1;
    ATL::CAtlArray<CStringW> aIds;
    FUN_14025a680(strIds, aIds, L",");
    for (size_t i = 0; i < aIds.GetCount(); i++)
    {
        if (!IsKnownReference(strKind, aIds[i]))
        {
            CString strId = ToMessageText(aIds[i]);
            CString strName = ToMessageText(strKind);
            AfxMessageBox(Unk_SocketFormat("Constraints Error! [{1}:{0}]", strName, strId), 0, 0);
            return 0;
        }
    }
    return 1;
}

// Two cells that belong together: the items and the grade of each.
// @gms 0x1406d0930 ?CheckItemRanks@@YAHAEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@0@Z
int CheckItemRanks(CStringW& strItems, CStringW& strRanks)
{
    ATL::CAtlArray<CStringW> aItems;
    ATL::CAtlArray<CStringW> aRanks;
    FUN_14025a680(strItems, aItems, L",");
    FUN_14025a680(strRanks, aRanks, L",");
    if (aItems.GetCount() != aRanks.GetCount())
        return 0;
    for (size_t i = 0; i < aItems.GetCount(); i++)
    {
        int nItemId = FUN_140718200(aItems[i]);
        int nRank = FUN_1407181a0(aRanks[i]);
        if (FUN_14053f870(nItemId) == 0)
        {
            AfxMessageBox(Unk_SocketFormat("Constraints Error! [{1}:{0}]", "item rank", ToMessageText(aItems[i])), 0, 0);
            return 0;
        }
        if (!TSingleton<CItemOptionTable>::GetInstance()->IsRankAllowed(nItemId, nRank))
        {
            AfxMessageBox(Unk_SocketFormat("Constraints Error! [{1}:{0}]", "item rank", ToMessageText(aItems[i])), 0, 0);
            return 0;
        }
    }
    return 1;
}
#endif  // MS2_GMS2
