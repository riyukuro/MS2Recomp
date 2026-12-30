// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). PetSlot and PetSlotBag: the slots of the pet inventory window.
// See petslot.h. Member and local names are invented from the use.
// MS2-UNIT: ?\petslot.cpp
// MS2-RANGE: 0x140dbad20-0x140dbcbc0 .text$mn
// MS2-RANGE: 0x1400d4fa0-0x1400d5270 .text$di
// MS2-PIN: ??_7PetSlot@@6BBindData@NotifyContext@@@ 0x142e373a0 ; hand: primary vftable
// MS2-PIN: ??_7PetSlot@@6B@ 0x142e37488 ; hand: UIQuestEventListener vftable
// MS2-PIN: ?TypeCast@PetSlot@@UEBA_NIPEAPEAX@Z 0x140dbc2d0 ; hand
// MS2-PIN: ?TypeCast@PetSlot@@UEBA_NIPEAPEBX@Z 0x140dbc320 ; hand
// MS2-PIN: ?TypeCast@PetSlotBag@@UEBA_NIPEAPEAX@Z 0x140dbcb20 ; hand
// MS2-PIN: ?TypeCast@PetSlotBag@@UEBA_NIPEAPEBX@Z 0x140dbcb70 ; hand
// MS2-PIN: ?GetClassDesc@PetSlot@@UEBAPEBVClassInfo@efd@@XZ 0x140dbc190 ; hand
// MS2-PIN: ?GetClassDesc@PetSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x140dbcab0 ; hand
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\petslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "petslot.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/cpetmanager.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/client/ms2/uiservice.h"

#ifdef MS2_GMS2
int IsType2ItemId(int nItemId);   // itemdata.cpp
#endif  // MS2_GMS2
#include "ms2/client/ms2/uiitemautouseoptiondialog.h"
#include "ms2/client/ms2/uipetsystemdialog.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/mypc.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----
class Unk_ItemEquipData : public CItemData { };          // CItem::FUN_140527840's record

extern Unk_Inventory g_143ab2a90;                       // the player's inventory
class Unk_BreakSelected* GetPetManager();   // C3: was GetPetManager

// The local player and its views.
class Unk_PsSkills : public CSkillSystem
{
};
// The equipped item of a player slot (CPtred, held in MS2Ptr; ?\equipitem.cpp). Only the member this unit calls.
class CEquipItem : public CPtred
{
public:
    MS2Ptr<CItem> GetItem();                              // the item
};
class Unk_PsPlayer : public MyPC
{
public:
};
class Unk_PsWorld
{
public:
};

          // 0: the compare view is off


// A dialog of the dialog registry.
template <class T> T* Unk_PetGetDialog(int nId);   // C3: was FUN_140b99ba0
class Unk_PsPane : public UIItemAutoUseOptionDialog
{
};
class UIItemAutoUseOptionDialog* FUN_140cbe1c0(int);   // C3: was FUN_140cbe1c0

// The quest event dispatcher the slot registers with.
UIQuestEventDispatcher* GetQuestEventDispatcher();
// The item event hub the bag registers with.
struct Unk_PsItemEvents;
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_ItemEventSystem   // C3: member view for the former free stand-ins
{
public:
    void FUN_1419cae20(class UIItemEventListener*);
    void FUN_1419caeb0(class UIItemEventListener*);
};

// The singleton that decides whether an item may be handled.
void* FUN_140764020();   // C3: was FUN_140764020

void FUN_140d73bc0(int nTable, int nId, void* pListener, CStringW strExtra);
int PlaySystemSound(const CString& strA, const CString& strB);
void FUN_140d2cfc0(MS2Ptr<CItem> spItem);                 // item link / popup for the item
namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)
class InvenSlot   // C3: member view for the former free stand-ins
{
public:
    __int64 GetItemUid();
};
void PlayItemSoundByUid(__int64 nUid);
bool NotifyCooldownStart(int nType, unsigned __int64 pArr, Scaleform::GFx::Value* pValue);
bool NotifyCooldownEnd(int nType, unsigned __int64 pArr, Scaleform::GFx::Value* pValue);
MS2Ptr<CItem>* FUN_140c3c720(void* pArr, unsigned nIndex);   // element access

// The pet inventory entry points that are free functions in the exe (the item handle is passed by pointer in rcx).

// Registry of named bags/slots (GFx bind data).
class Unk_NotifyContext   // C3: static member view for the former free stand-ins
{
public:
    static class NotifyContext::BindData* FindBinding(CString const&);
    static void RegisterBinding(CString const&, class NotifyContext::BindData*);
    static void UnregisterBinding(CString const&);
};

PetSlot* AsPetSlot(DragSlot* p);
PetSlotBag* AsPetSlotBag(NotifyContext::BindData* p);

EE_IMPLEMENT_CONCRETE_CLASS_INFO(PetSlot);

static CString s_strOnCooldownEnd = "onCooldownEnd";

// Header-defined statics (same in every obj that includes the shared item header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above

static CString s_strChangeDagger = "Change_Dagger";

EE_IMPLEMENT_CONCRETE_CLASS_INFO(PetSlotBag);

// The second copy of the header statics (a second header of the unit defines the same ones).
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x140dbad20
PetSlot::PetSlot(const CString& strName, int nIndex, unsigned __int64 nPetItemUid)
    : MS2DragSlot(strName, nIndex), m_nPetItemUid(nPetItemUid)
{
    GetQuestEventDispatcher()->AddListener(this);
    SetEnabled(true);
}

// @0x140dbae00
PetSlot::~PetSlot()
{
    GetQuestEventDispatcher()->RemoveListener(this);
}

// @0x140dbaeb0
float PetSlot::GetCooldown()
{
    Unk_PsPlayer* pPlayer = ((Unk_PsPlayer*)((WorldService*)(Unk_PsWorld*)(reinterpret_cast<Unk_PsWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    return ((Unk_PsSkills*)((MyPC*)(Unk_PsPlayer*)(pPlayer))->GetSkillSystem())->FUN_141765fe0(GetPetItemType(), 0);
}

// @0x140dbaf10
int PetSlot::GetPetItemType()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(GetPetItemUid());
    if (spItem.get() != 0)
        return spItem->GetData()->GetSkillId();
    return 0;
}

// @0x140dbafc0
int PetSlot::GetPetItemId()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(GetPetItemUid());
    if (spItem)
        return spItem->GetItemId();
    return 0;
}

// @0x140dbb060
unsigned __int64 PetSlot::GetPetItemUid()
{
    return m_nPetItemUid;
}

// @0x140dbb080
void PetSlot::SetPetItemUid(unsigned __int64 nUid)
{
    m_nPetItemUid = nUid;
}

// @0x140dbb0b0
void PetSlot::vfunc_6(void* p)
{
    CString str;
    str.Format("%d", GetPetItemUid());
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(p))->Add(str);
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(GetPetItemUid());
    if (spItem.get() ? true : false)
    {
#ifndef MS2_GMS2
        if (spItem->GetData()->GetType() == 2)
#else   // MS2_GMS2
        if (IsType2ItemId(spItem->GetItemId()))
#endif  // !MS2_GMS2
        {
            str.Format("%d", spItem->GetItemId());
            ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(p))->Add(str);
        }
    }
}

// @0x140dbb1d0
int PetSlot::vfunc_11()
{
    if (((Scaleform::GFx::Value*)&(m_value18))->IsObject())
        m_value18.Invoke((const char*)s_strOnCooldownEnd, 0);
    m_nPetItemUid = 0;
    return DragSlot::vfunc_11();
}

// @0x140dbb240
int PetSlot::vfunc_13()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(GetPetItemUid());
    if (spItem.get() ? true : false)
    {
#ifndef MS2_GMS2
        if (spItem->GetData()->FUN_14053d150())
#else   // MS2_GMS2
        if (spItem->FUN_14053d270())
#endif  // !MS2_GMS2
        {
            FUN_140d73bc0(0xc14, 0, 0, L"");
            return 1;
        }
    }
    return 0;
}


#ifdef MS2_GMS2
static __forceinline UIItemAutoUseOptionDialog* FindAutoUseDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spDialog = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (spDialog.get() != 0)
            return dynamic_cast<UIItemAutoUseOptionDialog*>((UIObject*)spDialog);
    }
    return 0;
}
#endif  // MS2_GMS2
// @0x140dbb340
int PetSlot::vfunc_14()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(GetPetItemUid());
    if (spItem == 0)
        return 0;
#ifndef MS2_GMS2
    Unk_PsPane* pPane = ((class Unk_PsPane*)FUN_140cbe1c0(0x4ef4));
#else   // MS2_GMS2
    Unk_PsPane* pPane = ((class Unk_PsPane*)FindAutoUseDialog(0x4ef7));
#endif  // !MS2_GMS2
    if (pPane != 0 && pPane->FUN_141924630() != 0)
    {
        pPane->FUN_140f4fc40(GetPetItemId());
    }
    else
    {
        int nTab = g_143ab2a90.FUN_140a617f0(spItem);
        int nSlot = g_143ab2a90.FUN_140a612b0(nTab, spItem, spItem->GetCount());
        CPetInventory::MoveItemFromPetInventory(spItem, nSlot);
    }
    return 1;
}

// @0x140dbb4f0
int PetSlot::vfunc_15()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(m_nPetItemUid);
    if (spItem.get() != 0)
        FUN_140d2cfc0(spItem);
    return DragSlot::vfunc_15();
}

// @0x140dbb590
int PetSlot::vfunc_17()
{
    vfunc_12();
    return 1;
}

// @0x140dbb5c0
int PetSlot::vfunc_18(void* p)
{
    Unk_PsPlayer* pPlayer = ((Unk_PsPlayer*)((WorldService*)(Unk_PsWorld*)(reinterpret_cast<Unk_PsWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return static_cast<DragSlot*>(p)->vfunc_10();
    MS2Ptr<CItem> spPet = g_143ab2a90.FindItemByUid(((class CPetManager*)GetPetManager())->GetSummonUid());
    if (spPet == 0)
        return static_cast<DragSlot*>(p)->vfunc_10();
    PetSlot* pFrom = AsPetSlot(static_cast<DragSlot*>(p));
    if (pFrom != 0)
    {
        __int64 nUid = pFrom->GetPetItemUid();
        ((class CPetManager*)GetPetManager())->GetInventory()->SendRequestPetInventoryMode3(nUid, m_nIndex);
        PlayItemSoundByUid(nUid);
        return pFrom->vfunc_10();
    }
    else
    {
        void* pItemSlot = AsDragSlot(static_cast<DragSlot*>(p));
        if (pItemSlot != 0)
        {
            __int64 nUid = ((class InvenSlot*)(void*)(pItemSlot))->GetItemUid();
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
            if (spItem.get() != 0)
                CPetInventory::MoveItemToPetInventory(spItem, m_nIndex);
            PlayItemSoundByUid(nUid);
        }
    }
    return static_cast<DragSlot*>(p)->vfunc_10();
}

// @0x140dbb7e0
MS2Ptr<CItem> PetSlot::vfunc_25()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(m_nPetItemUid);
    return spItem;
}

// @0x140dbb860 (ITooltip::vfunc_0)
int PetSlot::vfunc_0(void* p)
{
    Unk_PsPlayer* pPlayer = ((Unk_PsPlayer*)((WorldService*)(Unk_PsWorld*)(reinterpret_cast<Unk_PsWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(m_nPetItemUid);
    if (spItem.operator!())
        return 0;

#ifdef MS2_GMS2
    // a skill book shows the skill it teaches
    if (spItem->GetData()->GetSubtype() == 8)
    {
        ASTooltip tip(pPlayer, 0x80, 2);
        if (tip.FUN_1409e1ff0(spItem.get(), spItem->GetData()->skill.skillId) != 0)
        {
            *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
            return 1;
        }
    }
    else
    {
#endif  // MS2_GMS2
    MS2Ptr<CItem> spWorn = pPlayer->FUN_14152e2f0(spItem);
    if (spWorn.get() ? true : false)
    {
        if (spWorn->GetItemUid() == spItem->GetItemUid())
            return 0;
    }
    ASTooltip tip(pPlayer, 0x80, 2);
    if (tip.FUN_1409e13a0(spWorn.get(), spItem.get()) != 0)
    {
        CStringW strName = vfunc_22();
        if (strName.GetLength() == 0)
            tip.SetEnablePutonBoth(L"", L"");
        else
            tip.SetEnablePutonBoth(L"", strName);
        if (TSingleton<CUIService>::GetInstance()->FUN_141adcb40() != 0 && spItem->GetData()->FUN_14053d510())
        {
            MS2Ptr<CEquipItem> spEquip = pPlayer->FUN_141655e10(4);
            bool bSame = (spEquip.get() ? true : false) && spEquip->GetItem() == spWorn.get();
            if (bSame)
                PlaySystemSound(s_strChangeDagger, "");
        }
        if (IsEnabled() == true)
            tip.SetEnablePreviewBoth(MS2Ptr<CItem>(0), spItem);
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }

#ifdef MS2_GMS2
    }
#endif  // MS2_GMS2
    return 0;
}

// @0x140dbbda0
int PetSlot::vfunc_8(void* p)
{
    Unk_PsPlayer* pPlayer = ((Unk_PsPlayer*)((WorldService*)(Unk_PsWorld*)(reinterpret_cast<Unk_PsWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(m_nPetItemUid);
    if (spItem == 0)
        return 0;
    ASSlot slot(2);
    if (slot.FUN_1409c3860(spItem.get(), pPlayer, 0x1c01f) != 0)
    {
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x140dbbee0
void PetSlot::vfunc_23(void* p)
{
    NotifyCooldownStart(GetPetItemType(), (unsigned __int64)p, &m_value18);
}

// @0x140dbbf30
void PetSlot::vfunc_24(void* p)
{
    NotifyCooldownEnd(GetPetItemType(), (unsigned __int64)p, &m_value18);
}

// @0x140dbbf80
void PetSlot::vfunc_o178_2(void*)
{
    RefreshIfUsedByQuest();
}

// @0x140dbbfb0
void PetSlot::vfunc_o178_1(void*)
{
    RefreshIfUsedByQuest();
}

// @0x140dbbfe0
void PetSlot::vfunc_o178_5(void*)
{
    RefreshIfUsedByQuest();
}

// @0x140dbc010
void PetSlot::RefreshIfUsedByQuest()
{
    MS2Ptr<CItem> spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(m_nPetItemUid);
    if (spItem == 0)
        return;
    if (((class CQuestManager*)FUN_140764020())->IsItemUsedByQuest(spItem) != 0)
        vfunc_10();
}

// @0x140dbc0d0
PetSlot* AsPetSlot(DragSlot* p)
{
    PetSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x6200067, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}

// @0x140dbc370
void CreatePetSlotBag(const CString& strName, int nCount)
{
    PetSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) PetSlotBag(strName);
    if (pBag)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x140dbc420
void FUN_140dbc420(const CString& strName)
{
    PetSlotBag* pBag = AsPetSlotBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x140dbc470
PetSlotBag::PetSlotBag(const CString& strName)
    : DragSlotBag(strName)
{
    ((class Unk_ItemEventSystem*)(struct Unk_PsItemEvents*)(((struct Unk_PsItemEvents*)GetItemEventDispatcher())))->FUN_1419cae20(this);
}

// @0x140dbc520
PetSlotBag::~PetSlotBag()
{
    ((class Unk_ItemEventSystem*)(struct Unk_PsItemEvents*)(((struct Unk_PsItemEvents*)GetItemEventDispatcher())))->FUN_1419caeb0(this);
}

// @0x140dbc5c0
int PetSlotBag::vfunc_il1()
{
    UIPetSystemDialog* pDlg = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
    if (pDlg != 0 && pDlg->vfunc_55() == 0)
        return 1;
    return 0;
}

// @0x140dbc610
void PetSlotBag::vfunc_il6(void* p)
{
    PetSlot* pPetSlot = AsPetSlot(GetSlot(static_cast<CItem*>(p)->GetSlot()));
    if (pPetSlot != 0)
    {
        pPetSlot->SetPetItemUid(static_cast<CItem*>(p)->GetItemUid());
        pPetSlot->vfunc_10();
    }
    UIPetSystemDialog* pDlg = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
    if (pDlg != 0)
        pDlg->FUN_140e74640(3);
}

// @0x140dbc6b0
void PetSlotBag::vfunc_il7(void* p)
{
    DragSlot* pSlot = GetSlot(static_cast<CItem*>(p)->GetSlot());
    if (pSlot != 0)
        pSlot->vfunc_11();
    UIPetSystemDialog* pDlg = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
    if (pDlg != 0)
        pDlg->FUN_140e74640(4);
}

// @0x140dbc730
void PetSlotBag::vfunc_il8(void* p)
{
    PetSlot* pPetSlot = AsPetSlot(GetSlot(static_cast<CItem*>(p)->GetSlot()));
    if (pPetSlot != 0)
    {
        pPetSlot->SetPetItemUid(static_cast<CItem*>(p)->GetItemUid());
        pPetSlot->vfunc_10();
    }
    UIPetSystemDialog* pDlg = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
    if (pDlg != 0)
        pDlg->FUN_140e74640(5);
}

// @0x140dbc7d0
DragSlot* PetSlotBag::vfunc_16(int nIndex)
{
    CString strName = static_cast<DragSlotBag*>(this)->vfunc_15(nIndex);
    unsigned __int64 nUid = GetItemUidByIndex(nIndex);
    return new (efd::MemHint(efd::MemHint::NONE)) PetSlot(strName, nIndex, nUid);
}

// @0x140dbc8b0
unsigned __int64 PetSlotBag::GetItemUidByIndex(int nIndex)
{
    ATL::CAtlArray<MS2Ptr<CItem> > items;
    ((class CPetManager*)GetPetManager())->GetInventory()->GetAllItems(items);
    for (unsigned i = 0; i < items.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem = items[i];
        if (spItem.get() ? true : false)
        {
            if (spItem->GetSlot() == nIndex)
                return spItem->GetItemUid();
        }
    }
    return 0;
}

// @0x140dbc9f0
PetSlotBag* AsPetSlotBag(NotifyContext::BindData* p)
{
    PetSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x6200066, (void**)&pBag))
        return pBag;
    else
        return 0;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca56f0-0x142ca57f0 .text$yd
