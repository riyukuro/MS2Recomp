// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CProxyObject and its proxy manager: see proxyobject.h. w422.
// MS2-UNIT: unit_1416c2c00
// MS2-RANGE: 0x1416c2c00-0x1416c4de0 .text$mn
// MS2-RANGE: 0x1400fe440-0x1400fe730 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
// MS2-PIN: ??_7CProxyObject@@6BIBase@efd@@@ 0x142f54c98
// MS2-PIN: ??_7CProxyObject@@6BCallbackObject@NiActorManager@@@ 0x142f54e68
// MS2-GUESS-LOOKALIKES
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\proxyobject.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "proxyobject.h"
#include <egf/Entity.h>
#include <egf/FlatModel.h>
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cmainsystem.h"
#include "entityworldmanager.h"
#include "ms2/placeholder/ecrcameraservice.h"   // C3: Unk_ServiceManager::GetSystemServiceAs<T> (was the free FUN_140998330 view)
// The ClassInfo initializer is the first dynamic initializer of the object, ahead of the shared header statics.
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CProxyObject);

// The header statics follow in the exe's order (the object's initializers start inside one copy of the shared header
// statics and end inside another: skill, stun, handle | sort names, skill, stun, handle, condition | sort names).
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))

#ifdef MS2_GMS2
#include "ms2/placeholder/propertycache.h"
#endif  // MS2_GMS2
static CString s_skill1 = "skill";                                  // @0x1400fe460
static CString s_stun1 = "stun";                                    // @0x1400fe490
static egf::EntityID s_handle1(0);                                 // @0x1400fe4c0
static CString s_sortNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // @0x1400fe4e0
static CString s_skill2 = "skill";                                  // @0x1400fe5a0
static CString s_stun2 = "stun";                                    // @0x1400fe5d0
static egf::EntityID s_handle2(0);                                 // @0x1400fe600
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);      // @0x1400fe620
static CString s_sortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // @0x1400fe670

// ---- unit-local placeholders and externals ----
#include <efd/AssetLocatorService.h>   // GetSystemServiceAs<efd::AssetLocatorService> (0x140998330)
class WorldService;

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    int OnObjectCreated(class GameObject*, int, unsigned int);
public:
#ifndef MS2_GMS2
    static class WorldService* GetInstance();   // C3: was free FUN_1403ed2d0
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
    void FUN_141bbb7f0(GameObject* obj, int bImmediate);                         // unregister an object
};

NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);                           // the scene root of an entity
void FUN_141567760(NiAVObject* pRoot);
void SetShadowCaster(NiAVObject* pRoot, bool bShadow);
void SetCachedBoolProperty(class Unk_CachedEntity*, unsigned int, bool const&);   // C3: was FUN_14098c6e0
#ifndef MS2_GMS2
const char* Unk_AssetUrnText(const efd::AssetID* pAsset);   // animationcallbackmanager.cpp
#else   // MS2_GMS2
inline const char* Unk_AssetUrnText(const efd::AssetID* pAsset)
{
    return reinterpret_cast<const efd::utf8string*>(reinterpret_cast<const char*>(pAsset) + 8)->c_str();
}
#endif  // !MS2_GMS2
extern int DAT_1439f825c;                                           // the running id of the proxies (counts down)


class Unk_PxServiceMgr;
struct Unk_PxApp
{
    void* m_pad_00;
    efd::SmartPointer<Unk_PxServiceMgr> m_spServiceManager;         // +0x08
};
class Unk_GameContext   // C3: member view for the former free stand-ins
{
public:
    class efd::ServiceManager* GetServiceManager();
};
// C3: FUN_140998330 was Unk_ServiceManager::GetSystemServiceAs<efd::AssetLocatorService> (NULL when absent)

// the proxy manager: the proxies by entity id
class Unk_ProxyMgr
{
public:
    Unk_ProxyMgr();                                                 // 0x1416c3150
    ~Unk_ProxyMgr();                                                // 0x1416c3190
    efd::SmartPointer<CProxyObject> CreateProxy(efd::AssetID asset, efd::Point3 kPos, efd::Point3 kRot, float fRadius);   // create a proxy and add it to the world
    void FUN_1416c33c0(int bEnable);                                // rebuild the proxies of the map's marker entities
    void RemoveAllProxies();                                           // remove every proxy from the world
    void FUN_1416c3730();                                           // draw the collision shape of every proxy
    efd::SmartPointer<egf::Entity> FUN_1416c37e0(efd::SmartPointer<egf::Entity> spEntity);   // the entity whose proxy shows spEntity

private:
    ATL::CRBMap<egf::EntityID, efd::SmartPointer<CProxyObject> > m_proxies;   // +0x00
    int m_nEnabled;                                                 // +0x30
};

// @0x1416c4b60
void CTwoCircleCollision::SetInnerRadius(float fMin)
{
    m_fInnerRadius = fMin;
}

// @0x1416c4bf0
void CTwoCircleCollision::SetOuterRadius(float fMax)
{
    m_fOuterRadius = fMax;
}

// @0x1416c2c00
CProxyObject::CProxyObject()
{
    m_pCollision = 0;
}

// @0x1416c2c60
CProxyObject::~CProxyObject()
{
    if (m_pCollision != 0)
    {
        delete m_pCollision;
        m_pCollision = 0;
    }
}

// @0x1416c2d10
int CProxyObject::vfunc_11()
{
    NiAVObject* pRoot = FUN_141b6efc0(reinterpret_cast<egf::Entity*>(m_unk_80));
    if (pRoot != 0)
    {
        FUN_141567760(pRoot);
        SetShadowCaster(pRoot, false);
    }
    bool bVisible = false;
#ifndef MS2_GMS2
    SetCachedBoolProperty((class Unk_CachedEntity*)(static_cast<egf::Entity*>(m_unk_80)), 0x90d6d437, bVisible);
#else   // MS2_GMS2
    ((class Unk_CachedEntity*)(static_cast<egf::Entity*>(m_unk_80)))->SetPropertyValueHere<bool>(0x90d6d437, bVisible);
#endif  // !MS2_GMS2
    return 1;
}

// CTwoCircleCollision::vfunc_3 (0x141868c60) as the exe calls it here: both points go as NiPoint3 by value.
class Unk_ProxyCollisionSlots
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2();
    virtual void vfunc_3(NiPoint3 ptPos, NiPoint3 ptDir, float fScale);
};

// @0x1416c2d80
void CProxyObject::vfunc_19(efd::Point3 kPos)
{
    GameObject::vfunc_19(kPos);
    if (m_pCollision != 0)
        reinterpret_cast<Unk_ProxyCollisionSlots*>(m_pCollision)->vfunc_3(kPos, NiPoint3(0, 0, 0), 1.0f);
}

// @0x1416c3ee0
Unk_GoAttachment* CProxyObject::vfunc_26()
{
    return reinterpret_cast<Unk_GoAttachment*>(m_pCollision);
}

// @0x1416c2e70
int CProxyObject::FUN_1416c2e70(efd::AssetID asset, efd::Point3 kPos, efd::Point3 kRot, float fRadius)
{
    m_str88 = "DropItemNIF";
    vfunc_19(kPos);
    vfunc_21(kRot);
    SetModelPath(CString(Unk_AssetUrnText(&asset)));
    --DAT_1439f825c;
    SetObjectId(DAT_1439f825c);
    if (fRadius != 0.0f)
    {
        if (m_pCollision != 0)
            delete m_pCollision;
        CTwoCircleCollision* pCollision = new CTwoCircleCollision();
        pCollision->SetInnerRadius(1.0f);
        pCollision->SetOuterRadius(fRadius);
        m_pCollision = pCollision;
        reinterpret_cast<Unk_ProxyCollisionSlots*>(m_pCollision)->vfunc_3(kPos, kRot, 1.0f);
    }
    return 1;
}

// ---- Unk_ProxyMgr ----

// @0x1416c3150
Unk_ProxyMgr::Unk_ProxyMgr()
    : m_proxies(10)
{
    m_nEnabled = 0;
}

// @0x1416c3190
Unk_ProxyMgr::~Unk_ProxyMgr()
{
}

// @0x1416c31c0
// MS2-FUNCTIONAL: temporaries/frame layout differ from the exe
efd::SmartPointer<CProxyObject> Unk_ProxyMgr::CreateProxy(efd::AssetID asset, efd::Point3 kPos, efd::Point3 kRot, float fRadius)
{
    efd::SmartPointer<CProxyObject> spProxy(EE_NEW CProxyObject());
    if (spProxy->FUN_1416c2e70(asset, kPos, kRot, fRadius) != 0
        && ((class WorldService*)(class WorldService*)(WorldService::GetInstance()))->OnObjectCreated(spProxy, 0, 1) != 0)
        return spProxy;
    return efd::SmartPointer<CProxyObject>(0);
}

// @0x1416c33c0
void Unk_ProxyMgr::FUN_1416c33c0(int bEnable)
{
    m_nEnabled = bEnable;
    RemoveAllProxies();
    if (bEnable != 0)
    {
        void* pService = reinterpret_cast<Unk_ServiceManager*>(((class Unk_GameContext*)(void*)(&reinterpret_cast<Unk_PxApp*>(TSingleton<CMainSystem>::GetInstance())->m_spServiceManager))->GetServiceManager())->GetSystemServiceAs<efd::AssetLocatorService>();
        if (pService == 0)
            return;
        Unk_WorldEntityMap::iterator iter = TSingleton<EntityWorldManager>::GetInstance()->BeginLoadedEntities();
        egf::Entity* pEntity;
        while (TSingleton<EntityWorldManager>::GetInstance()->NextLoadedEntity(iter, pEntity))
        {
            egf::FlatModel* pModel = ((class egf::FlatModel*)((egf::Entity*)(class egf::Entity*)(pEntity))->GetModel());
            if (!pModel->ContainsModel(0xbd4f8e8e) && !pModel->ContainsModel(0x48ccc02d) && pModel->ContainsModel(0x9eca2f69))
            {
                efd::Point3 kPos;
                efd::Point3 kRot;
                reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)*(reinterpret_cast<Vector3*>(&kPos)));
                reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)*(reinterpret_cast<Vector3*>(&kRot)));
                float fRadius = 0.0f;
                pEntity->GetPropertyValue(0xa12005f8, fRadius);
                efd::AssetID asset;
                if (pEntity->GetPropertyValue<efd::AssetID>(0x74bd51ee, asset) == 0)
                {
                    efd::SmartPointer<CProxyObject> spProxy = CreateProxy(asset, kPos, kRot, fRadius);
                    if (spProxy)
                        m_proxies.SetAt(*((class egf::EntityID const*)&((egf::Entity*)(class egf::Entity*)(pEntity))->GetEntityID()), spProxy);
                }
            }
        }
    }
}

// @0x1416c3670
void Unk_ProxyMgr::RemoveAllProxies()
{
    for (POSITION pos = m_proxies.GetHeadPosition(); pos != 0; m_proxies.GetNext(pos))
    {
        efd::SmartPointer<GameObject> spProxy(m_proxies.GetValueAt(pos));
        WorldService::GetInstance()->FUN_141bbb7f0(spProxy, 0);
    }
    m_proxies.RemoveAll();
}

// @0x1416c3730
void Unk_ProxyMgr::FUN_1416c3730()
{
    for (POSITION pos = m_proxies.GetHeadPosition(); pos != 0; m_proxies.GetNext(pos))
    {
        CProxyObject* pProxy = m_proxies.GetValueAt(pos);
        if (pProxy != 0 && pProxy->vfunc_26() != 0)
            reinterpret_cast<CTwoCircleCollision*>(pProxy->vfunc_26())->vfunc_1();
    }
}

// @0x1416c37e0
efd::SmartPointer<egf::Entity> Unk_ProxyMgr::FUN_1416c37e0(efd::SmartPointer<egf::Entity> spEntity)
{
    for (POSITION pos = m_proxies.GetHeadPosition(); pos != 0; m_proxies.GetNext(pos))
    {
        CProxyObject* pProxy = m_proxies.GetValueAt(pos);
        if (pProxy->GetEntityID() == *((class egf::EntityID const*)&((egf::Entity*)(class egf::Entity*)(spEntity))->GetEntityID()))
        {
            efd::SmartPointer<egf::Entity> spFound(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(m_proxies.GetKeyAt(pos)));
            return spFound;
        }
    }
    return efd::SmartPointer<egf::Entity>(0);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb57b0-0x142cb58b0 .text$yd
