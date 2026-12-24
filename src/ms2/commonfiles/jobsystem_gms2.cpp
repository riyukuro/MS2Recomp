// jobsystem_gms2.cpp - the job skill tree of GMS2, see jobsystem_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file
// name is invented; the methods the KMS classes also have keep their names, the other names are invented from use.
// MS2-UNIT: ?\jobsystem_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight changes what the compiler knows about the call.
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillData
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillLevelData
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/commonfiles/jobsystem.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

// @gms 0x1403b52a0 ??0JobSkill@@QEAA@XZ
JobSkill::JobSkill()
    : m_bChanged(0), m_bLearned(0), m_nId(0), m_nLevel(1), m_bLearnable(0), m_nLearnLevel(1), m_bExtra(0),
      m_nQuickSlotPriority(0x7fffffff), m_nSubJob(0)
{
}

// @gms 0x1403b52f0 ?GetSkillType@JobSkill@@QEAAHXZ
int JobSkill::GetSkillType()
{
    MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(m_nId);
    if (spData == 0)
        return 4;
    return GetSkillTreeType(spData.get());
}

// @gms 0x1403b5360 ?GetUsedPoint@JobSkill@@QEAAHXZ
int JobSkill::GetUsedPoint()
{
    MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(m_nId);
    if (spData == 0)
        return 0;
    if (IsSubSkillData(spData.get()))
        return 0;
    if (m_bLearnable || m_bExtra)
        return m_nLevel - 1;
    if (m_bLearned)
        return m_nLevel;
    return 0;
}

// @gms 0x1403b53f0 ?GetJobLevel@JobSkill@@QEAAHXZ
int JobSkill::GetJobLevel()
{
    return TSingleton<JobTable>::GetInstance()->GetJobRank(m_nSubJob);
}

// @gms 0x1403b5410 ??0CJobClass@@QEAA@XZ
CJobClass::CJobClass()
{
}

// @gms 0x1403b54a0 ??0CJobClass@@QEAA@H@Z
CJobClass::CJobClass(int nJobGroup)
{
    m_spData = TSingleton<JobTable>::GetInstance()->GetJobData((Unk_JobGroupID)nJobGroup);
}

// @gms 0x1403b55d0 ?GetData@CJobClass@@QEAA?AV?$MS2Ptr@VJobData@@@@XZ
JobDataPtr CJobClass::GetData()
{
    return m_spData;
}

// @gms 0x1403b55f0 ?FindSkill@CJobClass@@QEAA?AV?$MS2Ptr@VJobSkill@@@@I@Z
JobSkillPtr CJobClass::FindSkill(unsigned nSkillId)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (unsigned i = 0; i < SKILL_TYPES; ++i)
    {
        JobSkillPtr spSkill;
        if (m_skills[i].Lookup(nSkillId, spSkill))
            return spSkill;
    }
    }
    return 0;
}

// @gms 0x1403b56f0 ?IsLearned@CJobClass@@QEAAHI@Z
int CJobClass::IsLearned(unsigned nSkillId)
{
    JobSkillPtr spSkill = FindSkill(nSkillId);
    if (spSkill != 0)
        return spSkill->m_bLearned;
    return 0;
}

// @gms 0x1403b5750 ?HasSkill@CJobClass@@QEAAHI@Z
int CJobClass::HasSkill(unsigned nSkillId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    return m_spData->IsLearnable(nSkillId);
}

// @gms 0x1403b57c0 ?GetSkills@CJobClass@@QEAAHAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@H@Z
int CJobClass::GetSkills(JobSkillList& listOut, int bLearnedOnly)
{
    GetSkills(listOut, bLearnedOnly, 0);
    GetSkills(listOut, bLearnedOnly, 1);
    return listOut.GetCount() != 0;
}

// @gms 0x1403b5820 ?GetSkills@CJobClass@@QEAAHAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@HH@Z
int CJobClass::GetSkills(JobSkillList& listOut, int bLearnedOnly, int nType)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    SkillMap& skills = m_skills[nType];
    for (POSITION pos = skills.GetStartPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetValueAt(pos);
        if (bLearnedOnly && !spSkill->m_bLearned)
            continue;
        MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(spSkill->m_nId);
        if (spData == 0)
            continue;
        listOut.AddTail(spSkill);
    }
    }
    return listOut.GetCount() != 0;
}

// @gms 0x1403b5a00 ?InitSkills@CJobClass@@QEAAXGH@Z
void CJobClass::InitSkills(unsigned short nLevel, int nSubJob)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    JobData::SkillMap& skills = m_spData->GetSkillMap();
    for (POSITION pos = skills.GetStartPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = CreateSkill(nLevel, nSubJob, skills.GetKeyAt(pos));
        JobData::SkillListPtr spSubs = skills.GetValueAt(pos);
        for (unsigned i = 0; i < spSubs->GetCount(); ++i)
        {
            JobSkillPtr spSub = CreateSkill(nLevel, nSubJob, spSubs->GetAt(i));
            spSub->m_bLearned = spSkill->m_bLearned;
        }
    }
}

// @gms 0x1403b5c30 ?Write@CJobClass@@QEAAXAEAVCOutputStream@@@Z
void CJobClass::Write(COutputStream& os)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (unsigned i = 0; i < SKILL_TYPES; ++i)
    {
        os.WriteUInt8((unsigned char)m_skills[i].GetCount());
        for (POSITION pos = m_skills[i].GetStartPosition(); pos != 0; m_skills[i].GetNext(pos))
        {
            JobSkillPtr spSkill = m_skills[i].GetValueAt(pos);
            os.WriteBool(spSkill->m_bChanged == 1);
            os.WriteBool(spSkill->m_bLearned == 1);
            os.WriteInt32(spSkill->m_nId);
            os.WriteInt32(spSkill->m_nLevel);
            os.WriteBool(spSkill->m_bExtra == 1);
        }
    }
}

// @gms 0x1403b5df0 ?Read@CJobClass@@QEAAXAEAVCByteBuffer@@@Z
void CJobClass::Read(CByteBuffer& buf)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (unsigned i = 0; i < SKILL_TYPES; ++i)
    {
        m_skills[i].RemoveAll();
        int nCount = buf.ReadUInt8();
        for (int j = 0; j < nCount; ++j)
        {
            JobSkillPtr spSkill = new JobSkill;
            spSkill->m_bChanged = buf.ReadBool();
            spSkill->m_bLearned = buf.ReadBool();
            spSkill->m_nId = buf.ReadInt32();
            spSkill->m_nLevel = (unsigned short)buf.ReadInt32();
            spSkill->m_bExtra = buf.ReadBool();
            AddSkill(spSkill);
        }
    }
}

// @gms 0x1403b5fb0 ?GrantSkill@CJobClass@@QEAAXIG@Z
void CJobClass::GrantSkill(unsigned nSkillId, unsigned short nLevel)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    if (FindSkill(nSkillId) == 0)
    {
    JobSkillPtr spSkill = new JobSkill;
    spSkill->m_bChanged = 1;
    spSkill->m_bLearned = 1;
    spSkill->m_nId = nSkillId;
    spSkill->m_nLevel = nLevel;
    spSkill->m_bExtra = 1;
    AddSkill(spSkill);
    }
    }
}

// @gms 0x1403b6120 ?SetSkill@CJobClass@@QEAAHIGHPEAI@Z
int CJobClass::SetSkill(unsigned nSkillId, unsigned short nLevel, int bLearned, unsigned* pOldLevel)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    JobSkillPtr spSkill = FindSkill(nSkillId);
    if (spSkill != 0)
    {
        if (pOldLevel != 0)
            *pOldLevel = spSkill->m_nLevel;
        spSkill->m_nId = nSkillId;
        spSkill->m_nLevel = nLevel;
        spSkill->m_bChanged = 0;
        if (spSkill->m_bLearned != bLearned)
        {
            if (bLearned == 1)
                spSkill->m_bChanged = 1;
        }
        spSkill->m_bLearned = bLearned;
        SyncSubSkills(spSkill);
        return 1;
    }
    }
    return 0;
}

// @gms 0x1403b6230 ?UpdateLearnable@CJobClass@@QEAAXGH@Z
void CJobClass::UpdateLearnable(unsigned short nLevel, int nSubJob)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (unsigned i = 0; i < SKILL_TYPES; ++i)
    {
        for (POSITION pos = m_skills[i].GetStartPosition(); pos != 0; m_skills[i].GetNext(pos))
        {
            JobSkillPtr spSkill = m_skills[i].GetValueAt(pos);
            if (!spSkill->m_bLearnable)
                continue;
            int bOld = spSkill->m_bLearned;
            spSkill->m_bLearned = nLevel >= spSkill->m_nLearnLevel && nSubJob >= spSkill->m_nSubJob;
            spSkill->m_bChanged = !bOld && spSkill->m_bLearned && spSkill->m_nLearnLevel > 0;
            SyncSubSkills(spSkill);
        }
    }
}

// @gms 0x1403b63f0 ?ClearChanged@CJobClass@@QEAAXXZ
void CJobClass::ClearChanged()
{
    ClearChanged(0);
    ClearChanged(1);
}

// @gms 0x1403b6420 ?ClearChanged@CJobClass@@QEAAXH@Z
void CJobClass::ClearChanged(int nType)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    SkillMap& skills = m_skills[nType];
    for (POSITION pos = skills.GetStartPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetValueAt(pos);
        spSkill->m_bChanged = 0;
    }
}

// @gms 0x1403b6550 ?CountChanged@CJobClass@@QEAAHXZ
int CJobClass::CountChanged()
{
    int nCount = CountChanged(0);
    nCount += CountChanged(1);
    return nCount;
}

// @gms 0x1403b6590 ?CountChanged@CJobClass@@QEAAHH@Z
int CJobClass::CountChanged(int nType)
{
    int nCount = 0;
    SkillMap& skills = m_skills[nType];
    for (POSITION pos = skills.GetStartPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetValueAt(pos);
        if (spSkill->m_bChanged)
        {
            MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(spSkill->m_nId);
            if (spData != 0 && !IsSubSkillData(spData.get()))
                ++nCount;
        }
    }
    return nCount;
}

// @gms 0x1403b6720 ?CreateSkill@CJobClass@@QEAA?AV?$MS2Ptr@VJobSkill@@@@GHI@Z
JobSkillPtr CJobClass::CreateSkill(unsigned short nLevel, int nSubJob, unsigned nSkillId)
{
    if (nSkillId == 0)
        return 0;
    JobSkillPtr spSkill = new JobSkill;
    unsigned short nLearnLevel = 0;
    int nNeedSubJob = m_spData->GetSkillSubJob(nSkillId);
    int bLearned = 0;
    if (m_spData->GetLearnLevel(nSkillId, nLearnLevel))
    {
        if (nLevel >= nLearnLevel)
        {
            if (nSubJob >= nNeedSubJob)
                bLearned = 1;
        }
    }
    spSkill->m_bLearned = bLearned;
    spSkill->m_nLevel = 1;
    spSkill->m_nId = nSkillId;
    AddSkill(spSkill);
    return spSkill;
}

// The skill map a skill belongs to; SKILL_TYPES when the table does not have it.
static inline int GetSkillTreeType(unsigned nSkillId)
{
    MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(nSkillId);
    if (spData != 0)
        return GetSkillTreeType(spData.get());
    return CJobClass::SKILL_TYPES;
}

// @gms 0x1403b6890 ?AddSkill@CJobClass@@QEAAXV?$MS2Ptr@VJobSkill@@@@@Z
void CJobClass::AddSkill(JobSkillPtr spSkill)
{
    if (spSkill == 0)
        return;
    spSkill->m_bLearnable = m_spData->IsLearnable(spSkill->m_nId);
    if (spSkill->m_bLearnable)
        m_spData->GetLearnLevel(spSkill->m_nId, spSkill->m_nLearnLevel);
    spSkill->m_nSubJob = m_spData->GetSkillSubJob(spSkill->m_nId);
    spSkill->m_nQuickSlotPriority = m_spData->GetQuickSlotPriority(spSkill->m_nId);
    int nType = GetSkillTreeType(spSkill->m_nId);
    if (nType < CJobClass::SKILL_TYPES)
    {
        MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(spSkill->m_nId);
        if (spData == 0)
            return;
        m_skills[nType].SetAt(spSkill->m_nId, spSkill);
    }
}

// @gms 0x1403b6a40 ?SyncSubSkills@CJobClass@@QEAAXV?$MS2Ptr@VJobSkill@@@@@Z
void CJobClass::SyncSubSkills(JobSkillPtr spSkill)
{
    if (spSkill == 0)
        return;
    JobData::SkillListPtr spSubs = m_spData->GetSubSkills(spSkill->m_nId);
    if (spSubs.get() == 0)
        return;
    for (unsigned i = 0; i < spSubs->GetCount(); ++i)
    {
        unsigned nSubId = spSubs->GetAt(i);
        JobSkillPtr spSub = FindSkill(nSubId);
        if (spSub == 0)
            continue;
        MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(nSubId);
        if (spData == 0)
            continue;
        spSub->m_bLearned = spSkill->m_bLearned;
        spSub->m_nLevel = spData->GetFileMaxLevel() < spSkill->m_nLevel ? spData->GetFileMaxLevel() : spSkill->m_nLevel;
    }
}

// @gms 0x1403b6c70 ??0JobSystem@@QEAA@XZ
JobSystem::JobSystem() : m_nTotalPoint(0), m_nRank(0)
{
}

// @gms 0x1403b6d90 ??1JobSystem@@UEAA@XZ
JobSystem::~JobSystem()
{
}

// @gms 0x1403b6de0 ?Clear@JobSystem@@QEAAHXZ
int JobSystem::Clear()
{
    if (Unk_LockGuard guard = m_lock) {} else {
    m_classes.RemoveAll();
    }
    return 1;
}

// @gms 0x1403b6e30 ?SetJob@JobSystem@@QEAAHHHG@Z
int JobSystem::SetJob(int nJobGroup, int nSubJob, unsigned short nLevel)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    if (TSingleton<JobTable>::GetInstance()->GetJobData((Unk_JobGroupID)nJobGroup) == 0)
        goto fail;
    m_classes.RemoveAll();
    m_nRank = nSubJob;
    InitBeginner(nJobGroup, nSubJob, nLevel);
    if (nJobGroup == 1)
        return 1;
    JobClassPtr spClass = new CJobClass(nJobGroup);
    if (spClass != 0)
    {
        spClass->InitSkills(nLevel, nSubJob);
        m_classes.AddTail(spClass);
    }
    }
    RecalcPoints();
    return 1;
fail:
    return 0;
}

// @gms 0x1403b6fb0 ?ChangeJob@JobSystem@@QEAAHHHG@Z
int JobSystem::ChangeJob(int nJobGroup, int nSubJob, unsigned short nLevel)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    if (TSingleton<JobTable>::GetInstance()->GetJobData((Unk_JobGroupID)nJobGroup) == 0)
        goto fail;
    ATL::CAtlMap<unsigned, unsigned short> extra;
    ATL::CAtlMap<unsigned, unsigned short> learned;
    JobClassPtr spOld = GetJobClass();
    if (spOld == 0)
        goto fail;
    JobSkillList oldSkills;
    spOld->GetSkills(oldSkills, 1);
    if (oldSkills.GetCount() != 0)
    {
        for (POSITION pos = oldSkills.GetHeadPosition(); pos != 0; oldSkills.GetNext(pos))
        {
            JobSkillPtr spSkill = oldSkills.GetAt(pos);
            if (spSkill == 0)
                continue;
            if (spSkill->m_bExtra)
                extra.SetAt(spSkill->m_nId, spSkill->m_nLevel);
            else if (spSkill->m_nLevel > 1)
                learned.SetAt(spSkill->m_nId, spSkill->m_nLevel);
        }
    }
    m_classes.RemoveAll();
    m_nRank = nSubJob;
    InitBeginner(nJobGroup, nSubJob, nLevel);
    if (nJobGroup == 1)
        return 1;
    {
        JobClassPtr spNew = new CJobClass(nJobGroup);
        if (spNew != 0)
        {
            spNew->InitSkills(nLevel, nSubJob);
            m_classes.AddTail(spNew);
        }
    }
    JobClassPtr spClass = GetJobClass();
    if (spClass == 0)
        goto fail;
    JobSkillList newSkills;
    spClass->GetSkills(newSkills, 1);
    if (newSkills.GetCount() != 0)
    {
        for (POSITION pos = newSkills.GetHeadPosition(); pos != 0; newSkills.GetNext(pos))
        {
            JobSkillPtr spSkill = newSkills.GetAt(pos);
            if (spSkill != 0)
                spSkill->m_bChanged = 1;
        }
    }
    for (POSITION pos = extra.GetStartPosition(); pos != 0; extra.GetNext(pos))
        spClass->GrantSkill(extra.GetKeyAt(pos), extra.GetValueAt(pos));
    for (POSITION pos = learned.GetStartPosition(); pos != 0; learned.GetNext(pos))
    {
        unsigned nSkillId = learned.GetKeyAt(pos);
        if (vfunc_2(nSkillId))
            SetSkill(nSkillId, learned.GetValueAt(pos), 1);
    }
    RecalcPoints();
    }
    return 1;
fail:
    return 0;
}

// @gms 0x1403b76d0 ?vfunc_1@JobSystem@@UEAA?AV?$MS2Ptr@VSkillLevelData@@@@I@Z
MS2Ptr<SkillLevelData> JobSystem::vfunc_1(unsigned nSkillId)
{
    unsigned short nBonus = vfunc_5(nSkillId);
    if (Unk_LockGuard guard = m_lock) {} else {
    JobSkillPtr spSkill = FindSkill(nSkillId);
    if (spSkill != 0)
    {
        MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(spSkill->m_nId);
        if (spData == 0)
            return 0;
        unsigned short nLevel = spSkill->m_bLearned ? spSkill->m_nLevel : 0;
        nLevel = spData->GetFileMaxLevel() < nLevel + nBonus ? spData->GetFileMaxLevel() : nLevel + nBonus;
        return SkillDataTable::GetSkillLevelData(spSkill->m_nId, nLevel);
    }
    MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(nSkillId);
    if (spData != 0)
    {
        if (GetSkillKind(spData.get())->IsFree())
            return SkillDataTable::GetSkillLevelData(nSkillId, 1);
    }
    }
    return 0;
}

// @gms 0x1403b79e0 ?vfunc_2@JobSystem@@UEAAHI@Z
int JobSystem::vfunc_2(unsigned nSkillId)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        if (spClass->IsLearned(nSkillId))
            return 1;
    }
    }
    return 0;
}

// @gms 0x1403b7b40 ?vfunc_3@JobSystem@@UEAAXHIG@Z
void JobSystem::vfunc_3(int nJobGroup, unsigned nSkillId, unsigned short nLevel)
{
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        JobClassPtr spClass = FindJobClass(nJobGroup);
        if (spClass == 0)
            return;
        spClass->GrantSkill(nSkillId, nLevel);
    }
    RecalcPoints();
}

// @gms 0x1403b7c00 ?vfunc_4@JobSystem@@UEAAXG@Z
void JobSystem::vfunc_4(unsigned short nLevel)
{
}

// @gms 0x1403b7c10 ?SetRank@JobSystem@@UEAAXGH@Z
void JobSystem::SetRank(unsigned short nLevel, int nSubJob)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    m_nRank = nSubJob;
    UpdateLearnable(nLevel, nSubJob);
    }
}

// @gms 0x1403b7d20 ?vfunc_5@JobSystem@@UEAAGI@Z
unsigned short JobSystem::vfunc_5(unsigned nSkillId)
{
    return 0;
}

// @gms 0x1403b7d30 ?vfunc_6@JobSystem@@UEAAXAEAVCOutputStream@@@Z
void JobSystem::vfunc_6(COutputStream& os)
{
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        os.WriteInt32(m_nRank);
        os.WriteUInt8((unsigned char)m_classes.GetCount());
        for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
        {
            CJobClass* pClass = m_classes.GetAt(pos).get();
            if (pClass->m_spData == 0)
                continue;
            os.WriteInt32(pClass->m_spData->GetJobGroupID());
            pClass->Write(os);
        }
    }
    RecalcPoints();
}

// @gms 0x1403b7df0 ?vfunc_7@JobSystem@@UEAAXAEAVCByteBuffer@@@Z
void JobSystem::vfunc_7(CByteBuffer& buf)
{
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        m_nRank = buf.ReadInt32();
        m_classes.RemoveAll();
        int nCount = buf.ReadUInt8();
        for (int i = 0; i < nCount; ++i)
        {
            int nJobGroup = buf.ReadInt32();
            CJobClass* pClass = new CJobClass(nJobGroup);
            pClass->Read(buf);
            m_classes.AddTail(pClass);
        }
    }
    RecalcPoints();
}

// @gms 0x1403b7f30 ?UpdateLearnable@JobSystem@@QEAAXGH@Z
void JobSystem::UpdateLearnable(unsigned short nLevel, int nSubJob)
{
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
        {
            JobClassPtr spClass = m_classes.GetAt(pos);
            spClass->UpdateLearnable(nLevel, nSubJob);
        }
    }
    RecalcPoints();
}

// @gms 0x1403b8020 ?GetJobGroupID@JobSystem@@QEAA?AW4Unk_JobGroupID@@XZ
Unk_JobGroupID JobSystem::GetJobGroupID()
{
    JobClassPtr spClass = GetJobClass();
    if (spClass == 0 || spClass->GetData() == 0)
        return (Unk_JobGroupID)1;
    return spClass->GetData()->GetJobGroupID();
}

// @gms 0x1403b8130 ?GetJobGroupID@JobSystem@@QEAA?AW4Unk_JobGroupID@@I@Z
Unk_JobGroupID JobSystem::GetJobGroupID(unsigned nSkillId)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        if (spClass->IsLearned(nSkillId))
            return spClass->GetData()->GetJobGroupID();
    }
    }
    return (Unk_JobGroupID)1;
}

// @gms 0x1403b82d0 ?GetRank@JobSystem@@QEAAHXZ
int JobSystem::GetRank()
{
    if (Unk_LockGuard guard = m_lock) {} else {
    return m_nRank;
    }
}

// @gms 0x1403b8320 ?GetJobClass@JobSystem@@QEAA?AV?$MS2Ptr@VCJobClass@@@@XZ
JobClassPtr JobSystem::GetJobClass()
{
    if (Unk_LockGuard guard = m_lock) {} else {
    if (m_classes.IsEmpty())
        return 0;
    return m_classes.GetTail();
    }
}

// @gms 0x1403b83d0 ?FindJobClass@JobSystem@@QEAA?AV?$MS2Ptr@VCJobClass@@@@H@Z
JobClassPtr JobSystem::FindJobClass(int nJobGroup)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        if (spClass->GetData() != 0)
        {
            if (spClass->GetData()->GetJobGroupID() == nJobGroup)
                return spClass;
        }
    }
    }
    return 0;
}

// @gms 0x1403b8560 ?FindSkill@JobSystem@@QEAA?AV?$MS2Ptr@VJobSkill@@@@I@Z
JobSkillPtr JobSystem::FindSkill(unsigned nSkillId)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        JobSkillPtr spSkill = spClass->FindSkill(nSkillId);
        if (spSkill != 0)
            return spSkill;
    }
    }
    return 0;
}

// @gms 0x1403b86a0 ?GetSkillData@JobSystem@@QEAA?AV?$MS2Ptr@VSkillData@@@@I@Z
MS2Ptr<SkillData> JobSystem::GetSkillData(unsigned nSkillId)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    return SkillDataTable::GetSkillData(nSkillId);
    }
}

// @gms 0x1403b8710 ?HasSkill@JobSystem@@QEAAHI@Z
int JobSystem::HasSkill(unsigned nSkillId)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        if (spClass->HasSkill(nSkillId))
            return 1;
    }
    }
    return 0;
}

// @gms 0x1403b8840 ?GetSkills@JobSystem@@QEAAHAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@HH@Z
int JobSystem::GetSkills(JobSkillList& listOut, int bLearnedOnly, int bNoSubSkills)
{
    JobSkillList list0;
    GetSkills(list0, bLearnedOnly, 0, bNoSubSkills);
    JobSkillList list1;
    GetSkills(list1, bLearnedOnly, 1, bNoSubSkills);
    listOut.AddTailList(&list0);
    listOut.AddTailList(&list1);
    return listOut.GetCount() != 0;
}

// @gms 0x1403b8960 ?GetSkills@JobSystem@@QEAAHAEAV?$CAtlList@V?$MS2Ptr@VJobSkill@@@@V?$CElementTraits@V?$MS2Ptr@VJobSkill@@@@@ATL@@@ATL@@HHH@Z
int JobSystem::GetSkills(JobSkillList& listOut, int bLearnedOnly, int nType, int bNoSubSkills)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        JobSkillList skills;
        spClass->GetSkills(skills, bLearnedOnly, nType);
        POSITION posSkill = skills.GetHeadPosition();
        while (posSkill != 0)
        {
            JobSkillPtr spSkill = skills.GetNext(posSkill);
            MS2Ptr<SkillData> spData = SkillDataTable::GetSkillData(spSkill->m_nId);
            if (bNoSubSkills && IsSubSkillData(spData.get()))
                continue;
            listOut.AddTail(spSkill);
        }
    }
    }
    return listOut.GetCount() != 0;
}

// @gms 0x1403b8ba0 ?InitBeginner@JobSystem@@QEAAXHHG@Z
void JobSystem::InitBeginner(int nJobGroup, int nSubJob, unsigned short nLevel)
{
    if (nJobGroup != 1)
        return;
    JobClassPtr spClass = new CJobClass(1);
    if (spClass != 0)
    {
        spClass->InitSkills(nLevel, nSubJob);
        JobSkillList skills;
        spClass->GetSkills(skills, 1);
        if (skills.GetCount() != 0)
        {
            for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
            {
                JobSkillPtr spSkill = skills.GetAt(pos);
                if (spSkill != 0)
                    spSkill->m_bChanged = 1;
            }
        }
        m_classes.AddTail(spClass);
    }
}

// @gms 0x1403b8d20 ?SetSkill@JobSystem@@QEAAXIGH@Z
void JobSystem::SetSkill(unsigned nSkillId, unsigned short nLevel, int bLearned)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        if (spClass->SetSkill(nSkillId, nLevel, bLearned, 0))
            return;
    }
    }
}

// @gms 0x1403b8ee0 ?ClearChanged@JobSystem@@QEAAXXZ
void JobSystem::ClearChanged()
{
    if (Unk_LockGuard guard = m_lock) {} else {
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        spClass->ClearChanged();
    }
    }
}

// @gms 0x1403b8fb0 ?GetLevelSkillPoint@JobSystem@@SAHGH@Z
int JobSystem::GetLevelSkillPoint(unsigned short nLevel, int nType)
{
    if (nLevel < 10)
        return 0;
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(0xdf))
    {
        if (nType == 0)
        {
            return (nLevel < GetClientConstants()->SkillPointLimitLevel1 ? nLevel : GetClientConstants()->SkillPointLimitLevel1) - 9;
        }
        else if (nType == 1)
        {
            if (nLevel < 60)
                return 0;
            return (nLevel < GetClientConstants()->SkillPointLimitLevel2 ? nLevel : GetClientConstants()->SkillPointLimitLevel2) - 59;
        }
    }
    else
    {
        return nLevel - 9;
    }
    return 0;
}

// @gms 0x1403b9060 ?RecalcPoints@JobSystem@@QEAAXXZ
void JobSystem::RecalcPoints()
{
    JobSkillList skills;
    GetSkills(skills, 1, 0);
    if (skills.GetCount() == 0)
        return;
    if (Unk_LockGuard guard = m_lock) {} else {
    m_nTotalPoint = 0;
    m_usedPoints.RemoveAll();
    JobClassPtr spClass = GetJobClass();
    int points[2] = { 0, 0 };
    for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetAt(pos);
        if (spSkill == 0)
            continue;
        int nJobLevel = spSkill->GetJobLevel();
        int nPoint = spSkill->GetUsedPoint();
        points[nJobLevel] += nPoint;
        m_nTotalPoint += nPoint;
    }
    for (unsigned i = 0; i < 2; ++i)
        m_usedPoints.SetAt((T_eSubJobLevel)i, points[i]);
    }
}

// @gms 0x1403b9350 ?GetTotalPoint@JobSystem@@QEAAHXZ
int JobSystem::GetTotalPoint()
{
    if (Unk_LockGuard guard = m_lock) {} else {
    return m_nTotalPoint;
    }
}

// @gms 0x1403b93a0 ?GetUsedPoint@JobSystem@@QEAAHH@Z
int JobSystem::GetUsedPoint(int nJobLevel)
{
    if (Unk_LockGuard guard = m_lock) {} else {
    int nPoint = 0;
    m_usedPoints.Lookup((T_eSubJobLevel)nJobLevel, nPoint);
    return nPoint;
    }
}
#endif  // MS2_GMS2
