// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CCapRotationController, the customize controller of the
// cap (hat) rotation gizmo. Unit ?\caprotationcontroller.cpp (0x140b00540-0x140b03040): the controller, the MS2Ptr /
// std::set<NiAVObjectPtr> glue it instantiates first, and the CItemCustomizeController inline virtuals (vftable
// 0x142f0f790 slots that nobody else emits, see itemcustomizecontroller_1.h).
// MS2-UNIT: ?\caprotationcontroller.cpp
// MS2-RANGE: 0x140b00540-0x140b03040 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?vfunc_37@CItemCustomizeController@@UEAAXXZ 0x140b02be0 ; unique
// MS2-PIN: ?vfunc_18@CItemCustomizeController@@UEAAMXZ 0x140b02bf0 ; unique
// MS2-PIN: ?vfunc_27@CItemCustomizeController@@UEAAHXZ 0x140b02c00 ; unique
// MS2-PIN: ?vfunc_40@CItemCustomizeController@@UEAAMXZ 0x140b02c10 ; unique
// MS2-PIN: ?vfunc_17@CItemCustomizeController@@UEAAHXZ 0x140b02c20 ; unique
// MS2-PIN: ?vfunc_21@CItemCustomizeController@@UEAAMXZ 0x140b02c40 ; unique
// MS2-PIN: ?vfunc_22@CItemCustomizeController@@UEAAMH@Z 0x140b02c60 ; unique
// MS2-PIN: ?vfunc_20@CItemCustomizeController@@UEAAMXZ 0x140b02cc0 ; unique
// MS2-PIN: ?vfunc_19@CItemCustomizeController@@UEAAMXZ 0x140b02cd0 ; unique
// MS2-PIN: ?vfunc_25@CItemCustomizeController@@UEAAXPEAM0@Z 0x140b02ce0 ; unique
// MS2-PIN: ?vfunc_26@CItemCustomizeController@@UEAAXHPEAM0@Z 0x140b02d10 ; unique
// MS2-PIN: ?vfunc_5@CItemCustomizeController@@UEAAXXZ 0x140b02d50 ; unique
// MS2-PIN: ?vfunc_14@CItemCustomizeController@@UEAAXM@Z 0x140b02d70 ; unique
// MS2-PIN: ?vfunc_15@CItemCustomizeController@@UEAAXHM@Z 0x140b02d80 ; unique
// MS2-PIN: ?vfunc_10@CItemCustomizeController@@UEAAXM@Z 0x140b02db0 ; unique
// MS2-PIN: ?vfunc_9@CItemCustomizeController@@UEAAXH@Z 0x140b02dc0 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@V?$SmartPointer@VNiAVObject@@@efd@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@2@XZ 0x140b02e90 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCEquipModel@@@@QEBA_NPEAVCEquipModel@@@Z 0x140b02970 ; manual (identical group)
// MS2-PIN: ??C?$MS2Ptr@VCEquipModel@@@@QEBAPEAVCEquipModel@@XZ 0x140b02a50 ; manual (identical group)
// MS2-PIN: ?GetRTTI@CCapRotationController@@UEBAPEBVNiRTTI@@XZ 0x140b02c30 ; manual
// MS2-PIN: ?vfunc_16@CItemCustomizeController@@UEAAXXZ 0x140b02d60 ; manual (vftable slot 16)
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\caprotationcontroller.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Matrix3.h>   // C3: efd::Matrix3::FromEulerAnglesXYZ
#include <efd/Point3.h>
#include "caprotationcontroller.h"
#include "ms2/client/ms2/equipmodel.h"   // C3: the part is a CEquipModel (was Unk_PickTarget)
#include "ms2/placeholder/citem.h"
#include <efd/MemObject.h>
#include <NiMesh.h>
#include <NiTransform.h>
#include <NiFixedString.h>
#include <set>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/windowservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC::FUN_1416561a0
#include "ms2/client/ms2/equipment.h"
#include "ms2/client/ms2/gameobject.h"   // C3: GameObject::FUN_14123c460
#include <egmAnimation/AnimationService.h>   // C3: AnimationService::GetActorManager
#include <efd/EEMath.h>   // C3: efd::Clamp was FUN_140a17940
#include "ms2/placeholder/cinputkeyhandler.h"   // C3: CInputKeyHandler::FUN_14116d950

// ---- exe data ----
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
namespace efd { class Matrix3; }
extern const efd::Matrix3 DAT_143a09600;        // the identity matrix
#define DAT_143a08cf8 (*(const Vector3*)&efd::Point3::UNIT_Z)       // C3: was extern Vector3 DAT_143a08cf8; the up axis (NiPoint3::UNIT_Z)

// ---- unit-local views of exe objects ----

// 3-float point whose default ctor is the efd::Point3 one (0x1405522f0); used for the camera ray.
struct Unk_CapItem : public CItemData {};                       // the equipped cap's item data

// The model record of the cap item (CItem::FUN_140527870); only the three fields this unit writes.
struct Unk_CapModelData
{
    char m_pad_00[0x58 /*GMS2 0x38*/];
    float m_fScale;                                             // +0x58 world scale of the cap node
    char m_pad_5c[0x18];
    Vector3 m_aOffset[1];                               // +0x74 world offset of the cap node
    Vector3 m_aEuler[1];                                // +0x80 euler angles (degrees) of the cap
};
MS2_CHECK_SIZE(Unk_CapModelData, 0x8c /*GMS2 0x6c*/);

// The model facts of the part: euler limits sit at +0x70 / +0x7c.
struct Unk_CapPartInfo
{
    char m_pad_00[0x70 /*GMS2 0x78*/];
    Vector3 m_kMin;                                     // +0x70
    Vector3 m_kMax;                                     // +0x7c
};
MS2_CHECK_SIZE(Unk_CapPartInfo, 0x88 /*GMS2 0x90*/);

class CEquipItem : public CPtred
{
public:
    struct Unk_EquipItemData* GetItemData();                               // the item
    MS2Ptr<CItem> GetItem();                              // the item object holding the model record
    void FUN_1411dca30(int /*GMS2 CString*/ nSlot, CAtlArray<CString>& aParts);  // attach part names of an equip slot
    MS2Ptr<CEquipModel> FindModelByName(const CString& strName);   // 0x1411dc950 the model of one part (C3: was FUN_1411dc950)
};

// The local player (virtual slot 20 returns its rotation in degrees).
class Unk_CapPlayer
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual Vector3 vfunc_20();                         // rotation (x, y, z degrees)
};

struct Unk_CapEntityLoader
{
};
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();

struct Unk_CapCursor : public CWindowService { };   // cursor position in pixels
void* FUN_140aadf80();   // C3: was Unk_CapCursor*
#define FUN_140aadf80() ((Unk_CapCursor*)FUN_140aadf80())

struct Unk_CapCamera : public CameraMgr
{
};

void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

float Unk_Acos(float fCos);                                     // acos
bool IntersectRaySphere(const NiPoint3& kOrigin, const NiPoint3& kDir, const NiPoint3& kCenter,
                   float fRadius, NiPoint3* pHit);      // ray / sphere hit
void FUN_141422950(const NiMatrix3& kRot, Vector3* pEuler);   // rotation -> euler angles (degrees)
// C3 #9: kOld.Inverse() * kNew (0x1420845e0, 0x140a33480) calls the real efd::Matrix3 members.
//
// C3: world translate = NiAVObject::GetWorldTranslate (0x140947900)
#define FUN_140947900(p) ((const Vector3&)(p)->GetWorldTranslate())

// Depth-first walker over a scene graph (0x30 bytes; unrecovered class). Next(bDescend) yields the next NiAVObject.
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);              // 0x14098cb80
    ~Unk_NodeQueue();                             // 0x14098cf00
    NiAVObject* Next(bool bDescend);                // 0x14098e0d0
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18; void* m_pad_20; void* m_pad_28;
};
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_SceneWalker;   // C3: was a local stand-in for Unk_NodeQueue
MS2_CHECK_SIZE(Unk_SceneWalker, 0x30);

// The loaded meshes of a part model: a std::set<NiAVObjectPtr> (equipmodel.h).
typedef std::set<NiAVObjectPtr> Unk_MeshSet;
class CEquipModel;
Unk_MeshSet* GetRoots(CEquipModel* pPart);       // C3: the definition's signature (equipmodel.cpp)
void* FUN_141200ab0(CEquipModel* pPart);              // C3: the part's model facts (equipmodel.cpp; was the Unk_PickTarget member view)
void SetPosition(CEquipModel* pPart, NiPoint3 kOffset);          // C3: sets the part's model offset (equipmodel.cpp)
void SetRotation(CEquipModel* pPart, NiPoint3 kEuler);            // C3: sets the part's model rotation (equipmodel.cpp)

// Listener at +0xa0: slots 1, 3 and 5 are called by the controller (the base class only knows slot 0).
class Unk_CapListener : public Unk_ItemCustomizeListener
{
public:
    virtual void vfunc_1(CItemCustomizeController* pController) = 0;
    virtual void vfunc_2() = 0;
    virtual void vfunc_3(CItemCustomizeController* pController, float fValue) = 0;
    virtual void vfunc_4() = 0;
    virtual void vfunc_5(CItemCustomizeController* pController, CEquipModel* pPart) = 0;
};

// The RTTI of the class is created by a static initializer outside this unit (0x143ab9d08).

// @0x140b00540
CCapRotationController::CCapRotationController()
    : m_spMesh(0)
    , m_spPart(0)
    , m_fSpeed(0.5f)
    , m_fRadius(0.0f)
    , m_kDragDir(DAT_143b01a60)
    , m_kMinEuler(DAT_143b01a60)
    , m_kMaxEuler(DAT_143b01a60)
    , m_kCurEuler(DAT_143b01a60)
    , m_kInitEuler(DAT_143b01a60)
    , m_kInitRot(reinterpret_cast<const Unk_EfdMatrix3&>(DAT_143a09600))
{
    m_bUseButton2 = 1;
}

// @0x140b006a0
CCapRotationController::~CCapRotationController()
{
    m_spMesh = 0;
    m_spPart = 0;
}

// @0x140b00730
int CCapRotationController::vfunc_3()
{
    if (InitPart() == 0)
        return 0;
#ifndef MS2_GMS2
    Unk_CapItem* pItem = reinterpret_cast<Unk_CapItem*>(m_spEquipItem->GetItemData());
#else   // MS2_GMS2
    MS2Ptr<Unk_CapItem> pItem = reinterpret_cast<Unk_CapItem*>(m_spEquipItem->GetItemData());
#endif  // !MS2_GMS2
    if (pItem == 0)
        return 0;
    ResetHighlight();
    ItemModelHead* pData = pItem->FUN_14053ec70();
    m_bUseButton1 = 1;
    m_bUseButton2 = pData->FUN_140547150 /*GMS2 HasCapRotation*/();
    m_bEnabled = pData->FUN_140547130 /*GMS2 HasCapScale*/();
    return 1;
}

// @0x140b007e0
void CCapRotationController::vfunc_6()
{
    SetPartEuler(m_kInitEuler);
}

// @0x140b00830
int CCapRotationController::vfunc_29()
{
    Unk_CapPlayer* pPlayer = static_cast<Unk_CapPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    CAtlArray<CString> aParts;
    m_spEquipItem->FUN_1411dca30(m_nSlot, aParts);
    m_spPicker->ClearTargets();
    if (aParts.GetCount() > 0)
    {
        MS2Ptr<CEquipModel> spPart = m_spEquipItem->FindModelByName(aParts.GetAt(0));
        m_spPicker->AddTarget(spPart.get());
    }
    return 1;
}


#ifdef MS2_GMS2
// Adds a name; every call keeps its own string.
static __forceinline void AddName(CAtlArray<CString>& aNames, const char* pszName)
{
    CString strName(pszName);
    aNames.Add(strName);
}
#define AddPartName(x) AddName(m_aPartNames, x)
#define AddMeshName(x) AddName(m_aMeshNames, x)

// The rotation matrix of a quaternion, expanded in the drag function.
static __forceinline void QuatToMatrix(const efd::Quaternion& kQuat, efd::Matrix3& kRot)
{
    float tx = 2.0f * kQuat.GetX();
    float ty = 2.0f * kQuat.GetY();
    float tz = 2.0f * kQuat.GetZ();
    float twx = tx * kQuat.GetW();
    float twy = ty * kQuat.GetW();
    float twz = tz * kQuat.GetW();
    float txx = tx * kQuat.GetX();
    float txy = ty * kQuat.GetX();
    float txz = tz * kQuat.GetX();
    float tyy = ty * kQuat.GetY();
    float tyz = tz * kQuat.GetY();
    float tzz = tz * kQuat.GetZ();
    kRot.SetCol(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
    kRot.SetCol(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
    kRot.SetCol(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
}
#endif  // MS2_GMS2
// @0x140b00960
void CCapRotationController::vfunc_28()
{
#ifndef MS2_GMS2
    Unk_CapItem* pItem = reinterpret_cast<Unk_CapItem*>(m_spEquipItem->GetItemData());
#else   // MS2_GMS2
    MS2Ptr<Unk_CapItem> pItem = reinterpret_cast<Unk_CapItem*>(m_spEquipItem->GetItemData());
#endif  // !MS2_GMS2
    if (pItem != 0)
    {
        if (pItem->FUN_14053ec70()->IsCapAttach() != 0)
        {
            m_aPartNames.RemoveAll();
            m_aPartNames.Add /*GMS2 AddPartName*/("CP");
            m_aPartNames.Add /*GMS2 AddPartName*/("CP:0");
            m_aPartNames.Add /*GMS2 AddPartName*/("CP:1");
            m_aPartNames.Add /*GMS2 AddPartName*/("CP:2");
            m_aPartNames.Add /*GMS2 AddPartName*/("CPA:0");
            m_aPartNames.Add /*GMS2 AddPartName*/("Editable Mesh");
            m_aMeshNames.RemoveAll();
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR1");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR2");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR:0");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR:1");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR:2");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR0:0");
            m_aMeshNames.Add /*GMS2 AddMeshName*/("HR1:1");
        }
    }
}

// @0x140b00d30
void CCapRotationController::vfunc_30(const NiPoint3& kPos)
{
    if (!m_spMesh)
        return;
    Unk_CapPlayer* pPlayer = static_cast<Unk_CapPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    Unk_EfdMatrix3 kRotZ;
    reinterpret_cast<efd::Matrix3&>(kRotZ).MakeZRotation((pPlayer->vfunc_20().z * 3.1415927f) / 180.0f);
    Vector3 kPoint = reinterpret_cast<const Vector3&>(kPos);
    m_kDragDir = (kPoint - FUN_140947900(m_spMesh.operator->()));
    m_fRadius = m_kDragDir.Unitize();
    m_kDragDir = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Matrix3&>(kRotZ) * reinterpret_cast<const efd::Point3&>(m_kDragDir)));
    m_kCurEuler = GetPartEuler();
    if (m_pListener != 0)
        static_cast<Unk_CapListener*>(m_pListener)->vfunc_1(this);
}

// @0x140b00f20
void CCapRotationController::vfunc_31()
{
    if (!m_spMesh)
        return;
    Unk_CapPlayer* pPlayer = static_cast<Unk_CapPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    efd::Point2 kCursor = efd::Point2::ZERO;   // 0x143b02320
    if (FUN_140aadf80()->GetCursorClientPos(&kCursor.x, &kCursor.y) != 0)
    {
        if (reinterpret_cast<Unk_CapCamera*>(TSingleton<CameraMgr>::GetInstance())->FUN_140a18070() != 0)
        {
            NiPoint3 kOrigin;
            NiPoint3 kDir;
            if (TSingleton<CameraMgr>::GetInstance()->ScreenToRay(reinterpret_cast<const NiPoint2&>(kCursor), kOrigin, kDir) != 0)
            {
                NiPoint3 kHit;
                IntersectRaySphere(kOrigin, kDir, reinterpret_cast<const NiPoint3&>(FUN_140947900(m_spMesh.operator->())), m_fRadius, &kHit);
                Vector3 kDelta = (reinterpret_cast<const Vector3&>(kHit) - FUN_140947900(m_spMesh.operator->()));
                kDelta.Unitize();
                Unk_EfdMatrix3 kRotZ;
                reinterpret_cast<efd::Matrix3&>(kRotZ).MakeZRotation((pPlayer->vfunc_20().z * 3.1415927f) / 180.0f);
                kDelta = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Matrix3&>(kRotZ) * reinterpret_cast<const efd::Point3&>(kDelta)));
                efd::Point3 kAxis = reinterpret_cast<const efd::Point3&>(m_kDragDir).Cross(reinterpret_cast<const efd::Point3&>(kDelta));
                kAxis.Unitize();
                float fAngle = SafeAcos(reinterpret_cast<const efd::Point3&>(m_kDragDir).Dot(reinterpret_cast<const efd::Point3&>(kDelta)));
                efd::Quaternion kQuat;
                kQuat.FromAngleAxis(fAngle, *(const efd::Point3*)&kAxis);
                Unk_EfdMatrix3 kRot;
#ifndef MS2_GMS2
                kQuat.ToRotation(*(efd::Matrix3*)&kRot);
#else   // MS2_GMS2
                QuatToMatrix(kQuat, *(efd::Matrix3*)&kRot);
#endif  // !MS2_GMS2
                kRot = reinterpret_cast<const Unk_EfdMatrix3&>(static_cast<const efd::Matrix3&>(reinterpret_cast<const efd::Matrix3&>(kRot) * reinterpret_cast<const efd::Matrix3&>(m_kInitRot)));
                Vector3 kEuler;
                reinterpret_cast<const efd::Matrix3*>(&kRot)->ToEulerAnglesXYZ(kEuler.x, kEuler.y, kEuler.z);
                kEuler.x = WrapAngle((kEuler.x * 180.0f) / 3.1415927f, m_kMinEuler.x, m_kMaxEuler.x);
                kEuler.y = WrapAngle((kEuler.y * 180.0f) / 3.1415927f, m_kMinEuler.y, m_kMaxEuler.y);
                kEuler.z = m_kCurEuler.z;
                SetPartEuler(kEuler);
            }
        }
    }
}

// @0x140b01310
void CCapRotationController::vfunc_32(const NiPoint3& kHit, const NiPoint3& kNormal, const NiPoint2& kUV, float fValue)
{
    Unk_CapPlayer* pPlayer = static_cast<Unk_CapPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_spPart == (CEquipModel*)0)
        return;
    Unk_CapEntityLoader* pLoader = reinterpret_cast<Unk_CapEntityLoader*>(FUN_141b6f910());
    if (pLoader == 0)
        return;
    void* pScene = reinterpret_cast<egmAnimation::AnimationService*>(pLoader)->GetActorManager(reinterpret_cast<GameObject*>(pPlayer)->GetEntityID());
    if (pScene == 0)
        return;
    Unk_CapModelData* pData = reinterpret_cast<Unk_CapModelData*>(
        m_spEquipItem->GetItem()->GetProxy());
    if (pData == 0)
        return;
#ifndef MS2_GMS2
    Unk_CapItem* pItem = reinterpret_cast<Unk_CapItem*>(m_spEquipItem->GetItemData());
#else   // MS2_GMS2
    MS2Ptr<Unk_CapItem> pItem = reinterpret_cast<Unk_CapItem*>(m_spEquipItem->GetItemData());
#endif  // !MS2_GMS2
    if (pItem == 0)
        return;
    if (pItem->FUN_14053ec70()->IsCapAttach() != 0)
    {
        if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsKeyDown(0x1d, 0, 0) != 0)
        {
            vfunc_31();
        }
        else
        {
            Vector3 kN = reinterpret_cast<const Vector3&>(kNormal);
            kN.Unitize();
            efd::Point3 kSide = -reinterpret_cast<const efd::Point3&>(kN).Cross(reinterpret_cast<const efd::Point3&>(DAT_143a08cf8));
            kSide.Unitize();
            Unk_NiPoint3 kUp(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kN).Cross(reinterpret_cast<const efd::Point3&>(kSide)))));
            reinterpret_cast<Vector3&>(kUp).Unitize();
            Unk_NiMatrix3 kFix;
            ((efd::Matrix3*)&kFix)->FromEulerAnglesYXZ(1.5707964f, 3.1415927f, 0.0f);
            NiTransform kXf;
            kXf.m_fScale = reinterpret_cast<GameObject*>(pPlayer)->GetScale();   // C3: GameObject via fittingdollpc.h, model scale
            Unk_NiMatrix3 kRot(reinterpret_cast<const Unk_EfdMatrix3&>(static_cast<const efd::Matrix3&>(reinterpret_cast<const efd::Matrix3&>(static_cast<const NiMatrix3&>(NiMatrix3((const efd::Point3&)kN, (const efd::Point3&)kSide, reinterpret_cast<const NiPoint3&>(kUp)))) * reinterpret_cast<const efd::Matrix3&>(kFix))));
            reinterpret_cast<Unk_NiMatrix3&>(kXf.m_Rotate) = kRot;
            kXf.m_Translate = *reinterpret_cast<const NiPoint3*>(&kHit);
            Unk_MeshSet* pSet = GetRoots(m_spPart.operator->());
            const Unk_MeshSet& kSet = *pSet;
            Unk_MeshSet::const_iterator itEnd = kSet.end();
            for (Unk_MeshSet::const_iterator it = kSet.begin(); it != itEnd; ++it)
            {
                NiAVObjectPtr spNode(*it);
                spNode.operator->()->SetLocalFromWorldTransform(kXf);
                spNode.operator->()->UpdateWorldData();
                NiTransform kWorld = *((class NiTransform*)&((class NiAVObject*)(spNode.operator->()))->GetLocalTransform());
                pData->m_fScale = kWorld.m_fScale;
                pData->m_aOffset[0] = reinterpret_cast<const Vector3&>(kWorld.m_Translate);
                FUN_141422950(kWorld.m_Rotate, &pData->m_aEuler[0]);
                {
                    // by value: the exe passes a 16-aligned copy
                    SetPosition(m_spPart.operator->(), reinterpret_cast<const NiPoint3&>(pData->m_aOffset[0]));
                }
                {

                    SetRotation(m_spPart.operator->(), reinterpret_cast<const NiPoint3&>(pData->m_aEuler[0]));
                }
            }
        }
    }
}

// @0x140b01870
void CCapRotationController::vfunc_33()
{
    UpdateRotationMatrix();
    Unk_CapPlayer* pPlayer = static_cast<Unk_CapPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer != 0)
        reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pPlayer)->GetEquipment())->FUN_1411e5c10();
    if (m_pListener != 0)
        static_cast<Unk_CapListener*>(m_pListener)->vfunc_5(this, m_spPart.get());
}

// @0x140b01920
void CCapRotationController::vfunc_34(const NiPoint3& kPos)
{
    FUN_140aadf80()->GetCursorClientPos(&m_kDragStart.x, &m_kDragStart.y);
    m_kCurEuler = GetPartEuler();
}

// @0x140b019a0
void CCapRotationController::vfunc_35()
{
    Unk_CapPlayer* pPlayer = static_cast<Unk_CapPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    efd::Point2 kCursor = efd::Point2::ZERO;   // 0x143b02320
    if (FUN_140aadf80()->GetCursorClientPos(&kCursor.x, &kCursor.y) != 0)
    {
        if (reinterpret_cast<Unk_CapCamera*>(TSingleton<CameraMgr>::GetInstance())->FUN_140a18070() != 0)
        {
            NiPoint3 kOrigin;
            NiPoint3 kDir;
            if (TSingleton<CameraMgr>::GetInstance()->ScreenToRay(reinterpret_cast<const NiPoint2&>(kCursor), kOrigin, kDir) != 0)
            {
                float fDelta = (m_kDragStart.x - kCursor.x) * m_fSpeed;
                float fYaw = m_kCurEuler.z + fDelta;
                float fWrapped = WrapAngle(fYaw, m_kMinEuler.z, m_kMaxEuler.z);
                SetPartEuler(Vector3(m_kCurEuler.x, m_kCurEuler.y, fWrapped));
                if (m_pListener != 0)
                    static_cast<Unk_CapListener*>(m_pListener)->vfunc_3(this, fYaw);
            }
        }
    }
}

// @0x140b01b80
void CCapRotationController::vfunc_36()
{
    UpdateRotationMatrix();
}

// @0x140b01bb0
int CCapRotationController::InitPart()
{
    if (!m_spEquipItem)
        return 0;
    CAtlArray<CString> aParts;
    m_spEquipItem->FUN_1411dca30(m_nSlot, aParts);
    if (aParts.IsEmpty())
        return 0;
    m_spPart = m_spEquipItem->FindModelByName(aParts.GetAt(0));
    if (m_spPart == (CEquipModel*)0)
        return 0;
    m_kMinEuler = reinterpret_cast<const Unk_CapPartInfo*>(FUN_141200ab0(m_spPart.operator->()))->m_kMin;
    m_kMaxEuler = reinterpret_cast<const Unk_CapPartInfo*>(FUN_141200ab0(m_spPart.operator->()))->m_kMax;
    Unk_MeshSet* pSet = GetRoots(m_spPart.operator->());
    const Unk_MeshSet& kSet = *pSet;
    Unk_MeshSet::const_iterator itEnd = kSet.end();
    for (Unk_MeshSet::const_iterator it = kSet.begin(); it != itEnd; ++it)
    {
        NiAVObjectPtr spNode(*it);
        Unk_SceneWalker walker((NiAVObject*)(spNode.operator NiAVObject*()));
        NiAVObject* pObject;
        while ((pObject = walker.Next(true)) != 0)
        {
            NiMesh* pMesh = (NiMesh*)NiObject::DynamicCast(&NiMesh::ms_RTTI, (class NiObject const*)(pObject));
            if (pMesh != 0)
                m_spMesh = pMesh;
        }
    }
    if (m_spMesh == 0)
        return 0;
    m_kInitEuler = UpdateRotationMatrix();
    m_aPartNames.RemoveAll();
    m_aPartNames.Add((const char*)((class NiObjectNET*)(class NiAVObject*)(m_spMesh.operator->()))->GetName());
    return 1;
}

// @0x140b01fa0
void CCapRotationController::ResetHighlight()
{
    if (m_spMesh == 0)
        return;
    CAtlArray<CString> aParts;
    m_spEquipItem->FUN_1411dca30(m_nSlot, aParts);
    if (aParts.IsEmpty())
        return;
    CEquipModel* pPart = m_spEquipItem->FindModelByName(aParts.GetAt(0)).get();
    if (pPart != 0)
        pPart->SetHighlight(0.0f, 0.0f, 0);
}

// @0x140b020d0
Vector3 CCapRotationController::UpdateRotationMatrix()
{
    Vector3 kEuler = GetPartEuler();
    reinterpret_cast<efd::Matrix3*>(&m_kInitRot)->FromEulerAnglesXYZ((kEuler.x * 3.1415927f) / 180.0f, (kEuler.y * 3.1415927f) / 180.0f,
                             (kEuler.z * 3.1415927f) / 180.0f);
    return kEuler;
}

// @0x140b02180
Vector3 CCapRotationController::GetPartEuler()
{
    MS2Ptr<CEquipItem> spItem = m_spPart->FUN_141200a40();
    if (spItem == (CEquipItem*)0)
        return DAT_143b01a60;
    if (reinterpret_cast<Unk_CapItem*>(spItem->GetItemData())->GetEquipSubtype() != 0xd)
        return DAT_143b01a60;
    Unk_CapModelData* pData = reinterpret_cast<Unk_CapModelData*>(spItem->GetItem()->GetProxy());
    if (pData == 0)
        return DAT_143b01a60;
    return pData->m_aEuler[0];
}

// @0x140b02310
void CCapRotationController::SetPartEuler(Vector3 kEuler)
{
    MS2Ptr<CEquipItem> spItem = m_spPart->FUN_141200a40();
    if (spItem == (CEquipItem*)0)
        return;
    if (reinterpret_cast<Unk_CapItem*>(spItem->GetItemData())->GetEquipSubtype() != 0xd)
        return;
    Unk_CapModelData* pData = reinterpret_cast<Unk_CapModelData*>(spItem->GetItem()->GetProxy());
    if (pData == 0)
        return;
    Vector3 kCur = pData->m_aEuler[0];
    Unk_NiMatrix3 kNew;
    Unk_NiMatrix3 kOld;
    reinterpret_cast<efd::Matrix3*>(&kNew)->FromEulerAnglesXYZ((kEuler.x * 3.1415927f) / 180.0f, (kEuler.y * 3.1415927f) / 180.0f, (kEuler.z * 3.1415927f) / 180.0f);
    reinterpret_cast<efd::Matrix3*>(&kOld)->FromEulerAnglesXYZ((kCur.x * 3.1415927f) / 180.0f, (kCur.y * 3.1415927f) / 180.0f, (kCur.z * 3.1415927f) / 180.0f);
    NiTransform kDelta;
    kDelta.MakeIdentity();
    Unk_NiMatrix3 kRot(reinterpret_cast<const Unk_EfdMatrix3&>(static_cast<const efd::Matrix3&>(reinterpret_cast<const efd::Matrix3&>(kOld).Inverse() * reinterpret_cast<const efd::Matrix3&>(kNew))));
    reinterpret_cast<Unk_NiMatrix3&>(kDelta.m_Rotate) = kRot;
    Unk_MeshSet* pSet = GetRoots(m_spPart.operator->());
    const Unk_MeshSet& kSet = *pSet;
    Unk_MeshSet::const_iterator itEnd = kSet.end();
    for (Unk_MeshSet::const_iterator it = kSet.begin(); it != itEnd; ++it)
    {
        NiAVObjectPtr spNode(*it);
        spNode.operator->()->SetLocalTransform(((class NiAVObject*)(spNode.operator->()))->GetLocalTransform() * kDelta);
    }
    // by value: the exe passes a 16-aligned copy
    SetRotation(m_spPart.operator->(), reinterpret_cast<const NiPoint3&>(kEuler));
    pData->m_aEuler[0] = kEuler;
}

// @0x140b02730
float CCapRotationController::WrapAngle(float fDegrees, float fMin, float fMax)
{
    if (fDegrees < -180.0f)
        fDegrees += 360.0f;
    else if (fDegrees > 180.0f)
        fDegrees -= 360.0f;
    return efd::Clamp(fDegrees, fMin, fMax);
}

// @0x140b02b90
float CCapRotationController::SafeAcos(float fCos)
{
    if (-1.0f < fCos)
    {
        if (fCos < 1.0f)
            return Unk_Acos(fCos);
        else
            return 0.0f;
    }
    else
    {
        return 3.1415927f;
    }
}

MS2_REPLACE_METHOD(0x140b00730, CCapRotationController, vfunc_3, 158, 0x277C7D13);
MS2_REPLACE_METHOD(0x140b007e0, CCapRotationController, vfunc_6, 60, 0x208A7CE6);
MS2_REPLACE_METHOD(0x140b00830, CCapRotationController, vfunc_29, 297, 0xA43FDCA1);
MS2_REPLACE_METHOD(0x140b01870, CCapRotationController, vfunc_33, 168, 0x366268CD);
MS2_REPLACE_METHOD(0x140b01920, CCapRotationController, vfunc_34, 116, 0xFF52E400);
MS2_REPLACE_METHOD(0x140b01b80, CCapRotationController, vfunc_36, 29, 0x19792AB8);
MS2_REPLACE_METHOD(0x140b01fa0, CCapRotationController, ResetHighlight, 285, 0x4EBD6AA5);
