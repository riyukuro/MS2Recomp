// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The actor's gem equipment (PCGemEquip) and the gem packet
// requests (equip / unequip, packet 0x47). Second TU of the gem page's code, after gemslot.cpp.
// MS2-UNIT: ?\gemslot.cpp#2
// MS2-RANGE: 0x14126fce0-0x141272630 .text$mn
// MS2-RANGE: 0x1400eb080-0x1400eb270 .text$di
// MS2-PIN: ??0?$MS2Ptr@VCGemBase@@@@QEAA@$$QEAV0@@Z 0x141272250 ; hand: the identical move ctor emitted for this TU
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gemslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/commonfiles/stream.h"
#include "hook/ms2hook.h"

// Header-defined statics (same in every obj that includes the shared item header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/itemloadinfo.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/client/ms2/fielddatacli.h"  // CFieldDataCli (WorldService::GetFieldData)

enum Unk_GemSlot { Unk_GemSlot_0 };
static ATL::CAtlMap<Unk_GemSlot, unsigned> s_mapGemSlots;                                      // 0x143ad5fb0
static CStringW s_useBindGemEquipItem = L"useBindGemEquipItem";                                 // 0x143ad5fa8

class Unk_ItemEquipData : public CItemData { };         // CItem::FUN_140527840's record

// ---- out-of-unit callees ----
class Unk_GmActor : public PC
{
public:
};
class Unk_GmWorld
{
public:
};


class Unk_WsPtred298 : public CPtred
{
public:
    char m_pad[0x152 /*GMS2 0x1ee*/ - 0x18];
    bool m_bFlag152;
};

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: local view (worldservice.h redefines Unk_WsPtred298)
{
public:
#ifndef MS2_GMS2
    static WorldService* GetInstance();             // 0x1403ed2d0
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
    void* GetLocalPlayer();                          // the local player's actor
    MS2Ptr<CFieldDataCli> GetFieldData();          // the world's field record (m_298, viewed as Unk_WsPtred298)
};
bool IsValidGemType(int nGemType);                       // the gem type is valid
unsigned __int64 GetGemTypeCount();                            // the count of the gem types
void FUN_140d73bc0(int, int, void*, CStringW);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* nUnk, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void FUN_140710590(COutPacket&);
void FUN_1401fd190(unsigned char* payload, COutputStream& stream);
void FUN_1401fd250(unsigned char* payload, COutputStream& stream);

struct Unk_PayloadItemWire
{
    Unk_PayloadItemWire();                              // 0x141272280
    MS2Ptr<CItem> ReadItem(CInputStream& stream);  // read an item
};

// @0x14126fce0
PCGemEquip::PCGemEquip()
    : m_mapEffect(17, 0.75f, 0.25f, 2.25f, 10)
{
    m_items.SetCount(GetGemTypeCount(), -1);
}

// @0x14126fd70
PCGemEquip::~PCGemEquip()
{
    FUN_141271500(FUN_141271290(10));
    FUN_141271500(FUN_141271290(7));
    FUN_141271500(FUN_141271290(11));
    FUN_141271500(FUN_141271290(12));
    m_items.RemoveAll();
}

// @0x14126fea0
void PCGemEquip::ReadFromStream(CInputStream& stream, int nOwner)
{
    int nCount = stream.ReadUInt8();
    Unk_PayloadItemWire kWire;
    for (int i = 0; i < nCount; i++)
    {
        MS2Ptr<CItem> spItem = kWire.ReadItem(stream);
        if (spItem == 0 || spItem->GetGem() == 0)
            continue;
        spItem->SetObjectId(nOwner);
        int nGemType = spItem->GetGem()->vfunc_1();
        SetItemByGemType(nGemType, spItem);
        FUN_141271780(nGemType, spItem);
    }
}

// @0x141270030
void PCGemEquip::SetItemByGemType(int nGemType, MS2Ptr<CItem> spItem)
{
    int nIndex = FUN_141271290(nGemType);
    SetItemAt(nIndex, spItem);
}

// @0x1412700b0
unsigned PCGemEquip::GetItemCount()
{
    return (unsigned)m_items.GetCount();
}

// @0x1412700e0
int PCGemEquip::GetItems(ATL::CAtlArray<MS2Ptr<CItem> >& out)
{
    out.Copy(m_items);
    return out.GetCount() > 0;
}

// @0x141270140
MS2Ptr<CItem> PCGemEquip::GetItemByGemType(int nGemType)
{
    if (!IsValidGemType(nGemType))
        return MS2Ptr<CItem>(0);
    int nIndex = FUN_141271290(nGemType);
    MS2Ptr<CItem> spItem = GetItemAt(nIndex);
    if (spItem == 0 || spItem->GetData() == 0)
        return MS2Ptr<CItem>(0);
    if (spItem->GetData()->FUN_14053e900() != nGemType)
        return MS2Ptr<CItem>(0);
    return spItem;
}

// @0x141270290
bool PCGemEquip::HasItemId(int nItemId)
{
    size_t nCount = m_items.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CItem> spItem = m_items.GetAt(i);
        if (spItem.get() != 0)
        {
            if (spItem->GetItemId() == nItemId)
                return true;
        }
    }
    return false;
}

// @0x141270360
CGemTransparency* PCGemEquip::GetTransparencyGem(unsigned char nIndex)
{
    CItem* pItem = GetItemAt(nIndex).get();
    if (pItem == 0)
        return 0;
    if (pItem->GetGem() == 0)
        return 0;
    CGemBase* pGem = pItem->GetGem()->GetGem().get();
    if (pGem == 0)
        return 0;
    if (pGem->vfunc_1() != 1)
        return 0;
    return static_cast<CGemTransparency*>(pGem);
}

// @0x141270460
CGemTransparency* PCGemEquip::FindTransparencyGem()
{
    int nCount = (int)m_items.GetCount();
    for (unsigned char i = 0; i < nCount; i++)
    {
        CGemTransparency* pGem = GetTransparencyGem(i);
        if (pGem != 0)
            return pGem;
    }
    return 0;
}

// @0x1412704d0
void PCGemEquip::FUN_1412704d0()
{
    unsigned char nCount = (unsigned char)m_items.GetCount();
    for (unsigned char i = 0; i < nCount; i++)
    {
        MS2Ptr<CItem> spItem = GetItemAt(i);
        if (spItem == 0 || spItem->GetGem() == 0)
            continue;
        if (m_pOwner->CanUseItem(spItem) == 0)
            continue;
        spItem->GetGem()->vfunc_5(m_pOwner, spItem);
    }
}

// @0x141270610
void PCGemEquip::FUN_141270610()
{
    unsigned char nCount = (unsigned char)m_items.GetCount();
    for (unsigned char i = 0; i < nCount; i++)
        FUN_1412712e0(i);
}

// @0x141270680
void PCGemEquip::FUN_141270680()
{
    int nCount = (int)m_items.GetCount();
    for (unsigned char i = 0; i < nCount; i++)
        FUN_141271500(i);
}

// @0x1412706f0
int PCGemEquip::IsSlotHidden(int nSlot)
{
    CGemTransparency* pGem = FindTransparencyGem();
    if (pGem == 0)
        return 0;
    return pGem->IsSlotHidden(nSlot);
}

// @0x141270740
MS2Ptr<CGemBase> PCGemEquip::FUN_141270740(int nGemType)
{
    if (m_items.IsEmpty())
        return MS2Ptr<CGemBase>(0);
    CItem* pItem = GetItemByGemType(nGemType);
    if (pItem == 0)
        return MS2Ptr<CGemBase>(0);
    if (m_pOwner->CanUseItem(pItem) == 0)
        return MS2Ptr<CGemBase>(0);
    CItemGem* pGem = pItem->GetGem();
    bool bNone = pGem == 0 || pGem->GetGem() == 0;
    if (bNone)
        return MS2Ptr<CGemBase>(0);
    MS2Ptr<CGemBase> spResult = pGem->GetGem();
    if (spResult->vfunc_1() != nGemType)
        return MS2Ptr<CGemBase>(0);
    return spResult;
}

// @0x1412709d0
MS2Ptr<CItem> PCGemEquip::RemoveItemOfSameGemType(MS2Ptr<CItem> spItem)
{
    if (spItem == 0 || spItem->GetGem() == 0)
        return MS2Ptr<CItem>(0);
    int nGemType = spItem->GetGem()->vfunc_1();
    return RemoveByGemType(nGemType);
}

// @0x141270ab0
MS2Ptr<CItem> PCGemEquip::RemoveByGemType(int nGemType)
{
    int nIndex = FUN_141271290(nGemType);
    if (MS2Ptr<CItem> spItem = FUN_141271500(nIndex))
    {
        FUN_141271870(nGemType, spItem);
        SetItemAt(nIndex, MS2Ptr<CItem>(0));
        return spItem;
    }
    return MS2Ptr<CItem>(0);
}

// @0x141270bf0
bool PCGemEquip::EquipItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0 || spItem->GetGem() == 0)
        return false;
    int nGemType = spItem->GetGem()->vfunc_1();
    EquipByGemType(nGemType, spItem);
    return true;
}

// @0x141270cd0
bool PCGemEquip::EquipByGemType(int nGemType, MS2Ptr<CItem> spItem)
{
    int nIndex = FUN_141271290(nGemType);
    SetItemAt(nIndex, spItem);
    CItem* pItem = FUN_1412712e0(nIndex);
    if (pItem)
    {
        FUN_141271780(nGemType, spItem);
        return true;
    }
    return false;
}

// @0x141270e00
void PCGemEquip::CopyFrom(PCGemEquip& other)
{
    size_t nCount = other.GetItemCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CItem> spItem = other.GetItemAt((int)i);
        if (spItem.IsNull())
            continue;
        MS2Ptr<CItem> spCopy = spItem->Clone();
        if (spCopy)
            SetItemAt((int)i, spCopy);
    }
}

// @0x141270f10
void PCGemEquip::FUN_141270f10(ATL::CAtlArray<MS2Ptr<CItem> >& items, int nOwner)
{
    if (items.IsEmpty())
        return;
    size_t nCount = items.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CItem> spItem = items[i];
        if (spItem)
        {
            MS2Ptr<CItemGem> spGem(spItem->GetGem());
            if (spGem)
            {
                spItem->SetObjectId(nOwner);
                SetItemByGemType(spGem->vfunc_1(), spItem);
            }
        }
    }
}

// @0x141271090
bool PCGemEquip::FUN_141271090(MS2Ptr<CItem> spItem, const CString& strEffect)
{
    if (m_mapEffect.Lookup(spItem->GetItemUid()) != 0)
        return false;
    NoticeMessage kQuery;
    kQuery.m_strName = strEffect;
    kQuery.m_nObject = 0;
    kQuery.SetActor(m_pOwner->GetObjectId());
    int nHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kQuery));
    if (nHandle == 0)
        return false;
    m_mapEffect[spItem->GetItemUid()] = nHandle;
    return true;
}

// @0x1412711e0
void PCGemEquip::FUN_1412711e0(MS2Ptr<CItem> spItem)
{
    int nHandle = 0;
    if (!m_mapEffect.Lookup(spItem->GetItemUid(), nHandle))
        return;
    if (nHandle != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(nHandle);
    m_mapEffect.RemoveKey(spItem->GetItemUid());
}

// @0x141271290
int PCGemEquip::FUN_141271290(int nGemType)
{
    if (nGemType == 0)
        return -1;
#ifndef MS2_GMS2
    int nIndex;
    if (nGemType - 1 < 0)
        nIndex = 0;
    else
        nIndex = nGemType - 1;
    return nIndex;
#else   // MS2_GMS2
    return max(0, nGemType - 1);
#endif  // !MS2_GMS2
}

// @0x1412712e0
MS2Ptr<CItem> PCGemEquip::FUN_1412712e0(int nIndex)
{
    MS2Ptr<CItem> spItem = GetItemAt(nIndex);
    if (spItem == 0 || spItem->GetGem() == 0)
        return MS2Ptr<CItem>(0);
    if (m_pOwner->CanUseItem(spItem) == 0)
        return MS2Ptr<CItem>(0);
    bool bOff = reinterpret_cast<Unk_WsPtred298*>(WorldService::GetInstance()->GetFieldData().operator->())->m_bFlag152 == false;
    if (bOff)
        return MS2Ptr<CItem>(0);
    spItem->GetGem()->vfunc_6(m_pOwner, spItem);
    return spItem;
}

// @0x141271500
MS2Ptr<CItem> PCGemEquip::FUN_141271500(int nIndex)
{
    MS2Ptr<CItem> spItem = GetItemAt(nIndex);
    if (spItem == 0 || spItem->GetGem() == 0)
        return MS2Ptr<CItem>(0);
    spItem->GetGem()->vfunc_7(m_pOwner, spItem);
    return spItem;
}

// @0x141271630
MS2Ptr<CItem> PCGemEquip::GetItemAt(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_items.GetCount())
        return MS2Ptr<CItem>(0);
    return m_items[nIndex];
}

// @0x1412716d0
void PCGemEquip::SetItemAt(int nIndex, MS2Ptr<CItem> spItem)
{
    if (nIndex < 0 || nIndex >= (int)m_items.GetCount())
        return;
    m_items.SetAt(nIndex, spItem);
}

// @0x141271750
bool PCGemEquip::FUN_141271750(int nGemType)
{
    if (nGemType == 5 || nGemType == 6)
        return true;
    return false;
}

// @0x141271780
void PCGemEquip::FUN_141271780(int nGemType, MS2Ptr<CItem> spItem)
{
    if (!FUN_141271750(nGemType))
        return;
    unsigned nId = spItem->GetObjectId();
    if (nId < 10000)
        return;
    TSingleton<CItemLoader>::GetInstance()->Request(spItem->GetObjectId(), spItem);
}

// @0x141271870
void PCGemEquip::FUN_141271870(int nGemType, MS2Ptr<CItem> spItem)
{
    if (!FUN_141271750(nGemType))
        return;
    unsigned nId = spItem->GetObjectId();
    if (nId < 10000)
        return;
    TSingleton<CItemLoader>::GetInstance()->Request(spItem->GetObjectId(), spItem, 1);
}

// @0x141271960
bool EquipGem(MS2Ptr<CItem> spItem, int nSlot, int nFlag)
{
    if (spItem == 0)
        return false;
    Unk_GmActor* pActor = static_cast<Unk_GmActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return false;
    if (pActor->IsDead() != 0)
    {
        FUN_140d73bc0(0x42, 0, 0, L"");
        return false;
    }
    if (nFlag == 0
        && ((CItemTransfer*)spItem->GetTransfer())->HasBindingRule() != 0
        && ((CItemTransfer*)spItem->GetTransfer())->HasBinding() == 0)
    {
        CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_transfer_bind_when_equip", pActor->vfunc_77());
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(17, strMsg, 0, s_useBindGemEquipItem);
        if (spBox)
#else   // MS2_GMS2
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x10, strMsg, 0, s_useBindGemEquipItem))
#endif  // !MS2_GMS2
        {
            spBox->Append<int>(nSlot);
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(1143, 1144, 0);
            FUN_140d73c60(spBox);
            return true;
        }
    }
    Unk_GemEquipReq kReq;
    kReq.m_nItemUid = spItem->GetItemUid();
    kReq.m_nSlot = (unsigned char)nSlot;
    COutPacket kPacket(static_cast<int>(SendOp::BadgeEquip), 0);
    kPacket.WriteUInt8(0);
    FUN_1401fd190((unsigned char*)&kReq, kPacket);
    FUN_140710590(kPacket);
    {
        MS2Ptr<CItemData> spData(spItem->GetData());
        if (spData.get() != 0)
            TSingleton<CEffectService>::GetInstance()->FUN_1411a5110("ms2sound/sound/item", spData->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), "", 0, 0, 1.0f, 0);
    }
    return true;
}

// @0x141271f90
bool UnequipGem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return false;
    Unk_GmActor* pActor = static_cast<Unk_GmActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return false;
    if (pActor->IsDead() != 0)
    {
        FUN_140d73bc0(0x42, 0, 0, L"");
        return false;
    }
    Unk_GemUnequipReq kReq;
    kReq.m_nSlot = (unsigned char)spItem->GetSlot();
    COutPacket kPacket(static_cast<int>(SendOp::BadgeEquip), 0);
    kPacket.WriteUInt8(1);
    FUN_1401fd250((unsigned char*)&kReq, kPacket);
    FUN_140710590(kPacket);
    {
        MS2Ptr<CItemData> spData(spItem->GetData());
        if (spData.get() != 0)
            TSingleton<CEffectService>::GetInstance()->FUN_1411a5110("ms2sound/sound/item", spData->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), "", 0, 0, 1.0f, 0);
    }
    return true;
}

// @0x141272280
Unk_PayloadItemWire::Unk_PayloadItemWire()
{
}

// @0x141272290
Unk_GemUnequipReq::Unk_GemUnequipReq()
{
    m_nSlot = 0;
}

// @0x1412722b0
Unk_GemEquipReq::Unk_GemEquipReq()
{
    m_nItemUid = 0;
    m_nSlot = 0;
}

// The UCRT's `static __inline memcpy_s` of this TU (unreferenced copy, kept alive by the pointer below).
#pragma function(memcpy, memset)
// @0x1412723c0
static __inline errno_t ms2_gem_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnGemMemcpyS)(void*, size_t, const void*, size_t) = &ms2_gem_memcpy_s;
#pragma intrinsic(memcpy, memset)
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cae340-0x142cae410 .text$yd
