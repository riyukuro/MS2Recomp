// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemCustomizeController, the abstract base of the item
// customize controllers (1st TU of the fused guess unit ?\itemcustomizecontroller.cpp).
// MS2-UNIT: ?\itemcustomizecontroller.cpp#1
// MS2-RANGE: 0x141410cd0-0x1414131e0 .text$mn
// MS2-RANGE: 0x1400f5c70-0x1400f5e00 .text$di
// MS2-RANGE: 0x142cb1bd0-0x142cb1c80 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?FUN_141412c90@Unk_PickMeshPtr@@QEBAPEAVNiAVObject@@XZ 0x141412c90 ; unique
// MS2-PIN: ?GetCount@?$CAtlArray@PEAVNiAVObject@@V?$CElementTraits@PEAVNiAVObject@@@ATL@@@ATL@@QEBA_KXZ 0x141412e30 ; unique
// MS2-PIN: ?vfunc_28@CItemCustomizeController@@UEAAXXZ 0x141413080 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlArray@PEAVNiAVObject@@V?$CElementTraits@PEAVNiAVObject@@@ATL@@@ATL@@QEBA_NXZ 0x141413090 ; unique
// MS2-PIN: ?vfunc_33@CItemCustomizeController@@UEAAXXZ 0x1414130c0 ; unique
// MS2-PIN: ?vfunc_36@CItemCustomizeController@@UEAAXXZ 0x1414130d0 ; unique
// MS2-PIN: ?vfunc_35@CItemCustomizeController@@UEAAXXZ 0x1414130e0 ; unique
// MS2-PIN: ?vfunc_32@CItemCustomizeController@@UEAAXAEBVNiPoint3@@0AEBVNiPoint2@@M@Z 0x1414130f0 ; unique
// MS2-PIN: ?vfunc_31@CItemCustomizeController@@UEAAXXZ 0x141413110 ; unique
// MS2-PIN: ?vfunc_30@CItemCustomizeController@@UEAAXAEBVNiPoint3@@@Z 0x141413120 ; unique
// MS2-PIN: ?vfunc_34@CItemCustomizeController@@UEAAXAEBVNiPoint3@@@Z 0x141413130 ; unique
// MS2-PIN: ?vfunc_6@CItemCustomizeController@@UEAAXXZ 0x141413140 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@PEAVNiAVObject@@@ATL@@SAXPEAPEAVNiAVObject@@0_K@Z 0x141413150 ; unique
// MS2-PIN: ?vfunc_29@CItemCustomizeController@@UEAAHXZ 0x1414131b0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??HPoint2@efd@@QEBA?AV01@AEBV01@@Z 0x141412ca0
// MS2-PIN: ?Add@?$CAtlArray@PEAVNiAVObject@@V?$CElementTraits@PEAVNiAVObject@@@ATL@@@ATL@@QEAA_KAEBQEAVNiAVObject@@@Z 0x141412d00
// MS2-PIN: ?GrowBuffer@?$CAtlArray@PEAVNiAVObject@@V?$CElementTraits@PEAVNiAVObject@@@ATL@@@ATL@@AEAA_N_K@Z 0x141412ee0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemcustomizecontroller.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "itemcustomizecontroller_1.h"
#include "itempickinghelper.h"
#include "equipmodel.h"   // C3: the picking target is a CEquipModel (was Unk_PickTarget)

struct Unk_PickTargetView : public CEquipModel {};   // layout-identical view of the picker target element
#include <efd/MemHint.h>
#include <efd/MemObject.h>
#include <efd/ServiceManager.h>
#include <ecrInput/InputService.h>
#include <NiInputSystem.h>
#include <NiInputMouse.h>
#include <NiRenderer.h>
#include <NiRenderTargetGroup.h>
#include <NiCamera.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/windowservice.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/worldservice.h"

// ---- out-of-unit callees ----

float GetPartScale(CEquipModel* pPart, int nIndex);        // customize value nIndex of the part (C3: itemugcmesh's free function)
class CEquipModel;
void FUN_141202480(CEquipModel* self, NiPoint3* pPos, float* pEuler, void* pLocal, void* pTrans, void* pRot);   // C3: equipmodel's free function (the target's anchor and frame)
#ifndef MS2_GMS2
void SetPartScale(MS2Ptr<CEquipModel> spPart, int nIndex, float fValue);   // stores value nIndex (itemugcmesh.cpp)
#else   // MS2_GMS2
void SetPartScale(CEquipModel* pPart, int nIndex, float fValue);   // stores value nIndex (itemugcmesh.cpp)
#endif  // !MS2_GMS2

class CEquipItem : public CPtred
{
public:
    int FUN_1411dc0d0();                                        // number of customizable parts
    int FUN_1411dc820();                                        // customize value of the item
    struct Unk_EquipItemData* GetItemData();                               // the item
    void FUN_1411dca30(int /*GMS2 CString*/ nSlot, CAtlArray<CString>& aParts);  // attach part names of an equip slot
    MS2Ptr<CEquipModel> FindModelByName(const CString& strName);   // 0x1411dc950 the model of one part (C3: was FUN_1411dc950)
};

struct Unk_ICCPlayer : public PC
{
};
struct Unk_ICCWorld
{
    Unk_ICCPlayer* GetLocalPlayer();                             // the local player
};
struct Unk_ICCEntityLoader
{
};
class NiActorManager;
namespace egf { class EntityID; }
#ifndef MS2_GMS2
namespace egmAnimation { class AnimationService { public: NiActorManager* GetActorManager(const egf::EntityID& kId); }; }   // C3: view of the real class (AnimationService.h clashes with this unit's Ni stand-ins)
#else   // MS2_GMS2
#include <egmAnimation/AnimationService.h>
#endif  // !MS2_GMS2
egmAnimation::AnimationService* FUN_141b6f910();

int FUN_14151f6e0();                                            // customizing is allowed now (my PC state)
NiAVObject* FUN_141167cf0(const CString& strName);              // scene node by name (picking mesh)
void FUN_141414180(NiPointer<CItemCustomizeController> spController);   // unregisters a closed controller (TU 2)

struct Unk_ICCCursor : public CWindowService { };      // cursor position in pixels
void* FUN_140aadf80();   // C3: was FUN_140aadf80
class Ni3DRenderView* FindRenderView();   // C3: was FindRenderView
#ifndef MS2_GMS2
class Ni3DRenderView   // C3: member view for the former free stand-ins
{
public:
    class NiCamera* GetCamera() const;
};
#else   // MS2_GMS2
#include <Ni3DRenderView.h>
#endif  // !MS2_GMS2

// Picking mesh hits of the customize UV picker (?\meshuvpicker.cpp); only the call used here.
class NiRenderObject;
class CMeshUVPicker
{
public:
    bool PickUVAndPosition(NiRenderObject* pMesh, NiCamera* pCamera, float fX, float fY, struct Unk_FcPoint3* pPos0, struct Unk_FcPoint3* pPos1,
                       NiPoint2* pUV, float* pIndex, CAtlArray<NiRenderObject*>* pExtras);   // 0x14147ea50 (meshuvpicker.h)
};


struct Unk_ICCConfigFloat
{
    char m_pad[0x58];
};
struct Unk_ICCConfig
{
    char m_pad_0000[0x2ce0 /*GMS2 0x3238*/];
    Unk_ICCConfigFloat m_2ce0;                                  // highlight scale of the hair mesh "HR1:1"
    Unk_ICCConfigFloat m_2d38;                                  // highlight scale of the other meshes
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The app framework (TSingleton<CMainSystem>); its service manager handle sits at +8.
struct Unk_ICCApp { char m_pad[8]; char m_manager[1]; };
class CMainSystem;
namespace efd { class ServiceManager; }
class Unk_GameContext { public: efd::ServiceManager* GetServiceManager(); };   // C3: unit-local view (def in camera); the service manager

// ---- static initializers (.text$di) ----
#ifndef MS2_HOOK_DLL
// @0x1400f5c70
NiImplementRootRTTI(CItemCustomizeController);
#endif
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read
#include <efd/EEMath.h>   // C3: efd::Clamp was FUN_140a17940

#ifdef MS2_GMS2
int GetSlotType(CString strName);                   // the number of a slot name
CString GetSlotName(int nType);                     // its name
#endif  // MS2_GMS2

// @0x141410cd0
CItemCustomizeController::CItemCustomizeController()
    : m_nSlot(0 /*GMS2 ""*/)
    , m_spEquipItem(0)
    , m_bUseButton1(0)
    , m_bUseButton2(0)
    , m_bEnabled(0)
    , m_nCurIndex(0)
    , m_spPicker(0)
    , m_kCursorStart(0, 0)
    , m_kScreenStart(0, 0)
    , m_n98(0)
    , m_pListener(0)
    , m_bDragging2(0)
    , m_bDragging1(0)
    , m_bDragging(0)
    , m_nPartCount(0)
{
    for (int i = 0; i < 2; i++)
        m_afValue[i] = 0.0f;
}

// @0x141410e60
CItemCustomizeController::~CItemCustomizeController()
{
    vfunc_39(0);
    for (int i = 0; i < 2; i++)
        m_afValue[i] = 0;
    m_nSlot = 0 /*GMS2 ""*/;
    m_spEquipItem = 0;
    m_spPicker = 0;
    m_bEnabled = 0;
    m_bUseButton2 = 0;
    m_bUseButton1 = 0;
    m_bDragging = 0;
    m_kScreenStart = efd::Point2(0, 0);
    m_kCursorStart = efd::Point2(0, 0);
    m_aPartNames.RemoveAll();
    m_aMeshNames.RemoveAll();
}

// @0x141410ff0
int CItemCustomizeController::Initialize(int /*GMS2 const CStringA&*/ nSlot)
{
    m_nSlot = nSlot;
    m_spPicker = new (efd::MemHint(efd::MemHint::NONE)) CItemPickingHelper;
    if (m_spPicker->CreatePicker() == 0)
        return 0;
    if (RefreshEquipItem() == 0)
        return 0;
    if (vfunc_29() == 0)
        return 0;
    vfunc_28();
    vfunc_37();
    vfunc_3();
    return 1;
}

// @0x141411110
void CItemCustomizeController::Close()
{
    FUN_141414180(this);
    m_nPartCount = 0;
    ApplyValues();
    vfunc_5();
    vfunc_39(0);
}

// @0x141411190
void CItemCustomizeController::Cancel()
{
    vfunc_6();
    vfunc_39(0);
}

// @0x1414111d0
int CItemCustomizeController::vfunc_3()
{
    return 1;
}

// @0x1414111f0
void CItemCustomizeController::vfunc_4()
{
    if (m_nPartCount == 0 && static_cast<bool>(m_spEquipItem.get()))
        m_nPartCount = m_spEquipItem->FUN_1411dc0d0();
}

// @0x141411270
int CItemCustomizeController::RefreshEquipItem()
{
    Unk_ICCPlayer* pPlayer = ((Unk_ICCPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != 0)
    {
        m_spEquipItem = pPlayer->FUN_141655e10(m_nSlot /*GMS2 ::GetSlotType(m_nSlot)*/);
        if (m_spEquipItem.get())
            m_nPartCount = m_spEquipItem->FUN_1411dc0d0();
        return 1;
    }
    return 0;
}

// @0x141411340
void CItemCustomizeController::vfunc_7(float fValue)
{
    if (m_bEnabled && fValue >= 0.0f)
    {
        float fMin, fMax;
        vfunc_25(&fMin, &fMax);
        efd::Clamp(fValue, fMin, fMax);      // result unused in the original
        vfunc_14(fValue);
    }
}

// @0x1414113c0
void CItemCustomizeController::vfunc_8(int nIndex, float fValue)
{
    if (m_bEnabled && fValue >= 0.0f)
    {
        float fMin, fMax;
        vfunc_26(nIndex, &fMin, &fMax);
        efd::Clamp(fValue, fMin, fMax);      // result unused in the original
        vfunc_15(nIndex, fValue);
    }
}

// @0x141411450
void CItemCustomizeController::vfunc_11()
{
    if (m_bEnabled)
        vfunc_14(vfunc_21() + GetWheelDelta());
}

// @0x1414114c0
int CItemCustomizeController::vfunc_12()
{
    MS2Ptr<CEquipItem> spOld(m_spEquipItem);
    RefreshEquipItem();
    if (m_spEquipItem->FUN_1411dc0d0())
    {
        vfunc_13(spOld);
        return 1;
    }
    return 0;
}

// @0x141411580
void CItemCustomizeController::vfunc_13(MS2Ptr<CEquipItem> spOld)
{
    if (vfunc_29())
    {
        vfunc_37();
        vfunc_3();
    }
}

#ifndef MS2_HOOK_DLL
// @0x1414115f0
const Unk_CustomizeRange* CItemCustomizeController::vfunc_23()
{
#ifndef MS2_GMS2
    static ModelFloatList s_kRange;
#else   // MS2_GMS2
    static float s_kRange[10] = {1.0f};   // plain data in the image: the largest value 1, all others 0
#endif  // !MS2_GMS2
    return reinterpret_cast<const Unk_CustomizeRange*>(&s_kRange);
}
#endif

// @0x141411680
const Unk_CustomizeRange* CItemCustomizeController::vfunc_24(int nIndex)
{
    return vfunc_23();
}

// Mouse wheel step: one notch (120) moves vfunc_40() of the value range.
// @0x1414116b0
float CItemCustomizeController::GetWheelDelta()
{
    if (m_bEnabled)
    {
        int nWheel = vfunc_41();
        if (nWheel)
        {
            float fMin, fMax;
            vfunc_25(&fMin, &fMax);
            float fRange = fMax - fMin;
            float fDelta = fRange > 0.0f ? (float)nWheel * vfunc_40() / 120.0f * fRange : 0.0f;
            return fDelta;
        }
    }
    return 0.0f;
}

// @0x1414117a0
void CItemCustomizeController::ApplyValues()
{
    Unk_ICCPlayer* pPlayer = ((Unk_ICCPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_spEquipItem.IsNull())
        return;
    CAtlArray<CString> aParts;
    m_spEquipItem->FUN_1411dca30(m_nSlot, aParts);
    if (m_bEnabled && aParts.GetCount() > 0)
    {
        MS2Ptr<CEquipModel> spPart = m_spEquipItem->FindModelByName(aParts[0]);
        for (int i = 0; i < 2; i++)
            SetPartScale(spPart /*GMS2 spPart.get()*/, i, m_afValue[i]);   // MS2Ptr<CEquipModel> copy 0x1411de2a0 into the by-value arg
    }
}

// @0x141411920
void CItemCustomizeController::ReadValues()
{
    Unk_ICCPlayer* pPlayer = ((Unk_ICCPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    {
        CAtlArray<CString> aParts;
        m_spEquipItem->FUN_1411dca30(m_nSlot, aParts);
        if (aParts.GetCount() > 0)
        {
            MS2Ptr<CEquipModel> spPart = m_spEquipItem->FindModelByName(aParts.GetAt(0));
            for (int i = 0; i < 2; i++)
            {
                float fValue = GetPartScale(spPart.get(), i);
                float fMin, fMax;
                vfunc_26(i, &fMin, &fMax);
                m_afValue[i] = efd::Clamp(fValue, fMin, fMax);
            }
        }
    }
}

// @0x141411a90
int CItemCustomizeController::IsPickable(efd::Point3* pHit)
{
    return (m_nPartCount && (m_spPicker->GetMode() == 1 || m_spPicker->Pick(pHit, m_aPartNames))) ? 1 : 0;
}

// @0x141411b20
int CItemCustomizeController::vfunc_38(int bActive, const efd::Point3& kPos)
{
    if (FUN_14151f6e0() == 0)
    {
        if (m_spPicker->GetMode() == 1)
            EndDrag();
        return 0;
    }
    int bOn = bActive;
    SetDragging(bOn);
    vfunc_39(bOn);
    if (bActive)
    {
        int nWheel = vfunc_41();
        if (nWheel && m_pListener)
            m_pListener->vfunc_0(this, nWheel);
        vfunc_11();
    }
    if (bActive || m_spPicker->GetMode() == 1)
        OnMouseButton1(kPos);
    OnMouseButton2(bActive, kPos);
    m_n98 = 0;
    return 1;
}

// Drag mode 1 (left button): remembers the cursor and the picked part's screen position.
// @0x141411c70
void CItemCustomizeController::BeginDrag(const NiPoint3& kPos)
{
    m_spPicker->SetMode(1);
    m_bDragging1 = 1;
    SetDragging(1);
    CEquipModel* pTarget = m_spPicker->GetPickedTarget();
    if (pTarget)
    {
        if (!((struct Unk_ICCCursor*)FUN_140aadf80())->GetCursorClientPos(&m_kCursorStart.x, &m_kCursorStart.y))
            return;
        void* pCameraManager = ((void*)FindRenderView());
        Unk_ICCPlayer* pPlayer = ((Unk_ICCPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPlayer == 0)
            return;
        NiRenderer* pRenderer = NiRenderer::GetRenderer();
        NiRenderTargetGroup* pTarget2;
        if (pRenderer && (pTarget2 = pRenderer->GetDefaultRenderTargetGroup()) != 0)
        {
            efd::Point3 kAnchor, kP1, kP2, kP3;
            FUN_141202480(pTarget, reinterpret_cast<NiPoint3*>(&kAnchor), reinterpret_cast<float*>(&kP1), &kP2, &kP3, 0);
#ifndef MS2_GMS2
            NiPoint3 kWorld(kAnchor);
            ((class Ni3DRenderView*)(void*)(pCameraManager))->GetCamera()->WorldPtToScreenPt(kWorld, m_kScreenStart.x, m_kScreenStart.y);
#else   // MS2_GMS2
            ((class Ni3DRenderView*)(void*)(pCameraManager))->GetCamera()->WorldPtToScreenPt(kAnchor, m_kScreenStart.x, m_kScreenStart.y);
#endif  // !MS2_GMS2
            m_kScreenStart.x *= (float)pTarget2->GetWidth(0);
            m_kScreenStart.y = (1.0f - m_kScreenStart.y) * (float)pTarget2->GetHeight(0);
        }
    }
    vfunc_30(kPos);
}

// @0x141411f50
void CItemCustomizeController::UpdateDrag()
{
    NiPoint2 kCursor;
    if (!((struct Unk_ICCCursor*)FUN_140aadf80())->GetCursorClientPos(&kCursor.x, &kCursor.y))
        return;
    CAtlArray<NiAVObject*> aMeshes;
    for (unsigned i = 0; i < m_aMeshNames.GetCount(); i++)
    {
        NiAVObject* pMesh = FUN_141167cf0(m_aMeshNames[i]);
        if (pMesh)
            aMeshes.Add(pMesh);
    }
    if (aMeshes.IsEmpty())
    {
        vfunc_31();
        return;
    }
    Unk_ICCPlayer* pPlayer = ((Unk_ICCPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    Unk_ICCEntityLoader* pLoader = reinterpret_cast<Unk_ICCEntityLoader*>(FUN_141b6f910());
    if (pLoader == 0)
        return;
    void* pScene = reinterpret_cast<egmAnimation::AnimationService*>(pLoader)->GetActorManager(pPlayer->GetEntityID());
    if (pScene == 0)
        return;
    void* pCameraManager = ((void*)FindRenderView());
    if (pCameraManager == 0)
        return;
    for (unsigned j = 0; j < aMeshes.GetCount(); j++)
    {
        NiAVObject* pMesh = aMeshes.GetAt(j);
        efd::Point3 kHit;
        efd::Point3 kNormal;
        NiPoint2 kUV;
        float fT;
        NiPoint2 kDelta = kCursor - m_kCursorStart;
        NiPoint2 kScreen = m_kScreenStart + kDelta;
        if (m_spPicker->GetUVPicker()->PickUVAndPosition((NiRenderObject*)pMesh, ((class Ni3DRenderView*)(void*)(pCameraManager))->GetCamera(), kScreen.x, kScreen.y,
                                                         (struct Unk_FcPoint3*)&kHit, (struct Unk_FcPoint3*)&kNormal, &kUV, &fT, 0))
        {
            vfunc_32(*(NiPoint3*)&kHit, *(NiPoint3*)&kNormal, kUV, fT);
            break;
        }
    }
}

// @0x141412320
void CItemCustomizeController::EndDrag()
{
    m_bDragging1 = 0;
    vfunc_33();
    m_spPicker->SetMode(0);
    SetDragging(0);
}

// Drag mode 2 (right button).
// @0x141412380
void CItemCustomizeController::BeginDrag2(const NiPoint3& kPos)
{
    m_bDragging2 = 1;
    SetDragging(1);
    vfunc_34(kPos);
}

// @0x1414123d0
void CItemCustomizeController::UpdateDrag2()
{
    vfunc_35();
}

// @0x141412400
void CItemCustomizeController::EndDrag2()
{
    vfunc_36();
    SetDragging(0);
    m_bDragging2 = 0;
}

// @0x141412450
MS2Ptr<CEquipItem> CItemCustomizeController::GetEquipItem()
{
    return m_spEquipItem;
}

// @0x1414124a0
int CItemCustomizeController::GetEquipItemValue()
{
    return m_spEquipItem.get() ? m_spEquipItem->FUN_1411dc820() : 0;
}

// Highlights the item's parts: hover (mode 0) half strength, dragging (mode 1) full strength.
// @0x141412500
void CItemCustomizeController::vfunc_39(int bActive)
{
    float fScale = 0.0f;
    float fMode = 0.0f;
    if (bActive)
    {
        float fHighlight = GetHighlightScale(m_spPicker->m_spMesh.FUN_141412c90());
        if (m_spPicker->GetMode() == 0)
        {
            fScale = fHighlight * 0.5f;
            fMode = 2.0f;
        }
        else if (m_spPicker->GetMode() == 1)
        {
            fScale = fHighlight;
            fMode = 3.0f;
        }
    }
    // the exe instantiates CAtlArray::operator[] separately here (0x141412c40, not the 0x141168040 copy #4 calls)
    CAtlArray<MS2Ptr<Unk_PickTargetView> >& aTargets = (CAtlArray<MS2Ptr<Unk_PickTargetView> >&)m_spPicker->GetTargets();
    for (size_t i = 0; i < aTargets.GetCount(); i++)
    {
        CEquipModel* pTarget = aTargets[i].get();
        if (pTarget == 0)
            continue;
        if (!reinterpret_cast<CItemData*>(m_spEquipItem->GetItemData())->FUN_14053ec70()->FUN_140547170 /*GMS2 HasHairPony*/())
            pTarget->SetHighlight(fScale, fMode, m_spPicker->m_spMesh.FUN_141412c90());
        else
            pTarget->SetHighlight(fScale, fMode, 0);
    }
}

// Mouse wheel delta of this frame.
// @0x1414126d0
int CItemCustomizeController::vfunc_41()
{
    efd::ServiceManager* pServiceManager = reinterpret_cast<Unk_GameContext*>(reinterpret_cast<Unk_ICCApp*>(TSingleton<CMainSystem>::GetInstance())->m_manager)->GetServiceManager();
    ecrInput::InputService* pInputService = pServiceManager->GetSystemServiceAs<ecrInput::InputService>();
    NiInputMouse* pMouse = pInputService->GetInputSystem()->OpenMouse();
    int nWheel = 0;
    pMouse->GetPositionDelta(NiInputMouse::NIM_AXIS_Z, nWheel);
    return nWheel;
}

// @0x141412750
void CItemCustomizeController::OnMouseButton1(const efd::Point3& kPos)
{
    if (m_bUseButton1)
    {
        efd::ServiceManager* pServiceManager = reinterpret_cast<Unk_GameContext*>(reinterpret_cast<Unk_ICCApp*>(TSingleton<CMainSystem>::GetInstance())->m_manager)->GetServiceManager();
        ecrInput::InputService* pInputService = pServiceManager->GetSystemServiceAs<ecrInput::InputService>();
        NiInputMouse* pMouse = pInputService->GetInputSystem()->OpenMouse();
        int nMode = m_spPicker->GetMode();
        if (pMouse->ButtonWasPressed(NiInputMouse::NIM_LEFT) && nMode == 0)
        {
            BeginDrag(kPos);
            UpdateDrag();
        }
        else if (pMouse->ButtonIsDown(NiInputMouse::NIM_LEFT) && nMode == 1)
            UpdateDrag();
        else if (pMouse->ButtonWasReleased(NiInputMouse::NIM_LEFT) && nMode == 1)
            EndDrag();
    }
}

// @0x141412870
void CItemCustomizeController::OnMouseButton2(int bActive, const efd::Point3& kPos)
{
    if (m_bUseButton2)
    {
        efd::ServiceManager* pServiceManager = reinterpret_cast<Unk_GameContext*>(reinterpret_cast<Unk_ICCApp*>(TSingleton<CMainSystem>::GetInstance())->m_manager)->GetServiceManager();
        ecrInput::InputService* pInputService = pServiceManager->GetSystemServiceAs<ecrInput::InputService>();
        NiInputMouse* pMouse = pInputService->GetInputSystem()->OpenMouse();
        int nMode = m_spPicker->GetMode();
        if (m_bDragging2)
        {
            if (pMouse->ButtonWasReleased(NiInputMouse::NIM_RIGHT))
                EndDrag2();
            else
                UpdateDrag2();
        }
        else if (bActive && pMouse->ButtonWasPressed(NiInputMouse::NIM_RIGHT) && nMode == 0)
            BeginDrag2(kPos);
    }
}

// @0x141412990
float CItemCustomizeController::GetHighlightScale(NiAVObject* pNode)
{
    CString strUnused;
    if (pNode && ((class NiObjectNET*)(class NiAVObject*)(pNode))->GetName() == "HR1:1")
        return reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ICCConfig*)GetClientConstants())->m_2ce0)->Read();
    else
        return reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ICCConfig*)GetClientConstants())->m_2d38)->Read();
}
