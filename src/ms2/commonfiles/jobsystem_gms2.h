// jobsystem_gms2.h - the job skill tree of a character in GMS2: one JobClass per job (the beginner job and the current one), each with
// four skill maps by skill kind. Included by jobsystem.h. RTTI names in the image: CJobSystem (0xb8, 9 vftable slots), CJobClass,
// CJobClass::Skill; the names of the KMS classes are kept here so that their users stay the same.
#pragma once

#include "ms2/commonfiles/skillpoint_gms2.h"

#include "ms2/commonfiles/skilloverlapcompare.h"

inline int GetSkillTreeType(const SkillData* pSkill) { return pSkill->m_basic.m_kinds.m_eMainType; }
inline int IsSubSkillData(const SkillData* pSkill) { return pSkill->m_basic.m_ui.m_nExceptUI; }
inline int IsNormalAttackData(const SkillData* pSkill) { return pSkill->m_basic.m_kinds.m_nWeaponDependency; }
inline skill::Kinds* GetSkillKind(SkillData* pSkill) { return &pSkill->m_basic.m_kinds; }
inline const CString& GetSkillName(const SkillData* pSkill) { return pSkill->m_basic.m_kinds.m_strEmotion; }

class JobSkill : public CPtred
{
public:
    JobSkill();
    unsigned GetID() { return m_nId; }
    unsigned GetQuickSlotPriority() { return m_nQuickSlotPriority; }
    int GetSkillType();                                 // the main skill type (1 = passive), 4 without table data
    int GetUsedPoint();                                 // skill points spent on this skill
    int GetJobLevel();                                  // the job rank that unlocks it

    int m_bChanged;                                     // +0x18
    int m_bLearned;                                     // +0x1c
    unsigned m_nId;                                     // +0x20
    unsigned short m_nLevel;                            // +0x24
    int m_bLearnable;                                   // +0x28 learnt with the character level
    unsigned short m_nLearnLevel;                       // +0x2c
    int m_bExtra;                                       // +0x30 granted outside the job tree
    int m_nQuickSlotPriority;                           // +0x34
    int m_nSubJob;                                      // +0x38
};
MS2_GMS2_CHECK_SIZE(JobSkill, 0x40);
MS2_GMS2_CHECK_OFFSET(JobSkill, m_nQuickSlotPriority, 0x34);

typedef MS2Ptr<JobSkill> JobSkillPtr;
typedef ATL::CAtlList<JobSkillPtr> JobSkillList;

// What the learn requirements of a skill level look like in SkillLevelData (skilllevel.h has only the KMS layout).
struct Unk_SkillRequirement
{
    char m_0[0x38];
    unsigned short m_nLevel;                            // +0x38 character level
    ATL::CAtlArray<unsigned> m_skillIds;                // +0x40
    ATL::CAtlArray<unsigned short> m_skillLevels;       // +0x60
    ATL::CAtlArray<unsigned> m_questIds;                // +0x80
};

// The skills of one job.
class CJobClass : public CPtred
{
public:
    enum { SKILL_TYPES = 4 };
    typedef ATL::CAtlMap<unsigned, JobSkillPtr> SkillMap;

    CJobClass();
    CJobClass(int nJobGroup);
    JobDataPtr GetData();
    JobSkillPtr FindSkill(unsigned nSkillId);
    int IsLearned(unsigned nSkillId);
    int HasSkill(unsigned nSkillId);
    int GetSkills(JobSkillList& listOut, int bLearnedOnly);
    int GetSkills(JobSkillList& listOut, int bLearnedOnly, int nType);
    void InitSkills(unsigned short nLevel, int nSubJob);
    void Write(COutputStream& os);
    void Read(CByteBuffer& buf);
    void GrantSkill(unsigned nSkillId, unsigned short nLevel);
    int SetSkill(unsigned nSkillId, unsigned short nLevel, int bLearned, unsigned* pOldLevel);
    void UpdateLearnable(unsigned short nLevel, int nSubJob);
    void ClearChanged();
    void ClearChanged(int nType);
    int CountChanged();
    int CountChanged(int nType);
    JobSkillPtr CreateSkill(unsigned short nLevel, int nSubJob, unsigned nSkillId);
    void AddSkill(JobSkillPtr spSkill);
    void SyncSubSkills(JobSkillPtr spSkill);

    CLockCriticalSection m_lock;                        // +0x18
    JobDataPtr m_spData;                                // +0x48
    SkillMap m_skills[SKILL_TYPES];                     // +0x58
};
MS2_GMS2_CHECK_SIZE(CJobClass, 0x178);
MS2_GMS2_CHECK_OFFSET(CJobClass, m_skills, 0x58);

typedef MS2Ptr<CJobClass> JobClassPtr;

class JobSystem
{
public:
    JobSystem();
    virtual ~JobSystem();                                                               // 0
    virtual MS2Ptr<SkillLevelData> vfunc_1(unsigned nSkillId);                          // 1 the current level data (+ bonus)
    virtual int vfunc_2(unsigned nSkillId);                                             // 2 learnt
    virtual void vfunc_3(int nJobGroup, unsigned nSkillId, unsigned short nLevel);      // 3 grant a skill
    virtual void vfunc_4(unsigned short nLevel);                                        // 4
    virtual void SetRank(unsigned short nLevel, int nSubJob);                           // 5
    virtual unsigned short vfunc_5(unsigned nSkillId);                                  // 6 bonus levels
    virtual void vfunc_6(COutputStream& os);                                            // 7 write
    virtual void vfunc_7(CByteBuffer& buf);                                             // 8 read

    int Clear();
    int SetJob(int nJobGroup, int nSubJob, unsigned short nLevel);
    int ChangeJob(int nJobGroup, int nSubJob, unsigned short nLevel);                   // keeps learnt levels
    void UpdateLearnable(unsigned short nLevel, int nSubJob);
    Unk_JobGroupID GetJobGroupID();
    Unk_JobGroupID GetJobGroupID(unsigned nSkillId);                                    // the job a learnt skill belongs to
    int GetRank();                                                                      // the sub job
    JobClassPtr GetJobClass();
    JobClassPtr FindJobClass(int nJobGroup);
    JobSkillPtr FindSkill(unsigned nSkillId);
    MS2Ptr<SkillData> GetSkillData(unsigned nSkillId);
    int HasSkill(unsigned nSkillId);
    int GetSkills(JobSkillList& listOut, int bLearnedOnly, int bNoSubSkills);
    int GetSkills(JobSkillList& listOut, int bLearnedOnly, int nType, int bNoSubSkills);
    void InitBeginner(int nJobGroup, int nSubJob, unsigned short nLevel);
    void SetSkill(unsigned nSkillId, unsigned short nLevel, int bLearned);
    void ClearChanged();
    static int GetLevelSkillPoint(unsigned short nLevel, int nType);
    void RecalcPoints();
    int GetTotalPoint();
    int GetUsedPoint(int nJobLevel);

    CLockCriticalSection m_lock;                        // +0x8
    ATL::CAtlList<JobClassPtr> m_classes;               // +0x38
    ATL::CAtlMap<T_eSubJobLevel, int> m_usedPoints;                // +0x68 by job level
    int m_nTotalPoint;                                  // +0xb0
    int m_nRank;                                        // +0xb4 the sub job
};
MS2_GMS2_CHECK_SIZE(JobSystem, 0xb8);
MS2_GMS2_CHECK_OFFSET(JobSystem, m_classes, 0x38);
MS2_GMS2_CHECK_OFFSET(JobSystem, m_usedPoints, 0x68);
