// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See physxhelper.h.
// MS2-UNIT: client\ms2\physxhelper.cpp
// MS2-RANGE: 0x1400fb920-0x1400fbab0 .text$di
// MS2-RANGE: 0x141689180-0x14168b4a0 .text$mn
// MS2-PIN: ??1NxRay@@QEAA@XZ 0x14168ad10
// MS2-PIN: ??4NxRaycastHit@@QEAAAEAU0@AEBU0@@Z 0x14168ae50
// MS2-PIN: ??8?$SmartPointer@VEntity@egf@@@efd@@QEBA_NAEBV01@@Z 0x14168af30
#ifndef NOMINMAX
#define NOMINMAX
#endif
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\physxhelper.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <math.h>
#include <float.h>
#ifndef MS2_GMS2
// NxMath::sqrt calls ::sqrtf through the exe's IAT (0x14168b480).
#define sqrtf(x) __imp_sqrtf(x)
extern "C" float (__cdecl* __imp_sqrtf)(float);
#endif  // !MS2_GMS2

#include "physxhelper.h"
#include <efd/ILogger.h>
#include <efd/LoggerMacros.h>
#include <efd/ServiceManager.h>
#include <egf/Entity.h>
#include <ecrPhysX/PropService.h>
#include <egfPhysX/SceneService.h>
#include <egf/ScriptContext.h>
#include <egfPhysX/EntityActorData.h>
#include <efdPhysX/PhysXTypes.h>
#include <NiPhysXTypes.h>
#include <NiPhysXProp.h>
#include <NiPhysXPropDesc.h>
#include <NiPhysXActorDesc.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
#define MS2_GMS2_UTF8_LESS_CALLED           // the scene map compares its names through a called function
#include "ms2/placeholder/animsvc_gms2.h"
// ... while the search loop around it is expanded, as for the sequence names.
class Unk_PropServiceNames : public ecrPhysX::PropService { public: typedef ecrPhysX::PropService::SceneData Scene; };   // the type is protected
typedef efd::map<efd::utf8string, Unk_PropServiceNames::Scene*> Unk_SceneDataMap;
template <>
template <>
__forceinline Unk_SceneDataMap::_Nodeptr Unk_SceneDataMap::_Mybase::_Lbound<efd::utf8string>(const efd::utf8string& kKey) const
{
    _Nodeptr pWhere = this->_Get_data()._Myhead;
    _Nodeptr pNode = pWhere->_Parent;
    while (!pNode->_Isnil) {
        if (this->_Compare(this->_Key(pNode), kKey)) {
            pNode = pNode->_Right;
        } else {
            pWhere = pNode;
            pNode = pNode->_Left;
        }
    }
    return pWhere;
}
#endif  // MS2_GMS2


// Header statics, in the original initialization order. These are private
// constants and a condition table, with no registration into exe registries.
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/client/ms2/ms2.h"
#include "ms2/placeholder/ecrcameraservice.h"   // Unk_ServiceManager
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
//public:
//    Unk_BuddyHandle(void*);
//private:
//    void* m_p;
//};
// MS2_CHECK_SIZE(Unk_BuddyHandle, 8);

// @0x1400fb920
static CString s_physSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400fb9e0
static CString s_physSkill("skill");
// @0x1400fba10
static CString s_physStun("stun");
// @0x1400fba40
static egf::EntityID s_physNone(0);
// @0x1400fba60
static Unk_1402a9d70 s_physCondition(17, 0.75f, 0.25f, 2.25f, 10);

namespace egfPhysX { class SceneService; }

// ---- unit-local views of exe types ----

// The application service (class id 0x06100001); only its NxUserAllocator is read.
class Unk_PhysXApp : public efd::ISystemService
{
public:
    static const efd::ClassID CLASS_ID = 0x06100001;
};
class Unk_PhysGameObj;
class Unk_PhysRpgActor;
class Unk_PhysBody;
// The world service (class id 0x06100002).
class Unk_PhysWorldSvc : public efd::ISystemService
{
public:
    static const efd::ClassID CLASS_ID = 0x06100002;
};
// The application object; the service manager handle sits at +8.
struct Unk_PhysAppHost { char m_pad[8]; char m_manager[1]; };
// The user data payload of a prop actor.
class Unk_PhysPropObj;   // an egfPhysX::EntityActorData
// The lock holder of CPhysXHelper::m_pLock; the lock itself sits at +0xf8.
class Unk_PhysXLockOwner
{
public:
    void Unlock();                                   // unlock
    void FUN_14168b270();                                   // lock
    char m_pad[0xf8];
    char m_lock[8];
};
// C3: the prop pointer is efd::SmartPointer<egfPhysX::EntityActorData>: dtor 0x140ae16b0,
// copy 0x141bf10a0 (the caller's), operator T* 0x140ae1920, operator-> 0x14168afe0.









Unk_PhysXApp* GetPhysXApp(efd::ServiceManager* pServices);
Unk_PhysWorldSvc* GetPhysWorldService(efd::ServiceManager* pServices);

class Unk_GameContext   // C3: member view for the former free stand-ins
{
public:
    class efd::ServiceManager* GetServiceManager();
};
class MS2SceneService   // C3: member view for the former free stand-ins
{
public:
    class NxScene* GetCachedNxScene(int) const;
};
#ifndef MS2_GMS2
template <> ecrPhysX::PropService* Unk_ServiceManager::GetSystemServiceAs<ecrPhysX::PropService>() const;
#endif  // !MS2_GMS2
efd::utf8string FUN_1414d7990(const efd::utf8string& kName);
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
class PCBase   // C3: member view for the former free stand-ins
{
public:
    class Unk_PCBaseBody* GetPhysicsBody();
};
class GameObject;
#ifndef MS2_GMS2
namespace efd { template <> PCBase* DynamicCast<PCBase, GameObject>(GameObject* Source); }
#else   // MS2_GMS2
template <> inline PCBase* efd::DynamicCast<PCBase, GameObject>(GameObject* Source)      // expanded in the caller; class 0x6200013
{
    void* p = 0;
    if (Source != 0 && (*(bool (***)(const void*, unsigned, void**))Source)[5](Source, 0x6200013, &p))      // TypeCast(ClassID, void**), slot 5
        return (PCBase*)p;
    return 0;
}
#endif  // !MS2_GMS2
class GameObjectController   // C3: member view for the former free stand-ins
{
public:
    class NxActor* GetActor();
};
int FUN_1409a8f90(const float* pf);
bool IsNearlyEqual(float f, float g);
float FromPercent(float f);
float FUN_140a38cd0(float f);
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
class CubeMapInformationService;
//
class CubeMapInformationService { public: void* FindPhysXActor(egf::EntityID key); };   // C3: was NxActor* FUN_1410c5420(efd::ISystemService*, egf::EntityID); 0x1410c5420 (cubemapinformationservice_3.h)
class WorldService   // C3: static member view for the former free stand-ins
{
public:
    static class WorldService* GetInstance();
public:
    void FUN_141bc8e00();   // C3: was free FUN_141bc8e00
    class Unk_WsC_GameObj* FUN_141bd0f50(class Unk_WsC_GameObj* pObj);
};
extern int DAT_143ae2b30;
#define g_143b01a60 (*(const Vector3*)&efd::Point3::ZERO)   // C3: was extern const Vector3 g_143b01a60
#define g_143a08cf8 (*(const Vector3*)&efd::Point3::UNIT_Z)

// The PhysX character kit entry points are DLL imports of the exe (IAT slots 0x142ccec98 / 0x142ccec90).
extern "C" __declspec(dllimport) NxControllerManager* NxCreateControllerManager(NxUserAllocator*);
extern "C" __declspec(dllimport) void NxReleaseControllerManager(NxControllerManager*);

CPhysXHelper* TSingleton<CPhysXHelper>::s_instance = 0;

#define PHYSX_FILE MS2_THIS_FILE

// Unk_RayCastInfo::Unk_RayCastInfo (0x140ad4440) is defined by unit_140ad1860.cpp (MS2-RANGE owner).
// @0x141689180
CPhysXHelper::CPhysXHelper()
{
    efd::ServiceManager* pServices = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
    Unk_PhysXApp* pApp = GetPhysXApp(pServices);
    m_pControllerMgr = NxCreateControllerManager(reinterpret_cast<NxUserAllocator*>(reinterpret_cast<MS2*>(pApp)->GetPhysXAllocator()));
    m_pLock = ((class Unk_PhysXLockOwner*)efdPhysX::PhysXSDKManager::GetManager());
    for (int i = 0; i < 2; i++)
        m_apScene[i] = 0;
}
// @0x141689240
CPhysXHelper::~CPhysXHelper()
{
    NxReleaseControllerManager(m_pControllerMgr);
    m_pControllerMgr = 0;
    m_pLock = 0;
}
// @0x1416892a0
Unk_PhysXSceneHandle* CPhysXHelper::GetScene(int nScene)
{
    if (m_apScene[nScene] == 0)
        CacheScenes();
    return m_apScene[nScene];
}
// @0x1416892f0
bool CPhysXHelper::CastRay(Unk_RayCastInfo* pInfo, const NxGroupsMask* pMask)
{
    NxScene* pScene = GetNxScene();
    if (pScene == 0)
        return false;
    NxRay ray;
#ifndef MS2_GMS2
    if (FUN_1409a8f90(&pInfo->m_maxDist) == 0)
    {
        EE_LOG_AT(0x12, efd::ILogger::kERR1, ("CPhysXHelper::CastRay::m_maxDist"), PHYSX_FILE, 0x32);
        throw 13;
    }
#else   // MS2_GMS2
    if (_fpclass(pInfo->m_maxDist) & (_FPCLASS_SNAN | _FPCLASS_QNAN | _FPCLASS_NINF | _FPCLASS_PINF))
        pInfo->m_maxDist = 0;                   // no error here
#endif  // !MS2_GMS2
    float fMaxDist = pInfo->m_maxDist;
    float fScale = FUN_14168a210();
    if (IsNearlyEqual(fMaxDist, 0))
        fMaxDist = FLT_MAX;
    else
        fMaxDist = fMaxDist * (1.0f / fScale);
    efdPhysX::PhysXTypes::Point3ToNxVec3(reinterpret_cast<const efd::Point3&>(pInfo->m_origin), ray.orig);
    efdPhysX::PhysXTypes::Point3ToNxVec3(reinterpret_cast<const efd::Point3&>(pInfo->m_dir), ray.dir);
    ray.orig *= 1.0f / fScale;
    ray.dir.normalize();
    if (ray.dir == NxVec3(0, 0, 0))
        return false;
    NxActor* pIgnoreA = 0;
    NxActor* pIgnoreB = 0;
    ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
    if (pInfo->m_20 != 0)
        pIgnoreA = GetPhysicsActor(pInfo->m_20);
    if (pInfo->m_28 != 0)
        pIgnoreB = GetPhysicsActor(pInfo->m_28);
    ClosestHitReport report(pIgnoreA, pIgnoreB);
    pScene->raycastAllShapes(ray, report, NX_ALL_SHAPES, pInfo->m_groups, fMaxDist, 0x52, pMask);
    const NxRaycastHit* pHit = report.GetHit();
    if (pHit != 0)
    {
        NxActor* pActor = &pHit->shape->getActor();
        egf::Entity* pEntity = GetEntityFromActor(pActor);
        pInfo->m_hitActor = pActor;
        pInfo->m_hitEntity = pEntity;
        pInfo->m_hitShape = pHit->shape;
        pInfo->m_hitDist = pHit->distance * fScale;
        NxVec3 vPoint = pHit->worldImpact * fScale;
        NiPhysXTypes::NxVec3ToNiPoint3(vPoint, reinterpret_cast<NiPoint3&>(pInfo->m_hitPoint));
        NiPhysXTypes::NxVec3ToNiPoint3(pHit->worldNormal, reinterpret_cast<NiPoint3&>(pInfo->m_hitNormal));
    }
    ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
    return pHit ? true : false;
}
#ifndef MS2_HOOK_DLL
// @0x1416897d0
NxActor* CPhysXHelper::GetPhysicsActor(void* pObj)
{
    if (DAT_143ae2b30 != 0)
    {
        static CLockCriticalSection s_lock;     // 0x143ae3968
        NxActor* pActor = 0;
        auto pScene = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
        Unk_PhysWorldSvc* pWorld = GetPhysWorldService(pScene);
        if (Unk_LockGuard guard = s_lock)
        {
        }
        else
        {
            Unk_PhysRpgActor* pRpg = reinterpret_cast<Unk_PhysRpgActor*>(efd::DynamicCast<PCBase, GameObject>(reinterpret_cast<GameObject*>(reinterpret_cast<WorldService*>(pWorld)->FUN_141bd0f50(reinterpret_cast<Unk_WsC_GameObj*>(pObj)))));
            if (pRpg != 0)
                pActor = ((class GameObjectController*)(class Unk_PhysBody*)(((class Unk_PhysBody*)((class PCBase*)(class Unk_PhysRpgActor*)(pRpg))->GetPhysicsBody())))->GetActor();
        }
        return pActor;
    }
    else
    {
        NxActor* pActor = 0;
        auto pScene = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
        Unk_PhysWorldSvc* pWorld = GetPhysWorldService(pScene);
        Unk_PhysRpgActor* pRpg = reinterpret_cast<Unk_PhysRpgActor*>(efd::DynamicCast<PCBase, GameObject>(reinterpret_cast<GameObject*>(reinterpret_cast<WorldService*>(pWorld)->FUN_141bd0f50(reinterpret_cast<Unk_WsC_GameObj*>(pObj)))));
        if (pRpg != 0)
            pActor = ((class GameObjectController*)(class Unk_PhysBody*)(((class Unk_PhysBody*)((class PCBase*)(class Unk_PhysRpgActor*)(pRpg))->GetPhysicsBody())))->GetActor();
        return pActor;
    }
}
#endif
// @0x141689970
egf::Entity* CPhysXHelper::GetEntityFromActor(NxActor* pActor)
{
    if (pActor == 0)
        return 0;
    if (pActor->userData == 0)
        return 0;
    Unk_PhysPropObj* pObj = static_cast<Unk_PhysPropObj*>(pActor->userData);
    if (pObj == 0)
        return 0;
    return reinterpret_cast<egfPhysX::EntityActorData*>(pObj)->GetEntity();
}
// @0x141689a10
bool CPhysXHelper::HasPhysicsProps(egf::Entity* pEntity)
{
    if (pEntity == 0)
        return false;
    bool bCube = false;
    pEntity->GetPropertyValue(0x38141815, bCube);
    if (bCube)
        return true;
    efd::ServiceManager* pServices = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
    ecrPhysX::PropService* pProps = reinterpret_cast<Unk_ServiceManager*>(pServices)->GetSystemServiceAs<ecrPhysX::PropService>();
    if (pProps != 0)
        return pProps->GetNumProps(pEntity->GetEntityID()) > 0 ? true : false;
    return false;
}
// @0x141689ac0
void CPhysXHelper::SetActorUserData(efd::SmartPointer<egfPhysX::EntityActorData> spProp)
{
    efd::ServiceManager* pServices = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
    ecrPhysX::PropService* pProps = reinterpret_cast<Unk_ServiceManager*>(pServices)->GetSystemServiceAs<ecrPhysX::PropService>();
    if (pProps != 0)
    {
        unsigned uiProps = pProps->GetNumProps(spProp->GetEntity()->GetEntityID());
        for (unsigned i = 0; i < uiProps; i++)
        {
            NiPhysXProp* pPhysXProp = pProps->GetPropAt(spProp->GetEntity()->GetEntityID(), i);
            if (pPhysXProp == 0)
                continue;
            NiPhysXPropDesc* pSnapshot = pPhysXProp->GetSnapshot();
            if (pSnapshot == 0)
                continue;
            unsigned uiActors = pSnapshot->GetActorCount();
            if (uiActors == 0)
                continue;
            for (unsigned a = 0; a < uiActors; a++)
            {
                NiPhysXActorDesc* pDesc = pSnapshot->GetActorAt(a);
                if (pDesc == 0)
                    continue;
                NxActor* pActor = pDesc->GetActor();
                if (pActor != 0)
                    pActor->userData = (egfPhysX::EntityActorData*)spProp;
            }
        }
    }
}
// @0x141689d00
void CPhysXHelper::FUN_141689d00(NxActor* pActor, unsigned short nGroup, const NxGroupsMask* pMask)
{
    if (pActor != 0)
    {
        pActor->setGroup(nGroup);
        unsigned uiShapes = pActor->getNbShapes();
        NxShape* const* ppShapes = pActor->getShapes();
        for (unsigned i = 0; i < uiShapes; i++)
        {
            NxShape* pShape = ppShapes[i];
            pShape->setGroup(nGroup);
            NxGroupsMask kMask;
            if (nGroup == 0 || nGroup == 7 || nGroup == 8 || nGroup == 9 || nGroup == 10)
            {
                if (pMask == 0)
                    kMask.bits0 = 0xffffffff;
                else
                {
                    kMask.bits0 = pMask->bits0;
                    kMask.bits1 = pMask->bits1;
                    kMask.bits2 = pMask->bits2;
                    kMask.bits3 = pMask->bits3;
                }
            }
            else if (nGroup == 1)
            {
                if (pMask == 0)
                    kMask.bits0 = 4;
                else
                {
                    kMask.bits0 = pMask->bits0;
                    kMask.bits1 = pMask->bits1;
                    kMask.bits2 = pMask->bits2;
                    kMask.bits3 = pMask->bits3;
                }
            }
            pShape->setGroupsMask(kMask);
        }
    }
}
// @0x141689ec0
void CPhysXHelper::SetEntityCollisionGroup(egf::Entity* pEntity, unsigned short nGroup, const NxGroupsMask* pMask, int bRefresh)
{
    if (pEntity == 0)
        return;
    bool bCube = false;
    pEntity->GetPropertyValue(0x38141815, bCube);
    if (bCube)
    {
        efd::SmartPointer<efd::ISystemService> spService(reinterpret_cast<efd::ISystemService *>(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>()));
        NxActor* pActor = (NxActor*)reinterpret_cast<CubeMapInformationService*>(spService.operator->())->FindPhysXActor(pEntity->GetEntityID());
        if (pActor != 0)
        {
            FUN_14168a540(0);
            FUN_141689d00(pActor, nGroup, pMask);
            Unlock();
        }
    }
    else
    {
        efd::ServiceManager* pServices = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
        ecrPhysX::PropService* pProps = reinterpret_cast<Unk_ServiceManager*>(pServices)->GetSystemServiceAs<ecrPhysX::PropService>();
        if (pProps != 0)
        {
            unsigned uiProps = pProps->GetNumProps(pEntity->GetEntityID());
            for (unsigned i = 0; i < uiProps; i++)
            {
                NiPhysXProp* pPhysXProp = pProps->GetPropAt(pEntity->GetEntityID(), i);
                if (pPhysXProp == 0)
                    continue;
                NiPhysXPropDesc* pSnapshot = pPhysXProp->GetSnapshot();
                if (pSnapshot == 0)
                    continue;
                unsigned uiActors = pSnapshot->GetActorCount();
                if (uiActors == 0)
                    continue;
                FUN_14168a540(0);
                for (unsigned a = 0; a < uiActors; a++)
                {
                    NiPhysXActorDesc* pDesc = pSnapshot->GetActorAt(a);
                    if (pDesc == 0)
                        continue;
                    NxActor* pActor = pDesc->GetActor();
                    if (pActor != 0)
                        FUN_141689d00(pActor, nGroup, pMask);
                }
                Unlock();
            }
        }
    }
    if (bRefresh != 0)
        ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->FUN_141bc8e00();
}
// @0x14168a1c0
NxScene* CPhysXHelper::GetNxScene()
{
    efd::ServiceManager* pServices = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
    egfPhysX::SceneService* pScenes = pServices->GetSystemServiceAs<egfPhysX::SceneService>();
    return ((class MS2SceneService*)(class egfPhysX::SceneService*)(pScenes))->GetCachedNxScene(0);
}
// @0x14168a210
float CPhysXHelper::FUN_14168a210()
{
    return 100.0f;
}
// @0x14168a230
int CPhysXHelper::RayCastFromPoint(Vector3 ptFrom, Vector3& ptHit, Vector3 ptDir, float fLen, int nMask)
{
    int nDefaultGroups = 0x389;
    Unk_RayCastInfo kInfo;
    kInfo.m_origin = ptFrom;
    kInfo.m_dir = ptDir;
    kInfo.m_maxDist = fLen;
    kInfo.m_groups = nMask != 0 ? nMask : nDefaultGroups;
    kInfo.m_20 = 0;
    kInfo.m_28 = 0;
    if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
    {
        ptHit = kInfo.m_hitPoint;
        return 1;
    }
    return 0;
}
// @0x14168a310
int CPhysXHelper::RayCastFixedDirection(const Vector3& ptFrom, Vector3& ptHit, Unk_RayCastInfo* pInfo, float fLen,
                                Vector3* pNormal, int nMask)
{
    int nDefaultGroups = 0x389;
    Unk_RayCastInfo kInfo;
    kInfo.m_origin = ptFrom;
    reinterpret_cast<efd::Point3&>(kInfo.m_dir) = -reinterpret_cast<const efd::Point3&>(g_143a08cf8);
    kInfo.m_maxDist = fLen;
    kInfo.m_dir.Unitize();
    kInfo.m_groups = nMask != 0 ? nMask : nDefaultGroups;
    kInfo.m_20 = 0;
    kInfo.m_28 = 0;
    if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
    {
        if (pInfo != 0)
            *pInfo = kInfo;
        ptHit = kInfo.m_hitPoint;
        if (pNormal != 0)
            *pNormal = kInfo.m_hitNormal;
        return 1;
    }
    return 0;
}
// @0x14168a450
int CPhysXHelper::GetGroundDistance(const efd::Point3& ptFrom, float* pDist, float fLen)
{
    Unk_RayCastInfo kInfo;
    kInfo.m_origin = reinterpret_cast<const Vector3&>(ptFrom);
    reinterpret_cast<efd::Point3&>(kInfo.m_dir) = -reinterpret_cast<const efd::Point3&>(g_143a08cf8);
    kInfo.m_maxDist = fLen;
    kInfo.m_dir.Unitize();
    kInfo.m_groups = 0x389;
    kInfo.m_20 = 0;
    kInfo.m_28 = 0;
    if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0) && pDist != 0)
    {
        *pDist = FUN_140a38cd0(kInfo.m_hitPoint.z - ptFrom.z);
        return 1;
    }
    return 0;
}
// @0x14168a540
void CPhysXHelper::FUN_14168a540(int)
{
    m_pLock->FUN_14168b270();
}
// @0x14168a570
void CPhysXHelper::Unlock()
{
    m_pLock->Unlock();
}
// @0x14168a5a0
void CPhysXHelper::CacheScenes()
{
    efd::ServiceManager* pServices = ((class Unk_GameContext*)(char*)(reinterpret_cast<Unk_PhysAppHost*>(TSingleton<CMainSystem>::GetInstance())->m_manager))->GetServiceManager();
    ecrPhysX::PropService* pProps = reinterpret_cast<Unk_ServiceManager*>(pServices)->GetSystemServiceAs<ecrPhysX::PropService>();
    if (pProps != 0)
    {
        efd::utf8string kName("PhysXDefaultSceneName");
        kName = FUN_1414d7990(kName);
        m_apScene[0] = ((class Unk_PhysXSceneHandle*)((ecrPhysX::PropService*)(void*)(pProps))->GetScene(kName));
        kName = "PhysXItemSceneName";
        kName = FUN_1414d7990(kName);
        m_apScene[1] = ((class Unk_PhysXSceneHandle*)((ecrPhysX::PropService*)(void*)(pProps))->GetScene(kName));
    }
}
// @0x14168a710
void CPhysXHelper::ClearScenes()
{
    for (unsigned i = 0; i < 2; i++)
        m_apScene[i] = 0;
}
// @0x14168a750
void* CPhysXHelper::GetControllerManager()
{
    return m_pControllerMgr;
}
// @0x14168a770
bool CPhysXHelper::CheckCapsuleOverlap(const Vector3* pPoint)
{
    if (GetNxScene() != 0)
    {
        float fFootOffset = 52.5f;
        float fHeight = 55.0f;
        if (fHeight <= 0.0f)
            fHeight = 10.0f;
        fHeight = FromPercent(fHeight);
        float fRadius = FromPercent(25.0f);
        ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
        NxVec3 vCenter;
        vCenter.x = FromPercent(pPoint->x);
        vCenter.y = FromPercent(pPoint->y);
        vCenter.z = FromPercent(pPoint->z + fFootOffset);
        NxCapsule kCapsule;
        kCapsule.p1.x = vCenter.x;
        kCapsule.p0.x = vCenter.x;
        kCapsule.p1.y = vCenter.y;
        kCapsule.p0.y = vCenter.y;
        kCapsule.p1.z = vCenter.z;
        kCapsule.p0.z = vCenter.z;
        kCapsule.p0.z = kCapsule.p0.z - fHeight * 0.5f;
        kCapsule.p1.z = kCapsule.p1.z + fHeight * 0.5f;
        kCapsule.radius = fRadius;
        bool bOverlap = GetNxScene()->checkOverlapCapsule(kCapsule, NX_ALL_SHAPES, 0x289, 0);
        ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
        return bOverlap;
    }
    else
    {
        MS2_ASSERT_AT(499, 0);
    }
    return false;
}
// @0x14168a9b0
int CPhysXHelper::FUN_14168a9b0(void* pEntity, Vector3 ptFrom)
{
    Unk_RayCastInfo kInfo;
    Vector3 ptHit = g_143b01a60;
    if (((class CPhysXHelper*)GetPhysXHelper())->RayCastFixedDirection(ptFrom, ptHit, &kInfo, 0, 0, 0))
        return kInfo.m_hitEntity == pEntity;
    return 0;
}
// @0x14168aa60
Unk_PhysXApp* AsPhysXApp(efd::ISystemService* pService)
{
    void* pValue = 0;
    if (pService != 0 && pService->TypeCast(Unk_PhysXApp::CLASS_ID, &pValue))
        return (Unk_PhysXApp*)pValue;
    else
        return 0;
}
// @0x14168aab0
Unk_PhysWorldSvc* FUN_14168aab0(efd::ISystemService* pService)
{
    void* pValue = 0;
    if (pService != 0 && pService->TypeCast(Unk_PhysWorldSvc::CLASS_ID, &pValue))
        return (Unk_PhysWorldSvc*)pValue;
    else
        return 0;
}
// @0x14168ab00
Unk_PhysXApp* GetPhysXApp(efd::ServiceManager* pServices)
{
    efd::ISystemService* pService = pServices->GetSystemService(Unk_PhysXApp::CLASS_ID);
    Unk_PhysXApp* pApp = AsPhysXApp(pService);
    return pApp;
}
// @0x14168ab40
Unk_PhysWorldSvc* GetPhysWorldService(efd::ServiceManager* pServices)
{
    efd::ISystemService* pService = pServices->GetSystemService(Unk_PhysWorldSvc::CLASS_ID);
    Unk_PhysWorldSvc* pWorld = FUN_14168aab0(pService);
    return pWorld;
}
// @0x14168ab80
inline TSingleton<CPhysXHelper>::TSingleton() { s_instance = static_cast<CPhysXHelper*>(this); }
// @0x14168abb0
ClosestHitReport::ClosestHitReport(NxActor* pIgnoreA, NxActor* pIgnoreB)
{
    m_pIgnoreA = pIgnoreA;
    m_pIgnoreB = pIgnoreB;
    m_hit.distance = -1.0f;
}
// 0x14168afe0 = efd::SmartPointer<egfPhysX::EntityActorData>::operator-> (SDK inline)

// @0x14168b0f0
const NxRaycastHit* ClosestHitReport::GetHit() const
{
    if (m_hit.distance < 0.0f)
        return 0;
    return &m_hit;
}
// @0x14168b120
bool ClosestHitReport::FUN_14168b120(NxActor* pA, NxActor* pB)
{
    if (pA == 0 || pB == 0)
        return false;
    if (pA == pB)
        return true;
    if (pA->userData != 0 && pB->userData != 0)
    {
        Unk_PhysPropObj* pObjA = static_cast<Unk_PhysPropObj*>(pA->userData);
        Unk_PhysPropObj* pObjB = static_cast<Unk_PhysPropObj*>(pB->userData);
        if (reinterpret_cast<egfPhysX::EntityActorData*>(pObjA)->GetEntity() == reinterpret_cast<egfPhysX::EntityActorData*>(pObjB)->GetEntity())
            return true;
    }
    return false;
}
// @0x14168b240
void Unk_PhysXLockOwner::Unlock() { ((efd::CriticalSection*)(char*)(m_lock))->Unlock(); }
// @0x14168b270
void Unk_PhysXLockOwner::FUN_14168b270() { ((efd::CriticalSection*)(char*)(m_lock))->Lock(); }
// @0x14168b3a0
bool ClosestHitReport::onHit(const NxRaycastHit& kHit)
{
    if (kHit.shape == 0)
        return true;
    if (!(m_hit.distance < 0.0f || kHit.distance < m_hit.distance))
        return true;
    NxActor* pActor = &kHit.shape->getActor();
    if (pActor == 0)
        return true;
    if (FUN_14168b120(pActor, m_pIgnoreA))
        return true;
    if (FUN_14168b120(pActor, m_pIgnoreB))
        return true;
    m_hit = kHit;
    return true;
}
MS2_REPLACE_METHOD(0x1416892A0, CPhysXHelper, GetScene, 61, 0x19AF2D89);
MS2_REPLACE_METHOD(0x14168A1C0, CPhysXHelper, GetNxScene, 63, 0x5C1A7CCA);
MS2_REPLACE_METHOD(0x14168A210, CPhysXHelper, FUN_14168a210, 14, 0xE4E8D95F);
MS2_REPLACE_METHOD(0x14168A310, CPhysXHelper, RayCastFixedDirection, 302, 0x52623978);
MS2_REPLACE_METHOD(0x14168A450, CPhysXHelper, GetGroundDistance, 232, 0x8C3C8D12);
MS2_REPLACE_METHOD(0x14168A540, CPhysXHelper, FUN_14168a540, 32, 0xEC94BD02);
MS2_REPLACE_METHOD(0x14168A570, CPhysXHelper, Unlock, 28, 0xC37B47B6);
MS2_REPLACE_METHOD(0x14168A5A0, CPhysXHelper, CacheScenes, 349, 0x880CE577);
MS2_REPLACE_METHOD(0x14168A710, CPhysXHelper, ClearScenes, 56, 0xB4C7EA23);
MS2_REPLACE_METHOD(0x14168A750, CPhysXHelper, GetControllerManager, 15, 0x5B8A7339);
MS2_REPLACE_METHOD(0x14168B0F0, ClosestHitReport, GetHit, 33, 0xE0D29AB9);
MS2_REPLACE_METHOD(0x14168A770, CPhysXHelper, CheckCapsuleOverlap, 554, 0xA7AA0EBC);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb4170-0x142cb4220 .text$yd
// MS2-PIN: ??__Fs_lock@?8??GetPhysicsActor@CPhysXHelper@@QEAAPEAVNxActor@@PEAX@Z@YAXXZ 0x142cb41e0 ; hand: atexit dtor of GetPhysicsActor's s_lock (0x143ae3968), byte look-alike of two initializers
