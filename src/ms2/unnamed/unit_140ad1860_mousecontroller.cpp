// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CMouseController: click-to-move / click-to-interact mouse control,
// plus the CMouseInteract subclasses' ctors, dtors and vfunc_6.
// MS2-UNIT: unit_140ad1860
// MS2-RANGE: 0x140ad1860-0x140ad5280 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$MS2Ptr@VCMouseInteract@@@@QEAA@PEAVCMouseInteract@@@Z 0x140ad42c0 ; unique
// MS2-PIN: ??0CMouseInteractPortal@@QEAA@XZ 0x140ad43b0 ; prop
// MS2-PIN: ??0CMouseInteractTalkCancel@@QEAA@XZ 0x140ad43e0 ; unique
// MS2-PIN: ??0CMouseInteractWeaponObject@@QEAA@XZ 0x140ad4410 ; prop
// MS2-PIN: ?FUN_140ad4b30@CCameraMode@@QEAAMXZ 0x140ad4b30 ; unique
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCMouseInteract@@@@AEBAXPEAX@Z 0x140ad50a0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?get@?$MS2Ptr@VCMouseInteract@@@@QEBAPEAVCMouseInteract@@XZ 0x140ad4760 ; manual
#ifndef NOMINMAX
#define NOMINMAX
#endif
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Matrix3.h>   // C3: efd::Matrix3 rotation builders
#include <efd/Point3.h>
#include "unit_140ad1860.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/cameramode.h"
#include "ms2/client/ms2/targetlookcentercameramode.h"
#include "ms2/client/ms2/physxhelper.h"
#include <NiAVObject.h>
#include <NiPoint3.h>
#include <ecr/SceneGraphService.h>
#include <egf/Entity.h>
#include <egf/FlatModel.h>
#include <NiPick.h>
#include <ecr/PickService.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/windowservice.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/placeholder/asmousecursor.h"
#include "ms2/client/ms2/triggerservice.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/hardwareinstancingservice.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/client/ms2/entityinstancing.h"  // C3: EntityInstancing::FUN_1411c6a50
#include "ms2/client/ms2/ms2scenegraphservice.h"   // C3: TSingleton<MS2SceneGraphService>::s_instance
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
#include <efd/ISystemService.h>
// C3: Unk_Service6100017 was CubeMapInformationService (cubemapinformationservice_3.h)

// ---- unit-local stand-ins and unrecovered callees (names invented from use) ----------------------------------------------
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
extern unsigned DAT_143af62d4;                                  // client area width
extern unsigned DAT_143af62d8;                                  // client area height
extern RECT g_rcWindow;                                         // 0x143af7d48: last GetWindowRect of the game window
class Unk_McEntityRules;
// 0x143ab9510 = TSingleton<CTriggerService>::s_instance (GetTriggerService)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 (*(char*)&egf::g_bapiContext)          // C3: was extern char DAT_143b059e8

// Reference counted service objects: AddRef / Release are the first virtuals after the destructor.
class Unk_McRefObj
{
public:
    virtual ~Unk_McRefObj();
    virtual void vfunc_1();                                     // MS2: slot 1 AddRef
    virtual void vfunc_2();                                     // MS2: slot 2 Release
};

// Settings (feature flags) and input.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410


// Application window.
class Unk_McApp : public CWindowService
{
public:
    RECT GetWindowRect();                                       // client rectangle (inline getter)
};
void* FUN_140aadf80();   // C3: was FUN_140aadf80

// The map data kept behind the world service's counted pointer.
struct Unk_McMapData
{
    char m_pad_00[0x154];
    float m_fRotation;                                          // +0x154 degrees around z
};
MS2_CHECK_OFFSET(Unk_McMapData, m_fRotation, 0x154);

// The player character (slots numbered as in PCBase).
class Unk_McState
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33();
    virtual void vfunc_34();                                    // MS2: slot 34 (0x110) stop / interrupt the state
};
class Unk_McBuffSrc : public AdditionalCliList { };
class Unk_McAttach : public Unk_McRefObj
{
public:
    virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6();
    virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual Vector3 vfunc_18();                         // MS2: slot 18 (0x90) world position
};
class Unk_McPc
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual Vector3 vfunc_18();                         // MS2: slot 18 (0x90) world position
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30();
    virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34();
    virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38();
    virtual void vfunc_39(); virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42();
    virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46();
    virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49(); virtual void vfunc_50();
    virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54();
    virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58();
    virtual void vfunc_59(int a, void* b, int c, int d);        // MS2: slot 59 (0x1d8)
    virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63();
    virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66();
    virtual void vfunc_67(Vector3* pA, Vector3* pB);   // MS2: slot 67 (0x218) two plane vectors
    // facing vector: GameObject::GetForwardDirection (0x14123cc20)
};

class Unk_McWorld : public WorldService
{
public:
    Unk_McPc* GetLocalPlayer();                                  // the local player
};

// Counted pointer to the attachment: AddRef in the ctor, Release in the dtor.
class Unk_McAttachPtr
{
public:
    // @0x140ad4230
    Unk_McAttachPtr(Unk_McAttach* p)
    {
        m_p = p;
        if (m_p)
            m_p->vfunc_1();
    }
    // @0x140ad4540
    ~Unk_McAttachPtr()
    {
        if (m_p)
            m_p->vfunc_2();
    }
    // @0x140ad4750
    Unk_McAttach* FUN_140ad4750() const { return m_p; }
    // @0x140ad4770
    Unk_McAttach* FUN_140ad4770() const { return m_p; }
private:
    Unk_McAttach* m_p;
};

#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)

// Entity instancing service: the object that knows which entities are hidden.
class Unk_McInstancing
{
public:
    // @0x140ad4bb0
    int IsHidden() const { return m_nHidden; }
    char m_pad_00[0xd0];
    int m_nHidden;                                              // +0xd0
};
MS2_CHECK_OFFSET(Unk_McInstancing, m_nHidden, 0xd0);
// C3: Unk_McInstSvcPtr was efd::SmartPointer<HardwareInstancingService> (ctor 0x14098c7d0, dtor 0x14098cc60,
// operator-> 0x14098d0e0; the same VAs as the real rows). The Unk_McInstSvc / Unk_McInstSvcPtr views are gone.













//

class Unk_McEntityRules : public CTriggerService { };
egf::EntityID* FUN_1408b6b20(egf::EntityID* pDst, const egf::EntityID* pSrc);
class Unk_McEntityMgr;

// The picked-object list returned by the scene pick.
struct Unk_McPickHit
{
    // @0x140ad4bd0
    Vector3* GetPoint() { return &m_pt; }
    void* m_pad_00;
    void* m_pad_08;
    Vector3 m_pt;                                       // +0x10 hit point
};
MS2_CHECK_OFFSET(Unk_McPickHit, m_pt, 0x10);




// Math helpers.
bool IsNearlyEqual(float a, float b);                           // approx equal
float GetDistance(Vector3 a, Vector3 b);      // distance
// C3: FUN_1420834e0 is efd::operator*(const Point3&, const Matrix3&) (called directly)

// The effect manager and the request it takes (constructed / destroyed out of line).
struct Unk_McRot { float m_af[9]; };
struct Unk_McXform
{
    Unk_McRot m_rotate;
    float m_afTranslate[3];
    float m_fScale;
};
MS2_CHECK_SIZE(Unk_McXform, 0x34);
struct Unk_McRequest
{
    Unk_McRequest();                                            // 0x140a52ef0
    ~Unk_McRequest();                                           // 0x1405a89e0
    CString m_strName;                                          // +0
    int m_nOwnerId;                                             // +8
    int m_pad_0c;
    void* m_pSlot10;
    Unk_McXform* m_pXform;                                      // +0x18
    char m_pad_20[0x50];
};
MS2_CHECK_SIZE(Unk_McRequest, 0x70);

// Game-wide constants table (the pick range of the cursor).
struct Unk_McConstUInt { char m_pad_00[0x58]; };
struct Unk_McConstTable
{
    char m_pad_00[0xe668 /*GMS2 0xe9c8*/];
    Unk_McConstUInt m_pickRange;                                // +0xe668
};
MS2_CHECK_OFFSET(Unk_McConstTable, m_pickRange, 0xe668 /*GMS2 0xe9c8*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The physics helper (singleton) and the camera manager's mode holder.
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
struct Unk_McCameraView                                         // the part of the camera manager used here
{
    char m_pad_00[0x118];
    MS2Ptr<CCameraMode> m_mode;                                 // +0x118 current camera mode
};
MS2_CHECK_OFFSET(Unk_McCameraView, m_mode, 0x118);

ecr::SceneGraphService* GetSceneGraphService();
Unk_McEntityRules* GetTriggerService();
void FUN_140ad4ff0(CameraMgr* pCam, float fValue);

// @0x140ad1860
CMouseController::CMouseController()
{
    {
        MS2Ptr<CMouseInteract> spTalkCancel(new CMouseInteractTalkCancel);
        m_arrInteract.Add(spTalkCancel);
    }
    {
        MS2Ptr<CMouseInteract> spTaxi(new CMouseInteractTaxi);
        m_arrInteract.Add(spTaxi);
    }
    {
        MS2Ptr<CMouseInteract> spUgcBanner(new CMouseInteractUgcBanner);
        m_arrInteract.Add(spUgcBanner);
    }
    {
        MS2Ptr<CMouseInteract> spWeapon(new CMouseInteractWeaponObject);
        m_arrInteract.Add(spWeapon);
    }
    {
        MS2Ptr<CMouseInteract> spPortal(new CMouseInteractPortal);
        m_arrInteract.Add(spPortal);
    }
    {
        MS2Ptr<CMouseInteract> spObject(new CMouseInteractObject);
        m_arrInteract.Add(spObject);
    }
    {
        MS2Ptr<CMouseInteract> spNpc(new CMouseInteractNpc);
        m_arrInteract.Add(spNpc);
    }
    FUN_140ad2070();
    FUN_140ad40b0();
    m_nMode = 0;
    m_fLastDist = 0;
    m_nIgnoreRelease = 0;
}

// @0x140ad1d20
CMouseController::~CMouseController()
{
    FUN_140ad40b0();
    m_arrInteract.RemoveAll();
}

// @0x140ad1da0
void CMouseController::OnMouseMessage(int nMsg, int nX, int nY)
{
    if (m_nMode == 0)
        return;
    if (nMsg == 0x2a3)
    {
        ResetToIdle();
        return;
    }
    int nKey = GetGFxManager()->FUN_1422aeed0(2);
    if (nMsg == 0x201)
        m_nIgnoreRelease = nKey;
    if (nKey != 0)
    {
        if (nMsg == 0x202 && m_nMode != 1)
            FUN_140ad23f0(nX, nY);
        return;
    }
    if (nMsg == 0x202 && m_nIgnoreRelease != 0)
        return;
    if (IsCursorInWindow(nX, nY) == 0)
        return;
    switch (nMsg)
    {
    case 0x201:
        FUN_140ad2660(nX, nY);
        break;
    case 0x202:
        FUN_140ad23f0(nX, nY);
        break;
    case 0x200:
        OnMouseMove(nX, nY);
        break;
    }
}
MS2_REPLACE_METHOD(0x140AD1DA0, CMouseController, OnMouseMessage, 320, 0x6E449FA6);

// @0x140ad1ef0
void CMouseController::Update()
{
    if (m_nMode == 0)
        return;
    UpdateHover();
    FUN_140ad3040();
}
MS2_REPLACE_METHOD(0x140AD1EF0, CMouseController, Update, 47, 0x65FA4324);

// @0x140ad1f30
void CMouseController::OnActionChanged(int nOldAction, int nNewAction)
{
    if (m_nMode == 1 || m_nMode == 0)
        return;
    if (nNewAction == 0x10 || nNewAction == 0x2d)
    {
        if (m_nMode == 2)
            ResetToIdle();
    }
    else if (nOldAction == 0x1d || nOldAction == 8)
    {
        m_tmMove.Init();
        reinterpret_cast<efd::Point3&>(m_vMove) = FUN_140ad3260(m_vDown);
    }
    else if (nNewAction == 0x1d || nNewAction == 8)
    {
        m_vMove = FUN_140ad3400(m_vDown);
    }
}
MS2_REPLACE_METHOD(0x140AD1F30, CMouseController, OnActionChanged, 314, 0x60D963FA);

// @0x140ad2070
void CMouseController::FUN_140ad2070()
{
    m_vMove = DAT_143b01a60;
    m_vDown = DAT_143b01a60;
    m_vDir = DAT_143b01a60;
    m_fLastDist = 0;
    m_fAccumDist = 0;
}
MS2_REPLACE_METHOD(0x140AD2070, CMouseController, FUN_140ad2070, 112, 0x653E3984);

// @0x140ad20f0
int CMouseController::SetEnabled(int bEnable)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xaf))
        return 0;
    m_nMode = bEnable ? 1 : 0;
    float fScale = reinterpret_cast<Unk_McWorld*>(WorldService::GetInstance())->FUN_141bcfc50();
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140ad4b40() != fScale)
        FUN_140ad4ff0(TSingleton<CameraMgr>::GetInstance(), fScale);
    if (bEnable == 0)
    {
        FUN_140ad2070();
        FUN_140ad40b0();
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140AD20F0, CMouseController, SetEnabled, 174, 0xFAD91CFF);

// @0x140ad21b0
int CMouseController::HasMode()
{
    return m_nMode != 0;
}
MS2_REPLACE_METHOD(0x140AD21B0, CMouseController, HasMode, 44, 0x126CFED4);

// @0x140ad21f0
int CMouseController::HasMove()
{
    return reinterpret_cast<const efd::Point3&>(m_vMove) != reinterpret_cast<const efd::Point3&>(DAT_143b01a60);
}
MS2_REPLACE_METHOD(0x140AD21F0, CMouseController, HasMove, 41, 0xF33D26B7);

// @0x140ad2220
int CMouseController::FUN_140ad2220()
{
    return 0.0f < m_vMove.y;
}
MS2_REPLACE_METHOD(0x140AD2220, CMouseController, FUN_140ad2220, 47, 0x23BA3BF4);

// @0x140ad2260
int CMouseController::FUN_140ad2260()
{
    return m_vMove.y < 0.0f;
}
MS2_REPLACE_METHOD(0x140AD2260, CMouseController, FUN_140ad2260, 47, 0x6343EA31);

// @0x140ad22a0
Vector3 CMouseController::GetMove()
{
    return m_vMove;
}
MS2_REPLACE_METHOD(0x140AD22A0, CMouseController, GetMove, 41, 0x23DA3C24);

// @0x140ad22d0
void CMouseController::ResetToIdle()
{
    FUN_140ad2070();
    m_nMode = 1;
}
MS2_REPLACE_METHOD(0x140AD22D0, CMouseController, ResetToIdle, 36, 0x7D4F70F3);

// @0x140ad2300
void CMouseController::SpawnClickEffect(const Vector3& pt)
{
    Unk_McXform xf;
    reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
    xf.m_fScale = 1.0f;
    ((efd::Matrix3*)(struct Unk_McRot*)(&xf.m_rotate))->MakeIdentity();
    Unk_NiPoint3 niPt(pt);
    *reinterpret_cast<NiPoint3*>(xf.m_afTranslate) = *reinterpret_cast<const NiPoint3*>(&niPt);
    NoticeMessage request;   // C3: was Unk_McRequest
    ((Unk_McRequest&)(request)).m_strName = "CH/Common/Eff_mouse_click.xml";
    ((Unk_McRequest&)(request)).m_pXform = &xf;
    ((Unk_McRequest&)(request)).m_nOwnerId = 0;
    TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&((Unk_McRequest&)(request))));
}
MS2_REPLACE_METHOD(0x140AD2300, CMouseController, SpawnClickEffect, 226, 0x8DCAE37A);

// @0x140ad23f0
void CMouseController::FUN_140ad23f0(int nX, int nY)
{
    m_nMode = 2;
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (reinterpret_cast<PC*>(pPc)->GetCubeMode() == 1)
        return;
    int nAction = reinterpret_cast<PCBase*>(pPc)->GetCurStateId();
    Vector3 pt = DAT_143b01a60;
    if (FUN_140ad3550(nX, nY, &pt) == 0)
    {
        switch (nAction)
        {
        case 0x1e:
            pt = FUN_140ad3a60(nX, nY);
            break;
        default:
            pt = FUN_140ad3740(nX, nY);
            break;
        }
        if (reinterpret_cast<const efd::Point3&>(pt) == reinterpret_cast<const efd::Point3&>(DAT_143b01a60))
        {
            ResetToIdle();
            return;
        }
    }
    SetClickPoint(&pt);
    m_fLastDist = 0;
    SpawnClickEffect(pt);
    switch (nAction)
    {
    case 8:
    case 0x1d:
        m_vMove = FUN_140ad3400(pt);
        break;
    default:
        reinterpret_cast<efd::Point3&>(m_vMove) = FUN_140ad3260(pt);
        break;
    }
    Unk_McState* pState = reinterpret_cast<Unk_McState*>(reinterpret_cast<PC*>(pPc)->FUN_14166ccb0());
    if (pState != 0)
    {
        switch (nAction)
        {
        case 8:
            pState->vfunc_34();
            break;
        }
    }
}
MS2_REPLACE_METHOD(0x140AD23F0, CMouseController, FUN_140ad23f0, 609, 0x030EFF74);

// @0x140ad2660
void CMouseController::FUN_140ad2660(int nX, int nY)
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (reinterpret_cast<PC*>(pPc)->GetCubeMode() == 1)
        return;
    m_nMode = 3;
    m_tmHold.Init();
}
MS2_REPLACE_METHOD(0x140AD2660, CMouseController, FUN_140ad2660, 97, 0xBF848A36);

// @0x140ad26d0
void CMouseController::OnMouseMove(int nX, int nY)
{
    if (m_nMode != 3)
        return;
    if (m_tmHold.Check(100) == 0)
        return;
    if ((GetAsyncKeyState(VK_LBUTTON) & 0x8000) == 0)
    {
        m_nMode = 1;
        return;
    }
    float fHalfWidth = (float)DAT_143af62d4 / 2.0f;
    float fHalfHeight = (float)DAT_143af62d8 / 2.0f;
    Vector3 v;
    v.x = (float)nX - fHalfWidth;
    v.y = (float)nY - fHalfHeight;
    v.z = 0;
    v.x *= -1.0f;
    v.y *= -1.0f;
    v.Unitize();
    m_vMove = v;
    m_vDown = DAT_143b01a60;
    m_vDir = DAT_143b01a60;
    m_fLastDist = 0;
}
MS2_REPLACE_METHOD(0x140AD26D0, CMouseController, OnMouseMove, 346, 0x463D5B7F);

// @0x140ad2830
void CMouseController::FUN_140ad2830()
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (reinterpret_cast<Unk_McWorld*>(WorldService::GetInstance())->FUN_141bdb5e0() != 0)
        return;
    if (FUN_140ad3d60() != 0)
        return;
    switch (reinterpret_cast<PCBase*>(pPc)->GetCurStateId())
    {
    case 2:
    case 0x1b:
    case 0x1c:
    case 0x21:
        break;
    default:
        return;
    }
    if (m_tmMove.Check(100) == 0)
        return;
    Unk_RayCastInfo info;
    info.m_origin = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(pPc->vfunc_18())) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(Vector3(0.0f, 0.0f, 75.0f)))));
    info.m_dir = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(((GameObject*)pPc)->GetForwardDirection()));
    info.m_maxDist = 50.0f;
    info.m_groups = 0x201;
    if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&info, 0))
    {
        efd::SmartPointer<CubeMapInformationService> spPhys(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        void* pHit = reinterpret_cast<CubeMapInformationService*>(spPhys.operator->())->GetCubeByEntity(static_cast<egf::Entity*>(info.m_hitEntity));
        if (pHit != 0)
        {
            Unk_McState* pState = reinterpret_cast<Unk_McState*>(reinterpret_cast<PC*>(pPc)->FUN_14166ccb0());
            if (pState == 0)
                return;
            switch (reinterpret_cast<PCBase*>(pPc)->GetCurStateId())
            {
            case 2:
            case 0x1b:
                pState->vfunc_34();
                break;
            case 0x21:
                {
                    Unk_McPc* pRidden = reinterpret_cast<Unk_McPc*>(reinterpret_cast<PC*>(pPc)->GetRidee());
                    if (pRidden != 0)
                        reinterpret_cast<Unk_McState*>(reinterpret_cast<PC*>(pRidden)->FUN_14166ccb0())->vfunc_34();
                }
                break;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140AD2830, CMouseController, FUN_140ad2830, 636, 0x99999D1E);

// @0x140ad2ac0
int CMouseController::GetCursorKind(int nX, int nY, CStringW* pStrHint)
{
#ifndef MS2_GMS2
    if (m_nMode == 0)
        return 0;
    Vector3 vOrigin;
    Vector3 vDir;
    if (!TSingleton<CameraMgr>::GetInstance()->ScreenToRay((class NiPoint2 const&)(const efd::Point2&)efd::Point2((float)nX, (float)nY), *(class NiPoint3*)(&vOrigin), *(class NiPoint3*)(&vDir)))
        return 0;
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    Vector3 vPos = pPc->vfunc_18();
#else   // MS2_GMS2
    const bool bIdle = m_nMode == 0;
    if (bIdle)
        return 0;
    Vector3 vOrigin;
    Vector3 vDir;
    const bool bNoRay = !TSingleton<CameraMgr>::GetInstance()->ScreenToRay((class NiPoint2 const&)(const efd::Point2&)efd::Point2((float)nX, (float)nY), *(class NiPoint3*)(&vOrigin), *(class NiPoint3*)(&vDir));
    if (bNoRay)
        return 0;
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    const bool bNoPlayer = pPc == 0;
    if (bNoPlayer)
        return 0;
    const Vector3& vPos = pPc->vfunc_18();
#endif  // !MS2_GMS2
    Unk_MouseRay ray;
    *reinterpret_cast<efd::Point3*>(&ray.vOrigin) = *reinterpret_cast<const efd::Point3*>(&vOrigin);
    *reinterpret_cast<efd::Point3*>(&ray.vEnd) = *reinterpret_cast<const efd::Point3*>(&vDir);
    for (unsigned long long i = 0; i < m_arrInteract.GetCount(); i++)
    {
        MS2Ptr<CMouseInteract> sp = m_arrInteract[(size_t)i];
#ifndef MS2_GMS2
        if (sp->vfunc_1(&ray) != 0)
#else   // MS2_GMS2
        const bool bHit = sp->vfunc_1(&ray) != 0;
        if (bHit)
#endif  // !MS2_GMS2
        {
            float fDist = GetDistance(vPos, reinterpret_cast<const Vector3&>(ray.vPick));
            if (fDist > (float)*reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_McConstTable*)GetClientConstants())->m_pickRange)->Get())
                continue;
            *pStrHint = ray.strCursor;
            return sp->vfunc_6();
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140AD2AC0, CMouseController, GetCursorKind, 690, 0x84CA9624);

// @0x140ad2d80
void CMouseController::UpdateHover()
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe2))
        return;
    if (m_tmPick.Check(100) != 0)
    {
        float fX, fY;
        if (reinterpret_cast<Unk_McApp*>(((class Unk_McApp*)FUN_140aadf80()))->GetCursorClientPos(&fX, &fY) != 0 && IsCursorInWindow((int)fX, (int)fY) != 0)
        {
            CStringW strHint;
            int nKind = 0;
            if (GetGFxManager()->FUN_1422aeed0(2) == 0)
            {
                if (((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()) != 0)
                    nKind = GetCursorKind((int)fX, (int)fY, &strHint);
            } /*GMS2 {*/
            MS2Ptr<ASMouseCursor> spCursor = GetGFxManager()->GetMouseCursor(6);
            if (spCursor.operator ASMouseCursor*() != 0)
            {
                int nCurrent = spCursor.operator->()->GetCursorType();
                if (nCurrent == 0 || nCurrent == 0xb)
                {
                    int nWanted = 0;
                    if (nKind != 0)
                        nWanted = 0xb;
                    if (nCurrent != nWanted)
                        spCursor.operator->()->ChangeType((Unk_MouseCursorType)nWanted);
                    if (strHint.GetLength() != 0)
                        spCursor.operator->()->SetText(strHint);
                }
            } /*GMS2 }*/
        }
    }
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc != 0)
    {
        if (m_spCurrent.get() != 0 ? true : false)
        {
            if (m_spCurrent->vfunc_3() != 0)
            {
                pPc->vfunc_59(1, 0, 0, 0);
                m_spCurrent->vfunc_4();
                ResetToIdle();
                FUN_140ad40b0();
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140AD2D80, CMouseController, UpdateHover, 686, 0xB16D7996);

// @0x140ad3040
void CMouseController::FUN_140ad3040()
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (m_nMode != 1)
    {
        if (reinterpret_cast<PC*>(pPc)->GetCubeMode() == 1 && m_nMode == 2)
        {
            ResetToIdle();
            return;
        }
        if (reinterpret_cast<const efd::Point3&>(m_vDown) != reinterpret_cast<const efd::Point3&>(DAT_143b01a60))
        {
            Vector3 vPos = GetPlayerPosition();
            Vector3 vTarget = (reinterpret_cast<Unk_McBuffSrc*>(reinterpret_cast<PC*>(pPc)->FUN_1416749a0())->FUN_140970a40() != 0) ? m_vDir : m_vDown;
            float fDist = (vPos - vTarget).Length();
            if (fDist > m_fLastDist && m_fLastDist != 0.0f)
            {
                if (fDist < 75.0f)
                {
                    ResetToIdle();
                    return;
                }
                if (reinterpret_cast<PCBase*>(pPc)->GetCurStateId() != 6)
                    m_fAccumDist = m_fAccumDist + (fDist - m_fLastDist);
                if (15.0f < m_fAccumDist)
                {
                    ResetToIdle();
                    return;
                }
            }
            else
            {
                m_fAccumDist = 0;
            }
            m_fLastDist = fDist;
        }
        FUN_140ad2830();
    }
}
MS2_REPLACE_METHOD(0x140AD3040, CMouseController, FUN_140ad3040, 524, 0xF761C44F);

// @0x140ad3260
efd::Point3 CMouseController::FUN_140ad3260(Vector3 pt)
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return efd::Point3::ZERO;   // DAT_143b01a60
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spMap = WorldService::GetInstance()->GetFieldData();
    if (spMap.IsNull())
        return efd::Point3::ZERO;   // DAT_143b01a60
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spMap = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), 0);
    if (spMap.get() == 0)
        return efd::Point3::ZERO;
#endif  // !MS2_GMS2
    Vector3 v = (pt - GetPlayerPosition());
    v.x = v.x * -1.0f;
    v.Unitize();
    Unk_NiMatrix3 rot;
#ifndef MS2_GMS2
    reinterpret_cast<efd::Matrix3&>(rot).MakeZRotation(((reinterpret_cast<Unk_McMapData*>(spMap.operator->())->m_fRotation * 3.1415927f) / 180.0f) * -1.0f);
#else   // MS2_GMS2
    reinterpret_cast<efd::Matrix3&>(rot).MakeZRotation(((spMap->m_fCameraHAngle * 3.1415927f) / 180.0f) * -1.0f);
#endif  // !MS2_GMS2
    return reinterpret_cast<const efd::Point3&>(v) * reinterpret_cast<const efd::Matrix3&>(rot);
}
MS2_REPLACE_METHOD(0x140AD3260, CMouseController, FUN_140ad3260, 401, 0x0F977D87);

// @0x140ad3400
Vector3 CMouseController::FUN_140ad3400(Vector3 pt)
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    efd::Point3 vFacing = ((GameObject*)pPc)->GetForwardDirection();
    Vector3 vPos = GetPlayerPosition();
    Vector3 v = DAT_143b01a60;
    if (IsNearlyEqual(vFacing.x, 1.0f))
    {
        v = DAT_143b01a60;
        v.x = pt.y - vPos.y;
        v.y = pt.z - vPos.z;
        v.Unitize();
    }
    else
    {
        v.x = pt.x - vPos.x;
        v.y = pt.z - vPos.z;
        v.x *= -1.0f;
        v.Unitize();
    }
    return v;
}
MS2_REPLACE_METHOD(0x140AD3400, CMouseController, FUN_140ad3400, 319, 0xC44D571F);

// @0x140ad3550
int CMouseController::FUN_140ad3550(int nX, int nY, Vector3* pOut)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe2))
        return 0;
    FUN_140ad40b0();
    Vector3 vOrigin;
    Vector3 vDir;
    if (!TSingleton<CameraMgr>::GetInstance()->ScreenToRay((class NiPoint2 const&)(const efd::Point2&)efd::Point2((float)nX, (float)nY), *(class NiPoint3*)(&vOrigin), *(class NiPoint3*)(&vDir)))
        return 0;
    Unk_MouseRay ray;
    *reinterpret_cast<efd::Point3*>(&ray.vOrigin) = *reinterpret_cast<const efd::Point3*>(&vOrigin);
    *reinterpret_cast<efd::Point3*>(&ray.vEnd) = *reinterpret_cast<const efd::Point3*>(&vDir);
    for (unsigned long long i = 0; i < m_arrInteract.GetCount(); i++)
    {
        MS2Ptr<CMouseInteract> sp = m_arrInteract[(size_t)i];
        if (sp->vfunc_2(&ray) != 0)
        {
            m_spCurrent = sp;
            *reinterpret_cast<efd::Point3*>(pOut) = *reinterpret_cast<const efd::Point3*>(&ray.vPick);
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140AD3550, CMouseController, FUN_140ad3550, 488, 0x5FC70789);

// @0x140ad3740
Vector3 CMouseController::FUN_140ad3740(int nX, int nY)
{
    efd::SmartPointer<ecr::PickService::PickRecord> spPick = TSingleton<CameraMgr>::GetInstance()->FUN_140af0850((float)nX, (float)nY, true, true, false, 0);
    if ((ecr::PickService::PickRecord*)spPick == 0)
        return DAT_143b01a60;
    if (spPick->GetPickResult() == 0)
        return DAT_143b01a60;
    int bSpecialMap = IsSpecialPickMap(reinterpret_cast<Unk_McWorld*>(WorldService::GetInstance())->GetFieldId());
    NiPoint3 vUnused(reinterpret_cast<const efd::Point3&>(DAT_143b01a60));                 // built and never read in the exe
    for (unsigned i = 0; i < spPick->GetPickResult()->GetSize(); i++)
    {
        NiPick::Record* pHit = spPick->GetPickResult()->GetAt(i);
        egf::Entity* pEntity = GetSceneGraphService()->GetEntityFromSceneGraphNode(pHit->GetAVObject());
        if (pEntity == 0)
            continue;
        int bClickable = 0;
        if (pEntity->GetModel()->ContainsModel(0xd8dea70d))
        {
            bClickable = 1;
        }
        else if (pEntity->GetModel()->ContainsModel(0x74b363a7))
        {
            bClickable = 1;
        }
        else if (bSpecialMap != 0)
        {
            if (pEntity->GetModel()->ContainsModel(0xb30dd8f0))
            {
                if (pEntity->GetModel()->ContainsModel(0xee17343a))
                    continue;
                bClickable = 1;
            }
        }
        if (bClickable != 0 && IsEntityClickable(pEntity))
            return *reinterpret_cast<Unk_McPickHit*>(spPick->GetPickResult()->GetAt(i))->GetPoint();
    }
    return DAT_143b01a60;
}
MS2_REPLACE_METHOD(0x140AD3740, CMouseController, FUN_140ad3740, 794, 0xD0619D77);

// @0x140ad3a60
Vector3 CMouseController::FUN_140ad3a60(int nX, int nY)
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return DAT_143b01a60;
    NiPoint3 vOrigin;   // NiPoint3 locals: the exe calls NiPoint3() 0x1405522f0, not efd::Point3()
    NiPoint3 vDir;
    if (TSingleton<CameraMgr>::GetInstance()->ScreenToRay((class NiPoint2 const&)(const efd::Point2&)efd::Point2((float)nX, (float)nY), *(class NiPoint3*)(&vOrigin), *(class NiPoint3*)(&vDir)))
    {
        efd::Point3 vA;   // efd::Point3 locals: the default ctor 0x1402bd040, not Vector3's 0x1405522f0
        efd::Point3 vB;
        pPc->vfunc_67(reinterpret_cast<Vector3*>(&vA), reinterpret_cast<Vector3*>(&vB));
        efd::Point3 vNormal = reinterpret_cast<const efd::Point3&>(vA).Cross(reinterpret_cast<const efd::Point3&>(vB));
        Vector3 vPos = pPc->vfunc_18();
        float fDen = vNormal.Dot(reinterpret_cast<const efd::Point3&>(vDir));
        if (fDen != 0.0f)
        {
            float t = vNormal.Dot(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((vPos - reinterpret_cast<const Vector3&>(vOrigin))))) / fDen;
            efd::Point3 vHit = reinterpret_cast<const efd::Point3&>(vOrigin) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((t * reinterpret_cast<const Vector3&>(vDir))));
            return reinterpret_cast<Vector3&>(vHit);
        }
    }
    return DAT_143b01a60;
}
MS2_REPLACE_METHOD(0x140AD3A60, CMouseController, FUN_140ad3a60, 514, 0x7514812C);

// @0x140ad3c70
Vector3 CMouseController::GetPlayerPosition()
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return DAT_143b01a60;
    Unk_McAttachPtr spAttach(reinterpret_cast<Unk_McAttach*>(reinterpret_cast<PC*>(pPc)->GetGuide(1)));
    if (spAttach.FUN_140ad4750() != 0)
        return spAttach.FUN_140ad4770()->vfunc_18();
    return pPc->vfunc_18();
}
MS2_REPLACE_METHOD(0x140AD3C70, CMouseController, GetPlayerPosition, 231, 0x6697DFE8);

// @0x140ad3d60
int CMouseController::FUN_140ad3d60()
{
    Unk_McPc* pPc = ((Unk_McPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    for (unsigned long long i = 0; i < 3; i++)
    {
        if (reinterpret_cast<PC*>(pPc)->HasGuide(i) != 0)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140AD3D60, CMouseController, FUN_140ad3d60, 105, 0x8AC838E7);

// @0x140ad3dd0
int CMouseController::IsCursorInWindow(int nX, int nY)
{
    if (nX < 0)
        return 0;
    if (nY < 0)
        return 0;
    RECT rc = reinterpret_cast<Unk_McApp*>(((class Unk_McApp*)FUN_140aadf80()))->GetWindowRect();
    int nWidth = rc.right - rc.left;
    if (nX > nWidth)
        return 0;
    int nHeight = rc.bottom - rc.top;
    if (nY > nHeight)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140AD3DD0, CMouseController, IsCursorInWindow, 156, 0x1F80C246);

// @0x140ad3e80
bool CMouseController::IsEntityClickable(egf::Entity* pEntity)
{
    bool bFlagA = false;
    bool bResult = false;
    pEntity->GetPropertyValue(0x23f9860e, bFlagA);
    if (bFlagA)
    {
        efd::SmartPointer<HardwareInstancingService> spSvc(((class HardwareInstancingService*)egf::g_bapiContext.GetSystemServiceAs<Unk_HwService>()));
        Unk_McInstancing* pInst = reinterpret_cast<Unk_McInstancing*>(spSvc->FindInstancingByEntity(pEntity));
        if (pInst != 0 && pInst->IsHidden() == 0)
        {
            bResult = !reinterpret_cast<EntityInstancing*>(pInst)->IsHidden(pEntity->GetEntityID());
        }
#ifndef MS2_GMS2
        else
        {
            bResult = GetTriggerService()->FUN_1418638d0(pEntity);
        }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    }
    else
    {
        pEntity->GetPropertyValue(0xa0b6b179, bResult);
    }
    return bResult;
}
MS2_REPLACE_METHOD(0x140AD3E80, CMouseController, IsEntityClickable, 288, 0x978EA17D);

// @0x140ad3fb0
bool CMouseController::FUN_140ad3fb0(const egf::EntityID& id)
{
    egf::Entity* pEntity = ((class EntityWorldManager*)(class Unk_McEntityMgr*)(reinterpret_cast<Unk_McEntityMgr*>(TSingleton<EntityWorldManager>::GetInstance())))->FindEntity(id);
    if (pEntity == 0)
        return false;
    return IsEntityClickable(pEntity);
}
MS2_REPLACE_METHOD(0x140AD3FB0, CMouseController, FUN_140ad3fb0, 69, 0xA918C04A);

// @0x140ad4000
void CMouseController::SetClickPoint(const Vector3* pPoint)
{
    m_vDown = *pPoint;
    Vector3 vPos = GetPlayerPosition();
    Vector3 vDelta;
    vDelta.x = vPos.x - m_vDown.x;
    vDelta.y = vPos.y - m_vDown.y;
    vDelta.z = 0;
    m_vDir = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(vPos) + reinterpret_cast<const efd::Point3&>(vDelta)));
}
MS2_REPLACE_METHOD(0x140AD4000, CMouseController, SetClickPoint, 156, 0xDC0D59A1);

// @0x140ad40b0
void CMouseController::FUN_140ad40b0()
{
    m_spCurrent = 0;
    for (unsigned long long i = 0; i < m_arrInteract.GetCount(); i++)
        m_arrInteract[(size_t)i]->vfunc_5();
}
MS2_REPLACE_METHOD(0x140AD40B0, CMouseController, FUN_140ad40b0, 134, 0xECB67440);

// @0x140ad4140
int CMouseController::IsSpecialPickMap(int nMapId)
{
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spMap = CFieldDataCli::Find(nMapId);
    if (spMap.IsNull())
        return 0;
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spMap = CFieldData::FindField(nMapId, 0);
    if (spMap.get() == 0)
        return 0;
    if (spMap->IsSurvivalField())
        return 1;
#endif  // !MS2_GMS2
    switch (nMapId)
    {
    case 0x1e8625:
    case 0x3199c37:
    case 0x3199c4a:
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140AD4140, CMouseController, IsSpecialPickMap, 169, 0x2DEBDE78);

// @0x140ad4340
// @0x140ad4370
// @0x140ad43b0
// @0x140ad43e0
// @0x140ad4410
// (the CMouseInteract subclasses' implicit ctors are emitted by the `new` expressions above)

// @0x140ad4440
Unk_RayCastInfo::Unk_RayCastInfo()
{
    m_maxDist = 0;
    m_groups = -1;
    m_20 = 0;
    m_28 = 0;
    m_hitEntity = 0;
    m_hitActor = 0;
    m_hitShape = 0;
    m_hitDist = 0;
}

// @0x140ad4b40
float CameraMgr::FUN_140ad4b40()   // C3: was Unk_CameraManager::FUN_140ad4b40
{
    if (reinterpret_cast<Unk_McCameraView*>(this)->m_mode.get() != 0)
        return reinterpret_cast<Unk_McCameraView*>(this)->m_mode.operator->()->FUN_140ad4b30();
    return 0.0f;
}
MS2_REPLACE_METHOD(0x140AD4B40, CameraMgr, FUN_140ad4b40, 70, 0x8A6FD2BB);

// @0x140ad4b90
Unk_McEntityRules* GetTriggerService()
{
    return static_cast<Unk_McEntityRules*>(TSingleton<CTriggerService>::s_instance);
}

// @0x140ad4ba0
ecr::SceneGraphService* GetSceneGraphService()
{
    return TSingleton<MS2SceneGraphService>::s_instance;   // C3: was extern ecr::SceneGraphService* DAT_143ab9508
}

// @0x140ad4be0
int CMouseInteractNpc::vfunc_6()
{
    return 1;
}
MS2_REPLACE_METHOD(0x140AD4BE0, CMouseInteractNpc, vfunc_6, 11, 0x30025ED0);

// @0x140ad4bf0
int CMouseInteractObject::vfunc_6()
{
    return 3;
}
MS2_REPLACE_METHOD(0x140AD4BF0, CMouseInteractObject, vfunc_6, 11, 0xA6B3D596);

// @0x140ad4c00
int CMouseInteractPortal::vfunc_6()
{
    return 2;
}
MS2_REPLACE_METHOD(0x140AD4C00, CMouseInteractPortal, vfunc_6, 11, 0x620C90F9);

// @0x140ad4c10
int CMouseInteractTalkCancel::vfunc_6()
{
    return 6;
}
MS2_REPLACE_METHOD(0x140AD4C10, CMouseInteractTalkCancel, vfunc_6, 11, 0xFCA8E685);

// @0x140ad4c20
int CMouseInteractWeaponObject::vfunc_6()
{
    return 7;
}
MS2_REPLACE_METHOD(0x140AD4C20, CMouseInteractWeaponObject, vfunc_6, 11, 0x41502B22);

// @0x140ad4c30
RECT Unk_McApp::GetWindowRect()
{
    return g_rcWindow;
}

// @0x140ad4ff0
void FUN_140ad4ff0(CameraMgr* pCam, float fValue)
{
    if (reinterpret_cast<Unk_McCameraView*>(pCam)->m_mode.get() != 0)
    {
        CCameraMode* pMode = reinterpret_cast<Unk_McCameraView*>(pCam)->m_mode.operator->();
        pMode->vfunc_11(fValue);
    }
}
MS2_REPLACE(0x140AD4FF0, FUN_140ad4ff0, 90, 0xA264B5C2);
