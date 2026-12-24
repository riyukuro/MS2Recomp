// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Pet evolution tab of the pet system dialog.
// MS2-UNIT: ?\tabcontentspetevolution.cpp
// MS2-RANGE: 0x140ac7740-0x140aced60 .text$mn
// MS2-RANGE: 0x1400c5c20-0x1400c5e00 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEA_KAEAH$0A@@?$pair@_KH@std@@QEAA@AEA_KAEAH@Z 0x140acc810 ; unique
// MS2-PIN: ??$?0AEB_KAEAH$0A@@?$pair@_KH@std@@QEAA@AEB_KAEAH@Z 0x140acc860 ; prop
// MS2-PIN: ?vfunc_3@PetEvolutionBase@@UEAAXXZ 0x140acdf80 ; unique
// MS2-PIN: ??A?$CAtlArray@U?$pair@_KH@std@@V?$CElementTraits@U?$pair@_KH@std@@@ATL@@@ATL@@QEAAAEAU?$pair@_KH@std@@_K@Z 0x140ace000 ; unique
// MS2-PIN: ?vfunc_5@PetEvolutionBase@@UEAAXH@Z 0x140ace4e0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??0?$MS2Ptr@VASButton@@@@QEAA@H@Z 0x140acd3b0
// MS2-PIN: ?get@?$MS2Ptr@VASButton@@@@QEBAPEAVASButton@@XZ 0x140acd9c0
// MS2-PIN: ??C?$MS2Ptr@VASButton@@@@QEBAPEAVASButton@@XZ 0x140acd9e0
// MS2-PIN: ??C?$MS2Ptr@VPetEvolutionBase@@@@QEBAPEAVPetEvolutionBase@@XZ 0x140acda00
// MS2-PIN: ?AddRef@?$MS2Ptr@VASButton@@@@AEBAXXZ 0x140ace8e0
// MS2-PIN: ?Reference@?$MS2Ptr@VASButton@@@@CAXPEAVASButton@@@Z 0x140ace970
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VASButton@@@@AEBAXPEAX@Z 0x140ace9d0
// MS2-PIN: ?Release@?$MS2Ptr@VASButton@@@@AEAAXXZ 0x140acea60
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VASButton@@@@AEAAXPEAX@Z 0x140aceb20
// MS2-PIN: ??0?$CAtlArray@_KV?$CElementTraits@_K@ATL@@@ATL@@QEAA@XZ 0x140acd2e0
// MS2-PIN: ??1?$MS2Ptr@VPetEvolutionBase@@@@QEAA@XZ 0x140acd740
// MS2-PIN: ??__Es_itemLevel@@YAXXZ 0x1400c5c20
// MS2-PIN: ??__Es_itemName@@YAXXZ 0x1400c5c50
// MS2-PIN: ??__Es_meso@@YAXXZ 0x1400c5c80
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400c5da0
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400c5dd0
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders") or in src/ms2/placeholder/; their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\tabcontentspetevolution.cpp"
// The exe's memcpy_s calls memset and memcpy (no /Oi expansion); the pragma must precede the inline copy.
#include <vcruntime_string.h>
#pragma function(memcpy, memset)
#define MS2_ASUICOMPONENT_SLOTS   // ASTileList::vfunc_24 (validateNow)
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"

#include "tabcontentspetevolution.h"

#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asbutton.h"

#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/commandchat.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include "ms2/placeholder/formatstringid.h"  // C3: FormatStringId<CStringW>
#include "ms2/commonfiles/itemoption.h"  // C3: CItemOption::CopyGroup2From
#include "ms2/placeholder/cpetdatatable.h"  // C3: CPetDataTable::Find
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC

// MS2Ptr<ASUIComponent>: the exe shares every member except these four, which are COMDATs of this unit.
#ifndef MS2_GMS2
template <> MS2Ptr<ASUIComponent>::MS2Ptr(MS2Ptr<ASUIComponent>&& o);                 // 0x140acd480
template <> MS2Ptr<ASUIComponent>::MS2Ptr(int nNull);                                   // 0x140acd4b0
template <> MS2Ptr<ASUIComponent>::MS2Ptr(ASUIComponent* p);                            // 0x140acd4d0
template <> bool MS2Ptr<ASUIComponent>::operator==(ASUIComponent* p) const;             // 0x140acd940
#endif  // !MS2_GMS2
extern template class MS2Ptr<ASUIComponent>;
extern template class MS2Ptr<ASMovieClip>;
extern template class MS2Ptr<CItem>;

// ---- statics of the unit's header (the .di of this unit constructs them in this order) ----
static CString s_itemLevel("itemLevel");
static CString s_itemName("itemName");
static CString s_meso("meso");
static CStringW s_evolutionBindPet(L"evolutionBindPet");
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";

// ---- unit-local placeholders (names invented; promote to src/ms2/placeholder/ when shared) ----


// The pet part of an item (item->FUN_1405278a0()->m_pet).
class Unk_PetItemInfo : public CPtred
{
public:
    MS2Ptr<CItemOption> m_pet;                                          // +0x18
};
MS2_CHECK_OFFSET(Unk_PetItemInfo, m_pet, 0x18);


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

// Evolution point table: the points an (item class, rank) needs for the next rank.
class CExpTable { public: int GetPetEvolution(unsigned short nId, int nGrade); };
void* GetExpTable();   // C3: was GetExpTable

// Recipe table (evolution cost and the preview item's grade).
class Unk_PetRecipe : public CLua
{
public:
};
class Unk_BmPriceMgr* GetLuaClient();   // C3: was GetLuaClient

// Feature flags (slot 0x67 turns the evolution off).
class Unk_PetFlag { public: int FUN_1402c4c90(int nFlag); };
class Unk_PetFlags { public: void* p0; Unk_PetFlag flags; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0

// Client configuration: the pet class that may be evolved by points sits at +0x84c0.
class Unk_PetUIntSlot { public: };
class Unk_PetConfig { public: unsigned char m_pad[0x84c0 /*GMS2 0x8b48*/]; Unk_PetUIntSlot m_petClass; };
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// Locale/build switches (debug buttons).
class Unk_PetLocale;
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};

// The item picked in the inventory dialog.
class Unk_BreakSelected;
Unk_BreakSelected* GetPetManager();
class CPetManager { public: __int64 GetSummonUid(); };

// The inventory dialog (window id 0x4e2d).
class UIInventoryDialog { public: void RefreshItemSlot(__int64 nItemUid); };
template<class T> T* Unk_BreakDialog(int);   // C3: was Unk_PetInventoryDialog* FUN_1405344f0 (calls cast back)

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiobject.h"
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_BreakDialog, T, int)
#endif  // MS2_GMS2

__int64 GetServerTime();                                                // server time

// Message box (same entry points as inventory.cpp).
class CMsgBoxData;
extern template class MS2Ptr<CMsgBoxData>;                              // the message box type is defined in another unit
MS2Ptr<CMsgBoxData> CreateMessageBox(int, CStringW, void*, CStringW);
class CMsgBoxData   // C3: member view for the former free stand-ins
{
public:
    void SetItemUid(__int64);
    void SetButtonLabelIds(int, int, int);
    void SetItemEntry(MS2Ptr<CItem>, const CStringW&, int, int, int, int, int);
};
void FUN_140d73c60(MS2Ptr<CMsgBoxData>);

// Item bag registry (the section's bag ids).
void FUN_140b77500(const CString& strBag);                                      // release a card bag
void CreatePetCardSlotBag(const CString& strBag, const ATL::CAtlArray<unsigned __int64>& ids);
void FUN_140b77e50(const CString& strBag);                                      // release an ingredient bag
void CreatePetConsumeSlotBag(const CString& strBag, const ATL::CAtlArray<TabContentsPetEvolution::IdCount>& items);

// Item icon registry and UI helpers.
void DestroyItemInfoSlot(const CString& strBindID);
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> pItem, int a1, int a2, int a3);
int PlaySystemSound(const CString& strSound, const CString& strArg);     // play a UI sound
void FUN_1412752d0(const CStringW& strMsg, int nType);                  // chat/system notice
void FUN_141275260(int nMsgId, int a1, int a2);

// String helpers.
CStringW GetStringCommonByKey(const CStringW& str);                            // localized string
CStringW GetStringByKey(CStringW str);
CStringW FUN_1409404f0(__int64 n);                                      // number with separators

// Unk_CommandChat: placeholder/commandchat.h (the chat command record).
int FUN_141276f80(struct Unk_CommandChat*);   // C3: was FUN_141276f80
void FUN_140710590(COutPacket& pkt);                                    // send

// The Value setters/getters the Invoke helpers use.
void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);

extern Unk_Inventory g_143ab2a90;
typedef MS2Ptr<CItem> ItemPtr;
typedef TabContentsPetEvolution::IdCount IdCount;

// ---- glue: AS child control binding ----

// @0x140acd480
#ifndef MS2_GMS2
template <> inline MS2Ptr<ASUIComponent>::MS2Ptr(MS2Ptr<ASUIComponent>&& o)
{
    m_p = o.m_p;
    o.m_p = 0;
}
#endif  // !MS2_GMS2

// @0x140acd4b0
#ifndef MS2_GMS2
template <> inline MS2Ptr<ASUIComponent>::MS2Ptr(int)
{
    m_p = 0;
}
#endif  // !MS2_GMS2

// @0x140acd4d0
#ifndef MS2_GMS2
template <> inline MS2Ptr<ASUIComponent>::MS2Ptr(ASUIComponent* p)
{
    m_p = p;
    AddRef();
}
#endif  // !MS2_GMS2

// @0x140acd940
#ifndef MS2_GMS2
template <> inline bool MS2Ptr<ASUIComponent>::operator==(ASUIComponent* p) const
{
    return m_p == p;
}
#endif  // !MS2_GMS2

template <class T> inline MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> sp(new T(v, nMovieId));
    return sp;
}

// @0x140acc910 @0x140acc9c0 @0x140acca70 (Unk_ASCreate for the button, the bag and the component)

// @0x140acce30
template <> MS2Ptr<ASButton> AScript::FUN_140acce30<ASButton>(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_ASCreate<ASButton>(m_nMovieId, v);
    return MS2Ptr<ASButton>(0);
}

// @0x140accef0
template <> MS2Ptr<ASTileList> AScript::FUN_140accef0<ASTileList>(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_ASCreate<ASTileList>(m_nMovieId, v);
    return MS2Ptr<ASTileList>(0);
}

// @0x140accfb0
template <> MS2Ptr<ASUIComponent> AScript::FUN_140accfb0<ASUIComponent>(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_ASCreate<ASUIComponent>(m_nMovieId, v);
    return MS2Ptr<ASUIComponent>(0);
}

// @0x140acd070
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140acd130
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcea0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140acd1f0
inline Scaleform::GFx::Value AScript::FUN_140acd1f0(const char* szMethod, AScript a1)
{
    ASArgList args;
    args.resize(1);
    SetValue(&args[0], a1.FUN_1422bb890());
    return FUN_1422bb8f0(szMethod, args);
}

// ---- PetEvolutionBase ----

// @0x140acd600
inline PetEvolutionBase::PetEvolutionBase()
{
}

// @0x140acd7d0
inline PetEvolutionBase::~PetEvolutionBase()
{
}

// The PetEvolutionPet* dtors (0x140acd810 Card, 0x140acd840 Enchant, 0x140acd890 Ingredient) and ~TabContentsPetEvolution
// (0x140acd8c0) are implicit: an explicit empty body keeps a dead vptr store the exe does not have.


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
// @0x140ace8a0
inline void PetEvolutionBase::SetUI(MS2Ptr<ASUIComponent> ui)
{
    m_ui = ui;
}

// @0x140ace4d0
inline void PetSystemTabContents::vfunc_9(void*)
{
}

// @0x140acd570
inline Unk_CommandChat::Unk_CommandChat() : state(1), kind(0), value(0)
{
}

// @0x140acd770
inline Unk_CommandChat::~Unk_CommandChat()
{
}

// @0x140ac7740
void PetEvolutionBase::vfunc_1()
{
    vfunc_2();
}

// ---- PetEvolutionPetCard ----

// @0x140ac7770
PetEvolutionPetCard::PetEvolutionPetCard(TabContentsPetEvolution* pOwner)
    : m_strBag("PetEvolutionPetCard")
{
    m_pOwner = pOwner;
}

// @0x140ac77e0
void PetEvolutionPetCard::vfunc_2()
{
    FUN_140b77500(m_strBag);
}

// @0x140ac7810
void PetEvolutionPetCard::vfunc_4()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> card = m_ui->FUN_140accfb0<ASUIComponent>("m_petCard");
    if (card == 0)
        return;
    if (MS2Ptr<ASTileList> bag = card->FUN_140accef0<ASTileList>("m_itemBag"))
    {
        ATL::CAtlArray<unsigned __int64> ids;
        m_pOwner->GetPetCards(ids);
        FUN_140b77500(m_strBag);
        CreatePetCardSlotBag(m_strBag, ids);
        bag->SetStringMember("bagId", m_strBag);
        bag->vfunc_24(true);
    }
}

// @0x140ac7a10
void PetEvolutionPetCard::vfunc_5(int nTab)
{
    switch (nTab)
    {
    case 1:
    case 2:
    case 7:
    case 8:
        vfunc_4();
        break;
    }
}

// ---- PetEvolutionPetIngredient ----

// @0x140ac7a60
PetEvolutionPetIngredient::PetEvolutionPetIngredient(TabContentsPetEvolution* pOwner)
    : m_strBag("PetEvolutionPetIngredient")
{
    m_pOwner = pOwner;
}

// @0x140ac7ad0
void PetEvolutionPetIngredient::vfunc_2()
{
    FUN_140b77e50(m_strBag);
}

// @0x140ac7b00
void PetEvolutionPetIngredient::vfunc_4()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ingredient = m_ui->FUN_140accfb0<ASUIComponent>("m_petIngredient");
    if (ingredient == 0)
        return;
    if (MS2Ptr<ASTileList> bag = ingredient->FUN_140accef0<ASTileList>("m_itemBag"))
    {
        ATL::CAtlArray<IdCount> items;
        m_pOwner->GetPool(items);
        FUN_140b77e50(m_strBag);
        CreatePetConsumeSlotBag(m_strBag, items);
        bag->SetStringMember("bagId", m_strBag);
        bag->vfunc_24(true);
    }
}

// @0x140ac7d00
void PetEvolutionPetIngredient::vfunc_5(int nTab)
{
    switch (nTab)
    {
    case 1:
    case 2:
    case 7:
    case 8:
    case 10:
    case 11:
        vfunc_4();
    }
}

// ---- PetEvolutionPetEnchant ----

// @0x140ac7d90
PetEvolutionPetEnchant::PetEvolutionPetEnchant(TabContentsPetEvolution* pOwner)
    : m_strBag("PetEvolutionPetEnchantBag"), m_strTarget("PetEvolutionPetEnchantTarget"), m_strResult("PetEvolutionPetEnchantResult")
{
    m_pOwner = pOwner;
}

// @0x140ac7e30
void PetEvolutionPetEnchant::vfunc_2()
{
    FUN_140b77e50(m_strBag);
    FUN_140b77500(m_strTarget);
    DestroyItemInfoSlot(m_strResult);
}

// @0x140ac7e80
void PetEvolutionPetEnchant::vfunc_3()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    unsigned nPoint = (unsigned)((CItem*)(pet))->GetPetEvolutionPoint();
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    unsigned short nPetClass = ((class CItem*)(class CItem*)(pet))->GetPetLevel();
    bool bDebug = ((class CInputKeyHandler*)(class Unk_PetLocale*)(((class Unk_PetLocale*)FUN_14025e7c0())))->IsDebugMode();
    if (MS2Ptr<ASButton> submit = ench->FUN_140acce30<ASButton>("m_submit"))
    {
        ATL::CAtlArray<IdCount> selected;
        m_pOwner->GetSelected(selected);
        if ((unsigned)nPetClass == *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((class Unk_PetConfig*)GetClientConstants())->m_petClass)->Get() && selected.GetCount() > 0)
            submit->SetEnabled(1);
        else if (nNeed > 0 && nPoint >= nNeed)
            submit->SetEnabled(1);
        else
            submit->SetEnabled(0);
    }
    if (MS2Ptr<ASButton> debug = ench->FUN_140acce30<ASButton>("m_debug"))
        debug->vfunc_4(bDebug);
    if (MS2Ptr<ASButton> debug30 = ench->FUN_140acce30<ASButton>("m_debug30"))
        debug30->vfunc_4(bDebug);
    if (MS2Ptr<ASUIComponent> bar = ench->FUN_140accfb0<ASUIComponent>("m_pointBar"))
    {
        nPoint += m_pOwner->GetSelectedPointTotal();
        if (nPoint > nNeed)
            bar->Invoke("setText", FUN_14028dfa0<unsigned int, unsigned int>(CStringW(L"s_pet_evolution_point"), nPoint, nNeed));
        else
            bar->Invoke("setText", StringFormat(L"{0}/{1}", nPoint, nNeed));
        bar->Invoke("setPercentTween", (int)(std::min<unsigned>)(nPoint, nNeed), (int)nNeed);
    }
}

// @0x140ac8530
void PetEvolutionPetEnchant::vfunc_4()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    if (MS2Ptr<ASTileList> bag = ench->FUN_140accef0<ASTileList>("m_itemBag"))
    {
        ATL::CAtlArray<IdCount> items;
        m_pOwner->GetSelected(items);
        FUN_140b77e50(m_strBag);
        CreatePetConsumeSlotBag(m_strBag, items);
        bag->SetStringMember("bagId", m_strBag);
        bag->vfunc_24(true);
    }
    if (MS2Ptr<ASButton> submit = ench->FUN_140acce30<ASButton>("m_submit"))
        submit->SetEnabled(0);
    ASObj obj(2);
    obj.SetWStringMember(s_meso, FormatStringId<int>(0x986, 0));
    ench->FUN_140acd1f0("selectPetIngredient", AScript(obj));
}

// @0x140ac88d0
void PetEvolutionPetEnchant::vfunc_5(int nTab)
{
    switch (nTab)
    {
    case 1:
    case 2:
    case 10:
        vfunc_4();
        vfunc_3();
        FUN_140ac8a00();
        break;
    case 0xb:
        vfunc_4();
        vfunc_3();
        FUN_140ac9140();
        break;
    case 8:
        vfunc_4();
        vfunc_3();
        OnEvolutionPointUp();
        break;
    case 7:
        vfunc_4();
        vfunc_3();
        OnEvolutionSuccess();
    }
}

#ifndef MS2_HOOK_DLL
// @0x140ac8a00
void PetEvolutionPetEnchant::FUN_140ac8a00()
{
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    unsigned short nPetClass = ((class CItem*)(class CItem*)(pet))->GetPetLevel();
    ATL::CAtlArray<unsigned __int64> ids;
    ids.Add(m_pOwner->GetUidPet());
    FUN_140b77500(m_strBag);
    CreatePetCardSlotBag(m_strTarget, ids);
    ASObj obj(2);
    if (nNeed == 0)
    {
        obj.FUN_1409c0e60("frame", L"notice");
        obj.SetWStringMember("evolutionMsg", GetStringCommonByKey(L"s_pet_evolution_max"));
        obj.SetStringMember("bagId", m_strTarget);
        ench->FUN_140acd1f0("notice", AScript(obj));
    }
    else
    {
        obj.FUN_1409c0dc0("frame", "select");
        obj.SetWStringMember(s_itemName, reinterpret_cast<CItem*>(pet.operator->())->FUN_140528160());
        obj.FUN_1409c48f0(s_itemLevel, nPetClass);
        obj.SetWStringMember(s_meso, FormatStringId<int>(0x986, 0));
        obj.SetMemberUInt("petEvolutionPoint", (unsigned)((CItem*)(pet))->GetPetEvolutionPoint());
        obj.SetStringMember("bagId", m_strTarget);
        obj.SetWStringMember("resultMsg", GetStringCommonByKey(L"s_pet_evolution_notice"));
        obj.SetStringMember("bagId", m_strTarget);
        obj.SetMemberUInt("requirePoint", nNeed);
        if (nNeed <= (unsigned)((CItem*)(pet))->GetPetEvolutionPoint())
        {
            obj.SetBoolMember("isEvolution", true);
            obj.SetWStringMember("evolutionMsg", GetStringByKey(CStringW(L"s_pet_evolution_enable_evolution")));
        }
        FUN_140ac9e20(obj);
        ench->FUN_140acd1f0("selectPetCard", AScript(obj));
    }
    PlaySystemSound("pet_Button_Click", "");
}
#endif

// @0x140ac9140
void PetEvolutionPetEnchant::FUN_140ac9140()
{
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    ATL::CAtlArray<IdCount> selected;
    m_pOwner->GetSelected(selected);
    __int64 nTotal = 0;
    for (unsigned i = 0; i < selected.GetCount(); i++)
    {
        IdCount& sel = selected[i];
        __int64 nUid = sel.first;
        ItemPtr item = g_143ab2a90.FindItemByUid(nUid);
        if (item == 0)
            continue;
        __int64 nCost = 0;
        if (((class CItem*)(class CItem*)(item))->IsPetItem() != 0)
            nCost = ((class Unk_PetRecipe*)GetLuaClient())->CalcPetEvolutionCost(item->GetRarity());
        nTotal += nCost;
    }
    ASObj obj(2);
    obj.SetWStringMember(s_meso, FormatStringId<CStringW>(0x986, FUN_1409404f0(nTotal)));
    ench->FUN_140acd1f0("selectPetIngredient", AScript(obj));
    PlaySystemSound("pet_Button_Click", "");
}

// @0x140ac9520
void PetEvolutionPetEnchant::OnEvolutionSuccess()
{
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    int nState = m_pOwner->GetState();
    CStringW strResult = FUN_14028dfa0<unsigned int>(CStringW(L"s_pet_evolution_success"), reinterpret_cast<const unsigned&>(nState));
    CStringW strMax = GetStringByKey(CStringW(L"s_pet_evolution_max"));
    ASObj obj(2);
    obj.SetWStringMember(s_itemName, reinterpret_cast<CItem*>(pet.operator->())->FUN_140528160());
    obj.SetWStringMember("resultMsg", strResult);
    if (nNeed == 0)
        obj.SetWStringMember("evolutionMsg", strMax);
    obj.SetStringMember("bagId", m_strTarget);
    ench->FUN_140acd1f0("resultEvolution", AScript(obj));
    PlaySystemSound("pet_Evolution_Success02", "");
    UIInventoryDialog* pInven = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInven != 0)
        pInven->RefreshItemSlot(m_pOwner->GetUidPet());
    ItemPtr equipped = reinterpret_cast<PC*>(player)->GetPetItem();
    if (equipped.get() != 0)
    {
        if (pet->GetItemUid() == equipped->GetItemUid())
            reinterpret_cast<PC*>(player)->SetPetItem(ItemPtr(pet));
    }
}

// @0x140ac9a60
void PetEvolutionPetEnchant::OnEvolutionPointUp()
{
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (m_pOwner == NULL)
        return;
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    int nState = m_pOwner->GetState();
    CStringW strPointUp = FUN_14028dfa0<unsigned int>(CStringW(L"s_pet_evolution_pointup_success"), reinterpret_cast<const unsigned&>(nState));
    CStringW strEnable = GetStringByKey(CStringW(L"s_pet_evolution_enable_evolution"));
    ASObj obj(2);
    if (nNeed <= (unsigned)((CItem*)(pet))->GetPetEvolutionPoint())
        obj.SetWStringMember("evolutionMsg", strEnable);
    else
        obj.SetWStringMember("resultMsg", strPointUp);
    ench->FUN_140acd1f0("resultEvolutionPoint", AScript(obj));
    PlaySystemSound("pet_Evolution_Success", "");
}

// @0x140ac9e20
void PetEvolutionPetEnchant::FUN_140ac9e20(ASObj& obj)
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_pOwner->GetUidPet());
    if (pet == 0)
        return;
    Unk_PetItemInfo* info = ((class Unk_PetItemInfo*)((class CItem*)(class CItem*)(pet))->GetStatus());
    if (info == 0)
        return;
    ItemPtr preview(new CItem);
    int nNextRank = pet->GetRarity() + 1;
    unsigned short nGrade = ((class Unk_PetRecipe*)GetLuaClient())->CalcPetEvolutionResultLevel(nNextRank, ((class CItem*)(class CItem*)(pet))->GetLevelLimit());
    if (nGrade == 0)
        return;
    if (preview->FUN_14052b130(pet->GetItemId(), nNextRank, 0) == 0)
        return;
    ((CItem*)(preview))->FUN_140528b00(*((CItem*)(pet))->FUN_140528b40());
    ((class CItem*)(class CItem*)(preview))->CopyTransferFrom(ItemPtr(pet));
    ((CItem*)(preview))->SetPetLevel(nGrade);
    if (((class Unk_PetItemInfo*)((class CItem*)(class CItem*)(preview))->GetStatus()) != 0)
        ((class Unk_PetItemInfo*)((class CItem*)(class CItem*)(preview))->GetStatus())->m_pet->CopyGroup2From /*GMS2 CopyGroupFrom*/(info->m_pet /*GMS2 m_pet, 2*/);
    MS2Ptr<ASUIComponent> ench = m_ui->FUN_140accfb0<ASUIComponent>("m_petEnchant");
    if (ench == 0)
        return;
    MS2Ptr<ASMovieClip> evolutionSlot = ench->FUN_1409b4560("m_evolutionSlot");
    if (evolutionSlot == 0)
        return;
    MS2Ptr<ASMovieClip> slot = evolutionSlot->FUN_1409b4560("m_slot");
    if (slot == 0)
        return;
    DestroyItemInfoSlot(m_strResult);
    CreateItemInfoSlot(m_strResult, ItemPtr(preview), 0, 0, 0x10800);
    obj.SetWStringMember(s_itemName + "2", reinterpret_cast<CItem*>(preview.operator->())->FUN_140528160());
    slot->Invoke("setData", CString(m_strResult));
}

// ---- TabContentsPetEvolution ----

// @0x140aca490
// MS2-FUNCTIONAL: the exe zeroes the first 0x18 bytes (rep stosb) before the base constructor
TabContentsPetEvolution::TabContentsPetEvolution()
    : PetSystemTabContents(), m_nState(0), m_uidPet(0), m_parts(10), m_ui(0)
{
    m_parts.AddTail(new PetEvolutionPetCard(this));
    m_parts.AddTail(new PetEvolutionPetIngredient(this));
    m_parts.AddTail(new PetEvolutionPetEnchant(this));
}

// @0x140aca700
void TabContentsPetEvolution::vfunc_1()
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetEvolutionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_1();
    }
    m_ui = 0;
}

// @0x140aca7e0
void TabContentsPetEvolution::vfunc_4()
{
    m_uidPet = 0;
    m_petCards.RemoveAll();
    m_pool.RemoveAll();
    m_selected.RemoveAll();
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetEvolutionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_2();
    }
}

// @0x140aca8f0
void TabContentsPetEvolution::vfunc_2(int nTab)
{
    if (m_ui == 0)
        return;
    switch (nTab)
    {
    case 1:
    case 2:
        RebuildPetCards();
        RebuildPool();
        ClearSelected();
        break;
    case 7:
    case 8:
        RebuildPetCards();
        RebuildPool();
        ClearSelected();
        break;
    }
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetEvolutionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_5(nTab);
    }
}

// @0x140acaa50
void TabContentsPetEvolution::vfunc_3(MS2Ptr<ASUIComponent> ui)
{
    m_ui = ui;
    RebuildPetCards();
    RebuildPool();
    ClearSelected();
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetEvolutionBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->SetUI(ui);
        p->vfunc_4();
        p->vfunc_3();
    }
}

// @0x140acabf0
int TabContentsPetEvolution::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    if (_stricmp("OnSelectPetCard", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nId = data.PopInt();
            OnPetCardClicked(nId);
        }
        return 1;
    }
    else if (_stricmp("OnSelectPetIngredient", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nId = data.PopInt();
            FUN_140acbe00(nId);
        }
        return 1;
    }
    else if (_stricmp("OnSelectPetEnchant", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nId = data.PopInt();
            FUN_140acc1d0(nId);
        }
        return 1;
    }
    else if (_stricmp("OnPetEnchant", szEvent) == 0)
    {
        OnPetEnchant(0);
        return 1;
    }
    else if (_stricmp("OnPetEnchantDebug", szEvent) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nId = data.PopInt();
            FUN_140acb560(nId);
        }
        return 1;
    }
    return 0;
}

// @0x140acae80
int TabContentsPetEvolution::vfunc_8()
{
    return 4;
}

// @0x140acaea0
unsigned __int64 TabContentsPetEvolution::GetUidPet()
{
    return m_uidPet;
}

// @0x140acaec0
void TabContentsPetEvolution::GetPetCards(ATL::CAtlArray<unsigned __int64>& out)
{
    out.Copy(m_petCards);
}

// @0x140acaef0
void TabContentsPetEvolution::GetPool(ATL::CAtlArray<IdCount>& out)
{
    out.Copy(m_pool);
}

// @0x140acaf20
void TabContentsPetEvolution::GetSelected(ATL::CAtlArray<IdCount>& out)
{
    out.Copy(m_selected);
}

// @0x140acaf50
// MS2-FUNCTIONAL: frame layout of the message box and packet branches differs
void TabContentsPetEvolution::OnPetEnchant(int bUsePoint)
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    Unk_PetPlayer* player = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (player == 0)
        return;
    if (reinterpret_cast<CContentShutdown&>(((class Unk_PetFlags*)FUN_14025e7b0())->flags).Get((CContentShutdown::Content)(0x67 /*GMS2 0x6a*/)) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
    }
    else
    {
        unsigned nPoint = (unsigned)((CItem*)(pet))->GetPetEvolutionPoint();
        unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
        SetState(0);
        if (nPoint >= nNeed)
        {
            COutPacket pkt(static_cast<int>(SendOp::RequestPet), 0);
            pkt.Encode1(0x11);
            pkt.Encode8(m_uidPet);
            FUN_140710590(pkt);
        }
        else
        {
            if (m_selected.IsEmpty())
                return;
            if (bUsePoint == 0)
            {
                if (reinterpret_cast<CItemTransfer*>(((class CItem*)(class CItem*)(pet))->GetTransfer())->HasBindingRule() != 0 && reinterpret_cast<CItemTransfer*>(((class CItem*)(class CItem*)(pet))->GetTransfer())->HasBinding() == 0)
                {
                    CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_transfer_bind_pet_evolution", player->vfunc_77());
                    MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x11, strMsg, 0, s_evolutionBindPet);
                    if (box.get() != 0)
                    {
                        ((class CMsgBoxData*)(class CMsgBoxData*)(box.operator->()))->SetItemUid(pet->GetItemUid());
                        box.operator->()->SetItemEntry(ItemPtr(pet), pet->FUN_140527b10(), 1, 0, -1, -1, 1);
                        ((class CMsgBoxData*)(class CMsgBoxData*)(box.operator->()))->SetButtonLabelIds(0x477, 0x478, 0);
                        FUN_140d73c60(box);
                        return;
                    }
                }
            }
            COutPacket pkt(static_cast<int>(SendOp::RequestPet), 0);
            pkt.Encode1(0x12);
            pkt.Encode8(m_uidPet);
            pkt.Encode2((short)m_selected.GetCount());
            for (size_t i = 0; i < m_selected.GetCount(); i++)
            {
                IdCount& sel = m_selected[i];
                pkt.Encode8(sel.first);
            }
            FUN_140710590(pkt);
            SetState(GetSelectedPointTotal());
        }
    }
}

// @0x140acb560
void TabContentsPetEvolution::FUN_140acb560(unsigned nPoint)
{
    ItemPtr pet = g_143ab2a90.FindItemByUid(GetUidPet());
    if (pet == 0)
        return;
    unsigned nHave = (unsigned)((CItem*)(pet))->GetPetEvolutionPoint();
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    if (nHave >= nNeed)
        return;
    SetState(nPoint);
    Unk_CommandChat cmd;
    cmd.kind = 0;
    cmd.message = StringFormat(L"/petevolutionpoint {0} {1}", m_uidPet, nPoint);
    FUN_141276f80(&cmd);
}

// @0x140acb6f0
int TabContentsPetEvolution::GetSelectedPointTotal()
{
    int nTotal = 0;
    for (unsigned i = 0; i < m_selected.GetCount(); i++)
    {
        IdCount& sel = m_selected[i];
        unsigned __int64 uid = sel.first;
        ItemPtr item = g_143ab2a90.FindItemByUid(uid);
        if (item == 0)
            continue;
        int nAdd = (unsigned)((CItem*)(item))->GetPetEvolutionPoint() > 0 ? (unsigned)((CItem*)(item))->GetPetEvolutionPoint() : 1;
        nTotal += nAdd;
    }
    return nTotal;
}

// @0x140acb810
void TabContentsPetEvolution::SetState(int nState)
{
    m_nState = nState;
}

// @0x140acb830
int TabContentsPetEvolution::GetState()
{
    return m_nState;
}

// @0x140acb850
void TabContentsPetEvolution::RebuildPetCards()
{
    m_petCards.RemoveAll();
    m_pool.RemoveAll();
    m_selected.RemoveAll();
    ATL::CAtlArray<unsigned __int64> ids;
    g_143ab2a90.GetItemUidsInCategory(9, ids);
    for (unsigned i = 0; i < ids.GetCount(); i++)
    {
        ItemPtr item = g_143ab2a90.FindItemByUid(ids[i]);
        if (item == 0)
            continue;
#ifndef MS2_GMS2
        MS2Ptr<CPetData> row = TSingleton<CPetDataTable>::GetInstance()->Find((unsigned)((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->GetPetId());
#else   // MS2_GMS2
        CPetDataTable* pTable = TSingleton<CPetDataTable>::GetInstance();
        MS2Ptr<CPetData> row = pTable->Find((unsigned)((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->GetPetId());
#endif  // !MS2_GMS2
        if (row == 0)
            continue;
        if (row->m_nType == 0)
            continue;
        if (((class CItem*)(class CItem*)(item))->GetPetLevel() != *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((class Unk_PetConfig*)GetClientConstants())->m_petClass)->Get())
            continue;
        m_petCards.Add(item->GetItemUid());
    }
}

// @0x140acba80
void TabContentsPetEvolution::RebuildPool()
{
    m_pool.RemoveAll();
    m_selected.RemoveAll();
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    if (nNeed == 0)
        return;
    ATL::CAtlArray<unsigned __int64> ids;
    g_143ab2a90.GetItemUidsInCategory(9, ids);
    for (unsigned i = 0; i < ids.GetCount(); i++)
    {
        __int64 id = ids[i];
        ItemPtr item = g_143ab2a90.FindItemByUid(id);
        if (item == 0)
            continue;
#ifndef MS2_GMS2
        if (reinterpret_cast<CPetManager*>(GetPetManager())->GetSummonUid() == id)
            continue;
        if (m_uidPet == id)
            continue;
        if (((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->GetPetId() != ((class CItemData*)(class Unk_ItemEquipData*)(pet->GetData()))->GetPetId())
            continue;
        if (item->GetRarity() != pet->GetRarity())
            continue;
        m_pool.Add(MakeIdCount(id));
#else   // MS2_GMS2
        if (reinterpret_cast<CPetManager*>(GetPetManager())->GetSummonUid() != id && m_uidPet != id &&
            ((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->GetPetId() == ((class CItemData*)(class Unk_ItemEquipData*)(pet->GetData()))->GetPetId() &&
            item->GetRarity() == pet->GetRarity())
        {
            m_pool.Add(MakeIdCount(id));
        }
#endif  // !MS2_GMS2
    }
}

// @0x140acbd40
void TabContentsPetEvolution::ClearSelected()
{
    m_selected.RemoveAll();
}

// @0x140acbd70
void TabContentsPetEvolution::OnPetCardClicked(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_petCards.GetCount())
        return;
    m_uidPet = m_petCards[nIndex];
    RebuildPool();
    ClearSelected();
    vfunc_2(10);
}

// @0x140acbe00
void TabContentsPetEvolution::FUN_140acbe00(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_pool.GetCount())
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    IdCount& entry = m_pool[nIndex];
    unsigned __int64 id = entry.first;
    ItemPtr item = g_143ab2a90.FindItemByUid(id);
    if (item == 0)
        return;
    __int64 nPrice = ((class CItem*)(class CItem*)(item))->GetUnlockTime();
    unsigned short nPetClass = ((class CItem*)(class CItem*)(pet))->GetPetLevel();
    unsigned nPoint = (unsigned)((CItem*)(pet))->GetPetEvolutionPoint();
    unsigned nNeed = reinterpret_cast<CExpTable*>(GetExpTable())->GetPetEvolution(((class CItem*)(class CItem*)(pet))->GetLevelLimit(), pet->GetRarity());
    unsigned nTotal = nPoint + GetSelectedPointTotal();
    if (((class CItem*)(class CItem*)(item))->FUN_140528c60() != 0)
    {
        FUN_1412752d0(L"s_err_cannot_evolution_petitem_hasitem", 1);
    }
    else if (((class CItem*)(class CItem*)(item))->GetLockState() == 0 && nPrice > GetServerTime())
    {
        FUN_1412752d0(L"s_itemlock_invalid_petevolution", 1);
    }
    else if (((class CItem*)(class CItem*)(item))->GetLockState() == 1)
    {
        FUN_1412752d0(L"s_itemlock_invalid_petevolution", 1);
    }
    else if (nTotal >= nNeed)
    {
        FUN_1412752d0(L"s_err_cannot_evolution_consume", 1);
    }
    else if (nPetClass == *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((class Unk_PetConfig*)GetClientConstants())->m_petClass)->Get())
    {
        const unsigned nMax = 0xc;
        if (m_selected.GetCount() >= nMax)
            return;
        if (MovePoolToSelected(id) != 0)
            vfunc_2(0xb);
    }
    else
    {
        FUN_1412752d0(L"s_pet_not_evolution", 1);
    }
}

// @0x140acc1d0
void TabContentsPetEvolution::FUN_140acc1d0(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_selected.GetCount())
        return;
    ItemPtr pet = g_143ab2a90.FindItemByUid(m_uidPet);
    if (pet == 0)
        return;
    MoveSelectedToPool(nIndex);
    vfunc_2(0xb);
}

// @0x140acc280
int TabContentsPetEvolution::FUN_140acc280(ATL::CAtlArray<IdCount>& arr, unsigned __int64 id)
{
    for (size_t i = 0; i < arr.GetCount(); i++)
    {
        IdCount& e = arr[i];
        if (id == e.first)
            return (int)i;
    }
    return -1;
}

// @0x140acc300
unsigned __int64 TabContentsPetEvolution::FUN_140acc300(ATL::CAtlArray<IdCount>& arr, int nIndex)
{
    if (nIndex < 0)
        return 0;
    for (size_t i = 0; i < arr.GetCount(); i++)
    {
        if (i == (size_t)nIndex)
        {
            IdCount& e = arr[i];
            return e.first;
        }
    }
    return 0;
}

// @0x140acc380
int TabContentsPetEvolution::MoveSelectedToPool(int nIndex)
{
    const unsigned __int64 id = FUN_140acc300(m_selected, nIndex);
    ItemPtr item = g_143ab2a90.FindItemByUid(id);
    if (item.get() != 0)
    {
        m_selected.RemoveAt(nIndex, 1);
        int nPos = FUN_140acc280(m_pool, id);
        if (nPos > -1)
        {
            IdCount& entry = m_pool[nPos];
            entry.second++;
        }
        else
        {
            int nOne = 1;
            m_pool.Add(IdCount(id, nOne));
        }
        return 1;
    }
    return 0;
}

// @0x140acc4e0
int TabContentsPetEvolution::MovePoolToSelected(unsigned __int64 id)
{
    int nPos = FUN_140acc280(m_pool, id);
    if (nPos < 0)
        return 0;
    unsigned nAvail = GetAvailableCount(id);
    if (nAvail < 1)
        return 0;
    IdCount& entry = m_pool[nPos];
    int& nCount = entry.second;
#ifndef MS2_GMS2
    nCount--;
    if (nCount == 0)
        m_pool.RemoveAt(nPos, 1);
#else   // MS2_GMS2
    nCount += -1;
    if (nCount == 0)
        m_pool.RemoveAt(nPos, 1);
#endif  // !MS2_GMS2
    ItemPtr item = g_143ab2a90.FindItemByUid(id);
    if (item.get() != 0)
    {
        m_selected.Add(MakeIdCount(id));
        return 1;
    }
    return 0;
}

// @0x140acc650
int TabContentsPetEvolution::GetAvailableCount(unsigned __int64 id)
{
    ItemPtr item = g_143ab2a90.FindItemByUid(id);
    if (item == 0)
        return 0;
    unsigned nHave = g_143ab2a90.FUN_140a5f060(item->GetItemUid());
    if (nHave == 0)
        return 0;
    int nUsed = 0;
    for (unsigned i = 0; i < m_selected.GetCount(); i++)
    {
        IdCount& e = m_selected[i];
        if (e.first == id)
            nUsed += e.second;
    }
    if (nHave > (unsigned)nUsed)
        return nHave - nUsed;
    return 0;
}

// @0x140acc7d0
TabContentsPetEvolution::IdCount TabContentsPetEvolution::MakeIdCount(unsigned __int64 id)
{
    int nOne = 1;
    return IdCount(id, nOne);
}

// The UCRT's `static __inline memcpy_s` of this TU (0x140acec10, no caller left in the exe; kept alive by the pointer below).
// MS2-PIN: memcpy_s 0x140acec10
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnPetEvolutionMemcpyS)(void*, size_t, const void*, size_t) = &memcpy_s;

MS2_REPLACE_METHOD(0x140AC7740, PetEvolutionBase, vfunc_1, 30, 0x7BC078D9);
MS2_REPLACE_METHOD(0x140AC77E0, PetEvolutionPetCard, vfunc_2, 31, 0xFB341541);
MS2_REPLACE_METHOD(0x140AC7AD0, PetEvolutionPetIngredient, vfunc_2, 31, 0xB45999E8);
MS2_REPLACE_METHOD(0x140AC7D00, PetEvolutionPetIngredient, vfunc_5, 83, 0xA5579BB4);
MS2_REPLACE_METHOD(0x140AC7E30, PetEvolutionPetEnchant, vfunc_2, 65, 0x0DD59B63);
MS2_REPLACE_METHOD(0x140ACAE80, TabContentsPetEvolution, vfunc_8, 11, 0x85F76FBF);
MS2_REPLACE_METHOD(0x140ACAEA0, TabContentsPetEvolution, GetUidPet, 15, 0xCBEE5D21);
MS2_REPLACE_METHOD(0x140ACAEC0, TabContentsPetEvolution, GetPetCards, 41, 0x10E7944F);
MS2_REPLACE_METHOD(0x140ACAEF0, TabContentsPetEvolution, GetPool, 41, 0xD06597EE);
MS2_REPLACE_METHOD(0x140ACAF20, TabContentsPetEvolution, GetSelected, 41, 0x8918D4BE);
MS2_REPLACE_METHOD(0x140ACB810, TabContentsPetEvolution, SetState, 22, 0x068001AB);
MS2_REPLACE_METHOD(0x140ACB830, TabContentsPetEvolution, GetState, 14, 0x72E52537);
MS2_REPLACE_METHOD(0x140ACBD40, TabContentsPetEvolution, ClearSelected, 31, 0x6D578E79);
MS2_REPLACE_METHOD(0x140ACC7D0, TabContentsPetEvolution, MakeIdCount, 57, 0xDB3DD032);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9ff40-0x142ca0030 .text$yd
