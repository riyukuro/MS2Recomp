// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). ItemEnchantSlotBag and ItemInfoSlot (2nd TU of the fused guess unit).
// MS2-UNIT: ?\itemcustomizecontroller.cpp#2
// MS2-RANGE: 0x141414d60-0x141416dd0 .text$mn
// MS2-RANGE: 0x1400f5fd0-0x1400f6320 .text$di
// MS2-RANGE: 0x142cb1d50-0x142cb1e90 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??_GItemEnchantSlotBag@@UEAAPEAXI@Z 0x141415220 ; unique
// MS2-PIN: ?GetClassDesc@ItemEnchantSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x141415280 ; unique
// MS2-PIN: ?SetupClassInfo@ItemEnchantSlotBag@@SAXPEAVClassInfo@efd@@_K@Z 0x141415290 ; unique
// MS2-PIN: ?TypeCast@ItemEnchantSlotBag@@UEBA_NIPEAPEAX@Z 0x1414152f0 ; unique
// MS2-PIN: ?TypeCast@ItemEnchantSlotBag@@UEBA_NIPEAPEBX@Z 0x141415340 ; unique
// MS2-PIN: ?GetClassDesc@ItemInfoSlot@@UEBAPEBVClassInfo@efd@@XZ 0x141416b80 ; prop
// MS2-PIN: ?TypeCast@ItemInfoSlot@@UEBA_NIPEAPEAX@Z 0x141416b90 ; order
// MS2-PIN: ?TypeCast@ItemInfoSlot@@UEBA_NIPEAPEBX@Z 0x141416be0 ; order
// MS2-PINS-END tplpin
// MS2-PIN: ??_7ItemInfoSlot@@6BBindData@NotifyContext@@@ 0x142f0fea8 ; hand: primary vftable
// MS2-PIN: ??__E?ms_ClassInfo@ItemInfoSlot@@2VClassInfo@efd@@B@@YAXXZ 0x1400f6160 ; hand: second ClassInfo init
// MS2-PIN: ??__Fs_condition@@YAXXZ 0x142cb1dc0 ; hand: atexit after s_stun
// MS2-PIN: ??__Fs_condition2@@YAXXZ 0x142cb1e70 ; hand: atexit after s_stun2
// MS2-PIN: ?IsNull@?$Delegate@$$A6AHPEAVItemInfoSlot@@@Z@@QEBA_NXZ 0x141416c30 ; hand: CanFn IsNull
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemcustomizecontroller.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "iteminfoslot.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART == 0   // the bag was a file of its own
#include "ms2/client/ms2/itemenchantslotbag_gms2.h"
#else
class ItemEnchantSlotBag;
#endif
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/itemexchangescrolltable.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>
#include <exception>
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70

// ---- out-of-unit callees ----
// Item template data (itemdata.cpp): the class name string is at +0x290.
class Unk_ItemDataX
{
public:
    char m_pad[0x290 /*GMS2 0x690*/];
    CStringW m_strClass;
};

#ifdef MS2_GMS2
// The assignment without the temporary copy.
template <> inline ItemInfoSlotSlotFn& ItemInfoSlotSlotFn::operator=(const ItemInfoSlotSlotFn& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl)
        delete m_pImpl;
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}

template <> inline ItemInfoSlotTipFn& ItemInfoSlotTipFn::operator=(const ItemInfoSlotTipFn& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl)
        delete m_pImpl;
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}
#endif  // MS2_GMS2

// Game context: FUN_141bd0cc0 returns the local player (the tooltip owner).

MS2Ptr<CItem> FUN_1419be700(unsigned __int64 uid);               // find an item by uid
CStringW GetIngredientCountText(unsigned a, unsigned b);                   // format "a/b"
CStringW GetStringCommon(int id);                         // string table lookup
CStringW GetStringCommonByKey(const CStringW& str);            // string table lookup by key
void FUN_140d2d150(int nItemId, int nAmount);           // show the item's popup menu
void SetChildHtmlText(const Scaleform::GFx::Value&, CString, CStringW);   // set a member of the movie to a string
float Ceil(float f);                           // ceilf

#ifdef MS2_GMS2
#include <math.h>
#pragma intrinsic(ceilf)
#endif  // MS2_GMS2
void Unk_140657820();                                   // 'invalid call' of an empty Delegate (shared)

// Registry of named bags/slots (GFx bind data).
ItemInfoSlot* GetItemInfoSlot(NotifyContext::BindData* p);   // BindData -> ItemInfoSlot (TypeCast), 0 on failure

// The empty-delegate error of ItemInfoSlotCanFn.
class InvalidCallException : public std::exception
{
public:
    // Implicit default ctor (0x14056be40): the exe value-initialises the object before calling it.
};

// Delegate bodies of the three callbacks (the exe checks for an empty delegate before the call).
template<> inline void ItemInfoSlotSlotFn::operator()(ItemInfoSlot& a1, ASSlot& a2) const
{
    if (m_pImpl == 0)
        Unk_140657820();
    m_pImpl->Invoke(a1, a2);
}
template<> inline void ItemInfoSlotTipFn::operator()(ItemInfoSlot& a1, ASTooltip& a2) const
{
    if (m_pImpl == 0)
        Unk_140657820();
    m_pImpl->Invoke(a1, a2);
}

// @0x141416840
void FUN_141416840()
{
    throw InvalidCallException();
}
template<> inline int ItemInfoSlotCanFn::operator()(ItemInfoSlot& a1) const
{
    if (m_pImpl == 0)
        FUN_141416840();
    return m_pImpl->vfunc_2(a1);
}
template<> inline ItemInfoSlotCanFn::~Delegate() { if (m_pImpl) delete m_pImpl; }
template<> inline ItemInfoSlotCanFn& ItemInfoSlotCanFn::operator=(const Delegate& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl) delete m_pImpl;
    if (o.m_pImpl == 0) m_pImpl = 0;
    else m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}

ItemEnchantSlotBag* FUN_1414151d0(NotifyContext::BindData* p);

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(ItemEnchantSlotBag);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(ItemEnchantSlotBag);
#endif
#endif  // !MS2_GMS2

// Header-defined statics (same in every obj that includes the shared item header).
static CString s_sortNames[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");
#include "ms2/placeholder/unk_1402a9d70.h"   // C3: the real ATL::CAtlMap<UINT, CString>
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(ItemInfoSlot);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 1
EE_IMPLEMENT_CONCRETE_CLASS_INFO(ItemInfoSlot);
#endif
#endif  // !MS2_GMS2
static CString s_itemCount("itemCount");

static CString s_sortNames2[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
static CString s_skill2("skill");
static CString s_stun2("stun");
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);

// @0x141414d60
void FUN_141414d60(const CString& strName, const ATL::CAtlArray<unsigned __int64>& items)
{
    ItemEnchantSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) ItemEnchantSlotBag(strName, items);
    if (pBag)
    {
        int nCount = (int)(Ceil /*GMS2 ceilf*/((float)items.GetCount() / 4.0f) * 4.0f);
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x141414e50
void FUN_141414e50(const CString& strName)
{
    ItemEnchantSlotBag* pBag = FUN_1414151d0(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x141414ea0
ItemEnchantSlotBag::ItemEnchantSlotBag(const CString& strName, const ATL::CAtlArray<unsigned __int64>& items)
    : DragSlotBag(strName)
{
    m_uids.Copy(items);
}

// @0x141414f20
ItemEnchantSlotBag::~ItemEnchantSlotBag()
{
    m_uids.RemoveAll();
}

// @0x141414f80
CString ItemEnchantSlotBag::vfunc_15(int nIndex)
{
    return DragSlotBag::vfunc_15(nIndex);
}

// @0x141414fd0
DragSlot* ItemEnchantSlotBag::vfunc_16(int nIndex)
{
    MS2Ptr<CItem> spItem(0);
    if (nIndex < (int)m_uids.GetCount())
        spItem = FUN_1419be700(m_uids.GetAt(nIndex));
    return new (efd::MemHint(efd::MemHint::NONE)) ItemInfoSlot(vfunc_15(nIndex), spItem, nIndex, 0x535, 0);
}

// @0x1414151d0
ItemEnchantSlotBag* FUN_1414151d0(NotifyContext::BindData* p)
{
    ItemEnchantSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x620005d, (void**)&pBag))
        return pBag;
    else
        return 0;
}

// @0x141415450
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> spItem, int nIndex, int nIconType, int nFlags)
{
    ItemInfoSlot* pSlot = new (efd::MemHint(efd::MemHint::NONE)) ItemInfoSlot(strName, spItem, nIndex, nIconType, nFlags);
    if (pSlot)
        Unk_NotifyContext::RegisterBinding(strName, pSlot);
}

// @0x141415560
void FUN_141415560(const CString& strName, ItemInfoSlot::CreateParam* pParam)
{
    ItemInfoSlot* pSlot = new (efd::MemHint(efd::MemHint::NONE)) ItemInfoSlot(strName, pParam);
    if (pSlot)
        Unk_NotifyContext::RegisterBinding(strName, pSlot);
}

// @0x141415600
void DestroyItemInfoSlot(const CString& strName)
{
    ItemInfoSlot* pSlot = GetItemInfoSlot(Unk_NotifyContext::FindBinding(strName));
    if (pSlot)
        Unk_NotifyContext::UnregisterBinding(strName);
}

// @0x141415390
ItemInfoSlot::CreateParam::CreateParam()
    : m_spItem(0), m_nIndex(0), m_nIconType(0), m_nFlags(0), m_nTipArg(-1), m_bEnabled(false)
{
}

// @0x141415640
ItemInfoSlot::ItemInfoSlot(const CString& strName, MS2Ptr<CItem> spItem, int nIndex, int nIconType, int nFlags)
    : MS2DragSlot(strName, nIndex), m_nItemId(0), m_spItem(spItem), m_nTipArg(-1)
{
#ifndef MS2_GMS2
    int n1;
    if (nIconType != 0)
        n1 = nIconType;
    else
        n1 = 0x415;
    m_nIconType = n1;
    int n2;
    if (nFlags != 0)
        n2 = nFlags;
    else
        n2 = 0x20;
    m_nFlags = n2;
#else   // MS2_GMS2
    m_nIconType = nIconType != 0 ? nIconType : 0x415;
    m_nFlags = nFlags != 0 ? nFlags : 0x20;
#endif  // !MS2_GMS2
    UpdateItemId();
    SetEnabled(false);
}

// @0x1414157d0
ItemInfoSlot::ItemInfoSlot(const CString& strName, CreateParam* pParam)
    : MS2DragSlot(strName, pParam->m_nIndex), m_nItemId(0), m_spItem(pParam->m_spItem),
      m_strSlotText(pParam->m_strSlotText), m_strTip(pParam->m_strTip), m_nTipArg(pParam->m_nTipArg)
{
#ifndef MS2_GMS2
    int n1;
    if (pParam->m_nIconType != 0)
        n1 = pParam->m_nIconType;
    else
        n1 = 0x415;
    m_nIconType = n1;
    int n2;
    if (pParam->m_nFlags != 0)
        n2 = pParam->m_nFlags;
    else
        n2 = 0x20;
    m_nFlags = n2;
#else   // MS2_GMS2
    m_nIconType = pParam->m_nIconType != 0 ? pParam->m_nIconType : 0x415;
    m_nFlags = pParam->m_nFlags != 0 ? pParam->m_nFlags : 0x20;
#endif  // !MS2_GMS2
    m_strCount = pParam->m_strCount;
    UpdateItemId();
    SetEnabled(pParam->m_bEnabled);
}

// @0x1414159a0
ItemInfoSlot::~ItemInfoSlot()
{
}

// @0x141415a70
int ItemInfoSlot::vfunc_15()
{
    if (m_spItem.get())
        FUN_140d2d150(m_spItem->GetItemId(), m_spItem->GetRarity());
    return DragSlot::vfunc_15();
}

// @0x141415af0
void ItemInfoSlot::SetItem(MS2Ptr<CItem> spItem)
{
    m_spItem = spItem;
    UpdateItemId();
}

// @0x141415b40
int ItemInfoSlot::GetItemId()
{
    return m_nItemId;
}

// @0x141415bb0
void ItemInfoSlot::UpdateItemId()
{
    int nId;
    if (m_spItem.get() != 0)
        nId = m_spItem->GetItemId();
    else
        nId = 0;
    m_nItemId = nId;
}

// @0x141415b60
MS2Ptr<CItem> ItemInfoSlot::vfunc_25()
{
    return m_spItem;
}

// @0x141415c20
int ItemInfoSlot::vfunc_11()
{
    m_nItemId = 0;
    return DragSlot::vfunc_11();
}

// @0x141415c50
int ItemInfoSlot::vfunc_18(void* pv)
{
    if (pv == 0)
        return 1;
    return static_cast<DragSlot*>(pv)->vfunc_10();
}

// @0x141415c90 (ITooltip::vfunc_0)
int ItemInfoSlot::vfunc_0(void* p)
{
    if (!m_fnCan.IsNull() && m_fnCan(*this) == 0)
        return 0;
    if (m_spItem == 0 && m_strTip.GetLength() != 0)
    {
        ASTooltip tip((Unk_TooltipOwner*)WorldService::GetInstance()->GetLocalPlayer(), m_nFlags, 2);
        if (tip.ApplyTextTooltip(m_strTip))
        {
            if (m_nTipArg != -1)
                tip.SetTooltipAlign(m_nTipArg);
            *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
            return 1;
        }
    }
    ASTooltip tip((Unk_TooltipOwner*)WorldService::GetInstance()->GetLocalPlayer(), m_nFlags, 2);
    int nResult = 0;
    if (!m_fnTip.IsNull())
    {
        m_fnTip(*this, tip);
        nResult = 1;
    }
    else
    {
        if ((m_spItem.get() ? true : false) && operator==(((class Unk_ItemDataX*)((class CItem*)(class CItem*)(m_spItem.operator->()))->GetData())->m_strClass, L"ItemExchangeScroll"))
        {
            {
                void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
                if (pPlayer == 0)
                    return 0;
                CExchangeItemInfoPtr spData = TSingleton<CItemExchangeScrollTable>::GetInstance()->GetData(m_spItem->GetItemId());
                if (spData.get())
                {
                    MS2Ptr<CItem> spCmp(new CItem);
                    if (spCmp.get())
                    {
                        int bSet = spCmp->FUN_14052b130(spData->m_exchange.m_nId, spData->m_exchange.m_nRank, 0);
                        if (bSet == 0)
                            return 0;
                        ASTooltip tip2(pPlayer, 0x800, 2);
                        if (tip2.FUN_1409e13f0(spCmp.get(), m_spItem.get(), 0x800, 0x80))
                        {
                            {
                                CStringW strEmpty(L"");
                                tip2.SetEnablePutonBoth(strEmpty, GetStringCommon(0x75a));
                            }
                            {
                                CStringW strEmpty(L"");
                                CStringW strKey(L"s_word_compose_result");
                                tip2.SetItemEquipBoth(GetStringCommonByKey(strKey), strEmpty);
                            }
                            *static_cast<Scaleform::GFx::Value*>(p) = tip2.GetValue();
                            return 1;
                        }
                    }
                }
            }
        }
        else
        {
            nResult = tip.FUN_1409e0d40(m_spItem.get());
            if (IsEnabled())
                tip.SetEnablePreview(m_spItem);
        }
    }
    if (nResult == 1)
    {
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }
    return 0;
}

// @0x141416380
int ItemInfoSlot::vfunc_8(void* p)
{
    ASSlot slot(2);
    MS2Ptr<CItem> spItem = m_spItem;
    if (!spItem)
    {
        if (m_strSlotText.GetLength() != 0 && slot.FUN_1409c48b0(m_strSlotText))
        {
            if (m_strCount.GetLength() > 0)
                slot.SetStringMember((const char*)s_itemCount, m_strCount);
            *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
            return 1;
        }
        return 0;
    }
    if (slot.FUN_1409c3860(spItem.get(), WorldService::GetInstance()->GetLocalPlayer(), m_nIconType))
    {
        if (!m_fnSlot.IsNull())
            m_fnSlot(*this, slot);
        if (m_strCount.GetLength() > 0)
            slot.SetStringMember((const char*)s_itemCount, m_strCount);
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x141416650
void ItemInfoSlot::SetSlotFn(ItemInfoSlotSlotFn fn)
{
    m_fnSlot = fn;
}

// @0x1414166a0
void ItemInfoSlot::SetTipFn(ItemInfoSlotTipFn fn)
{
    m_fnTip = fn;
}

// @0x1414166f0
void ItemInfoSlot::SetCanFn(ItemInfoSlotCanFn fn)
{
    m_fnCan = fn;
}

// @0x141416740
void ItemInfoSlot::SetCountText(int a, int b)
{
    AScript root(m_value18, 2);
    if (root.IsUndefinedOrNull())
        return;
    CStringW strCount = GetIngredientCountText(a, b);
    SetChildHtmlText(m_value18, "m_count", strCount);
}

MS2_EMIT_CRT_MEMMOVE_S();
