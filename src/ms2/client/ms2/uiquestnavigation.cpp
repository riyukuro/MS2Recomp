// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIQuestNavigation and its NavigationEntity markers: see uiquestnavigation.h.
// MS2-UNIT: ?\uiquestnavigation.cpp
// MS2-RANGE: 0x140e785c0-0x140e7dc10 .text$mn
// MS2-RANGE: 0x1400da2b0-0x1400da440 .text$di
// MS2-PIN: ??__Es_pointer1401cd100@@YAXXZ 0x1400da3d0 ; manual: look-alike of the egf::k*_INVALID statics (pcbase.h)
// The exe's 12-byte point copies are plain rep movsb (no /Oi expansion); the pragma must precede the inline copies.
#ifndef MS2_GMS2
#pragma function(memcpy, memset)
#else   // MS2_GMS2
#pragma function(memcpy)
#endif  // !MS2_GMS2
#define NOMINMAX                        // NxPhysics (interactobject.h)
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiquestnavigation.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>
#include "uiquestnavigation.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/interactobject.h"
#include "ms2/client/ms2/portal.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// The statics of the unit's .text$di (the name tables of the shop tabs, the pointer handle and the shared id map).
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/uichatballoon_ptr.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cquestnavigator.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/placeholder/cnpc.h"
#include <NiAVObject.h>
#undef MS2_STATICS_A_BEFORE_CONDITION

using namespace QuestNavigation;

// ---- out-of-unit callees (names describe uses) ----
class MyPC : public PCBase {};                                  // the local player (only its actor view is used)
class Unk_SSGNpc : public PCBase
{
public:
};

#ifdef MS2_GMS2
// notifychangebuff.h only declares it; the image has the release expanded here
template <> __forceinline efd::SmartPointer<Unk_SSGNpc>::~SmartPointer()
{
    if (m_pObject)
        m_pObject->DecRefCount();
}
#endif  // MS2_GMS2
class CLiftableObject : public CPtred
{
public:
    CStringA GetName() const;                                   // 0x1414472a0: the liftable's name
    int FUN_141447cc0() const;                                      // its id
    int GetState() const;                                           // nonzero: already carried
    Vector3 GetPosition() const;                      // its position (C3: liftableobject.h is const)
};
class Unk_SSGNamedObj : public CLiftableObject {};
class Unk_SSGWorld : public WorldService
{
public:
    MS2Ptr<Unk_SSGNamedObj> FUN_141bc5a20(CString strName);     // a named field object
    MyPC* GetLocalPlayer();                                      // the local player actor
};
// C3: 0x140e7c990 is TSingleton<CQuestNavigator>::GetInstance's body; it returns CQuestNavigator*
//
//
class CQuestNavigator;
CQuestNavigator* GetQuestNavigator() { return TSingleton<CQuestNavigator>::s_instance; }           // 0x140e7c990
class Unk_QgUIScale;
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    float GetMovieScale(int);
};
int FUN_141277f40();
float FUN_1412762d0(const NiPoint3& pt);                 // the screen y offset of a world point
namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }   // C3: view of clientconstants.h; Value<float>::Get() is 0x140298f40
class Unk_AuCfgValue
{
public:
    char m_pad[0x58];
};
struct Unk_AuConfig
{
    char m_pad[0x5e0];
    Unk_AuCfgValue m_5e0;               // +0x5e0 the marker's screen y offset
};
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
void SetString(Scaleform::GFx::Value* pValue, const char* sz);
void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& obj);
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
// GameObject's vtable as far as slot 18 (0x90): in the exe vfunc_18 returns the position in a Vector3 (pcbase.h and gameobject.h
// declare NiPoint3), so the vfunc_7 overrides call it into their own return slot through this view.
class Unk_QnPosView
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual Vector3 vfunc_18();
};

// Out-of-unit instantiations the exe calls rather than inlines.
template<> TraceContext* MS2Ptr<TraceContext>::operator->() const;
template<> bool MS2Ptr<TraceContext>::operator==(TraceContext* p) const;
#ifndef MS2_GMS2
template<> CString Unk_SocketFormat<unsigned>(const char* format, const unsigned& v0);
template<> CString Unk_SocketFormat<int>(const char* format, const int& v0);
template<> CString Unk_SocketFormat<CString>(const char* format, const CString& v0);     // 0x140536a50
#else   // MS2_GMS2
#endif  // !MS2_GMS2

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// NavigationEntity

// @0x140e785c0
NavigationEntity::NavigationEntity()
{
    m_18 = 0;
    m_20 = 0;
    m_1c = 100.0f;
}

// @0x140e78640
NavigationEntity::~NavigationEntity()
{
    m_20 = 0;
}

// @0x140e786a0
int NavigationEntity::vfunc_3(AScript* pParent)
{
    if (!pParent)
        return 0;
    ASObj obj(FUN_141277f40());
    obj.SetStringMember("id", vfunc_1());
    Scaleform::GFx::Value v = pParent->Invoke("create", vfunc_2(), obj);
    if (!((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined())
    {
        ASGameEntity* pEntity = new ASGameEntity(v, FUN_141277f40());
        if (pEntity)
            m_20.AssignRaw(pEntity);
        return 1;
    }
    return 0;
}

// @0x140e78870
void NavigationEntity::vfunc_4(const TraceResult* pResult)
{
    if (m_20 == 0)
        return;
    if (m_18 == 0)
        return;
    Vector3 pt;
    if (reinterpret_cast<CameraMgr*>(TSingleton<CameraMgr>::GetInstance())->FUN_140af0700(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(vfunc_7())), reinterpret_cast<NiPoint3&>(pt)))
    {
        reinterpret_cast<efd::Point3&>(pt) *= ((class GFxManager*)(class Unk_QgUIScale*)(((class Unk_QgUIScale*)GetGFxManager())))->GetMovieScale(FUN_141277f40());
        pt.y += vfunc_8();
        m_20->SetPositionFloat(pt.x, pt.y);
        m_20->vfunc_3(1);
    }
    else
    {
        m_20->vfunc_3(0);
    }
}

// @0x140e789d0
int NavigationEntity::vfunc_5(const TraceResult* pResult)
{
    return 0;
}

// @0x140e789f0
int NavigationEntity::vfunc_6(const TraceContext* pContext)
{
    return 0;
}

// @0x140e78a10
Vector3 NavigationEntity::vfunc_7()
{
    return DAT_143b01a60;
}

// @0x140e78a40
float NavigationEntity::vfunc_8()
{
    return FUN_1412762d0(reinterpret_cast<const NiPoint3&>(static_cast<const Vector3&>(vfunc_7())));
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// PcHudNavigationEntity

// @0x140e78a80
PcHudNavigationEntity::PcHudNavigationEntity()
{
}

// @0x140e78ac0
PcHudNavigationEntity::~PcHudNavigationEntity()
{
}

// @0x140e78af0
int PcHudNavigationEntity::vfunc_5(const TraceResult* pResult)
{
    if (!pResult)
        return 0;
    if (pResult->m_1c == 0)
        return 0;
    return GetQuestNavigator()->CanShowBeam();
}

// @0x140e78b40
void PcHudNavigationEntity::vfunc_4(const TraceResult* pResult)
{
    NavigationEntity::vfunc_4(pResult);
    if (!pResult)
        return;
    if (m_20 == 0)
        return;
    if (MS2Ptr<ASTextField> spText = m_20->FUN_1409b4620("m_distance"))
        spText->SetTextW(pResult->m_38);
}

// @0x140e78c40
Vector3 PcHudNavigationEntity::vfunc_7()
{
    MyPC* pPC = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPC)
        return DAT_143b01a60;
    return reinterpret_cast<Unk_QnPosView*>(pPC)->vfunc_18();
}

// @0x140e78cc0
float PcHudNavigationEntity::vfunc_8()
{
    float fDist = NavigationEntity::vfunc_8();
    return 40.0f - fDist;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// NpcNavigationEntity

// @0x140e78d00
NpcNavigationEntity::NpcNavigationEntity(efd::SmartPointer<Unk_SSGNpc> spNpc)
{
    m_30 = spNpc.operator->()->GetObjectId();
    m_34 = reinterpret_cast<CNpc*>(spNpc.operator->())->GetNpcId();
}

// @0x140e78d80
NpcNavigationEntity::~NpcNavigationEntity()
{
}

// @0x140e78db0
CString NpcNavigationEntity::vfunc_1()
{
    return Unk_SocketFormat<unsigned>("npc_{0}", m_30);
}

// @0x140e78e00
int NpcNavigationEntity::vfunc_5(const TraceResult* pResult)
{
    if (!pResult)
        return 0;
    if (pResult->m_40 == 0)
        return 0;
    if (pResult->m_40->m_18 != reinterpret_cast<Unk_SSGWorld*>(WorldService::GetInstance())->GetFieldId())
        return 0;
    if (pResult->m_40->m_20.find(m_34) == pResult->m_40->m_20.end())
        return 0;
    if (pResult->m_1c == 2)
        return 0;
    Unk_SSGNpc* pNpc = reinterpret_cast<Unk_SSGNpc*>(WorldService::GetInstance()->FindNpcById(m_30));
    if (!pNpc)
        return 0;
#ifndef MS2_GMS2
    if (pNpc->IsDead())
#else   // MS2_GMS2
    if (pNpc->IsDeadState())
#endif  // !MS2_GMS2
        return 0;
    return 1;
}

// @0x140e78f50
int NpcNavigationEntity::vfunc_6(const TraceContext* pContext)
{
    if (pContext->m_20.find(m_34) == pContext->m_20.end())
        return 0;
    Unk_SSGNpc* pNpc = reinterpret_cast<Unk_SSGNpc*>(WorldService::GetInstance()->FindNpcById(m_30));
    if (!pNpc)
        return 0;
#ifndef MS2_GMS2
    if (pNpc->IsDead())
#else   // MS2_GMS2
    if (pNpc->IsDeadState())
#endif  // !MS2_GMS2
        return 0;
    return 1;
}

// @0x140e79010
Vector3 NpcNavigationEntity::vfunc_7()
{
    Unk_SSGNpc* pNpc = reinterpret_cast<Unk_SSGNpc*>(WorldService::GetInstance()->FindNpcById(m_30));
    if (pNpc)
    {
        NiAVObject* pNode = pNpc->FUN_141675150("Eff_UI");
        if (pNode)
            return reinterpret_cast<const Vector3&>(reinterpret_cast<NiAVObject*>(pNode)->GetWorldTranslate());
        return reinterpret_cast<Unk_QnPosView*>(pNpc)->vfunc_18();
    }
    return DAT_143b01a60;
}

// @0x140e790f0
float NpcNavigationEntity::vfunc_8()
{
    return NavigationEntity::vfunc_8() - (*reinterpret_cast<Common::Constants::Value<float>&>(((struct Unk_AuConfig*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_5e0).Get() + 30.0f);
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// InteractNavigationEntity

// @0x140e79140
InteractNavigationEntity::InteractNavigationEntity(CInteractObject* pObject)
{
    m_38 = pObject->GetName();
    m_30 = pObject->GetRowId();
}

// @0x140e791f0
InteractNavigationEntity::~InteractNavigationEntity()
{
}

// @0x140e79230
CString InteractNavigationEntity::vfunc_1()
{
    return Unk_SocketFormat<CString>("interact_{0}", m_38);
}

// @0x140e79280
int InteractNavigationEntity::vfunc_5(const TraceResult* pResult)
{
    if (!pResult)
        return 0;
    if (pResult->m_40 == 0)
        return 0;
    if (pResult->m_40->m_18 != reinterpret_cast<Unk_SSGWorld*>(WorldService::GetInstance())->GetFieldId())
        return 0;
    if (pResult->m_40->m_30.find(m_30) == pResult->m_40->m_30.end())
        return 0;
    MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(m_38);
    if (spObj.IsNull())
        return 0;
    if (spObj->vfunc_7() == 0)
        return 0;
    return 1;
}

// @0x140e79450
int InteractNavigationEntity::vfunc_6(const TraceContext* pContext)
{
    if (pContext->m_30.find(m_30) == pContext->m_30.end())
        return 0;
    MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(m_38);
    if (spObj.IsNull())
        return 0;
    if (spObj->vfunc_7() == 0)
        return 0;
    return 1;
}

// @0x140e79590
Vector3 InteractNavigationEntity::vfunc_7()
{
    MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(m_38);
    if (spObj.get() != 0)
    {
        Vector3 pt = spObj->GetPos();
        pt.z += 200.0f;
        return pt;
    }
    return DAT_143b01a60;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// LiftableNavigationEntity

// @0x140e79670
LiftableNavigationEntity::LiftableNavigationEntity(CLiftableObject* pObject)
{
    m_38 = pObject->GetName();
    m_30 = pObject->FUN_141447cc0();
}

// @0x140e79720
LiftableNavigationEntity::~LiftableNavigationEntity()
{
}

// @0x140e79760
CString LiftableNavigationEntity::vfunc_1()
{
    return Unk_SocketFormat<CString>("liftable_{0}", m_38);
}

// @0x140e797b0
int LiftableNavigationEntity::vfunc_5(const TraceResult* pResult)
{
    if (!pResult)
        return 0;
    if (pResult->m_40 == 0)
        return 0;
    if (pResult->m_40->m_18 != reinterpret_cast<Unk_SSGWorld*>(WorldService::GetInstance())->GetFieldId())
        return 0;
    if (pResult->m_40->m_40.find(m_30) == pResult->m_40->m_40.end())
        return 0;
    MS2Ptr<Unk_WsB_Lift> spObj = WorldService::GetInstance()->FindLiftByName(m_38);   // C3: was FUN_141bc5a20; read through the Unk_SSGNamedObj view
    if (reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).IsNull())
        return 0;
    if (!reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj)->GetState() == false)
        return 0;
    return 1;
}

// @0x140e799b0
int LiftableNavigationEntity::vfunc_6(const TraceContext* pContext)
{
    if (pContext->m_40.find(m_30) == pContext->m_40.end())
        return 0;
    MS2Ptr<Unk_WsB_Lift> spObj = WorldService::GetInstance()->FindLiftByName(m_38);   // C3: was FUN_141bc5a20; read through the Unk_SSGNamedObj view
    if (reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).IsNull())
        return 0;
    if (!reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj)->GetState() == false)
        return 0;
    return 1;
}

// @0x140e79b20
Vector3 LiftableNavigationEntity::vfunc_7()
{
    MS2Ptr<Unk_WsB_Lift> spObj = WorldService::GetInstance()->FindLiftByName(m_38);   // C3: was FUN_141bc5a20; read through the Unk_SSGNamedObj view
    if (reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).IsNull())
        return DAT_143b01a60;
    Vector3 pt = reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj)->GetPosition();
    pt.z += 200.0f;
    return pt;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// PortalNavigationEntity

// @0x140e79c30
PortalNavigationEntity::PortalNavigationEntity(CPortal* pPortal)
{
    m_30 = pPortal->m_nId;
}

// @0x140e79c80
PortalNavigationEntity::~PortalNavigationEntity()
{
}

// @0x140e79cb0
CString PortalNavigationEntity::vfunc_1()
{
    return Unk_SocketFormat<int>("portal_{0}", m_30);
}

// @0x140e79d00
int PortalNavigationEntity::vfunc_5(const TraceResult* pResult)
{
    if (!pResult)
        return 0;
    if (pResult->m_40 == 0)
        return 0;
    if (pResult->m_1c != 4)
        return 0;
    MS2Ptr<CPortal> spPortal = WorldService::GetInstance()->FUN_141bc2800(m_30);
    if (spPortal.IsNull())
        return 0;
    if (reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spPortal->GetPosition())) != reinterpret_cast<const efd::Point3&>(pResult->m_20))   // efd::Point3 !=
        return 0;
    if (!spPortal->IsShown())
        return 0;
    return 1;
}

// @0x140e79e50
Vector3 PortalNavigationEntity::vfunc_7()
{
    MS2Ptr<CPortal> spPortal = WorldService::GetInstance()->FUN_141bc2800(m_30);
    if (spPortal.get() != 0)
    {
        Vector3 pt = spPortal->GetPosition();
        pt.z += 200.0f;
        return pt;
    }
    return DAT_143b01a60;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// UIQuestNavigation

// @0x140e79f20
UIQuestNavigation::UIQuestNavigation()
    : m_entities(17, 0.75f, 0.25f, 2.25f, 10)
{
    m_2c = 0x1f;
    m_28 = FUN_141277f40();
    m_58 = 0;
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyAddNpc", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddNpc));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyRemoveNpc", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnRemoveNpc));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyAddInteract", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddInteract));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyAddLiftable", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddLiftable));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::FUN_140e7b640));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyAddPortal", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddPortal));
}

// @0x140e7a530
UIQuestNavigation::~UIQuestNavigation()
{
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyAddNpc", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddNpc));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyRemoveNpc", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnRemoveNpc));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyAddInteract", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddInteract));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyAddLiftable", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddLiftable));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::FUN_140e7b640));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyAddPortal", Delegate<void(NotifyObject*)>(this, &UIQuestNavigation::OnAddPortal));
}

// @0x140e7aa40
CString UIQuestNavigation::GetTypeName()
{
    return "QuestNavigation";
}

// @0x140e7aa90
void UIQuestNavigation::vfunc_2()
{
    LoadSwf(m_2c, 0, 0);
}

// @0x140e7aac0
void UIQuestNavigation::vfunc_3()
{
    if (m_30.get())
        m_30->Invoke("removeAll");
    m_entities.RemoveAll();
    UISwfEntity::FUN_1422dc080();
}

// @0x140e7ab40
void UIQuestNavigation::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    for (POSITION pos = m_entities.GetStartPosition(); pos != 0; m_entities.GetNext(pos))
    {
        MS2Ptr<NavigationEntity> spEntity = m_entities.GetValueAt(pos);
        if (spEntity->m_20 == 0)
            spEntity->vfunc_3(m_30.get());
    }
}

// @0x140e7ac40
void UIQuestNavigation::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (m_30.IsNull())
        return;
    TraceResult* pResult = GetQuestNavigator()->Result();
    TraceContext* pContext = GetQuestNavigator()->Context();
    for (POSITION pos = m_entities.GetStartPosition(); pos != 0; m_entities.GetNext(pos))
    {
        MS2Ptr<NavigationEntity> spEntity = m_entities.GetValueAt(pos);
        Vector3 ptTemp;
        int nState = 0;
        float fAlpha = 0.0f;
        if (spEntity->vfunc_5(pResult))
        {
            nState = 1;
            fAlpha = 100.0f;
        }
        else if (spEntity->vfunc_6(pContext))
        {
            nState = 1;
            fAlpha = 50.0f;
        }
        else
        {
            nState = 0;
        }
        if (spEntity->m_18 != nState)
        {
            if (nState != 0)
            {
                if (AddChild(spEntity))
                    spEntity->m_18 = 1;
            }
            else
            {
                if (RemoveChild(spEntity))
                    spEntity->m_18 = 0;
            }
        }
        if (fAlpha != spEntity->m_1c && nState != 0)
        {
            if (static_cast<bool>(spEntity->m_20.get()))
            {
                spEntity->m_20->SetAlpha(fAlpha);
                spEntity->m_1c = fAlpha;
            }
        }
        spEntity->vfunc_4(pResult);
    }
}

// @0x140e7af40
int UIQuestNavigation::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISwfEntity::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    return 0;
}

// @0x140e7af90
void UIQuestNavigation::OnAddNpc(NotifyObject* pNotify)
{
    NotifyAddNpc* pAdd = dynamic_cast<NotifyAddNpc*>(pNotify);
    if (!pAdd)
        return;
    MS2Ptr<NavigationEntity> spEntity(new NpcNavigationEntity(pAdd->m_spNpc));
    spEntity->vfunc_3(m_30.get());
    m_entities.SetAt(spEntity->vfunc_1(), spEntity);
}

// @0x140e7b130
void UIQuestNavigation::OnRemoveNpc(NotifyObject* pNotify)
{
    if (m_30.IsNull())
        return;
    NotifyRemoveNpc* pRemove = dynamic_cast<NotifyRemoveNpc*>(pNotify);
    if (!pRemove)
        return;
    CStringA strKey = Unk_SocketFormat<unsigned>("npc_{0}", pRemove->m_spNpc->GetObjectId());
    MS2Ptr<NavigationEntity> spEntity(0);
    if (m_entities.Lookup(strKey, spEntity))
    {
        RemoveChild(spEntity);
        m_entities.RemoveKey(strKey);
    }
}

// @0x140e7b290
void UIQuestNavigation::OnAddInteract(NotifyObject* pNotify)
{
    NotifyAddInteract* pAdd = dynamic_cast<NotifyAddInteract*>(pNotify);
    if (!pAdd)
        return;
    if (static_cast<CInteractObject*>(pAdd->m_pObj)->vfunc_5() != 1)
        return;
    MS2Ptr<NavigationEntity> spEntity(new InteractNavigationEntity(static_cast<CInteractObject*>(pAdd->m_pObj)));
    spEntity->vfunc_3(m_30.get());
    m_entities.SetAt(spEntity->vfunc_1(), spEntity);
}

// @0x140e7b430
void UIQuestNavigation::OnAddLiftable(NotifyObject* pNotify)
{
    NotifyAddLiftable* pAdd = dynamic_cast<NotifyAddLiftable*>(pNotify);
    if (!pAdd)
        return;
    CStringA strKey = Unk_SocketFormat<CString>("liftable_{0}", static_cast<CLiftableObject*>(pAdd->m_pObj)->GetName());
    if (m_entities.Lookup(strKey))
        return;
    MS2Ptr<NavigationEntity> spEntity(new LiftableNavigationEntity(static_cast<CLiftableObject*>(pAdd->m_pObj)));
    spEntity->vfunc_3(m_30.get());
    m_entities.SetAt(spEntity->vfunc_1(), spEntity);
}

// @0x140e7b640
void UIQuestNavigation::FUN_140e7b640(NotifyObject* pNotify)
{
    MS2Ptr<NavigationEntity> spEntity(new PcHudNavigationEntity());
    spEntity->vfunc_3(m_30.get());
    m_entities.SetAt("PcHud", spEntity);
}

// @0x140e7b720
void UIQuestNavigation::OnAddPortal(NotifyObject* pNotify)
{
    NotifyAddPortal* pAdd = dynamic_cast<NotifyAddPortal*>(pNotify);
    if (!pAdd)
        return;
    MS2Ptr<NavigationEntity> spEntity(new PortalNavigationEntity(static_cast<CPortal*>(pAdd->m_pObj)));
    spEntity->vfunc_3(m_30.get());
    m_entities.SetAt(spEntity->vfunc_1(), spEntity);
}

// @0x140e7b890
int UIQuestNavigation::AddChild(MS2Ptr<NavigationEntity> spEntity)
{
    if (m_30.IsNull())
        return 0;
    if (spEntity->m_20 == 0)
        return 0;
    if (spEntity->m_18 != 0)
        return 1;
    m_30->Invoke("addChild", Scaleform::GFx::Value(spEntity->m_20->GetValue()));
    return 1;
}

// @0x140e7ba00
int UIQuestNavigation::RemoveChild(MS2Ptr<NavigationEntity> spEntity)
{
    if (m_30.IsNull())
        return 0;
    if (spEntity->m_20 == 0)
        return 0;
    if (spEntity->m_18 == 0)
        return 1;
    m_30->Invoke("removeChild", Scaleform::GFx::Value(spEntity->m_20->GetValue()));
    return 1;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// COMDAT glue

// @0x140e7bcb0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, const AScript& a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    FUN_1422bce40(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140e7daf0
MS2_EMIT_CRT_MEMMOVE_S_COPY(16);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca7670-0x142ca7700 .text$yd
