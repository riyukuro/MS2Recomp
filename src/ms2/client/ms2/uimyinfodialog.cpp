// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIMyInfoDialog: the player's own character info window
// (UI id 0x2711): equipment / gem pages, stat points, title, today's memo, the codi tab period, the screenshot upload.
// The range ends with the Delegate glue of its callbacks.
// MS2-UNIT: client\ms2\uimyinfodialog.cpp
// MS2-RANGE: 0x140118fe0-0x140119150 .text$di
// MS2-RANGE: 0x141a58040-0x141a5e3c0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1401190a0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1401190d0 ; probe
// MS2-PIN: ??$?0VUIMyInfoDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIMyInfoDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x141a5d730 ; unique
// MS2-PIN: ??$?8PEAVUIMyInfoDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x141a5d960 ; prop
// MS2-PIN: ??$?8PEAVUIMyInfoDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x141a5d9d0 ; prop
// MS2-PIN: ??$?8PEAVUIMyInfoDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIMyInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x141a5da40 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x141a5dc80 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a5e020 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a5e080 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a5e0e0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a5e140 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x141a5e170 ; unique
// MS2-PIN: ??$Call@VUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a5e1e0 ; prop
// MS2-PIN: ??$Call@VUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x141a5e220 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a5e2a0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a5e300 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMyInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a5e360 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??1UIMyInfoDialog@@UEAA@XZ 0x141a5de20
// MS2-PIN: ??_GUIMyInfoDialog@@UEAAPEAXI@Z 0x141a5dfd0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimyinfodialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/uimyinfodialog.h"
#include "ms2/client/ms2/uimodelview.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/additionalcli.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cequipmentslotlayerinfo.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/invenslot.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiavatarbase.h"
#include "ms2/client/ms2/statpointmanager.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/uidialogeventdispatcher.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70

#ifdef MS2_GMS2
#include "ms2/client/ms2/maplesurvivalui.h"
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2

template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// ---- unit-local stand-ins for the unrecovered callee types ----

class ASDialog : public ASMovieClip                             // the movie root
{
};
class Unk_MiItem;

// The world singleton (FUN_1403ed2d0).
class Unk_MiWorld
{
public:
    MyPC* GetLocalPlayer();                                      // the player
};
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();   // C3: the real member (0x141bd0cc0, the local player)
    static class WorldService* GetInstance();
    MS2Ptr<CFieldDataCli> GetFieldData();   // C3: the real member (0x141bd30a0, copy of m_298)

#ifdef MS2_GMS2
    int GetFieldId();
#endif  // MS2_GMS2
};

class Unk_MiUIMgr
{
public:
    void FUN_141adc530(int nId);                                // open
};

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410

// The notify centre (FUN_140939a10), the listener hubs.
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* p);                 // register
    void FUN_1419caeb0(UIItemEventListener* p);                 // unregister
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_UpperEvents
{
public:
    void FUN_1419308c0(UIEntityEventListener* p);
    void FUN_141930950(UIEntityEventListener* p);
};
class Unk_LsEntityEvents* GetEntityEventDispatcher();   // C3: was GetEntityEventDispatcher

// The player actor (MyPC) members used here.
class Unk_MiPc : public MyPC
{
public:
    // FUN_140c25130 (the stat point manager) is MyPC's own (mypc.h)
};
class CEquipItem : public CPtred { public: MS2Ptr<CItem> GetItem(); };   // ?\equipitem.cpp, only the member this unit calls

// The movie children bound through the ASObj helpers.
class Unk_MiScript : public AScript
{
};

namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)
template <class A, class B, class C, class D> CString StringFormat(const char* szFormat, const A& a, const B& b, const C& c, const D& d);
CStringW GetStringCommonByKey(const CStringW& strKey);                 // string table text
CStringW BlockFormat(int nId);                                  // string table text by id
template <class T1> CStringW FUN_14028dfa0(CStringW strKey, const T1& a1);
void ShowMessageBox(CStringW strText, int nType, void* pData, CStringW strTag);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strTag);
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW strText, int nType);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);
void FUN_140710590(COutPacket& pkt);
__int64 GetServerTime();                                        // the server time
class CUgcManager   // C3: member view for the former free stand-ins
{
public:
    void OpenProfileUpload();
};
__int64 FUN_14028d260(float f);
int MinutesToSeconds(int n);
int HoursToSeconds(int n);

// @0x143af4550 (the flag of the open animation)
static int s_nUseOpenAnim = 0;

// @0x141a5d0a0
void SetUseOpenAnim(int n)
{
    s_nUseOpenAnim = n;
}

template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
void GetCostIds(ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>& ids);   // the stat keys shown
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);
void FUN_140cff740(const Scaleform::GFx::Value& root, CString strName, unsigned nColor);
enum Unk_StatType { };
typedef ATL::CAtlArray<Unk_StatType, ATL::CDefaultElementTraits<Unk_StatType> > Unk_MiStatArray;   // C3: was FUN_1409eecc0 / FUN_1409eec00
struct Unk_MiConsts { char m_pad_00[0x9100]; unsigned m_aStatCap[1]; };   // the data table: the cap of each stat
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2
MS2Ptr<CItem> FUN_140ccac60(MS2Ptr<CItem> spItem);               // a copy of the item
class DragSlotBag* GetDragSlotBag(NotifyContext::BindData* pBind);   // its bag (DragSlotBag cast)
   // the tab bar
class Unk_MiNtMgr
{
public:
    CStringW FUN_1406c61a0(short nId, MyPC* pPlayer);            // icon path
    int FUN_1406c5d60(short nId);                                // owned
};
class Unk_NtMgr* GetNametagSymbolTable();   // C3: was GetNametagSymbolTable
   // string of (id, symbol)
// Unk_IntTriple (the trophy tally, Sum 0x140267c10) comes from inttriple.h via cproxygameobject.h.
class Unk_MiScore : public Unk_IntTriple {};                     // the trophy points
struct Unk_AchieveTab;   // achievemanager.h
class CAchieveManager { public: Unk_AchieveTab* GetTally(); };   // C3: member view (achievemanager.h), the trophy points
class Unk_NametagTrophy* GetAchieveManager();   // C3: was GetAchieveManager
unsigned __int64 FUN_140837770(int nId, unsigned nCount);
void FUN_1418bee30(ASObj* pObj, int n);
class Unk_MiProxyObj : public CProxyGameObject { };
class Unk_MiEntityRef
{
public:
    void* FUN_1406c71b0();
    Unk_MiProxyObj* FUN_1406c71d0();
    void FUN_1406c70a0();
};
extern Unk_Inventory g_143ab2a90;
extern int DAT_1439f9284;
CString Name_14021c050(int nType);

// ---- the dialog ----

// @0x141a58040
UIMyInfoDialog::UIMyInfoDialog()
#ifndef MS2_GMS2
    : m_208(0), m_20c(0), m_210(false), m_250(0), m_254(false), m_258(0), m_270(false), m_274(1000), m_278(false)
#else   // MS2_GMS2
    : m_208(0), m_20c(0), m_210(false), m_258(0), m_270(false), m_274(1000), m_278(false)
#endif  // !MS2_GMS2
{
    m_strGemBag = "MyPcInfoDialog.Gem";
    m_strEquipBag = "MyPcInfoDialog.Equip";
    m_290.SetMode(1);
}

// @0x141a58270
int UIMyInfoDialog::vfunc_il1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}

// @0x141a582c0
int UIMyInfoDialog::vfunc_oa0_1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}

// @0x141a58310
int UIMyInfoDialog::vfunc_65()
{
    if (UIPCInfoDialog::vfunc_65() == 0)
        return 0;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    m_spInfo.AssignRaw(new PCInfo());
    pPc->vfunc_125(reinterpret_cast<MS2Ptr<Unk_PCArg125>&>(m_spInfo));
    m_spAvatar.AssignRaw(new UIAvatarPC(static_cast<PC*>(pPc), 0));
    m_spAvatar->vfunc_1(static_cast<IUIAvatarEventListener*>(this));
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0 && pAvatar->GetAvatarPC() != 0)
    {
        AvatarPC* pObj = pAvatar->GetAvatarPC();
        pObj->FUN_1410885b0(true);
    }
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyActiveMyCodiTab"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::OnActiveMyCodiTabNotify));
    return 1;
}

// @0x141a58630
void UIMyInfoDialog::vfunc_67()
{
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    TSingleton<UIDialogEventDispatcher>::GetInstance()->RemoveListener(static_cast<UIDialogEventListener*>(this));
    ((class Unk_UpperEvents*)GetEntityEventDispatcher())->FUN_141930950(static_cast<UIEntityEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyChangeBuff"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5a640));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyActiveMyCodiTab"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5c220));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyChangeActiveMyCodiTab"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5c220));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyPcBang"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5c2a0));
    m_spAvatar = 0;
    m_20c = 0;
    m_208 = 0;
    m_218.Reset();
    m_210 = false;
    m_270 = false;
    m_274 = 0;
    m_268.Init();
    m_278 = false;
#ifndef MS2_GMS2
    m_250 = 0;
    m_254 = false;
#endif  // !MS2_GMS2
    UIPCInfoDialog::vfunc_67();
}

// @0x141a58b90
void UIMyInfoDialog::vfunc_26()
{
    UIPCInfoDialog::vfunc_26();
    m_258 = 0;
    m_280 = 0;
}

// @0x141a58be0
void UIMyInfoDialog::vfunc_43()
{
    if (s_nUseOpenAnim != 0)
    {
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDialog != 0)
            pDialog->vfunc_2(3, 200, 0);
        FUN_141923710(0);
    }
    else
    {
        UIDialog::vfunc_43();
    }
}

// @0x141a58c80
void UIMyInfoDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
}

// @0x141a58ca0
void UIMyInfoDialog::OnLoadComplete()
{
    UIPCInfoDialog::OnLoadComplete();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
    TSingleton<UIDialogEventDispatcher>::GetInstance()->AddListener(static_cast<UIDialogEventListener*>(this));
    ((class Unk_UpperEvents*)GetEntityEventDispatcher())->FUN_1419308c0(static_cast<UIEntityEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyChangeBuff"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5a640));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyChangeActiveMyCodiTab"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5c220));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyPcBang"), Delegate<void(NotifyObject*)>(this, &UIMyInfoDialog::FUN_141a5c2a0));
    FUN_1419260d0("m_webGuideButton", 0);

#ifdef MS2_GMS2
    // on a Maple Survival field the stat points cannot be spent: a veil covers that panel
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), 0);
    if (spField != 0 && reinterpret_cast<SurvivalFieldData*>(spField.get())->IsSurvivalField())
    {
        MS2Ptr<ASMovieClip> spVeil = m_30->FUN_1409b4560("m_veilPanelOfEditStatPoint");
        if (spVeil != 0)
            spVeil->vfunc_3(true);
    }
#endif  // MS2_GMS2
    do
    {
        m_30->FUN_140bbe640<ASButton>("m_closet", m_280);
        if (m_280 == 0)
#ifndef MS2_GMS2
            throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError", MS2_THIS_FILE, MS2_LINE(171), "UIMyInfoDialog::OnLoadComplete"));
#else   // MS2_GMS2
            throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));
#endif  // !MS2_GMS2
    } while (0);
    if (m_280.get() != 0)
    {
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe3))
        {
            m_280->vfunc_4(true);   // exe: call [rax+0x20] (slot 4, bool), not slot 3
            m_280->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIMyInfoDialog::OnClosetButtonClick), 0);
        }
        else
        {
            m_280->vfunc_4(false);
        }
    }
}

// @0x141a593c0
int UIMyInfoDialog::vfunc_13()
{
    return UIDialog::vfunc_13();
}

// @0x141a593e0
void UIMyInfoDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (vfunc_55() != 0 || m_30 == 0)
        return;
    if (m_208 != 0)
    {
        RebuildPCInfo(1, 0, m_20c);
        m_208 = 0;
        m_20c = 0;
    }
    if (m_218.IsExpired() != 0)
    {
        RebuildPCInfo(0, 1, 0);
        if (m_210)
        {
            if (m_spAvatar.get() != 0)
            {
                AvatarPC* pAvatar = dynamic_cast<AvatarPC*>(m_spAvatar->vfunc_24());
                if (pAvatar != 0)
                    pAvatar->FUN_1409f64a0();
            }
            m_210 = false;
        }
        m_218.Reset();
    }
    if (m_270 && m_268.Check(m_274) == 1)
        FUN_141a5b6c0();
}

// @0x141a595a0
int UIMyInfoDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIPCInfoDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData kData;
    if (_stricmp("OnChangeProfile", szMethod) == 0)
    {
        OnChangeProfile();
        return 1;
    }
    else if (_stricmp("OnChangeTodayMemo", szMethod) == 0)
    {
        OnChangeTodayMemo();
        return 1;
    }
    else if (_stricmp("OnConfig", szMethod) == 0)
    {
        if (kData.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nConfig = kData.PopInt();
            OnConfig(nConfig);
        }
    }
    else if (_stricmp("OnTitleChange", szMethod) == 0)
    {
        if (kData.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nTitle = kData.PopUInt();
            OnTitleChange(nTitle);
        }
    }
    else if (_stricmp("onSymbolClick", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4ed5)));
    }
    else if (_stricmp("OnScreenshot", szMethod) == 0)
    {
        if (kData.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int a = kData.PopInt();
            int b = kData.PopInt();
            int c = kData.PopInt();
            int d = kData.PopInt();
            OnScreenshot(a, b, c, d);
        }
    }
    else if (_stricmp(szMethod, "onWedding") == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f8c)));
    }
#ifndef MS2_GMS2
    else if (_stricmp("OnAddStatPointRepeat", szMethod) == 0)
    {
        if (kData.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nStat = kData.PopInt() - 1;
            OnAddStatPointRepeat(nStat);
        }
    }
    else if (_stricmp(szMethod, "OnAddStatPointStop") == 0)
    {
        if (kData.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nStat = kData.PopInt() - 1;
            FUN_141a5cf30(nStat);
        }
    }
#endif  // !MS2_GMS2
    if ((m_spAvatar.get() != 0 ? true : false) && m_spAvatar->vfunc_27(szMethod, pArgs, nArgs) != 0)
        return 1;
    return 0;
}

// @0x141a599a0
void UIMyInfoDialog::vfunc_oa0_2()
{
    m_254 = false;
    FUN_141a5a560();
}

// @0x141a599d0
void UIMyInfoDialog::vfunc_oa0_3(int a1, int a2)
{
    FUN_141a5a560();
}

// @0x141a59a00
void UIMyInfoDialog::vfunc_oa0_4(int a1, int a2)
{
    FUN_141a5a560();
}

// @0x141a59a30
void UIMyInfoDialog::vfunc_oa0_5(int a1, int a2)
{
    FUN_141a5a560();
}

// @0x141a59a60
void UIMyInfoDialog::vfunc_oa0_6(void* a1, void* a2)
{
    FUN_141a5a560();
}

// @0x141a59aa0
void UIMyInfoDialog::vfunc_oa0_9(unsigned short a1)
{
    FUN_141a5a560();
}

// @0x141a59ad0
void UIMyInfoDialog::vfunc_oa0_10(CStringW s)
{
    FUN_141a5a560();
}

// @0x141a59b20
void UIMyInfoDialog::vfunc_oa0_7(int a1, CStringW s)
{
    FUN_141a5a560();
}

// @0x141a59b70
void UIMyInfoDialog::vfunc_oa0_29()
{
    FUN_141a5a560();
}

// @0x141a59ba0
void UIMyInfoDialog::vfunc_oa0_30(int a1)
{
    FUN_141a5a560();
}

// @0x141a59bd0
void UIMyInfoDialog::vfunc_21(void* p)
{
    FUN_141a5a560();
    m_20c = 1;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0)
    {
        MS2Ptr<CItem> spItem = FUN_140ccac60(MS2Ptr<CItem>(static_cast<CItem*>(p)));
        spItem->SetObjectId(pAvatar->vfunc_25());
        pAvatar->EquipItem(spItem.get());
    }
}

// @0x141a59cf0
void UIMyInfoDialog::vfunc_22(void* p)
{
    FUN_141a5a560();
    m_20c = 1;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0)
        pAvatar->FUN_1418bbc70((CItem*)((CItem*)p)->GetItemUid());
}

// @0x141a59d80
void UIMyInfoDialog::vfunc_il23(void* p /*GMS2 p, const CString& strSlot*/)
{
    FUN_141a5a560();
    m_20c = 1;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0)
    {
        PC* pPc = efd::DynamicCast<PC, GameObject>(pAvatar->vfunc_24());
        if (pPc != 0)
        {
            MS2Ptr<CEquipItem> spOne = pPc->FUN_141655e10(4);
            MS2Ptr<CEquipItem> spTwo = pPc->FUN_141655e10(5);
            if (static_cast<CEquipItem*>(spOne) != 0)
            {
                MS2Ptr<CItem> spItem = spOne->GetItem();
                if (spItem.get() != 0)
                {
                    spItem->FUN_140526c10(5);
                    pPc->vfunc_127(static_cast<CItem*>(spItem.get()), 0);
                }
            }
            if (static_cast<CEquipItem*>(spTwo) != 0)
            {
                MS2Ptr<CItem> spItem = spTwo->GetItem();
                if (spItem.get() != 0)
                {
                    spItem->FUN_140526c10(4);
                    pPc->vfunc_127(static_cast<CItem*>(spItem.get()), 0);
                }
            }
        }
    }
}

// @0x141a59fa0
void UIMyInfoDialog::vfunc_30(void* p)
{
    FUN_141a5a560();
    m_20c = 1;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0 && pAvatar->GetAvatarPC() != 0)
        reinterpret_cast<PCGemEquip*>(pAvatar->GetAvatarPC()->GetGemEquip())->EquipItem(MS2Ptr<CItem>(static_cast<CItem*>(p)));
}

// @0x141a5a090
void UIMyInfoDialog::vfunc_31(void* p)
{
    FUN_141a5a560();
    m_20c = 1;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0 && pAvatar->GetAvatarPC() != 0)
        reinterpret_cast<PCGemEquip*>(pAvatar->GetAvatarPC()->GetGemEquip())->RemoveItemOfSameGemType(MS2Ptr<CItem>(static_cast<CItem*>(p)));
}

// @0x141a5a190
void UIMyInfoDialog::vfunc_32(void* p, int a, int b)
{
    FUN_141a5a560();
    m_20c = 1;
}

// @0x141a5a1e0
void UIMyInfoDialog::vfunc_el5(MS2Ptr<CProxyGameObject> spActor, int n)
{
    if ((spActor.get() ? true : false)
        && spActor->IsSelf() != 0)
        FUN_141a5a560();
}

// @0x141a5a260
void UIMyInfoDialog::vfunc_33(int nClass, int n)
{
    if (nClass == 0x6200004)
    {
        FUN_141a5a560();
        m_20c = 1;
    }
    else if (nClass == 0x6200044)
    {
        UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
        if (pAvatar != 0 && pAvatar->GetAvatarPC() != 0)
            pAvatar->GetAvatarPC()->FUN_141087390();
    }
}

// @0x141a5a320
void UIMyInfoDialog::vfunc_dl_3(void* p)
{
    void* pSlot = AsDragSlot(reinterpret_cast<NotifyContext::BindData*>(p));
    if (pSlot != 0)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(static_cast<InvenSlot*>(pSlot)->GetItemUid());
        if (spItem.get() != 0)
        {
            ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
            if (pDialog != 0)
            {
                CString strKind;
                if (reinterpret_cast<CItemData*>(spItem->GetData())->GetType() == 7)
                    strKind = "gem";
                else
#ifndef MS2_GMS2
                    strKind = Name_14021c050(reinterpret_cast<CItemData*>(spItem->GetData())->GetModelOrEmpty()->GetFirstGroupType());
#else   // MS2_GMS2
                    strKind = reinterpret_cast<CItemData*>(spItem->GetData())->GetModelOrEmpty()->GetFirstGroupName();
#endif  // !MS2_GMS2
                pDialog->Invoke("onDragStart", CString(strKind));
            }
        }
    }
}

// @0x141a5a4e0
void UIMyInfoDialog::vfunc_dl_4(void* p)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->Invoke("onDragEnd");
}

// @0x141a5a560
void UIMyInfoDialog::FUN_141a5a560()
{
    if (vfunc_55() != 0)
        return;
    m_208 = 1;
    m_218.Start(100);
}

// @0x141a5a5c0
void UIMyInfoDialog::MarkDirty()
{
    if (vfunc_55() != 0)
        return;
    FUN_141a5a560();
    m_20c = 1;
}

// @0x141a5a610
int UIMyInfoDialog::vfunc_46()
{
    if (UIPCInfoDialog::vfunc_46() == 0)
        return 0;
    return 1;
}

// @0x141a5a640
void UIMyInfoDialog::FUN_141a5a640(NotifyObject* pNotify)
{
    if (m_30 == 0)
        return;
    NotifyChangeBuff* pBuff = dynamic_cast<NotifyChangeBuff*>(pNotify);
    if (pBuff != 0)
    {
        MS2Ptr<AdditionalCli> spCli = pBuff->m_spCli;
        if ((spCli.get() ? true : false) && spCli->FUN_14096d6b0())
            m_210 = true;
    }
}

// @0x141a5a720
void UIMyInfoDialog::OnChangeProfile()
{
    TSingleton<CUgcManager>::GetInstance()->OpenProfileUpload();
}

// @0x141a5a750
void UIMyInfoDialog::OnChangeTodayMemo()
{
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(5, BlockFormat(0x301), static_cast<IMessageListener*>(this), L"changeTodayMemo");
    if (spBox.get() != 0)
    {
        spBox->SetInput(0, static_cast<PC*>(static_cast<Unk_MiPc*>(pPc))->GetName(), 0x14, 0, 0);
        FUN_140d73c60(spBox);
    }
}

// @0x141a5a8d0
void UIMyInfoDialog::OnTitleChange(int nTitle)
{
    if ((m_spInfo == 0))
        return;
    if (nTitle == 0)
    {
#ifndef MS2_GMS2
        COutPacket pkt(static_cast<int>(SendOp::RequestUserEnv), 0);
        pkt.Encode1(1);
        pkt.Encode4(0);
        FUN_140710590(pkt);
    }
    else
    {
        ATL::CAtlArray<int>* pTitles = reinterpret_cast<ATL::CAtlArray<int>*>(&m_spInfo->m_aIds);
        if (Unk_ArrayFind<int>(*pTitles, nTitle) == -1)
            return;
        COutPacket pkt(static_cast<int>(SendOp::RequestUserEnv), 0);
        pkt.Encode1(1);
        pkt.Encode4(nTitle);
        FUN_140710590(pkt);
    }
#else   // MS2_GMS2
        COutPacket pkt(static_cast<int>(SendOp::RequestUserEnv), 0);
        pkt.Encode1(1);
        pkt.Encode4(0);
        FUN_140710590(pkt);
        return;
    }
    ATL::CAtlArray<int>* pTitles = reinterpret_cast<ATL::CAtlArray<int>*>(&m_spInfo->m_aIds);
    if (Unk_ArrayFind<int>(*pTitles, nTitle) == -1)
        return;
    COutPacket pkt(static_cast<int>(SendOp::RequestUserEnv), 0);
    pkt.Encode1(1);
    pkt.Encode4(nTitle);
    FUN_140710590(pkt);
#endif  // !MS2_GMS2
}

// @0x141a5a9f0
void UIMyInfoDialog::OnConfig(int nConfig)
{
    if ((m_spInfo == 0))
        return;
    MS2Ptr<CItem> spItem = m_spInfo->FindItemByGemType(nConfig);
    if (spItem == 0)
        return;
    DAT_1439f9284 = spItem->GetSlot();
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e75)));
}

// @0x141a5aab0
void UIMyInfoDialog::OnScreenshot(int a, int b, int c, int d)
{
    m_290.SetImage(a, b, c, d);
    m_290.BeginImage();
}

// @0x141a5ab10
void UIMyInfoDialog::RebuildPCInfo(int bRefresh, int bStatLists, int bBag)
{
    if ((m_spInfo == 0))
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    m_spInfo.AssignRaw(new PCInfo());
    pPc->vfunc_125(reinterpret_cast<MS2Ptr<Unk_PCArg125>&>(m_spInfo));
    if (bRefresh != 0)
        vfunc_84();
    if (bStatLists != 0)
        vfunc_86();         // exe: call [rax+0x2b0], the stat lists
    if (bBag != 0)
        vfunc_88(m_nTab);   // exe: call [rax+0x2c0], the equip / gem bag
}

// @0x141a5ac90
void UIMyInfoDialog::SetSymbol(unsigned short nLevel)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x27, nLevel); // string table 0x27: the symbol's name text
    CStringW strIcon = ((class Unk_MiNtMgr*)GetNametagSymbolTable())->FUN_1406c61a0(nLevel, pPc);       // ranked icon path
    int bOwned = ((class Unk_MiNtMgr*)GetNametagSymbolTable())->FUN_1406c5d60(nLevel) == 0;
    // AS3 setSymbol(name, icon, enabled): the exe passes the name text first (r9) and the icon second
    static_cast<Unk_MiScript*>((AScript*)m_30)->Invoke("setSymbol", CStringW(strName), CStringW(strIcon), bOwned);
}

// @0x141a5ae40
void UIMyInfoDialog::vfunc_84()
{
    UIPCInfoDialog::vfunc_84();
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc != 0)
        SetSymbol(static_cast<Unk_MiPc*>(pPc)->FUN_141661e00());
}

// @0x141a5ae90
void UIMyInfoDialog::vfunc_104(int nTrophy)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return;
    m_30->Invoke("setTrophy", ((Unk_MiScore*)((CAchieveManager*)GetAchieveManager())->GetTally())->Sum());
}

// @0x141a5af10
void UIMyInfoDialog::vfunc_91(int nStat)
{
#ifndef MS2_GMS2
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (m_spInfo == 0)
        return;
    if (m_30 == 0)
        return;
    if (vfunc_93() == 0)
        return;
    ATL::CAtlArray<void*> aStats;
    GetCostIds(*(ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>*)&aStats);
    if (nStat < 0 || (int)((Unk_MiStatArray*)&aStats)->GetCount() <= nStat)
        return;
    int* pStat = (int*)&(*(Unk_MiStatArray*)&aStats)[nStat];
    static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->RequestAdd(*pStat, 1);
    m_250 = 0;
#else   // MS2_GMS2
    if (m_spInfo == 0)
        return;
    if (m_30 == 0)
        return;
    if (vfunc_93() == 0)
        return;
    ATL::CAtlArray<int, ATL::CDefaultElementTraits<int> > aStats;
    GetCostIds(aStats);
    if (nStat < 0 || (int)aStats.GetCount() <= nStat)
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    // the points chosen in the window (m_250) stay as they are
    static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->RequestAdd(aStats[nStat]);
#endif  // !MS2_GMS2
}

// @0x141a5b080
void UIMyInfoDialog::OnAddStatPointRepeat(int nStat)
{
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (m_spInfo == 0)
        return;
    if (m_30 == 0)
        return;
    if (vfunc_93() == 0)
        return;
    ATL::CAtlArray<void*> aStats;
    GetCostIds(*(ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>*)&aStats);
    if (nStat < 0 || (int)((Unk_MiStatArray*)&aStats)->GetCount() <= nStat)
        return;
    int nKey = *(int*)&(*(Unk_MiStatArray*)&aStats)[nStat];
    unsigned nTotal = static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->GetStatPoints(static_cast<CStatPointManager::Unk_StatKey>(nKey)) + m_250;
    unsigned nRemaining = static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->GetRemaining();
    if (nRemaining <= m_250 || ((struct Unk_MiConsts*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_aStatCap[nKey] <= nTotal)
    {
        FUN_141a5cf30(nStat);
        return;
    }
    if (!m_254)
    {
        m_250++;
        UpdateStatPointRow(nStat);
    }
}

// @0x141a5b2c0
void UIMyInfoDialog::vfunc_92()
{
    if (m_spInfo == 0)
        return;
    if (m_30 == 0)
        return;
    if (vfunc_93() == 0)
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
#ifndef MS2_GMS2
    m_250 = 0;
    m_254 = false;
#endif  // !MS2_GMS2
    static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->RequestReset();
}

// @0x141a5b3b0
void UIMyInfoDialog::vfunc_90(int nTab)
{
    int nOld = m_nTab;
    UIPCInfoDialog::vfunc_90(nTab);
    if (nTab == 3)
    {
        FUN_141a5c410(nOld, nTab);
        FUN_141a5b6c0();
    }
    else if (m_258.get() != 0)
    {
        m_258->SetTextW(L"");
    }
}

// @0x141a5b470
int UIMyInfoDialog::vfunc_93()
{
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    if (pPc->vfunc_65() != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_skillbook_set_disable_battle"), 0, 0, CStringW(L""));
        return 0;
    }
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField == 0)
        return 0;
    if (spField->HasLimitContent(0x10) != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_skillbook_set_disable_field"), 0, 0, CStringW(L""));
        return 0;
    }
    return 1;
}

// @0x141a5b690
void UIMyInfoDialog::vfunc_99(const CStringW& strMemo)
{
    UIPCInfoDialog::vfunc_99(strMemo);
}

// @0x141a5b6c0
void UIMyInfoDialog::FUN_141a5b6c0()
{
    if (m_30 == 0 || m_nTab != 3)
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    Unk_PCEquipSet* pEquip = pPc->GetEquipment();
    MS2Ptr<CEquipmentSlotLayerInfo> kTitle = pEquip->GetTitle();
    if (kTitle == 0)
        return;
    int nState = kTitle->GetPeriodState();
    CStringW strPeriod;
    m_268.Init();
    m_274 = 0;
    m_270 = false;
    switch (nState)
    {
    case 1:
    {
        CMsTime tNow(GetServerTime());
        CMsTime tEnd(kTitle->m_end);
        if (tNow < tEnd)
        {
            CStringW strRemain;
            CTimeSpan kSpan = tEnd - tNow;
            int nDays = (int)kSpan.GetDays();
            int nHours = kSpan.GetHours();
            int nMinutes = ((ATL::CTimeSpan*)(void*)(&kSpan))->GetMinutes();
            int nSeconds = kSpan.GetSeconds();
            if (nDays > 0)
            {
                strRemain = FUN_14028dfa0(CStringW(L"s_item_word_d"), nDays);
                if (nHours == 0 && nMinutes == 0)
                    m_274 = (int)FUN_14028d260((float)nSeconds);
                else
                    m_274 = nHours > 0 ? (int)FUN_14028d260((float)HoursToSeconds(nHours)) : (int)FUN_14028d260((float)MinutesToSeconds(nMinutes));
            }
            else if (nHours > 0)
            {
                strRemain = FUN_14028dfa0(CStringW(L"s_item_word_h"), nHours);
                m_274 = nMinutes > 0 ? (int)FUN_14028d260((float)MinutesToSeconds(nMinutes)) : (int)FUN_14028d260((float)nSeconds);
            }
            else if (nMinutes > 0)
            {
                strRemain = FUN_14028dfa0(CStringW(L"s_item_word_m"), nMinutes);
                m_274 = (int)FUN_14028d260((float)nSeconds);
            }
            else
            {
                strRemain = GetStringCommonByKey(L"s_item_word_s_shortly");
                m_274 = (int)FUN_14028d260((float)nSeconds);
            }
            strPeriod = FUN_14028dfa0(CStringW(L"s_char_info_codi_tab_period_fmt"), strRemain);
            if (m_274 == 0)
                m_274 = 1000;
        }
        break;
    }
    case 3:
        strPeriod = GetStringCommonByKey(L"s_char_info_codi_tab_expired");
        break;
    }
    if (m_30.get() != 0)
    {
        if (m_258 == 0)
        {
            if (MS2Ptr<ASMovieClip> spEquip = m_30->FUN_1409b4560("m_equip"))
                m_258 = spEquip->FUN_1409b4620("m_period");
        }
        if (m_258.get() != 0)
            m_258->SetTextHTMLW(strPeriod);
    }
    m_270 = (unsigned int)m_274 > 0;
}

// @0x141a5bed0
void UIMyInfoDialog::OnActiveCodiTabChanged()
{
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    Unk_PCEquipSet* pEquip = pPc->GetEquipment();
    MS2Ptr<CEquipmentSlotLayerInfo> kTitle = pEquip->GetTitle();
    if (kTitle == 0)
        return;
    if (kTitle->IsActive() != m_278)
    {
        UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
        if (pAvatar != 0 && pAvatar->GetAvatarPC() != 0)
            pAvatar->GetAvatarPC()->FUN_1410873b0();
        m_278 = kTitle->IsActive();
        if ((m_30.get() ? true : false) && m_nTab == 3)
        {
            void* pBag = GetDragSlotBag((NotifyContext::BindData*)Unk_NotifyContext::FindBinding(m_strEquipBag));
            if (pBag != 0)
                ((class DragSlotBag*)(void*)(pBag))->FUN_1422cca90();
        }
    }
}

// @0x141a5c080
void UIMyInfoDialog::FUN_141a5c080()
{
    if (m_30 == 0 || (m_spAvatar == 0))
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>(m_spAvatar.get());
    if (pAvatar != 0 && pAvatar->GetAvatarPC() != 0)
    {
        MS2Ptr<CEquipmentSlotLayerInfo> kTitle = pPc->GetEquipment()->GetTitle();
        if (kTitle.get() != 0)
            m_278 = kTitle->IsActive();
    }
}

// @0x141a5c1a0
void UIMyInfoDialog::OnActiveMyCodiTabNotify(NotifyObject* pNotify)
{
    if (m_spAvatar == 0 || m_spAvatar->vfunc_24() == 0)
        return;
    FUN_141a5b6c0();
}

// @0x141a5c220
void UIMyInfoDialog::FUN_141a5c220(NotifyObject* pNotify)
{
    if (m_spAvatar == 0 || m_spAvatar->vfunc_24() == 0)
        return;
    OnActiveCodiTabChanged();
}

// @0x141a5c2a0
void UIMyInfoDialog::FUN_141a5c2a0(NotifyObject* pNotify)
{
    if (m_spAvatar == 0 || m_spAvatar->vfunc_24() == 0)
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    AvatarPC* pAvatar = dynamic_cast<AvatarPC*>(m_spAvatar->vfunc_24());
    if (pAvatar != 0)
        pAvatar->FUN_141658ed0(static_cast<Unk_MiPc*>(pPc)->FUN_141658f10());
}

// @0x141a5c3a0
bool UIMyInfoDialog::FUN_141a5c3a0()
{
    if (vfunc_55() != 0)
        return false;
    return m_278 == true && m_nTab == 3;
}

// @0x141a5c410
void UIMyInfoDialog::FUN_141a5c410(int nTab, int nNewTab)
{
    if (nNewTab != 3)
        return;
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    Unk_PCEquipSet* pEquip = pPc->GetEquipment();
    MS2Ptr<CEquipmentSlotLayerInfo> kTitle = pEquip->GetTitle();
    if (kTitle == 0)
        return;
    int nState = kTitle->GetPeriodState();
    if (nState == 0 || nState == 4)
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(GetStringCommonByKey(L"s_char_info_changetab_not_active_codi_tab"), 0);
        if (spBox.get() != 0)
        {
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMyInfoDialog::OnCodiTabChangeAnswer));
            spBox->Append<int>(nTab);
            FUN_140d73c60(spBox);
        }
    }
}

// @0x141a5c640
bool UIMyInfoDialog::OnCodiTabChangeAnswer(int nButton, const CMsgBoxData& kData)
{
    if (nButton == 0)
    {
        int nTab = kData.FUN_141a02e50(0, m_nTab);
        if ((m_30.get() ? true : false) && nTab != m_nTab && (m_spInfo.operator PCInfo*() ? true : false) && m_spInfo->m_mapEquip2.IsEmpty() == true)
        {
            MS2Ptr<ASButtonBar> spTab = m_30->FUN_140be23c0<ASButtonBar>("m_tab");
            if (spTab.get() != 0)
                spTab->SetSelectedIndex(nTab);
        }
    }
    return true;
}

// @0x141a5c7a0
int UIMyInfoDialog::GetTab()
{
    return m_nTab;
}

// @0x141a5c7c0
void UIMyInfoDialog::UpdateStatPointRow(int nStat)
{
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (m_spInfo == 0)
        return;
    if (m_spInfo->FUN_140dba1c0() == 0)
        return;
    ATL::CAtlArray<int> aStats;
    GetCostIds((ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>&)aStats);
    unsigned nRemain = 0;
    unsigned nUsed = 0;
    nRemain = static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->GetRemaining();
    nUsed = static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->GetUsed();
    nRemain -= m_250;
    nUsed += m_250;
    CString strRow = StringFormat("m_statPoint{0}", nStat + 1);
    {
        MS2Ptr<ASMovieClip> spRow = GetChild<ASMovieClip>(strRow);
        if (spRow)
        {
            int nKey = aStats[nStat];
            __int64 nValue = 0;
            if (nKey == 4)
                nValue = m_spInfo->m_aStats0[nKey];
            else
                nValue = m_spInfo->m_aStats2[nKey];
            nValue += FUN_140837770(nKey, m_250);
            CStringW strValue = StringFormat(L"{0}", nValue);
            SetChildText((*spRow).FUN_1422bb890(), "m_point", strValue);
            unsigned nColor = 0xffffff;
            unsigned nSpent = static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->GetStatPoints(static_cast<CStatPointManager::Unk_StatKey>(nKey));
            if (nSpent > 0 || (unsigned)m_250 > 0)
                nColor = 0xffa200;
            FUN_140cff740((*spRow).FUN_1422bb890(), "m_point", nColor);
            if (MS2Ptr<ASButton> spPlus = spRow->FUN_140acce30<ASButton>("m_plus"))
            {
                if (nRemain == 0 || ((struct Unk_MiConsts*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_aStatCap[nKey] <= nSpent + m_250)
                    spPlus->SetEnabled(0);
            }
        }
    }
    if (MS2Ptr<ASButton> spReset = GetChild<ASButton>("m_resetStatPoint"))
        spReset->SetEnabled(nUsed > 0 ? 1 : 0);
    if (MS2Ptr<ASMovieClip> spRemain = GetChild<ASMovieClip>("m_remainPoint"))
    {
        if (MS2Ptr<ASTextField> spText = spRemain->FUN_1409b4620("m_remainStatPoint"))
        {
            CStringW strRemain = StringFormat(L"{0}", nRemain);
            spText->SetTextW(strRemain);
            unsigned nColor2 = 0xffffff;
            if (nRemain > 0)
                nColor2 = 0xffa200;
            spText->SetTextColor(nColor2);
        }
    }
}

// @0x141a5cf30
void UIMyInfoDialog::FUN_141a5cf30(int nStat)
{
    MyPC* pPc = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if ((unsigned)m_250 <= 0)
        return;
    ATL::CAtlArray<void*> aStats;
    GetCostIds(*(ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>*)&aStats);
    if (((Unk_MiStatArray*)&aStats)->GetCount() < (unsigned __int64)nStat)
        return;
    int* pStat = (int*)&(*(Unk_MiStatArray*)&aStats)[nStat];
#ifndef MS2_GMS2
    static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->RequestAdd(*pStat, m_250);
#else   // MS2_GMS2
    static_cast<Unk_MiPc*>(pPc)->GetStatPointManager()->RequestAdd(*pStat);
#endif  // !MS2_GMS2
    m_250 = 0;
    m_254 = true;
}

#ifndef MS2_GMS2
// @0x141a5d060
void UIMyInfoDialog::vfunc_87()
{
    if (m_254 == true)
        return;
    UIPCInfoDialog::vfunc_87();
}
#endif  // !MS2_GMS2

// @0x141a5d0c0
void UIMyInfoDialog::vfunc_25(void* p1, TPtr<Unk_UISwfEntity_25> p2, void* p3, void* p4)
{
    if (vfunc_55() != 0 || m_30 == 0)
        return;
    if (m_spAvatar == 0)
        return;
    if (p2.get() == 0 || p3 == 0)
        return;
    GameObject* pObj = m_spAvatar->vfunc_24();
    if (pObj == 0)
        return;
    m_spAvatar->vfunc_28(p1, p2, p3, p4);
    Unk_ModelViewCamera kCamera;
    kCamera.ApplyCharCamera();
    kCamera.m_fMinDistance = 300.0f;
    kCamera.m_fMaxDistance = 150.0f;
    kCamera.m_kTarget += pObj->vfunc_18() + NiPoint3(0.0f, 0.0f, -5.0f);
    kCamera.m_kPosition += kCamera.m_kTarget + NiPoint3(-30.0f, 0.0f, 0.0f);
    kCamera.m_nSteps = 5;
    m_spAvatar->GetView()->vfunc_13(kCamera);
}

// @0x141a5d3e0
void UIMyInfoDialog::vfunc_16()
{
    UIPCInfoDialog::vfunc_16();
    UnloadRenderTarget();
}

// @0x141a5d410
bool UIMyInfoDialog::vfunc_17()
{
    if (!UIPCInfoDialog::vfunc_17())
        return false;
    LoadRenderTarget();
    return true;
}

// @0x141a5d450
int UIMyInfoDialog::vfunc_o178_1(void* pAvatar)
{
    if (pAvatar == 0)
        return 0;
    LoadRenderTarget();
    ASObj kObj(2);
    AvatarPC* pAv = efd::DynamicCast<AvatarPC, GameObject>(static_cast<UIAvatarBase*>(pAvatar)->vfunc_24());
    if (pAv != 0)
    {
        if (pAv->GetType() == 1)
            FUN_1418bee30(&kObj, 10000);
        reinterpret_cast<AScript*>(&kObj)->SetBoolMember("showActionList", true);
    }
    if (m_30.get() != 0)
        m_30->Invoke("initData", kObj.GetValue());
    FUN_141a5c080();
    return 1;
}

// @0x141a5d5d0
void UIMyInfoDialog::LoadRenderTarget()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return;
    m_30->Invoke("loadRenderTarget");
}

// @0x141a5d630
void UIMyInfoDialog::UnloadRenderTarget()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return;
    m_30->Invoke("unloadRenderTarget");
}

// @0x141a5d690
void UIMyInfoDialog::OnClosetButtonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0 || m_280 == 0)
        return;
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f76)));
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc0dc0-0x142cc0e50 .text$yd
