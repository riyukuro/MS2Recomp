// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The pet info tab of the pet system dialog: see tabcontentspetinfo.h.
// MS2-UNIT: ?\tabcontentspetinfo.cpp
// MS2-RANGE: 0x1400cfde0-0x1400d0080 .text$di
// MS2-RANGE: 0x140cb87d0-0x140cbf600 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__E?ms_ClassInfo@EquipSlotBag@TabContentsPetInfo@@2VClassInfo@efd@@B@@YAXXZ 0x1400cfe00 ; prop
// MS2-PIN: ??__Es_cap@@YAXXZ 0x1400cfe20 ; probe
// MS2-PIN: ??__Es_dropShadowDisable@@YAXXZ 0x1400cfe50 ; probe
// MS2-PIN: ??__Es_iconPath@@YAXXZ 0x1400cfe80 ; probe
// MS2-PIN: ??__Es_itemLevel@@YAXXZ 0x1400cfeb0 ; probe
// MS2-PIN: ??__Es_itemPetRank@@YAXXZ 0x1400cffa0 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400cffd0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400d0050 ; probe
// MS2-PIN: ??$FUN_14028dee0@_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HAEB_JAEBV01@@Z 0x140cbdeb0 ; unique
// MS2-PIN: ??0?$CAtlList@V?$MS2Ptr@VPetInfoBase@@@@V?$CElementTraits@V?$MS2Ptr@VPetInfoBase@@@@@ATL@@@ATL@@QEAA@I@Z 0x140cbe4b0 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVPetInfoBasic@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x140cbe510 ; unique
// MS2-PIN: ?GetAt@?$CAtlList@V?$MS2Ptr@VPetInfoBase@@@@V?$CElementTraits@V?$MS2Ptr@VPetInfoBase@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VPetInfoBase@@@@PEAU__POSITION@@@Z 0x140cbed30 ; unique
// MS2-PIN: ?GetClassDesc@EquipSlot@TabContentsPetInfo@@UEBAPEBVClassInfo@efd@@XZ 0x140cbeda0 ; unique
// MS2-PIN: ?GetClassDesc@EquipSlotBag@TabContentsPetInfo@@UEBAPEBVClassInfo@efd@@XZ 0x140cbedb0 ; unique
// MS2-PIN: ?GetNext@?$CAtlList@V?$MS2Ptr@VPetInfoBase@@@@V?$CElementTraits@V?$MS2Ptr@VPetInfoBase@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VPetInfoBase@@@@AEAPEAU__POSITION@@@Z 0x140cbeeb0 ; unique
// MS2-PIN: ?vfunc_6@PetInfoBase@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z 0x140cbf000 ; unique
// MS2-PIN: ?SetupClassInfo@EquipSlot@TabContentsPetInfo@@SAXPEAVClassInfo@efd@@_K@Z 0x140cbf190 ; unique
// MS2-PIN: ?SetupClassInfo@EquipSlotBag@TabContentsPetInfo@@SAXPEAVClassInfo@efd@@_K@Z 0x140cbf1f0 ; unique
// MS2-PIN: ?TypeCast@EquipSlot@TabContentsPetInfo@@UEBA_NIPEAPEAX@Z 0x140cbf250 ; unique
// MS2-PIN: ?TypeCast@EquipSlot@TabContentsPetInfo@@UEBA_NIPEAPEBX@Z 0x140cbf2a0 ; unique
// MS2-PIN: ?TypeCast@EquipSlotBag@TabContentsPetInfo@@UEBA_NIPEAPEAX@Z 0x140cbf2f0 ; unique
// MS2-PIN: ?TypeCast@EquipSlotBag@TabContentsPetInfo@@UEBA_NIPEAPEBX@Z 0x140cbf340 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVPetInfoBasic@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cbf4a0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVPetInfoBasic@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140cbf500 ; unique
// MS2-PIN: ??$Call@VPetInfoBasic@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVPetInfoBasic@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVPetInfoBasic@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140cbf540 ; unique
// MS2-PINS-END tplpin
//
// File name assumed (the old index called the unit petinfobasic.cpp).
// MS2-PIN: ?vfunc_1@PetInfoBase@@UEAAXXZ 0x140cbeff0 ; hand: empty slot bodies are byte-identical
// MS2-PIN: ?vfunc_2@PetInfoBase@@UEAAXXZ 0x140cbf020 ; hand
// MS2-PIN: ??$?0VASUIComponent@@@?$MS2Ptr@VASMovieClip@@@@QEAA@$$QEAV?$MS2Ptr@VASUIComponent@@@@@Z 0x140cbdde0 ; hand: converting move (MS2_PTR_MOVE_CONVERT)
// MS2-PIN: ?vfunc_3@PetInfoBase@@UEAAXXZ 0x140cbecb0 ; hand
// MS2-PIN: ?vfunc_4@PetInfoBase@@UEAAXXZ 0x140cbeca0 ; hand
// MS2-PIN: ??_7EquipSlot@TabContentsPetInfo@@6BBindData@NotifyContext@@@ 0x142e19920 ; hand: primary vftable
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\tabcontentspetinfo.cpp"    // assumed

#define MS2_PTR_MOVE_CONVERT
// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/ascorelist.h"
#include <afxdialogex.h>
#include "tabcontentspetinfo.h"
#include "uimessageboxdata.h"
#include "uimessagebox.h"
#include "uiavatarbase.h"
#include "uirenderview.h"
#include "uidialog.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ccpetinfopacket.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/fmt/format.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- statics (the .di of this unit constructs them in this order) ----
EE_IMPLEMENT_CONCRETE_CLASS_INFO(TabContentsPetInfo::EquipSlot);
EE_IMPLEMENT_CONCRETE_CLASS_INFO(TabContentsPetInfo::EquipSlotBag);
static CString s_dropShadowDisable("dropShadowDisable");
static CString s_iconPath("iconPath");
static CString s_itemLevel("itemLevel");
static CString s_itemPetRank("itemPetRank");

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/commonfiles/additionalactionadditional.h"   // C3: AdditionalLevelData
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/exptable.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/cpetmanager.h"
#include "ms2/placeholder/cpetdatatable.h"   // C3: CPetData / CPetDataTable (the pet row)
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
static CString s_cap("Cap");

// MS2Ptr<ASUIComponent>: the exe shares every member of it (see tabcontentspetevolution.cpp).
extern template class MS2Ptr<ASUIComponent>;
extern template class MS2Ptr<ASMovieClip>;
extern template class MS2Ptr<ASTextField>;
extern template class MS2Ptr<CItem>;
extern template class MS2Ptr<CItemData>;
extern template class MS2Ptr<CMsgBoxData>;

// ---- unit-local views of exe objects (names invented; the FUN_ names are exe addresses) ----

class Unk_PetValueView { public: bool FUN_1409b4d40() const; };


// A component of the page with the helpers of this unit and the exe.
class Unk_PiComp : public ASUIComponent
{
public:
    Scaleform::GFx::Value FUN_140cbe3a0(const char* szMethod, const wchar_t* a1);   // Invoke(wchar_t*), the unit's COMDAT
};
#define PI(p) static_cast<Unk_PiComp*>((p).operator->())
// Invoke(name, int) 0x140caf230: the COMDAT of tabcontentspetcollect.cpp's component view.
class Unk_PcComp /*GMS2 Unk_PcComp : public ASUIComponent*/ { public: Scaleform::GFx::Value FUN_140caf230(const char* szMethod, int a1); };

class Unk_PiText : public ASTextField
{
};

class Unk_ItemEquipData : public CItemData { };


// The local player: SendRequestPet requests the pet inventory, FUN_14152b2d0 summons the pet of an item.
class Unk_PetPlayer : public MyPC
{
};
class Unk_PetPlayerMgr { public: Unk_PetPlayer* GetLocalPlayer(); };

// The UI manager: open a dialog / look one up.
class Unk_PiUIManager
{
public:
    void FUN_141adc530(int nId);
};

// The dialogs the page talks to. The RTTI names must match the exe's.
class UIItemAutoUseOptionDialog : public UIDialog { };
class UIItemGetOptionDialog : public UIDialog { public: void SetMode(int nMode); };
class UIOtherPetSystemDialog : public UIDialog
{
public:
    virtual void vfunc_84();
    virtual MS2Ptr<CItem> vfunc_85();                                   // 85 0x2a8 the shown pet item
};
class Unk_PetDialog : public UIDialog
{
public:
    virtual void vfunc_84();
    virtual MS2Ptr<CItem> vfunc_85();                                   // 85 0x2a8 the shown pet item
};
class UIPetSystemDialog;
template <class T> T* Unk_PetGetDialog(int nId);   // C3: was FUN_140b99ba0 (<UIPetSystemDialog>)

#ifdef MS2_GMS2
#include "ms2/client/ms2/uipetsystemdialog.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_PetGetDialog, T, int)
#endif  // MS2_GMS2

// Client configuration: the pet class that may be levelled sits at +0x84c0, the name length limit at +0x9d08.
class Unk_PetUIntSlot { public: };
class Unk_PetIntSlot { public: };
class Unk_PetConfig
{
public:
    unsigned char m_pad[0x84c0 /*GMS2 0x8b48*/];
    Unk_PetUIntSlot m_petClass;
    unsigned char m_pad_84c1[0x9d08 /*GMS2 0xa5a0*/ - 0x84c1 /*GMS2 0x8b49*/];
    Unk_PetIntSlot m_nameLimit;
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The exp table: points an (pet class, rank, item class) needs for the next level.
void* GetExpTable();

// The pet inventory dialog's selection: the other pet's record and the bag counters.
struct Unk_PiPetData
{
    unsigned char m_pad_00[0x18];
    CStringW m_strName;                                                 // +0x18
    unsigned char m_pad_20[0x14];
    unsigned int m_nState;                                              // +0x34 0 = the pet is out
};
MS2_CHECK_OFFSET(Unk_PiPetData, m_nState, 0x34);
class Unk_BreakSelected* GetPetManager();   // C3: was GetPetManager


// Strings and tables.
CStringW GetStringCommonByKey(const CStringW& str);
CStringW GetStringCommon(int nStringId);
CStringW FUN_14028dee0(int nStringId, const fmt::ArgList& args);        // the string table formatter
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
CStringW FUN_1409404f0(__int64 n);                                      // number with separators
CStringW FUN_1409e34e0(MS2Ptr<CItem> item);                             // the item's option text
void* GetGameRule();   // C3: was GetGameRule
void FUN_140710590(COutPacket& packet);                                 // send
UIMessageBox* GetMessageBoxLayer();
void FUN_14151f200();
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
class Unk_PiNetwork
{
public:
#define NV(n) virtual void vfunc_##n();
    NV(0) NV(1) NV(2) NV(3) NV(4) NV(5) NV(6) NV(7) NV(8) NV(9) NV(10) NV(11) NV(12) NV(13) NV(14) NV(15) NV(16) NV(17) NV(18) NV(19)
    NV(20) NV(21) NV(22) NV(23) NV(24) NV(25) NV(26) NV(27) NV(28) NV(29) NV(30) NV(31) NV(32) NV(33) NV(34) NV(35) NV(36) NV(37) NV(38) NV(39)
    NV(40) NV(41) NV(42)
#undef NV
    virtual void vfunc_43(int a, int b, int c);
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()

// Bag registry (GFx bind data).
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#include "ms2/client/ms2/uirenderview.h"  // C3: Unk_ModelViewCamera is unit-local below
void FUN_140dbc420(const CString& strBag);                                    // release the inventory bag
void CreatePetSlotBag(const CString& strBag, int nSlots);                      // fill the inventory bag
namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)
class InvenSlot   // C3: member view for the former free stand-ins
{
public:
    __int64 GetItemUid();
};

// Camera of the pet preview (see uiitempetboxdialog.cpp).
class Unk_ModelViewCamera   // uimodelview.h's camera preset (0x30), unit-local field names
{ public:
    Unk_ModelViewCamera(); void ApplyRideeCamera();                                             // 0x140cb13b0
    NiPoint3 eye, target;
#ifndef MS2_GMS2
    float f18, f1c, f20;
    int n24, n28, n2c;
#else   // MS2_GMS2
    float f18, f1c, f20, f24;
    int n28, n2c;
#endif  // !MS2_GMS2
};

#ifdef MS2_GMS2
__forceinline Unk_ModelViewCamera::Unk_ModelViewCamera() : eye(NiPoint3::ZERO), target(NiPoint3::ZERO)
{
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 0.0f;
    f24 = 0.0f;
    n28 = 1;
    n2c = 0;
}
#endif  // MS2_GMS2
typedef Unk_ModelViewCamera Unk_PetBoxCameraData; MS2_CHECK_SIZE(Unk_ModelViewCamera, 0x30);
class Unk_PetBoxActor
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual NiPoint3 vfunc_18();
};
class Unk_PetBoxCamera
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(const Unk_PetBoxCameraData&);
};
float FUN_141b48480(int a, int /*GMS2 const CString&*/ b);
// UIAvatarBase's slot 28 as the exe calls it, with the fourth argument uiavatarbase.h does not declare.
class Unk_PetPreviewAvatar
{
public:
#define NV(n) virtual void vfunc_##n();
    NV(0) NV(1) NV(2) NV(3) NV(4) NV(5) NV(6) NV(7) NV(8) NV(9) NV(10) NV(11) NV(12) NV(13) NV(14) NV(15) NV(16) NV(17) NV(18) NV(19)
    NV(20) NV(21) NV(22) NV(23) NV(24) NV(25) NV(26) NV(27)
#undef NV
    virtual void vfunc_28(void* p1, TPtr<Unk_UISwfEntity_25> spTarget, void* pArg, void* pArg2);
};

// @0x140cbe890
template <> inline bool TPtr<Unk_UISwfEntity_25>::operator==(Unk_UISwfEntity_25* p) const
{
    return m_p == p;
}

#ifdef MS2_GMS2
template <> __forceinline TPtr<Unk_UISwfEntity_25>::TPtr(const TPtr& o)
{
    if (o.m_p != 0)
        ((Unk_TPtrPointee*)o.m_p)->AddRef();
    m_p = o.m_p;
}
#endif  // MS2_GMS2

// The Value setters the Invoke helpers use.
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

typedef MS2Ptr<CItem> ItemPtr;

// ---- glue ----


// @0x140cbe3a0
inline Scaleform::GFx::Value Unk_PiComp::FUN_140cbe3a0(const char* szMethod, const wchar_t* a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bcea0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
MS2_REPLACE_METHOD(0x140cbe3a0, Unk_PiComp, FUN_140cbe3a0, 148, 0x74DC573F);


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
void SetUI(PetInfoBase* p, MS2Ptr<ASUIComponent> ui);

// ---- helpers ----

UIItemAutoUseOptionDialog* FUN_140cbe1c0(int nId);
UIItemGetOptionDialog* FUN_140cbe260(int nId);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIItemGetOptionDialog*, FUN_140cbe260_x, UIItemGetOptionDialog, int)
#define FUN_140cbe260 FUN_140cbe260_x
#endif  // MS2_GMS2
UIOtherPetSystemDialog* FUN_140cbe300(int nId);

// @0x140cbd900
MS2Ptr<CItem> GetPetItem(int nPet)
{
    if (nPet != 0)
    {
        Unk_PetDialog* pDlg = reinterpret_cast<Unk_PetDialog*>(Unk_PetGetDialog<UIPetSystemDialog>(0x4f38));
        if (pDlg != 0)
            return pDlg->vfunc_85();
    }
    else
    {
        UIOtherPetSystemDialog* pDlg = FUN_140cbe300(0x4f41);
        if (pDlg != 0)
            return pDlg->vfunc_85();
    }
    return MS2Ptr<CItem>(0);
}

// @0x140cbd9d0
int HasPetItem(int nPet)
{
    MS2Ptr<CItem> pet = GetPetItem(nPet);
    if (pet == 0)
        return 0;
    if ((unsigned __int64)pet->GetItemUid() > 0)
        return 1;
    return 0;
}

// @0x140cbda70
MS2Ptr<CPetData> FUN_140cbda70(int nPet)
{
    MS2Ptr<CItem> pet = GetPetItem(nPet);
    if (pet == 0)
        return MS2Ptr<CPetData>(0);
    MS2Ptr<CItemData> data(pet->GetData());
    if (data == 0)
        return MS2Ptr<CPetData>(0);
    return TSingleton<CPetDataTable>::GetInstance()->Find(data->GetPetId());
}

// @0x140cbdba0
Unk_PiPetData* GetPetInfo(int nPet)
{
    MS2Ptr<CItem> pet = GetPetItem(nPet);
    if (pet == 0)
        return 0;
    if (nPet != 0)
        return reinterpret_cast<Unk_PiPetData*>(reinterpret_cast<CPetManager*>(GetPetManager())->GetInfo());
    return 0;
}

// @0x140cbdc40
int GetUsedSlotCount(int nPet)
{
    if (nPet != 0)
        return reinterpret_cast<CPetManager*>(GetPetManager())->GetInventory()->GetUsedSlotCount();
    return 0;
}

// @0x140cbdc80
unsigned GetSlotCount(int nPet)
{
    if (nPet != 0)
        return reinterpret_cast<CPetManager*>(GetPetManager())->GetInventory()->GetSlotCount();
    MS2Ptr<CPetData> row = FUN_140cbda70(nPet);
    if (row == 0)
        return 0;
    return row->m_nSlotNum;
}

// @0x140cbe1c0
UIItemAutoUseOptionDialog* FUN_140cbe1c0(int nId)
{
    if (reinterpret_cast<Unk_PiUIManager*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIItemAutoUseOptionDialog*>((UIObject*)p);
    }
    return 0;
}


#ifdef MS2_GMS2
#undef FUN_140cbe260
#endif  // MS2_GMS2
// @0x140cbe260
UIItemGetOptionDialog* FUN_140cbe260(int nId)
{
    if (reinterpret_cast<Unk_PiUIManager*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIItemGetOptionDialog*>((UIObject*)p);
    }
    return 0;
}

#ifdef MS2_GMS2
#define FUN_140cbe260 FUN_140cbe260_x
#endif  // MS2_GMS2

// @0x140cbe300
UIOtherPetSystemDialog* FUN_140cbe300(int nId)
{
    if (reinterpret_cast<Unk_PiUIManager*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIOtherPetSystemDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x140cbde60
TabContentsPetInfo::EquipSlotBag* GetEquipSlotBag(NotifyContext::BindData* p)
{
    TabContentsPetInfo::EquipSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x6200076, (void**)&pBag))
        return pBag;
    else
        return 0;
}

// @0x140cbcb90
void FUN_140cbcb90(const CString& strBag, int nCount, int nPet)
{
    TabContentsPetInfo::EquipSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) TabContentsPetInfo::EquipSlotBag(strBag, nPet);
    if (pBag)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strBag, pBag);
    }
}

// @0x140cbcc50
void RemoveEquipSlotBag(const CString& strBag)
{
    TabContentsPetInfo::EquipSlotBag* pBag = GetEquipSlotBag(Unk_NotifyContext::FindBinding(strBag));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strBag);
    }
}

// ---- PetInfoBasic ----

// @0x140cb87d0
PetInfoBasic::PetInfoBasic(int nPet)
    : PetInfoBase(nPet), m_strBag("PetInfoBasic")
{
    if (nPet == 0)
        m_strBag = "OtherPetInfoBasic";
}

// @0x140cb8850
void PetInfoBasic::vfunc_2()
{
    RemoveEquipSlotBag(m_strBag);
}
MS2_REPLACE_METHOD(0x140cb8850, PetInfoBasic, vfunc_2, 31, 0x2450BC85);

// @0x140cb8880
void PetInfoBasic::vfunc_3()
{
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return;
    MS2Ptr<CPetData> row = FUN_140cbda70(m_nPet);
    if (row == 0)
        return;
    MS2Ptr<ASUIComponent> basic = m_ui->FUN_140accfb0<ASUIComponent>("m_basic");
    if (basic == 0)
        return;
    unsigned short nPetClass = pet->GetPetLevel();
    int nRank = pet->GetRarity();
    if (MS2Ptr<ASTextField> name = basic->FUN_1409b4620("m_name"))
    {
        name->SetTextW(pet->FUN_140527b10());
        static_cast<Unk_PiText*>(name.operator->())->SetAutoSize(1);
    }
    if (MS2Ptr<ASButton> change = basic->FUN_140acce30<ASButton>("m_changeName"))
    {
        change->FUN_1422cdfb0(GetStringCommonByKey(L"s_pet_change_name"));
        change->SetEnabled(FUN_140cba220());
    }
    if (MS2Ptr<ASUIComponent> bar = basic->FUN_140accfb0<ASUIComponent>("m_expBar"))
    {
        if (nPetClass < *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((class Unk_PetConfig*)GetClientConstants())->m_petClass)->Get())
        {
            __int64 nExp = pet->GetPetExp();
            __int64 nMax = ((CExpTable*)GetExpTable())->GetPetExp(nPetClass, nRank, pet->GetLevelLimit());
            if (row->m_nType == 1)
            {
                CStringW strExp;
                strExp.Format(L"%s", (const wchar_t*)FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_word_exp_value"), FUN_1409404f0(nExp), FUN_1409404f0(nMax)));
                bar->Invoke("setText", CStringW(strExp));
            }
            else
            {
                bar->Invoke("setText", GetStringCommonByKey(L"s_word_not_enchant"));
            }
            bar->Invoke("setPercent", nExp, nMax);
        }
        else
        {
            bar->Invoke("setMax");
        }
    }
    if (MS2Ptr<ASMovieClip> bg = basic->FUN_1409b4560("m_slotBg"))
        bg->vfunc_3(FUN_140cba1f0());
    ASObj obj(2);
    if (row->m_nType == 1)
        obj.SetWStringMember(s_itemLevel, FUN_14028dfa0<unsigned short>(CStringW(L"s_word_petlevel"), nPetClass));
    else
        obj.FUN_1409c0dc0(s_itemLevel, "");
    obj.FUN_1409adc90(s_itemPetRank, nRank);
    obj.SetIntMember(s_dropShadowDisable, 1);
    PI(basic)->FUN_1422bb7e0(obj);
}

// @0x140cb9240
void PetInfoBasic::vfunc_4()
{
    MS2Ptr<ASUIComponent> basic = m_ui->FUN_140accfb0<ASUIComponent>("m_basic");
    if (basic == 0)
        return;
    if (MS2Ptr<ASTextField> name = basic->FUN_1409b4620("m_name"))
        name->SetTextW(L"");
    if (MS2Ptr<ASButton> change = basic->FUN_140acce30<ASButton>("m_changeName"))
    {
        change->FUN_1422cdfb0(GetStringCommonByKey(L"s_pet_change_name"));
        change->SetEnabled(0);
    }
    if (MS2Ptr<ASUIComponent> bar = basic->FUN_140accfb0<ASUIComponent>("m_expBar"))
    {
        PI(bar)->FUN_140cbe3a0("setText", L" ");
        bar->FUN_1409ba0d0("setPercent", 0, 0);
    }
    if (MS2Ptr<ASMovieClip> bg = basic->FUN_1409b4560("m_slotBg"))
        bg->vfunc_3(1);
    const int nBagType = 1;
    FUN_140cbcb90(m_strBag, nBagType, m_nPet);
    PI(basic)->SetStringMember("bagId", m_strBag);
    ASObj obj(2);
    obj.FUN_1409c0dc0(s_itemLevel, "");
    obj.FUN_1409adc90(s_itemPetRank, 0);
    obj.SetIntMember(s_dropShadowDisable, 1);
    PI(basic)->FUN_1422bb7e0(obj);
}

// @0x140cb9790
void PetInfoBasic::vfunc_5(int nTab)
{
    MS2Ptr<ASUIComponent> basic = m_ui->FUN_140accfb0<ASUIComponent>("m_basic");
    if (basic == 0)
        return;
    switch (nTab)
    {
    case 0:
    case 1:
    case 2:
    case 6:
    case 9:
    case 0xd:
        vfunc_4();
        vfunc_3();
        break;
    }
}
MS2_REPLACE_METHOD(0x140cb9790, PetInfoBasic, vfunc_5, 212, 0xFCDD3E5A);

// @0x140cb9870
int PetInfoBasic::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    ASData data;
    if (_stricmp("OnChangeName", szEvent) == 0)
    {
        OnChangeName();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140cb9870, PetInfoBasic, vfunc_6, 138, 0x1274197A);

// @0x140cb9900
void PetInfoBasic::OnChangeName()
{
    UIItemAutoUseOptionDialog* pAuto = FUN_140cbe1c0(0x4ef4);
    if (pAuto != 0 && pAuto->vfunc_55() == 0)
        return;
    int nLimit = *reinterpret_cast<Common::Constants::Value<int>*>(&((class Unk_PetConfig*)GetClientConstants())->m_nameLimit)->Get();
    int nHalf = nLimit / 2;
    CStringW strText = FormatStringId(0xc0a, nHalf, nLimit);
    if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(10, strText, 0, L""))
    {
        unsigned nMax = *reinterpret_cast<Common::Constants::Value<int>*>(&((class Unk_PetConfig*)GetClientConstants())->m_nameLimit)->Get();
        CStringW strEmpty(L"");
        box->SetInput(2, strEmpty, nMax, 0, 0);
        box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &PetInfoBasic::FUN_140cb9ba0));
        FUN_140d73c60(box);
    }
    ((class Unk_PiNetwork*)((void*)GetClientPlatform()))->vfunc_43(2, 0, 1000);
}
MS2_REPLACE_METHOD(0x140cb9900, PetInfoBasic, OnChangeName, 651, 0x675FFFB5);

// @0x140cb9ba0
bool PetInfoBasic::FUN_140cb9ba0(int nResult, const CMsgBoxData& box)
{
    Unk_PetPlayer* pPlayer = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
    if (nResult == 0)
    {
        CStringW strErr;
        CStringW strName = box.FUN_141a02d50().Trim(L',');
        if (strName.IsEmpty() || strName.GetLength() >= 32)
            return false;
        MS2Ptr<CBanTextChecker> filter = TSingleton<CommonString>::GetInstance()->GetChecker();
        if (filter.get() != 0)
        {
            if (filter->CheckPetName(strName, strErr) == 0)
            {
                Unk_PiPetData* pData = GetPetInfo(m_nPet);
                if (pData == 0)
                    return false;
                if (pData->m_strName != strName)
                {
                    FUN_14151f200();
                    CStringW strText(L"");
                    if (pData->m_nState > 0)
                        strText = FormatStringId(0xc19, strName);
                    else
                        strText = FUN_14028dee0(0xc1a, ((class CGameRule*)GetGameRule())->GetPetChangeNameMerat(), strName);
                    if (MS2Ptr<CMsgBoxData> confirm = CreateMessageBox(1, strText, 0, L""))
                    {
                        confirm->AddStringArg(strName);
                        confirm->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &PetInfoBasic::SendRequestPet));
                        FUN_140d73c60(confirm);
                    }
                }
                else
                {
                    UIMessageBox* pBox = GetMessageBoxLayer();
                    if (pBox != 0)
                        pBox->UpdateErrorMessage(GetStringCommon(0xc1b));
                }
            }
            else
            {
                UIMessageBox* pBox = GetMessageBoxLayer();
                if (pBox != 0)
                    pBox->UpdateErrorMessage(strErr);
            }
            return false;
        }
    }
    return true;
}

// @0x140cba0f0
bool PetInfoBasic::SendRequestPet(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        Unk_PetIdentity identity;
        identity.name = box.FUN_141a02fd0(0, CStringW());
        COutPacket packet(static_cast<int>(SendOp::RequestPet), 0);
        packet.WriteUInt8(4);
        identity.FUN_1401fee50(packet);
        FUN_140710590(packet);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140cba0f0, PetInfoBasic, SendRequestPet, 250, 0x9A9E6D77);

// @0x140cba1f0
int PetInfoBasic::FUN_140cba1f0()
{
    if (HasPetItem(m_nPet) != 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140cba1f0, PetInfoBasic, FUN_140cba1f0, 40, 0x6D7EA769);

// @0x140cba220
int PetInfoBasic::FUN_140cba220()
{
    if (m_nPet == 0)
        return 0;
    return HasPetItem(m_nPet);
}
MS2_REPLACE_METHOD(0x140cba220, PetInfoBasic, FUN_140cba220, 42, 0x711F43C3);

// ---- PetInfoInventory ----

// @0x140cba250
PetInfoInventory::PetInfoInventory(int nPet)
    : PetInfoBase(nPet), m_strBag("PetInfoInventory")
{
}

// @0x140cba2b0
void PetInfoInventory::vfunc_2()
{
    FUN_140dbc420(m_strBag);
}
MS2_REPLACE_METHOD(0x140cba2b0, PetInfoInventory, vfunc_2, 31, 0xE2D21EC3);

// @0x140cba2e0
void PetInfoInventory::vfunc_3()
{
    MS2Ptr<ASUIComponent> inv = m_ui->FUN_140accfb0<ASUIComponent>("m_inventory");
    if (inv == 0)
        return;
    int nSlotUse = (int)GetUsedSlotCount(m_nPet);
    int nSlotMax = (int)GetSlotCount(m_nPet);
    if (m_nPet != 0)
    {
        if (HasPetItem(m_nPet) != 0 && nSlotMax > 0)
        {
            inv->vfunc_3(1);
            MS2Ptr<ASMovieClip> notInv = m_ui->FUN_140accfb0<ASUIComponent>("m_notInventory");
            if (notInv.get() != 0)
                notInv->vfunc_3(0);
        }
        else
        {
            inv->vfunc_3(0);
            MS2Ptr<ASMovieClip> notInv = m_ui->FUN_140accfb0<ASUIComponent>("m_notInventory");
            if (notInv.get() != 0)
            {
                MS2Ptr<ASTextField> text = notInv->FUN_1409b4620("textField");
                if (text.get() != 0)
                    text->SetTextW(GetStringCommonByKey(L"s_pet_not_inventory"));
                notInv->vfunc_3(1);
            }
        }
    }
    else
    {
        inv->vfunc_3(0);
        MS2Ptr<ASMovieClip> notInv = m_ui->FUN_140accfb0<ASUIComponent>("m_notInventory");
        if (notInv.get() != 0)
        {
            MS2Ptr<ASTextField> text = notInv->FUN_1409b4620("textField");
            if (text.get() != 0)
            {
                if (nSlotMax > 0)
                    text->SetTextW(FUN_14028dfa0<int>(L"s_pet_otherpet_inventory", nSlotMax));
                else
                    text->SetTextW(GetStringCommonByKey(L"s_pet_otherpet_not_inventory"));
            }
            notInv->vfunc_3(1);
        }
    }
    if (MS2Ptr<ASTextField> count = inv->FUN_1409b4620("m_slotUseCount"))
    {
        CStringW strText = FormatStringId(0xc11, nSlotUse, nSlotMax);
        count->SetTextW(strText);
    }
}

// @0x140cbaa00
// MS2-FUNCTIONAL: not byte-exact yet (local slot order / branch layout differ)
void PetInfoInventory::vfunc_4()
{
    MS2Ptr<ASUIComponent> inv = m_ui->FUN_140accfb0<ASUIComponent>("m_inventory");
    if (inv == 0)
        return;
    int nSlots = GetSlotCount(m_nPet);
    if (MS2Ptr<ASTileList> bag = inv->FUN_140accef0<ASTileList>("m_itemBag"))
    {
        CreatePetSlotBag(m_strBag, nSlots);
        bag->SetStringMember("bagId", m_strBag);
        bag->vfunc_24(true);
    }
}
MS2_REPLACE_METHOD(0x140cbaa00, PetInfoInventory, vfunc_4, 433, 0xAE08D0A8);

// @0x140cbabc0
void PetInfoInventory::vfunc_5(int nTab)
{
    MS2Ptr<ASUIComponent> inv = m_ui->FUN_140accfb0<ASUIComponent>("m_inventory");
    if (inv == 0)
        return;
    switch (nTab)
    {
    case 0:
    case 1:
    case 2:
        vfunc_4();
        vfunc_3();
        break;
    case 3:
    case 4:
    case 5:
    {
        int nSlotUse = (int)GetUsedSlotCount(m_nPet);
        int nSlotMax = (int)GetSlotCount(m_nPet);
        if (MS2Ptr<ASTextField> count = inv->FUN_1409b4620("m_slotUseCount"))
        {
            CStringW strText = FormatStringId(0xc11, nSlotUse, nSlotMax);
            count->SetTextW(strText);
        }
        break;
    }
    }
}

// ---- PetInfoSkill ----

// @0x140cbada0
PetInfoSkill::PetInfoSkill(int nPet)
    : PetInfoBase(nPet)
{
}

// @0x140cbade0
// MS2-FUNCTIONAL: not byte-exact yet (local slot order / branch layout differ)
void PetInfoSkill::vfunc_3()
{
    MS2Ptr<ASUIComponent> skill = m_ui->FUN_140accfb0<ASUIComponent>("m_skill");
    if (skill == 0)
        return;
    skill->vfunc_3(HasPetItem(m_nPet));
    if (MS2Ptr<ASScrollingList> list = PI(skill)->FUN_140bc7280<ASScrollingList>("m_scrollingList"))
    {
        list->FUN_1422dd1d0();
        FillSkillList(list);
        list->vfunc_24(true);
    }
}
MS2_REPLACE_METHOD(0x140cbade0, PetInfoSkill, vfunc_3, 428, 0x4BEDBB40);

// @0x140cbafa0
void PetInfoSkill::vfunc_5(int nTab)
{
    switch (nTab)
    {
    case 0:
    case 1:
    case 2:
        vfunc_3();
        break;
    }
}
MS2_REPLACE_METHOD(0x140cbafa0, PetInfoSkill, vfunc_5, 58, 0x11111BFC);

// @0x140cbafe0
int PetInfoSkill::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    if (_stricmp("OnAutoItemUse", szEvent) == 0)
    {
        OnAutoItemUse();
        return 1;
    }
    else if (_stricmp("OnAutoItemPick", szEvent) == 0)
    {
        OnAutoItemPick();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140cbafe0, PetInfoSkill, vfunc_6, 107, 0x987A440E);

// @0x140cbb060
void PetInfoSkill::FillSkillList(MS2Ptr<ASScrollingList> list)
{
    MS2Ptr<CPetData> row = FUN_140cbda70(m_nPet);
    if (row == 0)
        return;
    CString strDir(".\\Data\\Resource\\Image\\skill\\icon\\");
    {
        ASObj obj(2);
        obj.FUN_1409c0dc0("buffName", "$s_petsetting_auto_revive");
        obj.FUN_1409c0dc0("buttonTooltip", "$s_petsetting_tooltip_revive");
        obj.SetStringMember(s_iconPath, strDir + "pet_Buff_Tombstone.png");
        list->AddItem(obj);
    }
    {
        ASObj obj(2);
        if (m_nPet != 0)
        {
            obj.FUN_1409c0dc0("button", "onAutoItemUse");
            obj.FUN_1409c0dc0("buttonTooltip", "$s_petsetting_tooltip_auto_itemuse");
        }
        obj.FUN_1409c0dc0("buffName", "$s_petsetting_auto_itemuse");
        obj.FUN_1409c0dc0("buffTooltip", "$s_petsetting_auto_itemuse_desc");
        obj.SetStringMember(s_iconPath, strDir + "pet_Buff_AutoPotion.png");
        list->AddItem(obj);
    }
    {
        ASObj obj(2);
        if (m_nPet != 0)
        {
            obj.FUN_1409c0dc0("button", "onAutoItemPick");
            obj.FUN_1409c0dc0("buttonTooltip", "$s_petsetting_tooltip_auto_itempick");
        }
        obj.FUN_1409c0dc0("buffName", "$s_petsetting_auto_itempick");
        obj.FUN_1409c0dc0("buffTooltip", "$s_petsetting_auto_itempick_desc");
        obj.SetStringMember(s_iconPath, strDir + "pet_Buff_ItemGet.png");
        list->AddItem(obj);
    }
    for (POSITION pos = reinterpret_cast<ATL::CAtlMap<unsigned, unsigned short>&>(row->m_passiveSkills).GetStartPosition(); pos != 0; reinterpret_cast<ATL::CAtlMap<unsigned, unsigned short>&>(row->m_passiveSkills).GetNext(pos))
    {
        unsigned short nLevel = reinterpret_cast<ATL::CAtlMap<unsigned, unsigned short>&>(row->m_passiveSkills).GetValueAt(pos);
        unsigned nSkillId = reinterpret_cast<ATL::CAtlMap<unsigned, unsigned short>&>(row->m_passiveSkills).GetKeyAt(pos);
        MS2Ptr<AdditionalLevelData> rec = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(nSkillId, nLevel);
        if (rec == 0)
            continue;
        CStringW strName = FormatStringId(0xc18, TSingleton<CStringTable>::GetInstance()->FUN_141812290(nSkillId, nLevel, "name"));
        CStringW strTip = TSingleton<CStringTable>::GetInstance()->FUN_141812290(nSkillId, nLevel, "tooltipDescription");
        ASObj obj(2);
        obj.SetWStringMember("buffName", CStringW(strName));
        obj.SetWStringMember("buffTooltip", CStringW(strTip));
        obj.SetStringMember(s_iconPath, CString(rec->m_ui /*GMS2 m_prop.m_ui*/.m_strIcon));
        list->AddItem(obj);
    }
}

// @0x140cbb720
void PetInfoSkill::OnAutoItemUse()
{
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ef4)));
}
MS2_REPLACE_METHOD(0x140cbb720, PetInfoSkill, OnAutoItemUse, 32, 0x17AA8321);

// @0x140cbb750
void PetInfoSkill::OnAutoItemPick()
{
    UIItemAutoUseOptionDialog* pAuto = FUN_140cbe1c0(0x4ef4);
    if (pAuto != 0 && pAuto->vfunc_55() == 0)
        return;
    UIItemGetOptionDialog* pGet = FUN_140cbe260(0x4e6c);
    if (pGet != 0)
    {
        pGet->SetMode(0);
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e6c)));
    }
}
MS2_REPLACE_METHOD(0x140cbb750, PetInfoSkill, OnAutoItemPick, 115, 0xF0ADC00D);

// ---- PetInfoStat ----

// @0x140cbb7d0
PetInfoStat::PetInfoStat(int nPet)
    : PetInfoBase(nPet)
{
}

// @0x140cbb810
// MS2-FUNCTIONAL: not byte-exact yet (local slot order / branch layout differ)
// MS2-FUNCTIONAL: exe call-result temporaries / frame-slot order differ (source form not found)
void PetInfoStat::vfunc_3()
{
    MS2Ptr<ASUIComponent> stat = m_ui->FUN_140accfb0<ASUIComponent>("m_stat");
    if (stat == 0)
        return;
    stat->vfunc_3(HasPetItem(m_nPet));
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return;
    CStringW strText = FUN_1409e34e0(MS2Ptr<CItem>(pet));
    ASObj obj(2);
    if (strText.IsEmpty())
        obj.SetWStringMember("itemGuideDescription", GetStringCommonByKey(L"s_word_not_option"));
    else
        obj.SetWStringMember("itemDescription", strText);
    PI(stat)->FUN_1422bb7e0(obj);
}

// @0x140cbba70
void PetInfoStat::vfunc_5(int nTab)
{
    switch (nTab)
    {
    case 0:
    case 1:
    case 2:
        vfunc_3();
        break;
    }
}
MS2_REPLACE_METHOD(0x140cbba70, PetInfoStat, vfunc_5, 58, 0x11111BFC);

// ---- PetInfoPreview ----

// @0x140cbbab0
PetInfoPreview::PetInfoPreview(int nPet)
    : PetInfoBase(nPet)
{
}

// @0x140cbbb30
void PetInfoPreview::vfunc_2()
{
    UnloadRenderTarget();
    m_avatar = 0;
}
MS2_REPLACE_METHOD(0x140cbbb30, PetInfoPreview, vfunc_2, 43, 0x23189DED);

// @0x140cbbb70
// MS2-FUNCTIONAL: not byte-exact yet (local slot order / branch layout differ)
// MS2-FUNCTIONAL: exe call-result temporaries / frame-slot order differ (source form not found)
void PetInfoPreview::vfunc_3()
{
    MS2Ptr<ASUIComponent> preview = m_ui->FUN_140accfb0<ASUIComponent>("m_preview");
    if (preview == 0)
        return;
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return;
    MS2Ptr<CItemData> data(pet->GetData());
    if (data == 0)
        return;
    if (m_avatar.get() != 0)
    {
        m_avatar->SetItemData(data.get());
    }
    else
    {
        m_avatar.AssignRaw(new UIAvatarPet(data.get()));
        m_avatar->vfunc_1(static_cast<IUIAvatarEventListener*>(this));
    }
    reinterpret_cast<Unk_PcComp*>(PI(preview))->FUN_140caf230("setGrade", pet->GetRarity());
}

// @0x140cbbe20
// MS2-FUNCTIONAL: not byte-exact yet (local slot order / branch layout differ)
void PetInfoPreview::vfunc_4()
{
    MS2Ptr<ASUIComponent> preview = m_ui->FUN_140accfb0<ASUIComponent>("m_preview");
    if (preview == 0)
        return;
    preview->Invoke("setGrade", -1);
    UnloadRenderTarget();
    m_avatar = 0;
}
MS2_REPLACE_METHOD(0x140cbbe20, PetInfoPreview, vfunc_4, 206, 0xAB204F86);

// @0x140cbbf00
void PetInfoPreview::vfunc_5(int nTab)
{
    switch (nTab)
    {
    case 0:
    case 1:
        vfunc_4();
        vfunc_3();
        break;
    case 2:
        vfunc_4();
        break;
    }
}
MS2_REPLACE_METHOD(0x140cbbf00, PetInfoPreview, vfunc_5, 99, 0xF5492657);

// @0x140cbbf70
int PetInfoPreview::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    if ((bool)(m_avatar.get() != 0))
    {
        if (m_avatar->vfunc_27(szEvent, pArgs, nArgs) != 0)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140cbbf70, PetInfoPreview, vfunc_6, 141, 0x2E16512C);

// @0x140cbc010
void PetInfoPreview::vfunc_7(void* a1, TPtr<Unk_UISwfEntity_25> a2, void* a3, void* a4)
{
    if (a2 == 0 || a3 == 0)
        return;
    if (m_avatar == 0)
        return;
    Unk_PetBoxActor* actor = reinterpret_cast<Unk_PetBoxActor*>(m_avatar->vfunc_24());
    if (actor == 0)
        return;
    reinterpret_cast<Unk_PetPreviewAvatar*>(m_avatar.operator->())->vfunc_28(a1, a2, a3, a4);
    Unk_PetBoxCameraData data;
    reinterpret_cast<Unk_ModelViewCamera*>(&data)->ApplyRideeCamera();
    data.n28 = 5;
    data.f20 = 100.0f;
    data.f1c = 500.0f;
    data.target += actor->vfunc_18();
    data.eye += data.target;
    reinterpret_cast<Unk_PetBoxCamera*>(m_avatar->GetView().operator->())->vfunc_13(data);
    float fZoom = FUN_141b48480(0xb, 0 /*GMS2 ""*/);
    m_avatar->vfunc_19(fZoom, 0);
}

// @0x140cbc2b0
int PetInfoPreview::vfunc_o178_1(void* pAvatar)
{
    if (pAvatar == 0)
        return 0;
    LoadRenderTarget();
    return 1;
}
MS2_REPLACE_METHOD(0x140cbc2b0, PetInfoPreview, vfunc_o178_1, 53, 0x7BF5F3B7);

// @0x140cbc2f0
void PetInfoPreview::LoadRenderTarget()
{
    MS2Ptr<ASUIComponent> preview = m_ui->FUN_140accfb0<ASUIComponent>("m_preview");
    if (preview == 0)
        return;
    preview->Invoke("loadRenderTarget");
}
MS2_REPLACE_METHOD(0x140cbc2f0, PetInfoPreview, LoadRenderTarget, 171, 0xCB55F5EA);

// @0x140cbc3b0
void PetInfoPreview::UnloadRenderTarget()
{
    MS2Ptr<ASUIComponent> preview = m_ui->FUN_140accfb0<ASUIComponent>("m_preview");
    if (preview == 0)
        return;
    preview->Invoke("unloadRenderTarget");
}
MS2_REPLACE_METHOD(0x140cbc3b0, PetInfoPreview, UnloadRenderTarget, 171, 0xFA72F638);

// ---- TabContentsPetInfo::EquipSlot ----

// @0x140cbc470
TabContentsPetInfo::EquipSlot::EquipSlot(const CString& strName, int nIndex, int nPet)
    : MS2DragSlot(strName, nIndex)
{
    m_nPet = nPet;
}

// @0x140cbc4e0
TabContentsPetInfo::EquipSlot::~EquipSlot()
{
}

// @0x140cbc520
int TabContentsPetInfo::EquipSlot::vfunc_13()
{
    if (m_nPet == 0)
        return 0;
    Unk_PetPlayer* pPlayer = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return 0;
    pPlayer->SendRequestPet(pet->GetItemUid());
    return 1;
}

// @0x140cbc5f0
int TabContentsPetInfo::EquipSlot::vfunc_14()
{
    if (m_nPet == 0)
        return 0;
    Unk_PetPlayer* pPlayer = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return 0;
    pPlayer->SendRequestPet(pet->GetItemUid());
    return 1;
}

// @0x140cbc6c0
int TabContentsPetInfo::EquipSlot::vfunc_18(void* p)
{
    if (m_nPet == 0)
        return static_cast<DragSlot*>(p)->vfunc_10();
    void* pItemSlot = AsDragSlot(reinterpret_cast<NotifyContext::BindData*>(static_cast<DragSlot*>(p)));
    if (pItemSlot != 0)
    {
        Unk_PetPlayer* pPlayer = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPlayer == 0)
            return static_cast<DragSlot*>(p)->vfunc_10();
        MS2Ptr<CItem> pet = GetPetItem(m_nPet);
        if (pet == 0)
            return static_cast<DragSlot*>(p)->vfunc_10();
        pPlayer->FUN_14152b2d0(((class InvenSlot*)(void*)(pItemSlot))->GetItemUid());
    }
    return static_cast<DragSlot*>(p)->vfunc_10();
}

// @0x140cbc7d0 (ITooltip::vfunc_0)
int TabContentsPetInfo::EquipSlot::vfunc_0(void* p)
{
    Unk_PetPlayer* pPlayer = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return 0;
    ASTooltip tip(pPlayer, 0x100, 2);
    if (tip.FUN_1409e0d40(pet.get()) != 0)
    {
        if (m_nPet != 0)
            tip.SetEnablePuton(vfunc_22());
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }
    return 0;
}

// @0x140cbc960
int TabContentsPetInfo::EquipSlot::vfunc_8(void* p)
{
    Unk_PetPlayer* pPlayer = ((Unk_PetPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return 0;
    ASSlot slot(2);
    if (slot.FUN_1409c3860(pet.get(), pPlayer, 0x49) != 0)
    {
        if (m_nPet != 0)
            slot.SetUseRightClick(true);
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x140cbcab0
MS2Ptr<CItem> TabContentsPetInfo::EquipSlot::vfunc_25()
{
    return GetPetItem(m_nPet);
}

// @0x140cbcb00
__int64 TabContentsPetInfo::EquipSlot::FUN_140cbcb00()
{
    MS2Ptr<CItem> pet = GetPetItem(m_nPet);
    if (pet == 0)
        return 0;
    return pet->GetItemUid();
}

// ---- TabContentsPetInfo::EquipSlotBag ----

// @0x140cbcca0
TabContentsPetInfo::EquipSlotBag::EquipSlotBag(const CString& strName, int nPet)
    : DragSlotBag(strName)
{
    m_nPet = nPet;
}

// @0x140cbccf0
TabContentsPetInfo::EquipSlotBag::~EquipSlotBag()
{
}

// @0x140cbcd20
CString TabContentsPetInfo::EquipSlotBag::vfunc_15(int nIndex)
{
    CString str;
    str.Format("%s.EQUIP%d", (const char*)GetName(), nIndex);
    return str;
}

// @0x140cbcde0
DragSlot* TabContentsPetInfo::EquipSlotBag::vfunc_16(int nIndex)
{
    CString strName = vfunc_15(nIndex);
    return new (efd::MemHint(efd::MemHint::NONE)) EquipSlot(strName, nIndex, m_nPet);
}

// ---- TabContentsPetInfo ----

// @0x140cbcea0
// MS2-FUNCTIONAL: not byte-exact yet (local slot order / branch layout differ)
TabContentsPetInfo::TabContentsPetInfo(int nPet)
    : PetSystemTabContents(), m_nPet(nPet), m_parts(10), m_ui(0)
{
    m_parts.AddTail(new PetInfoStat(nPet));
    m_parts.AddTail(new PetInfoSkill(nPet));
    m_parts.AddTail(new PetInfoBasic(nPet));
    m_parts.AddTail(new PetInfoInventory(nPet));
    m_parts.AddTail(new PetInfoPreview(nPet));
}

// @0x140cbd1e0
void TabContentsPetInfo::vfunc_1()
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetInfoBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_1();
    }
    m_ui = 0;
}
MS2_REPLACE_METHOD(0x140cbd1e0, TabContentsPetInfo, vfunc_1, 210, 0x17B51641);

// @0x140cbd2c0
void TabContentsPetInfo::vfunc_4()
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetInfoBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_2();
    }
}
MS2_REPLACE_METHOD(0x140cbd2c0, TabContentsPetInfo, vfunc_4, 191, 0x7C10A29A);

// @0x140cbd390
void TabContentsPetInfo::vfunc_2(int nTab)
{
    if (m_ui == 0)
        return;
    FUN_140cbd870();
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetInfoBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_5(nTab);
    }
}
MS2_REPLACE_METHOD(0x140cbd390, TabContentsPetInfo, vfunc_2, 240, 0x0D977286);

// @0x140cbd490
void TabContentsPetInfo::vfunc_3(MS2Ptr<ASUIComponent> ui)
{
    m_ui = ui;
    FUN_140cbd870();
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetInfoBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        SetUI(p.operator->(), ui);
        p->vfunc_4();
        p->vfunc_3();
    }
}
MS2_REPLACE_METHOD(0x140cbd490, TabContentsPetInfo, vfunc_3, 367, 0x133CF189);

// @0x140cbd610
int TabContentsPetInfo::vfunc_6(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetInfoBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        if (p->vfunc_6(szEvent, pArgs, nArgs) != 0)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140cbd610, TabContentsPetInfo, vfunc_6, 254, 0x7C9509A4);

// @0x140cbd720
void TabContentsPetInfo::vfunc_7(void* a1, TPtr<Unk_UISwfEntity_25> a2, void* a3, void* a4)
{
    for (POSITION pos = m_parts.GetHeadPosition(); pos != 0; m_parts.GetNext(pos))
    {
        MS2Ptr<PetInfoBase> p = m_parts.GetAt(pos);
        if (p == 0)
            continue;
        p->vfunc_7(a1, a2, a3, a4);
    }
}
MS2_REPLACE_METHOD(0x140cbd720, TabContentsPetInfo, vfunc_7, 299, 0x5E0FE79E);

// @0x140cbd860
int TabContentsPetInfo::vfunc_8()
{
    return 0;
}
MS2_REPLACE_METHOD(0x140cbd860, TabContentsPetInfo, vfunc_8, 8, 0x7F371472);

// @0x140cbd870
void TabContentsPetInfo::FUN_140cbd870()
{
    if (m_ui.get() != 0)
    {
        bool bSummon = HasPetItem(m_nPet) ? true : false;
        m_ui->Invoke("summon", bSummon);
    }
}
MS2_REPLACE_METHOD(0x140cbd870, TabContentsPetInfo, FUN_140cbd870, 127, 0x4557D135);

// ---- PetInfoBase ----

// @0x140cbf5d0
CRuntimeClass* FUN_140cbf5d0()
{
    return CDialogEx::GetThisClass();
}

// @0x140cbf150 (assigns the page's UI to a part)
void SetUI(PetInfoBase* p, MS2Ptr<ASUIComponent> ui)
{
    p->m_ui = ui;
}

// @0x140cbf030
void PetInfoBase::vfunc_7(void* a1, TPtr<Unk_UISwfEntity_25> a2, void* a3, void* a4)
{
}
MS2_REPLACE_METHOD(0x140cbf030, PetInfoBase, vfunc_7, 39, 0x545687CB);

// The PetInfo* dtors (0x140cbe780 Basic, 0x140cbe7b0 Inventory, 0x140cbe7e0 Preview, 0x140cbe810 Skill,
// 0x140cbe830 Stat) and ~TabContentsPetInfo (0x140cbe850) are implicit: an explicit empty body keeps a dead
// vptr store the exe does not have.

// @0x140cbe650
inline PetInfoBase::PetInfoBase(int nPet)
    : m_nPet(nPet)
{
}

// @0x140cbe740
inline PetInfoBase::~PetInfoBase()
{
}

// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca3dc0-0x142ca3ef0 .text$yd
