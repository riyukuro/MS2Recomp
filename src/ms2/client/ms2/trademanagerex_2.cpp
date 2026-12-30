// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). TradeSlot: one slot of the trade window (second of the three
// consecutive trademanagerex.cpp objs; the exe unit ?\trademanagerex.cpp was split in the queue).
// MS2-UNIT: ?\trademanagerex.cpp#2
// MS2-RANGE: 0x14185dca0-0x14185e970 .text$mn
// MS2-RANGE: 0x14010e670-0x14010e800 .text$di
// MS2-PIN: ??_7TradeSlot@@6BBindData@NotifyContext@@@ 0x142f87cc0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\trademanagerex.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "trademanagerex.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART == 1   // the bag was a file of its own
#include "ms2/client/ms2/tradeslotbag_gms2.h"
#else
class TradeSlotBag;
#endif
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/client/ms2/invenslot.h"
#include "ms2/client/ms2/trademanagerex.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#include "ms2/client/ms2/effectservice.h"


// The inventory slot (invenslot.cpp) a trade slot can be dropped on: id 0x6200023.
class Unk_InvenSlot : public InvenSlot
{
};
namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)

// The bag of the player's inventory items by uid.
extern Unk_Inventory g_143ab2a90;

// Item context-menu actions.
void FUN_140d2cfc0(MS2Ptr<CItem> spItem);               // show the item's popup (id, rarity, template)

CStringW GetStringCommon(int id);                         // string table lookup

// Registry of named bags/slots (GFx bind data).
class TradeSlotBag;
TradeSlotBag* GetTradeSlotBag(NotifyContext::BindData* p);

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(TradeSlot);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(TradeSlot);
#endif
#endif  // !MS2_GMS2

// Header-defined statics (same in every obj that includes the shared item header).
static CString s_sortNames[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");
#include "ms2/placeholder/unk_1402a9d70.h"   // C3: the real ATL::CAtlMap<UINT, CString>
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);

// @0x14185dca0
TradeSlot::TradeSlot(const CString& strName, MS2Ptr<CItem> spItem, int nIndex, bool bMine)
    : MS2DragSlot(strName, nIndex), m_spItem(spItem), m_bMine(bMine)
{
    SetEnabled(true);
}

// @0x14185dd50
int TradeSlot::vfunc_14()
{
    if (IsMine())
    {
        PlayItemSound(m_spItem);
        TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode9(GetItemUid(), GetIndex());
    }
    return 1;
}

// @0x14185ddf0
int TradeSlot::vfunc_15()
{
    if (m_spItem.get())
        FUN_140d2cfc0(m_spItem);
    return DragSlot::vfunc_15();
}

// @0x14185de60
int TradeSlot::vfunc_18(void* p)
{
    Unk_InvenSlot* pInven = reinterpret_cast<Unk_InvenSlot*>(AsDragSlot(reinterpret_cast<NotifyContext::BindData*>(static_cast<DragSlot*>(p))));
    if (pInven != 0)
    {
        if (IsMine())
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(pInven->GetItemUid());
            if (spItem.get())
                pInven->TryAddToTrade(spItem);
        }
        return pInven->vfunc_10();
    }
    return static_cast<DragSlot*>(p)->vfunc_10();
}

// @0x14185df40 (ITooltip::vfunc_0)
int TradeSlot::vfunc_0(void* p)
{
    bool bMine = IsMine();
    int nFlags = bMine ? 0x80 : 0x1000;
    ASTooltip tip(TSingleton<WorldService>::GetInstance()->GetLocalPlayer(), nFlags, 2);
    if (tip.FUN_1409e0d40(m_spItem.get()))
    {
        if (IsMine())
        {
            tip.SetEnablePuton(GetStringCommon(0x750));
            {
                CStringW strText(L"");
                tip.SetEnableUseDbClick(strText);
            }
        }
        else
        {
            {
                CStringW strTitle(L"");
                tip.SetEnablePuton(strTitle);
            }
            {
                CStringW strText(L"");
                tip.SetEnableUseDbClick(strText);
            }
        }
        if (IsEnabled() == 1)
            tip.SetEnablePreview(vfunc_25());
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }
    return 0;
}

// @0x14185e1b0
int TradeSlot::vfunc_8(void* p)
{
    if (m_spItem == 0)
        return 0;
    ASSlot slot(2);
    if (slot.FUN_1409c3860(m_spItem.get(), TSingleton<WorldService>::GetInstance()->GetLocalPlayer(), 0x1c81f))
    {
        if (!IsMine())
            slot.DisableDrag();
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x14185e2c0
int TradeSlot::vfunc_20()
{
    DragSlot::vfunc_20();
    PlayItemSound(m_spItem);
    return 1;
}

// @0x14185e320
MS2Ptr<CItem> TradeSlot::vfunc_25()
{
    return m_spItem;
}

// @0x14185e370
void TradeSlot::PlayItemSound(MS2Ptr<CItem> spItem)
{
    if (spItem.get() ? true : false)
    {
        if (spItem.operator->()->GetData())
        {
            TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"), reinterpret_cast<CItemData*>(spItem.operator->()->GetData())->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), CString(""), 0, (class NiTransform *)(0), 1.0f, 0);
        }
    }
}

// @0x14185e4e0
void TradeSlot::SetItem(MS2Ptr<CItem> spItem)
{
    m_spItem = spItem;
}

// @0x14185e530
int TradeSlot::GetItemTemplateId()
{
    if (m_spItem.get())
        return m_spItem->GetItemId();
    return 0;
}

// @0x14185e580
__int64 TradeSlot::GetItemUid()
{
    if (m_spItem.get())
        return m_spItem->GetItemUid();
    return 0;
}

// @0x14185e5d0
void TradeSlot::SendRemoveItem()
{
    if (IsMine())
        TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode9(GetItemUid(), GetIndex());
}

// @0x14185e630
bool TradeSlot::IsMine()
{
    return m_bMine;
}

// @0x14185e670
CStringW TradeSlot::vfunc_22()
{
    return GetStringCommon(0x750);
}

// @0x14185e850
void CreateTradeSlotBag(const CString& strName, int nCount, bool bMine)
{
    TradeSlotBag* pBag = new (efd::MemHint(efd::MemHint::PLATFORM_NONE)) TradeSlotBag(strName);
    if (pBag)
    {
        pBag->SetMine(bMine);
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x14185e920
void DestroyTradeSlotBag(const CString& strName)
{
    TradeSlotBag* pBag = GetTradeSlotBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbc060-0x142cbc0f0 .text$yd
