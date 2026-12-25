// jobtable_gms2.h - the job table of GMS2 (Table/job.xml, Table/JobGroup.xml). GMS2 has an older form of these classes than KMS:
// the skills of a job are plain maps by skill id, and the sub jobs have a table of their own. Included by jobtable.h.
// RTTI names in the image: CJobTable, CJobData, CJobGroup; the names of the KMS classes are kept here so that their users stay the same.
#pragma once

#include <set>
#include <NiPoint3.h>
#include "ms2/commonfiles/itemgift.h"               // ItemEntity
#include "ms2/commonfiles/ugccubecategorytable.h"   // Unk_CubeBoxPtr

// Two numbers "a,b" (tutorialSkipField).
class Unk_JobSkipField
{
public:
    Unk_JobSkipField();                                 // @gms 0x14023d030
    void Parse(CStringW str);                           // @gms 0x14023d040
    int m_n0;                                           // +0x0
    int m_n4;                                           // +0x4
};

class JobData : public CPtred
{
public:
    // one <reward><item ...> row
    struct Reward
    {
        Reward();
        void Load(TiXmlElement* pElem, int nJobGroup);
        unsigned m_nItemId;                             // +0x0
        int m_nGrade;                                   // +0x4
        CString m_strSlotHint;                          // +0x8
    };
    typedef Unk_CubeBoxPtr<ATL::CAtlArray<unsigned> > SkillListPtr;
    typedef ATL::CAtlMap<unsigned, SkillListPtr> SkillMap;

    JobData();
    void Load(TiXmlElement* pElem);
    unsigned GetCharacterBGM() { return m_characterBGM; }
    CStringW GetName();                                 // string table 6
    Unk_JobGroupID GetJobGroupID();
    bool IsLearnable(unsigned nSkillId);                // the skill comes with the level
    bool GetLearnLevel(unsigned nSkillId, unsigned short& nLevel);
    SkillMap& GetSkillMap();
    SkillListPtr GetSubSkills(unsigned nSkillId);
    bool HasSkill(unsigned nSkillId);
    NiPoint3 GetUiPosition(unsigned nSkillId);
    bool IsUiHighlight(unsigned nSkillId);
    unsigned GetSubSkillParent(unsigned nSkillId);      // the skill a sub skill belongs to
    static unsigned short GetSkillMaxLevel(unsigned nSkillId);
    int GetQuickSlotPriority(unsigned nSkillId);
    int GetSkillSubJob(unsigned nSkillId);              // the sub job a skill needs
    const Reward& GetReward(unsigned nIndex);
    void PreloadSkills();
    int GetTutorialSaveID();
    bool HasTutorialSave();

    static ATL::CAtlMap<unsigned, unsigned short> s_skillMaxLevel;  // maxLevel by skill id (all jobs)

    int m_tutorialSaveID;                               // +0x18
    unsigned m_characterBGM;                            // +0x1c
    CString m_characterVoice;                           // +0x20
    ATL::CAtlArray<CString> m_defaultWeaponSlot;        // +0x28
    Unk_JobSkipField m_tutorialSkipField;               // +0x48
    ItemEntity m_tutorialSkipItem;                      // +0x50
    ATL::CAtlArray<Reward> m_rewards;                   // +0x80
    ATL::CAtlArray<unsigned> m_tutorialClearOpenMaps;   // +0xa0
    ATL::CAtlArray<unsigned> m_tutorialClearOpenTaxis;  // +0xc0
    ATL::CAtlArray<ItemEntity> m_startInvenItem;        // +0xe0
    Unk_JobGroupID m_jobGroupID;                        // +0x100
    ATL::CAtlMap<unsigned, unsigned short> m_learnLevel;    // +0x108
    SkillMap m_skills;                                  // +0x150 skill -> its sub skills
    ATL::CAtlMap<unsigned, unsigned> m_mainSkill;       // +0x198 sub skill -> skill
    ATL::CAtlMap<unsigned, NiPoint3> m_uiPosition;      // +0x1e0
    std::set<unsigned> m_uiHighlight;                   // +0x228
    ATL::CAtlMap<unsigned, unsigned> m_quickSlotPriority;   // +0x238
    ATL::CAtlMap<unsigned, Unk_JobCode> m_skillSubJob;  // +0x280
    unsigned m_startField;                              // +0x2c8
};
MS2_GMS2_CHECK_SIZE(JobData, 0x2d0);
MS2_GMS2_CHECK_OFFSET(JobData, m_rewards, 0x80);
MS2_GMS2_CHECK_OFFSET(JobData, m_skills, 0x150);
MS2_GMS2_CHECK_OFFSET(JobData, m_quickSlotPriority, 0x238);

typedef MS2Ptr<JobData> JobDataPtr;

// One row of JobGroup.xml: the job a sub job belongs to and its rank there.
class CJobGroup : public CPtred
{
public:
    CJobGroup() : m_jobCode(Unk_JobGroupID_None), m_subJobLevel(0), m_subJobCode(Unk_JobCode_None) {}
    void Load(TiXmlElement* pElem);

    Unk_JobGroupID m_jobCode;                           // +0x18
    int m_subJobLevel;                                  // +0x1c
    Unk_JobCode m_subJobCode;                            // +0x20
};
MS2_GMS2_CHECK_SIZE(CJobGroup, 0x28);

typedef MS2Ptr<CJobGroup> CJobGroupPtr;

class JobTable : public TSingleton<JobTable>, public CValidData<JobTable>
{
public:
    typedef ATL::CRBMap<Unk_JobGroupID, JobDataPtr> JobMap;
    typedef ATL::CAtlMap<Unk_JobCode, CJobGroupPtr> GroupMap;

    JobTable();
    virtual ~JobTable();
    int Load();                                         // Table/job.xml
    int LoadJobGroup();                                 // Table/JobGroup.xml
    JobDataPtr GetJobData(Unk_JobGroupID nJobGroup);
    JobDataPtr GetJobData(int nJobGroup) { return GetJobData((Unk_JobGroupID)nJobGroup); }
    unsigned GetStartField(int nJobGroup);
    void GetJobs(ATL::CAtlArray<JobDataPtr>& arrOut);
    void PreloadSkills();
    Unk_JobGroupID GetJobGroupBySkill(unsigned nSkillId);
    Unk_JobGroupID GetJobGroupBySubJob(Unk_JobCode nJobCode);
    int GetJobRank(int nJobCode);                       // the rank of a sub job in its job
    static Unk_JobCode GetSubJob1(int nJobGroup);       // the first sub job of a job

    static void CheckInit() {}
    static void SetInit(bool bInit) { s_bInit = bInit; }

    static bool s_bInit;

    JobMap m_jobs;                                      // +0x10
    GroupMap m_groups;                                  // +0x40
};
MS2_GMS2_CHECK_SIZE(JobTable, 0x88);
MS2_GMS2_CHECK_OFFSET(JobTable, m_groups, 0x40);
