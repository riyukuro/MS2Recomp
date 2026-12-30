// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). EquipSlot and EquipSlotBag (the equipment window's slots).
// MS2-UNIT: ?\equipslot.cpp
// MS2-RANGE: 0x14120c0e0-0x14120f7c0 .text$mn
// MS2-RANGE: 0x1400e8e70-0x1400e9020 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400e8f50 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400e8f80 ; probe
// MS2-PIN: ?GetNode@?$CAtlMap@HW4Unk_InventoryEquipSlot@@V?$CElementTraits@H@ATL@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x14120ea00 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_7EquipSlot@@6BBindData@NotifyContext@@@ 0x142ec1568 ; hand: primary vftable
// MS2-PIN: ??$format_arg@DW4Unk_InventoryEquipSlot@@@fmt@@YAXAEAV?$BasicFormatter@D@0@AEAPEBDAEBW4Unk_InventoryEquipSlot@@@Z 0x14120e4a0 ; hand: FormatCustomArg call site
// MS2-PIN: ?GetClassDesc@EquipSlot@@UEBAPEBVClassInfo@efd@@XZ 0x14120d6b0 ; hand
// MS2-PIN: ?GetClassDesc@EquipSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x14120e9d0 ; hand
// MS2-PIN: ?TypeCast@EquipSlot@@UEBA_NIPEAPEAX@Z 0x14120d720 ; hand
// MS2-PIN: ?TypeCast@EquipSlot@@UEBA_NIPEAPEBX@Z 0x14120d770 ; hand
// MS2-PIN: ?TypeCast@EquipSlotBag@@UEBA_NIPEAPEAX@Z 0x14120f640 ; hand
// MS2-PIN: ?TypeCast@EquipSlotBag@@UEBA_NIPEAPEBX@Z 0x14120f690 ; hand
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\equipslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "equipslot.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART == 1   // the bag was a file of its own
#include "ms2/client/ms2/equipslotbag_gms2.h"
#else
class EquipSlotBag;
#endif
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/pcinfo.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/commonfiles/itemdata.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----
class Unk_EqEquipSet : public CEquipment
{
};
class Unk_EqPlayer
{
public:
};
class Unk_EqWorld
{
public:
    Unk_EqPlayer* GetLocalPlayer();
};

class Unk_ItemEquipData : public CItemData { };         // CItem::FUN_140527840's record

extern Unk_Inventory g_143ab2a90;

void FUN_141275260(int nStringId, int nA, int nB);      // notice by string id
void FUN_140d73bc0(int nStringId, int nType, void* p, CStringW strTag);
void ShowMessageBox(CStringW strText, int nType, void* p, CStringW strTag);
CStringW GetStringCommonByKey(const CStringW& strKey);         // string table lookup by key
CStringW GetStringCommon(int nStringId);                  // a string table text
CString FUN_1405451e0(int nType);                       // the name of an equip slot type
void FUN_140d2cfc0(MS2Ptr<CItem> spItem);               // item link / popup for the item
namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)
class InvenSlot   // C3: member view for the former free stand-ins
{
public:
    __int64 GetItemUid();
};
int CanSwapEquippedItems(MS2Ptr<CItem> spFrom, MS2Ptr<CItem> spTo, MS2Ptr<PCInfo> spPC);   // may the worn items be swapped
void FUN_1401fb9a0(unsigned char* payload, COutputStream& stream);
void FUN_140710590(COutPacket& packet);                 // send the packet
#ifndef MS2_GMS2
#else   // MS2_GMS2
CString GetSlotName(int nType);                         // itemdatastruct.cpp
#endif  // !MS2_GMS2

// Registry of named bags/slots (GFx bind data).
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70

// The equip request payload of the equip packet 0x16.
struct Unk_EquipReq
{
    __int64 m_nItemUid;
    int /*GMS2 CString*/ m_nSlot;
#ifndef MS2_GMS2
    Unk_EquipReq()                                      // 0x14120d5b0
    {
        m_nItemUid = 0;
        m_nSlot = 0;
    }
#else   // MS2_GMS2
    Unk_EquipReq() : m_nItemUid(0) {}
#endif  // !MS2_GMS2
};

// The ids of the two entries of the EquipSlot / EquipSlotBag SetupClassInfo.
#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(EquipSlot);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(EquipSlot);
#endif
#endif  // !MS2_GMS2

// Header-defined statics (same in every obj that includes the shared item header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC::FUN_1416561a0

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(EquipSlotBag);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 1
EE_IMPLEMENT_CONCRETE_CLASS_INFO(EquipSlotBag);
#endif
#endif  // !MS2_GMS2

EquipSlot* FUN_14120d560(NotifyContext::BindData* p);
EquipSlotBag* FUN_14120e140(NotifyContext::BindData* p);
void CreateEquipSlotBag(const CString& strName, MS2Ptr<PCInfo> spPC, int nKind, int nUnk);
void DestroyEquipSlotBag(const CString& strName);

// @0x14120c0e0
EquipSlot::EquipSlot(const CString& strName, int nIndex, MS2Ptr<PCInfo> spPC, int nSlot, int nKind, int nUnk)
    : MS2DragSlot(strName, nIndex), m_spPC(spPC)
{
    m_nKind = nKind;
    m_nUnkA4 = nUnk;
    m_nSlot = nSlot;
    SetEnabled(true);
}

// @0x14120c1b0
int EquipSlot::vfunc_13()
{
    return 0;
}

// @0x14120c1c0
int EquipSlot::vfunc_14()
{
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem.get() != 0)
        g_143ab2a90.RequestUnequipItem(((CItem*)spItem)->GetItemUid());
    return 1;
}

// @0x14120c240
int EquipSlot::vfunc_15()
{
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem.get() != 0)
    {
        if (FUN_14120d1f0() != 0)
            FUN_140d2cfc0(spItem);
        else
            FUN_141275260(0xa5, 1, 1);
    }
    return DragSlot::vfunc_15();
}

// @0x14120c2f0
int EquipSlot::vfunc_17()
{
    return vfunc_10();
}

// @0x14120c320
int EquipSlot::vfunc_18(void* p)
{
    void* pItemSlot = AsDragSlot(reinterpret_cast<NotifyContext::BindData*>(static_cast<DragSlot*>(p)));
    if (pItemSlot != 0)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(((class InvenSlot*)(void*)(pItemSlot))->GetItemUid());
        if (spItem.get() != 0)
        {
            if (FUN_14120d2e0(spItem.get()) != 0)
                g_143ab2a90.RequestEquipItem(spItem.get(), m_nSlot, m_nKind, 0);
        }
    }
    else
    {
        EquipSlot* pFrom = FUN_14120d560(static_cast<DragSlot*>(p));
        if (pFrom != 0)
        {
            MS2Ptr<CItem> spFrom = pFrom->vfunc_25();
            MS2Ptr<CItem> spThis = vfunc_25();
            if (CanSwapEquippedItems(spFrom, spThis, m_spPC) != 0)
            {
                Unk_EquipReq req;
                req.m_nItemUid = ((CItem*)spFrom)->GetItemUid();
#ifndef MS2_GMS2
                req.m_nSlot = m_nSlot;
#else   // MS2_GMS2
                req.m_nSlot = GetSlotName(m_nSlot);     // the global client sends the name of the slot
#endif  // !MS2_GMS2
                COutPacket packet(static_cast<int>(SendOp::ItemEquip), 0);
                packet.WriteUInt8(2);
                FUN_1401fb9a0((unsigned char*)&req, packet);
                FUN_140710590(packet);
            }
        }
    }
    return static_cast<DragSlot*>(p)->vfunc_10();
}

// @0x14120c5e0
int EquipSlot::vfunc_20()
{
    DragSlot::vfunc_20();
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem.get() != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"),
            ((CItem*)spItem)->GetData()->GetMaterialSoundName(), CString(""), 0, 0, 1.0f, 0);
    return 1;
}

// @0x14120c750
int EquipSlot::vfunc_21()
{
    DragSlot::vfunc_21();
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem.get() != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"),
            ((CItem*)spItem)->GetData()->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), CString(""), 0, 0, 1.0f, 0);
    return 1;
}

// @0x14120c8c0 (ITooltip::vfunc_0)
int EquipSlot::vfunc_0(void* p)
{
    if (m_spPC == 0)
        return 0;
    void* pPlayer = ((Unk_EqPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> spItem = FUN_14120ce90(m_nKind);
    int nFlags = 0x100;
    if (m_spPC->FUN_140dba1c0() != 0)
        nFlags = 0x200;
    ASTooltip tip(pPlayer, nFlags, 2);
    if (tip.FUN_1409e0d40(spItem.get()) != 0)
    {
        tip.SetEnablePuton(vfunc_22());
        if (IsEnabled() == true)
            tip.SetEnablePreview(spItem);
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }
    return 0;
}

// @0x14120cae0
int EquipSlot::vfunc_8(void* p)
{
    if (m_spPC == 0)
        return 0;
    Unk_EqPlayer* pPlayer = ((Unk_EqPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem == 0)
        return 0;
    int nFlags = 0x49;
    int bPc = FUN_14120d1f0();
    if (bPc != 0)
        nFlags |= 4;
    ASSlot slot(2);
    if (slot.SetEquipItem(spItem.get(), pPlayer, m_nSlot, nFlags) != 0)
    {
        if (m_nSlot == 4)
        {
            if (((CItem*)spItem)->GetData()->FUN_14053d460() != false)
            {
                slot.SetGrayColor(1);
                goto LAB_gray_done;
            }
        }
        if (m_nSlot == 9)
        {
            if (((CItem*)spItem)->GetData()->FUN_14053d2b0() != false)
                slot.SetGrayColor(1);
        }
LAB_gray_done:
        if (bPc != 0 && m_nKind == 2)
        {
            if (reinterpret_cast<Unk_EqEquipSet*>(reinterpret_cast<PC*>(pPlayer)->GetEquipment())->IsLayerActive() == false)
                slot.SetDisable(1);
        }
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x14120cd40
void EquipSlot::vfunc_9()
{
    if (((Scaleform::GFx::Value*)(void*)(&m_value18))->IsNull() == 0)
    {
        ASObj obj(m_value18, 2);
        if (obj.IsUndefinedOrNull() == 0)
            obj.SetStringMember("m_strSlotType", FUN_1405451e0 /*GMS2 GetSlotName*/(m_nSlot));
    }
}

// @0x14120ce00
MS2Ptr<CItem> EquipSlot::vfunc_25()
{
    if (m_spPC == 0)
        return MS2Ptr<CItem>(0);
    return FUN_14120ce90(m_nKind);
}

// @0x14120ce90
MS2Ptr<CItem> EquipSlot::FUN_14120ce90(int nKind)
{
    if (m_spPC == 0)
        return MS2Ptr<CItem>(0);
    MS2Ptr<CItem> spItem = m_spPC->GetEquipItemByKind(nKind, (Unk_InventoryEquipSlot)m_nSlot);
    if (spItem.get() != 0)
        return spItem;
    if (m_nSlot == 4)
    {
        spItem = m_spPC->GetEquipItemByKind(nKind, (Unk_InventoryEquipSlot)5);
        if (spItem.get() != 0 ? true : false)
        {
            if (((CItem*)spItem)->GetData()->FUN_14053d460() != false)
                return spItem;
        }
    }
    else if (m_nSlot == 9)
    {
        spItem = m_spPC->GetEquipItemByKind(nKind, (Unk_InventoryEquipSlot)8);
        if (spItem.get() != 0 ? true : false)
        {
            if (((CItem*)spItem)->GetData()->FUN_14053d2b0() != false)
                return spItem;
        }
    }
    return MS2Ptr<CItem>(0);
}

// @0x14120d190
int EquipSlot::GetKind()
{
    return m_nKind;
}

// @0x14120d1b0
CStringW EquipSlot::vfunc_22()
{
    return GetStringCommon(0x752);
}

// @0x14120d1f0
int EquipSlot::FUN_14120d1f0()
{
    if (m_spPC == 0)
        return 0;
    if (m_spPC->FUN_140dba1c0() != 0)
        return 1;
    return 0;
}

// @0x14120d250
int EquipSlot::FUN_14120d250(CItem* pItem)
{
    if (FUN_14120d510(pItem) == 0)
        return 0;
    if (pItem->GetData()->IsCashItem() != false)
    {
        FUN_140d73bc0(0xd7, 0, 0, CStringW(L""));
        return 0;
    }
    return 1;
}

// @0x14120d2e0
int EquipSlot::FUN_14120d2e0(CItem* pItem)
{
    if (FUN_14120d1f0() == 0)
        return 0;
    bool bFlag = (m_nKind == 1 || m_nKind == 2) ? 1 : 0;
    if (bFlag && pItem->HasSkin() == 0)
    {
        if (m_nKind == 2)
            ShowMessageBox(GetStringCommonByKey(L"s_item_err_Invalid_slot_codi"), 0, 0, CStringW(L""));
        else
            FUN_140d73bc0(0xd3, 0, 0, CStringW(L""));
        return 0;
    }
    if (pItem->GetData()->GetModelOrEmpty()->HasGroupType(m_nSlot) == false)
    {
        FUN_140d73bc0(0xd3, 0, 0, CStringW(L""));
        return 0;
    }
    if (g_143ab2a90.CanEquipItem(pItem, m_nSlot, m_nKind) == 0)
        return 0;
    return 1;
}

// @0x14120d510
int EquipSlot::FUN_14120d510(CItem* pItem)
{
    if (FUN_14120d1f0() == 0)
        return 0;
    if (g_143ab2a90.FUN_140a655b0(pItem) == 0)
        return 0;
    return 1;
}

// @0x14120d560
EquipSlot* FUN_14120d560(NotifyContext::BindData* p)
{
    EquipSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x620002b, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}

// @0x14120d7c0
void CreateEquipSlotBag(const CString& strName, MS2Ptr<PCInfo> spPC, int nKind, int nUnk)
{
    EquipSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) EquipSlotBag(strName, spPC, nKind, nUnk);
    if (pBag)
    {
        int nCount = pBag->GetSlotCount();
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x14120d8e0
void DestroyEquipSlotBag(const CString& strName)
{
    EquipSlotBag* pBag = FUN_14120e140(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        pBag->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x14120d930
EquipSlotBag::EquipSlotBag(const CString& strName, MS2Ptr<PCInfo> spPC, int nKind, int nUnk)
    : DragSlotBag(strName), m_spPC(spPC), m_nKind(nKind), m_nUnk9C(nUnk)
{
    if (nKind == 1 || nKind == 2)
    {
        m_mapSlot.SetAt(0, (Unk_InventoryEquipSlot)6);
        m_mapSlot.SetAt(1, (Unk_InventoryEquipSlot)0xe);
        m_mapSlot.SetAt(2, (Unk_InventoryEquipSlot)0xd);
        m_mapSlot.SetAt(3, (Unk_InventoryEquipSlot)0xc);
        m_mapSlot.SetAt(4, (Unk_InventoryEquipSlot)8);
        m_mapSlot.SetAt(5, (Unk_InventoryEquipSlot)10);
        m_mapSlot.SetAt(6, (Unk_InventoryEquipSlot)9);
        m_mapSlot.SetAt(7, (Unk_InventoryEquipSlot)0x10);
        m_mapSlot.SetAt(8, (Unk_InventoryEquipSlot)7);
        m_mapSlot.SetAt(9, (Unk_InventoryEquipSlot)0xb);
        m_mapSlot.SetAt(10, (Unk_InventoryEquipSlot)5);
        m_mapSlot.SetAt(11, (Unk_InventoryEquipSlot)4);
    }
    else
    {
        m_mapSlot.SetAt(0, (Unk_InventoryEquipSlot)6);
        m_mapSlot.SetAt(1, (Unk_InventoryEquipSlot)0xe);
        m_mapSlot.SetAt(2, (Unk_InventoryEquipSlot)0xf);
        m_mapSlot.SetAt(3, (Unk_InventoryEquipSlot)0x11);
        m_mapSlot.SetAt(4, (Unk_InventoryEquipSlot)8);
        m_mapSlot.SetAt(5, (Unk_InventoryEquipSlot)10);
        m_mapSlot.SetAt(6, (Unk_InventoryEquipSlot)9);
        m_mapSlot.SetAt(7, (Unk_InventoryEquipSlot)0x10);
        m_mapSlot.SetAt(8, (Unk_InventoryEquipSlot)7);
        m_mapSlot.SetAt(9, (Unk_InventoryEquipSlot)0xb);
        m_mapSlot.SetAt(10, (Unk_InventoryEquipSlot)5);
        m_mapSlot.SetAt(11, (Unk_InventoryEquipSlot)4);
    }
}

// @0x14120de20
EquipSlotBag::~EquipSlotBag()
{
}

// @0x14120de80
CString EquipSlotBag::vfunc_15(int nIndex)
{
#ifndef MS2_GMS2
    Unk_InventoryEquipSlot nSlot = FUN_14120e0c0(nIndex);
    CString str = StringFormat("{0}.{1}", GetName(), nSlot);
#else   // MS2_GMS2
    CString strSlot = FUN_1405451e0 /*GMS2 ::GetSlotName*/(FUN_14120e0c0(nIndex));
    CString str;
    str.Format("%s.%s", (const char*)GetName(), (const char*)strSlot);
#endif  // !MS2_GMS2
    return str;
}

// @0x14120df40
DragSlot* EquipSlotBag::vfunc_16(int nIndex)
{
    CString strName = vfunc_15(nIndex);
    return new (efd::MemHint(efd::MemHint::NONE)) EquipSlot(strName, nIndex, m_spPC, FUN_14120e0c0(nIndex), m_nKind, m_nUnk9C);
}

// @0x14120e090
int EquipSlotBag::GetSlotCount()
{
    return (int)m_mapSlot.GetCount();
}

// @0x14120e0c0
Unk_InventoryEquipSlot EquipSlotBag::FUN_14120e0c0(int nIndex)
{
    ATL::CAtlMap<int, Unk_InventoryEquipSlot>* pMap = &m_mapSlot;
    Unk_InventoryEquipSlot nSlot;
    if (pMap->Lookup(nIndex, nSlot))
        return nSlot;
    return (Unk_InventoryEquipSlot)0 /*GMS2 0x14*/;
}

// @0x14120e140
EquipSlotBag* FUN_14120e140(NotifyContext::BindData* p)
{
    EquipSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x620002c, (void**)&pBag))
        return pBag;
    else
        return 0;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cad6f0-0x142cad780 .text$yd
