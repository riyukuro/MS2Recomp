// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CRegionSkillObject: a skill area on the ground (the effect files
// spawned at every point of the area, the re-spawn of the culled ones, the collision shapes) and the std::list / ATL::CAtlList
// glue over its Vector3 points. The unit name is a guess (queue row ?\regionskillobject.cpp).
// MS2-UNIT: ?\regionskillobject.cpp
// MS2-RANGE: 0x1416f57c0-0x1416f8f46 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEAUUnk_StreamPoint@@AEAI$0A@@?$pair@UUnk_StreamPoint@@I@std@@QEAA@AEAUUnk_StreamPoint@@AEAI@Z 0x1416f7a10 ; unique
// MS2-PIN: ??$make_pair@AEAUUnk_StreamPoint@@AEAI@std@@YA?AU?$pair@UUnk_StreamPoint@@I@0@AEAUUnk_StreamPoint@@AEAI@Z 0x1416f7d00 ; unique
// MS2-PIN: ??4?$MS2Ptr@VCEffectData@@@@QEAAAEAV0@H@Z 0x1416f8070 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/guess/regionskillobject.h"
#include "ms2/placeholder/cbasecollision.h"
#include "ms2/client/ms2/skillcollisionmanager.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/effectskipmgr.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/coptimizer.h"   // C3: COptimizer::FUN_14161ce60
#include "ms2/placeholder/clientconstants.h"   // C3: Common::Constants::Value<float>::Read (was FUN_1402bac70)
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

// ---- unit-local views of exe objects and unrecovered callees --------------------------------------------------------------

// The world service (0x1403ed2d0): the entity kind of an id, the actor of an id.
class Unk_RsActor;
class Unk_RsWorld : public WorldService
{
public:
};
// The local session (0x1409f7c90): zero when the id is a local player.
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
int GetServerTick();   // C3: was GetServerTick

// The game settings (0x1401d3200); the fade time of a region effect.
class Unk_RsFloatVar { char m_pad[0x58]; };   // a Common::Constants::Value<float>
class Unk_RsConfig
{
public:
    char m_pad_00[0x1ce8];
    Unk_RsFloatVar m_fFade;                                     // +0x1ce8
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The effect culler (0x14119f490): is this effect visible at a transform? (the data pointer is passed by value)

// The skill collision manager singleton (0x141469a90).
CSkillCollisionManager* FUN_141469a90();
extern bool DAT_143ae95e0;
extern bool DAT_143ae95e1;
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60


// The skill source of a skill level, as the collision manager takes it (the level pointer, MS2Ptr<SkillLevelData>::get 0x140932d90).
class Unk_SkillSrc;

// ---- CRegionSkillObject ---------------------------------------------------------------------------------------------------
// @0x1416f57c0
#ifndef MS2_GMS2
CRegionSkillObject::CRegionSkillObject() : m_pAttr(0), m_waiting(10), m_bLateDone(0), m_nStartTick(0), m_collisions(10)
#else   // MS2_GMS2
CRegionSkillObject::CRegionSkillObject() : m_waiting(10), m_bLateDone(0), m_nStartTick(0)
#endif  // !MS2_GMS2
{
    m_spEffect = 0;
    m_spEffect2 = 0;
    m_bLocal = 1;
}

// @0x1416f5930
CRegionSkillObject::~CRegionSkillObject()
{
}

// @0x1416f5a20
int CRegionSkillObject::Init(int nId, int nOwnerId, const ATL::CAtlArray<Vector3>& kPoints, int nSkillId, short nLevel, float fRotX, float fRotY, int nTick)
{
    m_nId = nId;
    m_nOwnerId = nOwnerId;
    m_fRotX = fRotX;
    m_fRotY = fRotY;
    m_points.Copy(kPoints);
    m_nStartTick = nTick;
    m_spRow = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (m_spRow.IsNull())
        return 0;
    m_spSkill = m_spRow->GetLevelData(nLevel);
    if (m_spSkill.IsNull())
        return 0;
#ifndef MS2_GMS2
    m_pAttr = reinterpret_cast<Unk_RsAttr*>(m_spSkill->GetMotion(0));
#else   // MS2_GMS2
    m_pAttr.AssignRaw(reinterpret_cast<Unk_RsAttr*>(m_spSkill->GetMotion(0)));
#endif  // !MS2_GMS2
    if (m_pAttr == 0)
        return 0;

    int nEffect2;
    int nEffect;
    m_nOwnerType = reinterpret_cast<Unk_RsWorld*>(WorldService::GetInstance())->FUN_141bd19d0(m_nOwnerId);
    m_bLocal = (reinterpret_cast<COptimizer*>(GetOptimizer())->FUN_14161ce60(m_nOwnerId) == 0);
    if (!m_pAttr->m_strEffect.IsEmpty())
    {
        m_spEffect = TSingleton<EffectDataManager>::GetInstance()->GetEffectData(m_pAttr->m_strEffect);
        if (m_spEffect.get() != 0)
        {
            for (unsigned i = 0; i < m_points.GetCount(); i++)
            {
                NiTransform xf;
                xf.MakeIdentity();
                xf.m_Translate = reinterpret_cast<const efd::Point3&>(m_points[i]);
                xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
                NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                ((Unk_EffectTarget&)(kTarget)).m_strName = m_pAttr->m_strEffect;
                ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
                ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
                ((Unk_EffectTarget&)(kTarget)).m_b31 = m_pAttr->m_bAlways;
#ifndef MS2_GMS2
                ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
                nEffect = 0;
                if ((m_bLocal != 0 || ((Unk_EffectTarget&)(kTarget)).m_b31) && !m_pAttr->m_bNoSpawn)
                    nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
                if (nEffect != 0)
                {
                    m_effects.Add(nEffect);
                }
                else
                {
                    unsigned nTime = GetServerTick();
                    if (m_pAttr->m_bNoSpawn)
                        nTime = nTick;
                    m_pending.push_back(std::make_pair(m_points[i], nTime));
                }
            }
        }
    }
    if (!m_pAttr->m_strEndEffect.IsEmpty())
    {
        m_spEffect2 = TSingleton<EffectDataManager>::GetInstance()->GetEffectData(m_pAttr->m_strEndEffect);
        if (m_spEffect2.get() != 0)
        {
            for (unsigned i = 0; i < m_points.GetCount(); i++)
            {
                NiTransform xf;
                xf.MakeIdentity();
                xf.m_Translate = reinterpret_cast<const efd::Point3&>(m_points[i]);
                xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
                NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                ((Unk_EffectTarget&)(kTarget)).m_strName = m_pAttr->m_strEndEffect;
                ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
                ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
#ifndef MS2_GMS2
                ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
                nEffect2 = 0;
                if (m_bLocal != 0)
                    nEffect2 = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
                if (nEffect2 != 0)
                {
                    m_effects.Add(nEffect2);
                    m_loopEffects.Add(nEffect2);
                    TSingleton<CEffectService>::GetInstance()->FUN_1411a68f0(nEffect2, false);
                }
                else
                {
                    m_waiting.AddTail(m_points[i]);
                }
            }
        }
    }
    StopLoopEffects();
    PlayLateEffect();
#ifndef MS2_GMS2
    if (DAT_143ae95e1 || DAT_143ae95e0)
    {
        Unk_RsActor* pActor = reinterpret_cast<Unk_RsActor*>(WorldService::GetInstance()->FUN_141bd1200(m_nOwnerId));
        if (pActor != 0)
        {
            CSkillCollisionManager::CollisionPtr spShape;
            for (unsigned i = 0; i < m_points.GetCount(); i++)
            {
                NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(m_points[i]));
                NiPoint3 rot(m_fRotX, 0.0f, m_fRotY);
                spShape = FUN_141469a90()->Create(reinterpret_cast<Unk_SkillSrc*>(m_spSkill.get()), 0, 0, pActor, 0.0f);
                spShape->vfunc_3(niPt, rot, 1.0f);
                __int64 nHandle = FUN_141469a90()->Add(spShape);
                m_collisions.AddTail(nHandle);
            }
        }
        else
        {
            if (DAT_143ae95e1)
            {
                CSkillCollisionManager::CollisionPtr spShape;
                for (unsigned i = 0; i < m_points.GetCount(); i++)
                {
                    NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(m_points[i]));
                    NiPoint3 rot(m_fRotX, 0.0f, m_fRotY);
                    spShape = FUN_141469a90()->Create(reinterpret_cast<Unk_SkillSrc*>(m_spSkill.get()), 0, 0, 0, 0.0f);
                    spShape->vfunc_3(niPt, rot, 1.0f);
                    __int64 nHandle = FUN_141469a90()->Add(spShape);
                    m_collisions.AddTail(nHandle);
                }
            }
        }
    }
#endif  // !MS2_GMS2
    return 1;
}

// @0x1416f67e0
void CRegionSkillObject::StopEffects()
{
    for (unsigned i = 0; i < m_effects.GetCount(); i++)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_effects[i]);
}

// @0x1416f6860
void CRegionSkillObject::FadeOutEffects()
{
    for (unsigned i = 0; i < m_effects.GetCount(); i++)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a67f0(m_effects[i], reinterpret_cast<Common::Constants::Value<float>&>(((class Unk_RsConfig*)GetClientConstants())->m_fFade).Read());
}

// @0x1416f6900
void CRegionSkillObject::PlayHitEffect()
{
#ifndef MS2_GMS2
    Unk_RsAttr* pAttr = reinterpret_cast<Unk_RsAttr*>(m_spSkill->GetMotion(0));
#else   // MS2_GMS2
    MS2Ptr<Unk_RsAttr> pAttr(reinterpret_cast<Unk_RsAttr*>(m_spSkill->GetMotion(0)));
#endif  // !MS2_GMS2
    if (pAttr == 0)
        return;
    for (unsigned i = 0; i < m_loopEffects.GetCount(); i++)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a68f0(m_loopEffects[i], false);
#ifndef MS2_GMS2
    if (pAttr->m_strHitEffect.IsEmpty())
        return;
    bool bAlways = pAttr->m_bAlways;
#else   // MS2_GMS2
    bool bAlways = pAttr->m_bAlwaysHit;
#endif  // !MS2_GMS2
    if (m_bLocal != 0 || bAlways)
    {
        NoticeMessage kTarget;   // C3: was Unk_EffectTarget
        ((Unk_EffectTarget&)(kTarget)).m_strName = pAttr->m_strHitEffect;
        ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
        ((Unk_EffectTarget&)(kTarget)).m_b31 = bAlways;
#ifndef MS2_GMS2
        ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
        for (unsigned i = 0; i < m_points.GetCount(); i++)
        {
            NiTransform xf;
            xf.MakeIdentity();
            NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(m_points[i]));
            xf.m_Translate = static_cast<NiPoint3&&>(niPt);
            xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
            ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
            TSingleton<CEffectService>::GetInstance()->InsertEffect(((Unk_EffectTarget&)(kTarget)));
        }
    }
}

// @0x1416f6b90
void CRegionSkillObject::Reset()
{
#ifndef MS2_GMS2
    for (POSITION pos = m_collisions.GetHeadPosition(); pos != 0; m_collisions.GetNext(pos))
    {
        __int64* pHandle = &m_collisions.GetAt(pos);
        FUN_141469a90()->Touch(*pHandle);
    }
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    Unk_RsAttr* pAttr = reinterpret_cast<Unk_RsAttr*>(m_spSkill->GetMotion(0));
#else   // MS2_GMS2
    MS2Ptr<Unk_RsAttr> pAttr(reinterpret_cast<Unk_RsAttr*>(m_spSkill->GetMotion(0)));
#endif  // !MS2_GMS2
    if (pAttr == 0)
        return;
#ifndef MS2_GMS2
    if (pAttr->m_strResetEffect.IsEmpty())
        return;
    if (m_bLocal != 0 || pAttr->m_bAlways)
#else   // MS2_GMS2
    bool bAlways = pAttr->m_bAlwaysReset;
    if (m_bLocal != 0 || bAlways)
#endif  // !MS2_GMS2
    {
        NoticeMessage kTarget;   // C3: was Unk_EffectTarget
        ((Unk_EffectTarget&)(kTarget)).m_strName = pAttr->m_strResetEffect;
        ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
#ifndef MS2_GMS2
        ((Unk_EffectTarget&)(kTarget)).m_b31 = pAttr->m_bAlways;
#else   // MS2_GMS2
        ((Unk_EffectTarget&)(kTarget)).m_b31 = bAlways;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
        for (unsigned i = 0; i < m_points.GetCount(); i++)
        {
            NiTransform xf;
            xf.MakeIdentity();
            NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(m_points[i]));
            xf.m_Translate = static_cast<NiPoint3&&>(niPt);
            xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
            ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
            TSingleton<CEffectService>::GetInstance()->InsertEffect(((Unk_EffectTarget&)(kTarget)));
        }
    }
}

// @0x1416f6e20
int CRegionSkillObject::GetId()
{
    return m_nId;
}

// @0x1416f6e40
void CRegionSkillObject::StopLoopEffects()
{
    for (unsigned i = 0; i < m_loopEffects.GetCount(); i++)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a68f0(m_loopEffects[i], true);
}

// @0x1416f6ed0
Vector3 CRegionSkillObject::GetFirstPoint()
{
    if (m_points.IsEmpty())
        return DAT_143b01a60;
    return m_points[0];
}

// @0x1416f6f50
void CRegionSkillObject::UpdateEffects()
{
    if (m_spEffect.get() != 0)
    {
        ATL::CAtlArray<Vector3> kSpawned;
        std::list<std::pair<Vector3, unsigned> >::iterator it = m_pending.begin();
        for (; it != m_pending.end(); ++it)
        {
            unsigned nTime = it->second;
            if (GetServerTick() < nTime)
                continue;
            {
                Vector3 pt = it->first;
                NiTransform xf;
                xf.MakeIdentity();
                NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(pt));
                xf.m_Translate = static_cast<NiPoint3&&>(niPt);
                xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
                bool bAlways = m_pAttr->m_bAlways;
                if (TSingleton<EffectSkipMgr>::GetInstance()->ShouldSkipByView(m_spEffect, m_nOwnerType, reinterpret_cast<Unk_SkipEffect*>(&xf)) == 0 && (m_bLocal != 0 || bAlways))
                {
                    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                    ((Unk_EffectTarget&)(kTarget)).m_strName = m_pAttr->m_strEffect;
                    ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
                    ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
                    ((Unk_EffectTarget&)(kTarget)).m_b31 = bAlways;
#ifndef MS2_GMS2
                    ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
                    int nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
                    if (nEffect != 0)
                    {
                        m_effects.Add(nEffect);
                        kSpawned.Add(pt);
                    }
                }
            }
        }
        for (unsigned i = 0; i < kSpawned.GetCount(); i++)
        {
            Vector3 ptDone = kSpawned[i];
            for (it = m_pending.begin(); it != m_pending.end(); ++it)
            {
                Vector3 ptCur = it->first;
                if (reinterpret_cast<const efd::Point3&>(ptDone) == reinterpret_cast<const efd::Point3&>(ptCur))
                {
                    m_pending.erase(it);
                    break;
                }
            }
        }
    }
    if (m_spEffect2.get() != 0)
    {
        ATL::CAtlArray<Vector3> kSpawned;
        for (POSITION pos = m_waiting.GetHeadPosition(); pos != 0; m_waiting.GetNext(pos))
        {
            Vector3 pt = m_waiting.GetAt(pos);
            NiTransform xf;
            xf.MakeIdentity();
            NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(pt));
            xf.m_Translate = static_cast<NiPoint3&&>(niPt);
            xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
            if (TSingleton<EffectSkipMgr>::GetInstance()->ShouldSkipByView(m_spEffect2, m_nOwnerType, reinterpret_cast<Unk_SkipEffect*>(&xf)) == 0 && m_bLocal != 0)
            {
                NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                ((Unk_EffectTarget&)(kTarget)).m_strName = m_pAttr->m_strEndEffect;
                ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
                ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
#ifndef MS2_GMS2
                ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
                int nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
                if (nEffect != 0)
                {
                    m_effects.Add(nEffect);
                    m_loopEffects.Add(nEffect);
                    TSingleton<CEffectService>::GetInstance()->FUN_1411a68f0(nEffect, true);
                    kSpawned.Add(pt);
                }
            }
        }
        for (unsigned i = 0; i < kSpawned.GetCount(); i++)
        {
            Vector3 ptDone = kSpawned[i];
            for (POSITION posCur = m_waiting.GetHeadPosition(); posCur != 0; m_waiting.GetNext(posCur))
            {
                Vector3 ptCur = m_waiting.GetAt(posCur);
                if (reinterpret_cast<const efd::Point3&>(ptDone) == reinterpret_cast<const efd::Point3&>(ptCur))
                {
                    m_waiting.RemoveAt(posCur);
                    break;
                }
            }
        }
    }
    PlayLateEffect();
}

// @0x1416f7790
void CRegionSkillObject::PlayLateEffect()
{
    if (m_bLateDone != 0)
        return;
    if (m_pAttr->m_strLateEffect.IsEmpty())
        return;
    unsigned nNow = GetServerTick();
    if (m_nStartTick > nNow)
        return;
    {
        bool bAlways = m_pAttr->m_bAlways;
        if (m_bLocal != 0 || bAlways)
        {
            NoticeMessage kTarget;   // C3: was Unk_EffectTarget
            ((Unk_EffectTarget&)(kTarget)).m_strName = m_pAttr->m_strLateEffect;
            ((Unk_EffectTarget&)(kTarget)).m_nKind = m_nOwnerType;
            ((Unk_EffectTarget&)(kTarget)).m_b31 = bAlways;
#ifndef MS2_GMS2
            ((Unk_EffectTarget&)(kTarget)).m_nRandomIndex = m_nId;
#endif  // !MS2_GMS2
            for (unsigned i = 0; i < m_points.GetCount(); i++)
            {
                NiTransform xf;
                xf.MakeIdentity();
                NiPoint3 niPt(reinterpret_cast<const efd::Point3&>(m_points[i]));
                xf.m_Translate = static_cast<NiPoint3&&>(niPt);
                xf.m_Rotate.FromEulerAnglesXYZ(m_fRotX, 0.0f, (-m_fRotY * 3.1415927f) / 180.0f);
                ((Unk_EffectTarget&)(kTarget)).m_pXform = &xf;
                TSingleton<CEffectService>::GetInstance()->InsertEffect(((Unk_EffectTarget&)(kTarget)));
            }
        }
        m_bLateDone = 1;
    }
}
