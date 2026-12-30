// heademotionactionlookatnpc_gms2.cpp - a head action only the GMS2 client has: the character looks at the nearest npc whose
// row names a look-at node. Nothing in the client creates it. The `@gms` tags are the addresses in the GMS2 client. The file
// name is invented.
// MS2-UNIT: ?\heademotionactionlookatnpc_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_IsNearlyEqual 1                      // the image calls these helpers in this unit
#define MS2_GMS2_SKIP_CNpc__GetNpcData 1
#define MS2_GMS2_SKIP_PCBase__GetCurStateId 1
#include "ms2/placeholder/ms2stdafx.h"
#include <float.h>
#include <math.h>
#include "ms2/placeholder/heademotionaction.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/bonerotateinterpolator.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cnpc.h"
#include "ms2/placeholder/ms2ptr_impl.h"

class Unk_PCD88 : public CPtred {};                        // the head controller pointer of a PC, see heademotionaction.cpp
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);           // the entity's scene graph
extern const egf::EntityID gms2_g_14211e8e0;               // the invalid entity id, read from memory here

// The two look-at columns of an npc row that this action reads.
struct Unk_NpcHeadLookAt
{
    CStringA strNode;                     // +0x5f8 scene node the character looks at; empty: npc is skipped
    float fDistance;                      // +0x600 look-at distance; 0: the client constant
};

static __forceinline const Unk_NpcHeadLookAt& GetLookAt(const NpcDataCli* pData)
{
    return *reinterpret_cast<const Unk_NpcHeadLookAt*>(reinterpret_cast<const char*>(pData) + 0x5f8);
}

static __forceinline CBoneRotateManager* GetManager(const MS2Ptr<Unk_PCD88>& spManager)
{
    return reinterpret_cast<CBoneRotateManager*>(spManager.operator->());
}

static __forceinline float Distance2D(Vector3 kA, Vector3 kB)
{
    float dy = kB.y - kA.y;
    float dx = kB.x - kA.x;
    return sqrtf(dx * dx + dy * dy);
}

// @gms 0x140aacaf0 ??0CHeadEmotionActionLookAtNPC@@QEAA@V?$MS2Ptr@VUnk_PCD88@@@@@Z
CHeadEmotionActionLookAtNPC::CHeadEmotionActionLookAtNPC(MS2Ptr<Unk_PCD88> spManager)
    : CHeadEmotionAction(spManager), m_kTarget(gms2_g_14211e8e0)
{
}

// @gms 0x140aacb90 ??1CHeadEmotionActionLookAtNPC@@UEAA@XZ
CHeadEmotionActionLookAtNPC::~CHeadEmotionActionLookAtNPC()
{
}

// @gms 0x140aacbb0 ?vfunc_1@CHeadEmotionActionLookAtNPC@@UEAA_NHHH@Z
bool CHeadEmotionActionLookAtNPC::vfunc_1(int nObjectId, int nB, int nC)
{
    if (CHeadEmotionAction::vfunc_1(nObjectId, nB, nC))
    {
        if (WorldService::GetInstance()->FUN_141bd1200(nObjectId) != 0 && m_kTarget != gms2_g_14211e8e0)
        {
            CNpc* pNpc = efd::DynamicCast<CNpc>(reinterpret_cast<GameObject*>(WorldService::GetInstance()->FindObjectByEntityId(m_kTarget)));
            if (pNpc != 0)
            {
                GetManager(m_spD88)->LookAtEntity(pNpc->GetEntityID(), "Bip01 Head", 200, 200, rand() % 1000 + 5000);
                return true;
            }
        }
    }
    return false;
}

// @gms 0x140aacd00 ?vfunc_2@CHeadEmotionActionLookAtNPC@@UEAAXXZ
void CHeadEmotionActionLookAtNPC::vfunc_2()
{
    CHeadEmotionAction::vfunc_2();
    m_kTarget = gms2_g_14211e8e0;
    GetManager(m_spD88)->SetSmooth(false);
}

// @gms 0x140aacd30 ?vfunc_3@CHeadEmotionActionLookAtNPC@@UEAA_NXZ
bool CHeadEmotionActionLookAtNPC::vfunc_3()
{
    GameObject* pOwner = GetManager(m_spD88)->GetOwner();
    if (pOwner != 0)
    {
        ATL::CRBMap<unsigned int, efd::SmartPointer<CNpc> >* pNpcs = reinterpret_cast<ATL::CRBMap<unsigned int, efd::SmartPointer<CNpc> >*>(WorldService::GetInstance()->GetNpcMap());
        if (pNpcs->GetCount() > 0)
        {
            efd::SmartPointer<CNpc> spBest;
            float fBest = FLT_MAX;
            for (POSITION pos = pNpcs->GetHeadPosition(); pos != 0; pNpcs->GetNext(pos))
            {
                efd::SmartPointer<CNpc> spNpc = pNpcs->GetValueAt(pos);
                if (spNpc == 0)
                    continue;
                float fDistance = Distance2D(pOwner->vfunc_18(), spNpc->vfunc_18());
                MS2Ptr<NpcDataCli> spData = spNpc->GetNpcData();
                float fRange = IsNearlyEqual(GetLookAt(spData.operator->()).fDistance, 0.0f)
                    ? GetClientConstants()->LookAtDistanceNPC.Read() : GetLookAt(spData.operator->()).fDistance;
                if (fDistance <= fRange && fDistance < fBest)
                {
                    if (GetLookAt(spData.operator->()).strNode == "")
                        continue;
                    NiAVObject* pScene = FUN_141b6efc0(spNpc->GetEntity());
                    if (pScene == 0)
                        continue;
                    if (pScene->GetObjectByName((const char*)GetLookAt(spData.operator->()).strNode) == 0)
                        continue;
                    fBest = fDistance;
                    spBest = spNpc;
                }
            }
            if (spBest != 0)
            {
                m_kTarget = spBest->GetEntityID();
                return true;
            }
        }
    }
    return false;
}

// @gms 0x140aad150 ?vfunc_4@CHeadEmotionActionLookAtNPC@@UEAA_NXZ
bool CHeadEmotionActionLookAtNPC::vfunc_4()
{
    PC* pPC = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1200(m_n18));
    if (pPC == 0)
        return true;
    if (vfunc_5())
        return true;
    CNpc* pNpc = efd::DynamicCast<CNpc>(reinterpret_cast<GameObject*>(WorldService::GetInstance()->FindObjectByEntityId(m_kTarget)));
    if (pNpc == 0)
        return true;
    float fDistance = Distance2D(pPC->vfunc_18(), pNpc->vfunc_18());
    float fRange = IsNearlyEqual(GetLookAt(pNpc->GetNpcData().operator->()).fDistance, 0.0f)
        ? GetClientConstants()->LookAtDistanceNPC.Read() : GetLookAt(pNpc->GetNpcData().operator->()).fDistance;
    return fDistance > fRange;
}

// @gms 0x140aad380 ?vfunc_5@CHeadEmotionActionLookAtNPC@@UEAA_NXZ
bool CHeadEmotionActionLookAtNPC::vfunc_5()
{
    PC* pPC = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1200(m_n18));
    if (pPC == 0 || pPC->vfunc_65() != 0)
        return true;
    int nState = pPC->GetCurStateId();
    int nSubState = pPC->FUN_14166cc80();
    if (nState == 1)
    {
        if (nSubState == 1)
            return false;
    }
    else if (nState == 2)
    {
        if (nSubState == 0x18 || nSubState == 0x19)
            return false;
    }
    else if (nState == 6 || nState == 0xd)
        return false;
    return true;
}

// @gms 0x140aad410 ?vfunc_6@CHeadEmotionActionLookAtNPC@@UEAAXN@Z
void CHeadEmotionActionLookAtNPC::vfunc_6(double f)
{
    CHeadEmotionAction::vfunc_6(f);
}
#endif  // MS2_GMS2
