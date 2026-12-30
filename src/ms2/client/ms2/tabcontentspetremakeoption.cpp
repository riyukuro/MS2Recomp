// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Pet option remake tab of the pet system dialog (sibling of
// tabcontentspetcompose.cpp / tabcontentspetevolution.cpp: a pet card list, an ingredient list and a board that shows
// the current and the remade options; packet 0x75 like the item option remake dialog, unit_14129cfa0.cpp).
// MS2-UNIT: ?\tabcontentspetremakeoption.cpp
// MS2-RANGE: 0x140b914f0-0x140b9b440 .text$mn
// MS2-RANGE: 0x1400c9520-0x1400c9750 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_itemLevel@@YAXXZ 0x1400c9520 ; probe
// MS2-PIN: ??__Es_itemName@@YAXXZ 0x1400c9550 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400c9670 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400c96a0 ; probe
// MS2-PIN: ??$?0AEA_JAEAI$0A@@?$pair@_KH@std@@QEAA@AEA_JAEAI@Z 0x140b98bd0 ; unique
// MS2-PIN: ??0Unk_RemakeLockOpt@@QEAA@XZ 0x140b98d30 ; unique
// MS2-PIN: ??$StringFormat@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@_K@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEBV01@AEB_K@Z 0x140b98e10 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VASTextField@@@@QEBAPEAVASTextField@@XZ 0x140b9a800 ; prop
// MS2-PIN: ?vfunc_4@PetRemakeOptionBase@@UEAAXXZ 0x140b9aab0 ; unique
// MS2-PIN: ?vfunc_7@PetRemakeOptionBase@@UEAAXH@Z 0x140b9ae40 ; unique
// MS2-PIN: ?vfunc_1@PetRemakeOptionBase@@UEAAXXZ 0x140b9ae50 ; unique
// MS2-PIN: ?vfunc_2@PetRemakeOptionBase@@UEAAXXZ 0x140b9ae60 ; unique
// MS2-PIN: ?vfunc_6@PetRemakeOptionBase@@UEAAXV?$MS2Ptr@VCItem@@@@0@Z 0x140b9ae70 ; unique
// MS2-PIN: ?vfunc_5@PetRemakeOptionBase@@UEAAXH@Z 0x140b9aea0 ; unique
// MS2-PIN: ?Release@?$MS2Ptr@VPetRemakeOptionBase@@@@AEAAXXZ 0x140b9b1c0 ; unique
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VPetRemakeOptionBoard@@@@AEAAXPEAX@Z 0x140b9b290 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ??$format_arg@_WW4Unk_RemakeError@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_RemakeError@@@Z 0x140b9a000
// MS2-PIN: ??C?$MS2Ptr@VPetRemakeOptionBoard@@@@QEBAPEAVPetRemakeOptionBoard@@XZ 0x140b9a820
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders") or in src/ms2/placeholder/; their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\tabcontentspetremakeoption.cpp"
#define MS2_ASUICOMPONENT_SLOTS   // ASTileList::vfunc_24 (validateNow)
#include "ms2/placeholder/ms2stdafx.h"

#include "tabcontentspetremakeoption.h"

#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/commonfiles/item.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/citemremakeoptionpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cpetdatatable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/itemremakeoption.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/uidialog.h"

#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/unk_1402a9d70.h"
#endif  // MS2_GMS2

// MS2Ptr<ASUIComponent>: the exe shares every member except these four, which are COMDATs of the evolution unit.
#ifndef MS2_GMS2
template <> MS2Ptr<ASUIComponent>::MS2Ptr(MS2Ptr<ASUIComponent>&& o);                 // 0x140acd480
template <> MS2Ptr<ASUIComponent>::MS2Ptr(int nNull);                                   // 0x140acd4b0
template <> MS2Ptr<ASUIComponent>::MS2Ptr(ASUIComponent* p);                            // 0x140acd4d0
template <> bool MS2Ptr<ASUIComponent>::operator==(ASUIComponent* p) const;             // 0x140acd940
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
extern template class MS2Ptr<ASUIComponent>;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
extern template class MS2Ptr<ASMovieClip>;
#ifndef MS2_GMS2
extern template class MS2Ptr<CItem>;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
extern template class MS2Ptr<CItemData>;
extern template class MS2Ptr<CItemOption>;
extern template class MS2Ptr<CPetData>;
extern template class MS2Ptr<CMsgBoxData>;
extern template class MS2Ptr<UIObject>;

// ---- statics of the unit's header and of the shared headers (the .di of this unit constructs them in this order) ----
static CString s_itemLevel("itemLevel");
static CString s_itemName("itemName");
static CStringW s_remakeOptionBindPet(L"remakeOptionBindPet");
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/placeholder/ascorelist.h"   // C3: ASCoreList::SetSelectedIndex
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/ascript.h"
static UICommon::CMyPCKeyInputController s_keyInput;

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2

#ifdef __clang__
// OnRemakeResult passes the address of the temporary CString from FUN_140b9ad20 (an MSVC extension).
#pragma clang diagnostic ignored "-Waddress-of-temporary"
#endif

// ---- unit-local placeholders (the names of the classes shared with tabcontentspetevolution.cpp must stay identical:
// the ASButton / ASTileList members it instantiates are the ones this unit calls) ----
using ATL::CAtlArray;
typedef MS2Ptr<CItem> ItemPtr;
typedef TabContentsPetRemakeOption::IdCount IdCount;

// The item bag control inside a section clip is an ASTileList. Its binder specialization is defined in
// tabcontentspetevolution.cpp.
#ifndef MS2_GMS2
template <> MS2Ptr<ASTileList> AScript::FUN_140accef0<ASTileList>(const CString& strName);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// CItem::FUN_140527840's record: the item data (its <function> name at +0x290 and arguments at +0x2b0).
class Unk_ItemEquipData : public CItemData {};

// The local player: slot 77 is the name.
class Unk_PetPlayer
{
public:
#define PP_V(n) virtual void vfunc_##n();
    PP_V(0) PP_V(1) PP_V(2) PP_V(3) PP_V(4) PP_V(5) PP_V(6) PP_V(7) PP_V(8) PP_V(9)
    PP_V(10) PP_V(11) PP_V(12) PP_V(13) PP_V(14) PP_V(15) PP_V(16) PP_V(17) PP_V(18) PP_V(19)
    PP_V(20) PP_V(21) PP_V(22) PP_V(23) PP_V(24) PP_V(25) PP_V(26) PP_V(27) PP_V(28) PP_V(29)
    PP_V(30) PP_V(31) PP_V(32) PP_V(33) PP_V(34) PP_V(35) PP_V(36) PP_V(37) PP_V(38) PP_V(39)
    PP_V(40) PP_V(41) PP_V(42) PP_V(43) PP_V(44) PP_V(45) PP_V(46) PP_V(47) PP_V(48) PP_V(49)
    PP_V(50) PP_V(51) PP_V(52) PP_V(53) PP_V(54) PP_V(55) PP_V(56) PP_V(57) PP_V(58) PP_V(59)
    PP_V(60) PP_V(61) PP_V(62) PP_V(63) PP_V(64) PP_V(65) PP_V(66) PP_V(67) PP_V(68) PP_V(69)
    PP_V(70) PP_V(71) PP_V(72) PP_V(73) PP_V(74) PP_V(75) PP_V(76)
#undef PP_V
    virtual CStringW vfunc_77();                                        // character name
};
class Unk_PetPlayerMgr { public: Unk_PetPlayer* GetLocalPlayer(); };

// The equipment stats of the player (GetEquipment(pc)); stat 0xad is the pet remake discount rate.
class Unk_PetEquipSet;
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
    MS2Ptr<CItem> GetPetItem();                                      // the equipped pet item
    void SetPetItem(MS2Ptr<CItem> item);                             // equip the pet item
};
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)
//
//
//
//
//

// Feature flags (slot 0x4d turns the pet remake off).
class Unk_PetFlag { public: int FUN_1402c4c90(int nFlag); };
class Unk_PetFlags { public: void* p0; Unk_PetFlag flags; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0

// Content switches (0x9b: option lock of pets).
class Unk_PetFeatures;
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};

// Locale/build switches (debug buttons).
class Unk_PetLocale;
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};

class Unk_140166430* GetItemOptionTable();   // C3: was GetItemOptionTable

// The pet system dialog (window 0x4f38) and the pet socket page (0x2711).
class UIPetSystemDialog : public UIDialog { public: void FUN_140e73590(int bEnable); };
class Unk_PetUIManager { public: };
class Unk_PetSocketPage;
#ifndef MS2_GMS2
class UIMyInfoDialog* FindMyInfoDialog(int);   // C3: was FindMyInfoDialog
class UIMyInfoDialog   // C3: member view for the former free stand-ins
{
public:
    void MarkDirty();
};
#else   // MS2_GMS2
class UIMyInfoDialog : public UIDialog
{
public:
    void MarkDirty();
};
inline UIMyInfoDialog* FindMyInfoDialog(eUIClassID nClass)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject(nClass);
        if (spObject.get())
            return dynamic_cast<UIMyInfoDialog*>(spObject.operator->());
    }
    return 0;
}
class Unk_RemakeCost;
bool GetPetRemakeCost(int nRemakeCount, int nRarity, unsigned nTamingGroupId, Unk_RemakeCost* pCost);
#endif  // !MS2_GMS2

// The item of an uid in the inventory or the equipment.
ItemPtr FUN_1419be700(unsigned __int64 uid);
// CItem members the header declares with another signature.
int GetItemRank(int nItemId);                                         // the default rank of an item id
// The CItem sub-objects: the binding state (CItemTransfer) and the status record (its option at +0x18).
class Unk_ItemOwnerRef : public CItemTransfer {};
// C3: Unk_ItemEnchantData = CItemStatus (CItem::m_spStatus +0xf8)

// Chat/system notices and message boxes.
void FUN_141275260(int nMsgId, int a1, int a2);
void ShowSystemNotice(const CStringW& strText, int a1, int a2);
void FUN_1412751b0(const CStringW& strText, int nType);
void ShowMessageBox(CStringW strText, int a1, void* pListener, CStringW strTitle);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strKey);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
Delegate<bool(int, const CMsgBoxData&)> FUN_140b240b0();                // the do-nothing callback
void FUN_14151f200();                                                   // close the remake popups

// Item bag registry (the section's bag ids).
void FUN_140b77500(const CString& strBag);                              // release a card bag
void CreatePetCardSlotBag(const CString& strBag, const CAtlArray<unsigned __int64>& ids);
void FUN_140b77e50(const CString& strBag);                              // release an ingredient bag
void CreatePetConsumeSlotBag(const CString& strBag, const CAtlArray<IdCount>& items);
void DestroyItemInfoSlot(const CString& strKey);                              // release an item slot
void CreateItemInfoSlot(const CString& strKey, ItemPtr item, int a, int b, int c);

// Strings.
CStringW GetStringCommonByKey(const CStringW& strKey);                         // string table text
CStringW GetStringByKey(CStringW strKey);
CStringW GetIngredientCountText(unsigned int, unsigned int);                           // "have/need"
CStringW FUN_1409404f0(__int64 n);                                      // number with separators
CStringW FUN_14028dfa0(const CStringW& key, const fmt::ArgList& args);   // string table text, formatted
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)

void FUN_140710590(COutPacket& pkt);                                    // send

extern Unk_Inventory g_143ab2a90;
extern __int64 DAT_143ab2898;                                           // the player's meso
extern int DAT_143ab2914;                                               // the account's GM level

// The error code of a 0x75 result packet (formatted through the enum path of fmt).
enum Unk_RemakeError : int {};

// The UI dialog lookup (one COMDAT per dialog class).
// @0x140b99ba0
template <class T> inline T* Unk_PetGetDialog(int nId)
{
    if (reinterpret_cast<Unk_PetUIManager*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> obj = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (obj.get())
            return dynamic_cast<T*>(obj.operator->());
    }
    return 0;
}

// ---- inline members of the unit's header (COMDATs of this unit) ----

// @0x140b9a490
inline PetRemakeOptionBase::PetRemakeOptionBase()
{
}

// @0x140b9a5d0
inline PetRemakeOptionBase::~PetRemakeOptionBase()
{
}

// @0x140b9a3c0
inline CItemRemakeOptionIngredient::CItemRemakeOptionIngredient()
{
    m_spContainer = new CIngredientContainer(3);
}


#ifdef MS2_GMS2
// The image calls the assignment, also from the inlined SetUI.
template <> inline __declspec(noinline) MS2Ptr<ASUIComponent>& MS2Ptr<ASUIComponent>::operator=(const MS2Ptr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
#endif  // MS2_GMS2
// @0x140b9b080
inline void PetRemakeOptionBase::SetUI(MS2Ptr<ASUIComponent> ui)
{
    m_ui = ui;
}

// ---- PetRemakeOptionPetCard ----

// @0x140b914f0
PetRemakeOptionPetCard::PetRemakeOptionPetCard(TabContentsPetRemakeOption* pOwner)
{
    m_pOwner = pOwner;
}

// @0x140b91550
void PetRemakeOptionPetCard::vfunc_2()
{
    FUN_140b77500(m_strBag);
    m_strBag.Empty();
}
MS2_REPLACE_METHOD(0x140B91550, PetRemakeOptionPetCard, vfunc_2, 49, 0xFA2E0C11);

#ifdef MS2_GMS2
void TabContentsPetRemakeOption::FUN_140b95220(CAtlArray<unsigned __int64>& out)
{
    out.Copy(m_petCards);
}

void TabContentsPetRemakeOption::GetIngredients(CAtlArray<IdCount>& out)
{
    out.Copy(m_ingredients);
}
#endif  // MS2_GMS2

// @0x140b91590
void PetRemakeOptionPetCard::vfunc_4()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> card = m_ui->FUN_140accfb0<ASUIComponent>("m_remakeOptionCard");
    if (card == 0)
        return;
    if (!m_strBag.IsEmpty())
    {
        FUN_140b77500(m_strBag);
        m_strBag.Empty();
    }
    m_strBag = "PetRemakeOptionPetCard";
    if (MS2Ptr<ASTileList> bag = card->FUN_140accef0<ASTileList>("m_itemBag"))
    {
        CAtlArray<unsigned __int64> ids;
        m_pOwner->FUN_140b95220(ids);
        CreatePetCardSlotBag(m_strBag, ids);
        reinterpret_cast<MS2Ptr<ASCoreList>&>(bag)->FUN_1422dd1d0();
        reinterpret_cast<MS2Ptr<AScript>&>(bag)->SetStringMember("bagId", m_strBag);
        bag->vfunc_24(true);
    }
}

// @0x140b917f0
void PetRemakeOptionPetCard::vfunc_5(int nEvent)
{
    switch (nEvent)
    {
    case 1:
    case 2:
    case 10:
        vfunc_4();
        break;
    }
}

// ---- PetRemakeOptionPetIngredient ----

// @0x140b91840
PetRemakeOptionPetIngredient::PetRemakeOptionPetIngredient(TabContentsPetRemakeOption* pOwner)
    : m_strBag("PetRemakeOptionPetIngredient")
{
    m_pOwner = pOwner;
}

// @0x140b918b0
void PetRemakeOptionPetIngredient::vfunc_2()
{
    FUN_140b77e50(m_strBag);
}
MS2_REPLACE_METHOD(0x140B918B0, PetRemakeOptionPetIngredient, vfunc_2, 31, 0x72D462DE);

// @0x140b918e0
void PetRemakeOptionPetIngredient::vfunc_4()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ingredient = m_ui->FUN_140accfb0<ASUIComponent>("m_remakeOptionIngredient");
    if (ingredient == 0)
        return;
    {
        if (MS2Ptr<ASTileList> bag = ingredient->FUN_140accef0<ASTileList>("m_itemBag"))
        {
            CAtlArray<IdCount> items;
            m_pOwner->GetIngredients(items);
            FUN_140b77e50(m_strBag);
            CreatePetConsumeSlotBag(m_strBag, items);
            reinterpret_cast<MS2Ptr<ASCoreList>&>(bag)->FUN_1422dd1d0();
            reinterpret_cast<MS2Ptr<AScript>&>(bag)->SetStringMember("bagId", m_strBag);
            bag->vfunc_24(true);
        }
    }
    ingredient->Invoke("updateBag", m_pOwner->GetIngredientIndex());
    m_pOwner->FUN_140b96560();
}

// @0x140b91b60
void PetRemakeOptionPetIngredient::vfunc_5(int nEvent)
{
    switch (nEvent)
    {
    case 1:
    case 2:
    case 11:
    case 12:
        vfunc_4();
        break;
    }
}

// ---- PetRemakeOptionBoard ----

// @0x140b91bb0
PetRemakeOptionBoard::PetRemakeOptionBoard(TabContentsPetRemakeOption* pOwner)
{
    m_pOwner = pOwner;
}

// @0x140b91c20
void PetRemakeOptionBoard::vfunc_2()
{
    FUN_140b77500(m_strBag);
    m_strBag.Empty();
    size_t nCount = m_names.GetCount();
    for (size_t i = 0; i < nCount; i++)
        DestroyItemInfoSlot(m_names[i]);
    m_names.RemoveAll();
}
MS2_REPLACE_METHOD(0x140B91C20, PetRemakeOptionBoard, vfunc_2, 156, 0x7093D08A);

// @0x140b91cd0
void PetRemakeOptionBoard::vfunc_3()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    {
        if (MS2Ptr<ASButton> submit = board->FUN_140acce30<ASButton>("m_submit"))
        {
            CStringW strKey(L"s_pet_remake_option_submit");
            submit->FUN_1422cdfb0(GetStringCommonByKey(strKey));
        }
    }
#ifndef MS2_GMS2
    bool bDebug = ((class CInputKeyHandler*)(class Unk_PetLocale*)(((class Unk_PetLocale*)FUN_14025e7c0())))->IsDebugMode();
    {
        if (MS2Ptr<ASButton> debug = board->FUN_140acce30<ASButton>("m_debug"))
            debug->vfunc_4(bDebug);
    }
    bDebug = false;
    {
        if (MS2Ptr<ASButton> compare = board->FUN_140acce30<ASButton>("m_compareEnchant"))
            compare->vfunc_4(bDebug);
    }
    {
        if (MS2Ptr<ASMovieClip> count = board->FUN_1409b4560("m_debugEnchantCount"))
            count->vfunc_4(bDebug);
    }
#else   // MS2_GMS2
    {
        if (MS2Ptr<ASButton> debug = board->FUN_140acce30<ASButton>("m_debug"))
        {
            bool bDebug = ((class CInputKeyHandler*)(class Unk_PetLocale*)(((class Unk_PetLocale*)FUN_14025e7c0())))->IsDebugMode();
            debug->vfunc_4(bDebug);
        }
    }
#endif  // !MS2_GMS2
    m_strBag = "PetRemakeOptionBoardTarget";
}

// @0x140b920b0
void PetRemakeOptionBoard::vfunc_4()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    {
        if (MS2Ptr<ASButton> submit = board->FUN_140acce30<ASButton>("m_submit"))
            reinterpret_cast<MS2Ptr<ASMovieClip>&>(submit)->SetEnabled(0);
    }
    board->Invoke("ClearData");
}

// @0x140b92210
void PetRemakeOptionBoard::vfunc_5(int nEvent)
{
    switch (nEvent)
    {
    case 0xe:
        vfunc_3();
        FUN_140b92da0();
        break;
    case 0xb:
        FUN_140b93460();
        break;
    }
}

// @0x140b92270
void PetRemakeOptionBoard::vfunc_6(MS2Ptr<CItem> cur, MS2Ptr<CItem> next)
{
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    ASObj obj(2);
    obj.SetWStringMember("itemName", cur->FUN_140528160());
    int nRemakeCount = cur->GetRemakeCount();
    CStringW strCount = FUN_14028dfa0(CStringW(L"s_pet_remake_option_count"), nRemakeCount);
    obj.SetWStringMember("remakeCount", strCount);
    CStringW strCurKey(L"s_pet_remake_cur_random_option");
    CStringW strNewKey(L"s_pet_remake_new_random_option");
    Unk_RemakeStat stat(2, ItemPtr(cur), true);
    obj.SetWStringMember("remakeStat0", FormatOptionText(strCurKey, stat, 0));
    stat.m_item = next;
    obj.SetWStringMember("remakeStat1", FormatOptionText(strNewKey, stat, 0));
    int nSelected = 0;
    obj.SetIntMember("selectedStatIndex", nSelected);
    board->Invoke("setRemakeResult", obj.GetValue());
    {
        if (MS2Ptr<ASButton> submit = board->FUN_140acce30<ASButton>("m_submit"))
        {
            CStringW strKey(L"s_pet_remake_option_apply");
            submit->FUN_1422cdfb0(GetStringCommonByKey(strKey));
        }
    }
}

// @0x140b92740
void PetRemakeOptionBoard::vfunc_7(int nSelect)
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    ItemPtr picked = (nSelect == 0) ? m_pOwner->GetPet() : m_pOwner->GetPetNext();
    if (picked == m_pOwner->GetPetNext().get())
    {
        CCItemRemakeOptionPacket::ApplyOptionClient apply;
        apply.m_uid = picked->GetItemUid();
        COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
        pkt.Encode1(2);
        apply.vfunc_1(pkt);
        FUN_140710590(pkt);
    }
#ifndef MS2_GMS2
    else
    {
        COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
        pkt.Encode1(3);
        pkt.Encode1(2);
        FUN_140710590(pkt);
    }
#endif  // !MS2_GMS2
    Unk_RemakeStat stat(2, ItemPtr(picked), true);
    CStringW strFinal = GetOptionText(stat, 0);
    ASObj obj(2);
    obj.SetWStringMember("remakeStatFinal", strFinal);
    int nRemakeCount = picked->GetRemakeCount();
    CStringW strCount = FUN_14028dfa0(CStringW(L"s_pet_remake_option_count"), nRemakeCount);
    obj.SetWStringMember("remakeCount", strCount);
    board->Invoke("selectComplete", obj.GetValue());
    m_pOwner->ApplyRemadeItem(ItemPtr(picked));
    {
        if (MS2Ptr<ASButton> submit = board->FUN_140acce30<ASButton>("m_submit"))
        {
            CStringW strKey(L"s_pet_remake_option_retry");
            submit->FUN_1422cdfb0(GetStringCommonByKey(strKey));
        }
    }
}

// @0x140b92d90
void PetRemakeOptionBoard::vfunc_1()
{
}
MS2_REPLACE_METHOD(0x140B92D90, PetRemakeOptionBoard, vfunc_1, 6, 0xA9AF6E37);

// @0x140b92da0
void PetRemakeOptionBoard::FUN_140b92da0()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    unsigned nMaxLock = 0;
    if (m_pOwner->GetUidIngredient() != 0)
    {
        ItemPtr ingredient = g_143ab2a90.FindItemByUid(m_pOwner->GetUidIngredient());
        if (ingredient.get() != 0)
            nMaxLock = ingredient->GetData()->function.parameter.FUN_1408d1f60(0, 0);
    }
    CAtlArray<unsigned __int64> ids;
    ids.Add(m_pOwner->GetUidPet());
    CreatePetCardSlotBag(m_strBag, ids);
    ASObj obj(2);
    obj.SetWStringMember(s_itemName, pet->FUN_140527b10());
    obj.FUN_1409c48f0(s_itemLevel, pet->GetPetLevel());
    reinterpret_cast<AScript*>(&obj)->SetStringMember("bagId", m_strBag);
    int nRemakeCount = pet->GetRemakeCount();
    CStringW strCount = FUN_14028dfa0(CStringW(L"s_pet_remake_option_count"), nRemakeCount);
    obj.SetWStringMember("remakeCount", strCount);
    unsigned nFrame = (FillIngredientList(obj, ItemPtr(pet)) != 0 || ((class CInputKeyHandler*)(class Unk_PetLocale*)(((class Unk_PetLocale*)FUN_14025e7c0())))->IsDebugMode() != 0) ? 1 : 0;
    {
        if (MS2Ptr<ASButton> submit = board->FUN_140acce30<ASButton>("m_submit"))
            reinterpret_cast<MS2Ptr<ASMovieClip>&>(submit)->SetEnabled(nFrame);
    }
    unsigned nOptionCount = 0;
    Unk_RemakeStat stat(2, ItemPtr(pet), true);
    CStringW strOption = GetOptionText(stat, &nOptionCount);
    nMaxLock = (std::min)(nOptionCount - 1, nMaxLock);
    bool bLock = CanLockOptions(ItemPtr(pet));
    obj.SetWStringMember("currentOption", strOption);
    obj.SetMemberUInt("currentOptionCount", nOptionCount);
    obj.SetBoolMember("enableLock", bLock);
    obj.SetMemberUInt("maxOptionLockCount", nMaxLock);
    board->Invoke("selectPetCard", obj.GetValue());
}

// @0x140b93460
void PetRemakeOptionBoard::FUN_140b93460()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    ItemPtr ingredient = g_143ab2a90.FindItemByUid(m_pOwner->GetUidIngredient());
    if (ingredient == 0)
        return;
    MS2Ptr<CItemData> data(ingredient->GetData());
    if (data == 0)
        return;
    if (data->function.name != L"LockItemOptionPet")
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    unsigned nMaxLock = data->function.parameter.FUN_1408d1f60(0, 0);
    unsigned nOptions = GetOptionCount(2, ItemPtr(pet));
    nMaxLock = (std::min)(nOptions - 1, nMaxLock);
    ASObj obj(2);
    obj.SetMemberUInt("maxOptionLockCount", nMaxLock);
    board->Invoke("selectIngredientItem", obj.GetValue());
}

// @0x140b937c0
int PetRemakeOptionBoard::FillIngredientList(ASObj& obj, MS2Ptr<CItem> item)
{
    if (item == 0 || item->GetData() == 0)
        return 0;
    int nRemakeCount = item->GetRemakeCount();
    CItemRemakeOptionIngredient ingredient;
    MS2Ptr<CItemData> data(item->GetData());
#ifndef MS2_GMS2
    MS2Ptr<CPetData> pet = TSingleton<CPetDataTable>::GetInstance()->Find(item->GetData()->GetPetId());
#else   // MS2_GMS2
    CPetDataTable* pTable = TSingleton<CPetDataTable>::GetInstance();
    MS2Ptr<CPetData> pet = pTable->Find(item->GetData()->GetPetId());
#endif  // !MS2_GMS2
    if (pet == 0)
        return 0;
#ifndef MS2_GMS2
    ((class CItemOptionTable*)GetItemOptionTable())->CalcPetRemakeCost(nRemakeCount, item->GetRarity(), ingredient);
#else   // MS2_GMS2
    GetPetRemakeCost(nRemakeCount, item->GetRarity(), pet->m_nTamingGroupId, reinterpret_cast<Unk_RemakeCost*>(&ingredient));
#endif  // !MS2_GMS2
    MS2SvrPtr<CIngredientContainer> container(
        static_cast<const MS2SvrPtr<CIngredientContainer>&>(ingredient.m_spContainer));
    if (container == 0)
        return 0;
    const std::vector<MS2Ptr<CIngredientInfo> >* pList =
        reinterpret_cast<const std::vector<MS2Ptr<CIngredientInfo> >*>(container->FUN_14026c230());
    size_t nList = pList->size();
    ASArray list(2);
    unsigned nDiscount = 0;
    unsigned nRate = 0;
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player != 0)
        nRate = (unsigned)(__int64)(reinterpret_cast<CEquipment*>(((class Unk_PetEquipSet*)((class PC*)(class Unk_PetPlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xad) * 10000.0f);
    int nSale = FUN_140616c50(MS2Ptr<CItemData>(data), &nDiscount, nRate);
#ifndef MS2_GMS2
    __int64 nFee = 0;
#endif  // !MS2_GMS2
    int bEnough = 1;
    for (size_t i = 0; i < nList; i++)
    {
        MS2Ptr<CIngredientInfo> ref(pList->at(i));
        if (ref == 0 || ref->IsEmpty())
            continue;
        ASObj entry(2);
        unsigned nItemId = ref->GetItemId();
        int nNeed = ref->m_c;
#ifndef MS2_GMS2
        int nType = ref->m_b;
#endif  // !MS2_GMS2
        int nRank = GetItemRank(nItemId);
        CItem* pIngredient = new CItem();
        if (pIngredient->InitWithCount(nItemId, nRank, 0, nNeed) != 0)
        {
            CString strKey = StringFormat("{0}.ingredient.{1}", m_strBag, i);
            reinterpret_cast<AScript*>(&entry)->SetStringMember("binding", BindItemToSlot(pIngredient, CString(strKey), m_names));
            int nHave = FUN_140b94340(ItemPtr(pIngredient));
            int nCount = nSale != 0 ? GetDiscountedIngredientCount(nNeed, nDiscount) : nNeed;
#ifndef MS2_GMS2
            if (nType != 0x60 && nHave < nCount)
                bEnough = 0;
            if (nType == 0x60 && nCount > nHave && DAT_143ab2898 < (nFee = (__int64)((nCount - nHave) * 1000)))
                bEnough = 0;
#endif  // !MS2_GMS2
            entry.SetWStringMember("countText", GetIngredientCountText(nHave, nCount));
            list.PushObj(entry);

#ifdef MS2_GMS2
            if (nHave < nCount)
                bEnough = 0;
#endif  // MS2_GMS2
        }
    }
    obj.FUN_1409eb1d0("ingredient", list);
#ifndef MS2_GMS2
    obj.SetWStringMember("remakeFee", FUN_14028dfa0(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(nFee)));
#endif  // !MS2_GMS2
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board)
    {
        MS2Ptr<ASTextField> desc = board->FUN_1409b4620("m_saleDesc");
        if (desc.get() != 0)
        {
            CStringW strDesc;
            if (nSale == 1)
            {
                float fRate = (float)nDiscount * 0.01f;
                strDesc = FUN_14028dfa0(CStringW(L"s_pet_remake_sale_desc"), fRate);
            }
            else if (nSale == 2)
            {
                float fRate = (float)nDiscount * 0.01f;
                strDesc = FUN_14028dfa0(CStringW(L"s_pet_remake_sa_sale_desc"), fRate);
            }
            desc->SetTextHTMLW(strDesc);
        }
    }
    return bEnough;
}

// @0x140b94260
CString PetRemakeOptionBoard::BindItemToSlot(CItem* pItem, CString strKey, CAtlArray<CString>& names)
{
    DestroyItemInfoSlot(strKey);
    int nFlags = 0x2020;
    CreateItemInfoSlot(strKey, ItemPtr(pItem), 0, 0x405, nFlags);
    names.Add(strKey);
    return CString(strKey);
}

// @0x140b94340
int PetRemakeOptionBoard::FUN_140b94340(MS2Ptr<CItem> item)
{
    if (item == 0 || item->GetData() == 0)
        return 0;
    int nHave = 0;
    int nItemId = item->GetData()->GetStringTag();
    if (nItemId != 0)
        nHave = g_143ab2a90.GetItemCountByTag(nItemId, 0);
    return nHave;
}

// ---- TabContentsPetRemakeOption ----

#ifdef MS2_GMS2
// The states are one lower than in the Korean client: 0 nothing, 1 pet chosen, 2 ingredient chosen, 3 request sent, 4 applying.
void TabContentsPetRemakeOption::SetState(int nState)
{
    m_nState = nState;
    FUN_140b96560();
}
#endif  // MS2_GMS2

// @0x140b94400
TabContentsPetRemakeOption::TabContentsPetRemakeOption()
    : PetSystemTabContents(), m_uidPet(0), m_uidIngredient(0), m_pet(0), m_petNext(0), m_nPetIndex(0), m_nIngredientIndex(-1), m_parts(10),
      m_nState(0), m_ui(0)
{
    m_parts.AddTail(new PetRemakeOptionPetCard(this));
    if (((class CFeatureManager*)(class Unk_PetFeatures*)(((class Unk_PetFeatures*)FUN_140166410())))->IsFeatureEnabled(0x9b) == true)
        m_parts.AddTail(new PetRemakeOptionPetIngredient(this));
#ifndef MS2_GMS2
    m_board.AssignRaw(new PetRemakeOptionBoard(this));
    m_parts.AddTail(m_board);
#else   // MS2_GMS2
    m_parts.AddTail(new PetRemakeOptionBoard(this));
#endif  // !MS2_GMS2
}

// @0x140b94710
void TabContentsPetRemakeOption::vfunc_1()
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetRemakeOptionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_1();
    }
    m_parts.RemoveAll();
    m_ui = 0;
    m_uidPet = 0;
    m_uidIngredient = 0;
    m_pet = 0;
    m_petNext = 0;
    m_nPetIndex = 0;
    m_nIngredientIndex = -1;
}

// @0x140b94860
void TabContentsPetRemakeOption::vfunc_4()
{
    SetState(0);
    m_uidPet = 0;
    m_uidIngredient = 0;
    m_petCards.RemoveAll();
    m_ingredients.RemoveAll();
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetRemakeOptionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_2();
    }
}

// @0x140b94980
void TabContentsPetRemakeOption::vfunc_2(int nEvent)
{
    if (m_ui == 0)
        return;
    switch (nEvent)
    {
    case 1:
    case 2:
        RebuildPetCards();
        RebuildIngredients();
        break;
    }
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetRemakeOptionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_5(nEvent);
    }
}

// @0x140b94aa0
void TabContentsPetRemakeOption::vfunc_3(MS2Ptr<ASUIComponent> ui)
{
    m_ui = ui;
    RebuildPetCards();
    RebuildIngredients();
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetRemakeOptionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->SetUI(MS2Ptr<ASUIComponent>(ui));
        p->vfunc_4();
        p->vfunc_3();
    }
#ifndef MS2_GMS2
    SetState(0);
    FUN_140b967c0(0);
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(6);
    pkt.Encode1(2);
    FUN_140710590(pkt);
#endif  // !MS2_GMS2
}

#ifndef MS2_GMS2
// @0x140b94c90
int TabContentsPetRemakeOption::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    if (_stricmp("OnSelectPetCard", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            FUN_140b97170(nIndex);
        }
        return 1;
    }
    else if (_stricmp("OnSelectPetIngredient", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            FUN_140b972f0(nIndex);
        }
        return 1;
    }
    else if (_stricmp("OnPetRemakeOption", szEvent) == 0)
    {
        FUN_140b95280(0);
        return 1;
    }
    else if (_stricmp("GetEnableLockOption", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnGetEnableLockOption(&data);
    }
    else if (_stricmp("OnClickApply", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickApply(&data);
    }
    else if (_stricmp("OnClickRetry", szEvent) == 0)
    {
        OnClickRetry();
    }
    else if (_stricmp("OnDebug", szEvent) == 0)
    {
        SendChangeAttributesMode7();
    }
    else if (_stricmp("OnClickCompareEnchant", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            FUN_140b95db0(&data);
    }
    return 0;
}
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x140b94fa0
int TabContentsPetRemakeOption::vfunc_8()
{
    return 3;
}
MS2_REPLACE_METHOD(0x140B94FA0, TabContentsPetRemakeOption, vfunc_8, 11, 0xA6B3D596);

#ifndef MS2_GMS2
// @0x140b94fc0
void TabContentsPetRemakeOption::vfunc_9(void* pPacket)
{
    if (((CInPacket*)pPacket)->GetOpcode() != 200)
        return;
    if (m_ui == 0)
        return;
    FUN_140b967c0(1);
    int nKind = ((CInPacket*)pPacket)->ReadUInt8();
    if (nKind == 6)
        OnRemakeResult((CInPacket*)pPacket);
    else if (nKind == 1)
        OnRemakePreview((CInPacket*)pPacket);
    else if (nKind == 2)
        OnRemakeApplied((CInPacket*)pPacket);
    else if (nKind == 5)
        OnRemakeError((CInPacket*)pPacket);
}
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x140b950b0
void TabContentsPetRemakeOption::vfunc_10(void* pItem, bool b)
{
    if (!pItem)
        return;
    if (!((CItem*)pItem)->IsPetItem())
        return;
    SetState(1 /*GMS2 0*/);
    m_uidPet = 0;
    m_pet = 0;
    RebuildPetCards();
    vfunc_2(10);
}

// @0x140b95140
unsigned __int64 TabContentsPetRemakeOption::GetUidPet()
{
    return m_uidPet;
}
MS2_REPLACE_METHOD(0x140B95140, TabContentsPetRemakeOption, GetUidPet, 15, 0xBBB219C9);

// @0x140b95160
unsigned __int64 TabContentsPetRemakeOption::GetUidIngredient()
{
    return m_uidIngredient;
}
MS2_REPLACE_METHOD(0x140B95160, TabContentsPetRemakeOption, GetUidIngredient, 15, 0xCBEE5D21);

// @0x140b95180
MS2Ptr<CItem> TabContentsPetRemakeOption::GetPet()
{
    return m_pet;
}
MS2_REPLACE_METHOD(0x140B95180, TabContentsPetRemakeOption, GetPet, 65, 0xF7EAD2D8);

// @0x140b951d0
MS2Ptr<CItem> TabContentsPetRemakeOption::GetPetNext()
{
    return m_petNext;
}
MS2_REPLACE_METHOD(0x140B951D0, TabContentsPetRemakeOption, GetPetNext, 65, 0x1EA85501);

#ifndef MS2_GMS2
// @0x140b95220
void TabContentsPetRemakeOption::FUN_140b95220(CAtlArray<unsigned __int64>& out)
{
    out.Copy(m_petCards);
}
MS2_REPLACE_METHOD(0x140B95220, TabContentsPetRemakeOption, FUN_140b95220, 41, 0x8114B4A9);

// @0x140b95250
void TabContentsPetRemakeOption::GetIngredients(CAtlArray<IdCount>& out)
{
    out.Copy(m_ingredients);
}
MS2_REPLACE_METHOD(0x140B95250, TabContentsPetRemakeOption, GetIngredients, 41, 0xDBAB1BE9);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x140b95280
void TabContentsPetRemakeOption::FUN_140b95280(int bUsePoint)
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (reinterpret_cast<CContentShutdown&>(((class Unk_PetFlags*)FUN_14025e7b0())->flags).Get((CContentShutdown::Content)(0x4d /*GMS2 0x4f*/)) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
    }
    else
    {
        if (bUsePoint == 0)
        {
            if (pet->GetTransfer()->HasBindingRule() != 0 && pet->GetTransfer()->HasBinding() == 0)
            {
                CStringW strMsg = FUN_14028dfa0(CStringW(L"s_msg_transfer_bind_pet_remakeoption"), player->vfunc_77());
                MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x11, strMsg, 0, s_remakeOptionBindPet);
                if (box.get() != 0)
                {
                    box->SetItemUid(pet->GetItemUid());
                    box->SetItemEntry(ItemPtr(pet), pet->FUN_140527b10(), 1, 0, -1, -1, 1);
                    box->SetButtonLabelIds(0x477, 0x478, 0);
                    FUN_140d73c60(box);
                    return;
                }
            }
        }
        CAtlArray<int> aLocked;
        FUN_140b96b60(aLocked);
        if (aLocked.GetCount() == 0)
        {
            if (m_uidIngredient != 0)
            {
                ItemPtr ingredient = g_143ab2a90.FindItemByUid(m_uidIngredient);
                if (ingredient == 0)
                    return;
                CStringW strAsk = FUN_14028dfa0(CStringW(L"s_pet_remake_ask_have_not_lock"), ingredient->FUN_140528160());
                ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &TabContentsPetRemakeOption::FUN_140b964c0), strAsk);
                return;
            }
            SendRemakeRequest();
        }
        else
        {
            ItemPtr ingredient = g_143ab2a90.FindItemByUid(m_uidIngredient);
            if (ingredient == 0)
                return;
            int bOk = GetLockItemId(ItemPtr(pet));
            if (bOk == 0)
                return;
            if (bUsePoint != 0)
                FUN_14151f200();
            MS2Ptr<CItemOption> option(pet->GetStatus()->m_spOption);
            if (option == 0)
                return;
            Unk_RemakeStat stat(2, ItemPtr(pet), false);
            CStringW strLocked = GetLockedOptionText(stat, aLocked);
            CStringW strName = ingredient->FUN_140528160();
            unsigned nMaxLock = ingredient->GetData()->function.parameter.FUN_1408d1f60(0, 0);
            size_t nLocked = aLocked.GetCount();
            CStringW strAsk = FUN_14028dfa0(CStringW(L"s_pet_remake_ask_lock_item_option"), nLocked, nMaxLock, strLocked,
                                            strName, nMaxLock);
            ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &TabContentsPetRemakeOption::FUN_140b964f0), strAsk);
        }
    }
}


// @0x140b95c40
void TabContentsPetRemakeOption::SendChangeAttributesMode7()
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (reinterpret_cast<CContentShutdown&>(((class Unk_PetFlags*)FUN_14025e7b0())->flags).Get((CContentShutdown::Content)(0x4d /*GMS2 0x4f*/)) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
    }
    else
    {
        if (DAT_143ab2914 < 0x32)
            return;
        SetState(4 /*GMS2 3*/);
        CCItemRemakeOptionPacket::RemakeOptionDebug debug;
        debug.m_18 = m_uidPet;
        COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
        pkt.Encode1(7 /*GMS2 5*/);
        debug.vfunc_1(pkt);
        FUN_140710590(pkt);
    }
}

#ifndef MS2_GMS2
// @0x140b95db0
void TabContentsPetRemakeOption::FUN_140b95db0(ASData* pData)
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (reinterpret_cast<CContentShutdown&>(((class Unk_PetFlags*)FUN_14025e7b0())->flags).Get((CContentShutdown::Content)(0x4d)) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
    }
    else
    {
        if (DAT_143ab2914 < 0x32)
            return;
        SetState(4);
        CString strValue = pData->FUN_1422b8d30();
        strValue.Replace(",", "");
        int nValue = ParseUInt(strValue);
        if (nValue == 0)
            nValue = 100000;
        CCItemRemakeOptionPacket::RemakeOptionDebug debug;
        debug.m_18 = m_uidPet;
        debug.m_kind = 2;
        debug.m_value = nValue;
        COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
        pkt.Encode1(7);
        debug.vfunc_1(pkt);
        FUN_140710590(pkt);
    }
}
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x140b95f90
void TabContentsPetRemakeOption::SendRemakeRequest()
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    if (pet.operator->()->CanRemakeOption(2) == 0)
    {
        CStringW strMsg = GetStringCommonByKey(L"s_pet_remake_error_server_impossible");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    CAtlArray<int> aLocked;
    FUN_140b96b60(aLocked);
    CCItemRemakeOptionPacket::RemakeOption remake;
    remake.m_18 = m_uidPet;
    remake.m_20 = m_uidIngredient;
#ifndef MS2_GMS2
    Unk_RemakeLockOpt lockOpt;
#else   // MS2_GMS2
    std::pair<eItemOptionGroup, int> lockOpt;
#endif  // !MS2_GMS2
    if (aLocked.GetCount() > 0)
    {
        int nLockId = GetLockItemId(ItemPtr(pet));
        if (nLockId == 0)
        {
            CStringW strKey(L"s_pet_remake_error_server_impossible");
            ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
            return;
        }
        unsigned nLockLevel = GetLockItemLevel(ItemPtr(pet));
        int nHave = g_143ab2a90.FUN_140a5f7b0(nLockId, nLockLevel);
        if (nHave <= 0)
        {
            CStringW strLock = FUN_140619760(nLockId, nLockLevel);
            CStringW strNotice = FUN_14028dfa0(
                CStringW(L"s_itemremake_notice_disable_lock_item_option_when_click_remake"), strLock);
            ShowMessageBoxWithCallback(strNotice, 0, FUN_140b240b0());
            return;
        }
        Unk_RemakeStat stat(2, ItemPtr(pet), false);

#ifdef MS2_GMS2
        remake.m_spOptions = Unk_SocketNew(0);
#endif  // MS2_GMS2
        for (size_t i = 0; i < aLocked.GetCount(); i++)
        {
#ifndef MS2_GMS2
            if (stat.FUN_140619290(aLocked[i], lockOpt.m_nIndex, lockOpt.m_nValue))
                remake.m_options.push_back(lockOpt);
#else   // MS2_GMS2
            if (stat.FUN_140619290(aLocked[i], (int&)lockOpt.first, lockOpt.second))
                remake.m_spOptions->push_back(lockOpt);
#endif  // !MS2_GMS2
        }
    }
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(0);
    remake.vfunc_1(pkt);
    FUN_140710590(pkt);
    SetState(4 /*GMS2 3*/);
    FUN_140b967c0(0);
}

// @0x140b964c0
bool TabContentsPetRemakeOption::FUN_140b964c0(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
        SendRemakeRequest();
    return true;
}
MS2_REPLACE_METHOD(0x140B964C0, TabContentsPetRemakeOption, FUN_140b964c0, 42, 0x09E39FF4);

// @0x140b964f0
bool TabContentsPetRemakeOption::FUN_140b964f0(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
        SendRemakeRequest();
    return true;
}
MS2_REPLACE_METHOD(0x140B964F0, TabContentsPetRemakeOption, FUN_140b964f0, 42, 0x92ECD424);

#ifndef MS2_GMS2
// @0x140b96520
void TabContentsPetRemakeOption::SetState(int nState)
{
    m_nState = nState;
    FUN_140b96560();
}
MS2_REPLACE_METHOD(0x140B96520, TabContentsPetRemakeOption, SetState, 43, 0x4279C4C8);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x140b96560
void TabContentsPetRemakeOption::FUN_140b96560()
{
    if (m_nState == 2 /*GMS2 1*/ || m_nState == 3 /*GMS2 2*/)
    {
        MS2Ptr<ASUIComponent> ingredient = m_ui->FUN_140accfb0<ASUIComponent>("m_remakeOptionIngredient");
        if (ingredient)
        {
            if (MS2Ptr<ASTileList> bag = ingredient->FUN_140accef0<ASTileList>("m_itemBag"))
                reinterpret_cast<MS2Ptr<ASMovieClip>&>(bag)->SetEnabled(1);
        }
    }
    else
    {
        MS2Ptr<ASUIComponent> ingredient = m_ui->FUN_140accfb0<ASUIComponent>("m_remakeOptionIngredient");
        if (ingredient)
        {
            if (MS2Ptr<ASTileList> bag = ingredient->FUN_140accef0<ASTileList>("m_itemBag"))
                reinterpret_cast<MS2Ptr<ASMovieClip>&>(bag)->SetEnabled(0);
        }
    }
}

// @0x140b967a0
int TabContentsPetRemakeOption::GetState()
{
    return m_nState;
}
MS2_REPLACE_METHOD(0x140B967A0, TabContentsPetRemakeOption, GetState, 17, 0x33D25353);

// @0x140b967c0
void TabContentsPetRemakeOption::FUN_140b967c0(int bEnable)
{
    UIPetSystemDialog* dialog = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
    if (dialog != 0)
        dialog->FUN_140e73590(bEnable);
}
MS2_REPLACE_METHOD(0x140B967C0, TabContentsPetRemakeOption, FUN_140b967c0, 55, 0xF135DC7C);

// @0x140b96800
void TabContentsPetRemakeOption::NotifyRemakeResult(MS2Ptr<CItem> cur, MS2Ptr<CItem> next)
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetRemakeOptionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_6(ItemPtr(cur), ItemPtr(next));
    }
}

// @0x140b96960
void TabContentsPetRemakeOption::ApplyRemadeItem(MS2Ptr<CItem> item)
{
    if (item == 0)
        return;
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    ItemPtr held = g_143ab2a90.FindItemByUid(item->GetItemUid());
    if (held == 0)
        return;
    g_143ab2a90.ReplaceItem(item.get());
    ItemPtr equipped = ((class PC*)(class Unk_PetPlayer*)(player))->GetPetItem();
#ifndef MS2_GMS2
    if (equipped.get() != 0)
    {
        if (m_pet->GetItemUid() == equipped->GetItemUid())
#else   // MS2_GMS2
    CItem* pEquipped = equipped.get();
    if (pEquipped != 0)
    {
        if (m_pet->GetItemUid() == pEquipped->GetItemUid())
#endif  // !MS2_GMS2
            ((class PC*)(class Unk_PetPlayer*)(player))->SetPetItem(ItemPtr(item));
    }
    m_pet = item;
    ((class CEquipment*)(class Unk_PetEquipSet*)(((class Unk_PetEquipSet*)((class PC*)(class Unk_PetPlayer*)(player))->GetEquipment())))->FUN_1411e7660();
#ifndef MS2_GMS2
    Unk_PetSocketPage* page = ((class Unk_PetSocketPage*)FindMyInfoDialog(0x2711));
    if (page != 0)
        ((class UIMyInfoDialog*)(class Unk_PetSocketPage*)(page))->MarkDirty();
#else   // MS2_GMS2
    UIMyInfoDialog* page = FindMyInfoDialog((eUIClassID)0x2711);
    if (page != 0)
        page->MarkDirty();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140B96960, TabContentsPetRemakeOption, ApplyRemadeItem, 491, 0x387E2EE7);

// @0x140b96b60
void TabContentsPetRemakeOption::FUN_140b96b60(CAtlArray<int>& out)
{
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board == 0)
        return;
    Scaleform::GFx::Value value = board->Invoke("getLockOptionIndex");
    ASArray indices(value, 2);
    int nIndex = 0;
    for (unsigned i = 0; i < indices.GetLength(); i++)
    {
        indices.GetUInt(i, reinterpret_cast<unsigned&>(nIndex));
        out.Add(nIndex);
    }
}

// @0x140b96ca0
void TabContentsPetRemakeOption::RebuildPetCards()
{
    m_petCards.RemoveAll();
    CAtlArray<unsigned __int64> ids;
    g_143ab2a90.GetItemUidsInCategory(9, ids);
    for (unsigned i = 0; i < ids.GetCount(); i++)
    {
        ItemPtr item = g_143ab2a90.FindItemByUid(ids[i]);
        if (item == 0)
            continue;
#ifndef MS2_GMS2
        MS2Ptr<CPetData> pet = TSingleton<CPetDataTable>::GetInstance()->Find(item->GetData()->GetPetId());
#else   // MS2_GMS2
        MS2Ptr<CPetData> pet(TSingleton<CPetDataTable>::GetInstance()->Find(item->GetData()->pet.petID));
#endif  // !MS2_GMS2
        if (pet == 0)
            continue;
#ifndef MS2_GMS2
        if (item.operator->()->CanRemakeOption(2) == 0)
            continue;
        m_petCards.Add(item->GetItemUid());
#else   // MS2_GMS2
        if (item.operator->()->CanRemakeOption(2) == 0)
            continue;
        else
            m_petCards.Add(item->GetItemUid());
#endif  // !MS2_GMS2
    }
}

// @0x140b96e60
void TabContentsPetRemakeOption::RebuildIngredients()
{
    m_ingredients.RemoveAll();
    CAtlArray<unsigned __int64> ids;
    g_143ab2a90.GetItemUidsInCategory(3, ids);
    for (unsigned i = 0; i < ids.GetCount(); i++)
    {
        ItemPtr item = g_143ab2a90.FindItemByUid(ids[i]);
        if (item == 0)
            continue;
        MS2Ptr<CItemData> data(item->GetData());
        if (data == 0)
            continue;
        __int64 uid = item->GetItemUid();
        if (uid == 0)
            continue;
        int nItemId = data->GetStringTag();
        if (nItemId != 0x68 /*GMS2 0x6c*/)
            continue;
        unsigned nCount = g_143ab2a90.FUN_140a5f060(item->GetItemUid());
        if (nCount == 0)
            continue;
        if (data->function.name != L"LockItemOptionPet")
            continue;
        if ((int)data->function.parameter.FUN_1408d1f60(0, 0) <= 0)
            continue;
        m_ingredients.Add(IdCount(uid, nCount));
    }
    if (m_uidIngredient != 0)
    {
        ItemPtr ingredient = g_143ab2a90.FindItemByUid(m_uidIngredient);
        if (ingredient == 0)
        {
            m_uidIngredient = 0;
            m_nIngredientIndex = -1;
        }
    }
}

// @0x140b97170
void TabContentsPetRemakeOption::FUN_140b97170(int nIndex)
{
#ifndef MS2_GMS2
    if (m_nState == 0 || m_nState == 4)
#else   // MS2_GMS2
    if (m_nState == 3)
#endif  // !MS2_GMS2
        return;
    if (!(nIndex >= 0 && nIndex < (int)m_petCards.GetCount()))
        return;
    m_pet = 0;
    m_petNext = 0;
    unsigned __int64 uid = m_petCards[nIndex];
    ItemPtr item = FUN_1419be700(uid);
    if (item == 0)
        return;
    if (item.operator->()->CanRemakeOption(2) == 0)
        return;
    m_pet = item;
    m_nPetIndex = nIndex;
    m_uidPet = m_petCards[nIndex];
    SetState(2 /*GMS2 1*/);
    vfunc_2(0xe);
}

// @0x140b972f0
void TabContentsPetRemakeOption::FUN_140b972f0(int nIndex)
{
    if (m_nState == 4 /*GMS2 3*/)
        return;
    if (nIndex < 0 || nIndex >= (int)m_ingredients.GetCount())
        return;
    m_nIngredientIndex = nIndex;
    IdCount entry = m_ingredients[nIndex];
    m_uidIngredient = entry.first;
    SetState(3 /*GMS2 2*/);
    vfunc_2(0xb);
}


#ifdef MS2_GMS2
// String table text without arguments.
static inline CStringW GetTextOfKey(CStringW strKey)
{
    return FUN_14028dfa0(strKey, fmt::ArgList());
}
#endif  // MS2_GMS2
// @0x140b973b0
void TabContentsPetRemakeOption::OnGetEnableLockOption(ASData* pData)
{
    if (m_uidPet == 0)
        return;
    if (!((class CFeatureManager*)(class Unk_PetFeatures*)(((class Unk_PetFeatures*)FUN_140166410())))->IsFeatureEnabled(0x9b))
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    unsigned nLocked = pData->PopUInt();
    unsigned nMax = pData->PopUInt();
    if (nMax == 0)
    {
#ifndef MS2_GMS2
        CStringW strNotice = GetStringByKey(CStringW(L"s_pet_remake_notice_disable_lock_item_option"));
#else   // MS2_GMS2
        CStringW strNotice = GetTextOfKey(CStringW(L"s_pet_remake_notice_disable_lock_item_option"));
#endif  // !MS2_GMS2
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectAndValueWords(strNotice);
        ShowMessageBox(strNotice, 0, 0, CStringW(L""));
    }
    else if (nMax <= nLocked)
    {
        ItemPtr ingredient = g_143ab2a90.FindItemByUid(m_uidIngredient);
        if (ingredient == 0)
            return;
        MS2Ptr<CItemData> data(ingredient->GetData());
        if (data == 0)
            return;
        if (data->function.name != L"LockItemOptionPet")
            return;
        unsigned nLimit = data->function.parameter.FUN_1408d1f60(0, 0);
        if (nLimit == nMax)
            ShowMessageBox(FUN_14028dfa0(CStringW(L"s_pet_remake_notice_lock_item_option_limit"),
                                        ingredient->FUN_140528160(), nLimit), 0, 0, CStringW(L""));
        else
            ShowMessageBox(GetStringByKey(CStringW(L"s_pet_remake_notice_lock_item_option_max_count")), 0, 0,
                          CStringW(L""));
    }
}
MS2_REPLACE_METHOD(0x140B973B0, TabContentsPetRemakeOption, OnGetEnableLockOption, 1208, 0x6BE52EC5);

// @0x140b97870
void TabContentsPetRemakeOption::OnClickApply(ASData* pData)
{
    SetState(5 /*GMS2 4*/);
    int nSelect = pData->PopInt();
    if (nSelect == -1)
    {
        CStringW strMsg = GetStringCommonByKey(L"s_pet_remake_error_server_fail_apply_option");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetRemakeOptionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_7(nSelect);
    }
}

// @0x140b979c0
void TabContentsPetRemakeOption::OnClickRetry()
{
    MS2Ptr<ASUIComponent> card = m_ui->FUN_140accfb0<ASUIComponent>("m_remakeOptionCard");
    if (card)
    {
        if (MS2Ptr<ASTileList> bag = card->FUN_140accef0<ASTileList>("m_itemBag"))
            bag->SetSelectedIndex(m_nPetIndex);
    }
    SetState(2 /*GMS2 1*/);
    vfunc_2(0xe);
}

// @0x140b97b00
int TabContentsPetRemakeOption::FUN_140b97b00(CAtlArray<unsigned __int64>& arr, unsigned __int64 id)
{
    for (size_t i = 0; i < arr.GetCount(); i++)
    {
        if (id == arr[i])
            return 1;
    }
    return 0;
}

// @0x140b97b70
unsigned __int64 TabContentsPetRemakeOption::FUN_140b97b70(CAtlArray<unsigned __int64>& arr, int nIndex)
{
    if (nIndex < 0)
        return 0;
    for (size_t i = 0; i < arr.GetCount(); i++)
    {
        if (i == nIndex)
            return arr[i];
    }
    return 0;
}

// @0x140b97bf0
void TabContentsPetRemakeOption::FUN_140b97bf0(CAtlArray<unsigned __int64>& arr, unsigned __int64 id)
{
    int nFound = -1;
    for (size_t i = 0; i < arr.GetCount(); i++)
    {
        if (id == arr[i])
        {
            nFound = (int)i;
            break;
        }
    }
    if (-1 < nFound)
        arr.RemoveAt(nFound, 1);
}
MS2_REPLACE_METHOD(0x140B97BF0, TabContentsPetRemakeOption, FUN_140b97bf0, 141, 0x428153B5);

#ifndef MS2_GMS2
// @0x140b97c90
void TabContentsPetRemakeOption::OnRemakeResult(CInPacket* pPacket)
{
    int nResult = pPacket->ReadUInt8();
    if (nResult == 0)
    {
        SetState(1);
        return;
    }
    size_t nItemId = (unsigned)pPacket->ReadInt32();
    if (nResult == 2)
    {
        FUN_140b98ad0((int)nItemId);
        SetState(1);
        return;
    }
    __int64 uid = pPacket->ReadInt64();
    ItemPtr item = FUN_1419be700(uid);
    if (item == 0)
    {
        FUN_140b98ad0((int)nItemId);
        SetState(1);
        return;
    }
    if (item.operator->()->CanRemakeOption(2) == 0)
    {
        CStringW strError = GetStringByKey(CStringW(L"s_itemremake_error_server_impossible"));
        ShowSystemNotice(strError, 1, 1);
        SetState(1);
        return;
    }
    SetState(4);
    m_pet = item;
    m_uidPet = uid;
    size_t nCards = m_petCards.GetCount();
    for (size_t i = 0; i < nCards; i++)
    {
        if (m_petCards.GetAt(i) == m_uidPet)
        {
            m_nPetIndex = (int)i;
            break;
        }
    }
    m_petNext = m_pet->Clone();
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_petNext;
    apply.vfunc_2(*pPacket);
    FUN_140b988d0(m_uidPet);
    MS2Ptr<ASUIComponent> board = m_ui->FUN_140accfb0<ASUIComponent>("m_petRemakeOptionBoard");
    if (board)
    {
        {
            if (MS2Ptr<ASButton> submit = board->FUN_140acce30<ASButton>("m_submit"))
                reinterpret_cast<MS2Ptr<ASMovieClip>&>(submit)->SetEnabled(1);
        }
        CAtlArray<unsigned __int64> ids;
        ids.Add(m_uidPet);
        CreatePetCardSlotBag(m_board->GetBagName(), ids);
        ASObj obj(2);
        obj.SetWStringMember(s_itemName, m_pet->FUN_140527b10());
        obj.FUN_1409c48f0(s_itemLevel, m_pet->GetPetLevel());
        reinterpret_cast<AScript*>(&obj)->SetStringMember("bagId", m_board->GetBagName());
        int nRemakeCount = m_pet->GetRemakeCount();
        CStringW strCount = FUN_14028dfa0(CStringW(L"s_pet_remake_option_count"), nRemakeCount);
        obj.SetWStringMember("remakeCount", strCount);
        board->Invoke("SetBasicInfo", obj.GetValue());
    }
}
#else   // MS2_GMS2
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x140b98430
void TabContentsPetRemakeOption::OnRemakePreview(CInPacket* pPacket)
{
    if (m_pet == 0)
        return;
    m_petNext = m_pet->Clone();
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_petNext;
    apply.vfunc_2(*pPacket);
    FUN_140b988d0(apply.m_uid);
}
MS2_REPLACE_METHOD(0x140B98430, TabContentsPetRemakeOption, OnRemakePreview, 229, 0xB20D8B32);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x140b98520
void TabContentsPetRemakeOption::OnRemakeApplied(CInPacket* pPacket)
{
    if (m_petNext == 0)
        return;
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_petNext;
    apply.vfunc_2(*pPacket);
    if (apply.m_uid != m_petNext->GetItemUid())
        return;
    ApplyRemadeItem(ItemPtr(m_petNext));
}

// @0x140b98610
void TabContentsPetRemakeOption::OnRemakeError(CInPacket* pPacket)
{
    int nKind = pPacket->ReadUInt8();
    Unk_RemakeError eError = (Unk_RemakeError)pPacket->ReadInt32();
#ifndef MS2_GMS2
    if (GetState() == 4 && nKind == 0)
        SetState(2);
#else   // MS2_GMS2
    if (GetState() == 3 && nKind == 0)
        SetState(1);
#endif  // !MS2_GMS2
    CStringW strKey;
    bool bMsgBox = false;
    switch (eError)
    {
    case 1:
        strKey = L"s_itemremake_error_server_not_in_inven";
        break;
    case 2:
        strKey = L"s_itemremake_error_server_impossible";
        break;
    case 3:
    case 4:
        strKey = L"s_itemremake_error_server_null_status";
        break;
    case 5:
        strKey = L"s_itemremake_error_server_lack_price";
        break;
    case 6:
    case 7:
        strKey = L"s_itemremake_error_server_fail_apply_option";
        break;
    case 9:
        strKey = L"s_itemremake_error_server_fail_lack_lock_consume_item";
        break;
    case 10:
        strKey = L"s_content_shutdown_notice";
        break;
    default:
        strKey = L"s_itemremake_error_server_default";
        break;
    }
    if (!bMsgBox)
    {
        CStringW strMsg = FUN_14028dfa0(CStringW(strKey), nKind, eError);
        ShowSystemNotice(strMsg, 1, 1);
    }
    else
        ShowMessageBoxWithCallback(strKey, 0, FUN_140b240b0());
}

// @0x140b988d0
void TabContentsPetRemakeOption::FUN_140b988d0(unsigned __int64 uidIngredient)
{
    m_pet->SetRemakeCount(m_petNext->GetRemakeCount());
    m_pet->CopyTransferFrom(ItemPtr(m_petNext));
    ItemPtr ingredient = g_143ab2a90.FindItemByUid(uidIngredient);
    if (ingredient == 0)
    {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    NotifyRemakeResult(ItemPtr(m_pet), ItemPtr(m_petNext));
    RebuildIngredients();
    vfunc_2(0xb);
}

// @0x140b98ad0
void TabContentsPetRemakeOption::FUN_140b98ad0(int nItemId)
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
    CStringW strMsg = FUN_14028dfa0(CStringW(L"s_itemremake_error_prev_option_item_not_exist"), strName);
    ShowMessageBox(strMsg, 0, 0, CStringW(L""));
    FUN_1412751b0(strMsg, 0x14);
}
MS2_REPLACE_METHOD(0x140B98AD0, TabContentsPetRemakeOption, FUN_140b98ad0, 256, 0x0184AC03);

#ifdef MS2_GMS2
// The global client keeps the preview, applied and error replies only (kinds 1, 2 and 4).
void TabContentsPetRemakeOption::OnRemakePreview(CInPacket* pPacket)
{
    if (m_pet == 0)
        return;
    m_petNext = m_pet->Clone();
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_petNext;
    apply.vfunc_2(*pPacket);
    m_pet->SetRemakeCount(m_petNext->GetRemakeCount());
    m_pet->CopyTransferFrom(ItemPtr(m_petNext));
    ItemPtr ingredient = g_143ab2a90.FindItemByUid(apply.m_uid);
    if (ingredient == 0)
    {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(strMsg, 1, 1);
    }
    else
    {
        NotifyRemakeResult(ItemPtr(m_pet), ItemPtr(m_petNext));
        RebuildIngredients();
        vfunc_2(0xb);
    }
}

void TabContentsPetRemakeOption::vfunc_9(void* pPacket)
{
    if (((CInPacket*)pPacket)->GetOpcode() != 0xca)
        return;
    if (m_ui == 0)
        return;
    FUN_140b967c0(1);
    int nKind = ((CInPacket*)pPacket)->ReadUInt8();
    if (nKind == 1)
        OnRemakePreview((CInPacket*)pPacket);
    else if (nKind == 2)
        OnRemakeApplied((CInPacket*)pPacket);
    else if (nKind == 4)
        OnRemakeError((CInPacket*)pPacket);
}

int TabContentsPetRemakeOption::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    if (_stricmp("OnSelectPetCard", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            FUN_140b97170(nIndex);
        }
        return 1;
    }
    else if (_stricmp("OnSelectPetIngredient", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            FUN_140b972f0(nIndex);
        }
        return 1;
    }
    else if (_stricmp("OnPetRemakeOption", szEvent) == 0)
    {
        FUN_140b95280(0);
        return 1;
    }
    else if (_stricmp("GetEnableLockOption", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnGetEnableLockOption(&data);
    }
    else if (_stricmp("OnClickApply", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickApply(&data);
    }
    else if (_stricmp("OnClickRetry", szEvent) == 0)
    {
        OnClickRetry();
    }
    else if (_stricmp("OnDebug", szEvent) == 0)
    {
        SendChangeAttributesMode7();
    }
    return 0;
}
#endif  // MS2_GMS2

// ---- the option list of the remake record: push_back(const&) is this unit's COMDAT ----

template void Unk_RemakeLockOptList::push_back(const Unk_RemakeLockOpt& val);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca1330-0x142ca1440 .text$yd
