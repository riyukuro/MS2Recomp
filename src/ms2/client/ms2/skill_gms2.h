// skill_gms2.h - one use of a skill in the GMS2 client: the skill's data and the data of the level it is used with. The skill system keeps
// one object per skill and makes a new one for every cast. The KMS client has no such class. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/commonfiles/skilloverlapcompare.h"

class PC;

class CSkill : public CPtred
{
public:
    CSkill();
    int Init(unsigned nId, unsigned short nLevel);          // a level that is missing falls back to the next lower one
    int Init(unsigned nId, unsigned short nLevel, bool bItem);
    int SetLevel(unsigned short nLevel);
    unsigned GetSkillId();
    unsigned short GetLevel();
    int IsMainType3();                                      // 1 for a free skill (main type 3)
    static __int64 GetReducedSp(PC* pOwner, unsigned nSkillId, __int64 nBase);

    bool m_bItem;                                           // +0x18 cast by an item
    MS2Ptr<SkillData> m_spSkill;                            // +0x20
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x30
};
MS2_GMS2_CHECK_SIZE(CSkill, 0x40);
#endif  // MS2_GMS2
