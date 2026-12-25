// skillpointsimulator_gms2.h - the skill point preview of the skill window in GMS2: points by job rank 0 / 1 in hash maps instead of
// 1 / 2 in trees, no bonus point, skill lists instead of vectors. Included by skillpointsimulator.h.
#pragma once
#include "ms2_gms2_layout.h"

class CSkillPointSimulator : public CPtred
{
public:
    typedef ATL::CAtlMap<unsigned, JobSkillPtr> SkillMap;
    typedef SubJobPointMap PointMap;

    CSkillPointSimulator();
    virtual ~CSkillPointSimulator();
    void Reset(unsigned short nLevel, int nJobCode, JobSkillList& skills, PointMap& extra);
    void SetLevel(unsigned short nLevel);
    void SetExtraPoints(PointMap& extra);
    int GetTotalPoints(int nType);    // points the rank grants (type 0 / 1)
    int GetRemainPoints(int nType);
    int GetSpentPoints(int nType);
    int GetExtraPoints(int nType) { return FindPoints(m_mapExtra, nType); }
    SkillMap& GetEditSkills();
    JobSkillPtr GetSnapshotSkill(unsigned nSkillId);
    JobSkillPtr GetEditSkill(unsigned nSkillId);
    void Recalc();
    int Validate(unsigned* pnBadSkill);
    int LevelUp(unsigned nSkillId);
    int LevelDown(unsigned nSkillId, unsigned* pnBadSkill);
    int CanLevelUp(unsigned nSkillId);
    int CanLevelDown(unsigned nSkillId);
    int CheckRequirements(unsigned nSkillId, unsigned short nLevel);
    void GetChanged(JobSkillList& out, int nRank);
    void GetMerged(JobSkillList& out, int nRank);
    void GetSnapshot(JobSkillList& out, int nRank);
    int IsChanged();
    void ResetRank(int nRank);
    int AutoDistribute(ATL::CAtlArray<unsigned>& order, ATL::CAtlArray<unsigned>& counts);
    void GetUsedPoints(ATL::CAtlArray<unsigned>& ids, ATL::CAtlArray<unsigned>& points, int nRank);
    void Commit(int nRank);    // the edit becomes the snapshot (other ranks keep theirs)
private:
    MS2_LAYOUT_FRIEND;
    static int FindPoints(PointMap& map, int nType)
    {
        unsigned nValue = 0;
        map.Lookup((T_eSubJobLevel)nType, nValue);
        return nValue;
    }

    unsigned short m_nLevel;                            // +0x18 character level
    int m_nJobCode;                                     // +0x1c
    int m_nJobRank;                                     // +0x20
    SkillMap m_mapSnapshot;                             // +0x28 skill id -> JobSkill
    SkillMap m_mapEdit;                                 // +0x70
    Unk_FieldIdListMap m_mapUnused;                     // +0xb8 (only constructed)
    int m_nSpent;                                       // +0x100 points spent on the learnt skills
    int m_nRemain;                                      // +0x104
    PointMap m_mapTotal;                                // +0x108 rank -> points granted
    PointMap m_mapRemain;                               // +0x150
    PointMap m_mapSpent;                                // +0x198
    PointMap m_mapExtra;                                // +0x1e0
};
MS2_GMS2_CHECK_SIZE(CSkillPointSimulator, 0x228);
MS2_GMS2_CHECK_PRIVATE(CSkillPointSimulator, m_mapEdit, 0x70);
MS2_GMS2_CHECK_PRIVATE(CSkillPointSimulator, m_mapExtra, 0x1e0);
