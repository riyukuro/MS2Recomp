// survivaltable.h - the Maple Survival tables of the GMS2 client (class names from its RTTI): levels, level and pass
// rewards, open periods and skins. Only the GMS2 client has them. Header name assumed; member and function names are
// invented from the xml attributes and the use.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
#include <functional>
#include <map>
#include <vector>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/cvaliddata.h"
#include "ms2/placeholder/ms2svrptr.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/itemgift.h"

class TiXmlElement;

// One <survivalLevelExp> row of survivalLevel.xml.
class CSurvivalLevelData : public CPtred
{
public:
    CSurvivalLevelData(int nId, unsigned short nLevel, __int64 nReqExp, int nGrade)
        : m_nId(nId), m_nLevel(nLevel), m_nReqExp(nReqExp), m_nGrade(nGrade) {}

    int m_nId;                          // +0x18 "id"
    unsigned short m_nLevel;            // +0x1c "level"
    __int64 m_nReqExp;                  // +0x20 "reqExp"
    int m_nGrade;                       // +0x28 "grade"
};
MS2_CHECK_SIZE(CSurvivalLevelData, 0x30);

// The levels of one level table id.
class CSurvivalLevelTable : public CPtred
{
public:
    typedef MS2SvrPtr<CSurvivalLevelData> DataPtr;
    CSurvivalLevelTable() : m_nMaxLevel(0) {}

    ATL::CAtlMap<unsigned short, DataPtr> m_levels;   // +0x18
    unsigned m_nMaxLevel;               // +0x60
};
MS2_CHECK_SIZE(CSurvivalLevelTable, 0x68);

// One <survivalLevelReward> row of survivalLevelReward.xml: up to three items.
class CSurvivalReward : public CPtred
{
public:
    bool Load(TiXmlElement* pNode);

    int m_nLevel = 0;                   // +0x18 "level"
    std::vector<ItemEntity> m_items;    // +0x20
};
MS2_CHECK_SIZE(CSurvivalReward, 0x38);

// One <survivalPassReward> row of survivalPassReward.xml or survivalPassReward_Paid.xml.
class CSurvivalPassReward : public CPtred
{
public:
    enum { KIND_ITEM = 0, KIND_GENDER_ITEM = 1, KIND_EFFECT = 2 };
    struct Entry
    {
        Entry() : m_nKind(0), m_nId(0), m_nValue(0), m_nCount(0), m_nGender(2) {}
        Entry(int nKind, unsigned nId, int nValue, int nCount, int nGender)
            : m_nKind(nKind), m_nId(nId), m_nValue(nValue), m_nCount(nCount), m_nGender(nGender) {}
        int m_nKind;                    // +0x00 "type1", "type2"
        unsigned m_nId;                 // +0x04 "id1", "id2"
        int m_nValue;                   // +0x08 "value1", "value2": item rank or effect level
        int m_nCount;                   // +0x0c "count1", "count2"
        int m_nGender;                  // +0x10 0, 1, or 2 = both
    };
    CSurvivalPassReward() : m_nId(0), m_nLevel(0), m_bSpecial(false) {}
    bool Load(TiXmlElement* pNode);

    int m_nId;                          // +0x18 "id"
    int m_nLevel;                       // +0x1c "level"
    bool m_bSpecial;                    // +0x20 "isSpecial"
    std::vector<Entry> m_entries;       // +0x28
};
MS2_CHECK_SIZE(CSurvivalPassReward, 0x40);

// An additional effect a pass gives from one level on.
struct SurvivalPassEffect
{
    SurvivalPassEffect(unsigned nId, unsigned short nLevel) : m_nId(nId), m_nLevel(nLevel) {}
    unsigned m_nId;
    unsigned short m_nLevel;
};

// The pass rewards of one reward id.
class CSurvivalPassRewardContainer : public CPtred
{
public:
    typedef MS2SvrPtr<CSurvivalPassReward> RewardPtr;
    typedef std::map<unsigned short, std::vector<SurvivalPassEffect> > EffectMap;
    CSurvivalPassRewardContainer() {}
    bool Add(RewardPtr spReward);

    ATL::CAtlMap<unsigned short, RewardPtr> m_rewards;   // +0x18
    EffectMap m_effects;                // +0x60 by the level of the reward
};
MS2_CHECK_SIZE(CSurvivalPassRewardContainer, 0x70);

// One <period> row of mapleSurvivalOpenPeriod.xml.
class CPeriodData : public CPtred
{
public:
    CPeriodData(int nId, CMsTime tStart, CMsTime tEnd, __int64 nPassPrice, int nLevelId, int nRewardId)
    {
        m_nId = nId;
        m_tStart = tStart;
        m_tEnd = tEnd;
        m_nPassPrice = nPassPrice;
        m_nLevelId = nLevelId;
        m_nRewardId = nRewardId;
    }

    int m_nId;                          // +0x18 "id"
    CMsTime m_tStart;                   // +0x20 "startTime"
    CMsTime m_tEnd;                     // +0x30 "endTime"
    __int64 m_nPassPrice;               // +0x40 "passPrice"
    int m_nLevelId;                     // +0x48 "survivalLevelID"
    int m_nRewardId;                    // +0x4c "survivalRewardID"
};
MS2_CHECK_SIZE(CPeriodData, 0x50);

// One <skinInfo> row of mapleSurvivalSkinInfo.xml.
class CSurvivalSkinData : public CPtred
{
public:
    CSurvivalSkinData() {}

    int m_nId;                          // +0x18 "id"
    CStringA m_strImagePath;            // +0x20 "imagePath"
    CStringA m_strMainImagePath;        // +0x28 "mainImagePath"
    unsigned m_nEffectId;               // +0x30 "additionalEffectId"
    int m_nEffectLevel;                 // +0x34 "additionalEffectLevel"
    int m_nValue1;                      // +0x38 "value1"
};
MS2_CHECK_SIZE(CSurvivalSkinData, 0x40);

struct SurvivalOpenTime
{
    SurvivalOpenTime() : m_tStart(0), m_tEnd(0) {}
    SurvivalOpenTime(const CMsTime& tStart, const CMsTime& tEnd) : m_tStart(tStart), m_tEnd(tEnd) {}
    CMsTime m_tStart;
    CMsTime m_tEnd;
};

class CSurvivalTable : public TSingleton<CSurvivalTable>, public CValidData<CSurvivalTable>
{
public:
    enum { SKIN_KINDS = 3 };
    typedef MS2SvrPtr<CSurvivalLevelTable> LevelTablePtr;
    typedef MS2SvrPtr<CSurvivalLevelData> LevelDataPtr;
    typedef MS2SvrPtr<CSurvivalReward> RewardPtr;
    typedef MS2SvrPtr<CSurvivalPassReward> PassRewardPtr;
    typedef MS2SvrPtr<CSurvivalPassRewardContainer> PassContainerPtr;
    typedef MS2SvrPtr<CPeriodData> PeriodPtr;
    typedef MS2SvrPtr<CSurvivalSkinData> SkinPtr;
    typedef std::map<int, PassContainerPtr> PassMap;
    typedef std::map<CMsTime, PeriodPtr, std::greater<CMsTime> > PeriodTimeMap;
    typedef ATL::CAtlMap<unsigned short, SkinPtr> SkinMap;

    CSurvivalTable();
    virtual ~CSurvivalTable();

    bool Load();
    LevelTablePtr GetLevelTable(unsigned nId);
    LevelDataPtr GetLevelData(unsigned nId, unsigned short nLevel);
    __int64 GetReqExp(unsigned nId, unsigned short nLevel);
    unsigned GetGrade(unsigned nId, unsigned short nLevel);
    RewardPtr GetLevelReward(unsigned short nLevel);
    PassRewardPtr GetPassReward(int nRewardId, unsigned short nLevel);
    PassRewardPtr GetPaidPassReward(int nRewardId, unsigned short nLevel);
    std::vector<SurvivalPassEffect> GetPassEffects(int nRewardId, unsigned short nLevel, unsigned short nPaidLevel);
    bool IsOpen();
    SurvivalOpenTime GetOpenTime();
    PeriodPtr GetPeriod(__time64_t tNow);
    unsigned short GetMaxRewardLevel() { return m_nMaxRewardLevel; }
    PeriodPtr GetPeriodById(unsigned nId);
    SkinPtr GetSkin(int nKind, int nId);
    bool GetSkins(int nKind, std::vector<SkinPtr>& rOut);

    static void SetInit(bool b) { s_bInit = b; }
    static bool s_bInit;                // 14210db18

private:
    bool LoadLevels();
    bool LoadLevelRewards();
    bool LoadPassRewards();
    bool LoadPeriods();
    bool LoadSkins();

    ATL::CAtlMap<unsigned, LevelTablePtr> m_levelTables;   // +0x10
    unsigned short m_nMaxRewardLevel;   // +0x58
    ATL::CAtlMap<unsigned short, RewardPtr> m_levelRewards;   // +0x60
    PassMap m_passRewards;              // +0xa8
    PassMap m_paidPassRewards;          // +0xb8
    std::vector<SurvivalOpenTime> m_openTimes;   // +0xc8
    SkinMap m_skins[SKIN_KINDS];        // +0xe0
    PeriodTimeMap m_periodsByTime;      // +0x1b8 by the start, latest first
    ATL::CAtlMap<unsigned, PeriodPtr> m_periods;   // +0x1c8
};
MS2_CHECK_SIZE(CSurvivalTable, 0x210);
#endif  // MS2_GMS2
