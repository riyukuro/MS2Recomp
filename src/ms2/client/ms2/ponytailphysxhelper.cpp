// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CPonyTailController: the customize controller of the
// hair-physics ponytail (equip slot 1). It drags the two pony parts of the hair around the head, mirrors the second
// part across the player's median plane and pushes the joint limits to PhysX (CPonyTailPhysXHelper).
// MS2-UNIT: client\ms2\ponytailphysxhelper.cpp
// MS2-RANGE: 0x1416916b0-0x141697140 .text$mn
// MS2-RANGE: 0x1400fbb30-0x1400fbf80 .text$di
// MS2-RANGE: 0x142cb4240-0x142cb43f0 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
// MS2-PIN: ??__Fs_unk1402a9d70@@YAXXZ 0x142cb42b0 ; hand: atexit of header-statics map
// MS2-PIN: ??__Fs_condition2@@YAXXZ 0x142cb4340 ; hand: atexit of s_condition2
// MS2-PIN: ??__Fs_condition3@@YAXXZ 0x142cb43d0 ; hand: atexit of s_condition3
// MS2-PIN: ?GetRTTI@CPonyTailController@@UEBAPEBVNiRTTI@@XZ 0x141695f00 ; manual
// MS2-FUNCTIONAL: extern-heavy; the exe's engine/PhysX/game helpers are opaque FUN_ externs, the long pose function
// vfunc_32 is restructured around a shared helper.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\ponytailphysxhelper.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ponytailphysxhelper.h"
#include "ms2/placeholder/cponytailcontroller.h"
#include "gameobject.h"
#include "equipmodel.h"
#include "kfmmodel.h"
#include "ms2/placeholder/citem.h"
#include <atlcoll.h>
#include <set>
#include <efd/MemObject.h>
#include <efd/ILogger.h>
#include <efd/LoggerMacros.h>
#include <egf/EntityID.h>
#include <NiAVObject.h>
#include <NiNode.h>
#include <NiFixedString.h>
#include <NiFloatsExtraData.h>
#include <NiTransform.h>
#include <NiActorManager.h>
#pragma push_macro("min")
#pragma push_macro("max")
#undef min
#undef max
#include <NxD6JointDesc.h>
#include <NiPhysXActorDesc.h>

#ifdef MS2_GMS2
#include <NiPhysXJointDesc.h>
#include <NiPhysXD6JointDesc.h>
#include <NiPhysXPropDesc.h>
#include <NiPhysXProp.h>
#include <ecrPhysX/PropService.h>
#endif  // MS2_GMS2
#pragma pop_macro("max")
#pragma pop_macro("min")
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/client/ms2/equipitem.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/itemcustom.h"
#ifndef MS2_GMS2
#include "ms2/placeholder/physxpropservice.h"
#endif  // !MS2_GMS2
#include "ms2/placeholder/ecrcameraservice.h"
#include "ms2/placeholder/clientconstants.h"
#include <NiTexturingProperty.h>
#include <NiSourceTexture.h>
#include <efd/File.h>
class NiActorManager;
namespace egf { class EntityID; }
#ifndef MS2_GMS2
namespace egmAnimation { class AnimationService { public: NiActorManager* GetActorManager(const egf::EntityID& kId); }; }   // C3: view of the real class (AnimationService.h clashes with this unit's Ni stand-ins)
#else   // MS2_GMS2
#include <egmAnimation/AnimationService.h>
#endif  // !MS2_GMS2

// ---- exe data ----
#ifdef MS2_HOOK_DLL
extern unsigned char DAT_143afc898; // assertions throw when set
#else
#pragma warning(disable : 4483)   // __identifier("<mangled name>")
extern "C" unsigned char __identifier("?DAT_143afc898@@3DA");   // assertions throw when set (the engine's name)
#define DAT_143afc898 __identifier("?DAT_143afc898@@3DA")
#endif
extern NiTexture::FormatPrefs DAT_1439fc800;         // texture format preferences
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
#define DAT_143a08cf8 (*(Vector3*)&efd::Point3::UNIT_Z) // C3: was extern Vector3 DAT_143a08cf8; the up axis
#define DAT_143a08cd8 (*(Vector3*)&efd::Point3::UNIT_X) // C3: was extern Vector3 DAT_143a08cd8; reference axis

// ---- out-of-unit callees ----

// CEquipItem::FUN_1411dc7f0's record (as customize.cpp)
struct Unk_EquipItemData : public CItemData {};

class CItemExtraData   // C3: member view for the former free stand-ins
{
public:
    int GetPick();
public:
    void SetPick(int);   // C3: was free FUN_14059a1f0
};

// The local player (a world actor).
class Unk_PonyPlayer : public PC
{
};
struct Unk_PonyWorld {  };      // the local player
egmAnimation::AnimationService* FUN_141b6f910();

// The app framework (+8 = the service manager) and the world scene.
struct Unk_PonyApp { char m_pad[8]; char m_manager[1];  };
class Unk_GameContext   // C3: member view for the former free stand-ins
{
public:
    class efd::ServiceManager* GetServiceManager();
};
struct Unk_PonyScene;
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The model facts of a part and the model's non-virtual helpers (?\equipmodel.cpp, ?\itemugcmesh.cpp).
void* FUN_141200a90(class CEquipModel*);   // C3: was FUN_141200a90
void SetLocalTransform(CEquipModel* pPart, void* pXf);                  // sets the part's local transform
void GetLocalTransform(class CEquipModel*, class NiTransform*);   // C3: was GetLocalTransform
void FUN_1412021f0(class CEquipModel*, class NiTransform*);   // C3: was FUN_1412021f0
namespace efd { class Point3; } void FUN_1412024f0(class CEquipModel*, class NiPoint3*, efd::Point3*, float*, void*, void*, void*);   // equipmodel.cpp
void FUN_141200e30(class CEquipModel*, int);   // C3: was FUN_141200e30
float GetPartScale(CEquipModel* pPart, int nIndex);         // customize value nIndex of the part
#ifndef MS2_GMS2
void SetPartScale(MS2Ptr<CEquipModel> spPart, int nIndex, float fValue);   // stores value nIndex
#else   // MS2_GMS2
void SetPartScale(CEquipModel* pPart, int nIndex, float fValue);   // stores value nIndex
#endif  // !MS2_GMS2
void SetPartTransform(CEquipModel* pPart, const Vector3& kPos, const Vector3& kEuler, float fScale);
void FUN_141422950(class NiMatrix3 const&, Vector3*);   // C3: was FUN_141422950
void* FUN_141200ab0(class CEquipModel*);
void FUN_141202480(class CEquipModel*, class NiPoint3*, float*, void*, void*, void*);

// Preset list inside the part facts (+0x58).
#define PONY_PRESETS(pInfo) ((const std::vector<MS2Ptr<ItemCustom> >*)((char*)(pInfo) + 0x58)) // the part info's preset array

#ifdef MS2_GMS2
// This image keeps the presets by value in an array (0x20 bytes each).
struct Unk_PonyPreset
{
    efd::Point3 m_kPos;
    efd::Point3 m_kEuler;
    float m_f18;
    float m_f1c;
};
#define GMS2_PONY_PRESETS(pInfo) (*(CAtlArray<Unk_PonyPreset>*)((char*)(pInfo) + 0x58))
void* FUN_141200ab0(class CEquipModel*);

// Number of presets of a part.
static inline int GetPresetCount(MS2Ptr<CEquipModel> spPart)
{
    if (spPart.get())
    {
        void* pInfo = FUN_141200ab0(spPart.get());
        if (pInfo != 0)
            return (int)((CAtlArray<Unk_PonyPreset>*)((char*)pInfo + 0x58))->GetCount();
    }
    return 0;
}
#endif  // MS2_GMS2

// Geometry / scene helpers.
void FUN_140a01250(efd::Point3 ptRot, efd::Point3* pForward, efd::Point3* pRight);   // basis from a z rotation (C3: the definer's signature, 0x140a01250)
Vector3 FUN_140a0b080(const Vector3& kEnd, const Vector3& kStart, const Vector3& kUp);   // euler of a look-at

#ifdef MS2_GMS2
#include "ms2/placeholder/lookatangles_gms2.h"
#endif  // MS2_GMS2
NiAVObject* FUN_141167cf0(const CString& strName);              // scene node by name

// PhysX glue (?\kfmmodel.cpp, ?\equipmodelforceapplier.cpp, client\ms2\physxhelper.cpp).
class CPhysXHelper;
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
class CPhysXHelper   // C3: member view for the former free stand-ins
{
public:
    void FUN_14168a540(int);
    void Unlock();
};
#ifndef MS2_GMS2
namespace efd { template <> CKfmModel* DynamicCast<CKfmModel, CEquipModel>(CEquipModel* p); }   // the part's model as a .kfm model
template <> ecrPhysX::PropService* Unk_ServiceManager::GetSystemServiceAs<ecrPhysX::PropService>() const;
class NiPhysXProp   // C3: member view for the former free stand-ins
{
public:
    class NiPhysXPropDesc* GetSnapshot();
};
#include <NiPhysXJointDesc.h>
class NiPhysXPropDesc {   // C3: member view (the prop snapshot's joint accessors; NiPhysXPropDesc.h would clash with the views here)
public:
    unsigned int GetJointCount() const;                         // 0x14120ac30
    NiPhysXJointDescPtr GetJointAt(unsigned uiIndex);           // 0x14120abd0
};
class NiPhysXD6JointDesc   // C3: member view for the former free stand-ins
{
public:
    class NxD6Joint* GetJoint();
    static const NiRTTI ms_RTTI;
};
#endif  // !MS2_GMS2
int FUN_1409a8f90(const float* pf);                             // is finite
class CrashManagerCli;

#ifdef MS2_GMS2
class CCrashManager;
template<> class TSingleton<CrashManagerCli> { public: static CrashManagerCli* GetInstance() { return reinterpret_cast<CrashManagerCli*>(TSingleton<CCrashManager>::GetInstance()); } };   // as in crashmanagercli.h
#endif  // MS2_GMS2
class CCrashManager   // C3: member view for the former free stand-ins
{
public:
    void FUN_1401ce2f0(char const*, ...);
};

// The joint of a hair part (an NxD6Joint wrapper): slot 23 = name, 25 = loadFromDesc, 26 = saveToDesc.
class Unk_PonyJoint
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual const char* vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25(const NxD6JointDesc& kDesc);
    virtual void vfunc_26(NxD6JointDesc& kDesc);
};

// One joint entry of the part facts (0x18 bytes): the joint name, its limit and the euler angles of its axis.
struct Unk_PonyJointEntry
{
    CString m_strName;
    float m_fLimit;
    float m_fEulerX, m_fEulerY, m_fEulerZ;
};
MS2_CHECK_SIZE(Unk_PonyJointEntry, 0x18);

// The loaded meshes of a part model: std::set<NiAVObjectPtr> at +0xf8 (equipmodel.h), iterated by the shared
// iterator wrappers (the iterator is 8 bytes; begin/end return it through a hidden pointer).
typedef std::set<efd::SmartPointer<NiAVObject> > Unk_MeshSet;   // the part's mesh objects
Unk_MeshSet* GetRoots(class CEquipModel*);

// CEquipModel's vfunc_24/vfunc_26 as the exe calls them in FUN_141694650: the point goes by value (16-aligned arg copy).
class Unk_PonyModelSlots
{
public:
#define MS2_PONY_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_PONY_SLOTS(0, 1, 2, 3, 4) MS2_PONY_SLOTS(5, 6, 7, 8, 9) MS2_PONY_SLOTS(10, 11, 12, 13, 14) MS2_PONY_SLOTS(15, 16, 17, 18, 19)
#undef MS2_PONY_SLOTS
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(NiPoint3 p);                                      // 24 0x141200040
    virtual void vfunc_25();
    virtual void vfunc_26(NiPoint3 p);                                      // 26 0x1412000a0
};

static inline const NiPoint3& N3(const Vector3& p) { return reinterpret_cast<const NiPoint3&>(p); }
static inline Vector3 SPV(const NiPoint3& p) { return Vector3(p.x, p.y, p.z); }
static inline Vector3& SP(NiPoint3& p) { return reinterpret_cast<Vector3&>(p); }

void* GetFirstRoot(class CEquipModel*);   // C3: was GetFirstRoot
class Unk_PonyPlayer;
void GetPartModels(Unk_PonyPlayer* pPlayer, CEquipModel** ppFirst, CEquipModel** ppSecond);
// ---- static initializers (.text$di) ----
#ifndef MS2_HOOK_DLL
#include "ms2/placeholder/header_statics_a.h"
#include <efd/EEMath.h>   // C3: efd::Clamp was FUN_140a17940
static CString s_sortNames2[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
static CString s_skill2("skill");
static CString s_stun2("stun");
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_sortNames3[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
static CString s_skill3("skill");
static CString s_stun3("stun");
static Unk_1402a9d70 s_condition3(17, 0.75f, 0.25f, 2.25f, 10);
#endif

// ---- the pony part ----

// @0x1416916b0
Unk_PonyPart::Unk_PonyPart()
{
    Reset();
}

// @0x141691740
void Unk_PonyPart::Reset()
{
    m_fValue = 0;
#ifndef MS2_GMS2
    Unk_NiPoint3 kZero(DAT_143a08cf8);
    m_kAnchor = static_cast<NiPoint3&&>(reinterpret_cast<NiPoint3&>(kZero));
#else   // MS2_GMS2
    m_kAnchor = NiPoint3(efd::Point3::UNIT_Z);
#endif  // !MS2_GMS2
    m_kRest.MakeIdentity();
    m_kStart.MakeIdentity();
    m_kPose.MakeIdentity();
    m_spModel = 0;
}

// @0x1416917d0
void Unk_PonyPart::Swap(Unk_PonyPart& kOther)
{
    float fValue = kOther.m_fValue;
    NiPoint3 kAnchor = reinterpret_cast<NiPoint3&>(kOther.m_kAnchor);
    NiTransform kRest = kOther.m_kRest;
    NiTransform kStart = kOther.m_kStart;
    NiTransform kPose = kOther.m_kPose;
    MS2Ptr<CEquipModel> spModel = kOther.m_spModel;
    kOther.m_fValue = m_fValue;
    reinterpret_cast<NiPoint3&>(kOther.m_kAnchor) = reinterpret_cast<NiPoint3&>(m_kAnchor);
    kOther.m_kRest = m_kRest;
    kOther.m_kStart = m_kStart;
    kOther.m_kPose = m_kPose;
    kOther.m_spModel = m_spModel;
    m_fValue = fValue;
    reinterpret_cast<NiPoint3&>(m_kAnchor) = kAnchor;
    m_kRest = kRest;
    m_kStart = kStart;
    m_kPose = kPose;
    m_spModel = spModel;
}

// @0x141695df0
Unk_PonyPart::~Unk_PonyPart()
{
}

// ---- the controller ----

// @0x141691a20
CPonyTailController::CPonyTailController()
    : m_bBusy(0), m_nValue(-1)
{
    m_bEnabled = 1;
    m_bUseButton1 = 1;
}

// @0x141691ad0
CPonyTailController::~CPonyTailController()
{
}

// @0x141691b40
int CPonyTailController::vfunc_3()
{
    FUN_141694650();
    ReadValues();
    if ((bool)m_kFirst.m_spModel.get())
    {
        if (reinterpret_cast<CEquipModel*>(m_kFirst.m_spModel.operator->())->vfunc_9() != 0)
        {
            FUN_141695220();
            m_kFirst.m_kStart.m_fScale = vfunc_21();
            m_kSecond.m_kStart.m_fScale = vfunc_21();
            FUN_1416955b0(1, 0, &CPonyTailController::GetPartLocalTransform, 0);
        }
    }
    m_fSensitivity = reinterpret_cast<Common::Constants::Value<float>*>(((char*)GetClientConstants()) + 0x2e98 /*GMS2 0x33f0*/)->Read();
    m_bEnabled = m_spEquipItem->GetItemData()->FUN_14053ec70()->FUN_140547130 /*GMS2 HasScale*/();
    m_bUseButton1 = m_spEquipItem->GetItemData()->FUN_14053ec70()->FUN_140547170 /*GMS2 HasTranslation*/();
    return 1;
}

// @0x141691d30
void CPonyTailController::vfunc_5()
{
    if (m_spEquipItem.get())
    {
        if (Unk_UserProxyItemData* pData = ((CItem*)m_spEquipItem->GetItem())->GetProxy())
            ((class CItemExtraData*)(class Unk_UserProxyItemData*)(pData))->SetPick(m_nValue);
    }
}

// @0x141691de0
void CPonyTailController::vfunc_6()
{
    ReadValues();
    egmAnimation::AnimationService* pSvc = FUN_141b6f910();
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_bBusy != 0)
        FUN_1416955b0(0, 0, &CPonyTailController::GetPartLocalTransform, 0);
    NiActorManager* pActor = pSvc->GetActorManager(pPlayer->GetEntityID());
    if (pActor == 0)
        return;
    MS2Ptr<CEquipModel> spFirst = m_kFirst.m_spModel;
    if (spFirst.get())
    {
        NiAVObject* pObj = pActor->GetNIFRoot()->GetObjectByName((const char*)reinterpret_cast<CEquipModel*>(spFirst.operator->())->GetPartName());
        if (NiObject::IsKindOf((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(pObj)) != 0)
        {
            SetLocalTransform(reinterpret_cast<CEquipModel*>(spFirst.operator->()), &m_kFirst.m_kRest);
            NiPoint3 kPos, kEuler, kA, kB;
            FUN_141202480((class CEquipModel*)(spFirst.operator->()), (NiPoint3*)&kPos, (float*)&kEuler, &kA, &kB, &m_kFirst.m_kRest);
            reinterpret_cast<Unk_PonyModelSlots*>(spFirst.operator->())->vfunc_24(kPos);
            reinterpret_cast<Unk_PonyModelSlots*>(spFirst.operator->())->vfunc_26(kEuler);
            reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_31();
        }
    }
    MS2Ptr<CEquipModel> spSecond = m_kSecond.m_spModel;
    if (spSecond.get())
    {
        NiAVObject* pObj = pActor->GetNIFRoot()->GetObjectByName((const char*)reinterpret_cast<CEquipModel*>(spSecond.operator->())->GetPartName());
        if (NiObject::IsKindOf((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(pObj)) != 0)
        {
            SetLocalTransform(reinterpret_cast<CEquipModel*>(spSecond.operator->()), &m_kSecond.m_kRest);
            NiPoint3 kPos, kEuler, kA, kB;
            FUN_141202480((class CEquipModel*)(spSecond.operator->()), (NiPoint3*)&kPos, (float*)&kEuler, &kA, &kB, &m_kSecond.m_kRest);
            reinterpret_cast<Unk_PonyModelSlots*>(spSecond.operator->())->vfunc_24(kPos);
            reinterpret_cast<Unk_PonyModelSlots*>(spSecond.operator->())->vfunc_26(kEuler);
            reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_31();
        }
    }
}

// @0x1416923e0
float CPonyTailController::vfunc_19()
{
    return vfunc_23()->m_fMin;
}

// @0x141692410
float CPonyTailController::vfunc_20()
{
    return vfunc_23()->m_fMax;
}

// @0x141692440
const Unk_CustomizeRange* CPonyTailController::vfunc_23()
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer != 0)
    {
        MS2Ptr<CEquipModel> spFirst = m_kFirst.m_spModel;
        if (spFirst.get())
            return (const Unk_CustomizeRange*)((ModelGroup*)FUN_141200a90((class CEquipModel*)(spFirst.operator->())))->GetFloatList(0);
        MS2Ptr<CEquipModel> spSecond = m_kSecond.m_spModel;
        if (spSecond.get())
            return (const Unk_CustomizeRange*)((ModelGroup*)FUN_141200a90((class CEquipModel*)(spSecond.operator->())))->GetFloatList(0);
    }
    return CItemCustomizeController::vfunc_23();
}

// @0x141692560
void CPonyTailController::vfunc_25(float* pfMin, float* pfMax)
{
    const Unk_CustomizeRange* pRange = vfunc_23();
    *pfMin = pRange->m_fMin;
    *pfMax = pRange->m_fMax;
}

// @0x1416925c0
int CPonyTailController::vfunc_17()
{
    return m_nValue;
}

// @0x1416925e0
void CPonyTailController::vfunc_14(float fValue)
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_bBusy != 0)
        return;
    MS2Ptr<CEquipModel> spFirst = m_kFirst.m_spModel;
    if (spFirst == (CEquipModel*)0)
        return;
    const Unk_CustomizeRange* pRange = vfunc_23();
    m_afValue[m_nCurIndex] = efd::Clamp(fValue, pRange->m_fMin, pRange->m_fMax);
    float fCur = vfunc_21();
    if (GetPartScale(spFirst.get(), 0) == fCur)
        return;
    m_n98 = 1;
    FUN_141695220();
    m_kFirst.m_kStart.m_fScale = fCur;
    m_kSecond.m_kStart.m_fScale = fCur;
    SetPartScale(spFirst /*GMS2 spFirst.get()*/, 0, fCur);
    FUN_1416955b0(1, 0, &CPonyTailController::GetPartLocalTransform, 0);
    if (m_pListener)
        static_cast<Unk_PonyListener*>(m_pListener)->vfunc_2(this, fCur, 0);
}

// @0x141692850
void CPonyTailController::vfunc_9(int nIndex)
{
    if (m_spEquipItem == (CEquipItem*)0)
        return;
    if (m_spEquipItem->FUN_1411dc0d0() == 0)
        return;
    FUN_141695220();
    FUN_1416955b0(0, 1, &CPonyTailController::GetPresetTransform, nIndex);
    m_nValue = nIndex;
    Unk_UserProxyItemData* pData;
    Unk_UserProxyItemData* pCopy = pData = ((CItem*)m_spEquipItem->GetItem())->GetProxy();
    if (pData)
        ((class CItemExtraData*)(class Unk_UserProxyItemData*)(pData))->SetPick(nIndex);
}

// @0x1416929b0
int CPonyTailController::vfunc_29()
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    CEquipModel* pFirst = 0;
    CEquipModel* pSecond = 0;
    FUN_141694ea0(&pFirst, &pSecond);
    m_kFirst.Reset();
    m_kSecond.Reset();
    if (pFirst)
        m_spPicker->AddTarget(pFirst);
    if (pFirst && pSecond)
        m_spPicker->AddTarget(pSecond);
    return 1;
}

// @0x141692a90
void CPonyTailController::vfunc_28()
{
    m_aPartNames.RemoveAll();
    m_aPartNames.Add("HR_Pony");
    m_aMeshNames.RemoveAll();
    m_aMeshNames.Add("HR");
}

// @0x141692b40
float CPonyTailController::vfunc_40()
{
    return m_fSensitivity;
}

// @0x141692b60
void CPonyTailController::vfunc_37()
{
    NiAVObject* pNode = FUN_141167cf0("HR");
    if (pNode == 0)
        return;
    void* pTexProp = 0;
    pTexProp = ((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiTexturingProperty::ms_RTTI), (class NiObject const*)(pNode->GetProperty(8))));
    if (pTexProp == 0)
        return;
    NiTexturingProperty::ShaderMap* pMap = ((NiTexturingProperty*)pTexProp)->GetShaderMap(0);
    if (pMap)
    {
        reinterpret_cast<efd::SmartPointer<NiTexture>&>(m_kControlMap) = (NiTexture*)((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiSourceTexture::ms_RTTI), (class NiObject const*)(pMap->GetTexture())));
    }
    else
    {
        void* pSrc = ((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiSourceTexture::ms_RTTI), (class NiObject const*)(((void*)((class NiTexturingProperty*)(void*)(pTexProp))->GetBaseTexture()))));
        CString strPath((const char*)((class NiSourceTexture*)(void*)(pSrc))->GetPlatformSpecificFilename());
        int nDot = strPath.ReverseFind('.');
        strPath = strPath.Left(nDot);
        if (pSrc != 0)
        {
            CString strControl = strPath + "_control.dds";
            efd::SmartPointer<NiSourceTexture> kTemp;
            if (efd::File::Access((const char*)strControl, (efd::File::OpenMode)0))
            {
                NiFixedString kName((const char*)strControl);
                reinterpret_cast<efd::SmartPointer<NiTexture>&>(m_kControlMap) = NiSourceTexture::Create(kName, DAT_1439fc800, false, false, true);
            }
        }
    }
}

// The position of a point mirrored across the plane through kOrigin (with its z taken from the point) whose normal is
// kAxis.
// @0x141695bc0
Vector3 CPonyTailController::MirrorPoint(const Vector3& kOrigin, const Vector3& kPoint,
                                                   const Vector3& kAxis)
{
    Vector3 kPlane = kOrigin;
    kPlane.z = kPoint.z;
    kPlane = (kPoint - kPlane);
#ifndef MS2_GMS2
    return (kPoint - reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kAxis) * 2.0f * (((efd::Point3*)&(kPlane))->Dot(*(class efd::Point3 const*)&(kAxis))))));
#else   // MS2_GMS2
    return kPoint - kAxis * 2.0f * kPlane.Dot(kAxis);
#endif  // !MS2_GMS2
}

// @0x141692db0
void CPonyTailController::vfunc_30(const NiPoint3& kPos)
{
    egmAnimation::AnimationService* pSvc = FUN_141b6f910();
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer != 0)
        pPlayer->FUN_14123d7a0(CString("TailController"), 1);
    NiActorManager* pActor = 0;
    if (pSvc != 0 && pPlayer != 0)
    {
        pActor = pSvc->GetActorManager(pPlayer->GetEntityID());
    }
    if (m_spPicker.operator CItemPickingHelper*() ? true : false)
    {
        if (m_spPicker->GetPickedTarget() == m_kSecond.m_spModel.get())
            m_kFirst.Swap(m_kSecond);
    }
    if (pActor != 0)
    {
        MS2Ptr<CEquipModel> spFirst = m_kFirst.m_spModel;
        if (spFirst.get() != 0)
        {
            NiAVObject* pObj = ((class NiNode*)((class NiActorManager*)(class NiActorManager*)(pActor))->GetNIFRoot())->GetObjectByName(
                (const char*)reinterpret_cast<CEquipModel*>(spFirst.operator->())->GetPartName());
            if (pObj != 0)
                FUN_1412021f0((class CEquipModel*)(spFirst.operator->()), &m_kFirst.m_kPose);
        }
        MS2Ptr<CEquipModel> spSecond = m_kSecond.m_spModel;
        if (spSecond.get() != 0)
        {
            NiAVObject* pObj = ((class NiNode*)((class NiActorManager*)(class NiActorManager*)(pActor))->GetNIFRoot())->GetObjectByName(
                (const char*)reinterpret_cast<CEquipModel*>(spSecond.operator->())->GetPartName());
            if (pObj != 0)
                FUN_1412021f0((class CEquipModel*)(spSecond.operator->()), &m_kSecond.m_kPose);
        }
    }
    FUN_141695220();
#ifndef MS2_GMS2
    m_nValue = 0;
    if (m_kFirst.m_spModel.get())
    {
        Unk_PickPartInfo* pInfo = ((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(m_kFirst.m_spModel.operator->())));
        if (pInfo != 0)
            m_nValue = (int)PONY_PRESETS(pInfo)->size();
    }
#else   // MS2_GMS2
    if (m_kFirst.m_spModel.get())
        m_nValue = GetPresetCount(m_kFirst.m_spModel);
    else
        m_nValue = 0;
#endif  // !MS2_GMS2
    if (m_pListener)
        static_cast<Unk_PonyListener*>(m_pListener)->vfunc_1(this);
}

// Drag of the hair parts: each part's pose kind (int at +0x28 of its part info: 1 look-at, 2 surface frame turned
// by the picked side, else surface frame) is written out in place for both parts.
// @0x141693210
void CPonyTailController::vfunc_32(const NiPoint3& kHit, const NiPoint3& kNormal, const NiPoint2& kUV, float fValue)
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (pPlayer->FUN_14166dc50() != "Equip_Change_Idle_A")
        return;
    egmAnimation::AnimationService* pSvc = FUN_141b6f910();
    NiActorManager* pActor = pSvc->GetActorManager(pPlayer->GetEntityID());
    if (pActor == 0)
        return;
    MS2Ptr<CEquipModel> spFirst = m_kFirst.m_spModel;
    if (spFirst.get())
    {
        float fThreshold = (float)*(int*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spFirst.operator->()))) + 0x50) / 255.0f;
        if (fValue > fThreshold)
        {
            if (*(int*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spFirst.operator->()))) + 0x28) == 1)
            {
                Vector3 kEuler = FUN_140a0b080(reinterpret_cast<const Vector3&>(kHit), reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kHit) + reinterpret_cast<const efd::Point3&>(kNormal) * 10.0f)), DAT_143a08cf8);
                kEuler.z = kEuler.z + 90.0f;
                Unk_NiMatrix3 mRot;
                Vector3 kRad = (reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kEuler) * 3.1415927f)) / 180.0f);
                ((efd::Matrix3*)(Unk_EfdMatrix3*)&(mRot))->FromEulerAnglesXYZ(kRad.x, kRad.y, kRad.z);
                m_kFirst.m_kPose.m_fScale = reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_21();
                memcpy(&m_kFirst.m_kPose.m_Rotate, &mRot, sizeof(mRot));
                reinterpret_cast<NiPoint3&>(m_kFirst.m_kPose.m_Translate) = kHit;
                reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_30((void*)&kHit, &mRot, reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_21());
            }
            else if (*(int*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spFirst.operator->()))) + 0x28) == 2)
            {
                efd::Point3 kN = reinterpret_cast<const efd::Point3&>(kNormal);
                kN.Unitize();
                efd::Point3 kUp = -kN.Cross(reinterpret_cast<const efd::Point3&>(DAT_143a08cf8));
                kUp.Unitize();
                NiPoint3 kFwd = kN.Cross(kUp);
                reinterpret_cast<efd::Point3&>(kFwd).Unitize();
                Unk_NiMatrix3 mTurn;
                ((efd::Matrix3*)(struct Unk_EfdMatrix3*)(&mTurn))->MakeIdentity();
                if ((m_spPicker.operator CItemPickingHelper*() ? true : false) && m_spPicker->GetPickedIndex() == 0)
                    mTurn.MakeRotation(3.1415927f, reinterpret_cast<Vector3&>(kFwd));
                m_kFirst.m_kPose.m_fScale = reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_21();
                Unk_NiMatrix3 mRot(reinterpret_cast<const Unk_EfdMatrix3&>(static_cast<const efd::Matrix3&>(reinterpret_cast<const efd::Matrix3&>(mTurn) * reinterpret_cast<const efd::Matrix3&>(static_cast<const NiMatrix3&>(NiMatrix3(kN, kUp, kFwd))))));
                memcpy(&m_kFirst.m_kPose.m_Rotate, &mRot, sizeof(mRot));
                reinterpret_cast<NiPoint3&>(m_kFirst.m_kPose.m_Translate) = kHit;
                reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_30((void*)&kHit, &m_kFirst.m_kPose.m_Rotate, reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_21());
            }
            else
            {
                efd::Point3 kN = reinterpret_cast<const efd::Point3&>(kNormal);
                kN.Unitize();
                efd::Point3 kUp = -kN.Cross(reinterpret_cast<const efd::Point3&>(DAT_143a08cf8));
                kUp.Unitize();
                NiPoint3 kFwd = kN.Cross(kUp);
                reinterpret_cast<efd::Point3&>(kFwd).Unitize();
                m_kFirst.m_kPose.m_fScale = reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_21();
                m_kFirst.m_kPose.m_Rotate = NiMatrix3(kN, kUp, kFwd);
                reinterpret_cast<NiPoint3&>(m_kFirst.m_kPose.m_Translate) = kHit;
                reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_30((void*)&kHit, (void*)&static_cast<const NiMatrix3&>(NiMatrix3(kN, kUp, kFwd)), reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_21());
            }
            reinterpret_cast<NiPoint3&>(m_kFirst.m_kAnchor) = kNormal;
            CPonyTailPhysXHelper::UpdateModelPhysXValues(spFirst.get(), (char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spFirst.operator->()))) + 0xb8 /*GMS2 0xd0*/);

            MS2Ptr<CEquipModel> spSecond = m_kSecond.m_spModel;
            if (spSecond.get())
            {
                Vector3 kForward, kRight;
                FUN_140a01250(reinterpret_cast<const efd::Point3&>(static_cast<const NiPoint3&>(pPlayer->vfunc_20())), (efd::Point3*)&kForward, (efd::Point3*)&kRight);
                Vector3 kAnchor = reinterpret_cast<const Vector3&>(m_kFirst.m_kAnchor);
                Vector3 kOldAnchor = reinterpret_cast<const Vector3&>(m_kSecond.m_kAnchor);
                NiPoint3 kPlayerPos = pPlayer->vfunc_18();
                Vector3 kMirror = MirrorPoint(reinterpret_cast<const Vector3&>(kPlayerPos), reinterpret_cast<const Vector3&>(kHit), kRight);
#ifndef MS2_GMS2
                efd::Point3 kTip = reinterpret_cast<const efd::Point3&>(kHit) + kAnchor * 10.0f;
#else   // MS2_GMS2
                Vector3 kLength(kAnchor);
                kLength *= 10.0f;
                Vector3 kTip = reinterpret_cast<const Vector3&>(kHit) + kLength;
#endif  // !MS2_GMS2
                reinterpret_cast<efd::Point3&>(kPlayerPos) = reinterpret_cast<const efd::Point3&>(static_cast<const NiPoint3&>(pPlayer->vfunc_18()));
                m_kSecond.m_kAnchor = MirrorPoint(reinterpret_cast<const Vector3&>(kPlayerPos), kTip, kRight) - kMirror;
                reinterpret_cast<efd::Point3&>(m_kSecond.m_kAnchor).Unitize();
                if (*(int*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spSecond.operator->()))) + 0x28) == 1)
                {
                    Vector3 kEuler = FUN_140a0b080(kMirror, reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(kMirror + reinterpret_cast<const efd::Point3&>(m_kSecond.m_kAnchor) * 10.0f)), DAT_143a08cf8);
                    kEuler.z = kEuler.z + 90.0f;
                    Unk_NiMatrix3 mRot;
                    Vector3 kRad = (reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kEuler) * 3.1415927f)) / 180.0f);
                    ((efd::Matrix3*)(Unk_EfdMatrix3*)&(mRot))->FromEulerAnglesXYZ(kRad.x, kRad.y, kRad.z);
                    m_kSecond.m_kPose.m_fScale = reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_21();
                    memcpy(&m_kSecond.m_kPose.m_Rotate, &mRot, sizeof(mRot));
                    reinterpret_cast<NiPoint3&>(m_kSecond.m_kPose.m_Translate) = kMirror;
                    reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_30((void*)&kMirror, &mRot, reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_21());
                }
                else if (*(int*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spSecond.operator->()))) + 0x28) == 2)
                {
                    efd::Point3 kN = reinterpret_cast<const efd::Point3&>(m_kSecond.m_kAnchor);
                    efd::Point3 kUp = -kN.Cross(reinterpret_cast<const efd::Point3&>(DAT_143a08cf8));
                    kUp.Unitize();
                    NiPoint3 kFwd = kN.Cross(kUp);
                    reinterpret_cast<efd::Point3&>(kFwd).Unitize();
                    Unk_NiMatrix3 mTurn;
                    ((efd::Matrix3*)(struct Unk_EfdMatrix3*)(&mTurn))->MakeIdentity();
                    if ((m_spPicker.operator CItemPickingHelper*() ? true : false) && m_spPicker->GetPickedIndex() == 1)
                        mTurn.MakeRotation(3.1415927f, reinterpret_cast<Vector3&>(kFwd));
                    m_kSecond.m_kPose.m_fScale = reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_21();
                    Unk_NiMatrix3 mRot(reinterpret_cast<const Unk_EfdMatrix3&>(static_cast<const efd::Matrix3&>(reinterpret_cast<const efd::Matrix3&>(mTurn) * reinterpret_cast<const efd::Matrix3&>(static_cast<const NiMatrix3&>(NiMatrix3(kN, kUp, kFwd))))));
                    memcpy(&m_kSecond.m_kPose.m_Rotate, &mRot, sizeof(mRot));
                    reinterpret_cast<NiPoint3&>(m_kSecond.m_kPose.m_Translate) = kMirror;
                    reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_30((void*)&kMirror, &m_kSecond.m_kPose.m_Rotate, reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_21());
                }
                else
                {
                    efd::Point3 kN = reinterpret_cast<const efd::Point3&>(m_kSecond.m_kAnchor);
                    efd::Point3 kUp = -kN.Cross(reinterpret_cast<const efd::Point3&>(DAT_143a08cf8));
                    kUp.Unitize();
                    NiPoint3 kFwd = kN.Cross(kUp);
                    reinterpret_cast<efd::Point3&>(kFwd).Unitize();
                    m_kSecond.m_kPose.m_fScale = reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_21();
                    m_kSecond.m_kPose.m_Rotate = NiMatrix3(kN, kUp, kFwd);
                    reinterpret_cast<NiPoint3&>(m_kSecond.m_kPose.m_Translate) = kMirror;
                    reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_30((void*)&kMirror, &m_kSecond.m_kPose.m_Rotate, reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_21());
                }
                CPonyTailPhysXHelper::UpdateModelPhysXValues(spSecond.get(), (char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spSecond.operator->()))) + 0xb8 /*GMS2 0xd0*/);
            }
        }
    }
}

// @0x141694380
void CPonyTailController::vfunc_33()
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer != 0)
        pPlayer->FUN_14123d7a0(CString("TailController"), 0);
    MS2Ptr<CEquipModel> spFirst = m_kFirst.m_spModel;
    if (spFirst.get())
        reinterpret_cast<CEquipModel*>(spFirst.operator->())->vfunc_28(&m_kFirst.m_kPose.m_Translate, &m_kFirst.m_kPose.m_Rotate, m_kFirst.m_kPose.m_fScale);
    MS2Ptr<CEquipModel> spSecond = m_kSecond.m_spModel;
    if (spSecond.get())
        reinterpret_cast<CEquipModel*>(spSecond.operator->())->vfunc_28(&m_kSecond.m_kPose.m_Translate, &m_kSecond.m_kPose.m_Rotate, m_kSecond.m_kPose.m_fScale);
    FUN_1416955b0(0, 0, &CPonyTailController::GetPartLocalTransform, 0);
    if (m_spEquipItem.get())
    {
        Unk_UserProxyItemData* pData;
        Unk_UserProxyItemData* pCopy = pData = ((CItem*)m_spEquipItem->GetItem())->GetProxy();
        if (pData)
        {
            m_nValue = -1;
            ((class CItemExtraData*)(class Unk_UserProxyItemData*)(pData))->SetPick(-1);
        }
    }
}

// @0x141694650
void CPonyTailController::FUN_141694650()
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_spEquipItem == (CEquipItem*)0)
        return;
    CEquipModel* pFirst = 0;
    CEquipModel* pSecond = 0;
    FUN_141694ea0(&pFirst, &pSecond);
    m_kFirst.Reset();
    m_kSecond.Reset();
    m_kFirst.m_spModel.AssignRaw(pFirst);
    m_kSecond.m_spModel.AssignRaw(pSecond);
    m_kFirst.m_fValue = 180.0f;
    m_kSecond.m_fValue = 0;
    if (m_kFirst.m_spModel.get() && reinterpret_cast<CEquipModel*>(m_kFirst.m_spModel.operator->())->vfunc_9())
    {
        NiPoint3 kPos, kEuler, kAnchor, kUnused;
        FUN_141202480((class CEquipModel*)(m_kFirst.m_spModel.operator->()), (NiPoint3*)&kPos, (float*)&kEuler, &kAnchor, &kUnused, 0);
        reinterpret_cast<Unk_PonyModelSlots*>(m_kFirst.m_spModel.operator->())->vfunc_24(kPos);
        reinterpret_cast<Unk_PonyModelSlots*>(m_kFirst.m_spModel.operator->())->vfunc_26(kEuler);
        GetLocalTransform((class CEquipModel*)(m_kFirst.m_spModel.operator->()), &m_kFirst.m_kRest);
        m_kFirst.m_kAnchor = static_cast<NiPoint3&&>(const_cast<NiPoint3&>(reinterpret_cast<const NiPoint3&>(static_cast<const Unk_NiPoint3&>(reinterpret_cast<Vector3&>(kAnchor)))));
    }
    if ((m_kFirst.m_spModel.get() ? true : false) && (m_kSecond.m_spModel.get() ? true : false)
        && reinterpret_cast<CEquipModel*>(m_kFirst.m_spModel.operator->())->vfunc_9()
        && reinterpret_cast<CEquipModel*>(m_kSecond.m_spModel.operator->())->vfunc_9())
    {
        m_kSecond.m_kAnchor = static_cast<NiPoint3&&>(const_cast<NiPoint3&>(reinterpret_cast<const NiPoint3&>(static_cast<const Unk_NiPoint3&>(DAT_143b01a60))));
        NiPoint3 kRight, kForward;
        FUN_140a01250(reinterpret_cast<const efd::Point3&>(static_cast<const NiPoint3&>(pPlayer->vfunc_20())), reinterpret_cast<efd::Point3*>(&kForward), reinterpret_cast<efd::Point3*>(&kRight));
        NiPoint3 kPlayerPos = pPlayer->vfunc_18();
        Vector3 kMirror = MirrorPoint(reinterpret_cast<const Vector3&>(kPlayerPos),
                                        reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(reinterpret_cast<CEquipModel*>(m_kFirst.m_spModel.operator->())->vfunc_23())),
                                        reinterpret_cast<const Vector3&>(kRight));
        reinterpret_cast<Unk_PonyModelSlots*>(m_kSecond.m_spModel.operator->())->vfunc_24(reinterpret_cast<const NiPoint3&>(kMirror));
        efd::Point3 kTip = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(reinterpret_cast<CEquipModel*>(m_kFirst.m_spModel.operator->())->vfunc_23()))))
                                   + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Vector3&>(m_kFirst.m_kAnchor))) * 10.0f;
        static_cast<efd::Point3&>(kPlayerPos) = pPlayer->vfunc_18();   // efd::Point3::operator= (0x140194470)
        m_kSecond.m_kAnchor = static_cast<NiPoint3&&>(const_cast<NiPoint3&>(reinterpret_cast<const NiPoint3&>(static_cast<const Unk_NiPoint3&>((MirrorPoint(reinterpret_cast<const Vector3&>(kPlayerPos), reinterpret_cast<Vector3&>(kTip), reinterpret_cast<const Vector3&>(kRight)) - kMirror)))));
        reinterpret_cast<Vector3&>(m_kSecond.m_kAnchor).Unitize();
        Vector3 kEuler = FUN_140a0b080(kMirror, reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kMirror) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Vector3&>(m_kSecond.m_kAnchor))) * 10.0f)), DAT_143a08cf8);
        kEuler.z = kEuler.z + 90.0f;
        reinterpret_cast<Unk_PonyModelSlots*>(m_kSecond.m_spModel.operator->())->vfunc_26(reinterpret_cast<const NiPoint3&>(kEuler));
        GetLocalTransform((class CEquipModel*)(m_kSecond.m_spModel.operator->()), &m_kSecond.m_kRest);
    }
    Unk_UserProxyItemData* pData;
    Unk_UserProxyItemData* pCopy = pData = m_spEquipItem->GetItem()->GetProxy();
    if (pData)
        m_nValue = ((class CItemExtraData*)(class Unk_UserProxyItemData*)(pData))->GetPick();
}

// @0x141694ea0
void CPonyTailController::FUN_141694ea0(CEquipModel** ppFirst, CEquipModel** ppSecond)
{
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    CEquipModel* pA = 0;
    CEquipModel* pB = 0;
    ::GetPartModels(pPlayer, &pA, &pB);
    if ((bool)m_spPicker.operator CItemPickingHelper*() && pB)
    {
        if (m_spPicker->GetPickedTarget() == pB)
        {
            if (ppFirst)
                *ppFirst = pB;
            if (ppSecond)
                *ppSecond = pA;
            return;
        }
    }
    if (ppFirst)
        *ppFirst = pA;
    if (ppSecond)
        *ppSecond = pB;
}


#ifdef MS2_GMS2
// The engine's product of two transforms, expanded in the function below.
// MS2_GMS2_LIB forceinline NiTransform::operator*/1:xform as:Unk_Product
#endif  // MS2_GMS2
// @0x141694fb0
void CPonyTailController::GetPartLocalTransform(MS2Ptr<CEquipModel> spPart, NiNode* pRoot, int nValue, int nSecond,
                                        Vector3& kPos, Vector3& kEuler, float& fScale)
{
    if ((bool)spPart.get() && pRoot != 0)
    {
        NiTransform kInverse;
        ((NiTransform*)((void*)&((class NiAVObject*)(void*)(pRoot))->GetWorldTransform()))->Invert(kInverse);
        NiTransform kLocal = GetModelTransform(spPart.get());
#ifndef MS2_GMS2
        kLocal = kInverse * kLocal;
#else   // MS2_GMS2
        kLocal = Unk_Product(kInverse, kLocal);
#endif  // !MS2_GMS2
        kPos = reinterpret_cast<const Vector3&>(kLocal.m_Translate);
        FUN_141422950(*(class NiMatrix3 const*)&static_cast<class NiTransform const&>(kLocal), &kEuler);
        fScale = kLocal.m_fScale;
    }
    else
    {
        kPos = kEuler = DAT_143b01a60;
        fScale = 0;
    }
}

// @0x141695120
void CPonyTailController::GetPresetTransform(MS2Ptr<CEquipModel> spPart, NiNode* pRoot, int nIndex, int nSecond,
                                        Vector3& kPos, Vector3& kEuler, float& fScale)
{
    Unk_PickPartInfo* pInfo = ((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spPart.operator->())));
    if (pInfo != 0)
    {
#ifndef MS2_GMS2
        if (PONY_PRESETS(pInfo)->empty() == 0)
        {
            if (nIndex < (int)PONY_PRESETS(pInfo)->size())
            {
                ItemCustom* pEntry = (*PONY_PRESETS(pInfo))[nIndex].get();
                kPos = reinterpret_cast<Vector3&>(pEntry->unknown18);
                kEuler = reinterpret_cast<Vector3&>(pEntry->unknown24);
            }
        }
#else   // MS2_GMS2
        if (GMS2_PONY_PRESETS(pInfo).IsEmpty() == false)
        {
            if (nIndex < (int)GMS2_PONY_PRESETS(pInfo).GetCount())
            {
                const Unk_PonyPreset& kPreset = GMS2_PONY_PRESETS(pInfo)[nIndex];
                kPos = kPreset.m_kPos;
                kEuler = kPreset.m_kEuler;
            }
        }
#endif  // !MS2_GMS2
    }
    fScale = vfunc_21();
}

// @0x141695220
void CPonyTailController::FUN_141695220()
{
    if (m_bBusy != 0)
        return;
    if (m_kFirst.m_spModel == (CEquipModel*)0 && m_kSecond.m_spModel == (CEquipModel*)0)
        return;
    ApplyPartRestPose(&m_kFirst);
    ApplyPartRestPose(&m_kSecond);
    m_bBusy = 1;
}

// @0x1416952c0
void CPonyTailController::ApplyPartRestPose(Unk_PonyPart* pPart)
{
    MS2Ptr<CEquipModel> spPart = pPart->m_spModel;
    if (spPart == (CEquipModel*)0)
        return;
    NiPoint3 kA = reinterpret_cast<NiPoint3&>(DAT_143b01a60);
    NiPoint3 kB = reinterpret_cast<NiPoint3&>(DAT_143b01a60);
    NiPoint3 kC = reinterpret_cast<NiPoint3&>(DAT_143b01a60);
    NiPoint3 kD = reinterpret_cast<NiPoint3&>(DAT_143b01a60);
    float fScale = 1.0f;
    FUN_1412024f0((class CEquipModel*)(spPart.operator->()), &kB, reinterpret_cast<efd::Point3*>(&kC), &fScale, (void*)(&kA), (void*)(&kD), 0);
    GetLocalTransform((class CEquipModel*)(spPart.operator->()), &pPart->m_kStart);
    FUN_141200e30((class CEquipModel*)(spPart.operator->()), 0);
    reinterpret_cast<CEquipModel*>(spPart.operator->())->vfunc_29(&kB, &kC, fScale);
    if (*(int*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spPart.operator->()))) + 0x20) != 0)
    {
        NiNode* pScene = ((class CEffectService*)(struct Unk_PonyScene*)(reinterpret_cast<Unk_PonyScene*>(TSingleton<CEffectService>::GetInstance())))->GetLeastLoadedRoot();
        float fTime = (float)((CMainSystem*)(Unk_PonyApp*)(reinterpret_cast<Unk_PonyApp*>(TSingleton<CMainSystem>::GetInstance())))->GetGameTime();
        Unk_MeshSet* pSet = GetRoots((class CEquipModel*)(spPart.operator->()));
        const Unk_MeshSet& kSet = *pSet;
        Unk_MeshSet::iterator itEnd = kSet.end();
        for (Unk_MeshSet::iterator it = kSet.begin(); it != itEnd; ++it)
        {
            efd::SmartPointer<NiAVObject> spMesh = *it;
            pScene->AttachChild((NiAVObject*)spMesh, true);
            spMesh->Update(fTime, true);
        }
    }
}

// @0x1416955b0
void CPonyTailController::FUN_1416955b0(int nMode, int nIndex, Unk_PonyPoseFn pFn, int nValue)
{
    if (m_bBusy == 0)
        return;
    ApplyPartPose(&m_kFirst, nMode, nIndex, pFn, nValue, 0);
    ApplyPartPose(&m_kSecond, nMode, nIndex, pFn, nValue, 1);
    vfunc_39(nIndex != 0 ? true : false);
    m_bBusy = 0;
}

// @0x141695710
void CPonyTailController::ApplyPartPose(Unk_PonyPart* pPart, int nMode, int nIndex, Unk_PonyPoseFn pFn, int nValue,
                                        int bSecond)
{
    egmAnimation::AnimationService* pSvc = FUN_141b6f910();
    Unk_PonyPlayer* pPlayer = ((Unk_PonyPlayer*)((WorldService*)(Unk_PonyWorld*)(reinterpret_cast<Unk_PonyWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    NiActorManager* pActor = pSvc->GetActorManager(pPlayer->GetEntityID());
    if (pActor == 0)
        return;
    MS2Ptr<CEquipModel> spPart = pPart->m_spModel;
    if (spPart == (CEquipModel*)0)
        return;
    NiAVObject* pObj = ((class NiNode*)((class NiActorManager*)(class NiActorManager*)(pActor))->GetNIFRoot())->GetObjectByName(
        (const char*)reinterpret_cast<CEquipModel*>(spPart.operator->())->GetPartName());
    if (pObj == 0)
        return;
    if (NiObject::IsKindOf((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(pObj)) == 0)
        return;
    NiNode* pRoot = (NiNode*)((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(pObj)));
    NiAVObject* pNode = ((class CEquipModel*)(class CEquipModel*)(spPart.get()))->FUN_1411673f0((const CString*)((char*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(spPart.operator->()))) + 8));
    if (pNode == 0)
        return;
    Vector3 kPos, kEuler;
    kPos = kEuler = DAT_143b01a60;
    float fScale = 0;
    if (nMode != 0)
    {
        kPos = reinterpret_cast<const Vector3&>(pPart->m_kStart.m_Translate);
        FUN_141422950(*(class NiMatrix3 const*)&static_cast<class NiTransform const&>(pPart->m_kStart), &kEuler);
        fScale = pPart->m_kStart.m_fScale;
    }
    else if (pFn)
    {
        (this->*pFn)(spPart, pRoot, nValue, bSecond, kPos, kEuler, fScale);
    }
    SetPartTransform(spPart.get(), kPos, kEuler, fScale);
    if (m_pListener)
        static_cast<Unk_PonyListener*>(m_pListener)->vfunc_5(this, spPart.get());
    pRoot->AttachChild(pNode, true);
    reinterpret_cast<CEquipModel*>(spPart.operator->())->vfunc_31();
}

// @0x141695ca0
NiTransform CPonyTailController::GetModelTransform(CEquipModel* pModel)
{
    NiTransform kXf;
    kXf.m_Translate = static_cast<NiPoint3&&>(const_cast<NiPoint3&>(reinterpret_cast<const NiPoint3&>(static_cast<const Unk_NiPoint3&>(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<CEquipModel*>(pModel)->vfunc_23()))))));
    NiPoint3 kEuler = reinterpret_cast<CEquipModel*>(pModel)->vfunc_25();
    ((efd::Matrix3*)(Unk_EfdMatrix3*)&(reinterpret_cast<Unk_NiMatrix3&>(kXf.m_Rotate)))->FromEulerAnglesXYZ(kEuler.x * 3.1415927f / 180.0f, kEuler.y * 3.1415927f / 180.0f, kEuler.z * 3.1415927f / 180.0f);
    kXf.m_fScale = reinterpret_cast<CEquipModel*>(pModel)->vfunc_21();
    return kXf;
}

// @0x141695e20
// (MS2Ptr<CEquipModel>::AssignRaw is emitted inline: m_p swap)

// @0x141695ea0 is the scalar deleting destructor of CPonyTailController (compiler-generated)

// @0x141695f00 is CPonyTailController::GetRTTI (pinned above)

// @0x141695f10
void GetPartModels(Unk_PonyPlayer* pPlayer, CEquipModel** ppFirst, CEquipModel** ppSecond)
{
    if (pPlayer == 0)
        return;
    MS2Ptr<CEquipItem> spItem = pPlayer->FUN_141655e10(1);
    if (spItem.IsNull())
        return;
    if (spItem->GetItem() == (CItem*)0)
        return;
    CString strPart1;
    CString strPart2;
    CAtlArray<CString> aNames;
    spItem->FUN_1411dca30(1 /*GMS2 "HR"*/, aNames);
    if (aNames.GetCount() >= 2)
        strPart1 = aNames[1];
    if (aNames.GetCount() >= 3)
        strPart2 = aNames[2];
    CAtlArray<MS2Ptr<CEquipModel> > aParts;
    spItem->GetModels(reinterpret_cast<CAtlArray<MS2Ptr<CEquipModel> >&>(aParts));
    MS2Ptr<CEquipModel> spA(0);
    for (unsigned int i = 0; i < aParts.GetCount(); i++)
    {
        if ((strPart1 == *(const CString*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(aParts[i].operator->())))) != 0)
        {
            spA = aParts[i];
            break;
        }
    }
    MS2Ptr<CEquipModel> spB(0);
    for (unsigned int i = 0; i < aParts.GetCount(); i++)
    {
        if ((strPart2 == *(const CString*)((Unk_PickPartInfo*)FUN_141200ab0((class CEquipModel*)(aParts[i].operator->())))) != 0)
        {
            if (spA.get() != aParts[i].get())
            {
                spB = aParts[i];
                break;
            }
        }
    }
    if (ppFirst)
        *ppFirst = spA.get();
    if (ppSecond)
        *ppSecond = spB.get();
}

// ---- PhysX glue ----

// @0x141696cf0
float FUN_141696cf0(const float* pValues, const Unk_PonyJointEntry* pEntry)
{
    float fResult = 0.0f;
    if (pEntry->m_fLimit > 0.0f)
        fResult = pValues[0] * pEntry->m_fLimit + pValues[1] * (1.0f - pEntry->m_fLimit);
    else
        fResult = pValues[2] * -pEntry->m_fLimit + pValues[1] * (1.0f + pEntry->m_fLimit);
    return fResult;
}

// @0x141696de0
void SetJointLimitSoftDesc(NxJointLimitSoftDesc* pLimit, float fValue)
{
#ifndef MS2_GMS2
    if (FUN_1409a8f90(&fValue) == 0)
#else   // MS2_GMS2
    if (_fpclass(fValue) & (_FPCLASS_SNAN | _FPCLASS_QNAN | _FPCLASS_NINF | _FPCLASS_PINF))
#endif  // !MS2_GMS2
    {
        if (DAT_143afc898 != 0)
        {
            ((class CCrashManager*)(void*)(reinterpret_cast<void*>(TSingleton<CrashManagerCli>::GetInstance())))->FUN_1401ce2f0("UpdateJointLimitSoftDesc() %f", (double)fValue);
            throw 13;
        }
    }
    else
    {
        pLimit->value = fValue;
        pLimit->spring = 0;
        pLimit->damping = 0;
        pLimit->restitution = 0;
    }
}

// @0x141696ea0
void SetD6JointLimits(NxD6JointDesc* pDesc, float fValue)
{
    SetJointLimitSoftDesc(&pDesc->linearLimit, fValue);
    SetJointLimitSoftDesc(&pDesc->swing1Limit, fValue);
    SetJointLimitSoftDesc(&pDesc->swing2Limit, fValue);
    SetJointLimitSoftDesc(&pDesc->twistLimit.low, fValue);
    SetJointLimitSoftDesc(&pDesc->twistLimit.high, fValue);
}

// @0x141696f40
void FUN_141696f40(const Unk_EfdMatrix3* pSrc, NxMat33* pDst)
{
    (*pDst)(0, 0) = ((const efd::Matrix3*)pSrc)->GetEntry(0, 0);
    (*pDst)(0, 1) = ((const efd::Matrix3*)pSrc)->GetEntry(0, 1);
    (*pDst)(0, 2) = ((const efd::Matrix3*)pSrc)->GetEntry(0, 2);
    (*pDst)(1, 0) = ((const efd::Matrix3*)pSrc)->GetEntry(1, 0);
    (*pDst)(1, 1) = ((const efd::Matrix3*)pSrc)->GetEntry(1, 1);
    (*pDst)(1, 2) = ((const efd::Matrix3*)pSrc)->GetEntry(1, 2);
    (*pDst)(2, 0) = ((const efd::Matrix3*)pSrc)->GetEntry(2, 0);
    (*pDst)(2, 1) = ((const efd::Matrix3*)pSrc)->GetEntry(2, 1);
    (*pDst)(2, 2) = ((const efd::Matrix3*)pSrc)->GetEntry(2, 2);
}

// @0x1416962d0
void CPonyTailPhysXHelper::UpdateModelPhysXValues(CEquipModel* pModel, const void* pJoints)
{
    if (pModel == 0)
        return;
    CKfmModel* pKfm = efd::DynamicCast<CKfmModel, CEquipModel>((class CEquipModel*)(pModel));
    if (pKfm == 0)
        return;
    Unk_ServiceManager* pServiceManager = reinterpret_cast<Unk_ServiceManager*>(((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PonyApp*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager());
    ecrPhysX::PropService* pProp = pServiceManager->GetSystemServiceAs<ecrPhysX::PropService>();
    unsigned nJoints = pProp->GetNumProps(pKfm->GetEntityID());
    NiObjectNET* pNode = (NiObjectNET*)GetFirstRoot((class CEquipModel*)(pModel));
    if (pNode == 0)
        return;
    Unk_NiPoint3 kReference(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Matrix3&>(((class NiAVObject*)(class NiObjectNET*)(pNode))->GetWorldRotate()) * reinterpret_cast<const efd::Point3&>(DAT_143a08cd8))));
    for (unsigned i = 0; i < nJoints; i++)
    {
        NiPhysXProp* pInfo = pProp->GetPropAt(pKfm->GetEntityID(), i);
        if (pInfo == 0)
            continue;
        void* pSet = ((void*)((class NiPhysXProp*)(void*)(pInfo))->GetSnapshot());
        if (pSet == 0)
            continue;
        unsigned nCount = ((class NiPhysXPropDesc*)(void*)(pSet))->GetJointCount();
        for (unsigned j = 0; j < nCount; j++)
        {
            void* pComp = ((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiPhysXD6JointDesc::ms_RTTI), (NiPhysXJointDesc*)((class NiPhysXPropDesc*)(void*)(pSet))->GetJointAt(j)));
            if (pComp)
            {
                Unk_PonyJoint* pJoint = (Unk_PonyJoint*)((void*)((class NiPhysXD6JointDesc*)(void*)(pComp))->GetJoint());
                if (pJoint)
                {
                    CString strName(pJoint->vfunc_23());
                    unsigned k;
                    for (k = 0; k < 4; k++)
                    {
                        if ((strName == ((const Unk_PonyJointEntry*)pJoints)[k].m_strName))
                            break;
                    }
                    if (k < 4)
                    {
                        NxD6JointDesc kDesc;
                        pJoint->vfunc_26(kDesc);
                        SetD6JointLimits(&kDesc, ((const Unk_PonyJointEntry*)pJoints)[k].m_fLimit);
                        Unk_NiMatrix3 mRot;
                        ((efd::Matrix3*)(Unk_EfdMatrix3*)&(mRot))->FromEulerAnglesXYZ(((const Unk_PonyJointEntry*)pJoints)[k].m_fEulerX * 3.1415927f / 180.0f, ((const Unk_PonyJointEntry*)pJoints)[k].m_fEulerY * 3.1415927f / 180.0f, ((const Unk_PonyJointEntry*)pJoints)[k].m_fEulerZ * 3.1415927f / 180.0f);
                        NxMat33 mAxis;
                        FUN_141696f40(&mRot, &mAxis);
                        kDesc.localAxis[0] = mAxis * NxVec3(0, 0, 1);
                        kDesc.localNormal[0] = mAxis * NxVec3(1, 0, 0);
                        CString strBase(pJoint->vfunc_23());
                        for (int l = 0; l < 2; l++)
                        {
                            CString strKey;
                            strKey.Format("%s%d", (const char*)strBase, l);
                            NiFloatsExtraData* pExtra;
                            {
                                NiFixedString kName((const char*)strKey);
                                pExtra = (NiFloatsExtraData*)((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiFloatsExtraData::ms_RTTI), (class NiObject const*)(((void*)((class NiObjectNET*)(void*)(pNode))->GetExtraData(kName)))));
                            }
                            if (pExtra)
                            {
                                kDesc.localAnchor[l].x = ((class NiFloatsExtraData*)(void*)(pExtra))->GetValue(0) * reinterpret_cast<CEquipModel*>(pModel)->vfunc_21();
                                kDesc.localAnchor[l].y = ((class NiFloatsExtraData*)(void*)(pExtra))->GetValue(1) * reinterpret_cast<CEquipModel*>(pModel)->vfunc_21();
                                kDesc.localAnchor[l].z = ((class NiFloatsExtraData*)(void*)(pExtra))->GetValue(2) * reinterpret_cast<CEquipModel*>(pModel)->vfunc_21();
                            }
                            else
                            {
                                float v[3];
                                v[0] = kDesc.localAnchor[l].x;
                                v[1] = kDesc.localAnchor[l].y;
                                v[2] = kDesc.localAnchor[l].z;
                                pExtra = EE_NEW NiFloatsExtraData(3, v);
                                {
                                    NiFixedString kName((const char*)strKey);
                                    pNode->AddExtraData(kName, pExtra);
                                }
                                kDesc.localAnchor[l] = kDesc.localAnchor[l] * reinterpret_cast<CEquipModel*>(pModel)->vfunc_21();
                            }
                        }
                        int bBad = 0;
                        for (int l = 0; l < 2; l++)
                        {
                            if (!kDesc.localAnchor[l].isFinite() || !kDesc.localNormal[l].isFinite() || !kDesc.localAxis[l].isFinite())
                            {
                                bBad = 1;
                                break;
                            }
                        }
                        if (bBad)
                        {
                            EE_LOG_AT(0x12, efd::ILogger::kERR1, ("CPonyTailPhysXHelper::UpdateModelPhysXValues"), MS2_THIS_FILE, 0xc5);
                            if (DAT_143afc898 != 0)
                                throw 13;
                        }
                        else
                        {
                            ((class CPhysXHelper*)(class CPhysXHelper*)(((class CPhysXHelper*)GetPhysXHelper())))->FUN_14168a540(1);
                            pJoint->vfunc_25(kDesc);
                            ((class CPhysXHelper*)(class CPhysXHelper*)(((class CPhysXHelper*)GetPhysXHelper())))->Unlock();
                        }
                    }
                }
            }
        }
    }
}

// NiImplementRTTI(CPonyTailController, CItemCustomizeController): its initializer sits just before this TU's .text$di
// range. The hook DLL binds the exe's copy (symbols-manual row), so only the byte-match build defines it.
// MS2-RANGE: 0x1400fbb00-0x1400fbb30 .text$di
#ifndef MS2_HOOK_DLL
// @0x1400fbb00
const NiRTTI CPonyTailController::ms_RTTI("CPonyTailController", &CItemCustomizeController::ms_RTTI);
#endif
