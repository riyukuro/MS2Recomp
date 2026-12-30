// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StoreSlot and StoreSlotBag: the slots of the npc shop window.
// See storeslot.h. Member and local names are invented from the use.
// MS2-UNIT: client\ms2\storeslot.cpp
// MS2-RANGE: 0x141808730-0x14180bc30 .text$mn
// MS2-RANGE: 0x14010cbd0-0x14010cf80 .text$di
// MS2-PIN: ??_7StoreSlot@@6BBindData@NotifyContext@@@ 0x142f7e458 ; hand: primary vftable
// MS2-PIN: ?TypeCast@StoreSlot@@UEBA_NIPEAPEAX@Z 0x14180b0d0 ; hand
// MS2-PIN: ?TypeCast@StoreSlot@@UEBA_NIPEAPEBX@Z 0x14180b120 ; hand
// MS2-PIN: ?TypeCast@StoreSlotBag@@UEBA_NIPEAPEAX@Z 0x14180ba70 ; hand
// MS2-PIN: ?TypeCast@StoreSlotBag@@UEBA_NIPEAPEBX@Z 0x14180bac0 ; hand
// MS2-PIN: ?GetClassDesc@StoreSlot@@UEBAPEBVClassInfo@efd@@XZ 0x14180b060 ; hand
// MS2-PIN: ?GetClassDesc@StoreSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x14180ba00 ; hand
// MS2-PIN: ??_7StoreSlot@@6B@ 0x142f7e548 ; hand
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\storeslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "storeslot.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART == 1   // the bag was a file of its own
#include "ms2/client/ms2/storeslotbag_gms2.h"
#else
class StoreSlotBag;
#endif
#endif  // MS2_GMS2
#include "store.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/itemsocket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/itemutiltransfer.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uistatuseventlistener.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/worldservice.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----
class Unk_ItemEquipData : public CItemData { };          // CItem::FUN_140527840's record


extern Unk_Inventory g_143ab2a90;                         // the player's inventory
extern __int64 DAT_143ab2828;

// The local player.
class Unk_SsPlayer : public PCBase
{
public:
};
class Unk_SsWorld
{
public:
    Unk_SsPlayer* GetLocalPlayer();                        // the local player
};

// A dialog of the GetDialog<T> registry (the inventory 0x4e2d, the store 0x4e47).
class Unk_SsDialog : public UIStoreDialog
{
public:
};
class UIInventoryDialog;
template<class T> T* Unk_BreakDialog(int);   // C3: was Unk_SsDialog* FUN_1405344f0 (calls cast back)
class Unk_SSGDlg4e47* GetStoreDialog(int);   // C3: was GetStoreDialog

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(Unk_SSGDlg4e47*, GetStoreDialog, UIStoreDialog, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_BreakDialog, T, int)
#endif  // MS2_GMS2

// The quest event dispatcher (GetQuestEventDispatcher) the slot registers with.
UIQuestEventDispatcher* GetQuestEventDispatcher();
// The item event hub (GetItemEventDispatcher) the bag registers with.
struct Unk_SsItemEvents;
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_ItemEventSystem   // C3: member view for the former free stand-ins
{
public:
    void FUN_1419cae20(class UIItemEventListener*);
    void FUN_1419caeb0(class UIItemEventListener*);
};

// The singleton that decides whether an item may be sold into the store.
void* FUN_140764020();   // C3: was FUN_140764020

// The input state (modifier keys).
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// The names of the inventory tabs.

// The account state (a flag at +0xa9c).
struct Unk_InventoryAccount
{
    unsigned char prefix[0xa9c /*GMS2 0x1404*/];
    bool flag;
    bool FUN_140a6a0d0();
};
MS2_CHECK_SIZE(Unk_InventoryAccount, 0xa9d);
void* GetGameRule();   // C3: was GetGameRule

extern std::set<unsigned __int64> DAT_143ab2a30;        // ids of the characters of the account

#ifndef MS2_GMS2
bool FUN_1406344b0(MS2Ptr<CItem> spItem, const __int64* pCharacter, ItemUtilTransfer::TOutBindingParam* pOut);
#else   // MS2_GMS2
bool FUN_1406344b0(MS2Ptr<CItem> spItem, const __int64& nCharacter, ItemUtilTransfer::TOutBindingParam* pOut);
#endif  // !MS2_GMS2

class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0
CStringW GetStringCommon(int nStringId);                    // a string table text
template <class A> CStringW FormatStringId(int nId, const A& a);
void FUN_141275260(int nStringId, int nA, int nB);        // notice by string id
#ifndef MS2_GMS2
template <class T> void Unk_AkoMessage(int, int, int, const T&);   // C3: was FUN_140961010
#else   // MS2_GMS2
#include "ms2/ms2format.h"
// The notice with a format argument is expanded at its callers.
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
template <class T> __forceinline void Unk_AkoMessage(int nStringId, int nA, int nB, const T& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
#endif  // !MS2_GMS2
void FUN_140d73bc0(int nTable, int nId, void* pListener, CStringW strExtra);
void ShowMessageBox(CStringW strText, int nType, void* p, CStringW strTag);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* p, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spData);
int PlaySystemSound(const CString& strA, const CString& strB);

#ifdef MS2_GMS2
int IsType2ItemId(int nItemId);   // itemdata.cpp
#endif  // MS2_GMS2
void FUN_140d2cfc0(MS2Ptr<CItem> spItem);                 // item link / popup for the item
namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)
void FUN_140710590(COutPacket& packet);                   // send the packet
CString FUN_140719530(unsigned __int64 v);                // "%I64u"
CString FUN_140719210(long v);                            // "%ld"
void AddCooldownKeys(ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>* pArr, int nType);
bool NotifyCooldownStart(int nType, unsigned __int64 pArr, Scaleform::GFx::Value* pValue);
bool NotifyCooldownEnd(int nType, unsigned __int64 pArr, Scaleform::GFx::Value* pValue);
void ShowUseStoreCountInput(__int64 nUid, int nCount, int nItemId, int bTake, int nSlot);   // request: buy
void ShowSwapStoreCountInput(__int64 nUid, int nCount, int nItemId, int bTake, int nSlot);   // request: sell
CStringW FUN_1413fa9b0(const CStringW& kIn);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
void* FUN_14208a860(unsigned __int64 nSize, unsigned nCategory);

// Registry of named bags/slots (GFx bind data).

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(StoreSlot);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(StoreSlot);
#endif
#endif  // !MS2_GMS2

static CString s_strUpdateIconSearchOn = "updateIconSearchOn";
static CStringW s_strDestroyStoreItem = L"destroy_store_item";

// Header-defined statics (same in every obj that includes the shared item header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/client/ms2/invenslot.h"
#include "ms2/gfxui/notifyhandler.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiinventorydialog.h"
#endif  // MS2_GMS2

static CString s_strSystemNoticeErrorWarningBag = "system_notice_error_warningBag";

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(StoreSlotBag);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 1
EE_IMPLEMENT_CONCRETE_CLASS_INFO(StoreSlotBag);
#endif
#endif  // !MS2_GMS2

// The second copy of the header statics (a second header of the unit defines the same ones).
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);

StoreSlotBag* GetStoreSlotBag(NotifyContext::BindData* p);
unsigned __int64 FUN_14180b810(int nIndex);

// @0x141808730
StoreSlot::StoreSlot(const CString& strName, int nIndex, unsigned __int64 nStoreItemId)
    : MS2DragSlot(strName, nIndex), m_nStoreItemId(nStoreItemId)
{
    GetQuestEventDispatcher()->AddListener(this);
    SetEnabled(true);
}

// @0x141808810
StoreSlot::~StoreSlot()
{
    GetQuestEventDispatcher()->RemoveListener(this);
}

// @0x1418088c0
void StoreSlot::SetStoreItemId(unsigned __int64 nItemId)
{
    m_nStoreItemId = nItemId;
}

// @0x1418088f0
unsigned __int64 StoreSlot::GetStoreItemId()
{
    return m_nStoreItemId;
}

// @0x141808910
int StoreSlot::GetStoreItemType()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(GetStoreItemId());
    if (spItem.get())
        return spItem->GetData()->GetSkillId();
    return 0;
}


#ifdef MS2_GMS2
// The skill of the stored item, expanded where the keys are collected.
static __forceinline int SkillIdOfStoreItem(StoreSlot* pSlot)
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(pSlot->GetStoreItemId());
    if (spItem.get())
        return ((Unk_GmsItem*)gms2_raw(spItem))->F_14033aa90();
    return 0;
}
#endif  // MS2_GMS2
// @0x1418089a0
void StoreSlot::vfunc_6(void* p)
{
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(p))->Add(FUN_140719530(m_nStoreItemId));
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem == NULL)
        return;
    int nType = spItem->GetItemId();
#ifndef MS2_GMS2
    if (spItem->GetData()->GetType() == 2 || spItem->GetData()->GetType() == 0x18)
#else   // MS2_GMS2
    if (IsType2ItemId(spItem->GetItemId()))
#endif  // !MS2_GMS2
        ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(p))->Add(FUN_140719210(nType));
#ifndef MS2_GMS2
    AddCooldownKeys((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>*)p, GetStoreItemType());
#else   // MS2_GMS2
    AddCooldownKeys((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>*)p, SkillIdOfStoreItem(this));
#endif  // !MS2_GMS2
}

// @0x141808b10
int StoreSlot::FUN_141808b10(CStringW strSearch)
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem == NULL)
        return -1;
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(m_value18))->IsObject())
    {
        CStringW strName = spItem->FUN_140527b10();
        CStringW strLower = FUN_1413fa9b0(strName);
        bool bFound = false;
        if (strSearch.GetLength() > 0)
        {
            strSearch.MakeLower();
            strLower.MakeLower();
            bFound = strLower == strSearch;
        }
        AScript script(m_value18, 2);
        script.Invoke(s_strUpdateIconSearchOn, bFound);
        if (bFound)
            return m_nIndex;
    }
    return -1;
}

// @0x141808d30
int StoreSlot::vfunc_11()
{
    m_nStoreItemId = 0;
    return DragSlot::vfunc_11();
}

// @0x141808d60
int StoreSlot::vfunc_13()
{
    return vfunc_14();
}

// @0x141808d90
int StoreSlot::vfunc_14()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(GetStoreItemId());
    if (spItem.IsNull())
        return 0;
    if (vfunc_26(spItem) == 1)
        return 1;
    if (g_143ab2a90.FUN_140a661e0(spItem.get()) == 0)
        return 0;
    if (spItem->FUN_14052a580((void*)DAT_143ab2828) != 1)
    {
        FUN_140d73bc0(0xff, 0, 0, CStringW(L""));
        return 0;
    }
    Unk_SsDialog* pDlg = reinterpret_cast<Unk_SsDialog*>(Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
    if (pDlg != 0 && pDlg->vfunc_55() == 0)
    {
        int nTab = g_143ab2a90.FUN_140a617f0(spItem);
        BOOL bAll = ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x2a, false, 0) || ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x36, false, 0);
        int nCount = bAll ? spItem->GetCount() : 1;
        int nSlot = g_143ab2a90.FUN_140a612b0(nTab, spItem, nCount);
        if (nSlot == -1)
        {
            Unk_AkoMessage<CStringW>(0x44, 1, 1, TSingleton<CStringTable>::GetInstance()->GetInventoryTabName(nTab));
            PlaySystemSound(s_strSystemNoticeErrorWarningBag, "");
            return 0;
        }
        if (spItem->FUN_140526850() == false || bAll)
        {
            FUN_140de31f0(&MS2_STORE_TABLE, spItem->GetItemUid(), nSlot, spItem->GetCount(), (CItemData*)spItem->GetData());
        }
        else
        {
            ShowUseStoreCountInput(spItem->GetItemUid(), spItem->GetCount(), spItem->GetSlotMax(), 1, m_nIndex);
        }
    }
    return 1;
}

// @0x141809280
int StoreSlot::vfunc_15()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(GetStoreItemId());
    if (spItem.get() != 0)
        FUN_140d2cfc0(spItem);
    return DragSlot::vfunc_15();
}

// @0x141809310
int StoreSlot::vfunc_17()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(GetStoreItemId());
    int nResult = vfunc_26(spItem);
    if (nResult == 0)
    {
        if (spItem->FUN_14052a580((void*)DAT_143ab2828) != 1)
        {
            FUN_140d73bc0(0xff, 0, 0, CStringW(L""));
            return 0;
        }
        vfunc_12();
    }
    else if (nResult == 1)
    {
        vfunc_12();
    }
    return 1;
}

// @0x141809460
int StoreSlot::vfunc_18(void* p)
{
    void* pItemSlot = AsDragSlot(static_cast<DragSlot*>(p));
    if (pItemSlot != 0)
    {
        MS2Ptr<CItem> spStoreItem = MS2_STORE_TABLE.Slot(m_nIndex);
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(reinterpret_cast<InvenSlot*>(pItemSlot)->GetItemUid());
        if (spItem == NULL)
            return static_cast<DragSlot*>(p)->vfunc_10();
        int nSlot = m_nIndex;
        if (spStoreItem.get() != 0)
        {
            int nAvail = 0;
            nSlot = nAvail;
            if (spItem->GetSlotMax() == 1)
            {
                nAvail = MS2_STORE_TABLE.AvailableSlot(spItem, spItem->GetCount());
                if (nAvail == -1)
                {
                    FUN_141275260(0xf2, 1, 1);
                    return static_cast<DragSlot*>(p)->vfunc_10();
                }
            }
        }
        if (MS2_STORE_TABLE.Allowed(spItem->GetItemId()) == 0)
        {
            FUN_141275260(0xf1, 1, 0);
            return static_cast<DragSlot*>(p)->vfunc_10();
        }
        if (g_143ab2a90.FUN_140a661e0(spItem.get()) == 0)
            return static_cast<DragSlot*>(p)->vfunc_10();
        if (spItem->FUN_140526850() == false)
        {
            FUN_140de2dc0(&MS2_STORE_TABLE, spItem->GetItemUid(), nSlot, spItem->GetCount(),
                MS2Ptr<CItemData>(0));
        }
        else
        {
            ShowSwapStoreCountInput(spItem->GetItemUid(), spItem->GetCount(), spItem->GetSlotMax(), 0, m_nIndex);
        }
    }
    else
    {
        StoreSlot* pFrom = efd::DynamicCast<StoreSlot>(static_cast<DragSlot*>(p));
        if (pFrom != 0)
        {
            if (pFrom->GetIndex() == m_nIndex)
                return static_cast<DragSlot*>(p)->vfunc_10();
            COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
            packet.WriteUInt8(2);
            packet.WriteInt64(MS2_STORE_TABLE.Id());
            packet.WriteInt64(pFrom->GetStoreItemId());
            packet.WriteInt16((short)m_nIndex);
            FUN_140710590(packet);
            {
                MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(pFrom->GetStoreItemId());
                if (spItem.get() != 0 && (spItem.get() ? true : false))
                {
                    if (spItem->GetData() != 0)
                        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"),
                            spItem->GetData()->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), CString(""), 0, 0, 1.0f, 0);
                }
            }
            return pFrom->vfunc_11();
        }
    }
    return static_cast<DragSlot*>(p)->vfunc_10();
}

// @0x141809b20
MS2Ptr<CItem> StoreSlot::vfunc_25()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(GetStoreItemId());
    return spItem;
}

// @0x141809ba0
int StoreSlot::vfunc_20()
{
    DragSlot::vfunc_20();
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem.get() != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"),
            spItem->GetData()->GetMaterialSoundName(), CString(""), 0, 0, 1.0f, 0);
    return 1;
}

// @0x141809d10
int StoreSlot::vfunc_21()
{
    DragSlot::vfunc_21();
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem.get() != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"),
            spItem->GetData()->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), CString(""), 0, 0, 1.0f, 0);
    return vfunc_10();
}

// MS2-FUNCTIONAL: the frame layout of the many temporaries differs
// @0x141809ea0
int StoreSlot::vfunc_26(MS2Ptr<CItem> spItem)
{
    if (spItem.IsNull())
        return 0;
    if (reinterpret_cast<CGuideManager*>(((void*)FUN_1409331e0()))->IsRestricted(6) != 0)
    {
        FUN_141275260(0x88a, 1, 1);
        return 0;
    }
    Unk_SsPlayer* pPlayer = ((Unk_SsPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (pPlayer->IsDead() != 0)
    {
        FUN_140d73bc0(0x42, 0, 0, CStringW(L""));
        return 0;
    }
    Unk_ItemOwnerRef* pOwnerRef = spItem->GetTransfer();
    if (pOwnerRef == 0)
        return 0;

    CStringW strMsg;
    ItemUtilTransfer::TOutBindingParam param;
    __int64 nCharacter = pPlayer->FUN_141656a80();
#ifndef MS2_GMS2
    if (!FUN_1406344b0(spItem, &nCharacter, &param))
#else   // MS2_GMS2
    if (!FUN_1406344b0(spItem, nCharacter, &param))
#endif  // !MS2_GMS2
    {
        CStringW strName(param.name);
        bool bAllow = ((struct Unk_InventoryAccount*)GetGameRule())->FUN_140a6a0d0() && spItem->HasSkin() != 0;
        bool bGem = spItem->GetSocket()->HasAnyGem();
        if (bAllow && bGem)
        {
            FUN_140d73bc0(0xed, 0, 0, CStringW(L""));
            return 1;
        }
        if (!bAllow)
        {
            unsigned __int64 nOwner = param.characterId;
            if (nOwner > 0)
            {
                int nKind = param.kind;
                if (DAT_143ab2a30.find(nOwner) != DAT_143ab2a30.end())
                {
                    if (nKind == 1)
                        FUN_140d73bc0(0xfc, 0, 0, CStringW(L""));
                    else if (nKind == 2)
                        ShowMessageBox(GetStringCommon(0xdc), 0, 0, CStringW(L""));
                    return 1;
                }
                else
                {
                    if (nKind == 1)
                        strMsg = FormatStringId<CStringW>(0xda, strName);
                    else if (nKind == 2)
                        strMsg = FormatStringId<CStringW>(0xdd, strName);
                }
            }
            else
            {
                MS2_ASSERT_AT(0xf8, FALSE);
                return 1;
            }
        }
    }
    unsigned __int64 nPrice = spItem->FUN_14052a480();
    if (strMsg.IsEmpty() == true && nPrice != 0 && nPrice != DAT_143ab2828)
    {
        if (DAT_143ab2a30.find(nPrice) == DAT_143ab2a30.end())
            strMsg = FUN_14028dfa0<CStringW>(CStringW(L"s_item_err_cannot_drop_if_moveDisable"), spItem->FUN_14052a4f0());
    }
    if (!strMsg.IsEmpty())
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x1a, CStringW(strMsg), 0, CStringW(s_strDestroyStoreItem));
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(GetStoreItemId());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, spItem->GetCount(), -1, -1, 1);
            spBox->SetButtonPreset(1);
            spBox->SetCheckboxMust(1);
            spBox->SetCheckbox0(GetStringCommon(0x9d1), 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 0;
}

// @0x14180a970 (ITooltip::vfunc_0)
int StoreSlot::vfunc_0(void* p)
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem.IsNull())
        return 0;
    ASTooltip tip(((Unk_SsPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), 0x80, 2);
    if (tip.FUN_1409e0d40(spItem.get()))
    {
        tip.SetEnablePuton(GetStringCommon(0x754));
        if (IsEnabled() == true)
            tip.SetEnablePreview(spItem);
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }
    return 0;
}

// @0x14180ab10
int StoreSlot::vfunc_8(void* p)
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem.IsNull())
        return 0;
    ASSlot slot(2);
    if (slot.FUN_1409c3860(spItem.get(), ((Unk_SsPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), 0x1c01f))
    {
        slot.SetBoolMember(s_strUpdateIconSearchOn, FUN_14180aea0());
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x14180ac70
CStringW StoreSlot::vfunc_22()
{
    return GetStringCommon(0x754);
}

// @0x14180acb0
void StoreSlot::vfunc_23(void* p)
{
    NotifyCooldownStart(GetStoreItemType(), (unsigned __int64)p, &m_value18);
}

// @0x14180ad00
void StoreSlot::vfunc_24(void* p)
{
    int nType = GetStoreItemType();
    if (!nType)
        return;
    NotifyCooldownEnd(nType, (unsigned __int64)p, &m_value18);
}

// @0x14180ad50
void StoreSlot::vfunc_o178_2(void*)
{
    FUN_14180ade0();
}

// @0x14180ad80
void StoreSlot::vfunc_o178_1(void*)
{
    FUN_14180ade0();
}

// @0x14180adb0
void StoreSlot::vfunc_o178_5(void*)
{
    FUN_14180ade0();
}

// @0x14180ade0
void StoreSlot::FUN_14180ade0()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(GetStoreItemId());
    if (spItem.IsNull())
        return;
    if (((class CQuestManager*)FUN_140764020())->IsItemUsedByQuest(spItem) != 0)
        vfunc_10();
}

// @0x14180aea0
bool StoreSlot::FUN_14180aea0()
{
    MS2Ptr<CItem> spItem = MS2_STORE_TABLE.Find(m_nStoreItemId);
    if (spItem == 0)
        return false;
    bool bResult = false;
    Unk_SsDialog* pDlg = ((class Unk_SsDialog*)GetStoreDialog(0x4e47));
    if (pDlg != 0)
    {
        if (pDlg->vfunc_55() == 0)
        {
            CStringW strQuery = pDlg->GetSearchText();
            if (strQuery.GetLength() > 0)
            {
                CStringW strName = spItem->FUN_140527b10();
                CStringW strLower = FUN_1413fa9b0(strName);
                strQuery.MakeLower();
                strLower.MakeLower();
                bResult = strLower == strQuery;
            }
        }
    }
    return bResult;
}

// @0x14180b170
void CreateStoreSlotBag(const CString& strName, int nStoreId, int nCount)
{
    StoreSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) StoreSlotBag(strName, nStoreId);
    if (pBag)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x14180b230
void FUN_14180b230(const CString& strName)
{
    StoreSlotBag* pBag = GetStoreSlotBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        reinterpret_cast<DragSlotBag*>(pBag)->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x14180b280
StoreSlotBag::StoreSlotBag(const CString& strName, int nStoreId)
    : DragSlotBag(strName), m_nStoreId(nStoreId)
{
    ((class Unk_ItemEventSystem*)(struct Unk_SsItemEvents*)(((struct Unk_SsItemEvents*)GetItemEventDispatcher())))->FUN_1419cae20(this);
}

// @0x14180b340
StoreSlotBag::~StoreSlotBag()
{
    ((class Unk_ItemEventSystem*)(struct Unk_SsItemEvents*)(((struct Unk_SsItemEvents*)GetItemEventDispatcher())))->FUN_1419caeb0(this);
}

// @0x14180b3e0
int StoreSlotBag::FindSlotIndexByItemName(CStringW strSearch)
{
    int nResult = -1;
#ifndef MS2_GMS2
    for (std::pair<const int, CString> entry : m_slots)
    {
        StoreSlot* pSlot = efd::DynamicCast<StoreSlot>(GetSlotByName(entry.second));
        if (pSlot != 0)
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos))
    {
        CString strName(m_slots.GetValueAt(pos));
        StoreSlot* pSlot = efd::DynamicCast<StoreSlot>(GetSlotByName(strName));
        if (pSlot == 0)
            continue;
        else
#endif  // !MS2_GMS2
        {
            int nIndex = pSlot->FUN_141808b10(strSearch);
#ifndef MS2_GMS2
            if (nIndex == -1)
                continue;
            if (nResult == -1)
                nResult = nIndex;
            else
                nResult = nResult < nIndex ? nResult : nIndex;
#else   // MS2_GMS2
            if (nIndex != -1)
            {
                if (nResult == -1)
                    nResult = nIndex;
                else
                    nResult = nResult < nIndex ? nResult : nIndex;
            }
#endif  // !MS2_GMS2
        }
    }
    return nResult;
}

// @0x14180b560
void StoreSlotBag::vfunc_9(void* p)
{
    int nIndex = static_cast<CItem*>(p)->GetSlot();
    StoreSlot* pSlot = efd::DynamicCast<StoreSlot>(GetSlot(nIndex));
    if (pSlot != 0)
    {
        pSlot->SetStoreItemId(static_cast<CItem*>(p)->GetItemUid());
        pSlot->vfunc_10();
    }
}

// @0x14180b5e0
void StoreSlotBag::vfunc_10(void* p)
{
    int nIndex = static_cast<CItem*>(p)->GetSlot();
    DragSlot* pSlot = GetSlot(nIndex);
    if (pSlot != 0)
        pSlot->vfunc_11();
}

// @0x14180b640
void StoreSlotBag::vfunc_il11(void* p)
{
    int nIndex = static_cast<CItem*>(p)->GetSlot();
    StoreSlot* pSlot = efd::DynamicCast<StoreSlot>(GetSlot(nIndex));
    if (pSlot != 0)
    {
        pSlot->SetStoreItemId(static_cast<CItem*>(p)->GetItemUid());
        pSlot->vfunc_10();
    }
}

// @0x14180b6c0
void StoreSlotBag::vfunc_il12()
{
    Unk_SsDialog* pDlg = ((class Unk_SsDialog*)GetStoreDialog(0x4e47));
    if (pDlg != 0)
    {
        if (pDlg->vfunc_55() == 0)
            reinterpret_cast<UIStoreDialog*>(pDlg)->FUN_141b10eb0();
    }
}

// @0x14180b710
DragSlot* StoreSlotBag::vfunc_16(int nIndex)
{
    CString strName = static_cast<DragSlotBag*>(this)->vfunc_15(nIndex);
    int nSlot = nIndex;
    unsigned __int64 nId = FUN_14180b810(nSlot);
    return new (efd::MemHint(efd::MemHint::NONE)) StoreSlot(strName, nSlot, nId);
}

// @0x14180b7f0
int FUN_14180b7f0(void*, void*)
{
    return 1;
}

// @0x14180b810
unsigned __int64 FUN_14180b810(int nIndex)
{
    ATL::CAtlArray<MS2Ptr<CItem> > items;
    MS2_STORE_TABLE.Append(items);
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

// @0x14180b940
StoreSlotBag* GetStoreSlotBag(NotifyContext::BindData* p)
{
    StoreSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x6200032, (void**)&pBag))
        return pBag;
    else
        return 0;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142cbb550-0x142cbb6d0 .text$yd
