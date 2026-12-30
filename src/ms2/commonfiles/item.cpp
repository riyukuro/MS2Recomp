// MS2-UNIT: commonfiles\item.cpp
// MS2-RANGE: 0x140523790-0x140530640 .text$mn
// MS2-RANGE: 0x1400b9290-0x1400b9410 .text$di
// MS2-RANGE: 0x142c9ab10-0x142c9ab70 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??1?$MS2Ptr@VItemMusicScore@@@@QEAA@XZ 0x14052c480 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCPetData@@@@QEBAPEAVCPetData@@XZ 0x14052cde0 ; unique
// MS2-PIN: ??B?$MS2Ptr@VItemMusicScore@@@@QEBAPEAVItemMusicScore@@XZ 0x14052cdf0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VItemMusicScore@@@@QEBAPEAVItemMusicScore@@XZ 0x14052ced0 ; unique
// MS2-PIN: ?Reference@?$MS2Ptr@VCItemData@@@@CAXPEAVCItemData@@@Z 0x14052d520 ; prop
// MS2-PIN: ??$StringFormat@I@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEBI@Z 0x14052ea30 ; unique
// MS2-PIN: ??8?$MS2SvrPtr@VCIngredientContainer@@@@QEBA_NPEAVCIngredientContainer@@@Z 0x14052f040 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2SvrPtr@VCIngredientContainer@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2SvrPtr@VCIngredientContainer@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x14052f400 ; unique
// MS2-PIN: ??1?$MS2Ptr@VCPetData@@@@QEAA@XZ 0x14052c420 ; prop: symbols.tsv (hand)
// MS2-PIN: ?Release@?$MS2Ptr@VCPetData@@@@AEAAXXZ 0x14052d920 ; prop (hand)
// MS2-PINS-END tplpin
// hand pins (w108)
// MS2-PIN: ??8?$MS2Ptr@VItemMusicScore@@@@QEBA_NPEAVItemMusicScore@@@Z 0x14052ccc0
// MS2-PIN: ?Release@?$MS2Ptr@VItemMusicScore@@@@AEAAXXZ 0x14052d9a0
// MS2-PIN: ?get@?$MS2SvrPtr@VCIngredientContainer@@@@QEBAPEAVCIngredientContainer@@XZ 0x14052f0b0
// MS2-PIN: ??B?$MS2SvrPtr@VCIngredientContainer@@@@QEBAPEAVCIngredientContainer@@XZ 0x14052f0d0
// MS2-PIN: ??4?$MS2Ptr@VCItemData@@@@QEAAAEAV0@AEBV0@@Z 0x14052c6f0
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCItemData@@@@AEAAXPEAX@Z 0x14052dd90
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\item.cpp"
// item.cpp - CItem (commonfiles\item.cpp; the wassert path is e:\build\kr\22_04\ms2code\commonfiles\item.cpp).
// Partial: the plain scalar field accessors. The constructor, serializer and smart-pointer slot helpers are not
// recovered yet (their pointee types and the COMDAT glue are still open).
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
#endif  // MS2_GMS2
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/item.h"
#include "ms2/placeholder/cubeiteminfo.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/commonfiles/itemenchantinfo.h"
#include "ms2/commonfiles/itemgachaboxtable.h"
#include "ms2/ms2recover.h"
#include "ms2/fmt/format.h"
#include "ms2/commonfiles/stream.h"
// commonstruct_wa.h has the full NpcShopItemLife (CItem::m_slot188 holds its MS2SvrPtr<CPtred> handle).
//
//
#include "ms2/commonfiles/commonstruct_wa.h"
//
//
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/ms2format.h"
#include <vector>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/citemenchantutil.h"
#include "ms2/placeholder/unlimitedenchantinfo.h"
#include "ms2/placeholder/cpetdatatable.h"
#include "ms2/placeholder/cinstrumentdatatable.h"
#include "ms2/commonfiles/commonstruct.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/commonfiles/itemoptiondata.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/itemsocketsystemutil.h"
#include "ms2/commonfiles/itemextractiontable.h"
#include "ms2/placeholder/cugcmanager.h"   // C3: CUgcManager::FUN_141885880
#include <egf/EntityID.h>

#ifdef MS2_GMS2
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cgloabalfactor.h"
#include "ms2/commonfiles/skilloverlapcompare.h"   // SkillData, SkillDataTable
#endif  // MS2_GMS2

class Unk_ItemEquipData : public CItemData
{
};
class Unk_BmPriceMgr* GetLuaClient();
// C3: Unk_ItemEnchantData = CItemStatus (CItem::m_spStatus +0xf8)
class Unk_ItemOwnerRef : public CItemTransfer {};
extern __int64 GetServerTime();

// w101 additions: unit-local record types for the table lookups CItem makes (names are descriptive, not original).
class Unk_140166410* FUN_140166410();
class CFeatureManager { public: bool IsFeatureEnabled(int nFeature); int FUN_14036dc40(); };   // C3: unit-local view
extern MS2Ptr<CItemData> FUN_14053f870(int);
// 0x14052d230 TSingleton<ItemGachaBoxTable>::GetInstance (s_instance is the exe's DAT_143aaf1d0)
// (C3: FUN_14052d230 = TSingleton<ItemGachaBoxTable>::GetInstance, itemgachaboxtable.h)
//
class Unk_SingletonObj {};
// The return type of the GetUgcManager definition below (TSingleton<CUgcManager>::GetInstance; callers use the real one).
class Unk_UgcRideeMgr : public Unk_SingletonObj
{
};
class Unk_MusicBookTable;
class Unk_EnchantRates : public CItemEnchantUtil { };
// The pet row table behind DAT_143aaf1c8 (tabcontentspetevolution.cpp declares the same lookup).
class Unk_PetRowTable : public Unk_SingletonObj { };
CStringW GetUgcItemName(CUgcItemLook* pLook, const CStringW& strFallback);   // the UGC item name (unit_141274d10_uihelpers)
class CLogString* GetLogString();
template <class T> void Unk_AdditionalLog(class CLogString*, int, int, const wchar_t*, const T&);
class CUgcManager;
#define MS2_ASSERT_MSG_AT(line, msg, cond) (void)((!!(cond)) || (_wassert(msg, _CRT_WIDE(MS2_THIS_FILE), (unsigned)(line)), 0))

// @0x14052a020
int CItem::FUN_14052a020()
{
    return m_20;
}
MS2_REPLACE_METHOD(0x14052A020, CItem, FUN_14052a020, 14, 0xA25B27BF);

// @0x14052a040
void CItem::FUN_14052a040(int v)
{
    m_20 = v;
}
MS2_REPLACE_METHOD(0x14052A040, CItem, FUN_14052a040, 22, 0xF6E32213);

// @0x14052a150
int CItem::GetVariant()
{
    return m_24;
}
MS2_REPLACE_METHOD(0x14052A150, CItem, GetVariant, 14, 0xBA6447E3);

// @0x14052a130
void CItem::SetVariant(int v)
{
    m_24 = v;
}
MS2_REPLACE_METHOD(0x14052A130, CItem, SetVariant, 22, 0x5ED7A56F);

// @0x1405268f0
int CItem::IsNew()
{
    return m_2c;
}
MS2_REPLACE_METHOD(0x1405268F0, CItem, IsNew, 14, 0x6A78E4AB);

// @0x1405268d0
void CItem::SetNew(int v)
{
    m_2c = v;
}
MS2_REPLACE_METHOD(0x1405268D0, CItem, SetNew, 22, 0x0EEC4237);

// @0x140526930
unsigned char CItem::IsEvent()
{
    return m_30;
}
MS2_REPLACE_METHOD(0x140526930, CItem, IsEvent, 15, 0x228C1F9D);

// @0x140526910
void CItem::SetEvent(unsigned char v)
{
    m_30 = v;
}
MS2_REPLACE_METHOD(0x140526910, CItem, SetEvent, 23, 0x09675A9D);

// @0x140526a10
int CItem::FUN_140526a10()
{
    return m_34;
}
MS2_REPLACE_METHOD(0x140526A10, CItem, FUN_140526a10, 14, 0x9A8B24F3);

// @0x140526a30
void CItem::FUN_140526a30(int v)
{
    m_34 = v;
}
MS2_REPLACE_METHOD(0x140526A30, CItem, FUN_140526a30, 22, 0xFEAFFEDF);

// @0x140526970
int CItem::FUN_140526970()
{
    return m_38;
}
MS2_REPLACE_METHOD(0x140526970, CItem, FUN_140526970, 14, 0xB2976B17);

// @0x1405269b0
int CItem::FUN_1405269b0()
{
    return m_3c;
}
MS2_REPLACE_METHOD(0x1405269B0, CItem, FUN_1405269b0, 14, 0xCAA08B3B);

// @0x140526990
void CItem::FUN_140526990(int v)
{
    m_3c = v;
}
MS2_REPLACE_METHOD(0x140526990, CItem, FUN_140526990, 22, 0x2EC56527);

// @0x140526a50
__int64 CItem::GetItemUid()
{
    return m_40;
}
MS2_REPLACE_METHOD(0x140526A50, CItem, GetItemUid, 15, 0x8B0075C1);

// @0x140526a70
void CItem::SetItemUid(__int64 v)
{
    m_40 = v;
}
MS2_REPLACE_METHOD(0x140526A70, CItem, SetItemUid, 25, 0x9BEF1163);

// @0x140526a90
__int64 CItem::FUN_140526a90()
{
    return m_48;
}
MS2_REPLACE_METHOD(0x140526A90, CItem, FUN_140526a90, 15, 0x5AEB0F79);

// @0x140526ab0
void CItem::FUN_140526ab0(__int64 v)
{
    m_48 = v;
}
MS2_REPLACE_METHOD(0x140526AB0, CItem, FUN_140526ab0, 25, 0x4C00882B);

// @0x140526ad0
__int64 CItem::GetCharacterId()
{
    return m_50;
}
MS2_REPLACE_METHOD(0x140526AD0, CItem, GetCharacterId, 15, 0x6B2752D1);

// @0x140526af0
void CItem::SetCharacterId(__int64 v)
{
    m_50 = v;
}
MS2_REPLACE_METHOD(0x140526AF0, CItem, SetCharacterId, 25, 0x7C15EE73);

// @0x140526b10
int CItem::GetObjectId()
{
    return m_58;
}
MS2_REPLACE_METHOD(0x140526B10, CItem, GetObjectId, 14, 0x7245C177);

// @0x140526b30
void CItem::SetObjectId(int v)
{
    m_58 = v;
}
MS2_REPLACE_METHOD(0x140526B30, CItem, SetObjectId, 22, 0x05E09DEB);

// @0x140526b50
int CItem::GetSlot()
{
    return m_5c;
}
MS2_REPLACE_METHOD(0x140526B50, CItem, GetSlot, 14, 0x8A52079B);

// @0x140526b70
void CItem::SetSlot(int v)
{
    m_5c = v;
}
MS2_REPLACE_METHOD(0x140526B70, CItem, SetSlot, 22, 0x6DD84747);

// @0x140526b90
int CItem::FUN_140526b90()
{
    return m_60;
}
MS2_REPLACE_METHOD(0x140526B90, CItem, FUN_140526b90, 14, 0xA1BBC3FF);

// @0x140526bd0
int CItem::GetRarity()
{
    return m_64;
}
MS2_REPLACE_METHOD(0x140526BD0, CItem, GetRarity, 14, 0xB9C4E423);

// @0x140526bf0
void CItem::FUN_140526bf0(int v)
{
    m_64 = v;
}
MS2_REPLACE_METHOD(0x140526BF0, CItem, FUN_140526bf0, 22, 0x5E3B67AF);

// @0x140526c30
int CItem::FUN_140526c30()
{
    return m_68;
}
MS2_REPLACE_METHOD(0x140526C30, CItem, FUN_140526c30, 14, 0xD1D12A47);

#ifdef MS2_GMS2
CString GetSlotName(int nType);   // the name of an equip slot type (itemdatastruct.cpp)
int GetSlotType(CString strName);                  // the number of a slot name

// @gms 0x140339430 ?SetEquipSlotName@CItem@@QEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void CItem::SetEquipSlotName(CString strSlot)
{
    m_68 = GetSlotType(strSlot);
    m_strEquipSlot = strSlot;
}

// @gms 0x140339490 ?GetEquipSlotName@CItem@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CItem::GetEquipSlotName()
{
    return m_strEquipSlot;
}

// @gms 0x140339fb0 ?GetWornSlotName@CItem@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CItem::GetWornSlotName()
{
    if (m_68 != 0x14 && m_spData->model.GetFirstGroupType() == 0x13)
        return m_strEquipSlot;
    return m_spData->model.GetFirstGroupName();
}
#endif  // MS2_GMS2

// @0x140526c10
void CItem::FUN_140526c10(int v)
{
    m_68 = v;

#ifdef MS2_GMS2
    m_strEquipSlot = GetSlotName(v);
#endif  // MS2_GMS2
}
MS2_REPLACE_METHOD(0x140526C10, CItem, FUN_140526c10, 22, 0x2659249B);

// @0x140526c50
int CItem::GetCount()
{
    return m_6c;
}
MS2_REPLACE_METHOD(0x140526C50, CItem, GetCount, 14, 0x69D980EB);

// @0x140526e40
int CItem::FUN_140526e40()
{
    return m_70 /*GMS2 m_7c*/;
}
MS2_REPLACE_METHOD(0x140526E40, CItem, FUN_140526e40, 14, 0x81E2A10F);

// @0x140528910
__int64 CItem::FUN_140528910()
{
    return m_80;
}
MS2_REPLACE_METHOD(0x140528910, CItem, FUN_140528910, 18, 0x841B6891);

// @0x1405288e0
void CItem::FUN_1405288e0(__int64 v)
{
    m_80 = v;
}
MS2_REPLACE_METHOD(0x1405288E0, CItem, FUN_1405288e0, 28, 0xF376627F);

// @0x140528a90
__int64 CItem::FUN_140528a90()
{
    return m_88;
}
MS2_REPLACE_METHOD(0x140528A90, CItem, FUN_140528a90, 18, 0x4EDF9779);

// @0x140528a60
void CItem::FUN_140528a60(__int64 v)
{
    m_88 = v;
}
MS2_REPLACE_METHOD(0x140528A60, CItem, FUN_140528a60, 28, 0x28AF0D97);

// @0x140528ae0
__int64 CItem::GetCreationTime()
{
    return m_90;
}
MS2_REPLACE_METHOD(0x140528AE0, CItem, GetCreationTime, 18, 0xEE8FE4C1);

// @0x140528ab0
void CItem::SetCreationTime(__int64 v)
{
    m_90 = v;
}
MS2_REPLACE_METHOD(0x140528AB0, CItem, SetCreationTime, 28, 0x5DEADEAF);

// @0x140529260
int CItem::FUN_140529260()
{
    return m_98;
}
MS2_REPLACE_METHOD(0x140529260, CItem, FUN_140529260, 17, 0xA9AE535B);

// @0x140527300
int CItem::GetRemakeCount()
{
    return m_9c;
}
MS2_REPLACE_METHOD(0x140527300, CItem, GetRemakeCount, 17, 0x444DCEE7);

// @0x1405272e0
void CItem::SetRemakeCount(int v)
{
    m_9c = v;
}
MS2_REPLACE_METHOD(0x1405272E0, CItem, SetRemakeCount, 25, 0x79F379CB);

// @0x140527340
int CItem::FUN_140527340()
{
    return m_a0;
}
MS2_REPLACE_METHOD(0x140527340, CItem, FUN_140527340, 17, 0xB518FD33);

// @0x140527320
void CItem::FUN_140527320(int v)
{
    m_a0 = v;
}
MS2_REPLACE_METHOD(0x140527320, CItem, FUN_140527320, 25, 0x9EB3CF4F);

// @0x140528ca0
int CItem::GetLockState()
{
    return m_a4;
}
MS2_REPLACE_METHOD(0x140528CA0, CItem, GetLockState, 17, 0x4FB552BF);

// @0x140528c80
void CItem::SetLockState(int v)
{
    m_a4 = v;
}
MS2_REPLACE_METHOD(0x140528C80, CItem, SetLockState, 25, 0x041453C3);

// @0x140528e00
__int64 CItem::GetUnlockTime()
{
    return m_a8;
}
MS2_REPLACE_METHOD(0x140528E00, CItem, GetUnlockTime, 18, 0x23C88FD9);

// @0x140528dd0
void CItem::SetUnlockTime(__int64 v)
{
    m_a8 = v;
}
MS2_REPLACE_METHOD(0x140528DD0, CItem, SetUnlockTime, 28, 0x7D973C77);

// @0x140529070
int CItem::FUN_140529070()
{
    return m_b0;
}
MS2_REPLACE_METHOD(0x140529070, CItem, FUN_140529070, 17, 0x1F8D7963);

// @0x140529090
int CItem::FUN_140529090()
{
    return m_b4;
}
MS2_REPLACE_METHOD(0x140529090, CItem, FUN_140529090, 17, 0xBA29CEEF);

// @0x140528b90
__int64 CItem::GetPetExp()
{
    return m_c0;
}
MS2_REPLACE_METHOD(0x140528B90, CItem, GetPetExp, 18, 0xADEC8FD1);

// @0x140528b60
void CItem::SetPetExp(__int64 v)
{
    m_c0 = v;
}
MS2_REPLACE_METHOD(0x140528B60, CItem, SetPetExp, 28, 0xC9A2153F);

// @0x140528bd0
int CItem::GetPetEvolutionPoint()
{
    return m_c8;
}
MS2_REPLACE_METHOD(0x140528BD0, CItem, GetPetEvolutionPoint, 17, 0x690E246B);

// @0x140528bb0
void CItem::FUN_140528bb0(int v)
{
    m_c8 = v;
}
MS2_REPLACE_METHOD(0x140528BB0, CItem, FUN_140528bb0, 25, 0xA8D572C7);

// @0x140528c20
unsigned short CItem::GetPetLevel()
{
    return m_cc;
}
MS2_REPLACE_METHOD(0x140528C20, CItem, GetPetLevel, 18, 0xB3C569C6);

// @0x140528bf0
void CItem::SetPetLevel(unsigned short v)
{
    m_cc = v;

#ifdef MS2_GMS2
    if (m_spStatus != 0 && m_spStatus->GetOption() != 0)
        m_spStatus->GetOption()->UpdateActiveOptions(v);
#endif  // MS2_GMS2
}
MS2_REPLACE_METHOD(0x140528BF0, CItem, SetPetLevel, 28, 0xF1E0B56E);

// @0x140528c60
int CItem::FUN_140528c60()
{
    return m_d0;
}
MS2_REPLACE_METHOD(0x140528C60, CItem, FUN_140528c60, 17, 0x9E46CF83);

// @0x140528c40
void CItem::FUN_140528c40(int v)
{
    m_d0 = v;
}
MS2_REPLACE_METHOD(0x140528C40, CItem, FUN_140528c40, 25, 0x09284B7F);

// @0x140529620
unsigned char CItem::FUN_140529620()
{
    return m_d4;
}
MS2_REPLACE_METHOD(0x140529620, CItem, FUN_140529620, 18, 0x9D8408D9);

// @0x1405292a0
int CItem::GetExtractionCount()
{
    return m_d8;
}
MS2_REPLACE_METHOD(0x1405292A0, CItem, GetExtractionCount, 17, 0xD382A09B);

// @0x140529280
void CItem::SetExtractionCount(int v)
{
    m_d8 = v;
}
MS2_REPLACE_METHOD(0x140529280, CItem, SetExtractionCount, 25, 0x3E60F697);

// @0x140529640
int CItem::FUN_140529640()
{
    return m_dc;
}
MS2_REPLACE_METHOD(0x140529640, CItem, FUN_140529640, 17, 0x6E1EF627);

// @0x140529660
void CItem::SetGachaId(int v)
{
    m_dc = v;
}
MS2_REPLACE_METHOD(0x140529660, CItem, SetGachaId, 25, 0xA3C4A10B);

// @0x1405269f0
unsigned char CItem::FUN_1405269f0()
{
    return m_198;
}
MS2_REPLACE_METHOD(0x1405269F0, CItem, FUN_1405269f0, 18, 0x6158C2DC);

// @0x1405269d0
void CItem::SetExcluded(unsigned char v)
{
    m_198 = v;
}
MS2_REPLACE_METHOD(0x1405269D0, CItem, SetExcluded, 26, 0x4FD40BDC);

// @0x1405291f0
int CItem::IsEquipped()
{
    return m_19c;
}
MS2_REPLACE_METHOD(0x1405291F0, CItem, IsEquipped, 17, 0x1679479E);

// @0x140525640
int CItem::IsPetItem()
{
    return m_spData->IsPetItem();
}
MS2_REPLACE_METHOD(0x140525640, CItem, IsPetItem, 44, 0x892B8595);

// @0x140525870
int CItem::FUN_140525870()
{
    return m_spData->FUN_14053d150();
}
MS2_REPLACE_METHOD(0x140525870, CItem, FUN_140525870, 44, 0x1B3AC98C);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x140525ca0
int CItem::IsPCBangItem()
{
    if (m_spData.IsNull())
        return 0;
    return m_spData->IsPCBangItem();
}
MS2_REPLACE_METHOD(0x140525CA0, CItem, IsPCBangItem, 74, 0x4FAA5D2F);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x140525db0
int CItem::FUN_140525db0()
{
    if (m_spData.IsNull())
        return 0;
    return m_spData->IsVipItem();
}
MS2_REPLACE_METHOD(0x140525DB0, CItem, FUN_140525db0, 74, 0x1FA82CFB);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x140525e00
int CItem::HasWeddingLimit()
{
    if (m_spData.IsNull())
        return 0;
    return m_spData->HasWeddingLimit();
}
MS2_REPLACE_METHOD(0x140525E00, CItem, HasWeddingLimit, 74, 0xAE2063CB);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x140525e50
int CItem::FUN_140525e50(int nGender, int nCategory)
{
#ifndef MS2_GMS2
    if (!m_spData->FUN_14053cae0(nGender, nCategory))
        return 0;
    return FUN_140525eb0(nGender, nCategory);
#else   // MS2_GMS2
    if (m_spData.get() == 0)
        return 0;
    if (!m_spData->FUN_14053cae0(nGender, nCategory))
        return 0;
    return FUN_140525eb0(nGender, nCategory);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140525E50, CItem, FUN_140525e50, 86, 0xCD65FAD7);

#ifdef MS2_GMS2
// @gms 0x140338b10 ?IsSurvivalItem@CItem@@QEAAHXZ
int CItem::IsSurvivalItem()
{
    if (m_spData.get() == 0)
        return 0;
    return m_spData->IsSurvivalItem();
}

// @gms 0x1403388e0 ?HasModelFor@CItem@@QEAAHHH@Z
int CItem::HasModelFor(int nGender, int nCategory)
{
    if (m_spData.get() != 0)
        return m_spData->FUN_14053cae0(nGender, nCategory);
    return 0;
}
#endif  // MS2_GMS2

// @0x140525eb0
int CItem::FUN_140525eb0(int nGender, int nB)
{
    if (m_spData.get() != 0)
        return m_spData->FUN_14053c9e0(nGender, nB);
    return 0;
}
MS2_REPLACE_METHOD(0x140525EB0, CItem, FUN_140525eb0, 87, 0x3CF14EF1);

// @0x140526010
int CItem::FUN_140526010()
{
    if (m_spData.get() != 0)
        return m_spData->FUN_14053d900();
    return 0;
}
MS2_REPLACE_METHOD(0x140526010, CItem, FUN_140526010, 72, 0x6813C8A0);

// @0x140526100
int CItem::IsLapenshard()
{
    if (m_spData == 0)
        return 0;
    return m_spData->IsLapenshardType();
}
MS2_REPLACE_METHOD(0x140526100, CItem, IsLapenshard, 76, 0x532D60CC);

// @0x1405262c0
int CItem::HasQuestStartFunction()
{
    if (m_spData == 0)
        return 0;
    return m_spData->HasQuestStartFunction();
}
MS2_REPLACE_METHOD(0x1405262C0, CItem, HasQuestStartFunction, 76, 0x8CD26A7C);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x140526320
int CItem::FUN_140526320()
{
    if (m_spData == 0)
        return 0;
    return m_spData->GetStringTag() == 0x60;
}
MS2_REPLACE_METHOD(0x140526320, CItem, FUN_140526320, 100, 0x95712DC4);

// @0x140526790
int CItem::IsJobAllowed(int nJob)
{
    return m_spData->IsJobAllowed(nJob);
}
MS2_REPLACE_METHOD(0x140526790, CItem, IsJobAllowed, 49, 0xCA42CD40);

// @0x1405267d0
int CItem::IsGenderAllowed(int nGender)
{
    return m_spData->IsGenderAllowed(nGender);
}
MS2_REPLACE_METHOD(0x1405267D0, CItem, IsGenderAllowed, 49, 0xC0D977A0);

#ifndef MS2_GMS2
// @0x140526810
int CItem::CanUseAtLevel(unsigned short nLevel)
{
    return m_spData->IsLevelAllowed(nLevel);
}
MS2_REPLACE_METHOD(0x140526810, CItem, CanUseAtLevel, 51, 0xAFB2B386);
#else   // MS2_GMS2
// @gms 0x1403390b0 ?CanUseAtLevel@CItem@@QEAAHAEBG@Z
int CItem::CanUseAtLevel(const unsigned short& nLevel)
{
    return m_spData->IsLevelAllowed(nLevel, m_64);
}
#endif  // !MS2_GMS2

// MS2-PIN: ?IsNull@?$MS2Ptr@VCItemData@@@@QEBA_NXZ 0x1402ffd90

// @0x14052c230
Unk_MusicNoteBlock::Unk_MusicNoteBlock()
{
    Reset();
}

// @0x14052d040
void Unk_MusicNoteBlock::Reset()
{
    m_n00 = 0;
    m_n08 = 0;
    m_n10 = 0;
    m_str18.Empty();
}
MS2_REPLACE_METHOD(0x14052D040, Unk_MusicNoteBlock, Reset, 69, 0x99410530);

#ifndef MS2_GMS2
// @0x14052c0f0
CItemTransfer::CItemBinding::CItemBinding() : m_n18(0)
{
}
#endif  // !MS2_GMS2

// @0x14052c4e0: CItemTransfer::CItemBinding::~CItemBinding() is implicit (no vftable store in the exe)

// @0x14052c140
CItemCoupleInfo::CItemCoupleInfo()
{
    Reset();
}

// @0x14052d000
void CItemCoupleInfo::Reset()
{
    m_n18 = 0;
    m_str20 = L"";
    m_b28 = 0;
}
MS2_REPLACE_METHOD(0x14052D000, CItemCoupleInfo, Reset, 61, 0xDD3E3735);

// @0x14052c510: CItemCoupleInfo::~CItemCoupleInfo() is implicit (no vftable store in the exe)

// @0x14052c1a0
CItemCustomMusicScore::CItemCustomMusicScore()
{
    Reset();
}

#ifndef MS2_GMS2
// @0x140523790
CItem::CItem()
    : m_strName("")
    , m_20(0)
    , m_24(-1)
    , m_28(0)
    , m_2c(0)
    , m_30(0)
    , m_34(0)
    , m_38(0)
    , m_3c(0)
    , m_40(0)
    , m_48(0)
    , m_50(0)
    , m_58(0)
    , m_5c(-1)
    , m_60(-1)
    , m_64(0)
    , m_68(0)
    , m_6c(1)
    , m_70(0)
    , m_80(0)
    , m_88(0)
    , m_90(0)
    , m_98(0)
    , m_9c(0)
    , m_a0(0)
    , m_a4(0)
    , m_a8(0)
    , m_b0(0)
    , m_b4(0)
    , m_strB8("")
    , m_c0(0)
    , m_c8(0)
    , m_cc(1)
    , m_d0(0)
    , m_d4(0)
    , m_d8(0)
    , m_dc(0)
    , m_spData(0)
    , m_spStatus(0)
    , m_spProxy(0)
    , m_spUgc(0)
    , m_spGem(0)
    , m_spTransfer(0)
    , m_spMusic(0)
    , m_spCouple(0)
    , m_spBinding(0)
    , m_198(0)
    , m_19c(0)
{
}
#else   // MS2_GMS2
// @gms 0x140336290 ??0CItem@@QEAA@XZ
CItem::CItem()
    : m_2c(0)
    , m_30(0)
    , m_34(0)
    , m_38(0)
    , m_3c(0)
    , m_40(0)
    , m_48(0)
    , m_50(0)
    , m_58(0)
    , m_5c(-1)
    , m_60(-1)
    , m_64(0)
    , m_68(0x14)   // no slot
    , m_strEquipSlot("")
    , m_6c(1)
    , m_7c(0)
    , m_70(0)
    , m_80(0)
    , m_88(0)
    , m_90(0)
    , m_98(0)
    , m_9c(0)
    , m_a0(0)
    , m_a4(0)
    , m_a8(0)
    , m_b0(0)
    , m_b4(0)
    , m_strB8("")
    , m_c0(0)
    , m_c8(0)
    , m_cc(1)
    , m_d0(0)
    , m_d4(0)
    , m_d8(0)
    , m_dc(0)
    , m_spData(0)
    , m_spStatus(0)
    , m_spProxy(0)
    , m_spUgc(0)
    , m_spGem(0)
    , m_spTransfer(0)
    , m_spMusic(0)
    , m_spCouple(0)
    , m_spBinding(0)
    , m_198(0)
    , m_19c(0)
{
    m_strName = "";
    m_20 = 0;
    m_24 = -1;
    m_28 = 0;
}
#endif  // !MS2_GMS2

// @0x140523b00
CItem::~CItem()
{

#ifdef MS2_GMS2
    m_spProxy = 0;
    m_spStatus = 0;
    m_spData = 0;
    m_spUgc = 0;
    m_spGem = 0;
    m_spTransfer = 0;
    m_spMusic = 0;
    m_spSocket = 0;
    m_spCouple = 0;
    m_spBinding = 0;
#endif  // MS2_GMS2
}

bool /*GMS2 int*/ FUN_14053f8c0(unsigned int);  // C3: the definition's signature
bool /*GMS2 int*/ FUN_14053f940(unsigned int);  // C3: the definition's signature
int FUN_14053f990(int);  // C3: the definition's signature

#ifdef MS2_GMS2
int IsMesoItemId(unsigned nItemId);
int IsItem90000011(unsigned nItemId);
int IsItem90000004(unsigned nItemId);
int IsItem90000015(unsigned nItemId);
int IsItem90000016(unsigned nItemId);
#endif  // MS2_GMS2

// @0x140524240
void CItem::vfunc_1()
{
}
MS2_REPLACE_METHOD(0x140524240, CItem, vfunc_1, 6, 0xA9AF6E37);

#ifndef MS2_GMS2
// @0x1405268c0
void CItem::vfunc_2()
{
}
MS2_REPLACE_METHOD(0x1405268C0, CItem, vfunc_2, 6, 0xA9AF6E37);
#endif  // !MS2_GMS2

// @0x140526d80
void CItem::vfunc_3(int)
{
    MS2_ASSERT_AT(0x43d, 0);
}
MS2_REPLACE_METHOD(0x140526D80, CItem, vfunc_3, 52, 0x532D3E75);

// @0x140526dc0
int CItem::vfunc_4()
{
    unsigned nCount = GetCount();
    if (m_198 != 0)
        return nCount > 0 ? nCount - 1 : 0;
    return nCount;
}
MS2_REPLACE_METHOD(0x140526DC0, CItem, vfunc_4, 81, 0x28A974E4);


#ifdef MS2_GMS2
// @gms 0x140337c40 ?WriteItemBody@CItem@@UEAAX_J@Z
#endif  // MS2_GMS2
// @0x140525590
void CItem::WriteItemBody(__int64 n)
{
    m_spProxy->vfunc_5(n);
}
MS2_REPLACE_METHOD(0x140525590, CItem, WriteItemBody, 64, 0xECB9E513);


#ifdef MS2_GMS2
// @gms 0x140337c60 ?ReadProxyFromPacket@CItem@@UEAAXAEAVCInPacket@@@Z
#endif  // MS2_GMS2
// @0x1405255e0
void CItem::ReadProxyFromPacket(CInPacket& pkt)
{
    m_spProxy->vfunc_6(reinterpret_cast<CInputStream*>(reinterpret_cast<char*>(&pkt) + 8));
}
MS2_REPLACE_METHOD(0x1405255E0, CItem, ReadProxyFromPacket, 81, 0x6811AC4A);

// @0x140525730
bool CItem::FUN_140525730()
{
    if (!FUN_140525680())
        return false;
    CItemCustomMusicScore* pScore = GetMusicScore();
    if (pScore != 0 && pScore->IsEmpty())
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x140525730, CItem, FUN_140525730, 81, 0x2CA15262);

// @0x140525790
bool CItem::FUN_140525790()
{
    if (!FUN_140525680())
        return false;
    CItemCustomMusicScore* pScore = GetMusicScore();
    if (pScore != 0 && !pScore->IsEmpty())
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x140525790, CItem, FUN_140525790, 81, 0x1FD1AC30);

// @0x1405257f0
int CItem::IsStackable()
{
#ifndef MS2_GMS2
    if (FUN_140527a20() != 0)
        return 0;
    if (FUN_140525c60() != 0 && m_spData->period.usePeriod > 0)
        return 0;
#else   // MS2_GMS2
    if (!GetWornSlotName().IsEmpty())
        return 0;
    if (m_80 > 0 && m_spData->period.usePeriod > 0)
        return 0;
#endif  // !MS2_GMS2
    if (m_spData->property.slotMax > 1)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1405257F0, CItem, IsStackable, 115, 0xC01347F9);

// @0x1405258b0
int CItem::HasSkin()
{
#ifndef MS2_GMS2
    return m_spData->HasSkinType();
#else   // MS2_GMS2
    if (m_spData.get() == 0)
        return 0;
    return m_spData->HasSkinType();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1405258B0, CItem, HasSkin, 44, 0x1E0F1D2F);

// @0x1405258f0
int CItem::IsMeso()
{
    return FUN_14053f8c0 /*GMS2 IsMesoItemId*/(GetItemId());
}
MS2_REPLACE_METHOD(0x1405258F0, CItem, IsMeso, 34, 0xB579842C);

// @0x140525920
int CItem::IsMerat()
{
#ifndef MS2_GMS2
    return FUN_14053f940(GetItemId());
#else   // MS2_GMS2
    unsigned nItemId = 0;
    if (IsItem90000011(m_spData != 0 ? m_spData->GetItemId() : 0) || IsItem90000004(m_spData != 0 ? m_spData->GetItemId() : 0)
        || IsItem90000015(m_spData != 0 ? m_spData->GetItemId() : 0))
        return 1;
    if (m_spData != 0)
        nItemId = m_spData->GetItemId();
    if (IsItem90000016(nItemId))
        return 1;
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140525920, CItem, IsMerat, 34, 0xA303E991);

// @0x140525950
int CItem::IsToken()
{
    return FUN_14053f990(GetItemId());
}
MS2_REPLACE_METHOD(0x140525950, CItem, IsToken, 31, 0x537B6C6C);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x1405259e0
int CItem::FUN_1405259e0()
{
    if (m_spData.IsNull())
        return 0;
    return m_spData->IsBeautyItem();
}
MS2_REPLACE_METHOD(0x1405259E0, CItem, FUN_1405259e0, 74, 0xC931371A);

// MS2-FUNCTIONAL: bytes differ from the exe (operand order / temporaries / SEH state layout); behaviour equivalent
// @0x140525a30
int CItem::IsGem()
{
    if (m_spData.IsNull())
        return 0;
    return m_spData->IsGemItem();
}
MS2_REPLACE_METHOD(0x140525A30, CItem, IsGem, 74, 0xA87C95CD);

// @0x140529210
void CItem::FUN_140529210(unsigned nId, __int64 nCount)
{
    if (nId > 0)
    {
        FUN_1405288e0(nCount);
        m_98 = nId;
    }
}
MS2_REPLACE_METHOD(0x140529210, CItem, FUN_140529210, 60, 0xC03BAF7D);

// @0x1405292c0
void CItem::SetCoupleInfo(const CItemCoupleInfo& src)
{
    MS2_ASSERT_MSG_AT(0xb40, L"m_pCoupleInfo != NULL", m_spCouple.get() != 0);
    *m_spCouple = src;
}
MS2_REPLACE_METHOD(0x1405292C0, CItem, SetCoupleInfo, 103, 0x10173ED6);

// @0x140529330
void CItem::SetCoupleName(const CStringW& str)
{
    MS2_ASSERT_MSG_AT(0xb46, L"m_pCoupleInfo != NULL", m_spCouple.get() != 0);
    m_spCouple->m_str20 = str;
}
MS2_REPLACE_METHOD(0x140529330, CItem, SetCoupleName, 108, 0x6C0038BA);

// @0x1405293b0
__int64 CItem::GetCoupleId()
{
    MS2_ASSERT_MSG_AT(0xb34, L"m_pCoupleInfo != NULL", m_spCouple.get() != 0);
    return m_spCouple->m_n18;
}
MS2_REPLACE_METHOD(0x1405293B0, CItem, GetCoupleId, 89, 0x8AEEB83D);

// @0x1405294a0
int CItem::IsCoupleLinked()
{
    MS2_ASSERT_MSG_AT(0xb4c, L"m_pCoupleInfo != NULL", m_spCouple.get() != 0);
    return m_spCouple->m_b28;
}
MS2_REPLACE_METHOD(0x1405294A0, CItem, IsCoupleLinked, 89, 0xB5B90365);

// @0x140529500
void CItem::FUN_140529500(const CStringW& str)
{
    m_strE0 = str;
}
MS2_REPLACE_METHOD(0x140529500, CItem, FUN_140529500, 44, 0x44BD2447);

// @0x140529540
CStringW* CItem::FUN_140529540()
{
    return &m_strE0;
}
MS2_REPLACE_METHOD(0x140529540, CItem, FUN_140529540, 17, 0x8A8CEFA3);

// @0x140529600
void CItem::FUN_140529600()
{
    m_d4 = 1;
}
MS2_REPLACE_METHOD(0x140529600, CItem, FUN_140529600, 18, 0xAAF63E0F);

// @0x140529680
bool CItem::FUN_140529680(int n)
{
    return m_dc == n;
}
MS2_REPLACE_METHOD(0x140529680, CItem, FUN_140529680, 55, 0xA5806025);

// @0x140529fd0
void CItem::SetName(CString str)
{
    m_strName = str;
}
MS2_REPLACE_METHOD(0x140529FD0, CItem, SetName, 63, 0xD01079EB);

// @0x14052a210
void CItem::SetFlags(unsigned n)
{
    m_28 = n;
}
MS2_REPLACE_METHOD(0x14052A210, CItem, SetFlags, 22, 0x26F5625B);

// @0x14052a230
void CItem::AddFlags(unsigned n)
{
    m_28 = m_28 | n;
}
MS2_REPLACE_METHOD(0x14052A230, CItem, AddFlags, 32, 0x19425900);

// @0x14052a260
void CItem::RemoveFlags(unsigned n)
{
    m_28 = m_28 & ~n;
}
MS2_REPLACE_METHOD(0x14052A260, CItem, RemoveFlags, 36, 0x2B91A089);

// @0x14052a290
bool CItem::HasFlags(unsigned n)
{
    return (m_28 & n) > 0;
}
MS2_REPLACE_METHOD(0x14052A290, CItem, HasFlags, 56, 0x7063F737);

// @0x14052a2d0
bool CItem::FUN_14052a2d0()
{
    if (HasFlags(1))
        return false;
    return IsPCBangItem() == 1;
}
MS2_REPLACE_METHOD(0x14052A2D0, CItem, FUN_14052a2d0, 78, 0xF3A5AB3E);

// @0x14052a330
bool CItem::FUN_14052a330()
{
    if (HasFlags(1))
        return false;
    return FUN_140525db0() == 1;
}
MS2_REPLACE_METHOD(0x14052A330, CItem, FUN_14052a330, 78, 0x28AA9D71);

// @0x14052a390
bool CItem::FUN_14052a390()
{
    if (HasFlags(1))
        return false;
    return HasWeddingLimit() == 1;
}
MS2_REPLACE_METHOD(0x14052A390, CItem, FUN_14052a390, 78, 0xE7EBFA56);

// @0x14052a480
__int64 CItem::FUN_14052a480()
{
    MS2_ASSERT_MSG_AT(0xc28, L"m_pMoveStoreChar != NULL", m_spBinding.get() != 0);
    return m_spBinding->FUN_14052d1c0();
}
MS2_REPLACE_METHOD(0x14052A480, CItem, FUN_14052a480, 93, 0xC2E28FA1);

// @0x14052b340
int CItem::SetCount(unsigned n)
{
    m_6c = n;
    return 1;
}
MS2_REPLACE_METHOD(0x14052B340, CItem, SetCount, 27, 0xE2CA3F90);

// @0x14052b710
bool CItem::FUN_14052b710(unsigned* pA, __int64* pB)
{
    SetLockState(*pA);
    SetUnlockTime(*pB);
    return true;
}
MS2_REPLACE_METHOD(0x14052B710, CItem, FUN_14052b710, 61, 0x8AB3CC15);

// @0x14052b630
unsigned char CItem::ClearBinding()
{
    if (GetTransfer() == 0)
        return 1;
    return reinterpret_cast<CItemTransfer*>(GetTransfer())->ClearBinding();
}
MS2_REPLACE_METHOD(0x14052B630, CItem, ClearBinding, 51, 0xDD6A277F);

// @0x14052cae0
CItemCoupleInfo& CItemCoupleInfo::operator=(const CItemCoupleInfo& o)
{
    CPtred::operator=(o);
    m_n18 = o.m_n18;
    m_str20 = o.m_str20;
    m_b28 = o.m_b28;
    return *this;
}

#ifndef MS2_GMS2
// @0x14052d1c0
__int64 CItemTransfer::CItemBinding::FUN_14052d1c0()
{
    return m_n18;
}
MS2_REPLACE_METHOD(0x14052D1C0, CItemTransfer::CItemBinding, FUN_14052d1c0, 15, 0xBBB219C9);
#endif  // !MS2_GMS2

// @0x140527840
Unk_ItemEquipData* CItem::GetData()
{
    return static_cast<Unk_ItemEquipData*>(m_spData.get());
}
MS2_REPLACE_METHOD(0x140527840, CItem, GetData, 33, 0xFF365AEE);

// @0x1405277b0
Unk_ItemEquipData* CItem::FUN_1405277b0()
{
    return static_cast<Unk_ItemEquipData*>(m_spData.get());
}
MS2_REPLACE_METHOD(0x1405277B0, CItem, FUN_1405277b0, 33, 0x7099585E);

// @0x140527870
Unk_UserProxyItemData* CItem::GetProxy()
{
    return m_spProxy.get();
}
MS2_REPLACE_METHOD(0x140527870, CItem, GetProxy, 33, 0x82E03B80);

// @0x1405278a0
CItemStatus* CItem::GetStatus()
{
    return m_spStatus.get();
}
MS2_REPLACE_METHOD(0x1405278A0, CItem, GetStatus, 33, 0x1C66B116);

// @0x1405278d0
Unk_ItemUgcInfo* CItem::GetUgcInfo()
{
    return reinterpret_cast<Unk_ItemUgcInfo*>(m_spUgc.get());
}
MS2_REPLACE_METHOD(0x1405278D0, CItem, GetUgcInfo, 33, 0xF5A6EEE7);

// @0x140527900
CItemGem* CItem::GetGem()
{
    return m_spGem.get();
}
MS2_REPLACE_METHOD(0x140527900, CItem, GetGem, 33, 0xF400AA87);

// @0x140527930
Unk_ItemOwnerRef* CItem::GetTransfer()
{
    return static_cast<Unk_ItemOwnerRef*>(m_spTransfer.get());
}
MS2_REPLACE_METHOD(0x140527930, CItem, GetTransfer, 33, 0x70254757);

// @0x140527960
CItemCustomMusicScore* CItem::GetMusicScore()
{
    return m_spMusic.get();
}
MS2_REPLACE_METHOD(0x140527960, CItem, GetMusicScore, 33, 0xD0F5E797);

// @0x140527990
CItemCustomMusicScore* CItem::FUN_140527990()
{
    return m_spMusic.get();
}
MS2_REPLACE_METHOD(0x140527990, CItem, FUN_140527990, 33, 0xC78B125C);

// @0x1405279c0
CItemSocket* CItem::GetSocket()
{
    return m_spSocket.get();
}
MS2_REPLACE_METHOD(0x1405279C0, CItem, GetSocket, 33, 0x830CFC5C);

// @0x1405279f0
int CItem::FUN_1405279f0()
{
    if (FUN_140525680())
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1405279F0, CItem, FUN_1405279f0, 40, 0x27EECBC7);

// @0x140526160
int CItem::FUN_140526160()
{
    if ((unsigned)m_dc > 0)
        return 1;
    else
        return 0;
}
MS2_REPLACE_METHOD(0x140526160, CItem, FUN_140526160, 29, 0x4E475867);

// @0x140526c70
void CItem::SetCountClamped(int nCount)
{
    m_6c = (unsigned)nCount < GetSlotMax() ? nCount : GetSlotMax();
}
MS2_REPLACE_METHOD(0x140526C70, CItem, SetCountClamped, 70, 0x1DBDC687);

// @0x140526cc0
unsigned CItem::AddCount(int nAdd)
{
    m_6c = m_6c + nAdd;
    SetCountClamped((unsigned)m_6c < 0 ? 0 : m_6c);
    return m_6c;
}
MS2_REPLACE_METHOD(0x140526CC0, CItem, AddCount, 93, 0x92394BB5);

// @0x140526d30
int CItem::FUN_140526d30()
{
    if (FUN_1405277b0()->IsScoreItem())
        return 0x17;
    if (IsPetItem() != 0)
        return 0x18;
    return 0;
}
MS2_REPLACE_METHOD(0x140526D30, CItem, FUN_140526d30, 69, 0x30D36CF3);

// @0x1405274e0
unsigned CItem::GetRepackLimitCount()
{
    if (m_spData == NULL)
        return 0;
    return m_spData->property.rePackingLimitCount;
}
MS2_REPLACE_METHOD(0x1405274E0, CItem, GetRepackLimitCount, 71, 0x3C7D6924);

// @0x140527530
unsigned CItem::GetRepackConsumeCount()
{
    if (m_spData == NULL)
        return 0;
    return m_spData->property.rePackingItemConsumeCount;
}
MS2_REPLACE_METHOD(0x140527530, CItem, GetRepackConsumeCount, 71, 0xB0CECF7D);

// @0x140527580
int CItem::GetRemainingRePackingCount()
{
    unsigned n;
    if ((int)(GetRepackLimitCount() - GetTransferMax()) < 0)
        n = 0;
    else
        n = GetRepackLimitCount() - GetTransferMax();
    return n;
}
MS2_REPLACE_METHOD(0x140527580, CItem, GetRemainingRePackingCount, 100, 0xDED28C8F);


#ifdef MS2_GMS2
// The sell price caps by item grade, a table in the constants.
struct Unk_TierPrices
{
    char m_pad[0xa8b8];
    ATL::CAtlArray<Common::Constants::Value<unsigned int>*> m_tierItems;   // +0xa8b8
};

// The custom sell price of a grade, 0 when there is none; expanded.
static __forceinline __int64 GetCustomSellPrice(const ItemProperty& kProperty, const eItemRank& kRank)
{
    __int64 nPrice = 0;
    kProperty.sellPriceCustom.Lookup(kRank, nPrice);
    return nPrice;
}

// The checked read of a constant, expanded in both price functions.
static __forceinline unsigned int ReadTierPrice(Common::Constants::Value<unsigned int>* pValue)
{
    if (!pValue->m_defined)
        pValue->Error("constants is not set");
    return pValue->m_value;
}
#endif  // MS2_GMS2
// @0x140527640
__int64 CItem::GetTotalSellPrice()
{
    return GetSellPrice() * (unsigned)m_6c;
}
MS2_REPLACE_METHOD(0x140527640, CItem, GetTotalSellPrice, 36, 0x1268982F);

// @0x140527670
__int64 CItem::GetSellPrice()
{
#ifndef MS2_GMS2
    return m_spData->GetSellPrice(GetRarity());
#else   // MS2_GMS2
    __int64 nPrice = m_spData->property.GetSellPrice(m_64);
    if (m_spData->FUN_14053cbc0())
    {
        if (!m_spData->HasSkinType() && GetCustomSellPrice(m_spData->property, reinterpret_cast<const eItemRank&>(m_64)) == 0 && (unsigned short)m_spData->limit.levelLimit >= 0x39)
        {
            nPrice = ReadTierPrice(reinterpret_cast<Unk_TierPrices*>(GetClientConstants())->m_tierItems[GetRarity()]);
        }
        nPrice = (__int64)(TSingleton<CGloabalFactor>::GetInstance()->GetMultiControlFactor(3, m_64) * (float)nPrice);
    }
    return nPrice;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140527670, CItem, GetSellPrice, 59, 0xD7F60E55);

// @0x1405276c0
int CItem::GetItemId()
{
    if (m_spData != NULL)
        return m_spData->GetItemId();
    return 0;
}
MS2_REPLACE_METHOD(0x1405276C0, CItem, GetItemId, 69, 0x027BAB5E);

// @0x140527710
unsigned CItem::GetRequiredLevel()
{
    if (m_spData.get() != 0)
        return m_spData->limit.levelLimit;
    return 0;
}
MS2_REPLACE_METHOD(0x140527710, CItem, GetRequiredLevel, 67, 0x198C6BCE);

// @0x140527760
int CItem::GetIconCode()
{
    if (m_spData.get() != 0)
        return m_spData->GetIconCode();
    return 0;
}
MS2_REPLACE_METHOD(0x140527760, CItem, GetIconCode, 69, 0xAC97522B);

#ifndef MS2_GMS2
// @0x1405277e0
bool CItem::HasStringTag(int n)
{
    if (m_spData.get() != 0)
        return m_spData->HasStringTag(n);
    return false;
}
MS2_REPLACE_METHOD(0x1405277E0, CItem, HasStringTag, 77, 0x4F881743);
#else   // MS2_GMS2
// @gms 0x140339ea0 ?HasStringTag@CItem@@QEAA_NHH@Z
bool CItem::HasStringTag(int nTag, int nRarity)
{
    if (nRarity != 0 && m_64 != nRarity)
        return false;
    if (m_spData.get() != 0)
        return m_spData->model.HasStringTag(nTag);
    return false;
}
#endif  // !MS2_GMS2

// @0x140527a20
unsigned CItem::FUN_140527a20()
{
#ifndef MS2_GMS2
    if (m_68 != 0 && m_spData->FUN_14053d510())
        return m_68;
    return m_spData->GetModelOrEmpty()->GetFirstGroupType();
#else   // MS2_GMS2
    if (m_68 != 0x14 && m_spData->model.GetFirstGroupType() == 0x13)   // 0x14 = no slot
        return m_68;
    return m_spData->model.GetFirstGroupType();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140527A20, CItem, FUN_140527a20, 104, 0x946235F9);

// @0x1405281e0
unsigned CItem::GetSlotMax()
{
    if (m_spData == NULL)
        return 0;
    return m_spData->property.slotMax;
}
MS2_REPLACE_METHOD(0x1405281E0, CItem, GetSlotMax, 71, 0xD8B41AF4);

// @0x1405282d0
unsigned short CItem::GetLevelLimit()
{
    return m_spData->limit.levelLimit;
}
MS2_REPLACE_METHOD(0x1405282D0, CItem, GetLevelLimit, 40, 0x5F468EB9);

#ifdef MS2_GMS2
// @gms 0x140339410 ?GetVariationKind@CItem@@QEAAHXZ
int CItem::GetVariationKind()
{
    if (m_spData.get() == 0)
        return 4;
    return m_spData->FUN_14053e530();
}
#endif  // MS2_GMS2

// @0x140528930
bool CItem::IsExpired()
{
    __int64 nNow = GetServerTime();
    if (m_80 > 0 && m_80 <= nNow)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x140528930, CItem, IsExpired, 64, 0x2211389E);

// @0x140528b00
void CItem::FUN_140528b00(const CStringW& str)
{
    m_strB8 = str;
}
MS2_REPLACE_METHOD(0x140528B00, CItem, FUN_140528b00, 44, 0x874D4D35);

// @0x140528b40
CStringW* CItem::FUN_140528b40()
{
    return &m_strB8;
}
MS2_REPLACE_METHOD(0x140528B40, CItem, FUN_140528b40, 17, 0x2B7FF74B);

// @0x140528da0
bool CItem::IsItemLocked()
{
    if (GetLockState() == 1)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x140528DA0, CItem, IsItemLocked, 35, 0x83E8C624);

// @0x140528e20
bool CItem::FUN_140528e20()
{
    if (GetLockState() == 1)
        return true;
    if (GetLockState() == 0)
    {
        if (GetServerTime() < GetUnlockTime())
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140528E20, CItem, FUN_140528e20, 83, 0x1359AAF1);

// @0x140525f60
int CItem::HasUgcId()
{
    if (m_spUgc == NULL)
        return 0;
    if (m_spUgc.get()->GetUgcId() > 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x140525F60, CItem, HasUgcId, 87, 0x14B28FAE);

// ---- w98 batch 1: table-row / UGC delegations
extern int g_ItemFunctionFlags[4];   // 0x142d568c0

#ifdef MS2_GMS2
static const char* s_pszHeadSlots[] = {"HR", "FA", "FD", "ER"};
#endif  // MS2_GMS2

// @0x140525c00
int CItem::IsStoryBook()
{
#ifndef MS2_GMS2
    if (m_spData.IsNull())
        return 0;
    return m_spData->function.name == L"StoryBook";
#else   // MS2_GMS2
    if (m_spData.get() == 0)
        return 0;
    if (m_spData->GetType() != 0xa)
        return 0;
    return m_spData->function.name == L"StoryBook";
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140525C00, CItem, IsStoryBook, 87, 0xBF027633);

// @0x140525cf0
int CItem::HasAnyEquipSlotOf()
{
#ifndef MS2_GMS2
    if (m_spData.IsNull())
        return 0;
    int nCount = 4;
    for (int i = 0; i < nCount; i++)
    {
        if (m_spData->GetModelOrEmpty()->HasGroupType(g_ItemFunctionFlags[i]))
            return 1;
    }
    return 0;
#else   // MS2_GMS2
    if (m_spData.get() == 0)
        return 0;
    for (int i = 0; i < 4; i++)
    {
        int bHas;
        {
            CString strSlot(s_pszHeadSlots[i]);
            bHas = m_spData->model.HasSlotName(strSlot);
        }
        if (bHas)
            return 1;
    }
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140525CF0, CItem, HasAnyEquipSlotOf, 171, 0xC6A23014);

// @0x140525f10
int CItem::HasCubeTextureMesh()
{
    if (m_spData.get() != 0)
        return m_spData->HasCubeTextureMesh();
    return 0;
}
MS2_REPLACE_METHOD(0x140525F10, CItem, HasCubeTextureMesh, 72, 0x5D744C7D);

// @0x140525fc0
int CItem::FUN_140525fc0()
{
    if (m_spUgc == NULL)
        return 0;
    return m_spUgc.get()->FUN_1406321d0();
}
MS2_REPLACE_METHOD(0x140525FC0, CItem, FUN_140525fc0, 73, 0xDD20CE3F);

// @0x140526060
int CItem::FUN_140526060(void* pArg)
{
    if (!HasCubeTextureMesh() || !HasUgcId())
        return 0;
    CUgcItemLook* pItemLook = GetUgcLook();
    MS2_ASSERT_MSG_AT(0x296, L"pItemLook != NULL", pItemLook != NULL);
    if (reinterpret_cast<Unk_CommonOwner*>(pArg)->Matches(pItemLook->m_n34, pItemLook->m_n38))
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x140526060, CItem, FUN_140526060, 145, 0x57D9062C);

// @0x140526850
bool CItem::FUN_140526850()
{
#ifndef MS2_GMS2
    if (!(!GetData()->FUN_14053cbc0() && GetCount() != 1 && IsStackable() != 0 && !FUN_140528e20()))
        return false;
    return true;
#else   // MS2_GMS2
    if (m_spData->FUN_14053cbc0())
        return false;
    if (m_6c == 1)
        return false;
    if (!GetWornSlotName().IsEmpty())
        return false;
    if (m_80 > 0 && m_spData->period.usePeriod > 0)
        return false;
    if (m_spData->property.slotMax <= 1)
        return false;
    if (FUN_140528e20())
        return false;
    return true;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140526850, CItem, FUN_140526850, 91, 0xCCCB08AA);

// ---- w98 batch 2: status (enchant) / transfer delegations
class Unk_ItemPlusInfo : public UnlimitedEnchantInfo { };

// @0x140526fc0
int CItem::GetEnchantLevel()
{
    if (m_spStatus == NULL)
        return 0;
    CItemEnchantInfo* pInfo = m_spStatus->GetEnchant();
    if (pInfo == 0)
        return 0;
    return pInfo->GetLevel();
}
MS2_REPLACE_METHOD(0x140526FC0, CItem, GetEnchantLevel, 100, 0xC4F66D3A);

// @0x140527030
int CItem::FUN_140527030()
{
    if (m_spStatus == NULL)
        return 0;
    CItemEnchantInfo* pInfo = m_spStatus->GetEnchant();
    if (pInfo == 0)
        return 0;
    return pInfo->FUN_14058c8a0();
}
MS2_REPLACE_METHOD(0x140527030, CItem, FUN_140527030, 100, 0xBD08A65D);

// @0x1405270a0
int CItem::GetEnchantCharge()
{
    if (m_spStatus == NULL)
        return 0;
    CItemEnchantInfo* pInfo = m_spStatus->GetEnchant();
    if (pInfo == 0)
        return 0;
    return pInfo->GetCharge();
}
MS2_REPLACE_METHOD(0x1405270A0, CItem, GetEnchantCharge, 100, 0xCC383426);

// @0x140527110
void CItem::SetEnchantCharge(int nExp)
{
    if (m_spStatus == NULL)
        return;
    CItemEnchantInfo* pInfo = m_spStatus->GetEnchant();
    if (pInfo == 0)
        return;
    pInfo->SetCharge(nExp);
}
MS2_REPLACE_METHOD(0x140527110, CItem, SetEnchantCharge, 104, 0x12B5FEE3);

// @0x140527270
int CItem::GetPlusLevel()
{
    if (m_spStatus == NULL)
        return 0;
    Unk_ItemPlusInfo* pInfo = m_spStatus->GetUnlimitedEnchantInfo();
    if (pInfo == 0)
        return 0;
    return pInfo->GetLevel();
}
MS2_REPLACE_METHOD(0x140527270, CItem, GetPlusLevel, 100, 0x46C766FE);

// @0x140527360
bool CItem::FUN_140527360()
{
    if (m_a0 > 0)
    {
        m_a0 = m_a0 - 1;
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140527360, CItem, FUN_140527360, 50, 0x6B1F3D35);

// @0x1405273a0
int CItem::GetTransferCount()
{
    if (m_spTransfer.get() != 0)
        return m_spTransfer->GetCount();
    return 0;
}
MS2_REPLACE_METHOD(0x1405273A0, CItem, GetTransferCount, 69, 0xCE7A4785);

// @0x1405273f0
void CItem::SetTransferCount(unsigned n)
{
    if (m_spTransfer.get() != 0)
        m_spTransfer->SetCount(n);
}
MS2_REPLACE_METHOD(0x1405273F0, CItem, SetTransferCount, 73, 0x5F564C20);

// @0x140527440
int CItem::GetTransferMax()
{
    if (m_spTransfer.get() != 0)
        return m_spTransfer->GetMax();
    return 0;
}
MS2_REPLACE_METHOD(0x140527440, CItem, GetTransferMax, 69, 0xFB6124AE);

// @0x140527490
void CItem::SetTransferMax(unsigned n)
{
    if (m_spTransfer.get() != 0)
        m_spTransfer->SetMax(n);
}
MS2_REPLACE_METHOD(0x140527490, CItem, SetTransferMax, 73, 0xB4A0DF13);

// @0x1405275f0
void CItem::FUN_1405275f0()
{
    if (m_spTransfer.get() != 0)
        m_spTransfer->FUN_140635300();
}
MS2_REPLACE_METHOD(0x1405275F0, CItem, FUN_1405275f0, 65, 0x42D1E6C9);

// @0x1405290b0
void CItem::UpdateItemLevel()
{
#ifndef MS2_GMS2
    if (!GetData()->FUN_14053cbc0())
    {
        m_b4 = 0;
        m_b0 = 0;
        return;
    }
    int nA = GetRarity();
    int nB = GetData()->GetEquipSubtype();
    int nLevel = GetEnchantLevel();
    int nBase = GetData()->FUN_14053f0d0(nA);
    m_b4 = GetData()->FUN_14053f390(nBase, nLevel);
    int nPlus = GetPlusLevel();
    if (0 < nPlus)
    {
        int nExtra = GetData()->GetUnlimitedEnchantMaxGrade();
        int nBonus = ((CLua*)GetLuaClient())->CalcUnlimitedEnchantItemLevel(nPlus, nExtra, nB);
        m_b4 = m_b4 + nBonus;
    }
    m_b0 = m_b4 + nBase;
#else   // MS2_GMS2
    if (!m_spData->FUN_14053cbc0())
    {
        m_b0 = 0;
        m_b4 = 0;
        return;
    }
    CItemData* pData = m_spData.get();
    int nRarity = m_64;
    float fGearScore = (float)pData->property.gearScore;
    int nSlotType = pData->GetEquipSubtype();
    int nEnchant = GetEnchantLevel();
    int nBase = 0;
    ((CLua*)GetLuaClient())->CalcItemLevel(fGearScore, nRarity, nSlotType, nEnchant, pData->limit.levelLimit, &nBase, &m_b4);
    if (m_spStatus != 0)
    {
        UnlimitedEnchantInfo* pPlus = m_spStatus->GetUnlimitedEnchantInfo();
        int nPlus;
        if (pPlus != 0 && (nPlus = pPlus->GetLevel()) > 0)
        {
            int nGearScore = m_spData->GetGearScore();
            m_b4 += ((CLua*)GetLuaClient())->CalcUnlimitedEnchantItemLevel(nPlus, nGearScore, nSlotType);
        }
    }
    m_b0 = m_b4 + nBase;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1405290B0, CItem, UpdateItemLevel, 314, 0x1A68A1AB);

// @0x140526e60
bool CItem::SetEnchantLevel(int nLevel, bool bFlag)
{
    if (m_spStatus == NULL)
    {
        MS2_ASSERT_MSG_AT(0xca8, L"FALSE", false);
        return false;
    }
    CItemEnchantInfo* pInfo = m_spStatus->GetEnchant();
    if (pInfo == 0)
    {
        MS2_ASSERT_MSG_AT(0xcaf, L"FALSE", false);
        return false;
    }
    pInfo->SetLevel(nLevel, bFlag);
    if (bFlag)
    {
        UpdateItemLevel();
        vfunc_5(true);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140526E60, CItem, SetEnchantLevel, 229, 0x7BD37AA2);

// @0x140527180
bool CItem::SetPlusLevel(int nLevel, bool bFlag)
{
    if (m_spStatus == NULL)
    {
        MS2_ASSERT_MSG_AT(0xcf6, L"FALSE", false);
        return false;
    }
    Unk_ItemPlusInfo* pInfo = m_spStatus->GetUnlimitedEnchantInfo();
    if (pInfo == 0)
    {
        MS2_ASSERT_MSG_AT(0xcfd, L"FALSE", false);
        return false;
    }
    pInfo->SetLevel(nLevel, bFlag);
    if (bFlag)
    {
        UpdateItemLevel();
        vfunc_5(true);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140527180, CItem, SetPlusLevel, 229, 0x6E805001);

// @0x140526f50
void CItem::FUN_140526f50(unsigned nLevel, bool bFlag)
{
    if (!SetEnchantLevel(nLevel, bFlag))
        return;
    CItemEnchantInfo* pInfo = GetStatus()->GetEnchant();
    if (pInfo != 0)
        pInfo->ClearCharge();
}
MS2_REPLACE_METHOD(0x140526F50, CItem, FUN_140526f50, 93, 0x5DBC915F);

// @0x14052a170
int CItem::FUN_14052a170()
{
#ifndef MS2_GMS2
    if (m_24 != -1)
        return m_24;
    int nKind = 0;
    if (GetData()->HasSkinType())
        nKind = 1;
    else if (GetData()->IsCashItem())
        nKind = 0;
    else if (GetData()->property.flag08 != 0)
        nKind = 3;
    return nKind;
#else   // MS2_GMS2
    if (m_24 != -1)
        return m_24;
    int nKind = 0;
    if (m_spData->property.skin != 0)
        nKind = 1;
    else if (m_spData->IsCashItem())
        nKind = 0;
    else if (m_spData->property.flag08 != 0)
        nKind = 3;
    return nKind;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14052A170, CItem, FUN_14052a170, 143, 0xF8F11542);

// @0x14052a3f0
bool IsExpiring(int nA, __int64 nB, int nC, int nD, int nE)
{
    bool bResult = false;
    if (nA != 0 && nB > 0)
        bResult = true;
    else if (nD != 0)
    {
        if (nD == 3 && nC == 1)
            bResult = true;
        else if (nD == 4 && nC == 2)
            bResult = true;
    }
    else
    {
        if (nE != 0 && nC != 0 && nE == nC)
            bResult = true;
    }
    return bResult;
}

// @0x14052a4f0
CStringW CItem::FUN_14052a4f0()
{
    MS2_ASSERT_MSG_AT(0xc2e, L"m_pMoveStoreChar != NULL", m_spBinding.get() != 0);
    return m_spBinding->FUN_14052d1b0();
}
MS2_REPLACE_METHOD(0x14052A4F0, CItem, FUN_14052a4f0, 136, 0x2B76F1F7);

// @0x14052a580
int CItem::FUN_14052a580(void* pArg)
{
    MS2_ASSERT_MSG_AT(0xc34, L"m_pMoveStoreChar != NULL", m_spBinding.get() != 0);
    if (m_spBinding->FUN_14052d1c0() == 0)
        return 1;
    return m_spBinding->FUN_140634790(pArg);
}
MS2_REPLACE_METHOD(0x14052A580, CItem, FUN_14052a580, 145, 0x2731BEF2);

#ifndef MS2_GMS2
// @0x14052d1b0
const CStringW& CItemTransfer::CItemBinding::FUN_14052d1b0()
{
    return m_str20;
}
#endif  // !MS2_GMS2

// @0x140528cc0
bool CItem::CanBeItemLocked()
{
    if (GetLockState() == 1)
        return false;
    if (IsPCBangItem() == 1)
        return false;
    if (FUN_140525db0() == 1)
        return false;
    if (HasWeddingLimit() == 1)
        return false;
    int nType = GetData()->GetType();
    switch (nType)
    {
    case 1:
    case 5:
    case 9:
    case 11:
    case 12:
    case 13:
    case 21:
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140528CC0, CItem, CanBeItemLocked, 178, 0xE2BEDD66);

// @0x140528980
bool CItem::FUN_140528980()
{
#ifndef MS2_GMS2
    if (IsExpired() && IsPetItem() == 0)
    {
        if (!GetData()->HasMaidId())
            return false;
    }
    if (GetData()->IsScoreItem())
    {
        if (!FUN_140525730() && FUN_140527340() < 1)
            return false;
        if (FUN_140525680())
        {
            CItemCustomMusicScore* pScore = FUN_140527990();
            if (pScore == 0)
                return false;
            if (pScore->m_n38 != 0 && pScore->m_n38 != 1)
                return false;
        }
    }
    return true;
#else   // MS2_GMS2
    if (IsExpired() && !m_spData->IsPetItem())
    {
        if (m_spData.get() == 0 || !m_spData->HasMaidId())
            return false;
    }
    if (m_spData->IsScoreItem())
    {
        if (!FUN_140525730() && FUN_140527340() < 1)
            return false;
        if (FUN_140525680())
        {
            if (m_spMusic == 0)
                return false;
            if ((unsigned)m_spMusic->m_n38 > 1)
                return false;
        }
    }
    return true;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140528980, CItem, FUN_140528980, 210, 0xC3F33C70);

#ifndef MS2_GMS2
// @0x140525680
bool CItem::FUN_140525680()
{
    if (!FUN_1405277b0()->IsScoreItem())
        return false;
    MS2Ptr<ItemMusicScore> spIng = TSingleton<CItemDataTable>::GetInstance()->GetMusicScore(GetItemId());
    if (spIng == 0)
        return false;
    return spIng->IsCustomNote();
}
MS2_REPLACE_METHOD(0x140525680, CItem, FUN_140525680, 170, 0x68FB8AA6);
#else   // MS2_GMS2
// @gms 0x140337e30 ?FUN_140525680@CItem@@QEAAHXZ
int CItem::FUN_140525680()
{
    if (m_spData->IsScoreItem() && m_spData->musicScore.isCustomNote == true)
        return 1;
    return 0;
}

#endif  // !MS2_GMS2

// @0x140525980
int CItem::IsCurrency()
{
#ifndef MS2_GMS2
    return IsMeso() || IsMerat() || IsToken();
#else   // MS2_GMS2
    return IsMesoItemId(GetItemId()) || IsItem90000011(GetItemId()) || IsItem90000004(GetItemId()) || IsItem90000015(GetItemId())
        || IsItem90000016(GetItemId()) || IsToken();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140525980, CItem, IsCurrency, 78, 0xEC17A787);

// @0x140525a80
int CItem::FUN_140525a80()
{
#ifndef MS2_GMS2
    if (m_spData.IsNull())
        return 0;
    switch (m_spData->GetType())
    {
    case 1:
        if (HasCubeTextureMesh() != 0 && HasUgcId() == 0)
            return 1;
        break;
    case 2:
    case 5:
    case 9:
    case 0xb:
    case 0xc:
    case 0x18:
        return 1;
    }
    if (m_spData->HasFunction())
    {
        CStringW* pName = &m_spData->function.name;
        if (*pName == L"RecallParty" || *pName == L"TreasureMap")
            return 0;
        return 1;
    }
    if ((unsigned)m_spData->GetShopId() > 0)
        return 1;
    return 0;
#else   // MS2_GMS2
    if (m_spData.get() == 0)
        return 0;
    switch (m_spData->GetType())
    {
    case 1:
        if (HasCubeTextureMesh() != 0 && HasUgcId() == 0)
            return 1;
        break;
    case 2:
    case 5:
    case 9:
    case 0xb:
    case 0xc:
        return 1;
    }
    if (m_spData->HasFunction())
    {
        CStringW* pName = &m_spData->function.name;
        if (*pName == L"RecallParty" || *pName == L"TreasureMap")
            return 0;
        return 1;
    }
    if (m_spData->FUN_1403441e0())
        return 1;
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140525A80, CItem, FUN_140525a80, 340, 0x9FD5B6B6);

// @0x140526190
int CItem::FUN_140526190()
{
    if (FUN_140526160() == 1)
    {
        GachaBoxDataPtr spBox = TSingleton<ItemGachaBoxTable>::GetInstance()->GetBox(FUN_140529640());
        if (spBox == 0)
            return 0;
        MS2Ptr<CItemData> spCoin = FUN_14053f870(spBox->m_nCoinItemID);
        if (spCoin == 0)
            return 0;
        if (spBox->m_nCoinItemAmount == 0)
            return 0;
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140526190, CItem, FUN_140526190, 294, 0x9B68AECD);

// @0x140526390
int CItem::FUN_140526390()
{
    if (m_spData == 0)
        return 0;
    if (m_spData->HasAdditionalEffect())
        return 1;
    CItemSocket* pSocket = GetSocket();
    if (pSocket != 0 && pSocket->HasGemWithAdditionalEffect())
        return 1;
    if (m_spStatus.get() != 0)
    {
        if (m_spStatus->m_spOption->HasSpecialAbility() != 0)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140526390, CItem, FUN_140526390, 213, 0xDBB250D2);

// @0x140526470
int CItem::CanRemakeOption(unsigned nSlot)
{
#ifndef MS2_GMS2
    unsigned nResult;
    if (IsPetItem())
        return FUN_140526670(nSlot, &nResult);
    return FUN_1405264c0(nSlot, &nResult);
#else   // MS2_GMS2
    unsigned nResult;
    if (m_spData->IsPetItem())
        return FUN_140526670(nSlot, &nResult);
    return FUN_1405264c0(nSlot, &nResult);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140526470, CItem, CanRemakeOption, 72, 0x8C36A151);

// @0x1405264c0
int CItem::FUN_1405264c0(int nSlot, unsigned* pResult)
{
    if (m_spData.IsNull())
    {
        *pResult = 1;
        return false;
    }
    if (GetRarity() < 4)
    {
        *pResult = 7;
        return false;
    }
    if (!m_spData->FUN_14053d600() && !m_spData->FUN_14053d5c0())
    {
        *pResult = 8;
        return false;
    }
    if (m_spData->limit.levelLimit < (unsigned short)((CFeatureManager*)FUN_140166410())->FUN_14036dc40())
    {
        *pResult = 4;
        return false;
    }
    if (m_spData->property.remakeDisable == 1)
    {
        *pResult = 2;
        return false;
    }
    if (m_spStatus->m_spOption->GetGroupOptionCount(nSlot) == 0)
    {
        *pResult = 6;
        return false;
    }
    *pResult = 0;
    return true;
}
MS2_REPLACE_METHOD(0x1405264C0, CItem, FUN_1405264c0, 378, 0x2F4CADF4);

// @0x140526640
void CItem::FUN_140526640(unsigned nSlot)
{
    unsigned nResult;
    FUN_140526670(nSlot, &nResult);
}
MS2_REPLACE_METHOD(0x140526640, CItem, FUN_140526640, 37, 0x01B62087);

// @0x140526670
int CItem::FUN_140526670(int nSlot, unsigned* pResult)
{
    if (m_spData.IsNull())
    {
        *pResult = 1;
        return false;
    }
    if (GetRarity() < 3)
    {
        *pResult = 7;
        return false;
    }
    if (!m_spData->IsPetItem())
    {
        *pResult = 8;
        return false;
    }
    if (m_spData->property.remakeDisable == 1)
    {
        *pResult = 2;
        return false;
    }
    if (m_spStatus->m_spOption->GetGroupOptionCount(nSlot) == 0)
    {
        *pResult = 6;
        return false;
    }
    *pResult = 0;
    return true;
}
MS2_REPLACE_METHOD(0x140526670, CItem, FUN_140526670, 273, 0x5F65DE16);

// The TSingleton<T>::GetInstance bodies this unit instantiates (the s_instance statics are the exe's own data).
// @0x14052d1d0
Unk_MusicBookTable* GetInstrumentDataTable()
{
    return reinterpret_cast<Unk_MusicBookTable*>(TSingleton<CInstrumentDataTable>::s_instance);
}

// @0x14052d1e0
Unk_EnchantRates* GetItemEnchantUtil()
{
    return static_cast<Unk_EnchantRates*>(TSingleton<CItemEnchantUtil>::s_instance);
}

// @0x14052d1f0
void* GetItemExtractionTable()
{
    return TSingleton<CItemExtractionTable>::s_instance;
}

// @0x14052d200
void* GetItemSocketTable()
{
    return TSingleton<CItemSocketTable>::s_instance;
}

// @0x14052d210
Unk_PetRowTable* GetPetDataTable()
{
    return reinterpret_cast<Unk_PetRowTable*>(TSingleton<CPetDataTable>::s_instance);
}

// @0x14052d220
Unk_UgcRideeMgr* GetUgcManager()
{
    return reinterpret_cast<Unk_UgcRideeMgr*>(TSingleton<CUgcManager>::s_instance);
}

// @0x14052d230
ItemGachaBoxTable* TSingleton<ItemGachaBoxTable>::GetInstance()
{
    return TSingleton<ItemGachaBoxTable>::s_instance;
}

// ---- w101 batch 3: UGC look accessors, name/category helpers

// @0x140525c60
int CItem::FUN_140525c60()
{
    return 0 < FUN_140528910();
}
MS2_REPLACE_METHOD(0x140525C60, CItem, FUN_140525c60, 51, 0x6105C5B1);

// @0x140527a90
unsigned CItem::GetEquipSlot(size_t /*GMS2 int*/ nIndex)
{
#ifndef MS2_GMS2
    if (m_68 != 0 && m_spData->FUN_14053d510())
        return m_68;
    return m_spData->GetModelOrEmpty()->GetGroup(nIndex)->GetType();
#else   // MS2_GMS2
    if (m_68 != 0x14 && m_spData->model.GetGroup(nIndex)->type == 0x13)   // 0x14 = no slot
        return m_68;
    return m_spData->model.GetGroup(nIndex)->type;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140527A90, CItem, GetEquipSlot, 122, 0x4D291B02);

// @0x140528230
CString CItem::GetCategory()
{
    if (m_spData == NULL)
        return CString("");
    return m_spData->property.category;
}
MS2_REPLACE_METHOD(0x140528230, CItem, GetCategory, 146, 0xD05BE2EF);

// @0x140528300
void CItem::SetUgcLook(CUgcItemLook* pLook)
{
    if (pLook == 0)
        return;
    if (HasCubeTextureMesh() == 0 && FUN_140526010() == 0)
        return;
    if (static_cast<CItemUgc*>(m_spUgc) != 0)
        m_spUgc.get()->SetLook(pLook);
}
MS2_REPLACE_METHOD(0x140528300, CItem, SetUgcLook, 115, 0x85D67BAB);

// @0x140528380
CUgcItemLook* CItem::GetUgcLook()
{
    if (m_spUgc == NULL)
        return 0;
    return &m_spUgc->m_look;
}
MS2_REPLACE_METHOD(0x140528380, CItem, GetUgcLook, 69, 0x9943DD56);

// @0x1405283d0
unsigned __int64 CItem::GetUgcUid()
{
    if (m_spUgc == NULL)
        return 0;
    return m_spUgc.get()->GetUgcId();
}
MS2_REPLACE_METHOD(0x1405283D0, CItem, GetUgcUid, 73, 0x2AB13BCA);

// @0x140528420
int CItem::FUN_140528420()
{
    if (m_spUgc == NULL)
        return 0;
    return m_spUgc.get()->FUN_140632050();
}
MS2_REPLACE_METHOD(0x140528420, CItem, FUN_140528420, 73, 0x96D2DFC9);

// @0x140528470
void CItem::SetBlueprintData(CBlueprintItemData* pLook)
{
    if (pLook == 0)
        return;
    if (FUN_140526010() == 0)
        return;
    if (GetItemId() != 35200000)
        return;
    if (static_cast<CItemUgc*>(m_spUgc) != 0)
        m_spUgc.get()->SetBlueprint(pLook);
}
MS2_REPLACE_METHOD(0x140528470, CItem, SetBlueprintData, 120, 0xEA20A929);

// @0x1405284f0
CBlueprintItemData* CItem::GetBlueprintData()
{
    if (m_spUgc == NULL)
        return 0;
    return &m_spUgc->m_blueprint;
}
MS2_REPLACE_METHOD(0x1405284F0, CItem, GetBlueprintData, 71, 0x33B685AE);

// @0x140528540
__int64 CItem::FUN_140528540()
{
    if (m_spUgc == NULL)
        return 0;
    return m_spUgc.get()->FUN_1406320c0();
}
MS2_REPLACE_METHOD(0x140528540, CItem, FUN_140528540, 73, 0x78F83810);

// ---- w101 batch 4: couple/gem/effect-name helpers
class Unk_140166430* GetItemOptionTable();
extern int FUN_14088de00(MS2Ptr<CItemData>);

// @0x140528840
int CItem::GetUgcTag()
{
    if (static_cast<CItemUgc*>(m_spUgc) != 0 ? true : false)
    {
        if (m_spUgc.get()->FUN_1406320e0() != 0)
            return FUN_14088de00(m_spData);
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140528840, CItem, GetUgcTag, 143, 0x5DF16F86);

// @0x140529410
CStringW CItem::GetCoupleName()
{
    MS2_ASSERT_MSG_AT(0xb3a, L"m_pCoupleInfo != NULL", m_spCouple != NULL);
    return m_spCouple->m_str20;
}
MS2_REPLACE_METHOD(0x140529410, CItem, GetCoupleName, 132, 0x5F30A84A);

// @0x140529560
int CItem::FUN_140529560()
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e))
        return 0;
    if (GetData() == 0)
        return 0;
    if (!GetData()->FUN_14053e940())
        return 0;
    if (FUN_140525c60() != 0 && GetData()->property.socketDataId == 0)
        return 0;
    if ((unsigned)FUN_140529260() > 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140529560, CItem, FUN_140529560, 151, 0x8A8E3DC7);

// @0x140529de0
CStringW CItem::GetGemName()
{
    if (IsGem() == 0)
        return CStringW(L"");
    if (!m_spGem)
        return CStringW(L"");
    return m_spGem->FUN_1405a7d60();
}
MS2_REPLACE_METHOD(0x140529DE0, CItem, GetGemName, 187, 0x2B386C86);

// @0x140529eb0
CString CItem::GetEnchantNif()
{
    return FUN_140529f60(m_spData->GetEquipSubtype(), GetEnchantLevel(), GetPlusLevel(), m_spData->effect.enchantShape);
}
MS2_REPLACE_METHOD(0x140529EB0, CItem, GetEnchantNif, 168, 0xB191BA0F);

// @0x140529f60
CString CItem::FUN_140529f60(int nA, int nB, int nC, unsigned nD)
{
    return TSingleton<CItemDataTable>::GetInstance()->GetEnchantNif(nA, nB, nC, nD);
}
MS2_REPLACE_METHOD(0x140529F60, CItem, FUN_140529f60, 97, 0xF4F758D0);

#ifdef MS2_GMS2
// @gms 0x140339d50 ?GetOriginId@CItem@@QEAAHXZ
int CItem::GetOriginId()
{
    return m_spData.get() != 0 ? m_spData->model.originID : 0;
}

// @gms 0x140339d70 ?GetEquipSubtype@CItem@@QEAAHXZ
int CItem::GetEquipSubtype()
{
    return m_spData.get() != 0 ? m_spData->GetEquipSubtype() : 0;
}

// @gms 0x140337cc0 ?IsRemakeSkillItem@CItem@@QEAAHXZ
int CItem::IsRemakeSkillItem()
{
    return m_spData->FUN_140343ca0();
}

// @gms 0x1403390d0 ?GetSkillMainType@CItem@@QEAAHXZ
int CItem::GetSkillMainType()
{
    if (m_spData->FUN_140343ca0())
        return 3;
#ifndef MS2_GMS2
    MS2Ptr<SkillData> spSkill = SkillDataTable::GetSkillData(m_spData.get() != 0 ? m_spData->GetSkillId() : 0);
#else   // MS2_GMS2
    MS2Ptr<SkillData> spSkill = SkillDataTable::GetSkillData(m_spData.get() == 0 ? 0 : m_spData->GetSkillId());
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    if (spSkill == 0)
        return 4;
    return spSkill->m_basic.m_kinds.m_eMainType;
#else   // MS2_GMS2
    if (spSkill != 0)
        return spSkill->m_basic.m_kinds.m_eMainType;
    return 4;
#endif  // !MS2_GMS2
}

// @gms 0x14033aa40 ?GetBlackMarketCategory@CItem@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CItem::GetBlackMarketCategory()
{
    if (m_spData.get() == 0)
        return "";
    return m_spData->property.blackMarketCategory;
}

// @gms 0x1403380a0 ?IsOfGroup3@CItem@@QEAAHXZ
int CItem::IsOfGroup3()
{
    return m_spData.get() != 0 && m_spData->FUN_140344970();
}

// @gms 0x1403380d0 ?IsSkinOfGroup3@CItem@@QEAAHXZ
int CItem::IsSkinOfGroup3()
{
    return m_spData.get() != 0 && m_spData->FUN_140344970() && m_spData->property.skin != 0;
}

// @gms 0x140337de0 ?IsShopMusicScore@CItem@@QEAAHXZ
int CItem::IsShopMusicScore()
{
    return m_spData->IsScoreItem() && m_spData->musicScore.isCustomNote == false;
}

// @gms 0x140339f60 ?IsNotCustomNote@CItem@@QEAAHXZ
int CItem::IsNotCustomNote()
{
    return !(m_spData->IsScoreItem() && m_spData->musicScore.isCustomNote == true);
}
#endif  // MS2_GMS2

// @0x14052a060
#ifndef MS2_GMS2
int CItem::FUN_14052a060()
{
    MS2Ptr<ItemOptionRandom> spOption = reinterpret_cast<CItemOptionTable*>(GetItemOptionTable())->GetRandom(m_spData->FUN_14053eff0(GetRarity()));
    if (spOption == NULL)
        return 0;
    return spOption->GetPickCount(GetRarity());
}
MS2_REPLACE_METHOD(0x14052A060, CItem, FUN_14052a060, 197, 0x509A0B26);
#else   // MS2_GMS2
// @gms 0x14033bdf0 ?FUN_14052a060@CItem@@QEAAXHAEAH0@Z
void CItem::FUN_14052a060(int nGroup, int& nMin, int& nMax)
{
    MS2Ptr<CItemOptionData> spOption = reinterpret_cast<CItemOptionTable*>(GetItemOptionTable())->FindOption(m_spData->option.FUN_1403540c0(nGroup), m_64);
    if (spOption != 0)
    {
        std::pair<int, int> range = spOption->GetPickCount(nGroup);
        nMin = range.first;
        nMax = range.second;
    }
}
#endif  // !MS2_GMS2

// @0x14052b370
#ifndef MS2_GMS2
void CItem::FUN_14052b370()
{
    int nMax = ((CItemSocketTable*)GetItemSocketTable())->GetInitialSocketCount(m_spData->property.socketDataId, GetRarity(),
        MS2Ptr<CItemData>(GetData()));
    FUN_14052b420(nMax);
}
#else   // MS2_GMS2
// @gms 0x14033cac0 ?FUN_14052b370@CItem@@QEAAHXZ
int CItem::FUN_14052b370()
{
    int nMax = ((CItemSocketTable*)GetItemSocketTable())->GetInitialSocketCount(m_spData->property.socketDataId, m_64, MS2Ptr<CItem>(this));
    return FUN_14052b420(nMax);
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14052B370, CItem, FUN_14052b370, 162, 0x8FD3EAB9);

// @0x14052b420
int CItem::FUN_14052b420(unsigned nMax)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e))
        return 1;
    if (!GetData()->FUN_14053cbc0())
        return 1;
    if (GetData() == 0)
        return 1;
    if (FUN_140525c60() != 0)
        return 1;
#ifndef MS2_GMS2
    unsigned nCur = ((CItemSocketTable*)GetItemSocketTable())->GetMaxSocketCount(m_spData->property.socketDataId, GetRarity(),
        MS2Ptr<CItemData>(GetData()));
#else   // MS2_GMS2
    unsigned nCur = ((CItemSocketTable*)GetItemSocketTable())->GetMaxSocketCount(m_spData->property.socketDataId, GetRarity(), MS2Ptr<CItem>(this));
#endif  // !MS2_GMS2
    unsigned nUse = nCur < nMax ? nCur : nMax;
    MS2Ptr<CItemSocket> spSocket = m_spSocket;
    if (static_cast<CItemSocket*>(spSocket) != 0)
        spSocket->InitSlots(nCur, nUse);
    return 1;
}
MS2_REPLACE_METHOD(0x14052B420, CItem, FUN_14052b420, 429, 0x3FB6220B);

// ---- w101 batch 5: binding/slot helpers, string table formatter
template CStringW FormatStringId<CStringW>(int, const CStringW&);   // 0x14052bd00

// The key based back end FUN_14028dfa0 with this unit's own (ushort, CStringW) instance.
CStringW FUN_14028dfa0(const CStringW&, const fmt::ArgList&);
namespace fmt { namespace internal {
struct Unk_WcFormatter { typedef wchar_t Char; };
template <typename T> inline ULongLong wc_make_type(const T& arg) { return MakeValue<Unk_WcFormatter>::type(arg); }
struct Unk_WcArgType {
    ULongLong type;
    Unk_WcArgType() : type(0) {}
    template <typename T> Unk_WcArgType(const T& arg) : type(wc_make_type(arg)) {}
};
inline ULongLong wc_make_type(Unk_WcArgType t0 = Unk_WcArgType(), Unk_WcArgType t1 = Unk_WcArgType(), Unk_WcArgType t2 = Unk_WcArgType(),
                              Unk_WcArgType t3 = Unk_WcArgType(), Unk_WcArgType t4 = Unk_WcArgType(), Unk_WcArgType t5 = Unk_WcArgType(),
                              Unk_WcArgType t6 = Unk_WcArgType(), Unk_WcArgType t7 = Unk_WcArgType(), Unk_WcArgType t8 = Unk_WcArgType(),
                              Unk_WcArgType t9 = Unk_WcArgType(), Unk_WcArgType t10 = Unk_WcArgType(), Unk_WcArgType t11 = Unk_WcArgType(),
                              Unk_WcArgType t12 = Unk_WcArgType(), Unk_WcArgType t13 = Unk_WcArgType(), Unk_WcArgType t14 = Unk_WcArgType()) {
    return t0.type | (t1.type << 4) | (t2.type << 8) | (t3.type << 12) | (t4.type << 16) | (t5.type << 20) |
           (t6.type << 24) | (t7.type << 28) | (t8.type << 32) | (t9.type << 36) | (t10.type << 40) |
           (t11.type << 44) | (t12.type << 48) | (t13.type << 52) | (t14.type << 56);
}
} }
#define WC_REF(n) fmt::internal::MakeValue<fmt::internal::Unk_WcFormatter>(v##n)
#define WC_WRAP(n) \
    template <FMT_GEN(n, FMT_MAKE_TEMPLATE_ARG)> \
    inline CStringW FUN_14028dfa0(CStringW arg1, FMT_GEN(n, FMT_MAKE_ARG)) { \
        const fmt::internal::ArgArray<n>::Type array = {FMT_GEN(n, WC_REF)}; \
        return FUN_14028dfa0(arg1, fmt::ArgList(fmt::internal::wc_make_type(FMT_GEN(n, FMT_MAKE_REF2)), array)); \
    }
WC_WRAP(1)
WC_WRAP(2)
template CStringW FUN_14028dfa0<unsigned short, CStringW>(CStringW, const unsigned short&, const CStringW&);   // 0x14052b9d0

extern int CompareItems(MS2Ptr<CItem>, MS2Ptr<CItem>);

// @0x14052b5e0
unsigned char CItem::BindToCharacter(const __int64& nCharId, const CStringW& strName)
{
    if (GetTransfer() == 0)
        return 0;
    return GetTransfer()->SetBinding(nCharId, strName);
}
MS2_REPLACE_METHOD(0x14052B5E0, CItem, BindToCharacter, 71, 0x6D360F0B);

// @0x14052b670
bool CItem::FUN_14052b670(MS2Ptr<CItem> spItem)
{
    if (spItem == NULL)
        return false;
    __int64 n64 = spItem->GetUnlockTime();
    unsigned n32 = spItem->GetLockState();
    FUN_14052b710(&n32, &n64);
    return true;
}
MS2_REPLACE_METHOD(0x14052B670, CItem, FUN_14052b670, 154, 0xE6542247);

// @0x14052b870
// MS2-FUNCTIONAL: the by-value parameter's destructor is the folded exe copy 0x14027e150 (outside the unit); the body is identical
void CItem::FUN_14052b870(Unk_ItemSlot188 slot)
{
#ifndef MS2_GMS2
    m_slot188 = slot;
#endif  // !MS2_GMS2
}

// @0x14052b8c0
Unk_ItemSlot188 CItem::FUN_14052b8c0()
{
#ifndef MS2_GMS2
    return m_slot188;
#else   // MS2_GMS2
    return Unk_ItemSlot188();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14052B8C0, CItem, FUN_14052b8c0, 67, 0xBDDFB3B2);

// @0x14052b910
int FUN_14052b910(const MS2Ptr<CItem>& rFirst, const MS2Ptr<CItem>& rSecond)
{
    MS2Ptr<CItem> spFirst = rFirst;
    MS2Ptr<CItem> spSecond = rSecond;
    return CompareItems(spFirst, spSecond);
}

// ---- w101 batch 6: UGC / gem display names
extern CString ToCString(const char* psz, int n);
extern CStringW FUN_14183e9c0(CStringW strName, int nRank);

// @0x140528010
CStringW CItem::GetDisplayName()
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, GetItemId());
    if (static_cast<CItemUgc*>(m_spUgc) != 0)
    {
        bool bNamed = m_spUgc->m_look.GetLocalPath().GetLength() > 0;
        if (bNamed)
            return m_spUgc->m_look.m_str28;
    }
    return strName;
}
MS2_REPLACE_METHOD(0x140528010, CItem, GetDisplayName, 322, 0x89EAC3CB);

// @0x140527b10
#ifndef MS2_GMS2
CStringW CItem::FUN_140527b10()
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, GetItemId());
    if (static_cast<CItemUgc*>(m_spUgc) != 0)
    {
        return GetUgcItemName(&m_spUgc->m_look, strName);
    }
    else if (GetData()->IsScoreItem())
    {
        return GetMusicTitle();
    }
    else if (IsPetItem() != 0)
    {
        if (m_strB8.GetLength() > 0)
            strName = m_strB8;
        MS2Ptr<CPetData> spRow = reinterpret_cast<CPetDataTable*>(GetPetDataTable())->Find((unsigned)GetData()->GetPetId());
        if (spRow.get() != 0)
        {
            if (spRow->m_nType == 1)
                return FormatStringId(0xcd6, strName);
            else
                return FormatStringId(0xcd5, strName);
        }
        return strName;
    }
    else if (m_spData->HasOpenGachaBoxFunction() || m_spData->IsGachaCoinItem())
    {
        return strName;
    }
    else if (IsGem() != 0)
    {
        CStringW strGem = GetGemName();
        if (!strGem.IsEmpty())
            return strName + strGem;
    }
    unsigned short nUnlimited = GetStatus()->GetUnlimitedEnchantInfo()->GetLevel();
    if (nUnlimited > 0)
        return FUN_14028dfa0(CStringW(L"s_word_item_unlimited_enchant"), nUnlimited, strName);
    unsigned short nEnchant = GetStatus()->GetEnchantLevel();
    if (nEnchant > 0)
    {
        CStringW strFormatted;
        strFormatted.Format(L"+%d %s", nEnchant, (LPCWSTR)strName);
        return strFormatted;
    }
    return strName;
}
#else   // MS2_GMS2
// @gms 0x14033a0e0 ?FUN_140527b10@CItem@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CItem::FUN_140527b10()
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, GetItemId());
    if (static_cast<CItemUgc*>(m_spUgc) != 0)
    {
        return GetUgcItemName(&m_spUgc->m_look, strName);
    }
    else if (GetData()->IsScoreItem())
    {
        return GetMusicTitle();
    }
    else if (IsPetItem() != 0)
    {
        if (m_strB8.GetLength() > 0)
            strName = m_strB8;
        MS2Ptr<CPetData> spRow = reinterpret_cast<CPetDataTable*>(GetPetDataTable())->Find((unsigned)GetData()->GetPetId());
        if (spRow.get() != 0)
        {
            if (spRow->m_nType == 1)
                return FormatStringId(0xcf2, strName);
            else
                return FormatStringId(0xcf1, strName);
        }
        return strName;
    }
    else if (!m_spData.IsNull() && m_spData->HasOpenGachaBoxFunction())
    {
        // A gacha box and the coin item of a box are shown with the season of the box.
        ItemGachaBoxTable* pTable = TSingleton<ItemGachaBoxTable>::GetInstance();
        if (pTable != 0)
        {
            unsigned nSeason = pTable->GetSeasonByCoinOrBoxItemId(m_spData->GetOpenGachaBoxParam0());
            if (nSeason != 0)
                return FUN_14028dfa0(CStringW(L"s_common_gacha_item_name"), strName, nSeason);
            return strName;
        }
    }
    else if (!m_spData.IsNull() && m_spData->IsGachaCoinItem())
    {
        ItemGachaBoxTable* pTable = TSingleton<ItemGachaBoxTable>::GetInstance();
        if (pTable != 0)
        {
            unsigned nSeason = pTable->GetSeasonByCoinOrBoxItemId(GetItemId());
            if (nSeason != 0)
                return FUN_14028dfa0(CStringW(L"s_common_gacha_item_name"), strName, nSeason);
            return strName;
        }
    }
    else if (IsGem() != 0)
    {
        CStringW strGem = GetGemName();
        if (!strGem.IsEmpty())
            return strName + strGem;
    }
    // A title item shows how many of its titles are collected.
    CStringW strFull;
    unsigned nMax = m_spData->title.maxCount;
    if (nMax != 0)
    {
        unsigned nCount = m_7c;
        if (nMax <= nCount)
            strFull = FormatStringId(0x58a, strName);
        else if (nCount != 0)
            strFull = FormatStringId(0x589, nCount, strName);
        else
            strFull = FormatStringId(0x588, strName);
    }
    else
    {
        strFull.Format(L"%s", (LPCWSTR)strName);
    }
    unsigned short nUnlimited = GetStatus()->GetUnlimitedEnchantInfo()->GetLevel();
    if (nUnlimited > 0)
        return FUN_14028dfa0(CStringW(L"s_word_item_unlimited_enchant"), nUnlimited, strFull);
    unsigned short nEnchant = GetStatus()->GetEnchantLevel();
    if (nEnchant > 0)
    {
        CStringW strFormatted;
        strFormatted.Format(L"+%d %s", nEnchant, (LPCWSTR)strFull);
        return strFormatted;
    }
    return strFull;
}
#endif  // !MS2_GMS2

// @0x140528160
CStringW CItem::FUN_140528160()
{
    return FUN_14183e9c0(FUN_140527b10(), GetRarity());
}

// @0x140528590
CString CItem::GetIconPath()
{
#ifndef MS2_GMS2
    if (m_strName.GetLength() > 0)
        return m_strName;
    if ((static_cast<CItemUgc*>(m_spUgc) != 0 ? true : false) && m_spUgc.get()->FUN_1406320e0() != 0)
    {
        if (m_spUgc->FUN_1406321a0() == 1)
            return m_spData->GetIconPath();
        return ToCString(m_spUgc->GetLookLocalPath(), 0);
    }
    if (GetData()->IsScoreItem())
        return GetMusicIconPath();
    if ((static_cast<CItemGem*>(m_spGem) != 0 ? true : false) && m_spGem->FUN_1405a7c60() != 0)
        return ToCString(m_spGem->FUN_1405a7cc0(), 0);
    return m_spData->GetIconPath();
#else   // MS2_GMS2
    if (m_strName.GetLength() > 0)
        return m_strName;
    if ((static_cast<CItemUgc*>(m_spUgc) != 0 ? true : false) && m_spUgc.get()->FUN_1406320e0() != 0)
    {
        if (m_spUgc->FUN_1406321a0() == 1)
            return m_spData->property.slotIcon;
        return ToCString(m_spUgc->GetLookLocalPath(), 0);
    }
    if (m_spData->IsScoreItem())
        return GetMusicIconPath();
    if ((static_cast<CItemGem*>(m_spGem) != 0 ? true : false) && m_spGem->FUN_1405a7c60() != 0)
        return ToCString(m_spGem->FUN_1405a7cc0(), 0);
    return m_spData->property.slotIcon;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140528590, CItem, GetIconPath, 669, 0x0B183905);

// ---- w101 batch 7: enchant success rate, music/couple names, bind check
// @0x140528e80
bool CItem::FUN_140528e80(int nType, __int64 nTime)
{
    if (GetLockState() != nType)
        return false;
    if (nType == 1)
    {
        if (GetUnlockTime() == nTime)
            return true;
    }
    else if (nType == 0)
    {
        __int64 nNow = GetServerTime();
        bool bMine = GetUnlockTime() == 0 || nNow >= GetUnlockTime();
        bool bOther = nTime == 0 || nNow >= nTime;
        if (bMine && bOther)
            return true;
        if (GetUnlockTime() == nTime)
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140528E80, CItem, FUN_140528e80, 254, 0x4CEA5801);

// @0x140528f90
int CItem::FUN_140528f90()
{
#ifndef MS2_GMS2
    CItemStatus* pEnchant = GetStatus();
    if (pEnchant == 0)
        return 0;
    CItemEnchantInfo* pInfo = pEnchant->GetEnchant();
    if (pInfo == 0)
        return 0;
    int nRate = 0;
    int nLevel = pInfo->GetLevel() + 1;
    if (pInfo->GetCharge() != 0)
    {
        switch (pInfo->GetVersion())
        {
        case 0:
            nRate = GetItemEnchantUtil()->GetEnchantRate(nLevel);
            break;
        case 1:
            nRate = GetItemEnchantUtil()->FUN_1405947c0(nLevel);
            break;
        }
    }
    else
    {
        nRate = GetItemEnchantUtil()->FUN_140594720(nLevel);
    }
    return nRate;
#else   // MS2_GMS2
    if (m_spStatus == 0)
        return 0;
    CItemEnchantInfo* pInfo = m_spStatus->GetEnchant();
    if (pInfo == 0)
        return 0;
    int nExp = 0;
    int nLevel = m_spStatus->GetEnchant()->GetLevel() + 1;
    int nItemLevel = m_spData != 0 ? m_spData->limit.levelLimit : 0;
    int nRarity = m_64;
    int nSlotType = m_spData->GetEquipSubtype();
    if (pInfo->GetCharge() != 0)
    {
        switch (pInfo->GetVersion())
        {
        case 0:
            ((CLua*)GetLuaClient())->CalcEnchantExpGainExp((unsigned short)nItemLevel, nRarity, nLevel, nSlotType, &nExp);
            break;
        case 1:
            ((CLua*)GetLuaClient())->CalcEnchantExpGainExpNew((unsigned short)nItemLevel, nRarity, nLevel, nSlotType, &nExp);
            break;
        }
    }
    else if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x113))
    {
        ((CLua*)GetLuaClient())->CalcEnchantExpGainExpNew((unsigned short)nItemLevel, nRarity, nLevel, nSlotType, &nExp);
    }
    else if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc4))
    {
        ((CLua*)GetLuaClient())->CalcEnchantExpGainExp((unsigned short)nItemLevel, nRarity, nLevel, nSlotType, &nExp);
    }
    return nExp;
#endif  // !MS2_GMS2
}

// @0x1405296c0
CStringW CItem::GetMusicTitle()
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, GetItemId());
    if (!GetData()->IsScoreItem())
        return strName;
    if (FUN_140525680() && (static_cast<CItemCustomMusicScore*>(m_spMusic) != 0 ? true : false))
    {
        if (!m_spMusic->IsEmpty())
            return m_spMusic->m_str28;
        if (!m_strE0.IsEmpty())
            return m_strE0;
    }
    return strName;
}
MS2_REPLACE_METHOD(0x1405296C0, CItem, GetMusicTitle, 449, 0xB6D03849);

// ---- w101 batch 8: music book names
// @0x140529890
CStringW CItem::GetMusicWriter()
{
    if (!GetData()->IsScoreItem())
        return CStringW(L"");
    if (FUN_140525680())
    {
        if (m_spMusic == NULL)
            return CStringW(L"");
        return m_spMusic->m_str20;
    }
    return CStringW(L"");
}
MS2_REPLACE_METHOD(0x140529890, CItem, GetMusicWriter, 261, 0x7DA563E5);


#ifdef MS2_GMS2
static inline bool IsCustomMusicItem(CItem* pItem)
{
    if (!pItem->GetData()->IsScoreItem())
        return false;
    return pItem->GetData()->musicScore.isCustomNote == true;
}
#endif  // MS2_GMS2
// @0x1405299a0
int CItem::GetMusicDuration()
{
    if (!GetData()->IsScoreItem())
        return 0;
#ifndef MS2_GMS2
    if (FUN_140525680())
    {
        if (m_spMusic == NULL)
            return 0;
        return m_spMusic->m_n18;
    }
    MS2Ptr<ItemMusicScore> spIng = TSingleton<CItemDataTable>::GetInstance()->GetMusicScore(GetItemId());
    if (spIng == NULL)
        return 0;
    return spIng->GetPlayTime();
#else   // MS2_GMS2
    if (!IsCustomMusicItem(this))
        return m_spData->musicScore.GetPlayTime();
    if (m_spMusic == NULL)
        return 0;
    return m_spMusic->m_n18;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1405299A0, CItem, GetMusicDuration, 250, 0xCFD163E1);

// @0x140529cb0
CString CItem::GetMusicIconPath()
{
    CItemCustomMusicScore* pScore;
    if (FUN_140525680() && (pScore = FUN_140527990()) != 0 && !pScore->IsEmpty())
    {
        unsigned nBook = m_spMusic->m_n1c;
        MS2Ptr<CInstrumentCategoryData> spInfo = reinterpret_cast<CInstrumentDataTable*>(GetInstrumentDataTable())->GetCategory(nBook);
        if (static_cast<CInstrumentCategoryData*>(spInfo) != 0)
            return spInfo->m_strIcon;
    }
#ifndef MS2_GMS2
    return m_spData->GetIconPath();
#else   // MS2_GMS2
    return m_spData->property.slotIcon;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140529CB0, CItem, GetMusicIconPath, 284, 0x5CFDCA28);

// ---- w101 batch 9: enchant comparison
// @0x14052a620
int AreStatsEqual(MS2Ptr<CItem> spFirst, MS2Ptr<CItem> spSecond)
{
#ifndef MS2_GMS2
    for (unsigned i = 0; i < 0x23; ++i)
    {
        unsigned nKey = i;
        int nA = spFirst->GetStatus()->GetStatValue(nKey, 0, 5);
        int nB = spSecond->GetStatus()->GetStatValue(nKey, 0, 5);
        if (nA - nB)
            return 0;
    }
    for (unsigned j = 1; j < 0xcf; ++j)
    {
        unsigned nKey = j;
        int nA = spFirst->GetStatus()->GetSpecialValue(nKey, 0, 5);
        int nB = spSecond->GetStatus()->GetSpecialValue(nKey, 0, 5);
        if (nA - nB)
            return 0;
    }
#else   // MS2_GMS2
    for (unsigned i = 0; i < 0x23; ++i)
    {
        MS2Ptr<StatOption> spA(new StatOption);
        spFirst->GetStatus()->GetStatValue(spA, i, 0, 9, 1);
        MS2Ptr<StatOption> spB(new StatOption);
        spSecond->GetStatus()->GetStatValue(spB, i, 0, 9, 1);
        if (spA->GetRate() - spB->GetRate() > 0.001f)
            return 0;
        if (spA->GetValue() != spB->GetValue())
            return 0;
    }
    for (unsigned j = 1; j < 0xb4; ++j)
    {
        MS2Ptr<SpecialOption> spA(new SpecialOption);
        spFirst->GetStatus()->GetSpecialValue(spA, j, 3, 9, 1);
        MS2Ptr<SpecialOption> spB(new SpecialOption);
        spSecond->GetStatus()->GetSpecialValue(spB, j, 3, 9, 1);
        if (spA->GetRate() - spB->GetRate() > 0.001f)
            return 0;
        if (spA->GetValue() - spB->GetValue() > 0.001f)
            return 0;
    }
#endif  // !MS2_GMS2
    return 1;
}

// @0x14052a7e0
// item ordering (inventory sort comparator): empty first, then category, equip level, enchant level, id, count
int CompareItems(MS2Ptr<CItem> spFirst, MS2Ptr<CItem> spSecond)
{
    if (spFirst == 0)
    {
        if (spSecond == 0)
            return 0;
        else
            return 1;
    }
    else if (spSecond == 0)
        return -1;
    Unk_ItemEquipData* pFirst = spFirst->GetData();
    Unk_ItemEquipData* pSecond = spSecond->GetData();
    if (pFirst == 0)
    {
        if (pSecond == 0)
            return 0;
        else
            return 1;
    }
    else if (pSecond == 0)
        return -1;
    unsigned nKind[2];
    nKind[0] = spFirst->GetItemKind();
    nKind[1] = spSecond->GetItemKind();
    if (nKind[0] < nKind[1])
        return -1;
    else if (nKind[0] > nKind[1])
        return 1;
    int nLevel[2];
    nLevel[0] = pFirst->GetEquipSubtype();
    nLevel[1] = pSecond->GetEquipSubtype();
    if (nLevel[0] < nLevel[1])
        return -1;
    else if (nLevel[0] > nLevel[1])
        return 1;
    if (nKind[0] == 2)
    {
        int nLimit[2];
        nLimit[0] = pFirst->limit.levelLimit;
        nLimit[1] = pSecond->limit.levelLimit;
        if (nLimit[0] < nLimit[1])
            return -1;
        else if (nLimit[0] > nLimit[1])
            return 1;
        int nRarity[2];
        nRarity[0] = spFirst->GetRarity();
        nRarity[1] = spSecond->GetRarity();
        if (nRarity[0] < nRarity[1])
            return -1;
        else if (nRarity[0] > nRarity[1])
            return 1;
    }
    unsigned nId[2];
    nId[0] = spFirst->GetItemId();
    nId[1] = spSecond->GetItemId();
    if (nId[0] < nId[1])
        return -1;
    else if (nId[0] > nId[1])
        return 1;
    if (nKind[0] != 1)
    {
        int nCount[2];
        nCount[0] = spFirst->GetCount();
        nCount[1] = spSecond->GetCount();
        if (nCount[0] > nCount[1])
            return -1;
        else if (nCount[0] < nCount[1])
            return 1;
    }
    unsigned __int64 nIdTie[2];
    nIdTie[0] = (unsigned)spFirst->GetItemId();
    nIdTie[1] = (unsigned)spSecond->GetItemId();
    if (nIdTie[0] < nIdTie[1])
        return -1;
    else
        return 1;
}

#ifdef MS2_GMS2
static inline bool IsCustomScore(const MS2Ptr<CItemData>& spData)
{
    if (!spData->IsScoreItem())
        return false;
    return spData->musicScore.isCustomNote == true;
}
#endif  // MS2_GMS2

// @0x140529aa0
CStringW CItem::FUN_140529aa0()
{
    if (!GetData()->IsScoreItem())
        return CStringW(L"");
#ifndef MS2_GMS2
    if (FUN_140525680())
    {
        if (m_spMusic == NULL)
            return CStringW(L"");
        MS2Ptr<CInstrumentCategoryData> spInfo = reinterpret_cast<CInstrumentDataTable*>(GetInstrumentDataTable())->GetCategory(m_spMusic->m_n1c);
        if (spInfo == NULL)
            return CStringW(L"");
        return spInfo->GetName();
    }
    MS2Ptr<ItemMusicScore> spIng = TSingleton<CItemDataTable>::GetInstance()->GetMusicScore(GetItemId());
    if (spIng == NULL)
        return CStringW(L"");
    return spIng->GetRecommendCategoryName();
#else   // MS2_GMS2
    if (!IsCustomScore(m_spData))
        return m_spData->musicScore.GetRecommendCategoryName();
    if (m_spMusic == NULL)
        return CStringW(L"");
    MS2Ptr<CInstrumentCategoryData> spInfo = reinterpret_cast<CInstrumentDataTable*>(GetInstrumentDataTable())->GetCategory(m_spMusic->m_n1c);
    if (spInfo == NULL)
        return CStringW(L"");
    return spInfo->GetName();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140529AA0, CItem, FUN_140529aa0, 516, 0x85FDBEFF);

// ---- w101 batch 10: item kind, create, bind
// @0x14052afe0
int CItem::GetItemKind()
{
    int nKind = 0;
    if (m_spData->IsPCBangItem())
        nKind = 6;
    else if (m_spData->IsVipItem())
        nKind = 5;
    else if (m_spData->IsCashItem())
        nKind = 0;
#ifndef MS2_GMS2
    else if (m_spData->HasSkinType())
#else   // MS2_GMS2
    else if (m_spData->property.skin != 0)
#endif  // !MS2_GMS2
        nKind = 1;
    else if (m_spData->GetType() == 2)
        nKind = 2;
    else if (m_spData->GetType() == 4)
        nKind = 4;
    else
        nKind = 3;
    return nKind;
}
MS2_REPLACE_METHOD(0x14052AFE0, CItem, GetItemKind, 303, 0xB587E3F4);

// @0x14052b130
int CItem::FUN_14052b130(int nItemId, int nRarity, int nAmount)
{
    if (!FUN_140523c40(nItemId, nRarity, nAmount))
        return 0;
    m_19c = 1;
#ifndef MS2_GMS2
    m_spStatus->GenerateOptions(nItemId, GetRarity(), nAmount);
    if (GetData()->IsScoreItem())
    {
        MS2Ptr<ItemMusicScore> spIng = TSingleton<CItemDataTable>::GetInstance()->GetMusicScore(nItemId);
        if (static_cast<ItemMusicScore*>(spIng) != 0)
            FUN_140527320(spIng->GetPlayCount());
    }
    if (IsGem() != 0 && (static_cast<CItemGem*>(m_spGem) != 0 ? true : false))
        m_spGem->CreateGem(m_spData->FUN_14053e900(), m_spData->GetParam1());
#else   // MS2_GMS2
    m_spStatus->GenerateOptions(nItemId, nRarity, nAmount);
    if (m_spData->IsScoreItem())
        FUN_140527320(m_spData->musicScore.GetPlayCount());
    if (m_spData != 0 && m_spData->IsGemItem() && m_spGem != 0)
        m_spGem->CreateGem(m_spData->gem);
#endif  // !MS2_GMS2
    return 1;
}
MS2_REPLACE_METHOD(0x14052B130, CItem, FUN_14052b130, 416, 0xB502F344);

// @0x14052b760
bool CItem::CopyTransferFrom(MS2Ptr<CItem> spItem)
{
    if (spItem == NULL || spItem->GetTransfer() == 0)
        return false;
    m_spTransfer = spItem->GetTransfer()->Clone();
    if (static_cast<CItemTransfer*>(m_spTransfer) != 0)
        m_spTransfer->SetItem(this);
    return true;
}
MS2_REPLACE_METHOD(0x14052B760, CItem, CopyTransferFrom, 252, 0x53E6689C);

// @0x14052b120
void CItem::vfunc_5(bool)
{
}
MS2_REPLACE_METHOD(0x14052B120, CItem, vfunc_5, 10, 0x208A1D67);

// @0x14052b2e0
int CItem::InitWithCount(int nItemId, int nRarity, int nAmount, int n6c)
{
    if (!FUN_14052b130(nItemId, nRarity, nAmount))
        return 0;
    m_6c = n6c;
    return 1;
}
MS2_REPLACE_METHOD(0x14052B2E0, CItem, InitWithCount, 77, 0x982D1C2E);


#ifdef MS2_GMS2
// @gms 0x140337890 ?ReadFromStream@CItem@@UEAAXAEAVCInputStream@@@Z
#endif  // MS2_GMS2
// @0x140524eb0
// MS2-FUNCTIONAL: the UGC manager call's temporaries (null key, MS2Ptr<CItem>) are laid out differently (the exe hoists both temp addresses and uses an 8-byte-larger frame); behaviour identical
void CItem::ReadFromStream(CInputStream& in)
{
    m_6c = in.ReadInt32();

#ifdef MS2_GMS2
    m_7c = in.ReadInt32();
#endif  // MS2_GMS2
    m_60 = in.ReadInt32();
    m_90 = in.ReadInt64();
    m_80 = in.ReadInt64();
    m_88 = in.ReadInt64();
    m_9c = in.ReadInt32();
    m_a0 = in.ReadInt32();
    m_a4 = in.ReadUInt8();
    m_a8 = in.ReadInt64();
    m_d8 = (unsigned short)in.ReadInt16();
    m_d4 = in.ReadBool();
    m_dc = in.ReadInt32();
    m_spProxy->vfunc_6(&in);
    m_spStatus->ReadFromStream(in);
    if ((HasCubeTextureMesh() != 0 || FUN_140526010() != 0) && static_cast<CItemUgc*>(m_spUgc) != 0)
    {
        m_spUgc->ReadFromStream(in);
        if (HasCubeTextureMesh() != 0)
        {
            if (m_spUgc->GetLookLocalPath().GetLength() > 0)
            {
                TSingleton<CUgcManager>::GetInstance()->DownloadItemLook(this, egf::EntityID(0));
            }
        }
        if (FUN_140526010() != 0)
        {
            if (m_spUgc->GetLookLocalPath().GetLength() > 0)
                TSingleton<CUgcManager>::GetInstance()->FUN_141885880(MS2Ptr<CItem>(this));
        }
    }
    if (IsGem() != 0 && static_cast<CItemGem*>(m_spGem) != 0)
        m_spGem->vfunc_4(in);
    if (FUN_140525680() && static_cast<CItemCustomMusicScore*>(m_spMusic) != 0)
        m_spMusic->ReadFromStream(in);
    if (IsPetItem() != 0)
    {
        m_strB8 = in.ReadUnicodeString();
        m_c0 = in.ReadInt64();
        FUN_140528bb0(in.ReadInt32());
        SetPetLevel(in.ReadInt32());
        m_d0 = in.ReadUInt8();
    }
    m_spTransfer->vfunc_2(in);
    m_spSocket->ReadFromStream(in);
    m_spCouple->ReadFromStream(in);
    m_spBinding->FUN_140634700(in);
    UpdateItemLevel();
}

// ---- w101 batch 11: item copy
// @0x140524250
// MS2-FUNCTIONAL: the shop-life ref's operator-> (0x14027f340) and dtor (0x14027e150) are the exe's copies outside the unit; the bytes are identical otherwise
MS2Ptr<CItem> CItem::Clone()
{
    MS2Ptr<CItem> spNew(new CItem);
    if (!spNew->FUN_140523c40(GetItemId(), GetRarity(), 0))
        return MS2Ptr<CItem>(0);
    spNew->m_48 = m_48;
    spNew->m_50 = m_50;
    spNew->m_40 = m_40;
    spNew->m_58 = m_58;
    spNew->m_6c = m_6c;
    spNew->m_5c = m_5c;
    spNew->m_60 = m_60;
    spNew->m_9c = m_9c;
    spNew->m_a0 = m_a0;
    spNew->m_a4 = m_a4;
    spNew->m_a8 = m_a8;
    spNew->m_d8 = m_d8;
    spNew->m_d4 = m_d4;
    spNew->m_dc = m_dc;
    spNew->FUN_1405288e0(FUN_140528910());
    spNew->FUN_140526c10(m_68);
    if (static_cast<CItemStatus*>(m_spStatus) != 0)
        spNew->m_spStatus = m_spStatus->Clone();
    if (m_spProxy.get() != 0)
        spNew->m_spProxy->vfunc_3(m_spProxy.get());
    if (static_cast<CItemUgc*>(m_spUgc) != 0)
        spNew->m_spUgc = m_spUgc->Clone();
    if (static_cast<CItemGem*>(m_spGem) != 0)
        spNew->m_spGem = m_spGem->vfunc_2();
    if (static_cast<CItemTransfer*>(m_spTransfer) != 0)
    {
        spNew->m_spTransfer = m_spTransfer->Clone();
        spNew->m_spTransfer->SetItem(spNew.get());
    }
    if (static_cast<CItemCustomMusicScore*>(m_spMusic) != 0)
        spNew->m_spMusic = m_spMusic->Clone();
    if (static_cast<CItemSocket*>(m_spSocket) != 0)
        spNew->m_spSocket = m_spSocket->Clone();
    if (static_cast<CItemTransfer::CItemBinding*>(m_spBinding) != 0)
    {
        spNew->m_spBinding.AssignRaw(new CItemTransfer::CItemBinding);
        spNew->m_spBinding->FUN_1406347d0(m_spBinding->FUN_14052d1c0(), m_spBinding->FUN_14052d1b0());
    }
#ifndef MS2_GMS2
    if (static_cast<CPtred*>(m_slot188) != 0)
        spNew->m_slot188 = static_cast<NpcShopItemLife*>(m_slot188.get())->Clone();
#endif  // !MS2_GMS2
    spNew->UpdateItemLevel();
    return spNew;
}

// ---- w101 batch 11: item create

#ifdef MS2_GMS2
// @gms 0x140337f40 ?FUN_14053d270@CItem@@QEAAHXZ
int CItem::FUN_14053d270()
{
    return m_spData->FUN_14053d270();
}
#endif  // MS2_GMS2

#ifdef MS2_GMS2
// @gms 0x140336970 ?FUN_140523c40@CItem@@UEAAHHHH@Z
#endif  // MS2_GMS2
// @0x140523c40
bool /*GMS2 int*/ CItem::FUN_140523c40(int nItemId, int nRarity, int nStatusArg)
{
    m_spData = FUN_14053f870(nItemId);
    if (m_spData.IsNull())
    {
        Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"Item 정보를 읽을 수 없습니다.itemID {0}", reinterpret_cast<const unsigned&>(nItemId));
        return false;
    }
#ifndef MS2_GMS2
    if (m_spData->GetRank() == 0)
        FUN_140526bf0(nRarity);
    else
        FUN_140526bf0(m_spData->GetRank());
#else   // MS2_GMS2
    FUN_140526bf0(nRarity);
#endif  // !MS2_GMS2
    reinterpret_cast<Unk_PayloadPtr<CItemExtraData>&>(m_spProxy) = m_spData->CreateExtraData();
#ifndef MS2_GMS2
    m_spStatus.AssignRaw(new CItemStatus(nItemId, GetRarity(), nStatusArg));
#else   // MS2_GMS2
    m_spStatus.AssignRaw(new CItemStatus(nItemId, nRarity, nStatusArg));
#endif  // !MS2_GMS2
    if (HasCubeTextureMesh() != 0 || FUN_140526010() != 0)
        m_spUgc.AssignRaw(new CItemUgc);
    if (IsGem() != 0)
        m_spGem.AssignRaw(new CItemGem);
    if (FUN_140525680())
        m_spMusic.AssignRaw(new CItemCustomMusicScore);
    m_spTransfer.AssignRaw(new CItemTransfer);
    m_spTransfer->InitFromItem(this);
    if (m_spData->FUN_14053d510())
        FUN_140526c10(5);
    else
        FUN_140526c10(FUN_140527a20());
    vfunc_1();
    m_spSocket.AssignRaw(new CItemSocket);
    m_spCouple.AssignRaw(new CItemCoupleInfo);
    UpdateItemLevel();
    m_d8 = static_cast<CItemExtractionTable*>(GetItemExtractionTable())->HasRow(nItemId);
    m_spBinding.AssignRaw(new CItemTransfer::CItemBinding);
#ifndef MS2_GMS2
    vfunc_2();
#endif  // !MS2_GMS2
    return true;
}
MS2_REPLACE_METHOD(0x140523C40, CItem, FUN_140523c40, 1529, 0x46F3A047);

// ---- w101 batch 11: item write

#ifdef MS2_GMS2
// @gms 0x140337620 ?WriteToStream@CItem@@UEAAXAEAVCOutputStream@@@Z
#endif  // MS2_GMS2
// @0x140524ad0
void CItem::WriteToStream(COutputStream& out)
{
    out.WriteInt32(m_6c);

#ifdef MS2_GMS2
    out.WriteInt32(m_7c);
#endif  // MS2_GMS2
    out.WriteInt32(m_60);
    out.WriteInt64(m_90);
    out.WriteInt64(m_80);
    out.WriteInt64(m_88);
    out.WriteInt32(m_9c);
    out.WriteInt32(m_a0);
    out.WriteUInt8((unsigned char)m_a4);
    out.WriteInt64(m_a8);
    out.WriteInt16((short)m_d8);
    out.WriteBool(m_d4);
    out.WriteInt32(m_dc);
    m_spProxy->vfunc_5(reinterpret_cast<__int64>(&out));
    m_spStatus->WriteToStream(out);
    if (HasCubeTextureMesh() != 0 || FUN_140526010() != 0)
    {
        if (static_cast<CItemUgc*>(m_spUgc) != 0)
            m_spUgc->WriteToStream(out);
    }
    if (IsGem() != 0)
    {
        if (static_cast<CItemGem*>(m_spGem) != 0)
            m_spGem->vfunc_3(out);
    }
    if (FUN_140525680())
    {
        if (static_cast<CItemCustomMusicScore*>(m_spMusic) != 0)
            m_spMusic->WriteToStream(out);
    }
    if (IsPetItem() != 0)
    {
        out.WriteUnicodeString(m_strB8);
        out.WriteInt64(m_c0);
        out.WriteInt32(m_c8);
        out.WriteInt32(m_cc);
        out.WriteUInt8((unsigned char)m_d0);
    }
    m_spTransfer->vfunc_1(out);
    m_spSocket->WriteToStream(out);
    m_spCouple->WriteToStream(out);
    m_spBinding->FUN_1406346a0(out);
}
MS2_REPLACE_METHOD(0x140524AD0, CItem, WriteToStream, 982, 0x8BA0884C);

// ---- w101 batch 11: couple info streams
// @0x14052d090
void CItemCoupleInfo::ReadFromStream(CInputStream& in)
{
    m_n18 = in.ReadInt64();
    if (m_n18 != 0)
    {
        m_str20 = in.ReadUnicodeString();
        m_b28 = in.ReadBool();
    }
}
MS2_REPLACE_METHOD(0x14052D090, CItemCoupleInfo, ReadFromStream, 159, 0x772E2F30);

// @0x14052d130
void CItemCoupleInfo::WriteToStream(COutputStream& out)
{
    out.WriteInt64(m_n18);
    if (m_n18 != 0)
    {
        out.WriteUnicodeString(m_str20);
        out.WriteBool(m_b28);
    }
}
MS2_REPLACE_METHOD(0x14052D130, CItemCoupleInfo, WriteToStream, 118, 0xAC4AF148);

// Two copies of the market sort-key names (the exe emits both arrays in this unit's initializers; names are invented).
static const CString s_sortNames[] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static const CString s_sortNamesCopy[] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };

// ---- w106: CItemBreakIngredientTable (itemBreakIngredient.xml and the gacha box coin costs)
// Unrecovered helpers (the same xml loader helpers the other table units use).
class Unk_XmlNode { public: Unk_XmlNode* FirstChild(const char*); Unk_XmlNode* NextSibling(const char*); };
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
int XmlGetAttr(class TiXmlElement*, const char*, unsigned&);
struct Unk_XmlElement;
bool IsElementAvailable(Unk_XmlElement*);                                       // the element is usable
void FUN_140530c90(MS2Ptr<CItemData> spItem, int nGrade, int nEnchant, CIngredientContainer& output);
// Scoped lock helper shared with banktable / logstring: locks on construction when asked, unlocks on exit.
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)
//
//
//
//
//
//
//
//

// @0x14052de30
CItemBreakIngredientTable::CItemBreakIngredientTable()
{
    Reload();
}

// @0x14052df20
CItemBreakIngredientTable::~CItemBreakIngredientTable()
{
}

// @0x14052dfa0
int CItemBreakIngredientTable::Reload()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock guard(m_lock, 1);
#endif  // !MS2_GMS2
    LoadBreakItems();
    LoadGachaBoxes();
    return 1;
}

// @0x14052e010
// MS2-FUNCTIONAL: EH-state/temp-CString layout of the XML loader differs from the exe (precedent itemdata.cpp); behaviour matches the decompile
int CItemBreakIngredientTable::LoadBreakItems()
{
    m_mapBreak.RemoveAll();
    CString strPath = GetXmlPath("Table", "itemBreakIngredient.xml");
#ifndef MS2_GMS2
    m_spCache.AssignRaw(new CCacheData);
    m_spCache->SetPath(strPath);
#endif  // !MS2_GMS2
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return 0;
    Unk_XmlNode* pRoot = reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return 0;
    }
    for (Unk_XmlNode* pNode = pRoot->FirstChild("item"); pNode != 0; pNode = pNode->NextSibling("item"))
    {
        if (!IsElementAvailable((Unk_XmlElement*)pNode))
            continue;
        int nItemId = 0;
        XmlGetAttr((TiXmlElement*)pNode, "ItemID", (unsigned&)nItemId);
        if (nItemId == 0)
            continue;
        IngredientPtr spIngredients(new CIngredientContainer);
        unsigned n = 1;
        while (true)
        {
            int nIngredientId = 0;
            int nCount = 0;
            CString strId = StringFormat("IngredientItemID{0}", n);
            CString strCount = StringFormat("IngredientCount{0}", n);
            XmlGetAttr((TiXmlElement*)pNode, strId, (unsigned&)nIngredientId);
            XmlGetAttr((TiXmlElement*)pNode, strCount, (unsigned&)nCount);
            if (nIngredientId == 0 || nCount == 0)
                break;
            spIngredients->FUN_14026bbf0(nIngredientId, nCount);
            n++;
        }
        m_mapBreak.SetAt(nItemId, spIngredients);
    }
    return 1;
}

// @0x14052e490
int CItemBreakIngredientTable::LoadGachaBoxes()
{
    if (TSingleton<ItemGachaBoxTable>::GetInstance() == 0)
        return 0;
#ifndef MS2_GMS2
    m_mapGacha.RemoveAll();
#endif  // !MS2_GMS2
    std::vector<GachaBoxDataPtr> boxes;
    TSingleton<ItemGachaBoxTable>::GetInstance()->GetAllBoxes(boxes);
    for (size_t i = 0; i < boxes.size(); i++)
    {
        if (boxes[i] == 0)
            continue;
        IngredientPtr spIngredients(new CIngredientContainer);
        spIngredients->FUN_14026bbf0(boxes[i]->m_nCoinItemID, boxes[i]->m_nCoinItemAmount);
#ifndef MS2_GMS2
        m_mapGacha.SetAt(boxes[i]->m_nRandomBoxID, spIngredients);
#else   // MS2_GMS2
        m_mapBreak.SetAt(boxes[i]->m_nCoinItemID, spIngredients);  // one table: the coin breaks into its own cost
#endif  // !MS2_GMS2
    }
    return 1;
}

// @0x14052e650
CItemBreakIngredientTable::IngredientPtr CItemBreakIngredientTable::GetBreakItem(int nItemId)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock guard(m_lock, 1);
    if (FUN_1401d1320(m_spCache.get()) != 0)
        LoadBreakItems();
#endif  // !MS2_GMS2
    IngredientPtr spResult(0);
    m_mapBreak.Lookup(nItemId, spResult);
    return spResult;
}
MS2_REPLACE_METHOD(0x14052E650, CItemBreakIngredientTable, GetBreakItem, 203, 0xF14D16F6);

#ifndef MS2_GMS2
// @0x14052e730
CItemBreakIngredientTable::IngredientPtr CItemBreakIngredientTable::GetGachaBox(int nBoxId)
{
    Unk_CriticalSectionLock guard(m_lock, 1);
    if (FUN_1401d1320(m_spCache.get()) != 0)
        LoadGachaBoxes();
    IngredientPtr spResult(0);
    m_mapGacha.Lookup(nBoxId, spResult);
    return spResult;
}
#endif  // !MS2_GMS2

// @0x14052e810
CItemBreakIngredientTable::IngredientPtr CItemBreakIngredientTable::GetIngredients(int nItemId, int nGrade, int nEnchant)
{
    IngredientPtr spResult = GetBreakItem(nItemId);
    if (spResult == 0)
    {
        MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
        if (spItem.get() != 0)
        {
#ifndef MS2_GMS2
            int nEnableBreak = spItem->limit.enableBreak;
            if (nEnableBreak == 0 || nEnableBreak == 2)
                return spResult;
            if (spItem->HasSkinType())
#else   // MS2_GMS2
            if (!spItem->limit.IsBreakEnabled())
                return spResult;
            if (spItem->HasSkinType() == 1)
#endif  // !MS2_GMS2
            {
                spResult = new CIngredientContainer;
                if (spResult.get() != 0)
                    FUN_140530c90(spItem, nGrade, nEnchant, *spResult);
            }
        }
    }
    return spResult;
}
MS2_REPLACE_METHOD(0x14052E810, CItemBreakIngredientTable, GetIngredients, 493, 0x57327929);

#ifdef MS2_GMS2
#include "ms2/placeholder/setitemtable.h"

// The sets an item belongs to are ids in its row (KMS asks the set table).
int Unk_GmsItemData::HasSetItem() const
{
    return ((const CItemData*)this)->property.array130.GetCount() != 0;
}

int Unk_GmsItemSet::HasSetItem()
{
    CItemData* pData = ((CItem*)this)->GetData();
    return pData != 0 ? gms2_HasSetItem(pData) : 0;
}

void Unk_GmsItemSetIds::GetSetItemIds(ATL::CAtlArray<int>& sets)
{
    CItemData* pData = ((CItem*)this)->GetData();
    if (pData == 0)
        return;
    const ATL::CAtlArray<int>& ids = pData->property.array130;
    for (unsigned i = 0; i < ids.GetCount(); i++)
        sets.Add(ids[i]);
}
#endif  // MS2_GMS2

// ---- w101 batch 11: MS2Ptr glue instances
template class MS2Ptr<CItemCoupleInfo>;
template class MS2Ptr<CItemTransfer::CItemBinding>;
template class MS2Ptr<CItemCustomMusicScore>;
template class MS2Ptr<CItemSocket>;
template class MS2Ptr<CItemGem>;
template class MS2Ptr<CItemTransfer>;
template class MS2Ptr<CItemUgc>;
template class MS2Ptr<CItemStatus>;
template class MS2Ptr<ItemMusicScore>;
template class MS2Ptr<CInstrumentCategoryData>;
template class MS2Ptr<CItemOption>;
template class MS2Ptr<CItem>;
template class MS2Ptr<CItemData>;

// UCRT memmove_s (static inline copy pulled in by the container glue above)
// @0x140530520
static __inline errno_t ms2_item_memmove_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0)
        return 0;
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
    memmove(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnItemMemmoveS)(void*, size_t, const void*, size_t) = &ms2_item_memmove_s;

#ifdef MS2_GMS2
// Other units call it; the address keeps it as a function.
extern int (CItem::* const g_pfnKeepIsMerat)() = &CItem::IsMerat;
#endif  // MS2_GMS2

#ifdef MS2_GMS2
// A title item counts up to the maximum of its row; its options are active once it is full.
int gms2_IsItemTitleComplete(CItem* pItem);
void gms2_SetItemTitleCount(CItem* pItem, int nCount);

// @gms 0x140338820 ?gms2_IsItemTitleComplete@@YAHPEAVCItem@@@Z
int gms2_IsItemTitleComplete(CItem* pItem)
{
    unsigned nMax = pItem->m_spData->title.maxCount;
    return nMax != 0 && nMax <= (unsigned)pItem->m_7c ? 1 : 0;
}

static __forceinline bool Unk_IsTitleFull(unsigned nMax, unsigned nCount)
{
    if (nMax == 0)
        return false;
    return nMax <= nCount;
}

// @gms 0x140339620 ?gms2_SetItemTitleCount@@YAXPEAVCItem@@H@Z
void gms2_SetItemTitleCount(CItem* pItem, int nCount)
{
    unsigned nMax = pItem->m_spData->title.maxCount;
    pItem->m_7c = (unsigned)nCount < nMax ? nCount : nMax;
    if (pItem->m_spStatus != 0)
        pItem->m_spStatus->SetGroup3Active(Unk_IsTitleFull(pItem->m_spData->title.maxCount, pItem->m_7c));
}
#endif  // MS2_GMS2
