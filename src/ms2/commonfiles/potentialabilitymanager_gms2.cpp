// potentialabilitymanager_gms2.cpp - the learned potential abilities of a player of GMS2, see potentialability_gms2.h. The `@gms` tags are the addresses in the GMS2
// client. The file name is invented.
// MS2-UNIT: ?\potentialabilitymanager_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/potentialability_gms2.h"

class UIStatusEventDispatcher
{
public:
    void FUN_141b0e380(int, int);                       // the skill nFrom is now nTo
};

// @gms 0x140424410 ??0CPotentialAbilityManager@@QEAA@XZ
CPotentialAbilityManager::CPotentialAbilityManager() : m_pChange(0), m_pOriginal(0)
{
    m_pChange = Unk_CubeNewTag(0);
    m_pOriginal = Unk_CubeNewTag(0);
}

// @gms 0x1404244e0 ?Learn@CPotentialAbilityManager@@QEAAHI@Z
int CPotentialAbilityManager::Learn(unsigned nId)
{
    if (Unk_LockGuard guard = m_lock) {} else
    {
        if (m_learned.find(nId) != m_learned.end())
            return 0;
    }
    if (CPotentialAbilityInfoPtr spInfo = TSingleton<CPotentialAbilityTable>::GetInstance()->Find(nId))
    {
        if (Unk_LockGuard guard = m_lock) {} else
        {
            m_learned.insert(nId);
            unsigned nEffect = spInfo->GetAdditionalEffectID();
            if (nEffect != 0)
            {
                m_effects.push_back(std::make_pair(nEffect, spInfo->GetAdditionalEffectLevel()));
            }
            unsigned nChange = spInfo->GetChangeSkillID();
            if (nChange != 0)
            {
                m_pChange->SetAt(spInfo->GetOriginalSkillID(), nChange);
                m_pOriginal->SetAt(nChange, spInfo->GetOriginalSkillID());
            }
        }
        if (spInfo->GetChangeSkillID() != 0)
            TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0e380(spInfo->GetOriginalSkillID(), spInfo->GetChangeSkillID());
    }
    else
        return 0;
    return 1;
}

// @gms 0x140424740 ?Unlearn@CPotentialAbilityManager@@QEAAHI@Z
int CPotentialAbilityManager::Unlearn(unsigned nId)
{
    if (Unk_LockGuard guard = m_lock) {} else
    {
        if (m_learned.find(nId) == m_learned.end())
            return 0;
    }
    if (CPotentialAbilityInfoPtr spInfo = TSingleton<CPotentialAbilityTable>::GetInstance()->Find(nId))
    {
        if (Unk_LockGuard guard = m_lock) {} else
        {
            m_learned.erase(nId);
            unsigned nEffect = spInfo->GetAdditionalEffectID();
            unsigned short nLevel = spInfo->GetAdditionalEffectLevel();
            if (nEffect != 0)
            {
                for (std::list<Effect>::iterator it = m_effects.begin(); it != m_effects.end(); ++it)
                {
                    Effect effect = *it;
                    if (effect.first == nEffect && effect.second == nLevel)
                    {
                        m_effects.erase(it);
                        break;
                    }
                }
            }
            unsigned nChange = spInfo->GetChangeSkillID();
            if (nChange != 0)
            {
                m_pChange->RemoveKey(spInfo->GetOriginalSkillID());
                m_pOriginal->RemoveKey(nChange);
            }
        }
        if (spInfo->GetChangeSkillID() != 0)
            TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0e380(spInfo->GetChangeSkillID(), spInfo->GetOriginalSkillID());
    }
    else
        return 0;
    return 1;
}

// @gms 0x140424a20 ?RemoveAll@CPotentialAbilityManager@@QEAAXXZ
void CPotentialAbilityManager::RemoveAll()
{
    SkillMap mapBack;                                   // change -> original
    if (Unk_LockGuard guard = m_lock) {} else
    {
        for (std::set<unsigned>::iterator it = m_learned.begin(); it != m_learned.end(); ++it)
        {
            CPotentialAbilityInfoPtr spInfo = TSingleton<CPotentialAbilityTable>::GetInstance()->Find(*it);
            if (spInfo == 0)
                continue;
            mapBack.SetAt(spInfo->GetChangeSkillID(), spInfo->GetOriginalSkillID());
        }
        m_learned.clear();
        m_effects.clear();
        m_pChange->RemoveAll();
        m_pOriginal->RemoveAll();
    }
    for (POSITION pos = mapBack.GetStartPosition(); pos != 0; mapBack.GetNext(pos))
    {
        TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0e380(mapBack.GetKeyAt(pos), mapBack.GetValueAt(pos));
    }
}

// @gms 0x140424d30 ?GetChangedSkill@CPotentialAbilityManager@@QEAAII@Z
unsigned CPotentialAbilityManager::GetChangedSkill(unsigned nSkillId)
{
    Unk_LockGuard guard(m_lock);
    m_pChange->Lookup(nSkillId, nSkillId);
    return nSkillId;
}

// @gms 0x140424db0 ?GetOriginalSkill@CPotentialAbilityManager@@QEAAII@Z
unsigned CPotentialAbilityManager::GetOriginalSkill(unsigned nSkillId)
{
    Unk_LockGuard guard(m_lock);
    m_pOriginal->Lookup(nSkillId, nSkillId);
    return nSkillId;
}

// @gms 0x140424e30 ?IsChangedSkill@CPotentialAbilityManager@@QEAAHI@Z
int CPotentialAbilityManager::IsChangedSkill(unsigned nSkillId)
{
    return GetOriginalSkill(nSkillId) != nSkillId;
}

// @gms 0x140424ec0 ?HasChange@CPotentialAbilityManager@@QEAAHI@Z
int CPotentialAbilityManager::HasChange(unsigned nSkillId)
{
    return GetChangedSkill(nSkillId) != nSkillId;
}

// @gms 0x140424f50 ?GetEffects@CPotentialAbilityManager@@QEAAXAEAV?$list@U?$pair@IG@std@@V?$allocator@U?$pair@IG@std@@@2@@std@@@Z
void CPotentialAbilityManager::GetEffects(std::list<Effect>& out)
{
    if (Unk_LockGuard guard = m_lock) {} else
    {
        out.assign(m_effects.begin(), m_effects.end());
    }
}

// @gms 0x140424fc0 ?GetLearned@CPotentialAbilityManager@@QEAAXAEAV?$set@IU?$less@I@std@@V?$allocator@I@2@@std@@@Z
void CPotentialAbilityManager::GetLearned(std::set<unsigned>& out)
{
    if (Unk_LockGuard guard = m_lock) {} else
    {
        out.insert(m_learned.begin(), m_learned.end());
    }
}
#endif  // MS2_GMS2
