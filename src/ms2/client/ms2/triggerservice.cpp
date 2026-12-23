// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\triggerservice.cpp
// MS2-RANGE: 0x14010e910-0x14010eca0 .text$di
// MS2-RANGE: 0x141860e60-0x141868af0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$CRBMap@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@QEAA@_K@Z 0x1418645d0 ; unique
// MS2-PIN: ??0?$CRBTree@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@IEAA@_K@Z 0x141864630 ; prop
// MS2-PIN: ??0?$CRBTree@HV?$MS2Ptr@VTriggerObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VTriggerObject@@@@@3@@ATL@@IEAA@_K@Z 0x141864690 ; prop
// MS2-PIN: ??0?$MS2Ptr@VTriggerObject@@@@QEAA@XZ 0x1418648d0 ; unique
// MS2-PIN: ??1?$MessageHandlerImpl@VCTriggerService@@VEntityChangeMessage@egf@@@efd@@UEAA@XZ 0x141864ca0 ; prop
// MS2-PIN: ??1?$MessageWrapperSubclassHandler@VCTriggerService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAA@XZ 0x141864d00 ; order
// MS2-PIN: ?get@?$MS2Ptr@VTriggerObjectMesh@@@@QEBAPEAVTriggerObjectMesh@@XZ 0x141864f00 ; order
// MS2-PIN: ??_G?$MessageHandlerImpl@VCTriggerService@@VEntityChangeMessage@egf@@@efd@@UEAAPEAXI@Z 0x141864f20 ; prop
// MS2-PIN: ??_G?$MessageSubclassHandler@VCTriggerService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAPEAXI@Z 0x141864f60 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VCTriggerService@@VEntityChangeMessage@egf@@V23@$0CADN@@efd@@UEAAPEAXI@Z 0x141864fa0 ; order
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VCTriggerService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAAPEAXI@Z 0x141864fe0 ; order
// MS2-PIN: ?RegisterMessageFactory@?$MessageHandlerImpl@VCTriggerService@@VEntityChangeMessage@egf@@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x141867af0 ; unique
// MS2-PIN: ?RegisterMessageFactory@?$MessageSubclassHandler@VCTriggerService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x141867b30 ; unique
// MS2-PIN: ?RegisterMessageFactory@?$MessageWrapperSubclassHandler@VCTriggerService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x141867b90 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??0CPair@?$CRBTree@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@IEAA@HUUnk_TrigHandle@@@Z 0x141864a40
// MS2-PIN: ??0CNode@?$CRBTree@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@QEAA@HUUnk_TrigHandle@@@Z 0x1418649a0
// MS2-PIN: ?NewNode@?$CRBTree@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@AEAAPEAVCNode@12@HUUnk_TrigHandle@@@Z 0x1418665d0
// MS2-PIN: ?InsertImpl@?$CRBTree@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@AEAAPEAVCNode@12@HUUnk_TrigHandle@@@Z 0x141865d70
// MS2-PIN: ?RBInsert@?$CRBTree@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@IEAAPEAVCNode@12@HUUnk_TrigHandle@@@Z 0x1418675f0
// MS2-PIN: ?SetAt@?$CRBMap@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@QEAAPEAU__POSITION@@HUUnk_TrigHandle@@@Z 0x141868240
// MS2-PIN: ?Lookup@?$CRBMap@HUUnk_TrigHandle@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_TrigHandle@@@3@@ATL@@QEBA_NHAEAUUnk_TrigHandle@@@Z 0x141866290
// MS2-PIN: ??C?$MS2Ptr@VSidePopupTalkParam@@@@QEBAPEAVSidePopupTalkParam@@XZ 0x141864ef0
// MS2-PIN: ??_7CTriggerService@@6BISystemService@efd@@@ 0x142f88808
// MS2-PIN: ??_ECTriggerService@@WCA@EAAPEAXI@Z 0x141864f10
// MS2-PIN: ??_7CTriggerService@@6B?$TSingleton@VCTriggerService@@@@@ 0x142f888d8
// MS2-PIN: ?TypeCast@CTriggerService@@UEBA_NIPEAPEAX@Z 0x1418688b0
// MS2-PIN: ?TypeCast@CTriggerService@@UEBA_NIPEAPEBX@Z 0x141868900
// MS2-PIN: ??8?$MS2Ptr@VTriggerObject@@@@QEBA_NPEAVTriggerObject@@@Z 0x141864e60
// MS2-PIN: ??8?$MS2Ptr@VTriggerObjectMesh@@@@QEBA_NPEAVTriggerObjectMesh@@@Z 0x141864ea0
// MS2-PIN: ??B?$MS2Ptr@VTriggerObject@@@@QEBAPEAVTriggerObject@@XZ 0x141864ee0
// MS2-PIN: ?IsEmpty@?$CAtlList@UUnk_TrigCamStep@@V?$CElementTraits@UUnk_TrigCamStep@@@ATL@@@ATL@@QEBA_NXZ 0x141865f70
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VTriggerObjectMesh@@@@AEBAXPEAX@Z 0x1418689a0
// CTriggerService: the client side of the cube-trigger system (see triggerservice.h). The container glue of the
// exe (CRBMap / CAtlList / MS2Ptr instances and the message handler templates) comes from the real templates here.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\triggerservice.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include <efd/MessageService.h>
#include <efd/ServiceManager.h>
#include <egf/Entity.h>
#include <egf/EntityChangeMessage.h>
#include <egf/FlatModel.h>
#include "triggerservice.h"
#include "cameramode.h"
#include "targetlookcentercameramode.h"
#include "uicutscenemovie.h"
#include "uiguideeventarrow.h"
#include "uinpcduelhpbardialog.h"
#include "worldservice.h"
#include "pcbase.h"
#include "ms2/commonfiles/filebuffer_1.h"
#include "ms2/placeholder/ascript.h"   // C3: MS2Ptr<CFileBuffer> (UITriggerEditorDialog::FUN_141b2b7e0's argument)
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/sidepopuptalkparam.h"
#include "ms2/placeholder/statetriggeremotiondata.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cserverstring.h"
#include "ms2/client/ms2/uitriggertimerdialog.h"
#include "ms2/client/ms2/uipvpobserverdialog.h"
#include "ms2/client/ms2/uisidepopuptalk.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/cguidemanager.h"
class CameraMgr;
template <> class TSingleton<CameraMgr> { public: static CameraMgr* GetInstance(); };   // C3: 0x1409478c0, as camera.h declares it

// The exe's handle map is CRBMap<int, int>: Lookup stores the found value as an int (out address loaded first).
template <>
bool ATL::CRBMap<int, Unk_TrigHandle, ATL::CElementTraits<int>, ATL::CElementTraits<Unk_TrigHandle>>::Lookup(
    KINARGTYPE key, VOUTARGTYPE value) const
{
    const CPair* pLookup = Find(key);
    if (pLookup == NULL)
        return false;
    value.m_n = pLookup->m_value.m_n;
    return true;
}

// ---- services reached through globals ----
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class A> void Unk_ShopLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat, const A& rArg);
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0

// The effect manager (effect handles) and its request block.
struct Unk_TrigFxXform;
struct Unk_TrigSvcFxReq
{
    CStringA m_strName;                                             // +0
    int m_nOwnerId;                                                 // +8
    int m_pad_0c;
    void* m_pSlot10;                                                // +0x10
    Unk_TrigFxXform* m_pXform;                                      // +0x18
    void* m_apPad20[10];                                            // +0x20 (pointer-typed so the stack copy is not a /GS buffer)

    Unk_TrigSvcFxReq();                                             // 0x140a52ef0
    ~Unk_TrigSvcFxReq();                                            // 0x1405a89e0
};
MS2_CHECK_SIZE(Unk_TrigSvcFxReq, 0x70);

// ---- entities ----
bool FUN_140de6d70(TriggerObject* pObject, egf::EntityID kEntityId);
bool FUN_140de6db0(TriggerObject* pObject);

// ---- camera ----
class Unk_Entity;
class CameraMgr   // C3: member view for the former free stand-ins
{
public:
    void FUN_140aed1c0();
    void SetFlyBy(struct Unk_CameraFlyBy const*, int, float);
    void FUN_140aed720(struct Unk_CameraSetting const&);
    void SetMode(int, int);
    class CCameraMode* GetMode();
    int GetModeType();
    float FUN_140ad4b40();   // C3: was Unk_CameraManager::FUN_140ad4b40
    float FUN_140af7f00();
    float FUN_140af7ea0();
    efd::Point3 FUN_140a17e10();
    Vector3 FUN_140af8290();
    class CCameraMode* GetTargetMode();
};

#ifdef MS2_GMS2
struct Unk_CameraModeView
{
    virtual void vfunc_0();
    virtual int vfunc_1();
};
// The type of the current mode, expanded in the image.
inline int CameraMgr::GetModeType()
{
    Unk_CameraModeView* pMode = *(Unk_CameraModeView**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->vfunc_1();
    return 0;
}
// The setting of the current mode, expanded in the image (the null vector without a mode).
inline float CameraMgr::FUN_140ad4b40()
{
    CCameraMode* pMode = *(CCameraMode**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->FUN_140ad4b30();
    return 0;
}
inline float CameraMgr::FUN_140af7f00()
{
    CCameraMode* pMode = *(CCameraMode**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->FUN_140af7ef0();
    return 0;
}
inline float CameraMgr::FUN_140af7ea0()
{
    CCameraMode* pMode = *(CCameraMode**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->FUN_140af7e90();
    return 0;
}
inline efd::Point3 CameraMgr::FUN_140a17e10()
{
    CCameraMode* pMode = *(CCameraMode**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->FUN_1409f2540();
    return reinterpret_cast<const efd::Point3&>(g_143b01a60);
}
inline Vector3 CameraMgr::FUN_140af8290()
{
    CCameraMode* pMode = *(CCameraMode**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->FUN_140af8260();
    return g_143b01a60;
}
#endif  // MS2_GMS2
Unk_CameraSetting* FUN_140947880(CCameraMode* p);

// ---- world service objects ----
class Unk_TrigNpc;

// ---- UI ----
// usercommandcli.cpp's out-of-line copy of the MS2Ptr<UIObject> object getter (0x141371280).
class Unk_CommandUIRef {
public:
    UIObject* FUN_141371280();
};

#ifdef MS2_GMS2
inline UIObject* Unk_CommandUIRef::FUN_141371280()
{
    return *(UIObject**)((char*)this + 8);
}
#endif  // MS2_GMS2

class UITypingGameDialog : public UIDialog
{
public:
    virtual void vfunc_84();
    void SetCountAndLimit(int nA, int nB);
};
class UITriggerEditorDialog { public: int LoadTriggerScript(MS2Ptr<CFileBuffer> spBuffer); };   // C3: member view (uitriggereditordialog.h); 0x141b2b7e0 shows a downloaded script
#ifndef MS2_GMS2
template <class T> T* Unk_FcDialog(int nId);   // C3: the dialog of a UI id (functioncubeobject.cpp)
#else   // MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_FcDialog, T, int)
#endif  // !MS2_GMS2
class Unk_TrigHintUI : public UITriggerTimerDialog { };
class UITriggerTimerDialog* FindTimerDialog(int);   // C3: was FUN_140ee6300
class Unk_TrigTalkUI : public UISidePopupTalk { };

#ifdef MS2_GMS2
inline SidePopupTalkParam::SidePopupTalkParam()
    : m_nKind(0), m_nNpcId(0)
{
}
#endif  // MS2_GMS2
#ifndef MS2_GMS2
template <class T> T* Unk_GaGetUI(int nId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GaGetUI, T, int)
#endif  // !MS2_GMS2
class UICutSceneMovie* FindCutSceneMovie(int);
void* FindGuideEvent(int);   // C3: was FindGuideEvent

// The pvp observer popup (id 0x4e96) takes one of two record blocks read from the packet.
#ifndef MS2_GMS2
struct Unk_TrigPvpA
{
    Unk_TrigPvpA() : m_0(0), m_8(0), m_10(0), m_18(0), m_20(0), m_28(0), m_30(0), m_38(0) {}     // 0x141864ab0
    __int64 m_0, m_8, m_10;
    int m_18, m_1c;
    __int64 m_20, m_28, m_30;
    int m_38, m_3c;
};
MS2_CHECK_SIZE(Unk_TrigPvpA, 0x40);
struct Unk_TrigPvpB
{
    Unk_TrigPvpB() : m_0(0), m_8(0), m_10(0), m_18(0), m_1c(0), m_20(0), m_28(0), m_30(0), m_38(0), m_3c(0), m_40(0) {}   // 0x141864b20
    __int64 m_0, m_8, m_10;
    int m_18, m_1c;
    __int64 m_20, m_28, m_30;
    int m_38, m_3c, m_40, m_44;
};
MS2_CHECK_SIZE(Unk_TrigPvpB, 0x48);
#else   // MS2_GMS2
// The array at the start and the one at +0x20 are the two teams; the global client's duel block ends after them.
struct Unk_TrigPvpA
{
    Unk_TrigPvpA() : m_0(0), m_8(0), m_10(0), m_18(0), m_20(0), m_28(0), m_30(0), m_38(0) {}
    void* m_0;
    size_t m_8, m_10;
    int m_18;
    void* m_20;
    size_t m_28, m_30;
    int m_38;
};
struct Unk_TrigPvpB
{
    Unk_TrigPvpB() : m_0(0), m_8(0), m_10(0), m_18(0), m_1c(0), m_20(0), m_28(0), m_30(0), m_38(0), m_3c(0) {}
    void* m_0;
    size_t m_8, m_10;
    int m_18, m_1c;
    void* m_20;
    size_t m_28, m_30;
    int m_38, m_3c;
};
#endif  // !MS2_GMS2
class Unk_TrigPvpDlg : public UIPvPObserverDialog
{
};
template <class T> T* MyPCDialog(int nId);
void FUN_140743ca0(Unk_TrigPvpA* pOut, CInPacket* pPacket);
void FUN_140743f50(Unk_TrigPvpB* pOut, CInPacket* pPacket);

class Unk_TextFilter : public CServerStringGroup { };
class Unk_PatchTextOwner   // C3: member view for the former free stand-ins
{
public:
    class Unk_PatchTextFilter* FUN_140a87690();
};
CStringW XmlWide(const char* pszUtf8);                              // utf8 -> wide
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
void FUN_140d73bc0(int nId, int n, void* pListener, CStringW str);

// ---- service plumbing ----
#include <egf/EntityManager.h>
#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::OpenDialog
#ifndef MS2_GMS2
template <class T> T* Unk_AcFindUI(eUIClassID nId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_AcFindUI, T, eUIClassID)
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2
class Unk_FcAnimSvc { public: efd::Category GetCatAnim(); };   // C3: was Unk_TrigAnimSvc (functioncubeobject.cpp)

#ifdef MS2_GMS2
inline efd::Category Unk_FcAnimSvc::GetCatAnim()
{
    return *(efd::Category*)((char*)this + 0x120);
}
#endif  // MS2_GMS2
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();

// ---- static initializers (.text$di, in this order) ----
// @0x14010e910
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CTriggerService);
#ifndef MS2_HOOK_DLL
// @0x14010e930
EE_HANDLER_WRAP(CTriggerService, FUN_141861620, egf::EntityChangeMessage, 8253);
// @0x14010e990
EE_HANDLER_WRAP(CTriggerService, FUN_141861760, egf::EntityChangeMessage, 8254);
#endif
// @0x14010e9f0
static CString s_aSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x14010eab0
static CString s_strSkill = "skill";
// @0x14010eae0
static CString s_strStun = "stun";
// @0x14010eb10
static const efd::Category s_catEntityChannel(efd::UniversalID::ECU_Any, 0xfff, 0x07f00004);
// @0x14010eb40
static const efd::Category s_catAnimationChannel(efd::UniversalID::ECU_Any, 0xfff, 0x07001008);
// @0x14010eb70
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
static egf::EntityID s_pointer(0);
// @0x14010eb90
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
// @0x14010ebe0
static CString s_aSortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x141864920
inline TSingleton<CTriggerService>::TSingleton() { s_instance = static_cast<CTriggerService*>(this); }

// The packet is a CIOBuffer at +0 and the CInputStream at +8; the trigger objects take it as their event.
#define TrigEvent(p) reinterpret_cast<Unk_TriggerEvent*>(p)

// Not in the hook DLL: MS2::RegisterServices (hooked) must build the exe object (exe vtable; unhooked virtuals stay exe).
#ifndef MS2_HOOK_DLL
// @0x141860e60
CTriggerService::CTriggerService() : m_mapObjects(10), m_mapHandles(10), m_listCamera(10)
{
}
#endif

// @0x141860f50
CTriggerService::~CTriggerService()
{
}

// @0x141861000
const char* CTriggerService::GetDisplayName() const
{
    return "TriggerService";
}

// IWorldServiceCallback slot 3 (the exe's body works on the adjusted this): drop the objects and the effects.
// @0x141861020
void CTriggerService::vfunc_3(int nMap)
{
    m_mapObjects.RemoveAll();
    for (POSITION pos = m_mapHandles.GetHeadPosition(); pos; m_mapHandles.GetNext(pos))
    {
        int nHandle = m_mapHandles.GetValueAt(pos).m_n;
        if (nHandle != 0)
            TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(nHandle);
    }
    m_mapHandles.RemoveAll();
}

// @0x1418610d0
efd::SyncResult CTriggerService::OnPreInit(efd::IDependencyRegistrar* pRegistrar)
{
    pRegistrar->AddDependency<efd::MessageService>(1);
    pRegistrar->AddDependency<egf::EntityManager>(3);
    return efd::SyncResult_Success;
}

// Services retain their engine reference counts through initialization and shutdown.
// @0x141861110
efd::AsyncResult CTriggerService::OnInit()
{
    efd::SmartPointer<efd::MessageService> pMessages = m_pServiceManager->GetSystemServiceAs<efd::MessageService>();
    efd::SmartPointer<egf::EntityManager> pEntities = m_pServiceManager->GetSystemServiceAs<egf::EntityManager>();
    m_catGlobal = pMessages->GetGloballyUniqueCategory();
    pMessages->Subscribe(this, s_catEntityChannel, 0, false);
    pMessages->Subscribe(this, m_catGlobal, 0, false);

    pMessages->Subscribe(this, pEntities->GetEntityLoadCategory(), 0, false);
    pMessages->Subscribe(this, s_catAnimationChannel, 0, false);

    pMessages->Subscribe(this, reinterpret_cast<Unk_FcAnimSvc*>(FUN_141b6f910())->GetCatAnim(), 0, false);
    WorldService::GetInstance()->AddCallback(static_cast<IWorldServiceCallback*>(this));
    return efd::AsyncResult_Complete;
}
MS2_REPLACE_METHOD(0x141861110, CTriggerService, OnInit, 725, 0xB3706D6C);
// @0x1418613f0
efd::AsyncResult CTriggerService::OnTick()
{
    return efd::AsyncResult_Pending;
}

// Services retain their engine reference counts through initialization and shutdown.
// @0x141861410
efd::AsyncResult CTriggerService::OnShutdown()
{
    efd::SmartPointer<efd::MessageService> pMessages = m_pServiceManager->GetSystemServiceAs<efd::MessageService>();
    efd::SmartPointer<egf::EntityManager> pEntities = m_pServiceManager->GetSystemServiceAs<egf::EntityManager>();
    pMessages->Unsubscribe(this, s_catEntityChannel, 0);
    pMessages->Unsubscribe(this, m_catGlobal, 0);

    pMessages->Unsubscribe(this, pEntities->GetEntityLoadCategory(), 0);
    pMessages->Unsubscribe(this, s_catAnimationChannel, 0);

    pMessages->Unsubscribe(this, reinterpret_cast<Unk_FcAnimSvc*>(FUN_141b6f910())->GetCatAnim(), 0);
    return efd::AsyncResult_Complete;
}
MS2_REPLACE_METHOD(0x141861410, CTriggerService, OnShutdown, 512, 0x9DCA81B1);
// A trigger entity appeared: create its world object.
// @0x141861620
void CTriggerService::FUN_141861620(const egf::EntityChangeMessage* pMsg, efd::Category)
{
    egf::Entity* pEntity = pMsg->GetEntity();
    if (pEntity != 0)
    {
        if (pEntity->GetModel()->ContainsModel(0xe8dd99d))
        {
            int nId = 0;
            pEntity->GetPropertyValue<int>(0x6c37a861, nId);
            MS2Ptr<TriggerObject> spObject = TriggerObject::Create(pEntity);
            if (spObject == 0)
                return;
            spObject->Init(nId, pEntity);
            m_mapObjects.SetAt(nId, spObject);
        }
    }
}

// @0x141861760
void CTriggerService::FUN_141861760(const egf::EntityChangeMessage* pMsg, efd::Category)
{
    if (!m_mapObjects.IsEmpty())
    {
        egf::Entity* pEntity = pMsg->GetEntity();
        if (pEntity != 0)
        {
            if (pEntity->GetModel()->ContainsModel(0xe8dd99d))
            {
                int nId = 0;
                pEntity->GetPropertyValue<int>(0x6c37a861, nId);
                m_mapObjects.RemoveKey(nId);
            }
        }
    }
}

// @0x141861810
void CTriggerService::FUN_141861810(const efd::IMessage*, efd::Category)
{
}

// @0x141861840
void CTriggerService::FUN_141861840(CInPacket* pEvent)
{
    int nType = pEvent->ReadUInt8();
    switch (nType)
    {
#ifndef MS2_GMS2
    case 2:
        ReadTriggerEvents(pEvent);
        break;
    case 3:
        FUN_141861ad0(pEvent);
        break;
    case 5:
        OnCameraObjects(pEvent);
        break;
    case 6:
        OnTargetLookCenterCamera(pEvent);
        break;
    case 7:
        OnCameraFadeOff(pEvent);
        break;
    case 0xc:
        OnTextPopup(pEvent);
        break;
    case 0xf:
        FUN_141862110(pEvent);
        break;
    case 9:
        FUN_1418627c0(pEvent);
        break;
    case 0x16:
        FUN_141862930(pEvent);
        break;
    case 0x10:
        WorldService::GetInstance()->FUN_141bd42f0(pEvent);
        break;
    case 0x11:
        WorldService::GetInstance()->AddEffect(pEvent);
        break;
    case 0x12:
        WorldService::GetInstance()->RemoveEffect(pEvent);
        break;
    case 0x13:
        OnSidePopupTalk(pEvent);
        break;
    case 0x14:
        FUN_141862d30(pEvent);
        break;
    case 0x15:
        OnNpcDuelHpBar(pEvent);
        break;
    case 0x17:
    case 0x18:
    case 0x19:
        FUN_141862ff0(nType, pEvent);
        break;
#else   // MS2_GMS2
    // No target look center camera in the global client: every kind from 7 on is one lower.
    case 2:
        ReadTriggerEvents(pEvent);
        break;
    case 3:
        FUN_141861ad0(pEvent);
        break;
    case 5:
        OnCameraObjects(pEvent);
        break;
    case 6:
        OnCameraFadeOff(pEvent);
        break;
    case 0xb:
        OnTextPopup(pEvent);
        break;
    case 0xe:
        FUN_141862110(pEvent);
        break;
    case 8:
        FUN_1418627c0(pEvent);
        break;
    case 0x15:
        FUN_141862930(pEvent);
        break;
    case 0xf:
        WorldService::GetInstance()->FUN_141bd42f0(pEvent);
        break;
    case 0x10:
        WorldService::GetInstance()->AddEffect(pEvent);
        break;
    case 0x11:
        WorldService::GetInstance()->RemoveEffect(pEvent);
        break;
    case 0x12:
        OnSidePopupTalk(pEvent);
        break;
    case 0x13:
        FUN_141862d30(pEvent);
        break;
    case 0x14:
        OnNpcDuelHpBar(pEvent);
        break;
    case 0x16:
    case 0x17:
    case 0x18:
        FUN_141862ff0(nType, pEvent);
        break;
#endif  // !MS2_GMS2
    }
}

// @0x141861a50
void CTriggerService::ReadTriggerEvents(CInPacket* pEvent)
{
    int nCount = pEvent->ReadInt32();
    for (int i = 0; i < nCount; i++)
        FUN_141863a90(pEvent, true);
}

// @0x141861ad0
void CTriggerService::FUN_141861ad0(CInPacket* pEvent)
{
    FUN_141863a90(pEvent, false);
}

// @0x141861b00
void CTriggerService::OnCameraObjects(CInPacket* pEvent)
{
    m_listCamera.RemoveAll();
    int nCount = pEvent->ReadUInt8();
    ATL::CAtlArray<int> aObjects;
    for (int i = 0; i < nCount; i++)
        aObjects.Add(pEvent->ReadInt32());
    int bEnd = pEvent->ReadUInt8();
    QueueCameraSteps(aObjects, bEnd);
}

// @0x141861c20
void CTriggerService::OnTargetLookCenterCamera(CInPacket* pEvent)
{
    int nSub = pEvent->ReadUInt8();
    switch (nSub)
    {
    case 0:
    {
        Vector3 ptCenter = pEvent->FUN_1407140d0();
        float fOuter = (float)(unsigned)pEvent->ReadInt32();
        float fInner = (float)(unsigned)pEvent->ReadInt32();
        if (TSingleton<CameraMgr>::GetInstance()->GetModeType() != 0x13)
        {
            Unk_CameraSetting* pSetting = FUN_140947880(TSingleton<CameraMgr>::GetInstance()->GetMode());
            TSingleton<CameraMgr>::GetInstance()->FUN_140aed720(*(struct Unk_CameraSetting const*)(pSetting));
            TSingleton<CameraMgr>::GetInstance()->SetMode(0x13, true);
        }
        CTargetLookCenterCameraMode* pMode =
            dynamic_cast<CTargetLookCenterCameraMode*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
        if (pMode == 0)
            break;
        pMode->FUN_140a4e0d0(ptCenter);
        pMode->SetOuterRadius(fOuter);
        pMode->SetInnerRadius(fInner);
        break;
    }
    case 1:
    {
        bool bCheck = pEvent->ReadBool();
        CTargetLookCenterCameraMode* pMode =
            dynamic_cast<CTargetLookCenterCameraMode*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
        if (pMode == 0)
            break;
        pMode->FUN_140a4e180(bCheck);
        break;
    }
    case 2:
    {
        bool bFixed = pEvent->ReadBool();
        float fAngle = pEvent->ReadFloat();
        CTargetLookCenterCameraMode* pMode =
            dynamic_cast<CTargetLookCenterCameraMode*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
        if (pMode == 0)
            break;
        pMode->FUN_140a4e110(fAngle);
        pMode->SetUseFixedYaw(bFixed);
        break;
    }
    }
}

// @0x141861f30
void CTriggerService::OnCameraFadeOff(CInPacket*)
{
    FUN_141863460(0.0f);
}

// @0x141861f60
void CTriggerService::OnCameraInterpolation(CInPacket* pEvent)
{
    float fFade = pEvent->ReadFloat();
    FUN_141863460(fFade);
}

// Show a text popup (UI 0x4e6b) with a text file buffer.
// @0x141861fc0
void CTriggerService::OnTextPopup(CInPacket* pEvent)
{
    CStringW strWide = XmlWide(pEvent->ReadString());
    MS2Ptr<CFileBuffer> spBuffer(new CFileBuffer);
    spBuffer->SetText(strWide);
    UITriggerEditorDialog* pUi = Unk_FcDialog<UITriggerEditorDialog>(0x4e6b);
    if (pUi != 0)
        pUi->LoadTriggerScript(spBuffer);   // copy 0x1403a58f0
}

// @0x141862110
void CTriggerService::FUN_141862110(CInPacket* pEvent)
{
    int nKind = pEvent->ReadUInt8();
    if (nKind == 1)
    {
        int nA = pEvent->ReadInt32();
        unsigned nB = pEvent->ReadInt32();
        int nC = pEvent->ReadUInt8();
        int nD = pEvent->ReadInt32();
        CStringW strCompare = pEvent->ReadUnicodeString();
        WorldService::GetInstance()->FUN_141bc6f60(nA, nB, nC);
        if (nB > 0)
        {
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e95)));
#ifndef MS2_GMS2
            Unk_TrigHintUI* pUi = ((class Unk_TrigHintUI*)FindTimerDialog(0x4e95));
#else   // MS2_GMS2
            UITriggerTimerDialog* pUi = Unk_FcDialog<UITriggerTimerDialog>(0x4e96);
#endif  // !MS2_GMS2
            if (pUi != 0)
            {
                pUi->SetOffsetY(nD);
                if (strCompare == "TR")
                    pUi->SetAlign(6);
                else
                    pUi->SetAlign(1);
            }
        }
        else
        {
            reinterpret_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->CloseDialog((eUIClassID)0x4e95);
        }
    }
    else if (nKind == 2)
    {
        int nA = pEvent->ReadInt32();
        int nB = pEvent->ReadInt32();
        int nC = pEvent->ReadUInt8();
        WorldService::GetInstance()->FUN_141bc6f60(nA, nB, nC);
        Unk_TrigPvpA kBlock;
        FUN_140743ca0(&kBlock, pEvent);
        Unk_TrigPvpDlg* pUi = (Unk_TrigPvpDlg*)MyPCDialog<UIPvPObserverDialog>(0x4e96);
        if (pUi != 0)
        {
            if (kBlock.m_0 == 0 || kBlock.m_20 == 0)
            {
                pUi->StartClosingUI();
            }
            else
            {
                pUi->SetNormalMatchInfo(reinterpret_cast<const Unk_PvPObsInfo&>(kBlock));
                (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e96)));
            }
        }
    }
    else if (nKind == 5)
    {
        int nA = pEvent->ReadInt32();
        int nB = pEvent->ReadInt32();
        int nC = pEvent->ReadUInt8();
        WorldService::GetInstance()->FUN_141bc6f60(nA, nB, nC);
        Unk_TrigPvpB kBlock;
        FUN_140743f50(&kBlock, pEvent);
        Unk_TrigPvpDlg* pUi = (Unk_TrigPvpDlg*)MyPCDialog<UIPvPObserverDialog>(0x4e96);
        if (pUi != 0)
        {
            if (kBlock.m_0 == 0 || kBlock.m_20 == 0)
            {
                pUi->StartClosingUI();
            }
            else
            {
                pUi->SetDuelMatchInfo(reinterpret_cast<const Unk_PvPObsInfo&>(kBlock));
                (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e96)));
            }
        }
    }
    else if (nKind == 3)
    {
        int nA = pEvent->ReadInt32();
        unsigned nB = pEvent->ReadInt32();
        int nC = pEvent->ReadUInt8();
        WorldService::GetInstance()->FUN_141bc6f60(nA, nB, nC);
        if (nB > 0)
        {
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e99)));
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e9a)));
        }
        else
        {
            reinterpret_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->CloseDialog((eUIClassID)0x4e99);
            reinterpret_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->CloseDialog((eUIClassID)0x4e9a);
        }
    }
    else if (nKind == 4)
    {
        int nA = pEvent->ReadInt32();
        unsigned nB = pEvent->ReadInt32();
        int nC = pEvent->ReadUInt8();
        WorldService::GetInstance()->FUN_141bc6f60(nA, nB, nC);
        if (nB > 0)
        {
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e95)));
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ed3)));
        }
    }
}

// @0x1418627c0
void CTriggerService::FUN_1418627c0(CInPacket* pEvent)
{
    int nSub = pEvent->ReadUInt8();
    switch (nSub)
    {
    case 4:
        FUN_141863b70(pEvent);
        break;
    case 5:
        StopCutScene(pEvent);
        break;
    case 2:
        FUN_141863cc0(pEvent);
        break;
    case 3:
        FUN_141863d80(pEvent);
        break;
    case 1:
        AddGuideTrigger(pEvent);
        break;
    case 7:
        FUN_141863e50(pEvent);
        break;
    case 8:
        FUN_141864010(pEvent);
        break;
    case 9:
        FUN_1418641e0(pEvent);
        break;
    case 10:
        FUN_1418642e0(pEvent);
        break;
    case 0xb:
        FUN_1418643c0(pEvent);
        break;
    case 0xc:
        OnTypingGame(pEvent);
        break;
    }
}

// @0x141862930
void CTriggerService::FUN_141862930(CInPacket* pEvent)
{
    int nResult = pEvent->ReadInt32();
    if (nResult == 0)
        FUN_140d73bc0(0xb03, 0, 0, CStringW(L""));
}

// Side popup talk (UI 0x4f57).
// @0x1418629b0
void CTriggerService::OnSidePopupTalk(CInPacket* pEvent)
{
    unsigned nKind = pEvent->ReadUInt8();
    int nNpc = pEvent->ReadInt32();
    CStringA strName = pEvent->ReadString();
    CStringA strIcon = pEvent->ReadString();
    CStringA strSound = pEvent->ReadString();
    CStringA strScript = pEvent->ReadString();
    CStringW strText = pEvent->ReadUnicodeString();
    Unk_TrigTalkUI* pUi = (Unk_TrigTalkUI*)Unk_GaGetUI<UISidePopupTalk>(0x4f57);
    if (pUi != 0)
    {
        MS2Ptr<SidePopupTalkParam> spParam(new SidePopupTalkParam);
        spParam->m_nKind = nKind;
        spParam->m_strName = strName;
        spParam->m_strIcon = strIcon;
        spParam->m_nNpcId = nNpc;
        spParam->m_strText = ((class Unk_TextFilter*)((class Unk_PatchTextOwner*)(class Unk_TextFilter*)(reinterpret_cast<Unk_TextFilter*>(TSingleton<CServerString>::GetInstance())))->FUN_140a87690())->GetString(strText);
        spParam->m_strSound = strSound;
        spParam->m_strScript = strScript;
        pUi->ShowPopup(spParam);
    }
}

// Set the state of the named UI objects.
// @0x141862d30
void CTriggerService::FUN_141862d30(CInPacket* pEvent)
{
    int nState = pEvent->ReadUInt8();
    CStringA strNames = pEvent->ReadString();
    ATL::CAtlArray<CString> aNames;
    Unk_SplitA(strNames, (ATL::CAtlArray<CStringA>*)&(aNames), ",");
    for (size_t i = 0; i < aNames.GetCount(); i++)
    {
        MS2Ptr<UIObject> kRef = static_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->FindObjectByName(aNames[i]);
        if (kRef.IsNull())
            continue;
        if (reinterpret_cast<Unk_CommandUIRef&>(kRef).FUN_141371280()->vfunc_9() != nState)
            reinterpret_cast<Unk_CommandUIRef&>(kRef).FUN_141371280()->vfunc_8(nState);
    }
}

// @0x141862ec0
void CTriggerService::OnNpcDuelHpBar(CInPacket* pEvent)
{
    bool bShow = pEvent->ReadBool();
    if (bShow)
    {
        int nA = pEvent->ReadInt32();
        int nB = pEvent->ReadInt32();
        int nC = pEvent->ReadInt32();
        UINpcDuelHPBarDialog* pUi = Unk_AcFindUI<UINpcDuelHPBarDialog>((eUIClassID)0x4f62);
        if (pUi != 0)
        {
            pUi->StartDuelBar(nA, nB, nC);
            pUi->FUN_141924680();
        }
        reinterpret_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->FUN_141add0b0((eUIClassID)0x4e3d);
    }
    else
    {
        reinterpret_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->CloseDialog((eUIClassID)0x4f62);
        reinterpret_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->FUN_141add040((eUIClassID)0x4e3d);
    }
}

// @0x141862ff0
void CTriggerService::FUN_141862ff0(int nType, CInPacket* pEvent)
{
    WorldService::GetInstance()->FUN_141bdad00(nType, reinterpret_cast<Unk_WsD_Msg*>(pEvent));
}

// The typing game dialog (UI 0x4f89); the exe's cast helper is FindTypingGameDialog.
// @0x1418644d0
static UITypingGameDialog* FindTypingGameDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> kRef = static_cast<CUIService*>(TSingleton<CUIService>::GetInstance())->FindObject((eUIClassID)nId);
        if (kRef.get() != 0)
            return dynamic_cast<UITypingGameDialog*>(kRef.operator UIObject*());
    }
    return 0;
}

// @0x141863030
void CTriggerService::OnTypingGame(CInPacket* pEvent)
{
    int nA = pEvent->ReadInt32();
    int nB = pEvent->ReadInt32();
    UITypingGameDialog* pDialog = FindTypingGameDialog(0x4f89);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            pDialog->vfunc_67();
        pDialog->SetCountAndLimit(nA, nB);
        pDialog->vfunc_84();
    }
}

// @0x141863100
bool CTriggerService::ObjectContains(int nObject, const Vector3& pt)
{
    MS2Ptr<TriggerObject> spObject;
    m_mapObjects.Lookup(nObject, spObject);
    if (spObject == 0)
        return false;
    return spObject->Contains(pt);
}

// @0x1418631a0
void CTriggerService::FUN_1418631a0()
{
    RunNextCameraStep();
}

// @0x1418631c0
void CTriggerService::ClearCameraSteps()
{
    m_listCamera.RemoveAll();
}

// @0x1418631f0
void CTriggerService::QueueCameraStep(int nObject, int bStart)
{
    Unk_TrigCamStep kStep;
    kStep.m_nObject = nObject;
    kStep.m_bStart = bStart;
    m_listCamera.AddTail(kStep);
    if (TSingleton<CameraMgr>::GetInstance()->GetModeType() != 3)
        RunNextCameraStep();
}

// Run the next queued camera step.
// @0x141863260
void CTriggerService::RunNextCameraStep()
{
    if (m_listCamera.IsEmpty())
        return;
    Unk_TrigCamStep kStep = m_listCamera.RemoveHead();
    MS2Ptr<TriggerObject> spObject;
    if (!(m_mapObjects.Lookup(kStep.m_nObject, spObject)))
        return;
    if (kStep.m_bStart != 0)
        spObject->vfunc_3();
    else
        spObject->vfunc_4();
}

// @0x141863340
void CTriggerService::QueueCameraSteps(const ATL::CAtlArray<int>& aObjects, int bEnd)
{
    m_listCamera.RemoveAll();
    if (aObjects.IsEmpty())
        return;
    if (aObjects.GetCount() == 1 && aObjects[0] == 0)
    {
        TSingleton<CameraMgr>::GetInstance()->SetMode(2, false);
    }
    else
    {
        for (unsigned i = 0; i < aObjects.GetCount(); i++)
            QueueCameraStep(aObjects[i], 1);
        if (!aObjects.IsEmpty() && bEnd != 0)
        {
            int nLast = aObjects[aObjects.GetCount() - 1];
            QueueCameraStep(nLast, 0);
        }
    }
}

// Fade the camera (fade 0 = back to the normal mode).
// MS2-FUNCTIONAL: ops match; the exe frame is 0x20 larger (its Vector3 temps sit at 0xb0, not 0x90)
// @0x141863460
void CTriggerService::FUN_141863460(float fFade)
{
    m_listCamera.RemoveAll();
    int bFade = 0;
    if (fFade != 0.0f)
    {
        Unk_FlyByCameraData kData;
        kData.m_fDuration = fFade;
        kData.m_nKind = 1;
        kData.m_from.m_0 = TSingleton<CameraMgr>::GetInstance()->FUN_140ad4b40();
        kData.m_from.m_4 = TSingleton<CameraMgr>::GetInstance()->FUN_140af7f00();
        kData.m_from.m_8 = TSingleton<CameraMgr>::GetInstance()->FUN_140af7ea0();
        kData.m_from.m_c = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(TSingleton<CameraMgr>::GetInstance()->FUN_140a17e10()));
        kData.m_from.m_18 = TSingleton<CameraMgr>::GetInstance()->FUN_140af8290();
        kData.m_to = kData.m_from;
        kData.m_to.m_0 = ((class CCameraMode*)(class CCameraMode*)(TSingleton<CameraMgr>::GetInstance()->GetTargetMode()))->FUN_140ad4b30();
        kData.m_to.m_4 = ((class CCameraMode*)(class CCameraMode*)(TSingleton<CameraMgr>::GetInstance()->GetTargetMode()))->FUN_140af7ef0();
        kData.m_to.m_8 = ((class CCameraMode*)(class CCameraMode*)(TSingleton<CameraMgr>::GetInstance()->GetTargetMode()))->FUN_140af7e90();
        kData.m_to.m_18 = TSingleton<CameraMgr>::GetInstance()->GetTargetMode()->FUN_140af8260();
        TSingleton<CameraMgr>::GetInstance()->SetFlyBy((struct Unk_CameraFlyBy const*)(&kData), 1, 1.0f);
        bFade = 1;
    }
    TSingleton<CameraMgr>::GetInstance()->FUN_140aed1c0();
    TSingleton<CameraMgr>::GetInstance()->SetMode(2, bFade);
}

// Create or release the effect shown for a trigger object.
// @0x141863630
void CTriggerService::FUN_141863630(int nId, bool bAdd, CStringA strName)
{
    // The exe's map holds plain ints; the handles are int locals viewed as the map's value type.
    if (bAdd)
    {
        int nExisting = 0;
        if (m_mapHandles.Lookup(nId, reinterpret_cast<Unk_TrigHandle&>(nExisting)))
            return;
        NoticeMessage kRequest;   // C3: was Unk_TrigSvcFxReq
        ((Unk_TrigSvcFxReq&)(kRequest)).m_strName = strName;
        ((Unk_TrigSvcFxReq&)(kRequest)).m_nOwnerId = 0;
        int nHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kRequest));
        if (nHandle != 0)
            m_mapHandles.SetAt(nId, reinterpret_cast<Unk_TrigHandle&>(nHandle));
    }
    else
    {
        int nHandle = 0;
        if (m_mapHandles.Lookup(nId, reinterpret_cast<Unk_TrigHandle&>(nHandle)))
        {
            if (nHandle != 0)
                TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(nHandle);
            m_mapHandles.RemoveKey(nId);
        }
    }
}

// Collect the ids of the objects whose FlatModel contains the model.
// @0x1418637a0
bool CTriggerService::FindObjectsByModel(const unsigned& rModel, std::vector<int>& rIds)
{
    rIds.clear();
    for (POSITION pos = m_mapObjects.GetHeadPosition(); pos; m_mapObjects.GetNext(pos))
    {
        int nKey = m_mapObjects.GetKeyAt(pos);
        MS2Ptr<TriggerObject> spObject = m_mapObjects.GetValueAt(pos);
        if (spObject ? true : false)
        {
            if (spObject->HasModel(rModel))
                rIds.push_back(nKey);
        }
    }
    return rIds.empty() ? false : true;
}

// @0x1418638d0
bool CTriggerService::FUN_1418638d0(egf::Entity* pEntity)
{
    static const unsigned s_uMesh = 0x74b363a7;
    for (POSITION pos = m_mapObjects.GetHeadPosition(); pos; m_mapObjects.GetNext(pos))
    {
        MS2Ptr<TriggerObject> spObject = m_mapObjects.GetValueAt(pos);
        if (spObject->HasModel(s_uMesh))
        {
            MS2Ptr<TriggerObjectMesh> spMesh(dynamic_cast<TriggerObjectMesh*>((TriggerObject*)spObject));
            if (spMesh == 0)
                continue;
            if (FUN_140de6d70(spMesh.get(), ((egf::Entity*)(void*)(pEntity))->GetEntityID()) && FUN_140de6db0(spMesh.get()))
                return true;
        }
    }
    return false;
}

// Forward an object event to the object with the id read from the packet.
// @0x141863a90
void CTriggerService::FUN_141863a90(CInPacket* pEvent, bool bSkipFx)
{
    int nId = pEvent->ReadInt32();
    MS2Ptr<TriggerObject> spObject;
    if (m_mapObjects.Lookup(nId, spObject))
        spObject->vfunc_2(TrigEvent(pEvent), bSkipFx);
    else
        Unk_ShopLog(GetLogString(), 0xc, 0x13, L"Trigger Object Sync Error. ObjectID:{0}", nId);
}

// Play a cut scene movie (UI 0x4e7e).
// @0x141863b70
void CTriggerService::FUN_141863b70(CInPacket* pEvent)
{
    CStringA strPath = pEvent->ReadString();
    int nCutScene = pEvent->ReadInt32();
    UICutSceneMovie* pMovie = ((class UICutSceneMovie*)FindCutSceneMovie(0x4e7e));
    if (pMovie != 0)
    {
        if (pMovie->FUN_1419102c0() != 0)
            pMovie->vfunc_53();
        pMovie->SetCutSceneId(nCutScene);
        pMovie->vfunc_52(strPath, 0.0f);
    }
}

// @0x141863c50
void CTriggerService::StopCutScene(CInPacket* pEvent)
{
    int nCutScene = pEvent->ReadInt32();
    UICutSceneMovie* pMovie = ((class UICutSceneMovie*)FindCutSceneMovie(0x4e7e));
    if (pMovie != 0)
        pMovie->StopIfCutScene(nCutScene);
}

// @0x141863cc0
void CTriggerService::FUN_141863cc0(CInPacket* pEvent)
{
    unsigned nA = pEvent->ReadInt32();
    unsigned nB = pEvent->ReadInt32();
    int nC = pEvent->ReadInt32();
    UIGuideEvent* pGuide = ((class UIGuideEvent*)FindGuideEvent(0x4e53));
    if (pGuide != 0)
        pGuide->ShowSummary(nA, nB, nC);
}

// @0x141863d80
void CTriggerService::FUN_141863d80(CInPacket* pEvent)
{
    int nA = pEvent->ReadInt32();
    UIGuideEvent* pGuide = ((class UIGuideEvent*)FindGuideEvent(0x4e53));
    if (pGuide != 0)
        pGuide->HideSummary(nA);
}

// @0x141863df0
void CTriggerService::AddGuideTrigger(CInPacket* pEvent)
{
    int nId = pEvent->ReadInt32();
    ((CGuideManager*)FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x15, nId, 0);
}

// Play an emotion list on the local player.
// @0x141863e50
void CTriggerService::FUN_141863e50(CInPacket* pEvent)
{
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nCount = pEvent->ReadInt32();
    MS2Ptr<StateTriggerEmotionData> spData(new StateTriggerEmotionData);
    spData->m_nFlag = 0;
    spData->m_nMode = 0;
    spData->m_nValue = 0;
    for (int i = 0; i < nCount; i++)
    {
        CStringA strEmotion = pEvent->ReadUnicodeStringA();
        spData->m_aEmotions.Add(strEmotion);
    }
    pPlayer->vfunc_59(0x35, spData.get(), 0, 0);
}

// Play one emotion on the local player.
// @0x141864010
void CTriggerService::FUN_141864010(CInPacket* pEvent)
{
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nFlag = pEvent->ReadUInt8();
    int nValue = pEvent->ReadInt32();
    CStringA strEmotion = pEvent->ReadUnicodeStringA();
    MS2Ptr<StateTriggerEmotionData> spData(new StateTriggerEmotionData);
    spData->m_nFlag = nFlag;
    spData->m_nMode = 1;
    spData->m_nValue = nValue;
    spData->m_aEmotions.Add(strEmotion);
    pPlayer->vfunc_59(0x35, spData.get(), 0, 1);
}

// An NPC says a line (or stops talking when the text is empty).
// @0x1418641e0
void CTriggerService::FUN_1418641e0(CInPacket* pEvent)
{
    int nNpc = pEvent->ReadInt32();
    CStringA strText = pEvent->ReadString();
    Unk_TrigNpc* pNpc = reinterpret_cast<Unk_TrigNpc*>(WorldService::GetInstance()->FUN_141bd1200(nNpc));
    if (pNpc == 0)
        return;
    if (!strText.IsEmpty())
    {
        ((class PCBase*)(class Unk_TrigNpc*)(pNpc))->FUN_14166ed50(false);
        ((class PCBase*)(class Unk_TrigNpc*)(pNpc))->FUN_14166ef10(strText, 1, 0, true);
    }
    else
    {
        ((class PCBase*)(class Unk_TrigNpc*)(pNpc))->FUN_14166f8f0(0, 1);
    }
}

// Turn the local player towards / to a point.
// @0x1418642e0
void CTriggerService::FUN_1418642e0(CInPacket* pEvent)
{
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    Vector3 pt = pEvent->ReadVector3Short();
    bool bMove = pEvent->ReadBool();
    ((class PCBase*)(class PCBase*)(pPlayer))->SetTargetYaw(pt.z);
    if (bMove)
        pPlayer->vfunc_21(reinterpret_cast<const efd::Point3&>(pt));
}

// @0x1418643c0
void CTriggerService::FUN_1418643c0(CInPacket* pEvent)
{
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    Vector3 pt = pEvent->ReadVector3Short();
    bool bFlag = pEvent->ReadBool();
    ((class PCBase*)(class PCBase*)(pPlayer))->LookAtPoint(reinterpret_cast<const efd::Point3&>(pt), bFlag);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbc120-0x142cbc260 .text$yd
