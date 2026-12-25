// potentialability_gms2.h - the potential abilities of GMS2 (Table/PotentialAbility.xml): learned rows that add an effect to the player
// and swap one skill for another. KMS has nothing like it. RTTI names in the image: CPotentialAbilityInfo, CPotentialAbilityManager,
// CPotentialAbilityTable; the method names are invented from use. The player object (PC) owns the manager.
#pragma once
#ifdef MS2_GMS2
#include <set>
#include <list>
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/commonfiles/ugccubecategorytable.h"   // Unk_CubeBoxPtr

// One <ability> row.
class CPotentialAbilityInfo : public CPtred
{
public:
    CPotentialAbilityInfo();
    int GetJobCode();
    unsigned GetAdditionalEffectID();
    unsigned short GetAdditionalEffectLevel();
    unsigned GetOriginalSkillID();
    unsigned GetChangeSkillID();
    CStringW GetDebugText();

    unsigned m_nId;                                     // +0x18
    int m_nJobCode;                                     // +0x1c 1 = every job
    unsigned m_nAdditionalEffectID;                     // +0x20
    unsigned short m_nAdditionalEffectLevel;            // +0x24
    unsigned m_nOriginalSkillID;                        // +0x28
    unsigned m_nChangeSkillID;                          // +0x2c
    CStringW m_strDebugText;                            // +0x30
};
MS2_GMS2_CHECK_SIZE(CPotentialAbilityInfo, 0x38);

typedef MS2Ptr<CPotentialAbilityInfo> CPotentialAbilityInfoPtr;

// What one player has learned.
class CPotentialAbilityManager : public CPtred
{
public:
    typedef std::pair<unsigned, unsigned short> Effect;  // additional effect id and level
    typedef ATL::CAtlMap<unsigned, unsigned> SkillMap;

    CPotentialAbilityManager();
    int Learn(unsigned nId);                            // 1 when the ability is new
    int Unlearn(unsigned nId);                          // 1 when it was there
    void RemoveAll();
    unsigned GetChangedSkill(unsigned nSkillId);        // the skill now used for nSkillId, or nSkillId
    unsigned GetOriginalSkill(unsigned nSkillId);       // the way back
    int IsChangedSkill(unsigned nSkillId);
    int HasChange(unsigned nSkillId);
    void GetEffects(std::list<Effect>& out);
    void GetLearned(std::set<unsigned>& out);

    CLockCriticalSection m_lock;                        // +0x18
    std::set<unsigned> m_learned;                       // +0x48
    std::list<Effect> m_effects;                        // +0x58
    Unk_CubeBoxPtr<SkillMap> m_pChange;                 // +0x68 original -> change
    Unk_CubeBoxPtr<SkillMap> m_pOriginal;               // +0x78 change -> original
};
MS2_GMS2_CHECK_SIZE(CPotentialAbilityManager, 0x88);
MS2_GMS2_CHECK_OFFSET(CPotentialAbilityManager, m_learned, 0x48);
MS2_GMS2_CHECK_OFFSET(CPotentialAbilityManager, m_pChange, 0x68);

class CPotentialAbilityTable : public TSingleton<CPotentialAbilityTable>, public CValidData<CPotentialAbilityTable>
{
public:
    typedef ATL::CAtlMap<unsigned, CPotentialAbilityInfoPtr> InfoMap;
    typedef ATL::CAtlMap<unsigned, unsigned> SkillMap;

    CPotentialAbilityTable();
    virtual ~CPotentialAbilityTable();
    int Load();                                         // Table/PotentialAbility.xml
    CPotentialAbilityInfoPtr Find(unsigned nId);
    void GetList(int nJobCode, ATL::CAtlList<CPotentialAbilityInfoPtr>& out);   // the rows of a job and the common ones

    static bool s_bInit;

    CLockCriticalSection m_lock;                        // +0x10
    int m_bLoaded;                                      // +0x40
    Unk_CubeBoxPtr<InfoMap> m_pInfos;                   // +0x48
    Unk_CubeBoxPtr<SkillMap> m_pOriginal;               // +0x58 change -> original
    Unk_CubeBoxPtr<SkillMap> m_pChange;                 // +0x68 original -> change
};
MS2_GMS2_CHECK_SIZE(CPotentialAbilityTable, 0x78);
#endif  // MS2_GMS2
