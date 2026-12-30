// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See gameobject.h.
// MS2-UNIT: client\ms2\gameobject.cpp
// MS2-RANGE: 0x14123b2b0-0x14123f2d0 .text$mn
// MS2-RANGE: 0x1400ea350-0x1400ea4e0 .text$di
// MS2-RANGE: 0x142cade80-0x142cadf10 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@IHU?$less@I@std@@V?$allocator@U?$pair@$$CBIH@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIH@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z 0x14123e550 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCAnimationManager@@@@QEAA@XZ 0x14123eb30 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUnk_GoField@@@@QEAA@XZ 0x14123eb50 ; unique
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCAnimationManager@@@@QEAAAEAV1@PEAVCAnimationManager@@@Z 0x14123ec40 ; unique
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x14123ee60 ; unique
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x14123ee90 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_GGameObject@@UEAAPEAXI@Z 0x14123edd0
// MS2-PIN: ??0GameObject@@QEAA@XZ 0x14123b2b0
// (functional: the exe's traits fold the constant SIZE_MAX / 24 in; this STL calls the tag-dispatched helper)
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_List_node@PEAVNiAVObject@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_List_node@PEAVNiAVObject@@PEAX@std@@@2@@Z 0x14123f250
// MS2-PIN: ??__EkENTITY_INVALID@egf@@YAXXZ 0x1400ea350
// MS2-PIN: ??0?$SmartPointer@VCObjectShadow@@@efd@@QEAA@PEAVCObjectShadow@@@Z 0x14123ea80
// MS2-PIN: ?GetClassDesc@GameObject@@UEBAPEBVClassInfo@efd@@XZ 0x14123ee30
// MS2-PIN: ?TypeCast@GameObject@@UEBA_NIPEAPEAX@Z 0x14123ef50
// MS2-PIN: ?TypeCast@GameObject@@UEBA_NIPEAPEBX@Z 0x14123efa0
// MS2-PIN: ??_7GameObject@@6BIBase@efd@@@ 0x142ec6070
// MS2-PIN: ??_7GameObject@@6BCallbackObject@NiActorManager@@@ 0x142ec6240
// (0x14123f2d0-0x14123f5b0, the PhysX controller holder, belongs to the next obj: unit_14123f5b0.)
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gameobject.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "gameobject.h"
#include <list>
#include <efd/utf8string.h>
#include <efd/AssetID.h>
#include <efd/Matrix3.h>
#include <egf/FlatModel.h>
#include <NiMatrix3.h>
#include <NiNode.h>
#include <NiAlphaProperty.h>
#include <NiBooleanExtraData.h>
#include <NiFixedString.h>
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/animationmanager.h"
#include "ms2/unnamed/unit_14176f2a0.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/unnamed/unit_1416c4de0.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/alphacomponent.h"
#include "ms2/client/ms2/bgtransparencymgr.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/coptimizer.h"
#include "ms2/placeholder/propertycache.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cboxcollision.h"
#include <egmAnimation/AnimationService.h>   // C3: AnimationService::GetActorManager

// ---- unit-local views of exe objects ----

// C3: the float getter 0x140298f40 is Common::Constants::Value<float>::Get() (clientconstants.h)
// The client constants table (FUN_1401d3200). Each value is a 0x58-byte record.
typedef Common::Constants::Value<float> Unk_GoCfgValue;
struct Unk_GoConfig
{
    char m_pad[0xa58];
    Unk_GoCfgValue m_kUpdateRate;       // +0xa58 mesh update passes per second
    Unk_GoCfgValue m_kUpdateDuration;   // +0xab0
};
MS2_CHECK_OFFSET(Unk_GoConfig, m_kUpdateDuration, 0xab0);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The field object a position resolves to (CPtred-counted; held at GameObject+0x60).
class Unk_GoField : public CPtred
{
public:
    virtual void vfunc_1();
    virtual int vfunc_2(NiPoint3 kPos);                  // contains kPos?
    virtual void vfunc_3();
    virtual NiPoint3 vfunc_4(const NiPoint3& kPos);      // kPos snapped to the field
    unsigned __int64 m_nFieldId;                         // +0x18
};
MS2_CHECK_OFFSET(Unk_GoField, m_nFieldId, 0x18);

// The field lookups are WorldService's own (worldservice.h, defined in worldservice_1.cpp):
// FUN_141bd3210(Vector3) is the field containing a point, else the nearest;
// FUN_141bd3430 is the m_2f8 lookup by field id.
//
//
//
//

// The object vfunc_26 places at the actor every frame.
class Unk_GoAttachment
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3(NiPoint3 kPos, NiPoint3 kDir, float fScale);
};

// The BG transparency manager singleton (0x143ab5c68). C3: was Unk_GoUpdateList::FUN_14123ee80.
// @0x14123ee80
inline BGTransparencyMgr* TSingleton<BGTransparencyMgr>::GetInstance() { return TSingleton<BGTransparencyMgr>::s_instance; }

// C3: FUN_1409f7ea0 is COptimizer's (coptimizer.h); GetOptimizer returns the singleton
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer

class Unk_GoAnimSvc
{
public:
    void FUN_1409fad80(egf::EntityID kId, bool b);
};
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();

// The camera manager and its PvP mode.
class Unk_GoCamMode : public CPVPCameraMode { };
struct Unk_GoCamEvent
{
    char m_pad[0x28];
    int m_nTarget;          // +0x28
    int m_nOwner;           // +0x2c
};

// Anchor handles collected by vfunc_27 (16-byte smart handle over the array element).
class NxVec3;
// The anchor handle is MS2Ptr<CBoxCollision>; the stand-in stays as vfunc_27's array element type.
// (vfunc_27 fills a CAtlArray<MS2Ptr<CBoxCollision> >: the old Unk_GoAnchorPtr view shared all its VAs)
//
//
//
//
//
struct Unk_UtilFloat3;
Vector3 FUN_141b6e150(const Unk_UtilFloat3* pVec);   // C3: util.cpp's definition (0x141b6e150), NxVec3 -> point
float GetDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966f00)

// Scene picking (GetPickService).
#ifndef MS2_GMS2
struct Unk_McPickHit { Vector3* GetPoint(); };
#else   // MS2_GMS2
struct Unk_McPickHit
{
    Vector3* GetPoint() { return &m_pt; }
    void* m_pad_00;
    void* m_pad_08;
    Vector3 m_pt;                                       // +0x10 hit point
};
#endif  // !MS2_GMS2
class Unk_GoPicker
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual ecr::PickService::PickRecord* vfunc_16(const efd::Point3& kOrigin, const efd::Point3& kDir, NiAVObject* pRoot,
        bool b, bool b2, bool b3);
};
void* GetPickService();   // C3: was GetPickService

// The shadow mesh (efd::SmartPointer at +0x58; the real class is CObjectShadow : CMesh, unit_14160fb10).
class CObjectShadow : public NiRefObject
{
};
void UpdateShadow(CObjectShadow* self, int n, const void* pPos, const void* pUp, float f, bool b);   // C3: the real free signature

// Scene graph walk (same iterator as cubecraft_1.cpp).
void SetEnabled(CObjectShadow* self, bool v);
void FUN_14160fe70(CObjectShadow* self, bool v);

#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pRoot);
    ~Unk_NodeQueue();
    NiAVObject* Next(bool bDescend);
private:
    ATL::CAtlList<NiAVObject*> m_kPending;
};
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_CubeSceneIterator;   // C3: was a local stand-in for Unk_NodeQueue
MS2_CHECK_SIZE(Unk_CubeSceneIterator, 0x30);
extern NiFixedString DAT_143ae50b0;     // extra data key (alpha blending)

// entity helpers
void SetCachedBoolProperty(Unk_CachedEntity* pEntity, unsigned int nProp, const bool& bValue);
void SetAssetIdProperty(egf::Entity* pEntity, unsigned int nProp, efd::AssetID* pValue);
void FUN_140de0cb0(efd::AssetID* pAsset, const efd::utf8string& strUrn);
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);
bool Unk_IsFinite(const efd::Point3& kPos);
bool FUN_1409943d0(NiAVObject* pObject);
void SetNodeAlpha(NiAVObject* pObject, float f, bool b);
void FUN_140ae1e80(NiAVObject* pObject, float a, float b, float c, float d, egf::EntityID kId);
void FUN_140291bc0(struct Unk_CommonVec3*);   // C3: was FUN_140291bc0

#define GO_ENTITY() static_cast<egf::Entity*>(m_unk_80)
#define GO_CAMEVENT(p) static_cast<Unk_GoCamEvent*>(p)

// ---- .text$mn ----

// @0x14123b2b0
GameObject::GameObject()
    : m_unk_18(0.0), m_dUnk20(0.5), m_pos28(FLT_MAX, FLT_MAX, FLT_MAX), m_pos34(FLT_MAX, FLT_MAX, FLT_MAX),
      m_unk_40(0), m_spShadow(0), m_unk_70(0), m_kEntityID(egf::kENTITY_INVALID), m_unk_80(0),
      m_pos98(static_cast<const NiPoint3&>(efd::Point3::ZERO)), m_fScaleA4(1.0f), m_fScaleA8(1.0f),
      m_fScaleAC(1.0f), m_unk_b0(0), m_unk_b4(0), m_bUnkB8(true), m_unk_bc(0), m_unk_c0(0), m_unk_c4(0),
      m_unk_c8(0), m_unk_cc(0), m_unk_d0(0), m_mapD8(10), m_unk_108(0), m_bUnk10C(false), m_fUnk110(20.0f),
#ifndef MS2_GMS2
      m_fUnk114(100.0f), m_unk_118(0), m_unk_11c(0), m_bUnk138(true)
#else   // MS2_GMS2
      m_fUnk114(100.0f), m_unk_118(0), m_bUnk138(true)
#endif  // !MS2_GMS2
{
    m_spAnimMgr.AssignRaw(new CAnimationManager(this));
    m_pUnk130 = new CMeshUpdateGate;
    float fRate = ((struct Unk_GoConfig*)GetClientConstants())->m_kUpdateRate.Read();
    if (fRate <= 0.0f)
        fRate = 60.0f;
    ((class CMeshUpdateGate*)(class CMeshUpdateGate*)(m_pUnk130))->SetUpdateInterval(1.0f / fRate);
    m_pUnk130->SetUpdateDuration(((struct Unk_GoConfig*)GetClientConstants())->m_kUpdateDuration.Read());
}


#ifdef MS2_GMS2
__declspec(nothrow) void* FUN_14123ed90(CMeshUpdateGate* pGate, unsigned int nFlags);   // no exception state at its caller
#endif  // MS2_GMS2
// Deleting helper of the mesh update gate (its destructor is FUN_14176f390).
// @0x14123ed90
void* FUN_14123ed90(CMeshUpdateGate* pGate, unsigned int nFlags)
{
    pGate->ReleaseProcess();
    if (nFlags & 1)
        operator delete(pGate, sizeof(CMeshUpdateGate));
    return pGate;
}

// @0x14123b770
GameObject::~GameObject()
{
    m_spAnimMgr = 0;
    if (m_pUnk130)
    {
        // delete m_pUnk130 (the gate's destructor is the plain member FUN_14176f390)
#ifndef MS2_GMS2
        CMeshUpdateGate* pTmp = m_pUnk130;
        CMeshUpdateGate* pGate = pTmp;
        pGate ? FUN_14123ed90(pGate, 1) : 0;
        m_pUnk130 = 0;
#else   // MS2_GMS2
        delete m_pUnk130;
        m_pUnk130 = 0;
#endif  // !MS2_GMS2
    }
}

// @0x14123b8d0
void GameObject::vfunc_9(void* p)
{
    SetEntity(p);
    ChangeModel(GetModelPath());
    SyncPositionProperty();
    SyncRotationProperty();
    SetScale(m_fScaleAC);
    vfunc_23(m_unk_b0);
}
MS2_REPLACE_METHOD(0x14123b8d0, GameObject, vfunc_9, 152, 0x2EFE6F3D);

// @0x14123b970
int GameObject::vfunc_10()
{
    vfunc_49();
    m_unk_b4 = 1;
    return 1;
}
MS2_REPLACE_METHOD(0x14123b970, GameObject, vfunc_10, 53, 0xF0E29504);

// @0x14123b9b0
int GameObject::vfunc_11()
{
    return 1;
}
MS2_REPLACE_METHOD(0x14123b9b0, GameObject, vfunc_11, 11, 0x30025ED0);

// @0x14123b9d0
void GameObject::vfunc_12()
{
    m_unk_c8 = 1;
}
MS2_REPLACE_METHOD(0x14123b9d0, GameObject, vfunc_12, 21, 0xA80730FC);

// @0x14123b9f0
void GameObject::vfunc_13(void* a, efd::Category cat)
{
    m_unk_cc = 1;
    if (m_pUnk130)
        m_pUnk130->FUN_14176f710();
}
MS2_REPLACE_METHOD(0x14123b9f0, GameObject, vfunc_13, 91, 0x2139380C);

// @0x14123ba60
void GameObject::vfunc_14()
{
    if (m_bUnk10C)
    {
        TSingleton<BGTransparencyMgr>::GetInstance()->RemoveObject(this);
        m_bUnk10C = false;
    }
    m_spAnimMgr->FUN_14099e7d0(this);
    if (m_unk_80)
    {
        CMainSystem::DestroyEntity(GO_ENTITY());
        m_unk_80 = 0;
    }
    m_kEntityID = egf::kENTITY_INVALID;
}
MS2_REPLACE_METHOD(0x14123ba60, GameObject, vfunc_14, 162, 0x67AF8109);

// @0x14123bb10
void GameObject::vfunc_15()
{
}
MS2_REPLACE_METHOD(0x14123bb10, GameObject, vfunc_15, 6, 0xA9AF6E37);

// @0x14123bb20
void GameObject::vfunc_16()
{
}
MS2_REPLACE_METHOD(0x14123bb20, GameObject, vfunc_16, 6, 0xA9AF6E37);

// @0x14123bb30
void GameObject::FUN_14123bb30(float f)
{
    if (m_unk_b4 == 0)
        return;
    vfunc_53(f);
}
MS2_REPLACE_METHOD(0x14123bb30, GameObject, FUN_14123bb30, 61, 0x081C24E6);

// @0x14123bb80
void GameObject::SetModelPath(CString str)
{
    m_str90 = str;
}
MS2_REPLACE_METHOD(0x14123bb80, GameObject, SetModelPath, 65, 0xF7EFFA72);

// @0x14123bbd0
CString GameObject::GetModelPath()
{
    return m_str90;
}
MS2_REPLACE_METHOD(0x14123bbd0, GameObject, GetModelPath, 68, 0x381273B0);

// @0x14123bc20
void GameObject::ChangeModel(CString str)
{
    if (str.IsEmpty())
        return;
    if (m_unk_80)
    {
        SetModelPath(str);
        efd::AssetID kAsset;
        FUN_140de0cb0(&kAsset, (const char*)GetModelPath());
        if (GO_ENTITY()->GetModel()->ContainsModel("Mesh"))
            SetAssetIdProperty(GO_ENTITY(), 0x770e5fc6, &kAsset);
        else if (GO_ENTITY()->GetModel()->ContainsModel("Actor"))
            SetAssetIdProperty(GO_ENTITY(), 0x12383cea, &kAsset);
    }
}
MS2_REPLACE_METHOD(0x14123bc20, GameObject, ChangeModel, 552, 0xB514144E);

// @0x14123be50
CString GameObject::FUN_14123be50()
{
    return m_str88;
}
MS2_REPLACE_METHOD(0x14123be50, GameObject, FUN_14123be50, 68, 0x38D869C2);

// @0x14123bea0
int GameObject::FUN_14123bea0()
{
    return m_unk_b4;
}
MS2_REPLACE_METHOD(0x14123bea0, GameObject, FUN_14123bea0, 17, 0xBA29CEEF);

// The position snapped to the field it lies in (the last field is cached in m_spField).
// @0x14123bec0
NiPoint3 GameObject::vfunc_17()
{
    NiPoint3 kPos = vfunc_18();
    if (m_unk_80)
        reinterpret_cast<egf::Entity*>(GO_ENTITY())->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(kPos));
    if (m_spField.get())
    {
        Unk_GoField* pField = m_spField.operator->();
        if (WorldService::GetInstance()->FindFieldById(pField->m_nFieldId).get())
        {
            if (m_spField->vfunc_2(kPos))
                return kPos;
        }
    }
    m_spField = 0;
    MS2Ptr<Unk_GoField> spField = WorldService::GetInstance()->FUN_141bd3210(reinterpret_cast<Vector3&>(kPos));
    if (spField.get() != 0)
    {
        m_spField = spField;
        return m_spField->vfunc_4(kPos);
    }
    return kPos;
}
MS2_REPLACE_METHOD(0x14123bec0, GameObject, vfunc_17, 594, 0xC7027869);

// @0x14123c120
NiPoint3 GameObject::vfunc_18()
{
    return static_cast<const NiPoint3&>(m_pos28);
}
MS2_REPLACE_METHOD(0x14123c120, GameObject, vfunc_18, 41, 0xAB9D4550);

// @0x14123c150
void GameObject::vfunc_19(efd::Point3 kPos)
{
    if (m_pos28 != kPos)
    {
        if (!Unk_IsFinite(kPos))
            return;
        m_pos28 = kPos;
        SyncPositionProperty();
    }
}
MS2_REPLACE_METHOD(0x14123c150, GameObject, vfunc_19, 99, 0xF1D17081);

// @0x14123c1c0
NiPoint3 GameObject::vfunc_20()
{
    return static_cast<const NiPoint3&>(m_pos34);
}
MS2_REPLACE_METHOD(0x14123c1c0, GameObject, vfunc_20, 41, 0xAC0E8FEC);

// @0x14123c1f0
void GameObject::vfunc_21(efd::Point3 kDir)
{
    if (m_pos34 != kDir)
    {
        if (!Unk_IsFinite(kDir))
            return;
        m_pos34 = kDir;
        SyncRotationProperty();
    }
}
MS2_REPLACE_METHOD(0x14123c1f0, GameObject, vfunc_21, 99, 0x27605541);

// @0x14123c260
float GameObject::GetScale()
{
    return m_fScaleA4;
}
MS2_REPLACE_METHOD(0x14123c260, GameObject, GetScale, 19, 0xB6274854);

// @0x14123c280
void GameObject::SetScale(float f)
{
    m_fScaleA4 = f;
    if (m_unk_80)
        reinterpret_cast<Unk_CachedEntity*>(GO_ENTITY())->SetPropertyValue<float>(0x2d7cad2d, m_fScaleA4);
}
MS2_REPLACE_METHOD(0x14123c280, GameObject, SetScale, 90, 0xCE9E2EE6);

// @0x14123c2e0
float GameObject::GetScaleAC()
{
    return m_fScaleAC;
}
MS2_REPLACE_METHOD(0x14123c2e0, GameObject, GetScaleAC, 19, 0x80EB773C);

// @0x14123c300
void GameObject::SetScaleAC(float f)
{
    m_fScaleAC = f;
}
MS2_REPLACE_METHOD(0x14123c300, GameObject, SetScaleAC, 31, 0x08E280B0);

// @0x14123c330
void GameObject::FUN_14123c330(float f)
{
    m_fScaleA8 = f;
}
MS2_REPLACE_METHOD(0x14123c330, GameObject, FUN_14123c330, 31, 0xA37ED63C);

// @0x14123c360
efd::Point3 GameObject::FUN_14123c360()
{
    return m_pos98;
}
MS2_REPLACE_METHOD(0x14123c360, GameObject, FUN_14123c360, 44, 0x9A487272);

// @0x14123c3a0
void GameObject::vfunc_22(efd::Point3 kPos)
{
    static_cast<efd::Point3&>(m_pos98) = kPos;
}
MS2_REPLACE_METHOD(0x14123c3a0, GameObject, vfunc_22, 43, 0x831329CD);

// @0x14123c3e0
void GameObject::SetKEntityID(egf::EntityID kId)
{
    m_kEntityID = kId;
}
MS2_REPLACE_METHOD(0x14123c3e0, GameObject, SetKEntityID, 41, 0x9FCDB103);

// @0x14123c410
egf::Entity* GameObject::GetEntity()
{
    return GO_ENTITY();
}
MS2_REPLACE_METHOD(0x14123c410, GameObject, GetEntity, 18, 0x841B6891);

// @0x14123c430
void GameObject::SetEntity(void* pEntity)
{
    m_unk_80 = pEntity;
}
MS2_REPLACE_METHOD(0x14123c430, GameObject, SetEntity, 28, 0xF376627F);

// @0x14123c460
egf::EntityID GameObject::GetEntityID()
{
    if (((COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0)
        return m_kEntityID;
    return m_unk_80 != 0 ? GO_ENTITY()->GetEntityID() : egf::kENTITY_INVALID;
}

// @0x14123c500
unsigned __int64 GameObject::GetEntityIDValue()
{
    if (((COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0)
        return m_kEntityID.GetValue();
    return m_unk_80 != 0 ? ((egf::Entity*)(void*)(GO_ENTITY()))->GetEntityIDValue() : egf::kENTITY_INVALID.GetValue();
}

// @0x14123c580
int GameObject::GetObjectId()
{
    return m_unk_70;
}
MS2_REPLACE_METHOD(0x14123c580, GameObject, GetObjectId, 14, 0x81E2A10F);

// @0x14123c5a0
void GameObject::SetObjectId(int nId)
{
    m_unk_70 = nId;
}
MS2_REPLACE_METHOD(0x14123c5a0, GameObject, SetObjectId, 22, 0x161CE143);

// @0x14123c5c0
void GameObject::vfunc_23(int n)
{
    m_unk_b0 = n;
    if (m_unk_80)
    {
        if (m_unk_40 != 0 && n == 0)
        {
            if (reinterpret_cast<COptimizer*>(GetOptimizer())->FUN_140ddcc90() == 0)
                return;
        }
        bool bHide = n == 0 ? true : false;
#ifndef MS2_GMS2
        SetCachedBoolProperty(reinterpret_cast<Unk_CachedEntity*>(GO_ENTITY()), 0xa0b6b179, bHide);
#else   // MS2_GMS2
        reinterpret_cast<Unk_CachedEntity*>(GO_ENTITY())->SetPropertyValueByKey<bool>(0xa0b6b179, bHide);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x14123c5c0, GameObject, vfunc_23, 140, 0x130E38CD);

// @0x14123c660
int GameObject::FUN_14123c660()
{
    return m_unk_b0;
}
MS2_REPLACE_METHOD(0x14123c660, GameObject, FUN_14123c660, 17, 0x1F8D7963);

// @0x14123c680
void GameObject::SetKeepVisibleForBGTransparency(bool b)
{
    if (m_bUnk10C != b)
    {
        m_bUnk10C = b;
        if (b)
            TSingleton<BGTransparencyMgr>::GetInstance()->AddObject(this);
        else
            TSingleton<BGTransparencyMgr>::GetInstance()->RemoveObject(this);
    }
}
MS2_REPLACE_METHOD(0x14123c680, GameObject, SetKeepVisibleForBGTransparency, 102, 0x86FCEE12);

// @0x14123c6f0
MS2Ptr<CAnimationManager> GameObject::GetAnimMgr()
{
    return m_spAnimMgr;
}

// @0x14123c740
Unk_GoAttachment* GameObject::vfunc_26()
{
    return 0;
}
MS2_REPLACE_METHOD(0x14123c740, GameObject, vfunc_26, 8, 0x7F371472);

// @0x14123c750
void GameObject::vfunc_27(ATL::CAtlArray<MS2Ptr<CBoxCollision> >& kArr)
{
}
MS2_REPLACE_METHOD(0x14123c750, GameObject, vfunc_27, 11, 0x02239C70);

// @0x14123c770
void GameObject::vfunc_28(void* p)
{
}
MS2_REPLACE_METHOD(0x14123c770, GameObject, vfunc_28, 11, 0x02239C70);

// The anchor point nearest to pTarget.
// @0x14123c790
int GameObject::vfunc_29(GameObject* pTarget, efd::Point3* pOut)
{
    if (pTarget == 0)
        return 0;
    ATL::CAtlArray<MS2Ptr<CBoxCollision> > kAnchors;
    if (kAnchors.IsEmpty())
        vfunc_27(kAnchors);
    if (kAnchors.IsEmpty())
        return 0;
    float fMin = FLT_MAX;
    NiPoint3 kBest(efd::Point3::ZERO);
    for (unsigned int i = 0; i < kAnchors.GetCount(); i++)
    {
        MS2Ptr<CBoxCollision> spAnchor(kAnchors[i]);
        if (spAnchor == NULL)
            continue;
        NiPoint3 kPt(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(FUN_141b6e150(reinterpret_cast<const Unk_UtilFloat3*>(&spAnchor->m_kBox.GetCenter())))));
        float fDist = GetDistance(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pTarget->vfunc_18())), reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(efd::Point3(kPt))));
        if (fMin > fDist)
        {
            fMin = fDist;
            kBest = kPt;
        }
    }
    *pOut = kBest;
    return 1;
}
MS2_REPLACE_METHOD(0x14123c790, GameObject, vfunc_29, 596, 0xDD12B2AC);

// @0x14123c9f0
NiPoint3 GameObject::vfunc_30(GameObject* pTarget)
{
    if (pTarget == 0)
        return static_cast<const NiPoint3&>(efd::Point3::ZERO);
    efd::Point3 kPos(0.0f, 0.0f, 0.0f);
    if (vfunc_29(pTarget, &kPos) != 0)
        return static_cast<const NiPoint3&>(kPos);
    return vfunc_18();
}
MS2_REPLACE_METHOD(0x14123c9f0, GameObject, vfunc_30, 173, 0xE3707CF8);

// @0x14123cad0
void GameObject::vfunc_31(bool b)
{
    if (m_spShadow)
        SetEnabled(m_spShadow.operator->(), b);
}
MS2_REPLACE_METHOD(0x14123cad0, GameObject, vfunc_31, 70, 0x1DC06002);

// @0x14123cb20
void GameObject::SetShadowVisible(bool b)
{
    if (m_spShadow)
        FUN_14160fe70(m_spShadow.operator->(), b == 0);
}
MS2_REPLACE_METHOD(0x14123cb20, GameObject, SetShadowVisible, 91, 0xF9AE430E);

// @0x14123cb90
void GameObject::vfunc_32(bool b)
{
    if (m_spShadow)
        UpdateShadow(m_spShadow.operator->(), 1, &static_cast<const NiPoint3&>(vfunc_18()), &efd::Point3::UNIT_Z, 0.0f, b);
}
MS2_REPLACE_METHOD(0x14123cb90, GameObject, vfunc_32, 129, 0x9697C5E7);

// @0x14123cc20
efd::Point3 GameObject::GetForwardDirection()
{
    return RotationToDirection(vfunc_20());
}
MS2_REPLACE_METHOD(0x14123cc20, GameObject, GetForwardDirection, 85, 0xE0517171);

// @0x14123cc80
efd::Point3 GameObject::RotationToDirection(NiPoint3 kRot)
{
    efd::Point3 kDir = -efd::Point3::UNIT_Y;
    efd::Matrix3 kMat;
    kMat.MakeZRotation(-kRot.z * 3.1415927f / 180.0f);
    kDir = kMat * kDir;
    return kDir;
}

// @0x14123cd50
float GameObject::DirectionToYawDegrees(efd::Point3 kDir)
{
    kDir.z = 0.0f;
    kDir.Unitize();
    NiMatrix3 kMat;
    efd::Point3 kBack = -kDir;
    efd::Point3 kSide = kBack.UnitCross(efd::Point3::UNIT_Z);
    efd::Point3 kAngles;
    kMat.SetCol(0, kSide);
    kMat.SetCol(1, kBack);
    kMat.SetCol(2, efd::Point3::UNIT_Z);
    kMat.ToEulerAnglesXYZ(kAngles.x, kAngles.y, kAngles.z);
    kAngles.z = -(kAngles.z * 180.0f / 3.1415927f);
    FUN_140291bc0((struct Unk_CommonVec3*)(&kAngles));
    return kAngles.z;
}

// @0x14123ce70
float GameObject::DirectionToNegYawRadians(efd::Point3 kDir)
{
    return -(DirectionToYawDegrees(kDir) * 3.1415927f / 180.0f);
}

// @0x14123cec0
unsigned __int64 GameObject::GenerateSerialId()
{
    static unsigned int s_nSerial;
    unsigned __int64 nHigh = (unsigned int)m_unk_70;
    unsigned __int64 nId = (nHigh << 32) | ++s_nSerial;
    return nId;
}

// @0x14123cf10
void GameObject::vfunc_33(void* a, efd::Point3 kHit)
{
    if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0xd)
    {
        int nOwner = WorldService::GetInstance()->FUN_141bd19d0(GO_CAMEVENT(a)->m_nOwner);
        if (nOwner == 1)
        {
            int nTarget = WorldService::GetInstance()->FUN_141bd19d0(GO_CAMEVENT(a)->m_nTarget);
            Unk_GoCamMode* pMode = static_cast<Unk_GoCamMode*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (nTarget)
                pMode->SetOpponentId(GO_CAMEVENT(a)->m_nTarget);
        }
    }
}
MS2_REPLACE_METHOD(0x14123cf10, GameObject, vfunc_33, 142, 0x65BBC4C2);

// @0x14123cfb0
void GameObject::vfunc_34(void* p)
{
    if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0xd)
    {
        int nOwner = WorldService::GetInstance()->FUN_141bd19d0(GO_CAMEVENT(p)->m_nOwner);
        if (nOwner == 1)
        {
            int nTarget = WorldService::GetInstance()->FUN_141bd19d0(GO_CAMEVENT(p)->m_nTarget);
            Unk_GoCamMode* pMode = static_cast<Unk_GoCamMode*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (nTarget)
                pMode->SetOpponentId(GO_CAMEVENT(p)->m_nTarget);
        }
    }
}
MS2_REPLACE_METHOD(0x14123cfb0, GameObject, vfunc_34, 137, 0x1D49A21A);

// @0x14123d040
void GameObject::vfunc_35(void* p)
{
    if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0xd && GO_CAMEVENT(p)->m_nOwner != 0)
    {
        int nOwner = WorldService::GetInstance()->FUN_141bd19d0(GO_CAMEVENT(p)->m_nOwner);
        if (nOwner == 1)
        {
            int nTarget = WorldService::GetInstance()->FUN_141bd19d0(GO_CAMEVENT(p)->m_nTarget);
            Unk_GoCamMode* pMode = static_cast<Unk_GoCamMode*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (nTarget)
                pMode->SetOpponentId(GO_CAMEVENT(p)->m_nTarget);
        }
    }
}
MS2_REPLACE_METHOD(0x14123d040, GameObject, vfunc_35, 148, 0xA2DEDA48);

// World position of the node named str, falling back to vfunc_18().
// @0x14123d0e0
int GameObject::vfunc_36(CString str, efd::Point3* pOut)
{
    if (!str.IsEmpty())
    {
        NiAVObject* pRoot = FUN_141b6efc0(GetEntity());
        if (pRoot)
        {
            NiAVObject* pObject;
            {
                NiFixedString kName((const char*)str);
                pObject = pRoot->GetObjectByName(kName);
            }
            if (pObject)
            {
                NiNode* pNode = NiDynamicCast(NiNode, pObject);
                if (pNode)
                {
                    *pOut = pNode->GetWorldTransform().m_Translate;
                    return 1;
                }
            }
        }
    }
    *pOut = vfunc_18();
    return 0;
}
MS2_REPLACE_METHOD(0x14123d0e0, GameObject, vfunc_36, 310, 0x4308DCD8);

// @0x14123d220
NiPoint3 GameObject::vfunc_37()
{
    return static_cast<const NiPoint3&>(efd::Point3::ZERO);
}
MS2_REPLACE_METHOD(0x14123d220, GameObject, vfunc_37, 42, 0x4A7F4E8E);

// Picks the scene along -kDir from kPos: the hit within fRange nearest to kPos (kPos when nothing is hit).
// @0x14123d250
NiPoint3 GameObject::vfunc_38(const efd::Point3& kDir, const efd::Point3& kPos, float fRange)
{
    float fDistance = fRange;
    if (kDir == efd::Point3::ZERO)
        return static_cast<const NiPoint3&>(kPos);
    Unk_GoPicker* pPicker = ((class Unk_GoPicker*)GetPickService());
    if (pPicker == 0)
        return static_cast<const NiPoint3&>(kPos);
    NiAVObject* pRoot = FUN_141b6efc0(GetEntity());
    if (pRoot == 0)
        return static_cast<const NiPoint3&>(kPos);
    efd::Point3 kStart = kPos + -kDir * fDistance;
    efd::SmartPointer<ecr::PickService::PickRecord> spList(pPicker->vfunc_16(kStart, kDir, pRoot, true, false, false));
    if ((ecr::PickService::PickRecord*)spList == 0)
        return static_cast<const NiPoint3&>(kPos);
    const NiPick::Results* pHits = spList->GetPickResult();
    if (pHits->GetSize() == 0)
        return static_cast<const NiPoint3&>(kPos);
    NiPoint3 kBest = static_cast<const NiPoint3&>(*reinterpret_cast<efd::Point3*>(reinterpret_cast<Unk_McPickHit*>(pHits->GetAt(0))->GetPoint()));
    float fMin = FLT_MAX;
    for (unsigned int i = 0; i < pHits->GetSize(); i++)
    {
        Unk_McPickHit* pHit = reinterpret_cast<Unk_McPickHit*>(pHits->GetAt(i));
        efd::Point3* pPt = reinterpret_cast<efd::Point3*>(pHit->GetPoint());
        if ((kStart - *pPt).Length() > fDistance)
            continue;
        float fDist = (kPos - *pPt).Length();
        if (fMin > fDist)
        {
            static_cast<efd::Point3&>(kBest) = *pPt;
            fMin = fDist;
        }
    }
    return kBest;
}
MS2_REPLACE_METHOD(0x14123d250, GameObject, vfunc_38, 837, 0x21B187EE);

// @0x14123d5a0
void GameObject::AnimActivated(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
}

// @0x14123d5c0
void GameObject::AnimDeactivated(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
}

// @0x14123d5e0
void GameObject::AnimCompleted(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
}

// @0x14123d600
void GameObject::TextKeyEvent(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    const NiFixedString& kTextKey, const NiTextKeyMatch* pkMatchObject, NiControllerSequence* pkSeq,
    float fEventTime)
{
}

// @0x14123d620
void GameObject::EndOfSequence(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
}

// @0x14123d640
void GameObject::vfunc_39()
{
}
MS2_REPLACE_METHOD(0x14123d640, GameObject, vfunc_39, 6, 0xA9AF6E37);

// @0x14123d650
void GameObject::vfunc_40(float a, float b, float c, float d)
{
    NiAVObject* pNode = FUN_141b6efc0(GetEntity());
    FUN_14123e020(pNode);
    FUN_140ae1e80(pNode, a, b, c, d, GetEntityID());
}
MS2_REPLACE_METHOD(0x14123d650, GameObject, vfunc_40, 143, 0x0302EAEA);

// @0x14123d6f0
void GameObject::vfunc_42(float f, bool b)
{
    NiAVObject* pNode = FUN_141b6efc0(GetEntity());
    FUN_14123e020(pNode);
    SetNodeAlpha(pNode, f, b);
}
MS2_REPLACE_METHOD(0x14123d6f0, GameObject, vfunc_42, 85, 0xA5B4AB6E);

// @0x14123d750
void GameObject::vfunc_41(NiAVObject* pNode, float f, bool b)
{
    FUN_14123e020(pNode);
    SetNodeAlpha(pNode, f, b);
}
MS2_REPLACE_METHOD(0x14123d750, GameObject, vfunc_41, 67, 0x6912863A);

// @0x14123d7a0
void GameObject::FUN_14123d7a0(CString strKey, int nValue)
{
    int nOld = FUN_14123d870();
    m_mapD8.SetAt(strKey, nValue);
    int nNew = FUN_14123d870();
    if (nOld != nNew)
        FUN_141b6f910()->SetPaused(GetEntityID(), nNew != 0);
}
MS2_REPLACE_METHOD(0x14123d7a0, GameObject, FUN_14123d7a0, 188, 0x5CCD18FC);

// @0x14123d870
int GameObject::FUN_14123d870()
{
    int nValue = 0;
    for (POSITION pos = m_mapD8.GetHeadPosition(); pos != NULL; m_mapD8.GetNext(pos))
    {
        nValue = m_mapD8.GetValueAt(pos);
        if (nValue != 0)
            return nValue;
    }
    return nValue;
}
MS2_REPLACE_METHOD(0x14123d870, GameObject, FUN_14123d870, 129, 0x0E8C2EF0);

// @0x14123d900
void GameObject::FUN_14123d900()
{
    m_mapD8.RemoveAll();
    NiPointer<NiActorManager> spManager = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<Unk_GoAnimSvc*>(FUN_141b6f910()))->GetActorManager(GetEntityID());
    if (spManager)
        FUN_141b6f910()->SetPaused(GetEntityID(), false);
}
MS2_REPLACE_METHOD(0x14123d900, GameObject, FUN_14123d900, 177, 0x5BE69BE5);

// @0x14123d9c0
void GameObject::vfunc_43(float f)
{
    m_unk_108 = f;
}
MS2_REPLACE_METHOD(0x14123d9c0, GameObject, vfunc_43, 31, 0xD80D89BD);

// @0x14123d9f0
void GameObject::vfunc_44(void* p)
{
    static_cast<std::list<NiAVObject*>*>(p)->push_back(
        FUN_141b6efc0(GetEntity()));
}
MS2_REPLACE_METHOD(0x14123d9f0, GameObject, vfunc_44, 57, 0x43B2AF2D);

// @0x14123da30
float GameObject::vfunc_46(const efd::Point3& kPos)
{
    m_unk_c4 = (kPos - vfunc_18()).Length();
    return m_unk_c4;
}
MS2_REPLACE_METHOD(0x14123da30, GameObject, vfunc_46, 95, 0xE935AB49);

// @0x14123daa0
float GameObject::FUN_14123daa0(const efd::Point3& kPos)
{
    m_unk_bc = (kPos - vfunc_18()).Length();
    return m_unk_bc;
}
MS2_REPLACE_METHOD(0x14123daa0, GameObject, FUN_14123daa0, 95, 0x1729EB62);

// @0x14123db10
void GameObject::vfunc_47(bool b)
{
    if (!b)
        m_pUnk130->FUN_14176f680(GO_ENTITY());
    m_bUnk138 = b;
}
MS2_REPLACE_METHOD(0x14123db10, GameObject, vfunc_47, 72, 0x2A6660BA);

// @0x14123db60
float GameObject::FUN_14123db60(const efd::Point3& kPos)
{
    m_unk_c0 = (kPos - vfunc_18()).Length();
    return m_unk_c0;
}
MS2_REPLACE_METHOD(0x14123db60, GameObject, FUN_14123db60, 95, 0x9D7BA30B);

// @0x14123dbd0
int GameObject::FUN_14123dbd0()
{
    return m_unk_c8;
}
MS2_REPLACE_METHOD(0x14123dbd0, GameObject, FUN_14123dbd0, 17, 0x690E246B);

// @0x14123dbf0
int GameObject::FUN_14123dbf0()
{
    return m_unk_cc;
}
MS2_REPLACE_METHOD(0x14123dbf0, GameObject, FUN_14123dbf0, 17, 0x03AA79F7);

// @0x14123dc10
int GameObject::vfunc_48()
{
    return m_unk_d0;
}
MS2_REPLACE_METHOD(0x14123dc10, GameObject, vfunc_48, 17, 0x9E46CF83);

// @0x14123dc30
int GameObject::FUN_14123dc30(unsigned int nKey)
{
    std::map<unsigned int, int>::iterator it = m_map120.find(nKey);
    if (it == m_map120.end())
        return 0;
    return it->second;
}
MS2_REPLACE_METHOD(0x14123dc30, GameObject, FUN_14123dc30, 108, 0x2B882049);

// @0x14123dcb0
void GameObject::FUN_14123dcb0(unsigned int nKey, int nValue)
{
    m_unk_11c = nValue;
    m_map120[nKey] = nValue;
}
MS2_REPLACE_METHOD(0x14123dcb0, GameObject, FUN_14123dcb0, 68, 0x4E9D9E8D);

// @0x14123dd00
void GameObject::vfunc_49()
{
}
MS2_REPLACE_METHOD(0x14123dd00, GameObject, vfunc_49, 6, 0xA9AF6E37);

// @0x14123dd10
void GameObject::vfunc_50()
{
    Unk_GoAttachment* pAttachment = vfunc_26();
    if (pAttachment)
    {
        efd::Point3 kOffset(0.0f, 0.0f, 0.0f);
        vfunc_51(&kOffset);
        pAttachment->vfunc_3(static_cast<const efd::Point3&>(vfunc_18()) + kOffset,
            static_cast<const efd::Point3&>(vfunc_20()), GetScale());
    }
}
MS2_REPLACE_METHOD(0x14123dd10, GameObject, vfunc_50, 341, 0x6736174B);

// @0x14123de70
void GameObject::vfunc_51(efd::Point3* pOffset)
{
    pOffset->y = 0.0f;
    pOffset->x = 0.0f;
    pOffset->z = m_unk_108;
}
MS2_REPLACE_METHOD(0x14123de70, GameObject, vfunc_51, 59, 0xEB312823);

// Eases the scale toward m_fScaleA8 (3 units per second).
// @0x14123dec0
void GameObject::vfunc_52(double fTime)
{
    float fScale = GetScale() / GetScaleAC();
#ifndef MS2_GMS2
    if (fScale != m_fScaleA8)
#else   // MS2_GMS2
    if (m_fScaleA8 != fScale)
#endif  // !MS2_GMS2
    {
        int bShrink = m_fScaleA8 - fScale > 0.0f ? 0 : 1;
        float fStep = 3.0f * (float)fTime;
        if (bShrink)
            fStep = -fStep;
        fScale += fStep;
        if (bShrink)
        {
            if (fScale < m_fScaleA8)
                fScale = m_fScaleA8;
        }
        else if (fScale > m_fScaleA8)
        {
            fScale = m_fScaleA8;
        }
        SetScale(fScale * GetScaleAC());
    }
}
MS2_REPLACE_METHOD(0x14123dec0, GameObject, vfunc_52, 337, 0x99EC682A);

// Tags every mesh under pNode with whether it alpha-blends (extra data DAT_143ae50b0).
// @0x14123e020
void GameObject::FUN_14123e020(NiAVObject* pNode)
{
    AlphaShellComposite::MarkScene(pNode, false);
    Unk_CubeSceneIterator iterator((NiAVObject*)(pNode));
    while (NiAVObject* pObject = iterator.Next(true))
    {
        if (FUN_1409943d0(pObject))
        {
            NiBooleanExtraData* pData = NiDynamicCast(NiBooleanExtraData, pObject->GetExtraData(DAT_143ae50b0));
            if (pData == 0)
            {
                NiAlphaProperty* pAlpha = NiDynamicCast(NiAlphaProperty, pObject->GetProperty(NiProperty::ALPHA));
                bool bBlend = pAlpha != 0 && pAlpha->GetAlphaBlending();
                pObject->AddExtraData(DAT_143ae50b0, NiNew NiBooleanExtraData(bBlend));
            }
        }
    }
}
MS2_REPLACE_METHOD(0x14123e020, GameObject, FUN_14123e020, 376, 0x00D89935);

// @0x14123e1a0
void GameObject::vfunc_53(float f)
{
    vfunc_54(f);
    vfunc_50();
    vfunc_32(false);
    vfunc_52((double)f);
}
MS2_REPLACE_METHOD(0x14123e1a0, GameObject, vfunc_53, 113, 0x1AAE6014);

// @0x14123e220
void GameObject::vfunc_54(float f)
{
    if (m_unk_40 != 0 && reinterpret_cast<COptimizer*>(GetOptimizer())->FUN_140ddcc90() == 0)
    {
        vfunc_56(f);
        return;
    }
#ifndef MS2_GMS2
    int nMode = WorldService::GetInstance()->FUN_141bdb5c0();
    float fDuration = 0.0f;
    switch (nMode)
    {
    case 0:
        fDuration = reinterpret_cast<GameObject*>(this)->FUN_140f4a450();
        break;
    case 1:
        fDuration = FUN_14123ee40();
        break;
    case 2:
        fDuration = FUN_14123ee40() - *reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_GoConfig*)GetClientConstants())->m_kUpdateDuration)->Get();
        break;
    default:
        MS2_ASSERT_AT(0x180, FALSE);
    }
#else   // MS2_GMS2
    // The third mode of the Korean client, with a constant of the client, is not there.
    int nMode = WorldService::GetInstance()->FUN_141bdb5c0();
    float fDuration = 0.0f;
    if (nMode == 0)
        fDuration = FUN_140f4a450();
    else if (nMode == 1)
        fDuration = FUN_14123ee40();
#endif  // !MS2_GMS2
    vfunc_55(f, fDuration);
}
MS2_REPLACE_METHOD(0x14123e220, GameObject, vfunc_54, 289, 0x2B63C729);

// @0x14123e350
void GameObject::SyncPositionProperty()
{
    if (m_unk_80)
        GO_ENTITY()->SetPropertyValue<efd::Point3>(0xfd95ca52, m_pos28);
}
MS2_REPLACE_METHOD(0x14123e350, GameObject, SyncPositionProperty, 63, 0xC3F81B0A);

// @0x14123e3a0
void GameObject::SyncRotationProperty()
{
    if (m_unk_80)
        GO_ENTITY()->SetPropertyValue<efd::Point3>(0x68c7c29d, m_pos34);
}
MS2_REPLACE_METHOD(0x14123e3a0, GameObject, SyncRotationProperty, 63, 0x23D8992C);

// @0x14123e3f0
bool GameObject::vfunc_56(float f)
{
    if (m_bUnk138)
        return m_pUnk130->FUN_14176f410(GO_ENTITY(), f);
    return false;
}
MS2_REPLACE_METHOD(0x14123e3f0, GameObject, vfunc_56, 75, 0xC944CF1B);

// @0x14123e450
bool GameObject::vfunc_55(float a, float b)
{
    if (m_bUnk138)
        return m_pUnk130->FUN_14176f500(GO_ENTITY(), a, b);
    return false;
}
MS2_REPLACE_METHOD(0x14123e450, GameObject, vfunc_55, 87, 0x9DAFC821);

EE_IMPLEMENT_CONCRETE_CLASS_INFO(GameObject);

// The GameObject class info and a second set of the shared header statics (.text$di 0x1400ea210-0x1400ea350 and their
// atexit thunks; gap2 orphan di sweep). The statics sit next to egf::kENTITY_INVALID (0x143ad4c70, initializer
// 0x1400ea350) in .bss, apart from the header_statics_a.h set above (0x143ad50c0..), so this unit's .text$di may span
// two original TUs. GameObject::ms_ClassInfo is the EE_IMPLEMENT_CONCRETE_CLASS_INFO above.
// MS2-RANGE: 0x1400ea210-0x1400ea350 .text$di
// MS2-RANGE: 0x142cade10-0x142cade80 .text$yd
static CString s_strSortTypeNames0[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill0("skill");
static CString s_strStun0("stun");
// MS2-PIN: ?_Getal@?$_List_alloc@U?$_List_base_types@PEAVNiAVObject@@V?$allocator@PEAVNiAVObject@@@std@@@std@@@std@@QEBAAEBV?$allocator@U?$_List_node@PEAVNiAVObject@@PEAX@std@@@2@XZ 0x14123f0e0
