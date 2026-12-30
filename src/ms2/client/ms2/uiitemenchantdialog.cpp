// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Item enchant window ("ItemEnchantDialog", ophelia / peachy exp mode),
// its base UIItemModifyDialogBase and the UIItemEventDispatcher singleton that fans the item events out to the listeners.
// MS2-UNIT: client\ms2\uiitemenchantdialog.cpp
// MS2-RANGE: 0x1419be700-0x1419ccd00 .text$mn
// MS2-RANGE: 0x140115690-0x1401158f0 .text$di
// MS2-RANGE: 0x142cbeec0-0x142cbeff0 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0VUIItemEnchantDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIItemEnchantDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x1419c96e0 ; unique
// MS2-PIN: ??$?8PEAVUIItemEnchantDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x1419c9910 ; prop
// MS2-PIN: ??$?8PEAVUIItemEnchantDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1419c9980 ; prop
// MS2-PIN: ??$?8PEAVUIItemEnchantDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1419c99f0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1419ca480 ; unique
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCEnchantOption@@@@QEAAAEAV1@PEAVCEnchantOption@@@Z 0x1419ca670 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCItemEnchantInfo@@@@QEBA_NPEAVCItemEnchantInfo@@@Z 0x1419ca6e0 ; unique
// MS2-PIN: ??_EUIItemEnchantDialog@@WBJA@EAAPEAXI@Z 0x1419ca730 ; unique
// MS2-PIN: ??_EUIItemEnchantDialog@@WBJI@EAAPEAXI@Z 0x1419ca73c ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x1419ca750 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x1419ca7d0 ; prop
// MS2-PIN: ??_GUIItemEnchantDialog@@UEAAPEAXI@Z 0x1419ca810 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1419ca860 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1419ca8c0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1419ca920 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1419ca980 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1419ca9b0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1419ca9e0 ; unique
// MS2-PIN: ??$Call@VUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1419caa20 ; prop
// MS2-PIN: ??$Call@VUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1419caa60 ; prop
// MS2-PIN: ??$Call@VUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1419caaa0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1419caae0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1419cab40 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemEnchantDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1419caba0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCEnchantOption@@@@QEBAPEAVCEnchantOption@@XZ 0x1419ca720
// MS2-PIN: memmove_s 0x1419cac00
// MS2-PINS-END tplpin
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders") or in src/ms2/placeholder/; their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiitemenchantdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"

#include "uiitemenchantdialog.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cccreateitempacket.h"
#include "ms2/client/ms2/usercommandcli.h"
#include "ms2/client/ms2/statetalk.h"

#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/itemenchantlimittable.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/bigdatalogsystem.h"
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/client/ms2/uitalkcinematic.h"
#include "ms2/commonfiles/item.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/enchantscrolldata.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/equipitem.h"  // C3
#include "ms2/client/ms2/iteminfoslot.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<T>::Get

// ---- the unit's header statics ----
static UICommon::CMyPCKeyInputController s_keyInput;
static CString s_failEffect("Enchant_FailEffect");
static CString s_itemChoice("Enchant_ItemChoice");
static CString s_progress("Enchant_Progress");
static CString s_successEffect("Enchant_SuccessEffect");

// ---- unit-local placeholders (unrecovered singletons / helpers) ----
using ATL::CAtlArray;

// The localized-string formatter FUN_14028dfa0(key, args...) with its own MakeValue copies.
CStringW FUN_14028dfa0(const CStringW&, const fmt::ArgList&);
namespace fmt { namespace internal {
struct Unk_WcFormatter { typedef wchar_t Char; };
struct Unk_WcArgType {
    ULongLong type;
    Unk_WcArgType() : type(0) {}
    template <typename T> Unk_WcArgType(const T& arg) : type(MakeValue<Unk_WcFormatter>::type(arg)) {}
};
template <typename T> inline ULongLong wc_make_type(const T& arg) { return MakeValue<Unk_WcFormatter>::type(arg); }
inline ULongLong wc_make_type(Unk_WcArgType t0 = Unk_WcArgType(), Unk_WcArgType t1 = Unk_WcArgType(), Unk_WcArgType t2 = Unk_WcArgType(),
                              Unk_WcArgType t3 = Unk_WcArgType(), Unk_WcArgType t4 = Unk_WcArgType(), Unk_WcArgType t5 = Unk_WcArgType(),
                              Unk_WcArgType t6 = Unk_WcArgType(), Unk_WcArgType t7 = Unk_WcArgType(), Unk_WcArgType t8 = Unk_WcArgType(),
                              Unk_WcArgType t9 = Unk_WcArgType(), Unk_WcArgType t10 = Unk_WcArgType(), Unk_WcArgType t11 = Unk_WcArgType(),
                              Unk_WcArgType t12 = Unk_WcArgType(), Unk_WcArgType t13 = Unk_WcArgType(), Unk_WcArgType t14 = Unk_WcArgType()) {
    return t0.type | (t1.type << 4) | (t2.type << 8) | (t3.type << 12) | (t4.type << 16) | (t5.type << 20) |
           (t6.type << 24) | (t7.type << 28) | (t8.type << 32) | (t9.type << 36) | (t10.type << 40) |
           (t11.type << 44) | (t12.type << 48) | (t13.type << 52) | (t14.type << 56);
}
} }
#define WC_REF(n) fmt::internal::MakeValue<fmt::internal::Unk_WcFormatter>(v##n)
#define WC_WRAP(n) \
    template <FMT_GEN(n, FMT_MAKE_TEMPLATE_ARG)> \
    inline CStringW FUN_14028dfa0(CStringW arg1, FMT_GEN(n, FMT_MAKE_ARG)) { \
        const fmt::internal::ArgArray<n>::Type array = {FMT_GEN(n, WC_REF)}; \
        return FUN_14028dfa0(arg1, fmt::ArgList(fmt::internal::wc_make_type(FMT_GEN(n, FMT_MAKE_REF2)), array)); \
    }
WC_WRAP(1)
WC_WRAP(2)
WC_WRAP(3)

// The inventory (global 0x143ab2a90).
class Unk_Inventory
{
public:
    MS2Ptr<CItem> FindItemByUid(__int64 uid);
    void ReplaceItem(CItem* item);
    int GetItemCountByTag(int itemId, int a);
    void GetItemsInCategory(int tab, CAtlArray<MS2Ptr<CItem> >& out);
};
extern Unk_Inventory g_143ab2a90;
extern int DAT_143ab2914;

class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
    MS2Ptr<CEquipItem> GetEquipByUid(__int64 nItemUid);
    int CanUseItem(CItem* pItem);
};
enum SAType;   // C3: the special ability type (commonfiles/additionalactionadditional.h)
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)

class Unk_EnPC : public MyPC
{
public:
};

class Unk_CinWorld
{
public:
    MyPC* GetLocalPlayer();
};

// AS script views.
class ASDialog : public ASDisplayObject
{
};
class Unk_EnScript : public AScript
{
public:
    Scaleform::GFx::Value FUN_1419ca1f0(const char* name, int a, bool b);                   // "initData"
    Scaleform::GFx::Value FUN_1419ca130(const char* name, const AScript& obj, bool b);      // "onModifiedExp"
};

// Inventory window / item slots.
class Unk_EnInvDialog : public UITalkCinematic
{
};
class UITalkCinematic* FindTalkCinematic(int);   // C3: was FindTalkCinematic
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
};
ItemInfoSlot* FindItemInfoSlot(const CString& name);
void DestroyItemInfoSlot(const CString& key);
void CreateItemInfoSlot(const CString& key, MS2Ptr<CItem> item, int a, int b, int c);
void FUN_141414e50(const CString& name);
void FUN_141414d60(const CString& name, const CAtlArray<unsigned __int64>& uids);

// Client config (global singleton).
class Unk_1402056b0 { public: void* m_unknown; };
class Unk_EnCfgInt { public: void* m_unknown; };
struct Unk_ClientConfig
{
    char m_pad_0[0x69a0 /*GMS2 0x6fa8*/];
    Unk_1402056b0 m_69a0;
    char m_pad_69a8[0x9828 /*GMS2 0xa0c8*/ - 0x69a8 /*GMS2 0x6fb0*/];
    Unk_EnCfgInt m_9828;
    char m_pad_9830[0x99e0 /*GMS2 0xa280*/ - 0x9830 /*GMS2 0xa0d0*/];
    Unk_EnCfgInt m_99e0;
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
class Unk_GEManagerA;
void* GetGameRule();   // C3: was GetGameRule
class CGameRule   // C3: member view for the former free stand-ins
{
public:
    unsigned int GetSaleEnchantRate();
    unsigned int FUN_14047e370(unsigned int);
};

// Ingredient / string tables.
CStringW FUN_14183e930(const CStringW& text, unsigned color);
CStringW FUN_14183e9c0(CStringW text, int rank);
CStringW GetIngredientCountTextWithOverflow(unsigned a, unsigned b);
CStringW GetIngredientCountText(unsigned a, unsigned b);
CStringW FUN_141b71910(__int64 v);
int GetItemRank(int id);
float Floor(float v);

#ifdef MS2_GMS2
#include <math.h>
#include "ms2/gfxui/notifyhandler.h"
#pragma intrinsic(floorf)
#endif  // MS2_GMS2
bool IsNearlyEqual(float a, float b);
__int64 ScaleValue(__int64 v, float f);
CStringW GetStatValueText(unsigned key);
template <class A> CStringW FormatStringId(int nId, const A& a);
CStringW FUN_1409404f0(__int64 v);

#ifdef MS2_GMS2
CStringW FUN_140719630(int n);   // decimal text
CStringW FUN_140719a80(__int64 n);   // decimal text
#endif  // MS2_GMS2
CStringW GetStringByKey(CStringW key);
CStringW GetStringCommonByKey(const CStringW& key);
CStringW GetStringCommon(int id);
bool FUN_1403b3c40(const CStringW& s, const wchar_t* w);
bool FUN_140e45240(const CStringW& s, const char* c);
unsigned __int64 FUN_140718350(const CString& s);

// Misc singletons.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
int PlaySystemSound(const CString& a, const CString& b);
void FUN_14151f460(int v);
int FUN_141902660(MS2Ptr<CItem> item);
unsigned FUN_141924630();
MS2Ptr<CItemData> FUN_14053f870(int id);
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10

// Scroll table.
class Unk_EnScroll : public CPtred { public: char m_pad[0x1c - 0x18]; int m_1c; };

// Item sub-objects returned by the CItem accessors.
// C3: Unk_ItemEnchantData = CItemStatus (CItem::m_spStatus +0xf8)



// The enchant result option container (RTTI CEnchantOption : CPtred, 0x68).
class CEnchantOption : public CPtred
{
public:
#ifndef MS2_GMS2
    CEnchantOption();
#else   // MS2_GMS2
    __forceinline CEnchantOption() : m_n18(0) {}
#endif  // !MS2_GMS2
    void ReadOptions(CInPacket& pkt);
#ifndef MS2_GMS2
    char m_pad_18[0x20 - 0x18];
#else   // MS2_GMS2
    __int64 m_n18;
#endif  // !MS2_GMS2
    ATL::CAtlMap<Unk_PacketOptionB, MS2Ptr<BaseOption> > m_options;     // +0x20
};
MS2_CHECK_SIZE(CEnchantOption, 0x68);

#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/citem.h"
#include "ms2/commonfiles/os.h"
#include "ms2/client/ms2/uiservice.h"

template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);   // 0x140ba7930, owned by unit_140ba6b20

// The message box record (MS2Ptr<CMsgBoxData> members are bound to the exe copies in symbols.tsv).
class CMsgBoxData : public CPtred
{
public:
    CStringW FUN_141a02d50() const;
    __int64 FUN_141a02f10(int a, __int64 b) const;
    int FUN_141a02e50(int a, int b) const;
    void SetButtonPreset(int n);
    void SetItemById(int itemId, int rank, int count);
    void FUN_141a024a0(int n);
    void SetCheckbox0(CStringW text, bool b);
    void SetCallback(Delegate<bool(int, const CMsgBoxData&)> cb);
    template <class T> void Append(T v);

#ifdef MS2_GMS2
    unsigned char m_gms18[0x228 - 0x18];
    ATL::CAtlArray<CStringW> m_args;   // +0x228, argument texts
    __forceinline void AddId(__int64 v) { m_args.Add(FUN_140719a80(v)); }
    __forceinline void AddNumber(int v) { m_args.Add(FUN_140719630(v)); }
#endif  // MS2_GMS2
};
extern template class MS2Ptr<CMsgBoxData>;
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* p, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);

// Packet send.
template <> void CMsgBoxData::Append<int>(int);
template <> void CMsgBoxData::Append<__int64>(__int64);

// The item event hub as the game's GetItemEventDispatcher singleton accessor sees it (the same object as UIItemEventDispatcher).
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* listener);      // register (once)
    void FUN_1419caeb0(UIItemEventListener* listener);      // unregister
    void* m_vfptr;
    ATL::CAtlArray<UIItemEventListener*> m_listeners;       // +0x08
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher

void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& obj);


// The exe keeps these MS2Ptr instances in other units.
extern template class MS2Ptr<CItem>;
extern template class MS2Ptr<CItemData>;
extern template class MS2Ptr<CMsgBoxData>;
extern template class MS2Ptr<ASMovieClip>;
extern template class MS2Ptr<CEquipItem>;

static inline CItemData* ItemData(CItem* item)
{
    return reinterpret_cast<CItemData*>(item->GetData());
}
// @0x1419be700
MS2Ptr<CItem> FUN_1419be700(unsigned __int64 uid)
{
    MS2Ptr<CItem> item = g_143ab2a90.FindItemByUid(uid);
    if (item.get() != 0)
        return item;
    Unk_EnPC* pc = static_cast<Unk_EnPC*>(((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pc == 0)
        return 0;
    MS2Ptr<CEquipItem> equip = reinterpret_cast<PC*>(pc)->GetEquipByUid(uid);
    if (equip.get() != 0)
        return equip->GetItem();
    return 0;
}

// @0x1419be860
UIItemModifyDialogBase::UIItemModifyDialogBase()
    : m_mode(0), m_enchantAni(0)
{
    m_2c = 0x1b;
}

// @0x1419be8e0
void UIItemModifyDialogBase::vfunc_43()
{
    ASDialog* dialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (dialog != 0) {
        Unk_EnInvDialog* inv = ((class Unk_EnInvDialog*)FindTalkCinematic(0x4e40));
        if (inv != 0) {
            int x = inv->GetLowerCutGlobalY();
            int y = inv->GetIllustGlobalX() - 0x50;
            if (x != -1 && y != -1) {
                dialog->vfunc_2(5, y, x - dialog->GetHeightCeil());
                return;
            }
        }
    }
    ASDialog* dialog2 = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (dialog2 != 0)
        dialog2->vfunc_2(1, 0, 0);
}

// @0x1419bea10
void UIItemModifyDialogBase::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    vfunc_84();
    m_enchantAni = GetChild<ASMovieClip>("m_enchantAni");
    if (m_enchantAni == 0) {
        vfunc_67();
    } else {
#ifndef MS2_GMS2
        int bShow = reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode();
        if (MS2Ptr<ASButton> forceEnchant = m_enchantAni->FUN_140acce30<ASButton>("m_forceEnchant"))
            forceEnchant->vfunc_3(bShow);
        // The exe clears the flag first, so the compare and count controls
        // are always hidden; the mode test below does not change that.
        bShow = 0;
        if (MS2Ptr<ASButton> compareEnchant = m_enchantAni->FUN_140acce30<ASButton>("m_compareEnchant")) {
            if (m_mode != 2)
                bShow = 0;
            compareEnchant->vfunc_3(bShow);
        }
        if (MS2Ptr<ASMovieClip> debugCount = m_enchantAni->FUN_1409b4560("m_debugEnchantCount")) {
            if (m_mode != 2)
                bShow = 0;
            debugCount->vfunc_3(bShow);
        }
#else   // MS2_GMS2
        if (MS2Ptr<ASButton> forceEnchant = m_enchantAni->FUN_140acce30<ASButton>("m_forceEnchant")) {
            int bShow = reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode();
            forceEnchant->vfunc_3(bShow);
        }
#endif  // !MS2_GMS2
        TSingleton<CUIService>::GetInstance()->FUN_141adc190();
    }
}

// @0x1419bed80
int UIItemModifyDialogBase::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    return 0;
}

// @0x1419bedd0
void UIItemModifyDialogBase::vfunc_67()
{
    UIDialog::vfunc_67();
    m_enchantAni = 0;
}

// @0x1419bee10
void UIItemModifyDialogBase::vfunc_84()
{
    bool bFlag = ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x86);
    ((Unk_EnScript*)(AScript*)m_30)->FUN_1419ca1f0("initData", m_mode, bFlag);
}

// @0x1419bee80
void UIItemModifyDialogBase::vfunc_85(int nType)
{
    COutPacket pkt(static_cast<int>(SendOp::NpcTalk), 0);
    pkt.Encode1(4);
    pkt.Encode2((short)nType);
    FUN_140710590(pkt);
}

// @0x1419beef0
int UIItemModifyDialogBase::IsItemInInventory(unsigned __int64 uid)
{
    MS2Ptr<CItem> item = g_143ab2a90.FindItemByUid(uid);
    if (item.get() != 0)
        return 1;
    return 0;
}

// @0x1419bef70
MS2Ptr<CItem> UIItemModifyDialogBase::FindItemByUid(unsigned __int64 uid)
{
    return FUN_1419be700(uid);
}

// @0x1419befc0
UIItemEnchantDialog::UIItemEnchantDialog()
{
    m_mode = 1;
    m_expMode = 1;
    ResetState();
}

// @0x1419bf160
UIItemEnchantDialog::~UIItemEnchantDialog()
{
}

// @0x1419bf2c0
CString UIItemEnchantDialog::GetTypeName()
{
    return CString("ItemEnchantDialog");
}

// @0x1419bf310
void UIItemEnchantDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    ResetState();
    switch (m_expMode) {
    case 1:
        TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("dialog_open", "enchant_ophelia");
        break;
    case 2:
        TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("dialog_open", "enchant_peachy");
        break;
    }
}

// @0x1419bf410
void UIItemEnchantDialog::OnLoadComplete()
{
    UIItemModifyDialogBase::OnLoadComplete();
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0);
    FUN_140710590(pkt);
    FUN_1419bfd70();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyGameEventChanged"),
        Delegate<void(NotifyObject*)>(this, &UIItemEnchantDialog::OnEnchantRateEventChanged));
    m_state = 0;
}

// @0x1419bf590
void UIItemEnchantDialog::vfunc_67()
{
    UIItemModifyDialogBase::vfunc_67();
    switch (m_expMode) {
    case 1:
        TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("dialog_close", "enchant_ophelia");
        break;
    case 2:
        TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("dialog_close", "enchant_peachy");
        break;
    }
    FUN_14151f460(1);
    FUN_141414e50(GetTypeName());
    FUN_141414e50(Unk_SocketFormat("{0}.equip", GetTypeName()));
    FUN_1419c77a0();
    RestoreItem();
    ResetState();
    m_debugBtnFillIngredientUnit = 0;
    m_debugBtnFillIngredient = 0;
    m_debugBtnFillFailStack = 0;
    m_debugBtnUseAllFailStack = 0;
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyGameEventChanged"),
        Delegate<void(NotifyObject*)>(this, &UIItemEnchantDialog::OnEnchantRateEventChanged));
}

// @0x1419bf910
int UIItemEnchantDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIItemModifyDialogBase::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp(szMethod, "onSelectItem") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnSelectItem(&data);
        return 1;
    } else if (_stricmp(szMethod, "onEnchant") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnEnchant(&data);
        return 1;
    } else if (_stricmp(szMethod, "onRetry") == 0) {
        OnRetry();
        return 1;
    } else if (_stricmp(szMethod, "onComplete") == 0) {
        OnComplete();
        return 1;
    } else if (_stricmp(szMethod, "onForceEnchant") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            SendRequestItemEnchantMode15(&data);
        return 1;
    } else if (_stricmp(szMethod, "onSelectEquipIngredient") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnSelectEquipIngredient(&data);
        return 1;
    } else if (_stricmp(szMethod, "onClickFailStackUp") == 0)
        OnClickFailStackUp();
    else if (_stricmp(szMethod, "onClickFailStackDown") == 0)
        OnClickFailStackDown();
    return 0;
}

// @0x1419bfc20
void UIItemEnchantDialog::vfunc_43()
{
    UIItemModifyDialogBase::vfunc_43();
}

// @0x1419bfc40
int UIItemEnchantDialog::vfunc_13()
{
    return 0;
}

// @0x1419bfc50
int UIItemEnchantDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    return 0;
}

// @0x1419bfca0
void UIItemEnchantDialog::vfunc_85(int nType)
{
    if (TSingleton<UITalkManager>::GetInstance()->FUN_141b213c0() != 0) {
        int id = TSingleton<UITalkManager>::GetInstance()->GetTalkNpcId();
        COutPacket pkt(static_cast<int>(SendOp::NpcTalk), 0);
        pkt.Encode1(6);
        pkt.Encode4(id);
        pkt.Encode4(*reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_69a0)->Get());
        pkt.Encode2((short)nType);
        FUN_140710590(pkt);
    } else {
        UIItemModifyDialogBase::vfunc_85(nType);
    }
}

// @0x1419bfd70
void UIItemEnchantDialog::FUN_1419bfd70()
{
    if (m_enchantAni == 0)
        return;
    ATL::CAtlArray<unsigned __int64> uids;
    GetEnchantableItemUids(uids);
    FUN_141414e50(GetTypeName());
    FUN_141414d60(GetTypeName(), uids);
    if (MS2Ptr<ASTileList> bag = m_enchantAni->FUN_140accef0<ASTileList>("m_itemBag"))
        bag->SetStringMember("bagId", GetTypeName());
}

// @0x1419bff60
void UIItemEnchantDialog::FUN_1419bff60()
{
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc == 0)
        return;
    CString bagName = Unk_SocketFormat("{0}.equip", GetTypeName());
    FUN_141414e50(bagName);
    if (m_result.vfunc_o18_0() == 0)
        return;
    MS2Ptr<CItem> item = FindItemByUid(m_selectedUid);
    if (!item)
        return;
    ATL::CAtlArray<unsigned __int64> uids;
    ATL::CAtlArray<MS2Ptr<CItem> > items;
    g_143ab2a90.GetItemsInCategory(0, items);
    g_143ab2a90.GetItemsInCategory(3, items);
    for (size_t i = 0; i < items.GetCount(); ++i) {
        MS2Ptr<CItem> cand = items[i];
        if (FUN_1419c9260(item.get(), cand.get()) == 0)
            continue;
        uids.Add(cand->GetItemUid());
    }
    FUN_141414d60(bagName, uids);
    if (MS2Ptr<ASTileList> bag = m_enchantAni->FUN_140accef0<ASTileList>("m_ingredientBag"))
        bag->SetStringMember("bagId", CString(bagName));
}

// @0x1419c02e0
void UIItemEnchantDialog::SetModeByName(CString name)
{
#ifndef MS2_GMS2
    if (name == "expMode") {
        m_expMode = 2;
        m_mode = 4;
    } else {
        m_expMode = 1;
        m_mode = 3;
    }
#else   // MS2_GMS2
    // features 0x113 and 0xe1 = EnchantReformation01: without them both modes open the ordinary enchant page
    if (name == "expMode") {
        m_expMode = 2;
        m_mode = ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x113) ? 4 : 1;
    } else {
        m_expMode = 1;
        m_mode = ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe1) ? 3 : 1;
    }
#endif  // !MS2_GMS2
}

// @0x1419c0360
void UIItemEnchantDialog::SendRequestItemEnchantMode15(ASData*)
{
    if (DAT_143ab2914 < 0x32)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0xf);
    FUN_140710590(pkt);
}

// @0x1419c03d0
void UIItemEnchantDialog::SendRequestItemEnchantMode19(ASData*)
{
    if (DAT_143ab2914 < 0x32)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0x13);
    FUN_140710590(pkt);
}

// @0x1419c0440
void UIItemEnchantDialog::OnEnchant(ASData* pData)
{
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc == 0)
        return;
    unsigned __int64 uid = FUN_140718350(pData->FUN_1422b8d30());
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (!item)
        return;
    if (FUN_141902660(item) != 0)
        return;
    if (m_expMode == 2) {
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x87) && FUN_1419c89b0(uid) != 0 && IsItemOwnedByMyPC(uid) == 0) {
            CStringW text = FUN_14028dfa0<CStringW>(CStringW(L"s_itemenchant_binding_character"), pc->vfunc_77()); /*GMS2 {*/
            MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, CStringW(text), 0, CStringW(L""));
            if (box.get() != 0) {
                box->Append<__int64>(uid);
                box->FUN_141a024a0(0);
                box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::OnConfirmEnchantMode6MsgBox));
                FUN_140d73c60(box);
            } /*GMS2 }*/
            return;
        }
        SendRequestItemEnchantMode6(uid);
        return;
    }
    if (!IsNearlyEqual(m_230, 0)) { /*GMS2 {*/
        MS2Ptr<CItem> ingredient = g_143ab2a90.FindItemByUid(m_220);
        if (ingredient.get() != 0) {
            int a = (int)m_230;
            int b = 100 - (int)m_23c;
            int c = (int)m_23c;
            int d = item->GetEnchantLevel() + 1;
            CStringW text = StringFormat((LPCWSTR)GetStringCommon(0x95f), d, c, b, a); /*GMS2 {*/
            MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x1a, CStringW(text), 0, CStringW(L""));
            if (box.get() != 0) {
                box->SetItemById(ingredient->GetItemId(), ingredient->GetRarity(), 1);
                box->SetButtonPreset(1);
                box->SetCheckbox0(GetStringCommon(0x961), 0);
                box->Append<__int64>(uid);
                box->FUN_141a024a0(0);
                box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c5890));
                FUN_140d73c60(box);
            } /*GMS2 }*/
        } else {
            FUN_1419c4360(uid);
        } /*GMS2 }*/
    } else {
        FUN_1419c7a30(uid, 0);
        m_state = 0;
    }
    UpdateTalkState();
}

// @0x1419c0c70
void UIItemEnchantDialog::SendRequestItemEnchantMode6(unsigned __int64 uid)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(6);
    pkt.Encode8(uid);
    FUN_140710590(pkt);
    vfunc_85(2);
}

// @0x1419c0d40
void UIItemEnchantDialog::OnSelectItem(ASData* pData)
{
    unsigned __int64 uid = FUN_140718350(pData->FUN_1422b8d30());
    unsigned int flag = pData->PopBool();
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0)
        return;
    if (FUN_141902660(item) != 0)
        return;
    MS2Ptr<CItemEnchantInfo> info(item->GetStatus()->GetEnchant());
    if (info == 0)
        return;
    int lock = item->FUN_140527030();
    if (TSingleton<CItemEnchantLimitTable>::GetInstance()->CanEnchant(item.get()) != 0 && lock == 0) {
        COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
        pkt.Encode1(1);
        pkt.Encode1((unsigned char)m_expMode);
        pkt.Encode8(item->GetItemUid());
        FUN_140710590(pkt);
    } else {
        if (m_enchantAni == 0)
            return;
        FUN_1419c77a0();
        m_enchantAni->Invoke("initEnchantSlot");
    }
    COutPacket pkt(static_cast<int>(SendOp::NpcTalk), 0);
    if (TSingleton<UITalkManager>::GetInstance()->FUN_141b213c0() != 0) {
        int id = TSingleton<UITalkManager>::GetInstance()->GetTalkNpcId();
        pkt.Encode1(6);
        pkt.Encode4(id);
        pkt.Encode4(*reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_69a0)->Get());
        pkt.Encode2(1);
    } else {
        pkt.Encode1(4);
        pkt.Encode2(1);
    }
    pkt.Encode8(item->GetItemUid());
    FUN_140710590(pkt);
}

#ifndef MS2_HOOK_DLL
// @0x1419c10e0
void UIItemEnchantDialog::OnComplete()
{
    vfunc_85(3);
    RestoreItem();
    FUN_1419bfd70();
    if (m_state == 1) {
        PlaySystemSound(s_successEffect, "");
        Unk_EnInvDialog* inv = ((class Unk_EnInvDialog*)FindTalkCinematic(0x4e40));
        if (inv != 0)
            inv->PlayFireworkEffect();
    } else if (m_state == 2) {
        PlaySystemSound(s_failEffect, "");
    }
    UpdateTalkState();
}
#endif

// @0x1419c11e0
void UIItemEnchantDialog::OnRetry()
{
    FUN_1419c77a0();
    vfunc_85(4);
}

// @0x1419c1220
void UIItemEnchantDialog::OnSelectEquipIngredient(ASData* pData)
{
    if (FUN_1419c1d60() == 0)
        return;
    unsigned __int64 uid = FUN_140718350(pData->FUN_1422b8d30());
    int flag = pData->PopBool();
    CItem* held = FindItemByUid(m_selectedUid).get();
    CItem* picked = FindItemByUid(uid).get();
    if (held == 0 || picked == 0)
        return;
    if (flag != 0 && FUN_1419c9490(held, picked) != 0) {
        if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringCommonByKey(L"s_itemenchant_over_enchanted_item"), 0, CStringW(L""))) {
            box->Append<__int64>(uid);
            box->FUN_141a024a0(0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::OnConfirmOverEnchantedItemMsgBox));
            FUN_140d73c60(box);
        }
    } else {
        FUN_1419c16c0(uid, flag);
    }
}

// @0x1419c15c0
void UIItemEnchantDialog::OnClickFailStackUp()
{
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(3);
    pkt.Encode4(m_failStack + 1);
    FUN_140710590(pkt);
}

// @0x1419c1630
void UIItemEnchantDialog::OnClickFailStackDown()
{
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(3);
    pkt.Encode4(m_failStack - 1);
    FUN_140710590(pkt);
}

// @0x1419c16a0
unsigned __int64 UIItemEnchantDialog::GetSelectedUid()
{
    return m_selectedUid;
}

// @0x1419c16c0
void UIItemEnchantDialog::FUN_1419c16c0(unsigned __int64 uid, int flag)
{
    MS2Ptr<CItem> item = g_143ab2a90.FindItemByUid(uid);
    if (!item)
        return;
    if (flag != 0 && item->GetEnchantLevel() > 0) {
        if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringCommonByKey(L"s_itemenchant_enchanted_item"), 0, L"")) {
            box->Append<__int64>(uid);
            box->FUN_141a024a0(0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::SendRequestItemEnchantMode2));
            FUN_140d73c60(box);
            return;
        }
    }
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(2);
    pkt.Encode8(uid);
    pkt.Encode1((unsigned char)flag);
    FUN_140710590(pkt);
}

// @0x1419c19d0
void UIItemEnchantDialog::UpdateTalkState()
{
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc != 0) {
        if (static_cast<Unk_EnPC*>(pc)->GetCurStateId() == 0x16) {
            StateTalk* st = static_cast<StateTalk*>(pc->FUN_14166ccb0());
            st->SelectDialogueBranch(m_state);
        }
    }
}

// @0x1419c1a40
void UIItemEnchantDialog::GetEnchantableItemUids(ATL::CAtlArray<unsigned __int64>& out)
{
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc == 0)
        return;
    ATL::CAtlArray<MS2Ptr<CItem> > items;
    g_143ab2a90.GetItemsInCategory(0, items);
    for (size_t i = 0; i < items.GetCount(); ++i) {
#ifndef MS2_GMS2
        if (items[i]->FUN_140525c60() != 0)
            continue;
        if (items[i]->GetPlusLevel() > 0)
            continue;
#else   // MS2_GMS2
        const bool bExcluded = items[i]->FUN_140525c60() != 0;
        if (bExcluded)
            continue;
        const bool bEnchanted = items[i]->GetPlusLevel() > 0;
        if (bEnchanted)
            continue;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        if (TSingleton<CItemEnchantLimitTable>::GetInstance()->FUN_14058e230(items[i].get()) != 0) {
#else   // MS2_GMS2
        CItemEnchantLimitTable* pLimits = TSingleton<CItemEnchantLimitTable>::GetInstance();
        if (pLimits->FUN_14058e230(items[i].get()) != 0) {
#endif  // !MS2_GMS2
            unsigned __int64 uid = items[i]->GetItemUid();
            out.Add(uid);
        }
    }
    ATL::CAtlList<MS2Ptr<CEquipItem> > list(10);
    reinterpret_cast<CEquipment*>(((class Unk_PCItems*)((class PC*)(class MyPC*)(pc))->GetEquipment()))->CollectShownItemsInLayer(*reinterpret_cast<ATL::CAtlList<MS2Ptr<CEquipItem> >*>(&list), 0);
    for (POSITION pos = list.GetHeadPosition(); pos != 0; list.GetNext(pos)) {
        MS2Ptr<CEquipItem> equip = list.GetAt(pos);
        if (!equip)
            continue;
        MS2Ptr<CItem> item = equip->GetItem();
        if (!item)
            continue;
#ifndef MS2_GMS2
        if (item->FUN_140525c60() != 0)
            continue;
        if (item->GetPlusLevel() > 0)
            continue;
#else   // MS2_GMS2
        const bool bExcluded = item->FUN_140525c60() != 0;
        if (bExcluded)
            continue;
        const bool bEnchanted = item->GetPlusLevel() > 0;
        if (bEnchanted)
            continue;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        if (TSingleton<CItemEnchantLimitTable>::GetInstance()->FUN_14058e230(item.get()) != 0) {
#else   // MS2_GMS2
        CItemEnchantLimitTable* pLimits = TSingleton<CItemEnchantLimitTable>::GetInstance();
        if (pLimits->FUN_14058e230(item.get()) != 0) {
#endif  // !MS2_GMS2
            unsigned __int64 uid = item->GetItemUid();
            out.Add(uid);
        }
    }
}

// @0x1419c1d60
int UIItemEnchantDialog::FUN_1419c1d60()
{
    switch (m_expMode) {
    case 1:
        if (m_mode != 3)
            return 0;
        break;
    case 2:
        if (m_mode != 4)
            return 0;
        break;
    default:
        return 0;
    }
    if (m_result.vfunc_o18_0() == 0)
        return 0;
    return 1;
}

// @0x1419c1e00
unsigned UIItemEnchantDialog::FUN_1419c1e00()
{
    if (m_expMode != 1)
        return 0;
    if (m_mode != 3)
        return 0;
    return m_2b8;
}

// @0x1419c1e40
CString UIItemEnchantDialog::GetEnchantFrameName(CItem* item)
{
    switch (m_expMode) {
    case 2:
        return "EnchantExpGauge";
    case 1:
        return FUN_1419c1e00() ? "EnchantFailStack" : "Enchant";
    default:
        return "Enchant";
    }
}

// @0x1419c1f20
void UIItemEnchantDialog::OnEnchantInfoPacket(CInPacket& pkt)
{
    FUN_1419c77a0();
    ResetState();
    if (m_enchantAni == 0)
        return;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc == 0)
        return;
    int mode = (unsigned short)pkt.ReadInt16();
    if (m_expMode != mode) {
        vfunc_67();
        TSingleton<UITalkManager>::GetInstance()->SendNpcTalkMode0();
        return;
    }
    m_selectedUid = pkt.ReadInt64();
    m_ingredients.Read(pkt);
    m_2b0 = (unsigned short)pkt.ReadInt16();
    m_option.AssignRaw(new CEnchantOption);
    m_option->ReadOptions(pkt);
    if (m_expMode == 1) {
        m_228 = pkt.ReadFloat();
        m_22c = pkt.ReadFloat();
        m_230 = pkt.ReadFloat();
        m_234 = pkt.ReadFloat();
        m_238 = pkt.ReadFloat();
        __int64 id0 = pkt.ReadInt64();
        __int64 id1 = pkt.ReadInt64();
        m_2b8 = pkt.ReadUInt8();
        m_result.m_itemId = pkt.ReadInt32();
        m_result.SetRank((unsigned short)pkt.ReadInt16());
        m_result.m_count = pkt.ReadInt32();
        MS2Ptr<CItem> first = g_143ab2a90.FindItemByUid(id0);
        if (first.get() != 0) {
            m_208 = first->GetItemId();
            m_210 = id0;
        }
        MS2Ptr<CItem> second = g_143ab2a90.FindItemByUid(id1);
        if (second.get() != 0) {
            m_218 = second->GetItemId();
            m_220 = id1;
        }
        m_2b4 = (float)(unsigned)((class CGameRule*)(class Unk_GEManagerA*)(((class Unk_GEManagerA*)GetGameRule())))->GetSaleEnchantRate() / 10000.0f;
        m_2b4 = m_2b4 + reinterpret_cast<CEquipment*>(((class Unk_PCItems*)((class PC*)(class MyPC*)(pc))->GetEquipment()))->GetAbilityRate((SAType)0x41);
    } else if (m_expMode == 2) {
        m_228 = 100.0f;
        m_23c = 100.0f;
        m_result.m_itemId = pkt.ReadInt32();
        m_result.SetRank((unsigned short)pkt.ReadInt16());
        m_result.m_count = pkt.ReadInt32();
#ifndef MS2_GMS2
        m_2b4 = (float)(unsigned)((class CGameRule*)(class Unk_GEManagerA*)(((class Unk_GEManagerA*)GetGameRule())))->GetSaleEnchantRate() / 10000.0f;
        m_2b4 = m_2b4 + reinterpret_cast<CEquipment*>(((class Unk_PCItems*)((class PC*)(class MyPC*)(pc))->GetEquipment()))->GetAbilityRate((SAType)0x41);
#else   // MS2_GMS2
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x113)) {
            m_2b4 = (float)(unsigned)((class CGameRule*)(class Unk_GEManagerA*)(((class Unk_GEManagerA*)GetGameRule())))->GetSaleEnchantRate() / 10000.0f;
            m_2b4 = m_2b4 + reinterpret_cast<CEquipment*>(((class Unk_PCItems*)((class PC*)(class MyPC*)(pc))->GetEquipment()))->GetAbilityRate((SAType)0x41);
        }
#endif  // !MS2_GMS2
    }
    UpdateEnchantInfo();
    FUN_1419bff60();
    PlaySystemSound(s_itemChoice, "");
    if (MS2Ptr<ASMovieClip> list = m_enchantAni->FUN_1409b4560("enchantListSelected")) {
        unsigned char bDebugMode = reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode();
        int bDebug = bDebugMode ? 1 : 0;
        m_debugBtnFillIngredientUnit = list->FUN_140acce30<ASButton>("m_debugBtnFillIngredientUnit");
        if (m_debugBtnFillIngredientUnit) {
            m_debugBtnFillIngredientUnit->vfunc_3(bDebug);
            if (bDebug)
                m_debugBtnFillIngredientUnit->AddClickHandler(
                    Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemEnchantDialog::FUN_1419c6270), 0);
        }
        m_debugBtnFillIngredient = list->FUN_140acce30<ASButton>("m_debugBtnFillIngredient");
        if (m_debugBtnFillIngredient) {
            m_debugBtnFillIngredient->vfunc_3(bDebug);
            if (bDebug)
                m_debugBtnFillIngredient->AddClickHandler(
                    Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemEnchantDialog::FUN_1419c6160), 0);
        }
        m_debugBtnFillFailStack = list->FUN_140acce30<ASButton>("m_debugBtnFillFailStack");
        if (m_debugBtnFillFailStack) {
            m_debugBtnFillFailStack->vfunc_3(bDebug);
            if (bDebug)
                m_debugBtnFillFailStack->AddClickHandler(
                    Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemEnchantDialog::SendRequestItemEnchantMode17), 0);
        }
        m_debugBtnUseAllFailStack = list->FUN_140acce30<ASButton>("m_debugBtnUseAllFailStack");
        if (m_debugBtnUseAllFailStack) {
            m_debugBtnUseAllFailStack->vfunc_3(bDebug);
            if (bDebug)
                m_debugBtnUseAllFailStack->AddClickHandler(
                    Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemEnchantDialog::SendRequestItemEnchantMode18), 0);
        }
    }
}
// @0x1419c2e30
void UIItemEnchantDialog::FUN_1419c2e30(CItem* item, int prevLevel, CInPacket& pkt)
{
    if ((m_item == 0) || (m_enchantAni == 0))
        return;
    int a = pkt.ReadInt32();
    int b = pkt.ReadInt32();
    __int64 c = pkt.ReadInt64();
    int failType = pkt.ReadInt32();
    ASObj obj(2);
    obj.SetIntMember("success", 0);
    obj.SetWStringMember("itemName", FormatItemName(item));
    obj.SetBoolMember("diff", prevLevel != m_item->GetEnchantLevel());
    obj.SetWStringMember("prevLevel", FormatLevelText(prevLevel, item->GetRarity()));
    obj.SetWStringMember("curLevel", FormatLevelText(m_item->GetEnchantLevel(), item->GetRarity()));
    obj.SetStringMember("binding", BindItemSlot(m_item.get(), Unk_SocketFormat("{0}.resultItem", GetTypeName()), m_bag0));
    obj.SetWStringMember("failDesc", FormatFailStackText(m_item.get(), failType));
    obj.SetBoolMember("protect", !((m_208 == 0) && (m_218 == 0)));
    m_enchantAni->Invoke("setEnchantResult", obj);
    PlaySystemSound(s_progress, "");
    FUN_1419c90b0(a, b, c);
    m_state = 2;
}

// @0x1419c3390
void UIItemEnchantDialog::FUN_1419c3390(CItem* item, CEnchantOption* stat, int prevLevel)
{
    if ((m_item == 0) || (m_enchantAni == 0))
        return;
    ASObj obj(2);
    obj.SetIntMember("success", 1);
    obj.SetWStringMember("itemName", FormatItemName(item));
    obj.SetBoolMember("diff", prevLevel != m_item->GetEnchantLevel());
    obj.SetWStringMember("prevLevel", FormatLevelText(prevLevel, item->GetRarity()));
    obj.SetWStringMember("curLevel", FormatLevelText(m_item->GetEnchantLevel(), item->GetRarity()));
    obj.SetWStringMember("enchantStat", FormatEnchantStatText(MS2Ptr<CItem>(item), stat));
    obj.SetStringMember("binding", BindItemSlot(m_item.get(), Unk_SocketFormat("{0}.resultItem", GetTypeName()), m_bag0));
    m_enchantAni->Invoke("setEnchantResult", obj);
    PlaySystemSound(s_progress, "");
    m_state = 1;
}

// @0x1419c37f0
void UIItemEnchantDialog::UpdateItemFromPacket(unsigned __int64 uid, Unk_EnSlotArgs* slot)
{
    if (FUN_141924630() != 0) {
        MS2Ptr<CItem> item = FindItemByUid(uid);
        if (item.get() != 0) {
            m_item = item->Clone();
            m_item->ReadFromStream(*reinterpret_cast<CInputStream*>(&slot->m_8));
        }
    } else {
        MS2Ptr<CItem> item = FindItemByUid(uid);
        if (item.get() != 0)
            item->ReadFromStream(*reinterpret_cast<CInputStream*>(&slot->m_8));
    }
}

// @0x1419c3950
void UIItemEnchantDialog::FUN_1419c3950(CInPacket& pkt)
{
    unsigned __int64 uid = pkt.ReadInt64();
    int level = pkt.ReadInt32();
    MS2Ptr<CItem> item = FUN_1419be700(uid);
    if (!item)
        return;
    int oldLevel = item->GetEnchantCharge();
    item->SetEnchantCharge(level);
    if (m_enchantAni == 0)
        return;
    m_failStackUids.RemoveAll();
    m_2bc = 0;
    ASObj obj(2);
    FUN_1419c6cd0(obj, &m_ingredients);
    SetExpInfo(obj, item.get());
    WriteEquipIngredient(obj);
    bool bUp = level > oldLevel ? 1 : 0;
    ((Unk_EnScript*)(AScript*)m_enchantAni.operator->())->FUN_1419ca130("onModifiedExp", obj, bUp);
    FUN_1419bfd70();
    FUN_1419bff60();
}

// @0x1419c3b90
void UIItemEnchantDialog::FUN_1419c3b90(CInPacket& pkt)
{
    if (!m_enchantAni)
        return;
    MS2Ptr<CItem> item = FindItemByUid(m_selectedUid);
    if (!item)
        return;
    m_failStackUids.RemoveAll();
    m_failStack = pkt.ReadInt32();
    m_2bc = pkt.ReadInt32();
    int n = pkt.ReadInt32();
    for (int i = 0; i < n; i++)
        m_failStackUids.Add(pkt.ReadInt64());
    m_228 = pkt.ReadFloat();
    m_22c = pkt.ReadFloat();
    m_230 = pkt.ReadFloat();
    m_234 = pkt.ReadFloat();
    m_238 = pkt.ReadFloat();
    UpdateEnchantIngredient(item.get());
}

// @0x1419c3e70
void UIItemEnchantDialog::OnFailStackPacket(CInPacket& pkt)
{
    if (!m_enchantAni)
        return;
    MS2Ptr<CItem> item = FindItemByUid(m_selectedUid);
    if (!item)
        return;
    m_failStackUids.RemoveAll();
    m_2bc = pkt.ReadInt32();
    int n = pkt.ReadInt32();
    for (int i = 0; i < n; i++)
        m_failStackUids.Add(pkt.ReadInt64());
    UpdateEnchantIngredient(item.get());
}

// @0x1419c3fd0
void UIItemEnchantDialog::SendRequestItemEnchantMode1()
{
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(1);
    pkt.Encode1((unsigned char)m_expMode);
    pkt.Encode8(m_selectedUid);
    FUN_140710590(pkt);
}

// @0x1419c4050
void UIItemEnchantDialog::RestoreItem()
{
    if (m_item.get() != 0) {
        if (IsItemInInventory(m_item->GetItemUid())) {
            g_143ab2a90.ReplaceItem(m_item.get());
        } else {
            MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pc != 0) {
                MS2Ptr<CEquipItem> backup = reinterpret_cast<CEquipment*>(((class Unk_PCItems*)((class PC*)(class MyPC*)(pc))->GetEquipment()))->FindItemByUid(m_item->GetItemUid());
                if (backup.get() != 0) {
                    backup->SetItem(m_item.get());
                    backup->FUN_1411dd280();
                }
            }
        }
        m_item = 0;
    }
}

// @0x1419c41b0
void UIItemEnchantDialog::UpdateIngredientCounts()
{
    if (m_enchantAni == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_enchantAni == 0)
        return;
    unsigned __int64 n = m_bag1.GetCount();
    for (unsigned __int64 i = 0; i < n; i++) {
        Unk_EnSlot* slot = FindSlotByName(m_bag1[i]);
        if (slot == 0)
            continue;
        MS2Ptr<CItem> item = slot->vfunc_25();
        if (item == 0)
            continue;
        int count = item->GetCount();
        if (count == 0)
            continue;
        int v = g_143ab2a90.GetItemCountByTag(ItemData(item.operator->())->GetStringTag(), 0);
        int n = count;
        reinterpret_cast<ItemInfoSlot*>(slot)->SetCountText(v, n);
    }
    FUN_1419bff60();
}

// @0x1419c4360
void UIItemEnchantDialog::FUN_1419c4360(unsigned __int64 uid)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0)
        return;
    MS2Ptr<CItem> second = g_143ab2a90.FindItemByUid(m_210);
    if (second.get() != 0) {
        int v230 = (int)m_230;
        int pct = 100 - (int)m_23c;
        int v23c = (int)m_23c;
        int lvl = item->GetEnchantLevel() + 1;
        CStringW text = StringFormat((LPCWSTR)GetStringCommon(0x95f), lvl, v23c, pct, v230); /*GMS2 {*/
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x1a, text, 0, CStringW(L""));
        if (box.get() != 0) {
            box->SetItemById(second->GetItemId(), second->GetRarity(), 1);
            box->SetButtonPreset(1);
            box->SetCheckbox0(GetStringCommon(0x961), 0);
#ifndef MS2_GMS2
            box->Append<__int64>(uid);
#else   // MS2_GMS2
            box->AddId(uid);
#endif  // !MS2_GMS2
            box->FUN_141a024a0(0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c4e00));
            FUN_140d73c60(box);
        } /*GMS2 }*/
    } else {
        int v230 = (int)m_230;
        int pct = 100 - (int)m_23c;
        int v23c = (int)m_23c;
        int lvl = item->GetEnchantLevel() + 1;
        CStringW text = StringFormat((LPCWSTR)GetStringCommon(0x95f), lvl, v23c, pct, v230); /*GMS2 {*/
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, text, 0, CStringW(L""));
        if (box.get() != 0) {
#ifndef MS2_GMS2
            box->Append<__int64>(uid);
            box->Append<int>(0);
#else   // MS2_GMS2
            box->AddId(uid);
            box->AddNumber(0);
#endif  // !MS2_GMS2
            box->FUN_141a024a0(0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c5d20));
            FUN_140d73c60(box);
        } /*GMS2 }*/
    }
}

// @0x1419c4a50
bool UIItemEnchantDialog::FUN_1419c4a50(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    MS2Ptr<CItem> prot = g_143ab2a90.FindItemByUid(m_210);
    if (!prot)
        return true;
    MS2Ptr<CItemData> data(ItemData(prot));
    if (!data)
        return true;
    int count = GetProtectorCount(data->GetItemId());
    CStringW text = FUN_14028dfa0<CStringW, int>(CStringW(L"s_itemenchant_protector_use_warn"), FormatItemName(prot.get()), count);
    if (MS2Ptr<CMsgBoxData> msg = CreateMessageBox(1, text, 0, CStringW(L""))) {
        msg->Append<__int64>(uid);
        msg->Append<int>(1);
        msg->FUN_141a024a0(0);
        msg->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c5d20));
        FUN_140d73c60(msg);
    }
    return true;
}

// @0x1419c4e00
bool UIItemEnchantDialog::FUN_1419c4e00(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    CStringW answer = box.FUN_141a02d50();
    int bUse = answer.Find(L"true", 0) != -1 ? 1 : 0;
    if (bUse) {
        MS2Ptr<CItem> item = FindItemByUid(uid);
        MS2Ptr<CItemData> data = FUN_14053f870(m_208);
        if ((item.get() ? true : false) && (data.get() ? true : false)) {
            MS2Ptr<CItem> prot = g_143ab2a90.FindItemByUid(m_210);
            if (!prot)
                return true;
            int rank = item->GetRarity();
            int need = GetProtectorRank(m_208);
            if (need > rank) {
                CStringW rankA = FUN_14183e930(TSingleton<CStringTable>::GetInstance()->GetRankName(rank), TSingleton<CItemDataTable>::GetInstance()->GetTextColor((ItemGradeKey)rank));
                CStringW rankB = FUN_14183e930(TSingleton<CStringTable>::GetInstance()->GetRankName(need), TSingleton<CItemDataTable>::GetInstance()->GetTextColor((ItemGradeKey)need));
                CStringW name = FormatItemName(prot.get());
                CStringW text = FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_itemenchant_protector_rank_warn"), rankA, rankB, name); /*GMS2 {*/
                MS2Ptr<CMsgBoxData> msg = CreateMessageBox(1, text, 0, CStringW(L""));
                if (msg.get() != 0) {
                    msg->SetButtonPreset(1);
                    msg->Append<__int64>(uid);
                    msg->FUN_141a024a0(0);
                    msg->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c4a50));
                    FUN_140d73c60(msg);
                } /*GMS2 }*/
            } else {
                int count = GetProtectorCount(m_208);
                CStringW text = FUN_14028dfa0<CStringW, int>(CStringW(L"s_itemenchant_protector_use_warn"), FormatItemName(prot.get()), count); /*GMS2 {*/
                MS2Ptr<CMsgBoxData> msg = CreateMessageBox(1, text, 0, CStringW(L""));
                if (msg.get() != 0) {
                    msg->Append<__int64>(uid);
                    msg->Append<int>(1);
                    msg->FUN_141a024a0(0);
                    msg->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c5d20));
                    FUN_140d73c60(msg);
                } /*GMS2 }*/
            }
        }
    } else {
        CStringW text = GetStringByKey(CStringW(L"s_itemenchant_protector_dont_use_warn")); /*GMS2 {*/
        MS2Ptr<CMsgBoxData> msg = CreateMessageBox(1, text, 0, CStringW(L""));
        if (msg.get() != 0) {
#ifndef MS2_GMS2
            msg->Append<__int64>(uid);
            msg->Append<int>(0);
#else   // MS2_GMS2
            msg->AddId(uid);
            msg->AddNumber(0);
#endif  // !MS2_GMS2
            msg->FUN_141a024a0(0);
            msg->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c5d20));
            FUN_140d73c60(msg);
        } /*GMS2 }*/
    }
    return true;
}

// @0x1419c5890
bool UIItemEnchantDialog::FUN_1419c5890(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    CStringW answer = box.FUN_141a02d50();
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0)
        return true;
    int bUse = answer.Find(L"true", 0) != -1 ? 1 : 0;
    if (bUse) {
        MS2Ptr<CItemData> data = FUN_14053f870(m_218);
        if (data == 0)
            return true;
        MS2Ptr<CItem> sup = g_143ab2a90.FindItemByUid(m_220);
        if (sup == 0)
            return true;
        CStringW text = FUN_14028dfa0<CStringW>(CStringW(L"s_itemenchant_super_protector_use_warn"), FormatItemName(sup.get())); /*GMS2 {*/
        MS2Ptr<CMsgBoxData> msg = CreateMessageBox(1, text, 0, CStringW(L""));
        if (msg.get() != 0) {
            msg->Append<__int64>(uid);
            msg->Append<int>(2);
            msg->FUN_141a024a0(0);
            msg->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::FUN_1419c5d20));
            FUN_140d73c60(msg);
        } /*GMS2 }*/
    } else {
        FUN_1419c4360(uid);
    }
    return true;
}

// @0x1419c5d20
bool UIItemEnchantDialog::FUN_1419c5d20(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    int v = box.FUN_141a02e50(1, 0);
    FUN_1419c7a30(uid, v);
    return true;
}

// @0x1419c5d90
bool UIItemEnchantDialog::OnConfirmEnchantMode6MsgBox(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    SendRequestItemEnchantMode6(uid);
    return true;
}

// @0x1419c5de0
bool UIItemEnchantDialog::SendRequestItemEnchantMode2(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(2);
    pkt.Encode8(uid);
    pkt.Encode1(1);
    FUN_140710590(pkt);
    return true;
}

// @0x1419c5e90
bool UIItemEnchantDialog::OnConfirmEnchantMode4MsgBox(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    int v = box.FUN_141a02e50(1, 0);
    SendRequestItemEnchantMode4(uid, v);
    return true;
}

// @0x1419c5f00
bool UIItemEnchantDialog::OnConfirmOverEnchantedItemMsgBox(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    __int64 uid = box.FUN_141a02f10(0, 0);
    FUN_1419c16c0(uid, 1);
    return true;
}

// @0x1419c5f60
void UIItemEnchantDialog::SendRequestItemEnchantMode17(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_enchantAni == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    CString guid;
    ((Unk_EnScript*)(AScript*)m_enchantAni.operator->())->TryGetString("m_lastGUID", guid);
    unsigned __int64 uid = FUN_140718350(guid);
    if (uid == 0)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0x11);
    pkt.Encode8(uid);
    FUN_140710590(pkt);
}

// @0x1419c6060
void UIItemEnchantDialog::SendRequestItemEnchantMode18(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_enchantAni == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    CString guid;
    ((Unk_EnScript*)(AScript*)m_enchantAni.operator->())->TryGetString("m_lastGUID", guid);
    unsigned __int64 uid = FUN_140718350(guid);
    if (uid == 0)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0x12);
    pkt.Encode8(uid);
    FUN_140710590(pkt);
}

// @0x1419c6160
void UIItemEnchantDialog::FUN_1419c6160(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_enchantAni == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    CString guid;
    ((Unk_EnScript*)(AScript*)m_enchantAni.operator->())->TryGetString("m_lastGUID", guid);
    unsigned __int64 uid = FUN_140718350(guid);
    if (uid == 0)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0x10);
    pkt.Encode8(uid);
    pkt.Encode4(0);
    FUN_140710590(pkt);
}

// @0x1419c6270
void UIItemEnchantDialog::FUN_1419c6270(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_enchantAni == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    CString guid;
    ((Unk_EnScript*)(AScript*)m_enchantAni.operator->())->TryGetString("m_lastGUID", guid);
    unsigned __int64 uid = FUN_140718350(guid);
    if (uid == 0)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
    pkt.Encode1(0x10);
    pkt.Encode8(uid);
    pkt.Encode4(10);
    FUN_140710590(pkt);
}

// @0x1419c6380
void UIItemEnchantDialog::OnEnchantRateEventChanged(NotifyObject* pNotify)
{
    NotifyGameEventChanged* ev = dynamic_cast<NotifyGameEventChanged*>(pNotify);
    if (ev != 0) {
        if (FUN_140e45240(ev->m_eventName, "EnchantRate") != 0)
            return;
        int type = ev->m_type;
        if (type == 0 || type == 1) {
            UpdateEnchantInfo();
            FUN_14151f460(1);
        }
    }
}

// @0x1419c6420
void UIItemEnchantDialog::ResetState()
{
    m_selectedUid = 0;
    m_state = 0;
    m_item = 0;
    m_option = 0;
    m_23c = 0;
    m_228 = 0;
    m_22c = 0;
    m_230 = 0;
    m_234 = 0;
    m_238 = 0;
    m_208 = 0;
    m_210 = 0;
    m_218 = 0;
    m_220 = 0;
    m_2b0 = 0;
    m_2b4 = 0;
    m_2b8 = 0;
    m_failStack = 0;
    m_result.m_itemId = 0;
    m_result.SetRank(0);
    m_result.m_count = 0;
    m_2bc = 0;
    m_failStackUids.RemoveAll();
}


#ifdef MS2_GMS2
bool IsNearlyEqual(float fA, float fB);
// the base value of a stat with the enchant part of group 0
static __forceinline __int64 gms2_GetBaseStatValue(CItem* pItem, unsigned nStat)
{
    return pItem->GetStatus()->GetStatValue(nStat, 0, 1) + pItem->GetStatus()->GetStatValue(nStat, 0, 0);
}
// a value, or the text for a value below one
static __forceinline void gms2_GetValueText(CStringW& strText, __int64 nValue)
{
    if (nValue == 0)
        strText = GetStringCommon(0x58f);
    else
        strText = StringFormat(L"{0}", nValue);
}
#endif  // MS2_GMS2
// @0x1419c65b0
CStringW UIItemEnchantDialog::FormatEnchantStatText(MS2Ptr<CItem> item, CEnchantOption* pOption)
{
    CStringW out;
    for (POSITION pos = pOption->m_options.GetStartPosition(); pos != 0; pOption->m_options.GetNext(pos)) {
        unsigned int key = pOption->m_options.GetKeyAt(pos);
        MS2Ptr<BaseOption> opt = pOption->m_options.GetValueAt(pos);
        if (opt.IsNull())
            continue;
        if (opt->HasValue /*GMS2 HasRate*/()) {
#ifndef MS2_GMS2
            __int64 base = item->GetStatus()->GetStatValue(key, 0, 0);
            float extra = item->GetStatus()->GetEnchantRatio(key);
            float rate = opt->GetRate();
            __int64 value = ScaleValue(base, extra + rate);
            out += StringFormat((LPCWSTR)GetStatValueText(key), value);
#else   // MS2_GMS2
            __int64 base = gms2_GetBaseStatValue(item.get(), key);
            float extra = item->GetStatus()->GetStatRate(key, 1, 9);
            __int64 value = (__int64)((float)base * (extra + opt->m_fRate));
            CStringW text;
            gms2_GetValueText(text, value);
            out += StringFormat((LPCWSTR)GetStatValueText(key), text);
#endif  // !MS2_GMS2
            out += L",";
        }
    }
    out.TrimRight(L",");
    return out;
}

// @0x1419c6840
void UIItemEnchantDialog::WriteEnchantOptions(MS2Ptr<CItem> item, CEnchantOption* pOption, ASObj& dest)
{
    ASArray list(2);
    for (POSITION pos = pOption->m_options.GetStartPosition(); pos != 0; pOption->m_options.GetNext(pos)) {
        unsigned int key = pOption->m_options.GetKeyAt(pos);
        MS2Ptr<BaseOption> opt = pOption->m_options.GetValueAt(pos);
        if (opt.IsNull())
            continue;
        if (opt->HasValue /*GMS2 HasRate*/()) {
            ASObj obj(2);
#ifndef MS2_GMS2
            __int64 base = item->GetStatus()->GetStatValue(key, 0, 0);
            float extra = item->GetStatus()->GetEnchantRatio(key);
            float rate = opt->GetRate();
            __int64 before = ScaleValue(base, extra);
            __int64 after = ScaleValue(base, extra + rate);
            CStringW statName = StringFormat((LPCWSTR)GetStatValueText(key), before);
            CStringW afterStat = StringFormat(L"{0}", after);
            obj.SetWStringMember("statName", statName);
            obj.SetWStringMember("afterStat", afterStat);
#else   // MS2_GMS2
            __int64 base = gms2_GetBaseStatValue(item.get(), key);
            float extra = item->GetStatus()->GetStatRate(key, 1, 9);
            float fNext = extra + opt->m_fRate;
            __int64 before = (__int64)((float)base * extra);
            __int64 after = (__int64)((float)base * fNext);
            CStringW prevStat;
            if (before == 0 && !IsNearlyEqual(extra, 0.0f))
                prevStat = GetStringCommon(0x58f);
            else
                prevStat = StringFormat(L"{0}", before);
            CStringW afterStat;
            if (after == 0)
                afterStat = GetStringCommon(0x58f);
            else
                afterStat = StringFormat(L"{0}", after);
            CStringW statName = GetStatValueText(key);
            statName.Replace(L"{0}", L"");
            obj.SetWStringMember("statName", statName);
            obj.SetWStringMember("prevStat", prevStat);
            obj.SetWStringMember("afterStat", afterStat);
#endif  // !MS2_GMS2
            list.PushValue(obj.GetValue());
        }
    }
    dest.FUN_1409eb1d0("options", list);
}

// @0x1419c6bb0
void UIItemEnchantDialog::WriteEnchantItem(ASObj& dest, CItem* item)
{
    if (item == 0)
        return;
    dest.SetStringMember("enchantItem", BindItemSlot(item, Unk_SocketFormat("{0}.selectedItem", GetTypeName()), m_bag0));
}

// @0x1419c6cd0
void UIItemEnchantDialog::FUN_1419c6cd0(ASObj& dest, CIngredientContainer* container)
{
    ASArray list(2);
#ifndef MS2_GMS2
    __int64 fee = 0;
#endif  // !MS2_GMS2
    for (unsigned __int64 i = 0; i < container->FUN_14026bf10(); i++) {
        Unk_IngRef ing = container->FUN_14026be50(i);
#ifndef MS2_GMS2
        int type = ing->m_b;
#endif  // !MS2_GMS2
        const unsigned& itemId = ing->GetItemId();
        const int& need = +ing->m_c;   // bound to a copy, as in the exe
        int rank = GetItemRank(itemId);
        CItem* ci = new CItem;
        if (ci->InitWithCount(itemId, rank, 0, need) != 0) {
            ASObj obj(2);
            int have = g_143ab2a90.GetItemCountByTag(ing->m_b, 0);
            obj.SetStringMember /*GMS2 obj.PutString*/("binding", BindItemSlot(ci, Unk_SocketFormat("{0}.ingredient.{1}", GetTypeName(), i), m_bag1));
            obj.SetWStringMember /*GMS2 obj.PutWString*/("countText", GetIngredientCountText(have, need));
            list.PushObj(obj);
#ifndef MS2_GMS2
            if ((type == 0x60) && (need > have))
                fee = (__int64)((need - have) * 1000);
#endif  // !MS2_GMS2
        }
    }
    dest.FUN_1409eb1d0("ingredient", list);
#ifndef MS2_GMS2
    if (0 < fee)
        dest.SetWStringMember("enchantFee", FUN_14028dfa0<CStringW>(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(fee)));
#endif  // !MS2_GMS2
}

// @0x1419c7140
void UIItemEnchantDialog::WriteEquipIngredient(ASObj& dest)
{
    if (FUN_1419c1d60() == 0)
        return;
    ASObj obj(2);
    CItem* ci = new CItem;
    if (ci->FUN_14052b130(m_result.vfunc_o18_0(), m_result.vfunc_o18_1(), 0) != 0) {
        obj.SetStringMember("binding", BindItemSlot(ci, Unk_SocketFormat("{0}.equip_ingredient", GetTypeName()), m_bag1));
        obj.SetWStringMember("countText", GetIngredientCountTextWithOverflow(m_2bc, m_result.vfunc_o18_2()));
        dest.FUN_1409eb270("equipIngredient", obj);
    }
    ASArray list(2);
    for (unsigned __int64 i = 0; i < m_failStackUids.GetCount(); i++)
        list.PushWString((LPCWSTR)FUN_141b71910(m_failStackUids[i]));
    dest.FUN_1409eb1d0("equipList", list);
}

// CItem::FUN_140528f90 takes no argument in the exe (citem.h declares an unused int).

// @0x1419c74e0
void UIItemEnchantDialog::SetExpInfo(ASObj& dest, CItem* item)
{
    if (item == 0)
        return;

#ifdef MS2_GMS2
    // features 0xc4 and 0x113: an enchant with experience points
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc4) && !((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x113))
        return;
#endif  // MS2_GMS2
    int percent = item->GetEnchantCharge() * 100 / 10000;
    int maxExp = 0;
    int curExp = 0;
    int divisor = reinterpret_cast<CItem*>(item)->FUN_140528f90();
    if (divisor > 0) {
        maxExp = (int)(10000.0f / (float)divisor + 0.5f);
        curExp = item->GetEnchantCharge() / divisor;
    }
    CStringW text = StringFormat(L"{0} / {1}", curExp, maxExp);
    dest.SetIntMember("expPercent", percent);
    dest.SetWStringMember("expText", text);
}

// @0x1419c7610
void UIItemEnchantDialog::SetFailStackInfo(ASObj& dest)
{
    if (FUN_1419c1e00() == 0)
        return;
    MS2Ptr<CItem> item = FindItemByUid(m_selectedUid);
    if (!item)
        return;
    if (item->GetStatus() == 0)
        return;
    CItemEnchantInfo* info = item->GetStatus()->GetEnchant();
    if (info == 0)
        return;
    int limit = *reinterpret_cast<Common::Constants::Value<unsigned>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_9828)->Get();
    int cur = info->GetFailStackCount();
    int maxStack = (std::min)(cur, limit);
    ASObj obj(2);
    obj.SetIntMember("current", m_failStack);
    obj.SetIntMember("maximum", maxStack);
    dest.FUN_1409eb270("failStack", obj);
}

// @0x1419c77a0
void UIItemEnchantDialog::FUN_1419c77a0()
{
    size_t n = m_bag0.GetCount();
    for (size_t i = 0; i < n; i++)
        DestroyItemInfoSlot(m_bag0[i]);
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_bag0))->RemoveAll();
    n = m_bag1.GetCount();
    for (size_t j = 0; j < n; j++)
        DestroyItemInfoSlot(m_bag1[j]);
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_bag1))->RemoveAll();
}

// @0x1419c78a0
CString UIItemEnchantDialog::BindItemSlot(CItem* item, CString key, CAtlArray<CString>& names)
{
    DestroyItemInfoSlot(key);
    CreateItemInfoSlot(key, MS2Ptr<CItem>(item), 0, 0x405, 0);
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(names))->Add(key);
    return key;
}

// @0x1419c7970
CStringW UIItemEnchantDialog::FormatRateText(float rate)
{
    int percent = (int)Floor /*GMS2 floorf*/(rate);
    if (percent == 0)
        return GetStringCommon(0x95d);
    return FormatStringId<CStringW>(0x98e, StringFormat(L"{0}", percent));
}

// @0x1419c7a30
void UIItemEnchantDialog::FUN_1419c7a30(unsigned __int64 uid, int mode)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0)
        return;
    if (item->GetEnchantCharge() > 0) {
        if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringCommonByKey(L"s_itemenchant_exp_payback"), 0, L"")) {
#ifndef MS2_GMS2
            box->Append<__int64>(uid);
            box->Append<int>(mode);
#else   // MS2_GMS2
            box->AddId(uid);
            box->AddNumber(mode);
#endif  // !MS2_GMS2
            box->FUN_141a024a0(0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEnchantDialog::OnConfirmEnchantMode4MsgBox));
            FUN_140d73c60(box);
        }
    } else {
        SendRequestItemEnchantMode4(uid, mode);
    }
}

// @0x1419c7ce0
void UIItemEnchantDialog::SendRequestItemEnchantMode4(unsigned __int64 uid, int mode)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (item == 0)
        return;
    unsigned __int64 other = 0;
    if (mode == 1)
        other = m_210;
    else if (mode == 2)
        other = m_220;
    if (item.get() != 0) {
        COutPacket pkt(static_cast<int>(SendOp::RequestItemEnchant), 0);
        pkt.Encode1(4);
        pkt.Encode8(uid);
        pkt.Encode8(other);
        FUN_140710590(pkt);
        vfunc_85(2);
    }
}

// @0x1419c7e20
CStringW UIItemEnchantDialog::FormatItemName(CItem* item)
{
    return FUN_14183e9c0(TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, item->GetItemId()), item->GetRarity());
}

// @0x1419c7ec0
CStringW UIItemEnchantDialog::FormatLevelText(int level, int rank)
{
    CStringW color = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)rank);
    return StringFormat(L"<font color='{0}'>+{1}</font>", color, level);
}

// @0x1419c7f50
CStringW UIItemEnchantDialog::FormatFailStackText(CItem* item, int count)
{
    if (item == 0)
        return CStringW(L"");
#ifndef MS2_GMS2
    if (count > 0)
        return FUN_14028dfa0(CStringW(L"s_itemenchant_fail_get_fail_stack_count"), count);
#else   // MS2_GMS2
    // feature 0xe1 = EnchantReformation01: without it a failure can break the item, or uses up the protecting item
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe1))
    {
        if (count > 0)
            return FUN_14028dfa0(CStringW(L"s_itemenchant_fail_get_fail_stack_count"), count);
    }
    else if (item->FUN_140527030() == 0)
    {
        if (m_208 != 0)
            return FUN_14028dfa0(CStringW(L"s_itemenchant_fail_protect"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_208));
    }
    else
        return GetStringCommonByKey(L"s_itemenchant_fail_break");
#endif  // !MS2_GMS2
    return CStringW(L"");
}

// @0x1419c8020
CStringW UIItemEnchantDialog::FUN_1419c8020()
{
#ifndef MS2_GMS2
    return CStringW(L"");
#else   // MS2_GMS2
    enum FailDesc {};
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe1))
        return CStringW(L"");
    return StringFormat(L"$s_enchant_fail_desc{0}", (FailDesc&)m_2b0);
#endif  // !MS2_GMS2
}

// @0x1419c8070
void UIItemEnchantDialog::UpdateEnchantIngredient(CItem* item)
{
    ASObj obj(2);
    obj.SetWStringMember("prop", FormatEnchantRateText(item));
    SetFailStackInfo(obj);
    WriteEquipIngredient(obj);
    m_enchantAni->Invoke("updateEnchantIngredient", obj);
}

// @0x1419c8160
Unk_EnSlot* UIItemEnchantDialog::FindSlotByName(const CString& name)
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

// @0x1419c81a0
void UIItemEnchantDialog::UpdateEnchantInfo()
{
    if (m_enchantAni == 0)
        return;
    MS2Ptr<CItem> item = FindItemByUid(m_selectedUid);
    if (item.get() != 0) {
        ASObj obj(2);
        obj.SetMemberUInt("id", item->GetItemId());
        obj.SetWStringMember("itemName", item->FUN_140528160());
        obj.SetWStringMember("prop", FormatEnchantRateText(item.get()));
        obj.SetWStringMember("desc", FUN_1419c8020());
        obj.SetWStringMember("guid", FUN_141b71910(m_selectedUid));
        obj.SetStringMember("frame", GetEnchantFrameName(item.get()));
        if (0.0f < m_2b4) {
            unsigned sale = (unsigned)((m_2b4 + 1e-06f) * 100.0f);
            CStringW strSale = FUN_14028dfa0(L"s_itemenchant_sale", sale);
            obj.SetWStringMember("saleDesc", strSale);
        }
        WriteEnchantOptions(MS2Ptr<CItem>(item), m_option.operator->(), obj);
        switch (m_expMode) {
        case 1:
            WriteEnchantItem(obj, item.get());
            FUN_1419c6cd0(obj, &m_ingredients);
            WriteEquipIngredient(obj);
            SetFailStackInfo(obj);
            break;
        case 2:
            WriteEnchantItem(obj, item.get());
            FUN_1419c6cd0(obj, &m_ingredients);
            WriteEquipIngredient(obj);
            SetExpInfo(obj, item.get());
            break;
        }
        m_enchantAni->Invoke("setEnchantInfo", obj);
    }
    m_enchantAni->Invoke("playEnchant");
}

// @0x1419c86b0
int UIItemEnchantDialog::GetProtectorRank(int itemId)
{
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (!data)
        return 0;
    if (data->function.name == L"EnchantSuperProtect") {
        return reinterpret_cast<ItemFunctionArgs*>(&data->function.parameter)->FUN_1408d1f60(0, 0);
    } else if (data->function.name == L"EnchantScroll") {
        CEnchantScrollTable::ScrollPtr ref = TSingleton<CEnchantScrollTable>::GetInstance()->FindScroll(reinterpret_cast<ItemFunctionArgs*>(&data->function.parameter)->FUN_1408d1f60(0, 0));
        if (reinterpret_cast<MS2Ptr<CEnchantOption>&>(ref).operator->() != 0)
            return ref.operator->()->GetMaxRank();
    }
    return 0;
}

// @0x1419c8830
int UIItemEnchantDialog::GetProtectorCount(int itemId)
{
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (!data)
        return 0;
    if (data->function.name == L"EnchantSuperProtect") {
        return reinterpret_cast<ItemFunctionArgs*>(&data->function.parameter)->FUN_1408d1f60(1, 0);
    } else if (data->function.name == L"EnchantScroll") {
        CEnchantScrollTable::ScrollPtr ref = TSingleton<CEnchantScrollTable>::GetInstance()->FindScroll(reinterpret_cast<ItemFunctionArgs*>(&data->function.parameter)->FUN_1408d1f60(0, 0));
        if (reinterpret_cast<MS2Ptr<CEnchantOption>&>(ref).operator->() != 0)
            return reinterpret_cast<Unk_EnScroll*>(ref.operator->())->m_1c;
    }
    return 0;
}

// @0x1419c89b0
int UIItemEnchantDialog::FUN_1419c89b0(unsigned __int64 uid)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (!item)
        return 0;
    if (item->GetRequiredLevel() < *reinterpret_cast<Common::Constants::Value<unsigned>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_99e0)->Get())
        return 0;
    int hasCurrency = 0;
    for (unsigned __int64 i = 0; i < m_ingredients.FUN_14026bee0(); i++) {
        Unk_IngRef ing = reinterpret_cast<std::vector<MS2Ptr<CIngredientInfo>>&>(m_ingredients.m_items)[i];
        if (g_143ab2a90.GetItemCountByTag(ing->m_b, 0) < ing->m_c)
            return 0;
        if ((reinterpret_cast<std::vector<MS2Ptr<CIngredientInfo>>&>(m_ingredients.m_items)[i])->m_b == 99 /*GMS2 0x67*/)
            hasCurrency = 1;
    }
    return hasCurrency;
}

// @0x1419c8b80
int UIItemEnchantDialog::IsItemOwnedByMyPC(unsigned __int64 uid)
{
    MS2Ptr<CItem> item = FindItemByUid(uid);
    if (!item)
        return 0;
    if (item->GetTransfer() == 0)
        return 0;
    CItemTransfer::CItemBinding* owner = reinterpret_cast<CItemTransfer*>(item->GetTransfer())->GetBinding();
    if (owner == 0)
        return 0;
    MyPC* pc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc == 0)
        return 0;
    return ((class PCBase*)(class PCBase*)(pc))->FUN_141656a80() == owner->FUN_14052d1c0();
}

// @0x1419c8ce0
CStringW UIItemEnchantDialog::FormatEnchantRateText(CItem* item)
{
    if (m_expMode == 1) {
        float chance = 0.0f;
        int bonus = 0;
        unsigned event = ((class CGameRule*)(class Unk_GEManagerA*)(((class Unk_GEManagerA*)GetGameRule())))->FUN_14047e370(item->GetEnchantLevel() + 1);
        if (event != 0) {
            double base = m_228;
            double rate = event;
            chance = (float)(base * (1.0 + 0.009999999776482582 * rate));
            if (100.0f < chance)
                chance = 100.0f;
            bonus = 1;
        } else {
            chance = m_228;
        }
        m_23c = chance + m_234 + m_238;
        CStringW text = FUN_14028dfa0(CStringW(L"s_itemenchant_option_prop"), m_23c);
        if ((IsNearlyEqual(m_234, 0) == 0) || (IsNearlyEqual(m_238, 0) == 0))
            text += FUN_14028dfa0(CStringW(L"s_itemenchant_prop_detail"), chance, m_234, m_238);
        if (bonus) {
            text += "\n";
            text += FUN_14028dfa0(CStringW(L"s_itemenchant_option_prop_event"), m_228, chance);
        }
        return text;
    }
    return CStringW(L"");
}

// @0x1419c90b0
void UIItemEnchantDialog::FUN_1419c90b0(unsigned int itemId, int count, __int64 arg)
{
    CAtlArray<MS2Ptr<CItem>> list;
    if (0 < count) {
        MS2Ptr<CItem> ci(new CItem);
#ifndef MS2_GMS2
        if (ci->FUN_140523c40(itemId, GetItemRank(itemId), 0)) {
#else   // MS2_GMS2
        CItem* pNew = ci.get();
        if (pNew->FUN_140523c40(itemId, gms2_GetItemRankOrOne(itemId), 0)) {
#endif  // !MS2_GMS2
            ci->SetCountClamped(count);
            list.Add(ci);
        }
    }
    if ((list.GetCount() != 0) || (arg != 0)) {
        Unk_EnInvDialog* inv = ((class Unk_EnInvDialog*)FindTalkCinematic(0x4e40));
        if (inv != 0)
            inv->ShowRewardPage(reinterpret_cast<Unk_TalkItemList&>(list), GetStringCommon(0x956), 0, 0, arg);
    }
}

// @0x1419c9260
int UIItemEnchantDialog::FUN_1419c9260(CItem* base, CItem* other)
{
    Unk_EnPC* pc = (Unk_EnPC*)((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pc == 0)
        return 0;
    if (reinterpret_cast<PC*>(pc)->CanUseItem(other) == 0)
        return 0;
    if (other->FUN_140528e20())
        return 0;
    if (m_selectedUid == other->GetItemUid())
        return 0;
#ifndef MS2_GMS2
    if ((int)m_result.vfunc_o18_0() == ItemData(other)->GetOriginOrItemId() && m_result.vfunc_o18_1() == other->GetRarity())
#else   // MS2_GMS2
    if ((int)m_result.vfunc_o18_0() == other->GetItemId() && m_result.vfunc_o18_1() == other->GetRarity())
#endif  // !MS2_GMS2
        return 1;
    if (FUN_1419c93a0(base, other))
        return 1;
    return 0;
}

// @0x1419c93a0
int UIItemEnchantDialog::FUN_1419c93a0(CItem* base, CItem* other)
{
    int kind = base->GetRarity();
    int flag = 0;
    switch (kind) {
    case 1: flag = 0xcb /*GMS2 0xcf*/; break;
    case 2: flag = 0xcc /*GMS2 0xd0*/; break;
    case 3: flag = 0xcd /*GMS2 0xd1*/; break;
    case 4: flag = 0xce /*GMS2 0xd2*/; break;
    case 5: flag = 0xcf /*GMS2 0xd3*/; break;
    case 6: flag = 0xd0 /*GMS2 0xd4*/; break;
    }
    if (other->HasStringTag(flag)) {
        if (other->GetCount() != 1)
            return 0;
        return 1;
    }
    return 0;
}

// @0x1419c9490
int UIItemEnchantDialog::FUN_1419c9490(CItem* base, CItem* other)
{
    if (m_expMode != 2)
        return 0;
    if (FUN_1419c1d60() == 0)
        return 0;
#ifndef MS2_GMS2
    unsigned int have = GetFailStackCount(base);
#else   // MS2_GMS2
    int have = GetFailStackCount(base);
#endif  // !MS2_GMS2
    if (have < m_result.m_count) {
        have += FUN_1419c9630(base, other);
        if (have > m_result.m_count)
            return 1;
    }
    return 0;
}

// @0x1419c9530
int UIItemEnchantDialog::GetFailStackCount(CItem* base)
{
    if (base == 0)
        return 0;
    if (ItemData(base) == 0)
        return 0;
    int total = 0;
    for (unsigned __int64 i = 0; i < m_failStackUids.GetCount(); i++)
        total += FUN_1419c9630(base, FindItemByUid(m_failStackUids[i]).get());
    return total;
}

// @0x1419c9630
int UIItemEnchantDialog::FUN_1419c9630(CItem* base, CItem* other)
{
    if (other == 0)
        return 0;
    if (!ItemData(base)->FUN_14053d510())
        return 1;
    if (FUN_1419c93a0(base, other))
        return 2;
    return 1;
}

// @0x1419ca130
Scaleform::GFx::Value Unk_EnScript::FUN_1419ca130(const char* name, const AScript& obj, bool b)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce40(&args[0], obj);
    SetBoolean(&args[1], b);
    return FUN_1422bb8f0(name, args);
}

// @0x1419ca1f0
Scaleform::GFx::Value Unk_EnScript::FUN_1419ca1f0(const char* name, int a, bool b)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a);
    SetBoolean(&args[1], b);
    return FUN_1422bb8f0(name, args);
}

// @0x1419ca850
int UIItemEnchantDialog::vfunc_48()
{
    return 0x4e92;
}

// @0x1419cad20
UIItemEventListener::UIItemEventListener()
{
}

// @0x1419cad40
UIItemEventListener::~UIItemEventListener()
{
}

// @0x1419cad60
int UIItemEventListener::vfunc_il1()
{
    return 1;
}

// @0x1419cad80
UIItemEventDispatcher::UIItemEventDispatcher()
{
}

// @0x1419cadd0
UIItemEventDispatcher::~UIItemEventDispatcher()
{
    m_listeners.RemoveAll();
}

// @0x1419cae20
void Unk_ItemEventSystem::FUN_1419cae20(UIItemEventListener* listener)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        if (listener == m_listeners.GetAt(i))
            return;
    }
    m_listeners.Add(listener);
}

// @0x1419caeb0
void Unk_ItemEventSystem::FUN_1419caeb0(UIItemEventListener* listener)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        if (listener == m_listeners.GetAt(i)) {
            m_listeners.RemoveAt(i, 1);
            break;
        }
    }
}

// @0x1419caf40
void UIItemEventDispatcher::vfunc_1(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_2(a0);
    }
}

// @0x1419cafe0
void UIItemEventDispatcher::vfunc_2(void* a0, bool a1)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_3(a0, a1);
    }
}

// @0x1419cb090
void UIItemEventDispatcher::vfunc_3(void* a0, int a1)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_4(a0, a1);
    }
}

// @0x1419cb140
void UIItemEventDispatcher::vfunc_4(void* a0, int a1)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_5(a0, a1);
    }
}

// @0x1419cb1f0
void UIItemEventDispatcher::vfunc_5(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_il6(a0);
    }
}

// @0x1419cb290
void UIItemEventDispatcher::vfunc_6(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_il7(a0);
    }
}

// @0x1419cb330
void UIItemEventDispatcher::vfunc_7(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_il8(a0);
    }
}

// @0x1419cb3d0
void UIItemEventDispatcher::vfunc_8(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_9(a0);
    }
}

// @0x1419cb470
void UIItemEventDispatcher::vfunc_9(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_10(a0);
    }
}

// @0x1419cb510
void UIItemEventDispatcher::vfunc_10(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_il11(a0);
    }
}

// @0x1419cb5b0
void UIItemEventDispatcher::vfunc_11()
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_il12();
    }
}

// @0x1419cb640
void UIItemEventDispatcher::vfunc_12()
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_il13();
    }
}

// @0x1419cb6d0
void UIItemEventDispatcher::vfunc_13(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_14(a0);
    }
}

// @0x1419cb770
void UIItemEventDispatcher::vfunc_14(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_15(a0);
    }
}

// @0x1419cb810
void UIItemEventDispatcher::vfunc_15(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_16(a0);
    }
}

// @0x1419cb8b0
void UIItemEventDispatcher::vfunc_16(void* a0, int a1)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_17(a0, a1);
    }
}

// @0x1419cb960
void UIItemEventDispatcher::vfunc_17(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_18(a0);
    }
}

// @0x1419cba00
void UIItemEventDispatcher::vfunc_18(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_19(a0);
    }
}

// @0x1419cbaa0
void UIItemEventDispatcher::vfunc_19(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_20(a0);
    }
}

// @0x1419cbb40
void UIItemEventDispatcher::vfunc_20(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_21(a0);
    }
}

// @0x1419cbbe0
void UIItemEventDispatcher::vfunc_21(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_22(a0);
    }
}

// @0x1419cbc80
void UIItemEventDispatcher::vfunc_22(void* a0 /*GMS2 a0, const CString& strSlot*/)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_23(a0 /*GMS2 a0, strSlot*/);
    }
}

// @0x1419cbd20
void UIItemEventDispatcher::vfunc_23(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_24(a0);
    }
}

// @0x1419cbdc0
void UIItemEventDispatcher::vfunc_24(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_25(a0);
    }
}

// @0x1419cbe60
void UIItemEventDispatcher::vfunc_25(int a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_26(a0);
    }
}

// @0x1419cbf00
void UIItemEventDispatcher::vfunc_26(int a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_27(a0);
    }
}

// @0x1419cbfa0
void UIItemEventDispatcher::vfunc_27(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_28(a0);
    }
}

// @0x1419cc040
void UIItemEventDispatcher::vfunc_28(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_29(a0);
    }
}

// @0x1419cc0e0
void UIItemEventDispatcher::vfunc_29(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_30(a0);
    }
}

// @0x1419cc180
void UIItemEventDispatcher::vfunc_30(void* a0)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_31(a0);
    }
}

// @0x1419cc220
void UIItemEventDispatcher::vfunc_31(void* a0, int a1, int a2)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_32(a0, a1, a2);
    }
}

// @0x1419cc2e0
void UIItemEventDispatcher::vfunc_32(int a0, int a1)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_33(a0, a1);
    }
}

// @0x1419cc390
void UIItemEventDispatcher::vfunc_33()
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++) {
        UIItemEventListener* listener = m_listeners.GetAt(i);
        if (listener != 0 && listener->vfunc_il1() != 0)
            listener->vfunc_34();
    }
}


MS2_EMIT_CRT_MEMMOVE_S();
// @0x1419ccbe0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);

MS2_REPLACE(0x1419BE700, FUN_1419be700, 336, 0x2104D35F);
MS2_REPLACE_METHOD(0x1419BE8E0, UIItemModifyDialogBase, vfunc_43, 292, 0x604C2AD2);
MS2_REPLACE_METHOD(0x1419BEA10, UIItemModifyDialogBase, OnLoadComplete, 872, 0x37F5C4A6);
MS2_REPLACE_METHOD(0x1419BED80, UIItemModifyDialogBase, vfunc_28, 67, 0x436FDE43);
MS2_REPLACE_METHOD(0x1419BEDD0, UIItemModifyDialogBase, vfunc_67, 45, 0x8F4E6D41);
MS2_REPLACE_METHOD(0x1419BEE10, UIItemModifyDialogBase, vfunc_84, 104, 0x33C46F1A);
MS2_REPLACE_METHOD(0x1419BEE80, UIItemModifyDialogBase, vfunc_85, 94, 0x7B7F2CAF);
MS2_REPLACE_METHOD(0x1419BEEF0, UIItemModifyDialogBase, IsItemInInventory, 112, 0xC4943258);
MS2_REPLACE_METHOD(0x1419BEF70, UIItemModifyDialogBase, FindItemByUid, 63, 0xD1B148BE);
MS2_REPLACE_METHOD(0x1419BF2C0, UIItemEnchantDialog, GetTypeName, 61, 0xC6492D8B);
MS2_REPLACE_METHOD(0x1419BF310, UIItemEnchantDialog, OnLoadInit, 249, 0x237BE92A);
MS2_REPLACE_METHOD(0x1419BF910, UIItemEnchantDialog, vfunc_28, 740, 0xBFB48C51);
MS2_REPLACE_METHOD(0x1419BFC20, UIItemEnchantDialog, vfunc_43, 24, 0x06E56BED);
MS2_REPLACE_METHOD(0x1419BFC40, UIItemEnchantDialog, vfunc_13, 8, 0x7F371472);
MS2_REPLACE_METHOD_VIA(0x1419BFC50, UIItemEnchantDialog, IMessageListener, OnMessage, 60, 0x03FA1972);
MS2_REPLACE_METHOD(0x1419BFCA0, UIItemEnchantDialog, vfunc_85, 202, 0xC1601B65);
MS2_REPLACE_METHOD(0x1419BFD70, UIItemEnchantDialog, FUN_1419bfd70, 475, 0xB5E37790);
MS2_REPLACE_METHOD(0x1419BFF60, UIItemEnchantDialog, FUN_1419bff60, 880, 0xA12611D3);
MS2_REPLACE_METHOD(0x1419C02E0, UIItemEnchantDialog, SetModeByName, 116, 0x837D935B);
MS2_REPLACE_METHOD(0x1419C0360, UIItemEnchantDialog, SendRequestItemEnchantMode15, 91, 0xCB4750E9);
MS2_REPLACE_METHOD(0x1419C03D0, UIItemEnchantDialog, SendRequestItemEnchantMode19, 91, 0xD29906B8);
MS2_REPLACE_METHOD(0x1419C0C70, UIItemEnchantDialog, SendRequestItemEnchantMode6, 197, 0x173AAD5F);
MS2_REPLACE_METHOD(0x1419C11E0, UIItemEnchantDialog, OnRetry, 48, 0x9599EC04);
MS2_REPLACE_METHOD(0x1419C15C0, UIItemEnchantDialog, OnClickFailStackUp, 100, 0x3ADF4CC0);
MS2_REPLACE_METHOD(0x1419C1630, UIItemEnchantDialog, OnClickFailStackDown, 100, 0xA08A2C70);
MS2_REPLACE_METHOD(0x1419C16A0, UIItemEnchantDialog, GetSelectedUid, 18, 0x232FCD10);
MS2_REPLACE_METHOD(0x1419C19D0, UIItemEnchantDialog, UpdateTalkState, 91, 0x012443E8);
MS2_REPLACE_METHOD(0x1419C1A40, UIItemEnchantDialog, GetEnchantableItemUids, 783, 0xA75C2F26);
MS2_REPLACE_METHOD(0x1419C1D60, UIItemEnchantDialog, FUN_1419c1d60, 140, 0xCE77794F);
MS2_REPLACE_METHOD(0x1419C1E00, UIItemEnchantDialog, FUN_1419c1e00, 53, 0x4E5EE7B9);
MS2_REPLACE_METHOD(0x1419C1E40, UIItemEnchantDialog, GetEnchantFrameName, 207, 0x82508001);
MS2_REPLACE_METHOD(0x1419C37F0, UIItemEnchantDialog, UpdateItemFromPacket, 344, 0x26D73179);
MS2_REPLACE_METHOD(0x1419C3950, UIItemEnchantDialog, FUN_1419c3950, 558, 0x9A27A1DA);
MS2_REPLACE_METHOD(0x1419C3B90, UIItemEnchantDialog, FUN_1419c3b90, 723, 0xA88975ED);
MS2_REPLACE_METHOD(0x1419C3E70, UIItemEnchantDialog, OnFailStackPacket, 341, 0x8DD13E96);
MS2_REPLACE_METHOD(0x1419C3FD0, UIItemEnchantDialog, SendRequestItemEnchantMode1, 119, 0x84095DA5);
MS2_REPLACE_METHOD(0x1419C4050, UIItemEnchantDialog, RestoreItem, 343, 0x8860A6F7);
MS2_REPLACE_METHOD(0x1419C41B0, UIItemEnchantDialog, UpdateIngredientCounts, 422, 0x5183F1D2);
MS2_REPLACE_METHOD(0x1419C5D20, UIItemEnchantDialog, FUN_1419c5d20, 98, 0xD143B54F);
MS2_REPLACE_METHOD(0x1419C5D90, UIItemEnchantDialog, OnConfirmEnchantMode6MsgBox, 71, 0x14F87C35);
MS2_REPLACE_METHOD(0x1419C5DE0, UIItemEnchantDialog, SendRequestItemEnchantMode2, 157, 0x54490F9C);
MS2_REPLACE_METHOD(0x1419C5E90, UIItemEnchantDialog, OnConfirmEnchantMode4MsgBox, 98, 0x05CFFE46);
MS2_REPLACE_METHOD(0x1419C5F00, UIItemEnchantDialog, OnConfirmOverEnchantedItemMsgBox, 77, 0x21806692);
MS2_REPLACE_METHOD(0x1419C5F60, UIItemEnchantDialog, SendRequestItemEnchantMode17, 247, 0x545B198F);
MS2_REPLACE_METHOD(0x1419C6060, UIItemEnchantDialog, SendRequestItemEnchantMode18, 247, 0x21FF4F46);
MS2_REPLACE_METHOD(0x1419C6160, UIItemEnchantDialog, FUN_1419c6160, 259, 0x2DAFAFCE);
MS2_REPLACE_METHOD(0x1419C6270, UIItemEnchantDialog, FUN_1419c6270, 262, 0x7AF130B8);
MS2_REPLACE_METHOD(0x1419C6380, UIItemEnchantDialog, OnEnchantRateEventChanged, 145, 0x2C1DD8AC);
MS2_REPLACE_METHOD(0x1419C6420, UIItemEnchantDialog, ResetState, 391, 0xB7263E85);
MS2_REPLACE_METHOD(0x1419C65B0, UIItemEnchantDialog, FormatEnchantStatText, 641, 0x925F36DD);
MS2_REPLACE_METHOD(0x1419C6840, UIItemEnchantDialog, WriteEnchantOptions, 865, 0xDA112076);
MS2_REPLACE_METHOD(0x1419C6BB0, UIItemEnchantDialog, WriteEnchantItem, 276, 0xEF182F86);
MS2_REPLACE_METHOD(0x1419C74E0, UIItemEnchantDialog, SetExpInfo, 291, 0x8EF8E019);
MS2_REPLACE_METHOD(0x1419C7610, UIItemEnchantDialog, SetFailStackInfo, 391, 0x2B4CFA04);
MS2_REPLACE_METHOD(0x1419C77A0, UIItemEnchantDialog, FUN_1419c77a0, 240, 0x55BF1B8B);
MS2_REPLACE_METHOD(0x1419C78A0, UIItemEnchantDialog, BindItemSlot, 197, 0x9CBFF8DE);
MS2_REPLACE_METHOD(0x1419C7970, UIItemEnchantDialog, FormatRateText, 185, 0xD43FB7C3);
MS2_REPLACE_METHOD(0x1419C7CE0, UIItemEnchantDialog, SendRequestItemEnchantMode4, 312, 0x332989F9);
MS2_REPLACE_METHOD(0x1419C7E20, UIItemEnchantDialog, FormatItemName, 144, 0x8DEEC429);
MS2_REPLACE_METHOD(0x1419C7EC0, UIItemEnchantDialog, FormatLevelText, 124, 0x8A08E7B7);
MS2_REPLACE_METHOD(0x1419C8020, UIItemEnchantDialog, FUN_1419c8020, 61, 0xED1B3BE4);
MS2_REPLACE_METHOD(0x1419C8070, UIItemEnchantDialog, UpdateEnchantIngredient, 223, 0x791ACF47);
MS2_REPLACE_METHOD(0x1419C8160, UIItemEnchantDialog, FindSlotByName, 51, 0x5EC3538E);
MS2_REPLACE_METHOD(0x1419C86B0, UIItemEnchantDialog, GetProtectorRank, 373, 0x6160BCC0);
MS2_REPLACE_METHOD(0x1419C8830, UIItemEnchantDialog, GetProtectorCount, 371, 0x835F76F0);
MS2_REPLACE_METHOD(0x1419C89B0, UIItemEnchantDialog, FUN_1419c89b0, 453, 0x213F73FA);
MS2_REPLACE_METHOD(0x1419C8B80, UIItemEnchantDialog, IsItemOwnedByMyPC, 337, 0x6728CD4E);
MS2_REPLACE_METHOD(0x1419C9260, UIItemEnchantDialog, FUN_1419c9260, 307, 0xCED5AB88);
MS2_REPLACE_METHOD(0x1419C93A0, UIItemEnchantDialog, FUN_1419c93a0, 202, 0x0C6D37D6);
MS2_REPLACE_METHOD(0x1419C9490, UIItemEnchantDialog, FUN_1419c9490, 154, 0x4FD48B42);
MS2_REPLACE_METHOD(0x1419C9530, UIItemEnchantDialog, GetFailStackCount, 239, 0xFFEEF296);
MS2_REPLACE_METHOD(0x1419C9630, UIItemEnchantDialog, FUN_1419c9630, 104, 0x8647A164);
MS2_REPLACE_METHOD(0x1419CA130, Unk_EnScript, FUN_1419ca130, 179, 0x97CB7D2C);
MS2_REPLACE_METHOD(0x1419CA1F0, Unk_EnScript, FUN_1419ca1f0, 178, 0xF9F572B2);
MS2_REPLACE_METHOD(0x1419CA850, UIItemEnchantDialog, vfunc_48, 11, 0x099F560B);
MS2_REPLACE_METHOD(0x1419CAE20, Unk_ItemEventSystem, FUN_1419cae20, 125, 0xEBE4410D);
MS2_REPLACE_METHOD(0x1419CAEB0, Unk_ItemEventSystem, FUN_1419caeb0, 131, 0x77EFEA86);
MS2_REPLACE_METHOD(0x1419CAF40, UIItemEventDispatcher, vfunc_1, 148, 0x25EFF991);
MS2_REPLACE_METHOD(0x1419CAFE0, UIItemEventDispatcher, vfunc_2, 159, 0x60C4FBE3);
MS2_REPLACE_METHOD(0x1419CB090, UIItemEventDispatcher, vfunc_3, 158, 0x0EE2A6EB);
MS2_REPLACE_METHOD(0x1419CB140, UIItemEventDispatcher, vfunc_4, 158, 0x01468249);
MS2_REPLACE_METHOD(0x1419CB1F0, UIItemEventDispatcher, vfunc_5, 148, 0xABB627DA);
MS2_REPLACE_METHOD(0x1419CB290, UIItemEventDispatcher, vfunc_6, 148, 0x77F1C037);
MS2_REPLACE_METHOD(0x1419CB330, UIItemEventDispatcher, vfunc_7, 148, 0x27E412E9);
MS2_REPLACE_METHOD(0x1419CB3D0, UIItemEventDispatcher, vfunc_8, 148, 0xE1066D02);
MS2_REPLACE_METHOD(0x1419CB470, UIItemEventDispatcher, vfunc_9, 148, 0x3DECEB13);
MS2_REPLACE_METHOD(0x1419CB510, UIItemEventDispatcher, vfunc_10, 148, 0x5AD18876);
MS2_REPLACE_METHOD(0x1419CB5B0, UIItemEventDispatcher, vfunc_11, 138, 0x9FF91611);
MS2_REPLACE_METHOD(0x1419CB640, UIItemEventDispatcher, vfunc_12, 138, 0x5072759B);
MS2_REPLACE_METHOD(0x1419CB6D0, UIItemEventDispatcher, vfunc_13, 148, 0x07D6C6C6);
MS2_REPLACE_METHOD(0x1419CB770, UIItemEventDispatcher, vfunc_14, 148, 0xFAE8F899);
MS2_REPLACE_METHOD(0x1419CB810, UIItemEventDispatcher, vfunc_15, 151, 0x44278524);
MS2_REPLACE_METHOD(0x1419CB8B0, UIItemEventDispatcher, vfunc_16, 161, 0xD13BDC3F);
MS2_REPLACE_METHOD(0x1419CB960, UIItemEventDispatcher, vfunc_17, 151, 0x14B56875);
MS2_REPLACE_METHOD(0x1419CBA00, UIItemEventDispatcher, vfunc_18, 151, 0xAECA19AC);
MS2_REPLACE_METHOD(0x1419CBAA0, UIItemEventDispatcher, vfunc_19, 151, 0xE76205D7);
MS2_REPLACE_METHOD(0x1419CBB40, UIItemEventDispatcher, vfunc_20, 151, 0xE5151B45);
MS2_REPLACE_METHOD(0x1419CBBE0, UIItemEventDispatcher, vfunc_21, 151, 0x4E3B816C);
MS2_REPLACE_METHOD(0x1419CBC80, UIItemEventDispatcher, vfunc_22, 151, 0x3178D7F3);
MS2_REPLACE_METHOD(0x1419CBD20, UIItemEventDispatcher, vfunc_23, 151, 0xEFB8229D);
MS2_REPLACE_METHOD(0x1419CBDC0, UIItemEventDispatcher, vfunc_24, 151, 0xB403CFA4);
MS2_REPLACE_METHOD(0x1419CBE60, UIItemEventDispatcher, vfunc_25, 149, 0xD28DC9E7);
MS2_REPLACE_METHOD(0x1419CBF00, UIItemEventDispatcher, vfunc_26, 149, 0xBDFA7A96);
MS2_REPLACE_METHOD(0x1419CBFA0, UIItemEventDispatcher, vfunc_27, 151, 0xEFFCAB85);
MS2_REPLACE_METHOD(0x1419CC040, UIItemEventDispatcher, vfunc_28, 151, 0x5666AD23);
MS2_REPLACE_METHOD(0x1419CC0E0, UIItemEventDispatcher, vfunc_29, 151, 0x0BF037C0);
MS2_REPLACE_METHOD(0x1419CC180, UIItemEventDispatcher, vfunc_30, 151, 0x3C85AD8D);
MS2_REPLACE_METHOD(0x1419CC220, UIItemEventDispatcher, vfunc_31, 174, 0x94CC1E81);
MS2_REPLACE_METHOD(0x1419CC2E0, UIItemEventDispatcher, vfunc_32, 159, 0xE350DD03);
