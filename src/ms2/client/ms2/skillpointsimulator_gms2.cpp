// skillpointsimulator_gms2.cpp - the skill point preview of the GMS2 skill window, see skillpointsimulator_gms2.h. The `@gms` tags are the
// addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\skillpointsimulator_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight changes what the compiler knows about the call.
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillData
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillLevelData
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/skillpointsimulator.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cquestmanagercommon.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"

template <class MAP>
void CopyMap(MAP& kDest, MAP& kSrc)
{
    for (POSITION pos = kSrc.GetStartPosition(); pos != 0; kSrc.GetNext(pos))
    {
        const typename MAP::CPair* pPair = kSrc.GetAt(pos);
        kDest.SetAt(pPair->m_key, pPair->m_value);
    }
}

inline void CopySkill(JobSkill& kDest, const JobSkill& kSrc)
{
    kDest.m_bChanged = kSrc.m_bChanged;
    kDest.m_bLearned = kSrc.m_bLearned;
    kDest.m_nId = kSrc.m_nId;
    kDest.m_nLevel = kSrc.m_nLevel;
    kDest.m_bLearnable = kSrc.m_bLearnable;
    kDest.m_nLearnLevel = kSrc.m_nLearnLevel;
    kDest.m_bExtra = kSrc.m_bExtra;
    kDest.m_nQuickSlotPriority = kSrc.m_nQuickSlotPriority;
    kDest.m_nSubJob = kSrc.m_nSubJob;
}

CSkillPointSimulator::CSkillPointSimulator()
    : m_nLevel(0), m_nJobCode(0), m_nJobRank(0), m_mapSnapshot(17, 0.75f, 0.25f, 2.25f, 10),
      m_mapEdit(17, 0.75f, 0.25f, 2.25f, 10), m_mapUnused(17, 0.75f, 0.25f, 2.25f, 10), m_nSpent(0), m_nRemain(0)
{
}

// @gms 0x140597980 ??1CSkillPointSimulator@@UEAA@XZ
CSkillPointSimulator::~CSkillPointSimulator()
{
}

// @gms 0x140597a00 ?Reset@CSkillPointSimulator@@QEAAXGHAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@AEAV?$CAtlMap@W4T_eSubJobLevel@@IV?$CElementTraits@W4T_eSubJobLevel@@@ATL@@V?$CElementTraits@I@3@@3@@Z
void CSkillPointSimulator::Reset(unsigned short nLevel, int nJobCode, JobSkillList& skills, PointMap& extra)
{
    m_mapSnapshot.RemoveAll();
    m_mapEdit.RemoveAll();
    m_nJobCode = nJobCode;
    m_nJobRank = TSingleton<JobTable>::GetInstance()->GetJobRank(nJobCode);
    m_nLevel = nLevel;
    CopyMap(m_mapExtra, extra);
    m_nSpent = 0;
    m_mapRemain.RemoveAll();
    m_mapSpent.RemoveAll();
    for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSrc = skills.GetAt(pos);
        JobSkillPtr spSnapshot(new JobSkill);
        JobSkillPtr spEdit(new JobSkill);
        CopySkill(*spSnapshot, *spSrc);
        CopySkill(*spEdit, *spSrc);
        m_mapSnapshot.SetAt(spSrc->GetID(), spSnapshot);
        m_mapEdit.SetAt(spSrc->GetID(), spEdit);
    }
    Recalc();
}

// @gms 0x140597c70 ?SetLevel@CSkillPointSimulator@@QEAAXG@Z
void CSkillPointSimulator::SetLevel(unsigned short nLevel)
{
    m_nLevel = nLevel;
    Recalc();
}

// @gms 0x140597c80 ?SetExtraPoints@CSkillPointSimulator@@QEAAXAEAV?$CAtlMap@W4T_eSubJobLevel@@IV?$CElementTraits@W4T_eSubJobLevel@@@ATL@@V?$CElementTraits@I@3@@ATL@@@Z
void CSkillPointSimulator::SetExtraPoints(PointMap& extra)
{
    CopyMap(m_mapExtra, extra);
    Recalc();
}

// @gms 0x140597cb0 ?GetTotalPoints@CSkillPointSimulator@@QEAAHH@Z
int CSkillPointSimulator::GetTotalPoints(int nType)
{
    return FindPoints(m_mapTotal, nType);
}

// @gms 0x140597d00 ?GetRemainPoints@CSkillPointSimulator@@QEAAHH@Z
int CSkillPointSimulator::GetRemainPoints(int nType)
{
    return FindPoints(m_mapRemain, nType);
}

// @gms 0x140597d50 ?GetSpentPoints@CSkillPointSimulator@@QEAAHH@Z
int CSkillPointSimulator::GetSpentPoints(int nType)
{
    return FindPoints(m_mapSpent, nType);
}

// @gms 0x140597da0 ?GetEditSkills@CSkillPointSimulator@@QEAAAEAV?$CAtlMap@IV?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@3@@ATL@@XZ
CSkillPointSimulator::SkillMap& CSkillPointSimulator::GetEditSkills()
{
    return m_mapEdit;
}

// @gms 0x140597db0 ?GetSnapshotSkill@CSkillPointSimulator@@QEAA?AV?$MS2Ptr@VJobSkill@@@@I@Z
JobSkillPtr CSkillPointSimulator::GetSnapshotSkill(unsigned nSkillId)
{
    JobSkillPtr sp(0);
    m_mapSnapshot.Lookup(nSkillId, sp);
    return sp;
}

// @gms 0x140597e20 ?GetEditSkill@CSkillPointSimulator@@QEAA?AV?$MS2Ptr@VJobSkill@@@@I@Z
JobSkillPtr CSkillPointSimulator::GetEditSkill(unsigned nSkillId)
{
    JobSkillPtr sp(0);
    m_mapEdit.Lookup(nSkillId, sp);
    return sp;
}

// @gms 0x140597e90 ?Recalc@CSkillPointSimulator@@QEAAXXZ
void CSkillPointSimulator::Recalc()
{
    m_mapTotal.RemoveAll();
    for (unsigned nRank = 0; nRank < 2; nRank++)
    {
        T_eSubJobLevel eRank = (T_eSubJobLevel)nRank;
        int nBase = JobSystem::GetLevelSkillPoint(m_nLevel, eRank);
        m_mapTotal.SetAt(eRank, nBase + GetExtraPoints(eRank));
    }
    m_nSpent = 0;
    m_nRemain = 0;
    m_mapRemain.RemoveAll();
    m_mapSpent.RemoveAll();
    int used[2] = {0, 0};
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr sp = m_mapEdit.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!sp->m_bLearned)
            continue;
        used[sp->GetJobLevel()] += sp->GetUsedPoint();
        m_nSpent += sp->GetUsedPoint();
    }
    for (unsigned nRank = 0; nRank < 2; nRank++)
    {
        T_eSubJobLevel eRank = (T_eSubJobLevel)nRank;
        int nUsed = used[nRank];
        m_mapSpent.SetAt(eRank, nUsed);
        int nRemain = GetTotalPoints(eRank) - nUsed;
        if (nRemain <= 0)
            nRemain = 0;
        m_mapRemain.SetAt((T_eSubJobLevel)nRank, nRemain);
        m_nRemain += nRemain;
    }
}

// @gms 0x140598120 ?Validate@CSkillPointSimulator@@QEAAHPEAI@Z
int CSkillPointSimulator::Validate(unsigned* pnBadSkill)
{
    unsigned nSum = 0;
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr sp = m_mapEdit.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!sp->m_bLearned)
            continue;
        *pnBadSkill = sp->GetID();
        if (sp->m_nLearnLevel > m_nLevel)
            return 0;
        MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(sp->GetID());
        if (spSkill == 0)
            return 0;
        if (IsSubSkillData(spSkill.get()))
            return 0;
        if (spSkill->GetMaxLevel() < sp->m_nLevel)
            return 0;
        if (!CheckRequirements(sp->GetID(), sp->m_nLevel))
            return 0;
        nSum += sp->GetUsedPoint();
    }
    if (m_nSpent < nSum)
        return 0;
    return 1;
}

// @gms 0x1405983a0 ?LevelUp@CSkillPointSimulator@@QEAAHI@Z
int CSkillPointSimulator::LevelUp(unsigned nSkillId)
{
    JobSkillPtr sp = GetEditSkill(nSkillId);
    if (sp == 0)
        return 0;
    if (!CanLevelUp(nSkillId))
        return 0;
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(sp->GetID());
    if (spSkill == 0)
        return 0;
    if (sp->m_bLearned)
    {
        if (spSkill->GetMaxLevel() < sp->m_nLevel + 1)
            return 0;
        sp->m_nLevel += 1;
    }
    else
    {
        sp->m_bLearned = 1;
    }
    Recalc();
    return 1;
}

// @gms 0x140598510 ?LevelDown@CSkillPointSimulator@@QEAAHIPEAI@Z
int CSkillPointSimulator::LevelDown(unsigned nSkillId, unsigned* pnBadSkill)
{
    JobSkillPtr sp = GetEditSkill(nSkillId);
    if (sp == 0)
        return 0;
    if (!CanLevelDown(nSkillId))
        return 0;
    unsigned short nOldLevel = sp->m_nLevel;
    int bOldLearned = sp->m_bLearned;
    if (sp->m_bLearnable)
    {
        if (sp->m_nLevel == 1)
            return 0;
        sp->m_nLevel -= 1;
    }
    else
    {
        if (sp->m_nLevel == 1)
            sp->m_bLearned = 0;
        else
            sp->m_nLevel -= 1;
    }
    if (!Validate(pnBadSkill))
    {
        sp->m_nLevel = nOldLevel;
        sp->m_bLearned = bOldLearned;
        return 0;
    }
    Recalc();
    return 1;
}

// @gms 0x140598710 ?CanLevelUp@CSkillPointSimulator@@QEAAHI@Z
int CSkillPointSimulator::CanLevelUp(unsigned nSkillId)
{
    JobSkillPtr sp = GetEditSkill(nSkillId);
    if (sp == 0)
        return 0;
    if (!GetRemainPoints(sp->GetJobLevel()))
        return 0;
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(sp->GetID());
    if (spSkill == 0)
        return 0;
    if (sp->m_bLearned)
    {
        if (spSkill->GetMaxLevel() <= sp->m_nLevel)
            return 0;
    }
    if (sp->GetJobLevel() > m_nJobRank)
        return 0;
    unsigned short nNext = sp->m_nLevel;
    if (sp->m_bLearned)
        nNext += 1;
    return CheckRequirements(sp->GetID(), nNext);
}

// @gms 0x1405988c0 ?CanLevelDown@CSkillPointSimulator@@QEAAHI@Z
int CSkillPointSimulator::CanLevelDown(unsigned nSkillId)
{
    JobSkillPtr sp = GetEditSkill(nSkillId);
    if (sp == 0)
        return 0;
    if (!sp->m_bLearned)
        return 0;
    if (sp->GetJobLevel() > m_nJobRank)
        return 0;
    if (sp->m_bLearnable || sp->m_bExtra)
    {
        if (sp->m_nLevel > 1)
            return 1;
    }
    else if (sp->m_nLevel >= 1)
        return 1;
    return 0;
}

// @gms 0x1405989b0 ?CheckRequirements@CSkillPointSimulator@@QEAAHIG@Z
int CSkillPointSimulator::CheckRequirements(unsigned nSkillId, unsigned short nLevel)
{
    MS2Ptr<SkillLevelData> spData = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
    if (spData == 0)
        return 0;
    if (((const Unk_SkillRequirement*)spData.get())->m_nLevel > m_nLevel)
        return 0;
    if (((const Unk_SkillRequirement*)spData.get())->m_skillIds.GetCount() != 0)
    {
        const Unk_SkillRequirement* pNeed = (const Unk_SkillRequirement*)spData.get();
        for (unsigned i = 0; pNeed->m_skillIds.GetCount() > i; i++)
        {
            JobSkillPtr spReq = GetEditSkill(pNeed->m_skillIds[i]);
            if (spReq == 0)
                return 0;
            if (!spReq->m_bLearned)
                return 0;
            if (spReq->m_nLevel < pNeed->m_skillLevels[i])
                return 0;
        }
    }
    if (((const Unk_SkillRequirement*)spData.get())->m_questIds.GetCount() != 0)
    {
        MyPC* pPlayer = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
        const Unk_SkillRequirement* pNeed = (const Unk_SkillRequirement*)spData.get();
        for (unsigned i = 0; pNeed->m_questIds.GetCount() > i; i++)
        {
            if (!((CQuestManagerCommon*)((char*)pPlayer->GetQuestManager() + 0x10))->IsQuestRewarded(pNeed->m_questIds[i]))
                return 0;
        }
    }
    return 1;
}

// @gms 0x140598c10 ?GetChanged@CSkillPointSimulator@@QEAAXAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@H@Z
void CSkillPointSimulator::GetChanged(JobSkillList& out, int nRank)
{
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr spEdit = m_mapEdit.GetValueAt(pos);
        if (spEdit == 0)
            continue;
        JobSkillPtr spOld(0);
        m_mapSnapshot.Lookup(spEdit->GetID(), spOld);
        if (spOld == 0)
            continue;
        if (nRank != 2 && nRank != spEdit->GetJobLevel())
            continue;
        if (spOld->m_bLearned != spEdit->m_bLearned)
        {
            out.AddTail(spEdit);
        }
        else
        {
            if (spOld->m_nLevel != spEdit->m_nLevel)
                out.AddTail(spEdit);
        }
    }
}

// @gms 0x140598e20 ?GetMerged@CSkillPointSimulator@@QEAAXAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@H@Z
void CSkillPointSimulator::GetMerged(JobSkillList& out, int nRank)
{
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr spEdit = m_mapEdit.GetValueAt(pos);
        if (spEdit == 0)
            continue;
        JobSkillPtr spOld(0);
        m_mapSnapshot.Lookup(spEdit->GetID(), spOld);
        if (spOld == 0)
            continue;
        if (nRank != 2 && nRank != spEdit->GetJobLevel())
            out.AddTail(spOld);
        else
            out.AddTail(spEdit);
    }
}

// @gms 0x140599040 ?GetSnapshot@CSkillPointSimulator@@QEAAXAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@H@Z
void CSkillPointSimulator::GetSnapshot(JobSkillList& out, int nRank)
{
    for (POSITION pos = m_mapSnapshot.GetStartPosition(); pos != 0; m_mapSnapshot.GetNext(pos))
    {
        JobSkillPtr sp = m_mapSnapshot.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (nRank != 2)
        {
            if (nRank != sp->GetJobLevel())
                continue;
        }
        out.AddTail(sp);
    }
}

// @gms 0x140599190 ?IsChanged@CSkillPointSimulator@@QEAAHXZ
int CSkillPointSimulator::IsChanged()
{
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr spEdit = m_mapEdit.GetValueAt(pos);
        if (spEdit == 0)
            continue;
        JobSkillPtr spOld(0);
        m_mapSnapshot.Lookup(spEdit->GetID(), spOld);
        if (spOld == 0)
            continue;
        if (spOld->m_bLearned != spEdit->m_bLearned)
        {
            return 1;
        }
        else
        {
            if (spOld->m_nLevel != spEdit->m_nLevel)
                return 1;
        }
    }
    return 0;
}

// @gms 0x140599350 ?ResetRank@CSkillPointSimulator@@QEAAXH@Z
void CSkillPointSimulator::ResetRank(int nRank)
{
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr sp = m_mapEdit.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (nRank != 2)
        {
            if (sp->GetJobLevel() != nRank)
                continue;
        }
        sp->m_nLevel = 1;
        if (sp->m_bLearnable == 0)
        {
            if (!sp->m_bExtra)
                sp->m_bLearned = 0;
        }
    }
    Recalc();
}

// @gms 0x1405994e0 ?AutoDistribute@CSkillPointSimulator@@QEAAHAEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@0@Z
int CSkillPointSimulator::AutoDistribute(ATL::CAtlArray<unsigned>& order, ATL::CAtlArray<unsigned>& counts)
{
    ResetRank(2);
    if (m_nRemain == 0)
        return 0;
    for (unsigned nRank = 0; nRank < 2; nRank++)
    {
        unsigned nPoints = GetRemainPoints(nRank);
        while (nPoints > 0)
        {
            unsigned i = 0;
            int bFound = 0;
            JobSkillPtr sp(0);
            for (i = 0; i < order.GetCount(); i++)
            {
                unsigned nId = order[i];
                sp = GetEditSkill(nId);
                if (sp == 0)
                    continue;
                if (sp->GetJobLevel() != nRank)
                    continue;
                if (sp->m_bLearnable && sp->m_nLearnLevel > m_nLevel)
                    continue;
                if (CanLevelUp(nId))
                {
                    if (!sp->m_bLearned)
                    {
                        sp->m_bLearned = 1;
                        bFound = 1;
                        break;
                    }
                    else
                    {
                        sp->m_nLevel += 1;
                        bFound = 1;
                        break;
                    }
                }
            }
            if (bFound == 1)
            {
                nPoints--;
                int nTarget = counts[i];
                if (sp->GetUsedPoint() == nTarget)
                {
                    order.RemoveAt(i, 1);
                    counts.RemoveAt(i, 1);
                }
                continue;
            }
            break;
        }
    }
    Recalc();
    unsigned nBad = 0;
    return Validate(&nBad);
}

// @gms 0x140599790 ?GetUsedPoints@CSkillPointSimulator@@QEAAXAEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@0H@Z
void CSkillPointSimulator::GetUsedPoints(ATL::CAtlArray<unsigned>& ids, ATL::CAtlArray<unsigned>& points, int nRank)
{
    for (POSITION pos = m_mapEdit.GetStartPosition(); pos != 0; m_mapEdit.GetNext(pos))
    {
        JobSkillPtr sp = m_mapEdit.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (sp->m_bLearnable && sp->m_nLearnLevel > m_nLevel)
            continue;
        if (nRank != 2)
        {
            if (nRank != sp->GetJobLevel())
            {
                sp = m_mapSnapshot.GetValueAt(pos);
                if (sp == 0)
                    continue;
            }
        }
        int nUsed = sp->GetUsedPoint();
        if (nUsed == 0)
            continue;
        ids.Add(sp->GetID());
        points.Add(nUsed);
    }
}

// @gms 0x140599a30 ?Commit@CSkillPointSimulator@@QEAAXH@Z
void CSkillPointSimulator::Commit(int nRank)
{
    SkillMap keep(17, 0.75f, 0.25f, 2.25f, 10);
    if (nRank != 2)
    {
        for (POSITION pos = m_mapSnapshot.GetStartPosition(); pos != 0; m_mapSnapshot.GetNext(pos))
        {
            JobSkillPtr sp = m_mapSnapshot.GetValueAt(pos);
            if (sp == 0)
                continue;
            if (nRank == sp->GetJobLevel())
                continue;
            keep.SetAt(sp->GetID(), sp);
        }
    }
    m_mapSnapshot.RemoveAll();
    for (POSITION posEdit = m_mapEdit.GetStartPosition(); posEdit != 0; m_mapEdit.GetNext(posEdit))
    {
        JobSkillPtr sp = m_mapEdit.GetValueAt(posEdit);
        if (sp == 0)
            continue;
        JobSkillPtr spCopy(new JobSkill);
        CopySkill(*spCopy, *sp);
        m_mapSnapshot.SetAt(sp->GetID(), spCopy);
    }
    for (POSITION posKeep = keep.GetStartPosition(); posKeep != 0; keep.GetNext(posKeep))
    {
        JobSkillPtr sp = keep.GetValueAt(posKeep);
        if (sp == 0)
            continue;
        m_mapSnapshot.SetAt(sp->GetID(), sp);
    }
}
#endif  // MS2_GMS2
