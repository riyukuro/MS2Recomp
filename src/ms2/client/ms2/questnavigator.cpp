// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CQuestNavigator: the quest guide beam. It keeps the quest
// the player selected for navigation (m_18, a QuestNavigation::TraceResult), traces it every frame to the nearest
// target on the current map (an npc, an interact object, a liftable, or the portal towards the target's map), places
// the "Eff_Quest_Navigation" effect node at the player and tells the minimap / HUD the distance text. m_70 holds the
// maps, npcs and objects the tracked quests lead to (rebuilt when a quest changes).
// MS2-UNIT: ?\questnavigator.cpp
// MS2-PIN: ??_7CQuestNavigator@@6B?$TSingleton@VCQuestNavigator@@@@@ 0x142e152e0
// MS2-PIN: ??7?$MS2SvrPtr@VCRideeData@@@@QEBA_NXZ 0x140c9b760 ; unique
// MS2-RANGE: 0x1400cf480-0x1400cf5f0 .text$di
// MS2-RANGE: 0x140c99700-0x140c9ba20 .text$mn
// MS2-FUNCTIONAL: written from the decompile; the Delegate / MS2Ptr template glue is not pinned
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\questnavigator.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <float.h>
#include <atlcoll.h>
#include <NiNode.h>
#include <NiTransform.h>

#include "ms2/placeholder/cquestnavigator.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/ms2svrptr.h"
#include "ms2/placeholder/crideedata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/portal.h"
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/nifeffectparam.h"
#include "ms2/placeholder/wcformat.h"
#include <efd/Point3.h>
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)

#ifdef MS2_GMS2
#include <efd/Matrix3.h>
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<int, std::less<int>, std::allocator<int>, false> >::clear
#endif  // MS2_GMS2

class NotifyObject;
// The minimap dialog (UI type 0x4e29) lives in another unit; only the cast target is needed.
class UIMinimapDialog : public UIDialog
{
public:
    void InvalidateEntities();   // C3: was free InvalidateEntities
};

// ---- unit-local views of the exe objects and unrecovered callees ----

// The tracked quest id lives in the player settings block (CGameOption +0x160, field +0x30).
// @0x140c9b8b0
Unk_GoEtc* CGameOption::GetEtc()
{
    return &m_etc;
}

class Unk_140166410* FUN_140166410();   // the CFeatureManager instance (0x140166410, the definer's signature)

class Unk_SingletonObj* FUN_140939a10();   // the NotifySystem instance (0x140939a10, the definer's signature)

UIQuestEventDispatcher* GetQuestEventDispatcher();
void* FUN_140764020();   // C3: was FUN_140764020
class CEffectService   // C3: member view for the former free stand-ins
{
public:
    class NiNode* GetLeastLoadedRoot();
};
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};
CStringW GetStringCommonByKey(const CStringW& strKey);
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
CQuestNavigationMap* GetQuestNavigationMap();
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& value);   // index of a value (-1: absent)
UIMinimapDialog* FindMinimapDialog(int nId);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMinimapDialog*, FindMinimapDialog_x, UIMinimapDialog, int)
#define FindMinimapDialog FindMinimapDialog_x
#endif  // MS2_GMS2

// the minimap dialog (UI type 0x4e29) and the UI manager
class Unk_QnUIMgr { public:  };

// engine helpers (non-inlined in the exe)
Vector3 FUN_140a0b080(const Vector3& a, const Vector3& b, const Vector3& c);
void EulerToMatrix(const efd::Point3& kTarget, NiMatrix3& kRot);   // C3: the definer's signature (0x140b86230)
float GetDistance(Vector3 a, Vector3 b);
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)      // the zero point
#define DAT_143a08cf8 (*(Vector3*)&efd::Point3::UNIT_Z)    // the up axis

class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService

// ---- dynamic initializers (.text$di) ----

#ifndef MS2_HOOK_DLL
#include <atlcoll.h>   // 0x1402a9d70 = CAtlMap<unsigned, CStringA>::CAtlMap(nBins, fOptimal, fLo, fHi, nBlock) (conditionutil)

#ifdef MS2_GMS2
#include "ms2/placeholder/unk_1402a9d70.h"
#endif  // MS2_GMS2
void DestroyMarker();                                               // the exe's atexit destructor of the marker
struct Unk_QnMarker {};
#endif

// @0x1400cf480
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400cf540
static CString s_skill("skill");

// @0x1400cf570
static CString s_stun("stun");

#ifdef MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2

#ifndef MS2_HOOK_DLL
// @0x1400cf5a0
static char s_marker[0x48];
static Unk_QnMarker s_initMarker = (reinterpret_cast<ATL::CAtlMap<unsigned int, CStringA>*>(&s_marker)->ATL::CAtlMap<unsigned int, CStringA>::CAtlMap(0x11, 0.75f, 0.25f, 2.25f, 10), atexit(DestroyMarker), Unk_QnMarker());

typedef ATL::CAtlMap<unsigned int, CStringA> Unk_UIntStrMap;          // ~CAtlMap is 0x1402aa1d0
// The exe's atexit destructor of s_marker.
// MS2-FUNCTIONAL: our build tail-calls the destructor; the exe's compiler-made atexit thunk keeps a frame.
// @0x142ca3a50
void DestroyMarker() { reinterpret_cast<Unk_UIntStrMap*>(s_marker)->Unk_UIntStrMap::~Unk_UIntStrMap(); }
#endif

// ---- CQuestNavigator ----

// @0x140c99700
CQuestNavigator::CQuestNavigator()
{
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(CStringW(L"NotifyCompleteMyPC"), Delegate<void(NotifyObject*)>(this, &CQuestNavigator::OnCompleteMyPC));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(CStringW(L"NotifyCreateMyPC"), Delegate<void(NotifyObject*)>(this, &CQuestNavigator::OnCreateMyPC));
    GetQuestEventDispatcher()->AddListener(this);
}

// @0x140c99990
CQuestNavigator::~CQuestNavigator()
{
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyCompleteMyPC"), Delegate<void(NotifyObject*)>(this, &CQuestNavigator::OnCompleteMyPC));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyCreateMyPC"), Delegate<void(NotifyObject*)>(this, &CQuestNavigator::OnCreateMyPC));
    GetQuestEventDispatcher()->RemoveListener(this);
}

// A quest was removed / completed: the navigation target is dropped when it was this quest.
// @0x140c99be0
void CQuestNavigator::vfunc_o178_6(void* pQuest)
{
    if (!IsSelected(((CQuest*)pQuest)->GetQuestId()))
        return;
    if (((CQuest*)pQuest)->GetTrackingState() == 0)
        SelectQuest(0);
}

// A quest was accepted / changed: select it for navigation when it asks for it.
// @0x140c99c40
void CQuestNavigator::vfunc_o178_1(void* pQuest)
{
    m_68 = 1;
    if (IsSelected(0))
    {
        if (((CQuest*)pQuest)->GetTrackingState() != 0)
        {
            MS2Ptr<CQuestData> spData = ((CQuest*)pQuest)->GetData();
            if (spData.IsNull())
                return;
            if (spData->m_flag != 0)
                SelectQuest(((CQuest*)pQuest)->GetQuestId());
        }
    }
}

// @0x140c99d20
void CQuestNavigator::vfunc_o178_2(void* pQuest)
{
    m_68 = 1;
    if (IsSelected(((CQuest*)pQuest)->GetQuestId()))
        SelectQuest(0);
}

// @0x140c99d80
void CQuestNavigator::vfunc_o178_3(void* pQuest)
{
    m_68 = 1;
}

// @0x140c99da0
void CQuestNavigator::vfunc_o178_5(void* pQuest)
{
    m_68 = 1;
    if (IsSelected(((CQuest*)pQuest)->GetQuestId()))
        SelectQuest(0);
}

// @0x140c99e00
void CQuestNavigator::vfunc_o178_7(int nQuestId, int a2)
{
    m_68 = 1;
}

// Detach the beam from its parent and drop it.
// @0x140c99e30
void CQuestNavigator::RemoveNavigationEffect()
{
    if ((NiNode*)m_10 != 0)
    {
        NiNode* pParent = m_10->GetParent();
        if (pParent != 0)
        {
            NiAVObjectPtr spDetached = pParent->DetachChild(m_10);
        }
        m_10 = 0;
    }
}

// Per frame: re-trace the selected quest and move the beam to the player.
// @0x140c99ee0
void CQuestNavigator::FUN_140c99ee0()
{
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return;
    if (m_10 != 0)
    {
        m_18.Clear();
        int nFailed = TraceQuestTarget(&m_18);
        unsigned char bShow = CanShowBeam();
        if (nFailed != 0)
            bShow = 0;
        if (bShow != (m_10->GetAppCulled() == 0))
            m_10->SetAppCulled(bShow == 0 ? true : false);
        if (bShow != 0)
        {
            NiTransform xf;
            xf.MakeIdentity();
            xf.m_Translate = static_cast<const efd::Point3&>(pPC->vfunc_18());
            EulerToMatrix(reinterpret_cast<const efd::Point3&>(m_18.m_2c), xf.m_Rotate);
            m_10->SetLocalTransform(xf);
        }
    }
    if (m_68 != 0)
    {
        m_68 = 0;
        RebuildTraceContext();
    }
}

// "NotifyCreateMyPC": the local player appeared; restore the tracked quest from the settings.
// @0x140c9a0e0
void CQuestNavigator::OnCreateMyPC(NotifyObject* pNotify)
{
    m_18.Clear();
    m_18.m_18 = 0;
    int nQuestId = TSingleton<CGameOption>::GetInstance()->GetEtc()->m_n30;
    MS2Ptr<CQuest> spQuest = static_cast<CQuestManagerCommon&>(*((class CQuestManager*)FUN_140764020())).vfunc_o10_3(nQuestId);
    if (spQuest.get() != 0 ? true : false)
    {
        if (spQuest->GetTrackingState() != 0)
            m_18.m_18 = nQuestId;
    }
}

// "NotifyCompleteMyPC": the local player finished loading; create the beam effect.
// @0x140c9a1c0
void CQuestNavigator::OnCompleteMyPC(NotifyObject* pNotify)
{
    if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x77))
        return;
    if (m_10 == 0)
    {
        CString strPath("./Data/Resource/Model/Effect/ETC/Eff_Quest_Navigation.nif");
        m_10 = (NiNode*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)((NiAVObject*)(((class CNifLoadingService*)GetNifLoadingService())->Load(strPath, false, 5, 0, 0))));
        if ((NiNode*)m_10 != 0)
        {
            NiNode* pScene = ((class CEffectService*)(void*)(((void*)TSingleton<CEffectService>::GetInstance())))->GetLeastLoadedRoot();
            if (pScene != 0)
            {
                pScene->AttachChild(m_10, true);
                m_10->SetAppCulled(true);
                m_10->UpdateEffects();
                m_10->UpdateProperties();
                m_10->Update(0.0f, true);
            }
        }
    }
    RebuildTraceContext();
    UIMinimapDialog* pMinimap = FindMinimapDialog(0x4e29);
    if (pMinimap != 0)
        ((class UIMinimapDialog*)(class UIMinimapDialog*)(pMinimap))->InvalidateEntities();
}

// @0x140c9a420
void CQuestNavigator::SelectQuest(int nQuestId)
{
    m_18.Clear();
    m_18.m_18 = nQuestId;
    if (TSingleton<CGameOption>::GetInstance()->GetEtc()->m_n30 != nQuestId)
    {
        TSingleton<CGameOption>::GetInstance()->GetEtc()->m_n30 = nQuestId;
        TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
    }
}

// @0x140c9a490
int CQuestNavigator::IsSelected(int nQuestId)
{
    if (m_18.m_18 == nQuestId)
        return 1;
    return 0;
}

// Trace the quest of pResult to its nearest target. Returns 0 when a target was found (pResult filled), 1 when the
// quest cannot be navigated, 2 while the map paths are still being built.
// @0x140c9a4c0
int CQuestNavigator::TraceQuestTarget(QuestNavigation::TraceResult* pResult)
{
    if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x77))
        return 1;
    if (GetQuestNavigationMap()->IsPathsBuilt() == 0)
    {
        pResult->m_38 = GetStringCommonByKey(L"s_quest_navigation_initializing");
        return 2;
    }
    MS2Ptr<CQuestData> spData = GetQuestData(pResult->m_18);
    if (spData.IsNull())
        return 1;
    if (spData->m_flag == 0)
        return 1;
    MS2Ptr<QuestNavigation::TraceContext> spContext = GetQuestNavigationMap()->TraceQuest(pResult->m_18);
    if (spContext == 0)
        return 1;
    int nFailed = 1;
    int nTargetMap = spContext->m_18;
    int nCurrentMap = WorldService::GetInstance()->GetFieldId();
    if (nTargetMap == nCurrentMap)
    {
        float fBest = FLT_MAX;
        float fDist = FLT_MAX;
        Vector3 pos = DAT_143b01a60;
        if (WorldService::GetInstance()->FindNearestNpcById(spContext->m_20, &pos, &fDist) != 0 && (nFailed = 0, fDist < fBest))
        {
            fBest = fDist;
            if (static_cast<CQuestManagerCommon&>(*((class CQuestManager*)FUN_140764020())).IsQuestComplete(pResult->m_18) != 0)
                pResult->m_1c = 2;
            else
                pResult->m_1c = 1;
            reinterpret_cast<Vector3&>(pResult->m_20) = pos;
        }
        if (WorldService::GetInstance()->FindNearestInteractObject(spContext->m_30, &pos, &fDist) != 0 && (nFailed = 0, fDist < fBest))
        {
            fBest = fDist;
            pResult->m_1c = 3;
            reinterpret_cast<Vector3&>(pResult->m_20) = pos;
        }
        if (WorldService::GetInstance()->FindNearestLiftableObject(spContext->m_40, &pos, &fDist) != 0 && (nFailed = 0, fDist < fBest))
        {
            fBest = fDist;
            pResult->m_1c = 5;
            reinterpret_cast<Vector3&>(pResult->m_20) = pos;
        }
    }
    else
    {
        ATL::CAtlArray<unsigned> aPath;
        if (GetQuestNavigationMap()->FindMapPath(nCurrentMap, nTargetMap, aPath) != 0)
        {
            int bFound = 0;
            ATL::CAtlArray<MS2Ptr<CPortal> > aPortals;
            WorldService::GetInstance()->GetFieldObjectsByType(6, &aPortals);
            for (size_t i = 0; i < aPortals.GetCount(); i++)
            {
                MS2Ptr<CPortal> spPortal = aPortals[i];
                if (!spPortal->IsShown())
                    continue;
                unsigned nPortalMap = spPortal->FUN_14169d280();
                if (Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(aPath), reinterpret_cast<const int&>(nPortalMap)) != -1)
                {
                    pResult->m_1c = 4;
                    reinterpret_cast<Vector3&>(pResult->m_20) = spPortal->GetPosition();
                    nFailed = 0;
                    bFound = 1;
                    break;
                }
            }
            if (bFound == 0)
            {
                int nNextMap = GetQuestNavigationMap()->GetNextMapOnPath(nCurrentMap, nTargetMap);
                if (nNextMap != 0)
                {
                    MS2Ptr<CPortal> spNext = WorldService::GetInstance()->FindPortalByDestMap(nNextMap);
                    if (spNext.get() ? true : false)
                    {
                        if (spNext->IsShown() == 1)
                        {
                            pResult->m_1c = 4;
                            reinterpret_cast<Vector3&>(pResult->m_20) = spNext->GetPosition();
                            nFailed = 0;
                        }
                    }
                }
            }
        }
    }
    if (nFailed == 0)
    {
        Vector3 posTarget = reinterpret_cast<Vector3&>(pResult->m_20);
        reinterpret_cast<Vector3&>(pResult->m_2c) = FUN_140c9b0a0(posTarget);
        Vector3 posText = reinterpret_cast<Vector3&>(pResult->m_20);
        pResult->m_38 = GetDistanceText(posText);
        pResult->m_40 = spContext;
    }
    return nFailed;
}

// @0x140c9ac60
QuestNavigation::TraceResult* CQuestNavigator::Result()
{
    return &m_18;
}

// Rebuild m_70 from the tracked quests of the current map.
// @0x140c9ac80
void CQuestNavigator::RebuildTraceContext()
{
    m_70.m_20.clear();
    m_70.m_30.clear();
    m_70.m_40.clear();
    int nMapId = WorldService::GetInstance()->GetFieldId();
    ATL::CAtlArray<MS2Ptr<CQuest> > aQuests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsFiltered(aQuests, 1, 0xb, -1);
    for (size_t i = 0; i < aQuests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = aQuests[i];
        GetQuestNavigationMap()->FUN_140c92fc0(spQuest, nMapId, m_70);
    }
}

// @0x140c9adf0
QuestNavigation::TraceContext* CQuestNavigator::Context()
{
    return &m_70;
}

// @0x140c9ae10
int CQuestNavigator::HasMap(unsigned nMapId)
{
    if (m_70.m_20.find(nMapId) != m_70.m_20.end())
        return 1;
    return 0;
}

// @0x140c9ae80
int CQuestNavigator::HasNpc(int nNpcId)
{
    if (m_70.m_30.find(nNpcId) != m_70.m_30.end())
        return 1;
    return 0;
}

// @0x140c9aef0
int CQuestNavigator::HasInteractObject(unsigned nObjectId)
{
    if (m_70.m_40.find(nObjectId) != m_70.m_40.end())
        return 1;
    return 0;
}

// The beam shows only in the field state, and not while the player is hidden or rides something without a beam.
// @0x140c9af60
bool CQuestNavigator::CanShowBeam()
{
    if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() != 0x620001d)
        return false;
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return false;
    if (pPC->IsRiding() != 0)
    {
        MS2SvrPtr<CRideeData> ride = GetRideeData(pPC->GetRideeId());
        if (!ride)
            return false;
        return ride->GetDefaultRider()->m_nUseRidingNavi != 0;
    }
    return pPC->FUN_14123c660() == 0;
}

// The end point of the beam: from the player towards pos.
// @0x140c9b0a0
#ifndef MS2_GMS2
Vector3 CQuestNavigator::FUN_140c9b0a0(const Vector3& pos)
#else   // MS2_GMS2
Vector3 CQuestNavigator::FUN_140c9b0a0(Vector3 pos)
#endif  // !MS2_GMS2
{
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return DAT_143b01a60;
    auto ptPC = pPC->vfunc_18();
    Vector3 posEnd = FUN_140a0b080(reinterpret_cast<const Vector3&>(ptPC), pos, DAT_143a08cf8);
    return posEnd;
}

// The distance text from the player to pos.
// @0x140c9b150
#ifndef MS2_GMS2
CStringW CQuestNavigator::GetDistanceText(const Vector3& pos)
#else   // MS2_GMS2
CStringW CQuestNavigator::GetDistanceText(Vector3 pos)
#endif  // !MS2_GMS2
{
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return CStringW(L"");
    CStringW strText;
    int nDist = (int)GetDistance(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPC->vfunc_18())), pos);
    if (nDist > 100000)
    {
        int nKm = nDist / 100000;
        strText = FUN_14028dfa0(L"s_quest_navigation_distance_km", nKm);
    }
    else if (nDist < 100000 && nDist >= 100)
    {
        int nMeters = nDist / 100;
        strText = FUN_14028dfa0(L"s_quest_navigation_distance_m", nMeters);
    }
    else
    {
        CStringW strKey(L"s_quest_navigation_dest");
        strText = GetStringCommonByKey(strKey);
    }
    return strText;
}

// The minimap dialog (UI type 0x4e29).

#ifdef MS2_GMS2
#undef FindMinimapDialog
#endif  // MS2_GMS2
// @0x140c9b540
UIMinimapDialog* FindMinimapDialog(int nId)
{
    if (reinterpret_cast<Unk_QnUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = ((CUIService*)(Unk_QnUIMgr*)(reinterpret_cast<Unk_QnUIMgr*>(TSingleton<CUIService>::GetInstance())))->FindObject((eUIClassID)(nId));
        if (p.get())
            return dynamic_cast<UIMinimapDialog*>((UIObject*)p);
    }
    return 0;
}

#ifdef MS2_GMS2
#define FindMinimapDialog FindMinimapDialog_x
#endif  // MS2_GMS2

// @0x140c9b8e0
CQuestNavigationMap* GetQuestNavigationMap()
{
    return TSingleton<CQuestNavigationMap>::s_instance;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca39e0-0x142ca3a70 .text$yd
