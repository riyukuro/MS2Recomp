// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). GemStoneSlot and GemStoneSlotBag: the socket slots of the
// gemstone manage page (ItemSocketSystemPageGemStoneManage), plus the gfxutil.h helpers that set the text of a named
// child of a movie, and ItemInfoSlot::SetupClassInfo (first needed here).
// MS2-UNIT: ?\gemstoneslot.cpp
// MS2-RANGE: 0x140cfd6f0-0x140cff310 .text$mn
// MS2-RANGE: 0x1400d19f0-0x1400d1bc9 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?GetAt@?$CAtlArray@V?$MS2Ptr@VCGemStoneItem@@@@V?$CElementTraits@V?$MS2Ptr@VCGemStoneItem@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCGemStoneItem@@@@_K@Z 0x140cfea30 ; unique
// MS2-PIN: ?GetClassDesc@GemStoneSlot@@UEBAPEBVClassInfo@efd@@XZ 0x140cfea70 ; prop
// MS2-PIN: ?GetClassDesc@GemStoneSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x140cfea80 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlArray@V?$MS2Ptr@VCGemStoneItem@@@@V?$CElementTraits@V?$MS2Ptr@VCGemStoneItem@@@@@ATL@@@ATL@@QEBA_NXZ 0x140cfeaa0 ; unique
// MS2-PIN: ?TypeCast@GemStoneSlotBag@@UEBA_NIPEAPEAX@Z 0x140cfeca0 ; unique
// MS2-PIN: ?TypeCast@GemStoneSlotBag@@UEBA_NIPEAPEBX@Z 0x140cfecf0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVGemStoneSlot@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140cfeda0 ; unique
// MS2-PIN: ??$Call@VGemStoneSlot@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVGemStoneSlot@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVGemStoneSlot@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140cfede0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_7GemStoneSlot@@6BBindData@NotifyContext@@@ 0x142e249d0 ; hand: primary vftable
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gemstoneslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "gemstoneslot.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----
// Game context: FUN_141bd0cc0 returns the local player.

// The gemstone confirm box (itemsocketsystemutil.cpp).
bool FUN_14062a3d0(MS2Ptr<CItem> spItem, int nSlot, MS2Ptr<CItem> spGem, Delegate<bool(int, const CMsgBoxData&)> cb);
bool SendItemSocketSystem(MS2Ptr<CItem> spItem, const CMsgBoxData& box);
CStringW FUN_14062ad80(MS2Ptr<CItem> spItem);               // the gemstone description of an item

// Registry of named bags/slots (GFx bind data).


// The child clip lookup is uicashattenddialog's Unk_CadNode::FUN_140bc7400<Unk_CadCheck> (0x140bc7450): the exe folds the
// movie clip instantiations into that one body. Its result is MS2Ptr<Unk_CadCheck>; this view of it is MS2Ptr<ASMovieClip>
// for every member, and its dtor is the same body (0x1409b4a90, folded with MS2Ptr<ASMovieClip>'s).
#ifndef MS2_GMS2
class Unk_CadCheck;
template<> class MS2Ptr<Unk_CadCheck> : public MS2Ptr<ASMovieClip> { public: ~MS2Ptr(); };
class Unk_CadNode : public ASDisplayObjectContainer { public:
    template<class T> MS2Ptr<T> FUN_140bc7400(const CString& strName);
};
#else   // MS2_GMS2
#include "ms2/placeholder/finderdeep_gms2.h"
// Every lookup is a template of the original header; its body is visible here, as in the image.
typedef ASMovieClip Unk_CadCheck;
class Unk_CadNode : public ASDisplayObjectContainer
{
public:
    template <class T> MS2Ptr<T> FUN_140bc7400(const CString& strName) { return FUN_140bc74a0<T>(m_value, strName); }
    template <class T> MS2_GMS2_FINDER_DEEP_AS(FUN_140bc74a0, FUN_140bc74a0<T>, T)
};
#endif  // !MS2_GMS2
// The child lookups of the AS container wrappers (defined in unit_140cff310_gfxutilwrappers).
class Unk_Finder : public ASDisplayObjectContainer
{
public:
#ifndef MS2_GMS2
    MS2Ptr<ASDisplayObject> FindDisplayObject(const CString& strName);                  // child display object
    MS2Ptr<ASDisplayObjectContainer> FindDisplayObjectContainer(const CString& strName);         // child container
#else   // MS2_GMS2
    MS2Ptr<ASDisplayObject> FindDisplayObject(const CString& strName) { return FUN_140d02410(m_value, strName); }
    MS2Ptr<ASDisplayObjectContainer> FindDisplayObjectContainer(const CString& strName) { return FUN_140d026e0(m_value, strName); }
    // the deep searches; their bodies are visible here, as in the image
    MS2_GMS2_FINDER_DEEP(FUN_140d02410, ASDisplayObject)
    MS2_GMS2_FINDER_DEEP(FUN_140d026e0, ASDisplayObjectContainer)
#endif  // !MS2_GMS2
};

// ---- dynamic initializers (.text$di) ----

// @0x1400d19f0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(GemStoneSlot);
// @0x1400d1a10
EE_IMPLEMENT_CONCRETE_CLASS_INFO(GemStoneSlotBag);

// Header-defined statics (same in every obj that includes the shared item header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
// @0x1400d1ba0
static CString s_strSkill2("skill");

// ---- GemStoneSlot ----

// @0x140cfd6f0
void CreateGemStoneSlot(const CString& strName, MS2Ptr<CGemStoneItem> spGem, int nIndex, int nIconType, int nFlags)
{
    GemStoneSlot* pSlot = new (efd::MemHint(efd::MemHint::NONE)) GemStoneSlot(strName, spGem, nIndex, nIconType, nFlags);
    if (pSlot)
        Unk_NotifyContext::RegisterBinding(strName, pSlot);
}

GemStoneSlot* CastToGemStoneSlot(NotifyContext::BindData* p);
GemStoneSlotBag* CastToGemStoneSlotBag(NotifyContext::BindData* p);
ItemInfoSlot* CastToItemInfoSlot(NotifyContext::BindData* p);

// @0x140cfd800
void FUN_140cfd800(const CString& strName)
{
    GemStoneSlot* pSlot = CastToGemStoneSlot(Unk_NotifyContext::FindBinding(strName));
    if (pSlot)
        Unk_NotifyContext::UnregisterBinding(strName);
}

// @0x140cfd840
GemStoneSlot::GemStoneSlot(const CString& strName, MS2Ptr<CGemStoneItem> spGem, int nIndex, int nIconType, int nFlags)
    : ItemInfoSlot(strName, MS2Ptr<CItem>(0), nIndex, nIconType, nFlags)
{
    SetGem(spGem);
}

// @0x140cfd950
void GemStoneSlot::SetGem(MS2Ptr<CGemStoneItem> spGem)
{
    m_spGem = spGem;
    if (m_spGem.get() != 0)
        SetItem(MS2Ptr<CItem>(m_spGem->m_gemstone));
    else
        SetItem(MS2Ptr<CItem>(0));
}

// @0x140cfda30
int GemStoneSlot::vfunc_8(void* p)
{
    if (m_spGem == 0)
        return 0;
    ASSlot slot(2);
    MS2Ptr<CItem> spItem = m_spItem;
    bool bLocked = m_spGem->GetLocked();
    if (spItem == 0)
    {
        SetSlotLock(&slot, bLocked);
    }
    else if (!slot.FUN_1409c3860(spItem.get(), WorldService::GetInstance()->GetLocalPlayer(), m_nIconType))
    {
        return 0;
    }
    SetSlotText(&slot, spItem, bLocked);
    *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
    return 1;
}

// @0x140cfdbe0
int GemStoneSlot::vfunc_18(void* pv)
{
    if (pv == 0)
        return 1;
    ItemInfoSlot* pSrc = CastToItemInfoSlot(static_cast<DragSlot*>(pv));
    if (pSrc != 0)
        FUN_140cfddf0(pSrc->vfunc_25());
    return static_cast<DragSlot*>(pv)->vfunc_10();
}

// @0x140cfdc70
void GemStoneSlot::SetSlotLock(ASSlot* pSlot, bool bLocked)
{
    pSlot->SetBoolMember("lock", bLocked);
}

// @0x140cfdcb0
void GemStoneSlot::SetSlotText(ASSlot* pSlot, MS2Ptr<CItem> spItem, bool bLocked)
{
    CStringW strText;
    if (spItem.get() != 0)
        strText = FUN_14062ad80(spItem);
    else
        strText = bLocked ? L"$s_itemsocketsystem_gemstonemanage_msg_socket_lock" : L"$s_itemsocketsystem_gemstonemanage_msg_socket_empty";
    ((class AScript*)(pSlot))->SetWStringMember /*GMS2 PutWString*/("text", strText);
}

// @0x140cfddf0
void GemStoneSlot::FUN_140cfddf0(MS2Ptr<CItem> spGemItem)
{
    if (spGemItem == 0)
        return;
    if (m_spGem == 0 || m_spGem->m_equipment == 0)
        return;
    MS2Ptr<CItem> spEquip = m_spGem->m_equipment;
    FUN_14062a3d0(spEquip, GetIndex(), spGemItem,
                  Delegate<bool(int, const CMsgBoxData&)>(this, &GemStoneSlot::FUN_140cfdfe0));
}

// @0x140cfdfe0
bool GemStoneSlot::FUN_140cfdfe0(int nButton, const CMsgBoxData& box)
{
    if (m_spGem == 0 || m_spGem->m_equipment == 0)
        return true;
    if (nButton == 0)
    {
        MS2Ptr<CItem> spEquip = m_spGem->m_equipment;
        SendItemSocketSystem(spEquip, box);
    }
    return true;
}

// ---- GemStoneSlotBag ----

// @0x140cfe0c0
void CreateGemStoneSlotBag(const CString& strName, int nCount, void* pSockets, GemStoneSlotBag::GetGemFn pfnGetGem, int nIconType, int nFlags)
{
    GemStoneSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) GemStoneSlotBag(strName, pSockets, pfnGetGem, nIconType, nFlags);
    if (pBag)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x140cfe1b0
void FUN_140cfe1b0(const CString& strName)
{
    GemStoneSlotBag* pBag = CastToGemStoneSlotBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x140cfe200
GemStoneSlotBag::GemStoneSlotBag(const CString& strName, void* pSockets, GetGemFn pfnGetGem, int nIconType, int nFlags)
    : DragSlotBag(strName), m_pfnGetGem(pfnGetGem), m_pSockets(pSockets), m_nIconType(nIconType), m_nFlags(nFlags)
{
}

// @0x140cfe290
GemStoneSlotBag::~GemStoneSlotBag()
{
}

// @0x140cfe2c0
DragSlot* GemStoneSlotBag::vfunc_16(int nIndex)
{
    CString strName = vfunc_15(nIndex);
    return new (efd::MemHint(efd::MemHint::NONE)) GemStoneSlot(strName, m_pfnGetGem(m_pSockets, nIndex), nIndex, m_nIconType, m_nFlags);
}

// The socket record at nIndex of the array the bag was created over (a null record when out of range).
// @0x140cfe450
MS2Ptr<CGemStoneItem> GetGemAt(void* pSockets, int nIndex)
{
    typedef ATL::CAtlArray<MS2Ptr<CGemStoneItem> > GemArray;
    if (!static_cast<GemArray*>(pSockets)->IsEmpty() && nIndex < (int)static_cast<GemArray*>(pSockets)->GetCount())
        return static_cast<GemArray*>(pSockets)->GetAt(nIndex);
    return MS2Ptr<CGemStoneItem>(0);
}

// ---- BindData casts ----

// @0x140cfe620
GemStoneSlot* CastToGemStoneSlot(NotifyContext::BindData* p)
{
    GemStoneSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x6200030, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}

// @0x140cfe670
GemStoneSlotBag* CastToGemStoneSlotBag(NotifyContext::BindData* p)
{
    GemStoneSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x6200030, (void**)&pBag))
        return pBag;
    else
        return 0;
}

// @0x140cfe6c0
ItemInfoSlot* CastToItemInfoSlot(NotifyContext::BindData* p)
{
    ItemInfoSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x620002f, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}

// ---- gfxutil.h: set the text of a named child of a movie ----

// @0x140cfee80
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText)
{
    if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(root))->IsObject())
        return;
    ASDisplayObjectContainer node(root, 2);
    MS2Ptr<Unk_CadCheck> spText = static_cast<Unk_CadNode&>(node).FUN_140bc7400<Unk_CadCheck>(strName);
    if (spText == 0)
        return;
    static_cast<ASObj*>(static_cast<AScript*>(spText.get()))->SetWStringMember("text", strText);
}

// @0x140cfefe0
void SetNestedChildText(const Scaleform::GFx::Value& root, CString strClip, CString strName, CStringW strText)
{
    if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(root))->IsObject())
        return;
    ASDisplayObjectContainer node(root, 2);
    MS2Ptr<ASDisplayObjectContainer> spClip = static_cast<Unk_Finder&>(node).FindDisplayObjectContainer(strClip);
    if (spClip == 0)
        return;
    MS2Ptr<ASDisplayObject> spText = static_cast<Unk_Finder*>(spClip.operator->())->FindDisplayObject(strName);
    if (spText.get() != 0)
        static_cast<ASObj*>(static_cast<AScript*>(spText.operator->()))->SetWStringMember("text", strText);
}

// @0x140cff1b0
void SetChildHtmlText(const Scaleform::GFx::Value& root, CString strName, CStringW strText)
{
    if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(root))->IsObject())
        return;
    ASDisplayObjectContainer node(root, 2);
    MS2Ptr<ASDisplayObjectContainer> spClip = static_cast<Unk_Finder&>(node).FindDisplayObjectContainer(strName);
    if (spClip == 0)
        return;
    static_cast<ASObj*>(static_cast<AScript*>(spClip.get()))->SetWStringMember("htmlText", strText);
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca4750-0x142ca4800 .text$yd
