// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Item edit page (UIItemEditDialog, UI id 0x4e24): edits the worn
// costume through the item customize controller (Customize) and saves / resets it ("m_save" / "m_reset"). Sibling of
// UIBeautyShopDialog (same bases, same customize listener); the unit's range ends with the Delegate glue of its two
// callbacks and the CRT memmove_s copy.
// MS2-UNIT: ?\uiitemeditdialog.cpp
// MS2-RANGE: 0x1419bc730-0x1419be700 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVUIItemEditDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1419bdf20 ; prop
// MS2-PIN: ??$?8PEAVUIItemEditDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1419bdf90 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1419be0d0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1419be370 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1419be3d0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1419be430 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1419be460 ; unique
// MS2-PIN: ??$Call@VUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1419be4a0 ; unique
// MS2-PIN: ??$Call@VUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1419be4e0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1419be520 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemEditDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1419be580 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??0Unk_IEEffectRequest@@QEAA@XZ 0x140a52ef0
// MS2-PIN: ??1Unk_IEEffectRequest@@QEAA@XZ 0x1405a89e0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiitemeditdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/uiitemeditdialog.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/gfxui/uiswfentity.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/effectservice.h"   // C3: TSingleton<> needs the class
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/equipitem.h"   // C3: CEquipItem, the worn item of PC::FUN_141655e10
#include "ms2/client/ms2/uiservice.h"   // C3: eUIClassID
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)

// ---- local stand-ins for classes whose units are not recovered yet ----

// The "my codi" tab notification (also declared in uibeautyshopdialog.cpp).
class NotifyChangeActiveMyCodiTab : public NotifyObject
{
public:
    NotifyChangeActiveMyCodiTab();
    virtual ~NotifyChangeActiveMyCodiTab();
    bool m_bActive;                             // +0x18 the "my codi" tab is still valid
};
MS2_CHECK_OFFSET(NotifyChangeActiveMyCodiTab, m_bActive, 0x18);

// The parent scene movie; only its RTTI is used.
class UISceneGameBeautyShop : public UISwfEntity
{
public:
    virtual ~UISceneGameBeautyShop();
};

// A button child of the page; "is enabled" is ASMovieClip::FUN_1422c2030.
#include "ms2/placeholder/asbutton.h"   // C3: the button view is ASButton (was the stand-in Unk_140acd6e0)
//
//

// The hair apply effect request.
struct Unk_IEEffectRequest
{
    Unk_IEEffectRequest();                      // 0x140a52ef0
    ~Unk_IEEffectRequest();                     // 0x1405a89e0
    CString m_strName;                          // +0x00 effect xml
    int m_n08;                                  // +0x08
    int m_n0c;                                  // +0x0c
    void* m_pad_10[(0x70 - 0x10) / 8];
};
MS2_CHECK_SIZE(Unk_IEEffectRequest, 0x70);
#ifndef MS2_GMS2
class NoticeMessage   // C3: member view for the former free stand-ins
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int);
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2
struct Unk_IEEffectPaths { char m_pad_0[0x2e0]; CString m_hairApply; };   // +0x2e0
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource

// A client constant holding a string (0x58 bytes each).
class Unk_AvTextCfg
{
public:
    operator CString();                        // 0x1409f6f30 copy of the string
    char m_data[0x58];
};
struct Unk_IEConstants
{
    char m_pad_0[0xcc50];
    Unk_AvTextCfg m_cc50;                       // +0xcc50 the item edit guide
};
MS2_CHECK_OFFSET(Unk_IEConstants, m_cc50, 0xcc50);
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2

// The player and its equipment.
struct Unk_EquipItemData : CItemData {};
typedef MS2Ptr<CEquipItem> Unk_IEEquipPtr;
class PCBase   // C3: member view for 0x14166c930
{
public:
    int GetCurStateId();                                    // 0x14166c930 current state id
    void FUN_14166cc40(int nValue);                         // C3: view of pcbase.h
};
class PC { public: MS2Ptr<CEquipItem> FUN_141655e10(int nSlot); };   // C3: view of the real class
class Unk_IEPlayer
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49();
    virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58();
    virtual void vfunc_59(int nState, int a2, int a3, int a4);      // 59 (0x1d8) switch the player state
};
class GameObject   // C3: member view for the former free stand-ins
{
public:
    int GetObjectId();
};

// The current field.
class Unk_IEField
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49();
    virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59();
    virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68(); virtual void vfunc_69();
    virtual void vfunc_70(); virtual void vfunc_71(); virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76(); virtual void vfunc_77(); virtual void vfunc_78(); virtual void vfunc_79();
    virtual void vfunc_80(); virtual void vfunc_81(); virtual void vfunc_82(); virtual void vfunc_83(); virtual void vfunc_84(); virtual void vfunc_85(); virtual void vfunc_86(); virtual void vfunc_87(); virtual void vfunc_88(); virtual void vfunc_89();
    virtual void vfunc_90(); virtual void vfunc_91(); virtual void vfunc_92(); virtual void vfunc_93(); virtual void vfunc_94(); virtual void vfunc_95(); virtual void vfunc_96(); virtual void vfunc_97(); virtual void vfunc_98(); virtual void vfunc_99();
    virtual void vfunc_100(); virtual void vfunc_101(); virtual void vfunc_102(); virtual void vfunc_103(); virtual void vfunc_104(); virtual void vfunc_105(); virtual void vfunc_106(); virtual void vfunc_107(); virtual void vfunc_108(); virtual void vfunc_109();
    virtual void vfunc_110(); virtual void vfunc_111(); virtual void vfunc_112(); virtual void vfunc_113(); virtual void vfunc_114(); virtual void vfunc_115(); virtual void vfunc_116(); virtual void vfunc_117(); virtual void vfunc_118(); virtual void vfunc_119();
    virtual void vfunc_120(); virtual void vfunc_121(); virtual void vfunc_122(); virtual void vfunc_123(); virtual void vfunc_124(); virtual void vfunc_125(); virtual void vfunc_126(); virtual void vfunc_127(); virtual void vfunc_128(); virtual void vfunc_129();
    virtual void vfunc_130(); virtual void vfunc_131(); virtual void vfunc_132(); virtual void vfunc_133(); virtual void vfunc_134(); virtual void vfunc_135(); virtual void vfunc_136(); virtual void vfunc_137(); virtual void vfunc_138(); virtual void vfunc_139();
    virtual void vfunc_140(); virtual void vfunc_141(); virtual void vfunc_142(); virtual void vfunc_143(); virtual void vfunc_144(); virtual void vfunc_145(); virtual void vfunc_146(); virtual void vfunc_147(); virtual void vfunc_148();
    virtual void vfunc_149();                   // 149 restore the field camera
};
class Unk_IEWorld
{
public:
    Unk_IEPlayer* GetLocalPlayer();              // the player (NULL outside the game)
};

// Misc singletons.
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* pListener);
    void FUN_1419caeb0(UIItemEventListener* pListener);
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class UICameraEditDialog { public: void SetEnableFlagIfHidden(int n); };   // C3: view of uicameraeditdialog.h
UICameraEditDialog* FindCameraEditDialog(eUIClassID nId);
class Unk_IESound;
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int SetSubScene(int);
};
void FUN_14151f200();                           // no arguments
void* FUN_1405a8e70(void* pHandle);
void FUN_1405a85f0(void* pHandle);
class CItemCustomizeController   // C3: member view for the former free stand-ins
{
public:
    int GetEquipItemValue();
};
void ShowMessageBox(CStringW strText, int nType, void* pListener, CStringW strTag);
enum Unk_BSResult : unsigned int {};
template <class A> CStringW BlockFormat(int nId, const A& a);
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW strText, int nType);
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);
CStringW GetStringCommon(int nId);
CStringW GetStringCommonByKey(const CStringW& strKey);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UICameraEditDialog*, FindCameraEditDialog, UICameraEditDialog, eUIClassID)
#endif  // MS2_GMS2

MS2_EMIT_CRT_MEMMOVE_S();

// ---- UIItemEditDialog ----

// @0x1419bc730
UIItemEditDialog::UIItemEditDialog()
    : m_1a8(0), m_1b0(0)
{
    m_2c = 0xc;
    m_80 = 0;
    m_7c = 1;
    m_88 = 1;
    m_58 = 1;
    SetFlag(0, 1);
}

// @0x1419bc850
CString UIItemEditDialog::GetTypeName()
{
    return "ItemEditDialog";
}

// @0x1419bc8a0
void UIItemEditDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyChangeActiveMyCodiTab"),
                                   Delegate<void(NotifyObject*)>(this, &UIItemEditDialog::FUN_1419bd530));
    if (TSingleton<UITalkManager>::GetInstance()->GetTalking() != 0)
        TSingleton<UITalkManager>::GetInstance()->SendNpcTalkMode0();
    m_198 = 0;
    m_1a8 = 0;
    m_1b0 = 0;
}

// @0x1419bca20
void UIItemEditDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    SetButtonsEnabled(0);
    Unk_IEPlayer* pPc = ((Unk_IEPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc)
    {
        m_198.AssignRaw(new Customize(((class GameObject*)(class Unk_IEPlayer*)(pPc))->GetObjectId(), static_cast<IItemCustomizeEventListener*>(this), 0));
        m_198->SelectSlot(6);
    }
    m_1a8 = (Unk_BSCamera*)FindCameraEditDialog((eUIClassID)0x4ef2);
    if (m_30.get())
    {
        CString strGuide = ((struct Unk_IEConstants*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_cc50;
        m_30->Invoke("initData", strGuide);
    }
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeActiveMyCodiTab",
                                   Delegate<void(NotifyObject*)>(this, &UIItemEditDialog::FUN_1419bd530));
}

// @0x1419bcd40
int UIItemEditDialog::vfunc_13()
{
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed())
    {
        RequestClose();
        return 1;
    }
    return 0;
}

// @0x1419bcd90
void UIItemEditDialog::vfunc_15()
{
    if (vfunc_55() != 0)
        return;
    if (m_198.get())
        m_198->UpdateEditItems();
    if (m_1a8)
        reinterpret_cast<UICameraEditDialog*>(m_1a8)->SetEnableFlagIfHidden(m_198->IsDragging() == 0);
}

// The answers of the scene (OnExit) and of the message box (errorEdit).
// @0x1419bce50
int UIItemEditDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    UIDialog::OnMessage(pSender, pMsg);
    if (pMsg->FUN_1422e4520() == 0)
    {
        if (dynamic_cast<UISceneGameBeautyShop*>(pSender))
        {
            CString strMethod = pMsg->FUN_1422b8d30();
            if (_stricmp("OnExit", strMethod) == 0)
                RequestClose();
            return 1;
        }
        else if (dynamic_cast<UIMessageBox*>(pSender))
        {
            int nResult = pMsg->PopInt();
            CStringW strTag = pMsg->FUN_1422b8f40();
            FUN_14151f200();
            if (nResult == 0 && operator==(strTag, L"errorEdit"))
                FUN_1419bd860();
            return 1;
        }
    }
    return 0;
}

// The server result of the save (opcode 0x31).
// @0x1419bcfd0
void UIItemEditDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    int nType = static_cast<CInPacket*>(p)->GetOpcode();
    if (nType != 0x31 /*GMS2 0x32*/)
        return;
    m_1b0 = 0;
    int nMode = static_cast<CInPacket*>(p)->ReadUInt8();
    if (nMode == 8)
    {
        int nResult = static_cast<CInPacket*>(p)->ReadInt32();
        if (nResult != 0)
        {
            ShowMessageBox(BlockFormat<Unk_BSResult>(0x272, reinterpret_cast<const Unk_BSResult&>(nResult)), 0, static_cast<IMessageListener*>(this), L"errorEdit");
            OnReset();
        }
    }
}

// @0x1419bd150
int UIItemEditDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnSave", szMethod) == 0)
    {
        OnSave();
        return 1;
    }
    else if (_stricmp("OnReset", szMethod) == 0)
    {
        OnReset();
        return 1;
    }
    else if (_stricmp("OnClickClose", szMethod) == 0)
    {
        RequestClose();
        return 1;
    }
    return 0;
}

// A worn item changed: play the apply effect and reset the page.
// @0x1419bd210
void UIItemEditDialog::vfunc_24(void* p)
{
    if (p == 0)
        return;
    Unk_IEPlayer* pPc = ((Unk_IEPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (reinterpret_cast<PCBase*>(pPc)->GetCurStateId() != 0xe)
        pPc->vfunc_59(0xe, 0, 0, 0);
    reinterpret_cast<PCBase*>(pPc)->FUN_14166cc40(0x4c);
    NoticeMessage effect;   // C3: was Unk_IEEffectRequest
    ((Unk_IEEffectRequest&)(effect)).m_strName = ((struct Unk_IEEffectPaths*)GetCommonResource())->m_hairApply;
    ((Unk_IEEffectRequest&)(effect)).m_n08 = 1;
    ((class NoticeMessage*)(struct Unk_IEEffectRequest*)(&((Unk_IEEffectRequest&)(effect))))->SetActor(((class GameObject*)(class Unk_IEPlayer*)(pPc))->GetObjectId());
    TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&((Unk_IEEffectRequest&)(effect))));
    SetButtonsEnabled(0);
    m_1b0 = 0;
}

// IItemCustomizeEventListener: a part changed; enable the buttons when it is the edited one.
// @0x1419bd330
int UIItemEditDialog::vfunc_1(void* p)
{
    if (p == 0)
        return 0;
    if (m_198 == 0)
        return 0;
    if (m_198->GetEditItemId() == ((class CItemCustomizeController*)(void*)(p))->GetEquipItemValue())
        SetButtonsEnabled(1);
    return 1;
}

// @0x1419bd3c0
int UIItemEditDialog::vfunc_3(void* p, float)
{
    if (p == 0)
        return 0;
    if (m_198 == 0)
        return 0;
    if (m_198->GetEditItemId() == ((class CItemCustomizeController*)(void*)(p))->GetEquipItemValue())
        SetButtonsEnabled(1);
    return 1;
}

// @0x1419bd460
int UIItemEditDialog::vfunc_2(void* p, float, int)
{
    if (p == 0)
        return 0;
    if (m_198 == 0)
        return 0;
    if (m_198->GetEditItemId() == ((class CItemCustomizeController*)(void*)(p))->GetEquipItemValue())
        SetButtonsEnabled(1);
    return 1;
}

// The leave box answered: leave on OK.
// @0x1419bd500
bool UIItemEditDialog::FUN_1419bd500(int nResult, const CMsgBoxData&)
{
    if (nResult == 0)
        FUN_1419bd860();
    return true;
}

// The active my-codi tab changed.
// @0x1419bd530
void UIItemEditDialog::FUN_1419bd530(NotifyObject* pNotify)
{
    if (m_30 == 0 || m_198 == 0)
        return;
    NotifyChangeActiveMyCodiTab* pTab = dynamic_cast<NotifyChangeActiveMyCodiTab*>(pNotify);
    if (pTab != 0 && !pTab->m_bActive)
        ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_exit_by_expired_codi"), 0,
                      Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEditDialog::FUN_1419bd500));
    else
        FUN_1419bd860();
}

// @0x1419bd6d0
bool UIItemEditDialog::FUN_1419bd6d0(int nResult, const CMsgBoxData&)
{
    if (nResult == 0)
        return FUN_1419bd710();
    return true;
}

// @0x1419bd710
bool UIItemEditDialog::FUN_1419bd710()
{
    if (m_30 == 0 || m_198 == 0)
        return true;
    if (IsWornCostumeEditable() == false)
        FUN_1419bd860();
    else
        m_198->SelectSlot(6);
    return true;
}

// The worn costume can be edited.
// @0x1419bd7a0
bool UIItemEditDialog::IsWornCostumeEditable()
{
    Unk_IEPlayer* pPc = ((Unk_IEPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return false;
    {
        Unk_IEEquipPtr spEquip = reinterpret_cast<PC*>(pPc)->FUN_141655e10(6);
        if (spEquip.get() && spEquip->GetItemData() && spEquip->GetItemData()->FUN_14053e210())
            return true;
    }
    return false;
}

// Leave the page: restore the worn item.
// @0x1419bd860
BOOL UIItemEditDialog::FUN_1419bd860()
{
    if (m_198 == 0)
        return false;
    if (m_198->FUN_140cd2a00() != 0)
        m_198->RestoreSlot(6);
    Unk_IEField* pField = reinterpret_cast<Unk_IEField*>(WorldService::GetInstance()->FUN_141bd3620());
    if (pField)
        pField->vfunc_149();
    ((class GFxSceneService*)(class Unk_IESound*)(((Unk_IESound*)CUserMail::GetGFxSceneService())))->SetSubScene(0x620001d);
    return true;
}

// @0x1419bd920
void UIItemEditDialog::OnSave()
{
    if (m_198.get())
        m_198->CommitSlot(6);
    SetButtonsEnabled(0);
    m_1b0 = 1;
}

// @0x1419bd990
void UIItemEditDialog::OnReset()
{
    if (m_198.get())
        m_198->RestoreSlot(6);
    SetButtonsEnabled(0);
}

// Close: ask first when something was changed.
// @0x1419bd9f0
void UIItemEditDialog::RequestClose()
{
    if (IsSaveButtonEnabled() != 0)
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(GetStringCommon(0x271), 1);
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemEditDialog::FUN_1419bd500));
        spBox->SetButtonPreset(2);
        FUN_140d73c60(spBox);
    }
    else
    {
        FUN_1419bd860();
    }
}

// @0x1419bdb50
void UIItemEditDialog::SetButtonsEnabled(int bEnable)
{
    SetSaveEnabled(bEnable);
    SetResetEnabled(bEnable);
}

// @0x1419bdb90
int UIItemEditDialog::IsSaveButtonEnabled()
{
    if (MS2Ptr<ASButton> spSave = GetChild<ASButton>("m_save"))
        return spSave->IsEnabled();
    return 0;
}

// @0x1419bdc40
void UIItemEditDialog::SetSaveEnabled(int bEnable)
{
    if (MS2Ptr<ASButton> spSave = GetChild<ASButton>("m_save"))
        spSave->SetEnabled(bEnable);
}

// @0x1419bdce0
void UIItemEditDialog::SetResetEnabled(int bEnable)
{
    if (MS2Ptr<ASButton> spReset = GetChild<ASButton>("m_reset"))
        spReset->SetEnabled(bEnable);
}
