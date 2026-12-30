// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIUnlimitedEnchantDialog (class name "UnlimitedEnchantDialog",
// UI type 0x4f97, 0x1d8 bytes): see uiunlimitedenchantdialog.h. The swf calls "OnSelect" / "OnRetry" (ask the server for a
// preview of the item, packet 0xbc sub 0) and "OnEnchant" (packet 0xbc sub 1); the answers arrive through the
// FUN_140fb6310 (preview) and OnEnchantResult (result) members.
// MS2-UNIT: ?\uiunlimitedenchantdialog.cpp
// MS2-RANGE: 0x1400e2230-0x1400e2540 .text$di
// MS2-RANGE: 0x140fb5ca0-0x140fb7dc0 .text$mn
// MS2-RANGE: 0x142caa8a0-0x142caa9e0 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400e2350 ; prop
// MS2-PIN: ??__Es_unk1402a9d70_2@@YAXXZ 0x1400e24f0 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ??_GUIUnlimitedEnchantDialog@@UEAAPEAXI@Z 0x140fb7c50
// MS2-PIN: ??$FUN_14028dfa0@W4Unk_UnlimitedEnchantError@@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBW4Unk_UnlimitedEnchantError@@@Z 0x140fb7a20
// MS2-PIN: ??$format_arg@_WW4Unk_UnlimitedEnchantError@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_UnlimitedEnchantError@@@Z 0x140fb7ad0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiunlimitedenchantdialog.cpp"    // assumed

#define MS2_ASUICOMPONENT_SLOTS   // ASTileList::vfunc_24 (validateNow)
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"

#include "uiunlimitedenchantdialog.h"

#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/equipitem.h"  // C3
#include "ms2/client/ms2/equipment.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uitalkcinematic.h"
#include "ms2/commonfiles/itemenchantlimittable.h"

// ---- the unit's header statics: header_statics_a.h above, a key controller, then a second copy of the four ---------------
static UICommon::CMyPCKeyInputController s_keyInput;
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

class ASDialog : public ASDisplayObject {};


// A dialog's position record (the maid dialog's, UI type 0x4e40).
UITalkCinematic* FindTalkCinematic(int nId);


class Unk_UeWorld { public: MyPC* GetLocalPlayer(); };
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();   // C3: the real member (0x141bd0cc0, the local player)
    static class WorldService* GetInstance();
};

// The enchant limit table (one of the CItem checks of the itemenchantlimittable unit).

class UIInventoryDialog;
#ifndef MS2_GMS2
template<class T> T* Unk_BreakDialog(int);   // C3: was FUN_1405344f0
#else   // MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uiinventorydialog.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_BreakDialog, T, int)
#endif  // !MS2_GMS2
class Unk_McInventoryDialog   // C3: member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    void AddFlags(unsigned int);
#else   // MS2_GMS2
    void AddFlags(unsigned int nFlags) { m_nFlags |= nFlags; }

private:
    char m_unk00[0x198];
    unsigned int m_nFlags;                                  // +0x198
#endif  // !MS2_GMS2
};

MS2Ptr<CItem> FUN_1419be700(unsigned __int64 nUid);              // the inventory item with this uid
int GetItemRank(int);   // C3: was GetItemRank
MS2Ptr<CItem> GetItemFromArray(void* pItems, int nIndex);   // C3: itemservice.cpp's definition (0x141420330)
void DestroyItemSlotBag(const CString& strBag);                       // drop an item bag
void CreateItemSlotBag(const CString& strBag, int nSlots, void* pItems, MS2Ptr<CItem> (*pfnGetItem)(void*, int), int n1, int n2);   // C3: itemservice.cpp's definition (0x14141f770)
void FUN_140710590(COutPacket& packet);                          // send
unsigned __int64 ParseUInt64W(const CStringW& str);             // text -> uid
CStringW GetStringCommonByKey(const CStringW& strKey);                  // string table text
CStringW FUN_14028dfa0(const CStringW& strKey, const fmt::ArgList& args);   // string table text, formatted
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)
void ShowSystemNotice(const CStringW& text, int nA, int nB);
CStringW GetIngredientCountText(unsigned int, unsigned int);                    // "have/need"
CStringW FUN_1409404f0(__int64 nValue);                          // money text
void* GetUITalkManager();
class UITalkManager   // C3: member view for the former free stand-ins
{
public:
    void SendNpcTalkMode0();
};

extern Unk_Inventory g_143ab2a90;

#include "ms2/placeholder/gfxvalue.h"
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC::FUN_1416561a0
#include "ms2/placeholder/ascorelist.h"   // C3: ASCoreList::SetSelectedIndex
#ifndef MS2_GMS2
extern template class MS2Ptr<CItem>;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
extern template class MS2Ptr<CItemData>;
#ifndef MS2_GMS2
template <> MS2Ptr<ASTileList>::MS2Ptr(int nNull);                    // 0x140acd430
template <> MS2Ptr<ASTileList>::~MS2Ptr();                           // 0x140acd710
template <> ASTileList* MS2Ptr<ASTileList>::get() const;              // 0x140acd9d0
template <> MS2Ptr<ASTileList>::operator ASTileList*() const;           // 0x140acd9d0
template <> ASTileList* MS2Ptr<ASTileList>::operator->() const;       // 0x140acd9f0
#endif  // !MS2_GMS2

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140fb5ca0
UIUnlimitedEnchantDialog::UIUnlimitedEnchantDialog()
    : m_binder(GetTypeName())
{
    m_2c = 0x1b;
    FUN_1422dc3b0(1);
    SetTweenEnabled(1);
}

// @0x140fb5d70
UIUnlimitedEnchantDialog::~UIUnlimitedEnchantDialog()
{
}

// @0x140fb5de0
CString UIUnlimitedEnchantDialog::GetTypeName()
{
    return "UnlimitedEnchantDialog";
}
MS2_REPLACE_METHOD(0x140FB5DE0, UIUnlimitedEnchantDialog, GetTypeName, 61, 0x717F4FF3);

// @0x140fb5e30
int UIUnlimitedEnchantDialog::vfunc_65()
{
    return UIDialog::vfunc_65();
}

// @0x140fb5e50
void UIUnlimitedEnchantDialog::vfunc_67()
{
    DestroyItemSlotBag(GetTypeName());
    UIDialog::vfunc_67();
    ((class UITalkManager*)(void*)(GetUITalkManager()))->SendNpcTalkMode0();
}

// @0x140fb5ec0
void UIUnlimitedEnchantDialog::vfunc_72()
{
    UIDialog::vfunc_72();
}

// @0x140fb5ee0
void UIUnlimitedEnchantDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FillItemBag();
}

// @0x140fb5f10
int UIUnlimitedEnchantDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp(szMethod, "OnEnchant") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            unsigned __int64 nUid = ParseUInt64W(data.FUN_1422b8f40());
            SendLimitBreakMode1(nUid /*GMS2 g_143ab2a90.FindItemByUid(nUid)*/);
            return 1;
        }
    }
    else if (_stricmp(szMethod, "OnSelect") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            unsigned __int64 nUid = ParseUInt64W(data.FUN_1422b8f40());
            SendLimitBreakMode0(nUid /*GMS2 g_143ab2a90.FindItemByUid(nUid)*/);
            return 1;
        }
    }
    else if (_stricmp(szMethod, "OnRetry") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            unsigned __int64 nUid = ParseUInt64W(data.FUN_1422b8f40());
            SendLimitBreakMode0(nUid /*GMS2 g_143ab2a90.FindItemByUid(nUid)*/);
            return 1;
        }
    }
    return 0;
}

// Placed beside the maid dialog's reference point when that is open, else at the origin.
// @0x140fb61e0
void UIUnlimitedEnchantDialog::vfunc_43()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    UITalkCinematic* pRef;
    if (pDialog != 0 && (pRef = FindTalkCinematic(0x4e40)) != 0)
    {
        int nX = pRef->GetLowerCutGlobalY();
        int nY = pRef->GetIllustGlobalX() - 0x50;
        if (nX != -1 && nY != -1)
        {
            pDialog->vfunc_2(5, nY, nX - pDialog->GetHeightCeil());
            return;
        }
    }
    ASDialog* pDefault = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDefault != 0)
        pDefault->vfunc_2(1, 0, 0);
}

// The server's preview of an enchant: the item as it would be afterwards and the ingredients it costs.
// @0x140fb6310
void UIUnlimitedEnchantDialog::FUN_140fb6310(CInPacket* pPacket)
{
    unsigned __int64 nUid = pPacket->ReadInt64();

#ifdef MS2_GMS2
    __int64 nFee = pPacket->ReadInt64();
#endif  // MS2_GMS2
    CIngredientContainer ingredients;
    ingredients.Read(*pPacket);
    MS2Ptr<CItem> spTarget = FUN_1419be700 /*GMS2 g_143ab2a90.FindItemByUid*/(nUid);
    if (spTarget == 0)
        return;
    {
        MS2Ptr<CItem> spResult(new CItem());
#ifndef MS2_GMS2
        if (!spResult->FUN_140523c40(spTarget->GetItemId(), spTarget->GetRarity(), 0))
            return;
#else   // MS2_GMS2
        if (spResult->FUN_140523c40(spTarget->GetItemId(), spTarget->GetRarity(), 0) != 0)
#endif  // !MS2_GMS2
        {
            spResult->ReadFromStream(*pPacket);
            int nFlags = 0x535 /*GMS2 0x515*/;
            nFlags &= ~0x10;
            m_binder.FUN_140d43990();
            SetIconType(&m_binder, nFlags);
            SetFlags(&m_binder, 8);
            ASObj data(2);
            data.SetStringMember("targetBinding", m_binder.BindItem(spTarget.get()));
            data.SetStringMember("resultBinding", m_binder.BindItem(spResult.get()));
            data.SetWStringMember("targetItemName", spTarget->FUN_140527b10());
            data.SetWStringMember("resultItemName", spResult->FUN_140527b10());
#ifndef MS2_GMS2
            __int64 nFee = 0;
#else   // MS2_GMS2
            {
                CStringW strFee = FUN_1409404f0(nFee);
                data.SetWStringMember("fee", FUN_14028dfa0(CStringW(L"s_unlimited_enchant_fee"), strFee));
            }
#endif  // !MS2_GMS2
            ASArray list(2);
            for (size_t i = 0; i < ingredients.FUN_14026bee0(); ++i)
            {
                Unk_IngRef ref = ingredients.FUN_14026bdc0(i);
                const int& nIngredientId = ref->GetItemId();
                const int& nCount = +ref->m_c;
#ifndef MS2_GMS2
                int nHave = g_143ab2a90.GetItemCountByTag(ref->m_b, 0);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
                int nIngredientRank = GetItemRank(nIngredientId);
#else   // MS2_GMS2
                int nIngredientRank = ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne(nIngredientId);
#endif  // !MS2_GMS2
                CItem* pIngredient = new CItem();   // raw and never released, as in the exe
                if (pIngredient->InitWithCount(nIngredientId, nIngredientRank, 0, nCount) != 0)
                {
                    ASObj entry(2);

#ifdef MS2_GMS2
                    int nHave = g_143ab2a90.GetItemCountByTag(ref->m_b, 0);
#endif  // MS2_GMS2
                    entry.SetStringMember("binding", m_binder.BindItem(pIngredient));
                    entry.SetWStringMember("countText", GetIngredientCountText(nHave, nCount));
                    list.PushObj(entry);
                }
#ifndef MS2_GMS2
                if (ref->m_b == 0x60 && nCount > nHave)
                    nFee = (__int64)((nCount - nHave) * 1000);
#endif  // !MS2_GMS2
            }
            data.FUN_1409eb1d0("ingredient", list);
#ifndef MS2_GMS2
            data.SetWStringMember("fee", FUN_14028dfa0(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(nFee)));
#endif  // !MS2_GMS2
            m_30->FUN_140acd1f0("setData", data);
        }
    }
}

// The server's answer to the enchant: read the new item, refresh the bag.
// @0x140fb6b00
void UIUnlimitedEnchantDialog::OnEnchantResult(CInPacket* pPacket)
{
    unsigned __int64 nUid = pPacket->ReadInt64();
    MS2Ptr<CItem> spItem = FUN_1419be700 /*GMS2 g_143ab2a90.FindItemByUid*/(nUid);
    if (spItem == 0)
        return;
    spItem->ReadFromStream(*pPacket);
    m_30->Invoke("onEnchant");
    UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInventory != 0)
        ((class Unk_McInventoryDialog*)(class UIInventoryDialog*)(pInventory))->AddFlags(7);
    FUN_140fb7690(nUid);
}
MS2_REPLACE_METHOD(0x140FB6B00, UIUnlimitedEnchantDialog, OnEnchantResult, 289, 0xA0816445);

// @0x140fb6c30
void UIUnlimitedEnchantDialog::FUN_140fb6c30(Unk_UnlimitedEnchantError nError)
{
    switch (nError)
    {
    case 1:
        ShowSystemNotice(GetStringCommonByKey(L"s_unlimited_enchant_err_invalid_item"), 1, 1);
        break;
    case 2:
        ShowSystemNotice(GetStringCommonByKey(L"s_unlimited_enchant_err_lack_ingredient"), 1, 1);
        break;
    case 3:
        ShowSystemNotice(GetStringCommonByKey(L"s_unlimited_enchant_err_lack_meso"), 1, 1);
        break;
    case 5:
        ShowSystemNotice(GetStringCommonByKey(L"s_unlimited_enchant_err_max_unlimited_grade"), 1, 1);
        break;
    case 4:
        ShowSystemNotice(FUN_14028dfa0(L"s_unlimited_enchant_err_system", nError), 1, 1);
        break;
    }
}

// Collects the enchantable items of the inventory and the equipment and hands them to the item bag.
// @0x140fb6ed0
void UIUnlimitedEnchantDialog::FillItemBag()
{
#ifndef MS2_GMS2
    MyPC* pPC = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return;
#endif  // !MS2_GMS2
    {
        m_items.RemoveAll();
        ATL::CAtlArray<unsigned __int64> uids;
        g_143ab2a90.GetItemUidsInCategory(0, uids);
        for (unsigned i = 0; i < uids.GetCount(); i++)
        {
            MS2Ptr<CItem> spItem = FUN_1419be700 /*GMS2 g_143ab2a90.FindItemByUid*/(uids[i]);
            if (spItem == 0)
                continue;
            if (CheckItem(MS2Ptr<CItem>(spItem)) != 0)
                continue;
            m_items.Add(spItem);
        }
#ifndef MS2_GMS2
        ATL::CAtlList<MS2Ptr<CEquipItem> > equips(10);
        reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pPC)->GetEquipment())->CollectShownItemsInLayer(equips, 0);
        for (POSITION pos = equips.GetHeadPosition(); pos != 0; equips.GetNext(pos))
        {
            MS2Ptr<CEquipItem> spEquip = equips.GetAt(pos);
            if (spEquip.IsNull())
                continue;
            MS2Ptr<CItem> spItem = spEquip->GetItem();
            if (!spItem)
                continue;
            if (CheckItem(MS2Ptr<CItem>(spItem)) != 0)
                continue;
            m_items.Add(spItem);
        }
#endif  // !MS2_GMS2
        DestroyItemSlotBag(GetTypeName());
        MS2Ptr<CItem> (*pfnGetItem)(void*, int) = GetItemFromArray;
        CreateItemSlotBag(GetTypeName(), (unsigned)m_items.GetCount(), (void*)&m_items, pfnGetItem, 0x535 /*GMS2 0x515*/, 8);
        if (MS2Ptr<ASTileList> spBag = GetChild<ASTileList>("m_itemBag"))
        {
            reinterpret_cast<ASCoreList*>(spBag.operator->())->SetSelectedIndex(-1);
            reinterpret_cast<MS2Ptr<ASCoreList>&>(spBag)->FUN_1422dd1d0();
            spBag->SetStringMember("bagId", GetTypeName());
            spBag->vfunc_24(true);
        }
    }
}

// "OnSelect" / "OnRetry": check the item, ask the server for the preview.
// @0x140fb7450
#ifndef MS2_GMS2
void UIUnlimitedEnchantDialog::SendLimitBreakMode0(unsigned __int64 nUid)
{
    MS2Ptr<CItem> spItem = FUN_1419be700(nUid);
    if (spItem == 0)
        return;
    Unk_UnlimitedEnchantError nError = CheckItem(MS2Ptr<CItem>(spItem));
    if (nError != 0)
    {
        FUN_140fb6c30(nError);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::LimitBreak), 0);
    packet.WriteUInt8(0);
    packet.WriteInt64(spItem->GetItemUid());
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x140FB7450, UIUnlimitedEnchantDialog, SendLimitBreakMode0, 273, 0x50680FB4);
#else   // MS2_GMS2
// The global client looks the item up before the call and hands it over.
// @gms 0x1408a08f0 ?SendLimitBreakMode0@UIUnlimitedEnchantDialog@@QEAAXV?$MS2Ptr@VCItem@@@@@Z
void UIUnlimitedEnchantDialog::SendLimitBreakMode0(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    Unk_UnlimitedEnchantError nError = CheckItem(MS2Ptr<CItem>(spItem));
    if (nError != 0)
    {
        FUN_140fb6c30(nError);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::LimitBreak), 0);
    packet.WriteUInt8(0);
    packet.WriteInt64(spItem->GetItemUid());
    FUN_140710590(packet);
}
#endif  // !MS2_GMS2

// "OnEnchant": check the item, send the enchant.
// @0x140fb7570
#ifndef MS2_GMS2
void UIUnlimitedEnchantDialog::SendLimitBreakMode1(unsigned __int64 nUid)
{
    MS2Ptr<CItem> spItem = FUN_1419be700(nUid);
    if (spItem == 0)
        return;
    Unk_UnlimitedEnchantError nError = CheckItem(MS2Ptr<CItem>(spItem));
    if (nError != 0)
    {
        FUN_140fb6c30(nError);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::LimitBreak), 0);
    packet.WriteUInt8(1);
    packet.WriteInt64(spItem->GetItemUid());
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x140FB7570, UIUnlimitedEnchantDialog, SendLimitBreakMode1, 273, 0x50C15093);
#else   // MS2_GMS2
// The global client looks the item up before the call and hands it over.
// @gms 0x1408a0a50 ?SendLimitBreakMode1@UIUnlimitedEnchantDialog@@QEAAXV?$MS2Ptr@VCItem@@@@@Z
void UIUnlimitedEnchantDialog::SendLimitBreakMode1(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    Unk_UnlimitedEnchantError nError = CheckItem(MS2Ptr<CItem>(spItem));
    if (nError != 0)
    {
        FUN_140fb6c30(nError);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::LimitBreak), 0);
    packet.WriteUInt8(1);
    packet.WriteInt64(spItem->GetItemUid());
    FUN_140710590(packet);
}
#endif  // !MS2_GMS2

// @0x140fb7690
void UIUnlimitedEnchantDialog::FUN_140fb7690(__int64 nUid)
{
    unsigned /*GMS2 int*/ nSelected = 0xffffffff;
    for (unsigned i = 0; i < m_items.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem = m_items.GetAt(i);
        if (spItem.get() ? true : false)
        {
            if (spItem->GetItemUid() == nUid)
                nSelected = i;
        }
    }
    if (MS2Ptr<ASTileList> spBag = GetChild<ASTileList>("m_itemBag"))
    {
        spBag->Invoke("update");
        reinterpret_cast<ASCoreList*>(spBag.operator->())->SetSelectedIndex(-1);
        spBag->vfunc_24(true);
        if (nSelected != 0xffffffff)
            reinterpret_cast<ASCoreList*>(spBag.operator->())->SetSelectedIndex(nSelected);
    }
}

// Why the item cannot be enchanted: 1 not an enchantable item, 5 already at the unlimited grade, 0 fine.
// @0x140fb7870
Unk_UnlimitedEnchantError UIUnlimitedEnchantDialog::CheckItem(MS2Ptr<CItem> spItem)
{
    MS2Ptr<CItemData> spData(reinterpret_cast<CItemData*>(spItem->GetData()));
    if (spData == 0)
        return UNLIMITED_ENCHANT_INVALID_ITEM;
    if (spData->GetUnlimitedEnchantMaxGrade /*GMS2 GetGearScore*/() == 0)
        return UNLIMITED_ENCHANT_INVALID_ITEM;
    int nLevel = spItem->GetPlusLevel();
    if (nLevel == 0)
    {
        if (reinterpret_cast<CItemEnchantLimitTable*>(TSingleton<CItemEnchantLimitTable>::GetInstance())->IsMaxGrade(spItem.get()) == 0)
            return UNLIMITED_ENCHANT_INVALID_ITEM;
    }
    if (nLevel == spData->GetUnlimitedEnchantMaxGrade /*GMS2 GetGearScore*/())
        return UNLIMITED_ENCHANT_MAX_GRADE;
    return UNLIMITED_ENCHANT_OK;
}


MS2_EMIT_CRT_MEMMOVE_S();
