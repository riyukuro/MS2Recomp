// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The item option remake window ("ItemRemakeOptionDialog", packet 0x75)
// and the UIItemModifyDialogBase destructor / vfunc_86 (the base class is declared in uiitemenchantdialog.h).
// MS2-UNIT: unit_14129cfa0
// MS2-RANGE: 0x1400ece40-0x1400ed130 .text$di
// MS2-RANGE: 0x14129cfa0-0x1412a4590 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSortTypeNames2@@YAXXZ 0x1400ece40 ; probe
// MS2-PIN: ??__Es_itemChoice@@YAXXZ 0x1400ecf00 ; probe
// MS2-PIN: ??__Es_progress@@YAXXZ 0x1400ecf30 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400ecfe0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400ed010 ; probe
// MS2-PIN: ??__Es_successEffect@@YAXXZ 0x1400ed040 ; probe
// MS2-PIN: ??__Es_strSortTypeNames@@YAXXZ 0x1400ed070 ; probe
// MS2-PIN: ??$?0VUIItemRemakeOptionDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIItemRemakeOptionDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x1412a37e0 ; unique
// MS2-PIN: ??$?8PEAVUIItemRemakeOptionDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x1412a3a10 ; prop
// MS2-PIN: ??$?8PEAVUIItemRemakeOptionDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1412a3a80 ; prop
// MS2-PIN: ??$?8PEAVUIItemRemakeOptionDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1412a3af0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1412a3d30 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412a40d0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412a4130 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412a4190 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412a41f0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1412a4220 ; unique
// MS2-PIN: ??$Call@VUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412a4290 ; prop
// MS2-PIN: ??$Call@VUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1412a42d0 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412a4350 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412a43b0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemRemakeOptionDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412a4410 ; unique
// MS2-PINS-END tplpin
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders") or in src/ms2/placeholder/; their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"

#include "ms2/client/ms2/uiitemremakeoptiondialog.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/citemremakeoptionpacket.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/client/ms2/uimessageboxdata.h"

#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/worldservice.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/itemremakeoption.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/client/ms2/iteminfoslot.h"
#include "ms2/gfxui/notifyhandler.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uipetsystemdialog.h"
class Unk_RemakeCost;
bool GetItemRemakeCost(int nItemType, int nRemakeCount, int nRarity, unsigned short nLevelLimit, Unk_RemakeCost* pCost);
#endif  // MS2_GMS2

// return types of the getters this unit calls
class Unk_InventoryListener;

// ---- the unit's header statics ----
static UICommon::CMyPCKeyInputController s_keyInput;
static CString s_itemChoice("Enchant_ItemChoice");
static CString s_progress("Enchant_Progress");
static CString s_successEffect("Enchant_SuccessEffect");
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- unit-local placeholders (unrecovered singletons / helpers) ----
using ATL::CAtlArray;

// The inventory (global 0x143ab2a90).
class Unk_Inventory
{
public:
    MS2Ptr<CItem> FindItemByUid(__int64 uid);
    int GetItemCountByTag(int itemId, int a);
    void ReplaceItem(CItem* item);
    int FUN_140a5f7b0(int itemId, int a);

#ifdef MS2_GMS2
    int FUN_140a5f180(int itemId, int nRarity);
#endif  // MS2_GMS2
    void GetItemsInCategory(int tab, CAtlArray<MS2Ptr<CItem> >& out);
};
extern Unk_Inventory g_143ab2a90;
extern int DAT_143ab2914;

// Backup (equipped) item record.
class CEquipItem : public CPtred { public: class MS2Ptr<class CItem> GetItem(void); void FUN_1411dd280(void); void SetItem(class CItem *); };
class PC { public: struct Unk_PCEquipSet* GetEquipment(); };   // C3: the real member (0x1416561a0, pc.cpp, the equip holder)

class Unk_CinWorld
{
public:
    MyPC* GetLocalPlayer();
};

// AS script views.
class Unk_EnScript : public AScript
{
public:
    void FUN_1422bac00(const char* name, CString& out);
};
class Unk_EnSlotArgs { public: void* m_0; unsigned char m_8[1]; };
class Unk_EnSlot
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24();
    virtual MS2Ptr<CItem> vfunc_25();
    void FUN_141416740(int nHave, int nCount);
};
class ItemInfoSlot* FindItemInfoSlot(const CString& name);   // itemsocketsystempagesbase defines it
void DestroyItemInfoSlot(const CString& key);
void CreateItemInfoSlot(const CString& key, MS2Ptr<CItem> item, int a, int b, int c);
void FUN_141414e50(const CString& name);
void FUN_141414d60(const CString& name, const CAtlArray<unsigned __int64>& uids);

// Strings / messages.
CStringW GetStringCommonByKey(const CStringW& key);
CStringW GetStringByKey(CStringW key);
unsigned __int64 FUN_140718350(const CString& s);
void ShowSystemNotice(const CStringW& text, int a, int b);
int PlaySystemSound(const CString& a, const CString& b);
void FUN_14151f460(int v);
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
Delegate<bool(int, const CMsgBoxData&)> FUN_140b240b0();
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW text, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW text);
void FUN_1412761e0(MS2Ptr<AScript> pScript, int bShow);
class Unk_PetDialog : public UIDialog { public: };
class UIPetSystemDialog;
#ifndef MS2_GMS2
template <class T> T* Unk_PetGetDialog(int nId);   // C3: was FUN_140b99ba0 (<UIPetSystemDialog>)
#else   // MS2_GMS2
template <class T> __forceinline T* Unk_PetGetDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0) {
        MS2Ptr<UIObject> obj = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (obj.get())
            return dynamic_cast<T*>(obj.operator->());
    }
    return 0;
}
#endif  // !MS2_GMS2
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// The item event hub as the game's GetItemEventDispatcher singleton accessor sees it (the same object as UIItemEventDispatcher).
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* listener);      // register (once)
    void FUN_1419caeb0(UIItemEventListener* listener);      // unregister
    void* m_vfptr;
    ATL::CAtlArray<UIItemEventListener*> m_listeners;       // +0x08
};
Unk_InventoryListener* GetItemEventDispatcher();

#ifndef MS2_GMS2
// The remake stat of an item (the 0x20 byte record the stat text is built from).
class Unk_RemakeStat
{
public:
    Unk_RemakeStat(unsigned mode, MS2Ptr<CItem> item, bool bFinal);   // 0x140617de0
    ~Unk_RemakeStat();                                                // 0x14061ac50
    bool FUN_140619290(int index, int& nOption, int& nValue);   // fills a Unk_RemakeLockOpt's two fields
    unsigned m_mode;
    int m_pad4;
    MS2Ptr<CItem> m_item;
    __int64 m_18;
};
MS2_CHECK_SIZE(Unk_RemakeStat, 0x20);
#endif  // !MS2_GMS2
int GetLockItemId(MS2Ptr<CItem> item);
unsigned GetLockItemLevel(MS2Ptr<CItem> item);
CStringW FUN_140619760(int a, unsigned b);
CStringW FormatOptionText(const CStringW& key, Unk_RemakeStat& stat, unsigned* pCount);
bool CanLockOptions(MS2Ptr<CItem> item);
int FUN_140616b60(MS2Ptr<CItemData> data, unsigned* pDiscount, unsigned rate);
int GetDiscountedIngredientCount(int a, unsigned b);
CString FUN_140719530(unsigned __int64 uid);
void FUN_1409e4950(MS2Ptr<CItem> item, CStringW& out, bool* pFlag);
#ifndef MS2_GMS2
void FUN_140f73320(CMsgBoxData* box, bool b);
#else   // MS2_GMS2
CStringW FUN_140719730(bool b);   // a bool as text
#endif  // !MS2_GMS2
enum SAType;   // C3: the special ability type (commonfiles/additionalactionadditional.h)
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)
//
//
//
//
//
//
//
void FUN_1412752d0(const CStringW& key, int a);
void FUN_1412751b0(const CStringW& text, int a);
void ShowMessageBox(CStringW text, int a, void* pListener, CStringW c);
enum Unk_RemakeError : int {};
CStringW GetIngredientCountText(unsigned a, unsigned b);
CStringW FUN_1409404f0(__int64 v);
int GetItemRank(int);   // C3: was GetItemRank
extern __int64 DAT_143ab2898;
MS2Ptr<CItem> FUN_1419be700(unsigned __int64 uid);
MS2Ptr<CMsgBoxData> CreateMessageBox(int type, CStringW text, void* pListener, CStringW b);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
#ifndef MS2_GMS2
#define NOTICE(expr) { CStringW noticeText_ = (expr); MS2Ptr<CMsgBoxData> noticeBox_ = ShowMessageBoxWithCallback(CStringW(noticeText_), 0, FUN_140b240b0()); }
#else   // MS2_GMS2
// The global client drops the returned box at once.
#define NOTICE(expr) { CStringW noticeText_ = (expr); ShowMessageBoxWithCallback(CStringW(noticeText_), 0, FUN_140b240b0()); }
#endif  // !MS2_GMS2

// CItem members the header declares with another signature.

#include "ms2/placeholder/gfxvalue.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422ce240
extern template class MS2Ptr<CItem>;
extern template class MS2Ptr<CItemData>;
extern template class MS2Ptr<CMsgBoxData>;
extern template class MS2Ptr<ASMovieClip>;
extern template class MS2Ptr<CEquipItem>;

// @0x14129cfa0
UIItemRemakeOptionDialog::UIItemRemakeOptionDialog()
    : m_cur(0), m_new(0), m_state(0), m_remakeMode(2), m_optionCount(0)
{
    m_7c = 1;
    m_80 = 1;
    m_164 = 1;
    m_mode = 2;
}

// @0x14129d100
UIItemRemakeOptionDialog::~UIItemRemakeOptionDialog()
{
    m_enchantAni = 0;
    ResetSelection();
    ReleaseSlotKeys();
}

// @0x14129d220
CString UIItemRemakeOptionDialog::GetTypeName()
{
    return CString("ItemRemakeOptionDialog");
}

// @0x14129d270
CString UIItemRemakeOptionDialog::vfunc_7()
{
    return CString("ItemEnchantDialog");
}

// @0x14129d2c0
void UIItemRemakeOptionDialog::OnLoadComplete()
{
    UIItemModifyDialogBase::OnLoadComplete();
    SetState(0 /*GMS2 1*/);
    FUN_14129dd50();
    reinterpret_cast<Unk_ItemEventSystem*>(GetItemEventDispatcher())->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyGameEventChanged"),
        Delegate<void(NotifyObject*)>(this, &UIItemRemakeOptionDialog::OnGameEventChanged));
    Unk_PetDialog* pane = reinterpret_cast<Unk_PetDialog*>(Unk_PetGetDialog<UIPetSystemDialog>(0x4f38));
    if (pane != 0) {
        if (pane->FUN_141924630() != 0)
            pane->vfunc_67();
    }
#ifndef MS2_GMS2
    FUN_1412761e0(MS2Ptr<AScript>(m_30), 0);
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.WriteUInt8(6);
    pkt.WriteUInt8(1);
    FUN_140710590(pkt);
#endif  // !MS2_GMS2
}

// @0x14129d4d0
int UIItemRemakeOptionDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIItemModifyDialogBase::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp(szMethod, "onSelectItem") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
#ifndef MS2_GMS2
            CString strUid = data.FUN_1422b8d30();
            unsigned __int64 uid = FUN_140718350(strUid);
            unsigned int bSelected = data.PopBool();
            SendChangeAttributesMode4(uid);
#else   // MS2_GMS2
            OnSelectItem(&data);
#endif  // !MS2_GMS2
        }
        return 1;
    } else if (_stricmp("onClickRemake", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickRemake(&data);
        return 1;
    } else if (_stricmp("onEndRemakeAni", szMethod) == 0) {
        OnEndRemakeAni();
        return 1;
    } else if (_stricmp("onClickApply", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickApply(&data);
        return 1;
    } else if (_stricmp("onClickForceRemake", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickForceRemake(&data);
#ifndef MS2_GMS2
    } else if (_stricmp("onClickCompareEnchant", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickCompareEnchant(&data);
#endif  // !MS2_GMS2
    } else if (_stricmp("GetEnableLockOption", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            GetEnableLockOption(&data);
    }
    return 0;
}

// @0x14129d870
void UIItemRemakeOptionDialog::vfunc_67()
{
    UIItemModifyDialogBase::vfunc_67();
    FUN_14151f460(1);
    FUN_141414e50(GetTypeName());
    ReleaseSlotKeys();
    m_remakeMode = 2;
    m_enchantAni = 0;
    SetState(0);
    m_debugBtnFillIngredient = 0;
    m_debugBtnFillIngredientUnit = 0;
    m_optionCount = 0;
    m_cur = 0;
    m_new = 0;
    reinterpret_cast<Unk_ItemEventSystem*>(GetItemEventDispatcher())->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyGameEventChanged"),
        Delegate<void(NotifyObject*)>(this, &UIItemRemakeOptionDialog::OnGameEventChanged));
}

// @0x14129daa0
void UIItemRemakeOptionDialog::vfunc_79(void* pPacket)
{
    if (static_cast<CInPacket*>(pPacket)->GetOpcode() != 200)
        return;
    if (m_enchantAni == 0)
        return;
    FUN_1412761e0(MS2Ptr<AScript>(m_30), 1);
    int kind = static_cast<CInPacket*>(pPacket)->ReadUInt8();
#ifndef MS2_GMS2
    if (kind == 6)
        FUN_1412a2c50(static_cast<CInPacket*>(pPacket));
    else if (kind == 4)
        FUN_14129f940(static_cast<CInPacket*>(pPacket));
    else if (kind == 1)
#else   // MS2_GMS2
    if (kind == 1)
#endif  // !MS2_GMS2
        FUN_1412a30f0(static_cast<CInPacket*>(pPacket));
    else if (kind == 2)
        FUN_1412a3330(static_cast<CInPacket*>(pPacket));
    else if (kind == 8 /*GMS2 6*/)
        FUN_1412a3460(static_cast<CInPacket*>(pPacket));
    else if (kind == 5 /*GMS2 4*/)
        OnRemakeError(static_cast<CInPacket*>(pPacket));
}

// @0x14129dbe0
int UIItemRemakeOptionDialog::vfunc_13()
{
    if (m_enchantAni == 0)
        return 0;
    if ((((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x493e2, 0, 0) || ((class CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed()) && GetState() == 3 /*GMS2 2*/)
        return 1;
    return 0;
}

// @0x14129dc60
void UIItemRemakeOptionDialog::OnGameEventChanged(NotifyObject* pNotify)
{
    if (m_enchantAni == 0)
        return;
    if (GetState() != 2 /*GMS2 1*/ || m_cur == 0)
        return;
    NotifyGameEventChanged* changed = dynamic_cast<NotifyGameEventChanged*>(pNotify);
    if (changed != 0 && operator==(changed->m_eventName, "SaleRemake"))
#ifndef MS2_GMS2
        FUN_1412a1600(MS2Ptr<CItem>(m_cur));
#else   // MS2_GMS2
        UpdateIngredientCounts(MS2Ptr<CItem>(m_cur));
#endif  // !MS2_GMS2
}

// @0x14129dd50
void UIItemRemakeOptionDialog::FUN_14129dd50()
{
    if (m_enchantAni == 0)
        return;
    CAtlArray<unsigned __int64> uids;
    CAtlArray<MS2Ptr<CItem> > items;
    g_143ab2a90.GetItemsInCategory(0, items);
    for (size_t i = 0; i < items.GetCount(); ++i) {
        MS2Ptr<CItem> item = items[i];
        if (item == 0)
            continue;
        if (item.get()->CanRemakeOption(m_remakeMode) != 0) {
            unsigned __int64 uid = items.GetAt(i)->GetItemUid();
            uids.Add(uid);
        }
    }
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0) {
        ATL::CAtlList<MS2Ptr<CEquipItem> > equips(10);
        reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->CollectShownItemsInLayer(equips, 0);
        for (POSITION pos = equips.GetHeadPosition(); pos != 0; equips.GetNext(pos)) {
            MS2Ptr<CEquipItem> equip = equips.GetAt(pos);
            if (!equip)
                continue;
            MS2Ptr<CItem> item = equip->GetItem();
            if (!item)
                continue;
            if (item.get()->CanRemakeOption(m_remakeMode) != 0) {
                unsigned __int64 uid = item->GetItemUid();
                uids.Add(uid);
            }
        }
    }
    const CString& strName = GetTypeName();
    FUN_141414e50(strName);
    FUN_141414d60(strName, uids);
    if (MS2Ptr<ASTileList> bag = m_enchantAni->FUN_140accef0<ASTileList>("m_itemBag"))
        bag->SetStringMember("bagId", GetTypeName());
}


// @0x14129e190
void UIItemRemakeOptionDialog::OnClickForceRemake(ASData* pData)
{
    if (DAT_143ab2914 < 0x32)
        return;
    unsigned __int64 uid = FUN_140718350(pData->FUN_1422b8d30());
    int option = pData->PopInt();
    if (uid == 0)
        return;
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0 || item->GetData() == 0) {
        CStringW str = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(str, 1, 1);
        return;
    }
    CCItemRemakeOptionPacket::RemakeOptionDebug dbg;
    dbg.m_18 = uid;
    dbg.m_kind = 1;
    dbg.m_value = 300;
    SetState(3 /*GMS2 2*/);
#ifndef MS2_GMS2
    Unk_RemakeLockOpt lockOpt;
#else   // MS2_GMS2
    std::pair<eItemOptionGroup, int> lockOpt;
#endif  // !MS2_GMS2
    if (option >= 0) {
        if (m_optionCount <= 1) {
            NOTICE(GetStringByKey(L"s_itemremake_notice_disable_lock_item_option_error_count"));
            return;
        }
        Unk_RemakeStat stat(m_remakeMode, MS2Ptr<CItem>(item), false);
#ifndef MS2_GMS2
        if (stat.FUN_140619290(option, lockOpt.m_nIndex, lockOpt.m_nValue))
            dbg.m_options.push_back(lockOpt);
#else   // MS2_GMS2
        if (stat.FUN_140619290(option, (int&)lockOpt.first, lockOpt.second)) {
            dbg.m_spOptions = Unk_SocketNew(0);
            dbg.m_spOptions->push_back(lockOpt);
        }
#endif  // !MS2_GMS2
    }
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(7 /*GMS2 5*/);
    dbg.vfunc_1(pkt);
    FUN_140710590(pkt);
}

#ifndef MS2_GMS2
// @0x14129e530
void UIItemRemakeOptionDialog::OnClickCompareEnchant(ASData* pData)
{
    if (DAT_143ab2914 < 0x32)
        return;
    unsigned __int64 uid = FUN_140718350(pData->FUN_1422b8d30());
    int option = pData->PopInt();
    CString valueText = pData->FUN_1422b8d30();
    valueText.Replace(",", "");
    int value = ParseUInt(valueText);
    if (uid == 0)
        return;
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0 || item->GetData() == 0) {
        CStringW str = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(str, 1, 1);
        return;
    }
    CCItemRemakeOptionPacket::RemakeOptionDebug dbg;
    dbg.m_18 = uid;
    dbg.m_kind = 2;
    if (value == 0)
        dbg.m_value = 100000;
    else
        dbg.m_value = value;
    SetState(3);
    Unk_RemakeLockOpt lockOpt;
    if (option >= 0) {
        if (m_optionCount <= 1) {
            NOTICE(GetStringByKey(L"s_itemremake_notice_disable_lock_item_option_error_count"));
            return;
        }
        Unk_RemakeStat stat(m_remakeMode, MS2Ptr<CItem>(item), false);
        if (stat.FUN_140619290(option, lockOpt.m_nIndex, lockOpt.m_nValue))
            dbg.m_options.push_back(lockOpt);
    }
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(7);
    dbg.vfunc_1(pkt);
    FUN_140710590(pkt);
}
#endif  // !MS2_GMS2

// @0x14129e950
void UIItemRemakeOptionDialog::OnClickRemake(ASData* pData)
{
    unsigned __int64 uid = FUN_140718350(pData->FUN_1422b8d30());
    int option = pData->PopInt();
    if (option < 0) {
        StartRemake(uid, option, true);
        return;
    }
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0 || item->GetData() == 0) {
        CStringW str = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(str, 1, 1);
        return;
    }
    if (!CanPayRemakePrice(MS2Ptr<CItem>(item)))
        return;
    int lockId = GetLockItemId(MS2Ptr<CItem>(item));
    if (lockId == 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_itemremake_error_server_impossible"), 1, 1);
        return;
    }
    unsigned lockLevel = GetLockItemLevel(MS2Ptr<CItem>(item));
    CStringW lockText = FUN_140619760(lockId, lockLevel);
    CStringW ask = FUN_14028dfa0<CStringW>(L"s_itemremake_ask_lock_item_option", lockText);
#ifndef MS2_GMS2
    MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(
        Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemRemakeOptionDialog::OnLockOptionConfirm), CStringW(ask));
    if (box.get() != 0) {
#else   // MS2_GMS2
    if (MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(
            Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemRemakeOptionDialog::OnLockOptionConfirm), CStringW(ask))) {
#endif  // !MS2_GMS2
        box->Append<__int64>(uid);
        box->Append<int>(option);
    }
}

// @0x14129ed90
void UIItemRemakeOptionDialog::OnClickApply(ASData* pData)
{
    if (m_enchantAni == 0)
        return;
    SetState(4 /*GMS2 3*/);
    int select = pData->PopInt();
    if (select == -1) {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_fail_apply_option");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    bool bApplied = false;
    {
        MS2Ptr<CItem> picked = (select == 0) ? m_cur : m_new;
        if (picked == m_new.get()) {
            CCItemRemakeOptionPacket::ApplyOptionClient apply;
            apply.m_uid = picked->GetItemUid();
            COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
            pkt.Encode1(2);
            apply.vfunc_1(pkt);
            FUN_140710590(pkt);
            bApplied = true;
#ifndef MS2_GMS2
        } else {
            COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
            pkt.Encode1(3);
            pkt.Encode1(1);
            FUN_140710590(pkt);
#endif  // !MS2_GMS2
        }
        Unk_RemakeStat stat(m_remakeMode, picked, true);
        CStringW finalText = FormatOptionText(L"s_itemremake_final_random_option", stat, 0);
        ASObj obj(2);
        obj.SetWStringMember("remakeStatFinal", CStringW(finalText));
        obj.SetStringMember("binding", BindItemToSlot(picked.get(), Unk_SocketFormat("{0}.resultItem", GetTypeName()), m_names198));
        m_enchantAni->Invoke("selectComplete", obj.GetValue());
        FUN_1412a1650(MS2Ptr<CItem>(picked));
        FUN_14129dd50();
        vfunc_85(0x67);
        PlaySystemSound(s_successEffect, "");
        if (!bApplied) {
            m_new = 0;
            m_cur = 0;
        }
    }
}

// @0x14129f360
void UIItemRemakeOptionDialog::GetEnableLockOption(ASData* pData)
{
    if (m_enchantAni == 0 || m_cur == 0)
        return;
    const Scaleform::GFx::Value arg = pData->PopValue();
    ASObj result(arg, 2);
    if (result.IsUndefinedOrNull())
        return;
    bool bEnable = false;
    if (m_optionCount <= 1) {
        NOTICE(GetStringCommonByKey(L"s_itemremake_notice_disable_lock_item_option_error_count"));
    } else {
        int lockId = GetLockItemId(MS2Ptr<CItem>(m_cur));
        if (lockId != 0) {
            unsigned lockLevel = GetLockItemLevel(MS2Ptr<CItem>(m_cur));
            int have = g_143ab2a90.FUN_140a5f7b0(lockId, lockLevel);
            if (have > 0) {
                bEnable = true;
            } else {
                CStringW lockText = FUN_140619760(lockId, lockLevel);
                NOTICE(FUN_14028dfa0<CStringW>(L"s_itemremake_notice_disable_lock_item_option", lockText));
            }
        }
    }
    result.SetBoolMember("value", bEnable);
}

// @0x14129f6f0
void UIItemRemakeOptionDialog::OnEndRemakeAni()
{
    if (m_enchantAni == 0)
        return;
    vfunc_85(0x66);
}

#ifndef MS2_GMS2
// @0x14129f740
void UIItemRemakeOptionDialog::SendChangeAttributesMode4(unsigned __int64 uid)
{
    if (GetState() == 0)
        return;
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0) {
        CStringW str = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(str, 1, 1);
        return;
    }
    if (item.get()->CanRemakeOption(m_remakeMode) == 0) {
        CStringW str = GetStringCommonByKey(L"s_itemremake_error_server_impossible");
        ShowSystemNotice(str, 1, 1);
        ReleaseSlotKeys();
        m_enchantAni->Invoke("initEnchantSlot");
        return;
    }
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(4);
    pkt.Encode8(item->GetItemUid());
    FUN_140710590(pkt);
}
#endif  // !MS2_GMS2

// @0x14129f940
#ifndef MS2_GMS2
void UIItemRemakeOptionDialog::FUN_14129f940(CInPacket* pPacket)
{
    unsigned __int64 uid = pPacket->ReadInt64();
    CIngredientContainer ingredients;
    ingredients.Read(*pPacket);
    ResetSelection();
    SetState(2);
#else   // MS2_GMS2
// The client selects the item itself: no answer of the server is waited for.
// @gms 0x1409ec180 ?OnSelectItem@UIItemRemakeOptionDialog@@QEAAXPEAVASData@@@Z
void UIItemRemakeOptionDialog::OnSelectItem(ASData* pData)
{
    ResetSelection();
    SetState(1);
    CString strUid = pData->FUN_1422b8d30();
    unsigned __int64 uid = FUN_140718350(strUid);
    unsigned int bSelected = pData->PopBool();
#endif  // !MS2_GMS2
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0) {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    {
        if (item.get()->CanRemakeOption(m_remakeMode) == 0) {
            CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_impossible");
            ShowSystemNotice(strMsg, 1, 1);
            ReleaseSlotKeys();
            m_enchantAni->Invoke("initEnchantSlot");
            return;
        }
        ReleaseSlotKeys();
        m_cur = item;
        ASObj obj(2);
        obj.SetWStringMember("itemName", item->FUN_140528160());
        int remakeCount = item->GetRemakeCount();
        CStringW strCount = FUN_14028dfa0<int>(L"s_itemremake_remake_count", remakeCount);
        obj.SetWStringMember("remakeCount", strCount);
        FUN_1412a0cd0(obj, MS2Ptr<CItem>(m_cur));
#ifndef MS2_GMS2
        FUN_1412a0e30(obj, MS2Ptr<CItem>(m_cur), &ingredients);
#else   // MS2_GMS2
        FUN_1412a0e30(obj, MS2Ptr<CItem>(m_cur));
#endif  // !MS2_GMS2
        CStringW strKey(L"s_itemremake_cur_random_option");
        unsigned optionCount = 0;
        Unk_RemakeStat stat(m_remakeMode, MS2Ptr<CItem>(m_cur), true);
        CStringW option = FormatOptionText(strKey, stat, &optionCount);
        bool bEnableLock = CanLockOptions(MS2Ptr<CItem>(m_cur));
        m_optionCount = optionCount;
#ifndef MS2_GMS2
        CString guid = FUN_140719530(uid);
#endif  // !MS2_GMS2
        obj.SetWStringMember("option", CStringW(option));
        obj.SetMemberUInt("optionCount", optionCount);
        obj.SetStringMember("guid", CString(guid /*GMS2 strUid*/));
        obj.SetBoolMember("enableLock", bEnableLock);
        m_enchantAni->Invoke("playEnchant", obj.GetValue());
        vfunc_85(100);
        PlaySystemSound(s_itemChoice, "");
        if (MS2Ptr<ASMovieClip> info = m_enchantAni->FUN_1409b4560("remakeOptionInfo")) {
            bool bDebugMode = ((class CInputKeyHandler*)FUN_14025e7c0())->IsDebugMode();
            int bDebug = bDebugMode ? 1 : 0;
            m_debugBtnFillIngredientUnit = info->FUN_140acce30<ASButton>("m_debugBtnFillIngredientUnit");
            if (m_debugBtnFillIngredientUnit.get() != 0) {
                m_debugBtnFillIngredientUnit->vfunc_3(bDebug);
                if (bDebug)
                    m_debugBtnFillIngredientUnit->AddClickHandler(
                        Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemRemakeOptionDialog::FUN_1412a0550), (void*)0);
            }
            m_debugBtnFillIngredient = info->FUN_140acce30<ASButton>("m_debugBtnFillIngredient");
            if (m_debugBtnFillIngredient.get() != 0) {
                m_debugBtnFillIngredient->vfunc_3(bDebug);
                if (bDebug)
                    m_debugBtnFillIngredient->AddClickHandler(
                        Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemRemakeOptionDialog::FUN_1412a0460), (void*)0);
            }
        }
    }
}

// @0x1412a0460
void UIItemRemakeOptionDialog::FUN_1412a0460(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_cur == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (GetState() != 2 /*GMS2 1*/)
        return;
    CCItemRemakeOptionPacket::ForceFillIngredient fill;
    fill.m_uid = m_cur->GetItemUid();
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(8 /*GMS2 6*/);
    fill.vfunc_1(pkt);
    FUN_140710590(pkt);
}

// @0x1412a0550
void UIItemRemakeOptionDialog::FUN_1412a0550(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_cur == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (GetState() != 2 /*GMS2 1*/)
        return;
    CCItemRemakeOptionPacket::ForceFillIngredient fill;
    fill.m_uid = m_cur->GetItemUid();
    fill.m_count = 10;
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(8 /*GMS2 6*/);
    fill.vfunc_1(pkt);
    FUN_140710590(pkt);
}

// @0x1412a0650
bool UIItemRemakeOptionDialog::FUN_1412a0650(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0) {
        __int64 uid = box.FUN_141a02c20();
        int option = box.FUN_141a02e50(1, 0);
        bool bConfirm = box.FUN_141a02e10(2, 0);
        SendRemakeRequest(uid, option, bConfirm);
    } else {
        ResetSelection();
        ReleaseSlotKeys();
        m_enchantAni->Invoke("initEnchantSlot");
    }
    return true;
}

// @0x1412a0720
CString UIItemRemakeOptionDialog::BindItemToSlot(CItem* item, CString key, CAtlArray<CString>& names)
{
    DestroyItemInfoSlot(key);
    int nFlags = 0x2020;
    CreateItemInfoSlot(key, MS2Ptr<CItem>(item), 0, 0x405, nFlags);
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(names))->Add(key);
    return CString(key);
}

// @0x1412a0800
void UIItemRemakeOptionDialog::ReleaseSlotKeys()
{
    size_t count = m_names198.GetCount();
    for (size_t i = 0; i < count; ++i)
        DestroyItemInfoSlot(m_names198[i]);
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_names198))->RemoveAll();
    count = m_names1b8.GetCount();
    for (size_t i = 0; i < count; ++i)
        DestroyItemInfoSlot(m_names1b8[i]);
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_names1b8))->RemoveAll();
}

// @0x1412a0900
Unk_EnSlot* UIItemRemakeOptionDialog::FUN_1412a0900(const CString& name)
{
#ifndef MS2_GMS2
    Unk_EnSlot* slot = reinterpret_cast<Unk_EnSlot*>(FindItemInfoSlot(name));
#else   // MS2_GMS2
    Unk_EnSlot* slot = reinterpret_cast<Unk_EnSlot*>(GetItemInfoSlot(Unk_NotifyContext::FindBinding(name)));
#endif  // !MS2_GMS2
    if (slot != 0)
        return slot;
    return 0;
}

#ifndef MS2_GMS2
// @0x1412a0940
bool UIItemRemakeOptionDialog::CanPayRemakePrice(MS2Ptr<CItem> item)
{
    if (item == 0)
        return false;
    unsigned discount = 0;
    unsigned rate = 0;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0)
        rate = (unsigned)(__int64)(reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->GetAbilityRate((SAType)0xa9) * 10000.0f);
    int bSale = FUN_140616b60(MS2Ptr<CItemData>(reinterpret_cast<CItemData*>(item->GetData())), &discount, rate);
    __int64 fee = 0;
    size_t count = m_names1b8.GetCount();
    for (size_t i = 0; i < count; ++i) {
        Unk_EnSlot* slot = FUN_1412a0900(m_names1b8[i]);
        if (slot == 0)
            continue;
        MS2Ptr<CItem> slotItem = slot->vfunc_25();
        if (slotItem == 0 || slotItem->GetData() == 0)
            continue;
        int need = slotItem->GetCount();
        int price = bSale != 0 ? GetDiscountedIngredientCount(need, discount) : need;
        int have = FUN_1412a1c80(MS2Ptr<CItem>(slotItem));
        if (have < price) {
            if (slotItem->FUN_140526320() != 0) {
                fee = (__int64)((price - have) * 1000);
                continue;
            }
            FUN_1412752d0(L"s_itemremake_error_server_lack_price", 1);
            return false;
        }
    }
    if (DAT_143ab2898 < fee) {
        FUN_1412752d0(L"s_itemremake_error_server_lack_price", 1);
        return false;
    }
    return true;
}
#else   // MS2_GMS2
bool UIItemRemakeOptionDialog::CanPayRemakePrice(MS2Ptr<CItem> item)
{
    if (item == 0)
        return false;
    unsigned discount = 0;
    unsigned rate = 0;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0)
        rate = (unsigned)(__int64)(reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->GetAbilityRate((SAType)0xa9) * 10000.0f);
    int bSale = FUN_140616b60(MS2Ptr<CItemData>(reinterpret_cast<CItemData*>(item->GetData())), &discount, rate);
    size_t count = m_names1b8.GetCount();
    for (size_t i = 0; i < count; ++i) {
        Unk_EnSlot* slot = FUN_1412a0900(m_names1b8[i]);
        if (slot == 0)
            continue;
        MS2Ptr<CItem> slotItem = slot->vfunc_25();
        if (slotItem == 0 || slotItem->GetData() == 0)
            continue;
        int need = slotItem->GetCount();
        int price = bSale != 0 ? GetDiscountedIngredientCount(need, discount) : need;
        int have = FUN_1412a1c80(MS2Ptr<CItem>(slotItem));
        if (have < price) {
            FUN_1412752d0(L"s_itemremake_error_server_lack_price", 1);
            return false;
        }
    }
    return true;
}
#endif  // !MS2_GMS2

// @0x1412a0cd0
void UIItemRemakeOptionDialog::FUN_1412a0cd0(ASObj& obj, MS2Ptr<CItem> item)
{
    if (item == 0)
        return;
    obj.SetStringMember("enchantItem",
        BindItemToSlot(item.get(), Unk_SocketFormat("{0}.selectedItem", GetTypeName()), m_names198));
}

#ifndef MS2_GMS2
// @0x1412a0e30
void UIItemRemakeOptionDialog::FUN_1412a0e30(ASObj& obj, MS2Ptr<CItem> item, CIngredientContainer* ingredients)
{
    if (item == 0 || item->GetData() == 0)
        return;
    MS2Ptr<CItemData> equipData(reinterpret_cast<CItemData*>(item->GetData()));
    unsigned discount = 0;
    unsigned rate = 0;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0)
        rate = (unsigned)(__int64)(reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->GetAbilityRate((SAType)0xa9) * 10000.0f);
    __int64 fee = 0;
    int bSale = FUN_140616b60(MS2Ptr<CItemData>(equipData), &discount, rate);
    ASArray list(2);
    for (size_t i = 0; i < ingredients->FUN_14026bf10(); ++i) {
        Unk_IngRef ref = ingredients->FUN_14026be50(i);
        if (ref == 0 || ref->IsEmpty())
            continue;
        unsigned itemId = ref->GetItemId();
        int count = ref->m_c;
        int type = ref->m_b;
        int rank = GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne*/(itemId);
        MS2Ptr<CItem> ingredient(new CItem());
        if (ingredient->InitWithCount(itemId, rank, 0, count) != 0) {
            int have = FUN_1412a1c80(MS2Ptr<CItem>(ingredient));
            CString bagKey = StringFormat("{0}.ingredient.{1}", GetTypeName(), i);
            ASObj entry(2);
            entry.SetStringMember("binding", BindItemToSlot(ingredient.get(), CString(bagKey), m_names1b8));
            entry.SetWStringMember("countText", GetIngredientCountText(have, count));
            list.PushObj(entry);
            if (type == 0x60 && count > have)
                fee = (__int64)((count - have) * 1000);
        }
    }
    CStringW saleDesc;
    if (bSale == 1) {
        float rateText = (float)discount * 0.01f;
        saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemremake_sale_desc"), rateText);
    } else if (bSale == 2) {
        float rateText = (float)discount * 0.01f;
        saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemremake_sa_sale_desc"), rateText);
    }
    obj.SetWStringMember("saleDesc", CStringW(saleDesc));
    obj.FUN_1409eb1d0("ingredient", list);
    if (0 < fee)
        obj.SetWStringMember("remakeFee", FUN_14028dfa0<CStringW>(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(fee)));
}
#else   // MS2_GMS2
// The client asks the remake formula for the ingredients.
// @gms 0x1409ed3c0 ?FUN_1412a0e30@UIItemRemakeOptionDialog@@QEAAXAEAVAScript@@V?$MS2Ptr@VCItem@@@@@Z
void UIItemRemakeOptionDialog::FUN_1412a0e30(ASObj& obj, MS2Ptr<CItem> item)
{
    if (item == 0 || item->GetData() == 0)
        return;
    int nRemakeCount = item->GetRemakeCount();
    CItemRemakeOptionIngredient ingredient;
    MS2Ptr<CItemData> data(reinterpret_cast<CItemData*>(item->GetData()));
    int nCategory = data->model.category;
    GetItemRemakeCost(nCategory, nRemakeCount, item->GetRarity(), item->GetLevelLimit(), reinterpret_cast<Unk_RemakeCost*>(&ingredient));
    MS2SvrPtr<CIngredientContainer> container(
        static_cast<const MS2SvrPtr<CIngredientContainer>&>(ingredient.m_spContainer));
    if (container == 0)
        return;
    const std::vector<MS2Ptr<CIngredientInfo> >* pList =
        reinterpret_cast<const std::vector<MS2Ptr<CIngredientInfo> >*>(container->FUN_14026c230());
    size_t nList = pList->size();
    ASArray list(2);
    unsigned discount = 0;
    unsigned rate = 0;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0)
        rate = (unsigned)(__int64)(reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->GetAbilityRate((SAType)0xa9) * 10000.0f);
    int bSale = FUN_140616b60(MS2Ptr<CItemData>(data), &discount, rate);
    for (size_t i = 0; i < nList; i++) {
        MS2Ptr<CIngredientInfo> ref(pList->at(i));
        if (ref == 0 || ref->IsEmpty())
            continue;
        ASObj entry(2);
        unsigned itemId = ref->GetItemId();
        int count = ref->m_c;
        int rank = GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne*/(itemId);
        CItem* pIngredient = new CItem();
        if (pIngredient->InitWithCount(itemId, rank, 0, count) != 0) {
            CString bagKey = StringFormat("{0}.ingredient.{1}", GetTypeName(), i);
            entry.SetStringMember("binding", BindItemToSlot(pIngredient, CString(bagKey), m_names1b8));
            int have = FUN_1412a1c80(MS2Ptr<CItem>(pIngredient));
            if (bSale != 0)
                count = GetDiscountedIngredientCount(count, discount);
            entry.SetWStringMember("countText", GetIngredientCountText(have, count));
            list.PushObj(entry);
        }
    }
    CStringW saleDesc;
    if (bSale == 1) {
        float rateText = (float)discount * 0.01f;
        saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemremake_sale_desc"), rateText);
    } else if (bSale == 2) {
        float rateText = (float)discount * 0.01f;
        saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemremake_sa_sale_desc"), rateText);
    }
    obj.SetWStringMember("saleDesc", CStringW(saleDesc));
    obj.FUN_1409eb1d0("ingredient", list);
}

// The sale has changed: the counts and the sale line of the shown item are written again.
// @gms 0x1409edc00 ?UpdateIngredientCounts@UIItemRemakeOptionDialog@@QEAAXV?$MS2Ptr@VCItem@@@@@Z
void UIItemRemakeOptionDialog::UpdateIngredientCounts(MS2Ptr<CItem> item)
{
    if (m_enchantAni == 0 || item == 0 || item->GetData() == 0)
        return;
    unsigned discount = 0;
    unsigned rate = 0;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0)
        rate = (unsigned)(__int64)(reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->GetAbilityRate((SAType)0xa9) * 10000.0f);
    int bSale = FUN_140616b60(MS2Ptr<CItemData>(reinterpret_cast<CItemData*>(item->GetData())), &discount, rate);
    size_t count = m_names1b8.GetCount();
    for (size_t i = 0; i < count; ++i) {
        Unk_EnSlot* slot = FUN_1412a0900(m_names1b8[i]);
        if (slot == 0)
            continue;
        MS2Ptr<CItem> slotItem = slot->vfunc_25();
        if (slotItem == 0)
            continue;
        int need = slotItem->GetCount();
        int have = g_143ab2a90.FUN_140a5f180(slotItem->GetItemId(), slotItem->GetRarity());
        if (bSale != 0)
            need = GetDiscountedIngredientCount(need, discount);
        reinterpret_cast<ItemInfoSlot*>(slot)->SetCountText(have, need);
    }
    MS2Ptr<ASMovieClip> info = m_enchantAni->FUN_1409b4560("remakeOptionInfo");
    if (info) {
        MS2Ptr<ASTextField> desc = info->FUN_1409b4620("m_saleDesc");
        if (desc.get() != 0) {
            CStringW saleDesc;
            if (bSale == 1) {
                float rateText = (float)discount * 0.01f;
                saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemremake_sale_desc"), rateText);
            } else if (bSale == 2) {
                float rateText = (float)discount * 0.01f;
                saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemremake_sa_sale_desc"), rateText);
            }
            desc->SetTextHTMLW(saleDesc);
        }
    }
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x1412a1600
void UIItemRemakeOptionDialog::FUN_1412a1600(MS2Ptr<CItem> item)
{
    SendChangeAttributesMode4(item->GetItemUid());
}
#endif  // !MS2_GMS2

// @0x1412a1650
void UIItemRemakeOptionDialog::FUN_1412a1650(MS2Ptr<CItem> item)
{
    if (item.get() != 0) {
        if (IsItemInInventory(item->GetItemUid()) != 0) {
            g_143ab2a90.ReplaceItem(item.get());
        } else {
            MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pc != 0) {
                MS2Ptr<CEquipItem> equip = reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->FindItemByUid(item->GetItemUid());
                if (equip.get() != 0) {
                    equip->SetItem(item.get());
                    equip->FUN_1411dd280();
                    reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pc)->GetEquipment())->FUN_1411e7660();
                }
            }
        }
    }
}

// @0x1412a1790
void UIItemRemakeOptionDialog::ShowRemakeResult(MS2Ptr<CItem> cur, MS2Ptr<CItem> next)
{
    if (m_enchantAni == 0)
        return;
    ASObj obj(2);
    obj.SetWStringMember("itemName", cur->FUN_140528160());
    int remakeCount = cur->GetRemakeCount();
    CStringW strCount = FUN_14028dfa0<int>(L"s_itemremake_remake_count", remakeCount);
    obj.SetWStringMember("remakeCount", strCount);
    obj.SetStringMember("binding", BindItemToSlot(cur.get(), Unk_SocketFormat("{0}.resultItem", GetTypeName()), m_names198));
    CStringW keyCur(L"s_itemremake_cur_random_option");
    CStringW keyNew(L"s_itemremake_new_random_option");
    Unk_RemakeStat stat(m_remakeMode, MS2Ptr<CItem>(cur), true);
    obj.SetWStringMember("remakeStat0", FormatOptionText(keyCur, stat, 0));
    stat.m_item = next;
    obj.SetWStringMember("remakeStat1", FormatOptionText(keyNew, stat, 0));
    int nSelected = 0;
    obj.SetIntMember("selectedStatIndex", nSelected);
    m_enchantAni->Invoke("setEnchantResult", obj);
    PlaySystemSound(s_progress, "");
}

// @0x1412a1c40
void UIItemRemakeOptionDialog::SetState(int nState)
{
    m_state = nState;
}

// @0x1412a1c60
int UIItemRemakeOptionDialog::GetState()
{
    return m_state;
}

// @0x1412a1c80
int UIItemRemakeOptionDialog::FUN_1412a1c80(MS2Ptr<CItem> item)
{
    if (item == 0 || item->GetData() == 0)
        return 0;
    int have = 0;
    int itemId = reinterpret_cast<CItemData*>(item->GetData())->GetStringTag();
    if (itemId != 0)
        have = g_143ab2a90.FUN_140a5f7b0(itemId, 0);
    return have;
}

// @0x1412a1d40
void UIItemRemakeOptionDialog::StartRemake(unsigned __int64 uid, int nOption, bool bConfirm)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0 || item->GetData() == 0) {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    unsigned mode = m_remakeMode;
    if (item.get()->CanRemakeOption(mode) == 0) {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_impossible");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    if (bConfirm) {
        if (!CanPayRemakePrice(MS2Ptr<CItem>(item)))
            return;
    }
    CStringW highSa;
    bool bHighSa = false;
    FUN_1409e4950(MS2Ptr<CItem>(item), highSa, &bHighSa);
    if (item->GetRarity() >= 5 && bHighSa == true) {
        CStringW ask = GetStringCommonByKey(L"s_itemremake_ask_high_sa_item_option");
        CStringW text;
        text.Append(highSa);
        text.Append(L"\n");
        text.Append(ask);
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x11, CStringW(text), 0, CStringW(L""));
        if (box.get() != 0) {
#else   // MS2_GMS2
        if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x10, CStringW(text), 0, CStringW(L""))) {
#endif  // !MS2_GMS2
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemRemakeOptionDialog::FUN_1412a0650));
            box->SetItemUid(item->GetItemUid());
            box->SetItemEntry(MS2Ptr<CItem>(item), item->FUN_140527b10(), 1, 0, -1, -1, 1);
            box->SetButtonLabelIds(0x475, 0x476, 0);
            box->Append<__int64>(uid);
            box->Append<int>(nOption);
#ifndef MS2_GMS2
            FUN_140f73320(box.operator->(), bConfirm);
#else   // MS2_GMS2
            CMsgBoxData* pBox = box;
            pBox->m_args.Add(FUN_140719730(bConfirm));
#endif  // !MS2_GMS2
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(box));
        }
    } else {
        SendRemakeRequest(uid, nOption, bConfirm);
    }
}

// @0x1412a2380
void UIItemRemakeOptionDialog::SendRemakeRequest(unsigned __int64 uid, int nOption, bool bConfirm)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0 || item->GetData() == 0) {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    unsigned mode = m_remakeMode;
    if (item.get()->CanRemakeOption(mode) == 0) {
        CStringW strMsg = GetStringCommonByKey(L"s_itemremake_error_server_impossible");
        ShowSystemNotice(strMsg, 1, 1);
        return;
    }
    if (bConfirm) {
        if (!CanPayRemakePrice(MS2Ptr<CItem>(item)))
            return;
    }
    CCItemRemakeOptionPacket::RemakeOption option;
    option.m_18 = uid;
#ifndef MS2_GMS2
    Unk_RemakeLockOpt lockOpt;
#else   // MS2_GMS2
    std::pair<eItemOptionGroup, int> lockOpt;
#endif  // !MS2_GMS2
    if (nOption >= 0) {
        if (m_optionCount <= 1) {
            NOTICE(GetStringByKey(CStringW(L"s_itemremake_notice_disable_lock_item_option_error_count")));
            return;
        }
        int lockId = GetLockItemId(MS2Ptr<CItem>(item));
        if (lockId == 0) {
            ShowSystemNotice(GetStringCommonByKey(L"s_itemremake_error_server_impossible"), 1, 1);
            return;
        }
        unsigned lockLevel = GetLockItemLevel(MS2Ptr<CItem>(item));
        int have = g_143ab2a90.FUN_140a5f7b0(lockId, lockLevel);
        if (have <= 0) {
            CStringW lockText = FUN_140619760(lockId, lockLevel);
            NOTICE(FUN_14028dfa0<CStringW>(CStringW(L"s_itemremake_notice_disable_lock_item_option_when_click_remake"), lockText));
            return;
        }
        Unk_RemakeStat stat(m_remakeMode, MS2Ptr<CItem>(item), false);
#ifndef MS2_GMS2
        if (stat.FUN_140619290(nOption, lockOpt.m_nIndex, lockOpt.m_nValue))
            option.m_options.push_back(lockOpt);
#else   // MS2_GMS2
        if (stat.FUN_140619290(nOption, (int&)lockOpt.first, lockOpt.second)) {
            option.m_spOptions = Unk_SocketNew(0);
            option.m_spOptions->push_back(lockOpt);
        }
#endif  // !MS2_GMS2
    }
    COutPacket pkt(static_cast<int>(SendOp::ChangeAttributes), 0);
    pkt.Encode1(0);
    option.vfunc_1(pkt);
    FUN_140710590(pkt);
    FUN_1412761e0(MS2Ptr<AScript>(m_30), 0);
    SetState(3 /*GMS2 2*/);
}

// @0x1412a2a50
bool UIItemRemakeOptionDialog::OnLockOptionConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0) {
        __int64 uid = box.FUN_141a02f10(0, 0);
        int option = box.FUN_141a02e50(1, 0);
        SendRemakeRequest(uid, option, false);
    }
    return true;
}

// @0x1412a2ac0
void UIItemRemakeOptionDialog::ResetSelection()
{
    m_cur = 0;
    m_new = 0;
    m_debugBtnFillIngredient = 0;
    m_debugBtnFillIngredientUnit = 0;
    m_optionCount = 0;
}

#ifndef MS2_GMS2
// @0x1412a2b40
void UIItemRemakeOptionDialog::ShowPrevOptionItemNotExist(unsigned nItemId)
{
    CStringW name = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
    CStringW text = FUN_14028dfa0<CStringW>(CStringW(L"s_itemremake_error_prev_option_item_not_exist"), name);
    ShowMessageBox(CStringW(text), 0, 0, CStringW(L""));
    FUN_1412751b0(text, 0x14);
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x1412a2c50
void UIItemRemakeOptionDialog::FUN_1412a2c50(CInPacket* pPacket)
{
    int nResult = pPacket->ReadUInt8();
    if (nResult == 0) {
        SetState(1);
        return;
    }
    unsigned __int64 nErrorItem = (unsigned)pPacket->ReadInt32();
    if (nResult == 2) {
        ShowPrevOptionItemNotExist((unsigned)nErrorItem);
        SetState(1);
        return;
    }
    unsigned __int64 uid = pPacket->ReadInt64();
    MS2Ptr<CItem> item = FUN_1419be700(uid);
    if (item == 0) {
        ShowPrevOptionItemNotExist((unsigned)nErrorItem);
        SetState(1);
        return;
    }
    if (item.get()->CanRemakeOption(2) == 0) {
        CStringW strMsg = GetStringByKey(L"s_itemremake_error_server_impossible");
        ShowSystemNotice(strMsg, 1, 1);
        SetState(1);
        return;
    }
    SetState(3);
    m_cur = item;
    ASObj obj(2);
    CString strGuid = FUN_140719530(m_cur->GetItemUid());
    obj.SetStringMember("lastItemGUID", strGuid);
    m_enchantAni->Invoke("setLastItemGUID", obj);
    m_new = m_cur->Clone();
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_new;
    apply.vfunc_2(*pPacket);
    m_cur->SetRemakeCount(m_new->GetRemakeCount());
    ShowRemakeResult(MS2Ptr<CItem>(m_cur), MS2Ptr<CItem>(m_new));
}
#endif  // !MS2_GMS2

// @0x1412a30f0
void UIItemRemakeOptionDialog::FUN_1412a30f0(CInPacket* pPacket)
{
    m_new = m_cur->Clone();
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_new;
    apply.vfunc_2(*pPacket);
    m_cur->SetRemakeCount(m_new->GetRemakeCount());
    MS2Ptr<CItem> item = FindItemByUid(apply.m_uid);
    if (item == 0) {
        CStringW str = GetStringCommonByKey(L"s_itemremake_error_server_not_in_inven");
        ShowSystemNotice(str, 1, 1);
        return;
    }
    ShowRemakeResult(MS2Ptr<CItem>(m_cur), MS2Ptr<CItem>(m_new));
}

// @0x1412a3330
void UIItemRemakeOptionDialog::FUN_1412a3330(CInPacket* pPacket)
{
    if (m_new == 0)
        return;
    CCItemRemakeOptionPacket::ApplyOptionClient apply;
    apply.m_item = m_new;
    apply.vfunc_2(*pPacket);
    if (apply.m_uid != m_new->GetItemUid())
        return;
    FUN_1412a1650(MS2Ptr<CItem>(m_new));
    m_new = 0;
    m_cur = 0;
}

// @0x1412a3460
void UIItemRemakeOptionDialog::FUN_1412a3460(CInPacket* pPacket)
{
    if (m_cur == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (GetState() != 2 /*GMS2 1*/)
        return;
#ifndef MS2_GMS2
    FUN_1412a1600(MS2Ptr<CItem>(m_cur));
#else   // MS2_GMS2
    UpdateIngredientCounts(MS2Ptr<CItem>(m_cur));
#endif  // !MS2_GMS2
}

// @0x1412a34f0
void UIItemRemakeOptionDialog::OnRemakeError(CInPacket* pPacket)
{
    unsigned bFlag = pPacket->ReadUInt8();
    int nCode = pPacket->ReadInt32();
    if (GetState() == 3 /*GMS2 2*/ && bFlag == 0)
        SetState(2 /*GMS2 1*/);
    CStringW text;
    bool bMsgBox = false;
    switch (nCode) {
    case 1:
        text = L"s_itemremake_error_server_not_in_inven";
        break;
    case 2:
        text = L"s_itemremake_error_server_impossible";
        break;
    case 3:
    case 4:
        text = L"s_itemremake_error_server_null_status";
        break;
    case 5:
        text = L"s_itemremake_error_server_lack_price";
        break;
    case 6:
    case 7:
        text = L"s_itemremake_error_server_fail_apply_option";
        break;
    case 9:
        text = L"s_itemremake_error_server_fail_lack_lock_consume_item";
        break;
    case 10:
        text = L"s_content_shutdown_notice";
        break;
    default:
        text = L"s_itemremake_error_server_default";
    }
    if (!bMsgBox) {
        CStringW str = FUN_14028dfa0<int, Unk_RemakeError>(CStringW(text), reinterpret_cast<const int&>(bFlag), reinterpret_cast<const Unk_RemakeError&>(nCode));
        ShowSystemNotice(str, 1, 1);
    } else {
        ShowMessageBoxWithCallback(CStringW(text), 0, FUN_140b240b0());
    }
}

// @0x1412a3ed0
UIItemModifyDialogBase::~UIItemModifyDialogBase()
{
}

// @0x1412a4070
MS2Ptr<ASMovieClip> UIItemModifyDialogBase::vfunc_86()
{
    return m_enchantAni;
}

// @0x1412a40c0
int UIItemRemakeOptionDialog::vfunc_48()
{
    return 0x4eeb;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caef40-0x142caf080 .text$yd
