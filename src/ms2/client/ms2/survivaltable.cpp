// survivaltable.cpp - the Maple Survival tables. Only the GMS2 client has this unit; the `@gms` tags are its addresses.
// MS2-UNIT: ?\survivaltable.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "survivaltable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
struct Unk_XmlElement;
int XmlGetAttr(class TiXmlElement*, char const*, bool&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);
int XmlGetAttr(class TiXmlElement*, char const*, class CMsTime&);
bool IsElementAvailable(struct Unk_XmlElement*);
void FUN_14028faa0(Unk_XmlElement* pParent, const char* pszName, const char* pszAttr, std::vector<Unk_XmlElement*>& arrOut);
void FUN_14028fd90(Unk_XmlElement* pParent, const char* pszName, const char* pszAttr, const char* pszAttr2, std::vector<Unk_XmlElement*>& arrOut);
CString GetXmlPath(const CString& strDir, const CString& strFile);
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
MS2_GMS2_LOG2(Unk_SurvivalLog2, class CLogString)
int Parse_14021b730(const CString& str);      // the kind of a skin from its "type"
class Unk_140166410* FUN_140166410();         // the CFeatureManager instance
__time64_t GetSurvivalServerTime();           // the main system's server time, 0 without one

// "xml format is wrong[<ms2> {0}]"
#define SURVIVAL_XML_ERROR L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]"
#define SURVIVAL_PASS_FEATURE 0xb0

static inline TiXmlElement* Child(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->FirstChild(pszName);
}
static inline TiXmlElement* Next(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->NextSibling(pszName);
}

// The first list of a "genderItem" row is read by an expanded copy of XmlTokenList.
static __forceinline int ReadIdList(TiXmlElement* pNode, const char* pszName, std::vector<unsigned>& rOut)
{
    CString str;
    int nRead = XmlGetAttr(pNode, pszName, str);
    if (nRead == 0)
    {
        int nPos = 0;
        CString strToken = str.Tokenize(",", nPos);
        while (!strToken.IsEmpty())
        {
            rOut.push_back(atoi(strToken));
            strToken = str.Tokenize(",", nPos);
        }
    }
    return nRead;
}

// a list attribute: "a,b"
template <class C> int XmlTokenList(TiXmlElement* pNode, const char* pszName, C& rOut)
{
    CString str;
    int nRead = XmlGetAttr(pNode, pszName, str);
    if (nRead != 0)
        return nRead;
    int nPos = 0;
    CString strToken = str.Tokenize(",", nPos);
    while (!strToken.IsEmpty())
    {
        rOut.push_back(atoi(strToken));
        strToken = str.Tokenize(",", nPos);
    }
    return nRead;
}

bool CSurvivalTable::s_bInit;

// @gms 0x140488fb0 ?Load@CSurvivalReward@@QEAA_NPEAVTiXmlElement@@@Z
bool CSurvivalReward::Load(TiXmlElement* pNode)
{
    XmlGetAttr(pNode, "level", m_nLevel);
    for (int i = 1; i <= 3; ++i)
    {
        ItemEntity item;
        CString strId = Unk_SocketFormat("rewardItemID{0}", i);
        CString strRank = Unk_SocketFormat("rewardItemRank{0}", i);
        CString strCount = Unk_SocketFormat("rewardItemCount{0}", i);
        int nRank = 0;
        XmlGetAttr(pNode, strId, item.m_itemId);
        XmlGetAttr(pNode, strRank, nRank);
        XmlGetAttr(pNode, strCount, item.m_count);
        item.m_rank = nRank;
        if (item.m_itemId != 0)
            m_items.push_back(item);
    }
    return true;
}

// not exact: one cleanup tail for all branches in the image
// @gms 0x1404891b0 ?Load@CSurvivalPassReward@@QEAA_NPEAVTiXmlElement@@@Z
bool CSurvivalPassReward::Load(TiXmlElement* pNode)
{
    XmlGetAttr(pNode, "id", m_nId);
    XmlGetAttr(pNode, "level", m_nLevel);
    XmlGetAttr(pNode, "isSpecial", m_bSpecial);
    for (int i = 1; i <= 2; ++i)
    {
        Entry entry;
        CString strTypeName = Unk_SocketFormat("type{0}", i);
        CString strIdName = Unk_SocketFormat("id{0}", i);
        CString strValueName = Unk_SocketFormat("value{0}", i);
        CString strCountName = Unk_SocketFormat("count{0}", i);
        CString strType;
        XmlGetAttr(pNode, strTypeName, strType);
        if (strType == "item")
            entry.m_nKind = KIND_ITEM;
        else if (strType == "genderItem")
            entry.m_nKind = KIND_GENDER_ITEM;
        else if (strType == "additionalEffect")
            entry.m_nKind = KIND_EFFECT;
        else
            continue;
        if (entry.m_nKind != KIND_GENDER_ITEM)
        {
            XmlGetAttr(pNode, strIdName, entry.m_nId);
            XmlGetAttr(pNode, strValueName, entry.m_nValue);
            XmlGetAttr(pNode, strCountName, entry.m_nCount);
            m_entries.push_back(entry);
        }
        else
        {
            std::vector<unsigned> ids, values, counts;
            ReadIdList(pNode, strIdName, ids);
            XmlTokenList(pNode, strValueName, values);
            XmlTokenList(pNode, strCountName, counts);
            if (ids.size() < 2 || values.size() < 2 || counts.size() < 2)
                continue;
            {
                Entry male;
                male.m_nKind = KIND_GENDER_ITEM;
                male.m_nId = ids[0];
                male.m_nValue = values[0];
                male.m_nCount = counts[0];
                male.m_nGender = 0;
                m_entries.push_back(male);
                Entry female;
                female.m_nKind = KIND_GENDER_ITEM;
                female.m_nId = ids[1];
                female.m_nValue = values[1];
                female.m_nCount = counts[1];
                female.m_nGender = 1;
                m_entries.push_back(female);
            }
        }
    }
    return true;
}

// not exact: one register
// @gms 0x1404898b0 ?Add@CSurvivalPassRewardContainer@@QEAA_NV?$MS2SvrPtr@VCSurvivalPassReward@@@@@Z
bool CSurvivalPassRewardContainer::Add(RewardPtr spReward)
{
    if (!spReward)
        return false;
    m_rewards.SetAt((unsigned short)spReward->m_nLevel, spReward);
    for (size_t i = 0; i < spReward->m_entries.size(); ++i)
    {
        const CSurvivalPassReward::Entry& entry = spReward->m_entries[i];
        if (entry.m_nKind == CSurvivalPassReward::KIND_EFFECT)
        {
            SurvivalPassEffect effect;
            effect.m_nId = entry.m_nId;
            effect.m_nLevel = (unsigned short)entry.m_nValue;
            m_effects[(unsigned short)spReward->m_nLevel].push_back(effect);
        }
    }
    return true;
}

// @gms 0x140489a90 ??0CSurvivalTable@@QEAA@XZ
CSurvivalTable::CSurvivalTable()
    : m_levelTables(17, 0.75f, 0.25f, 2.25f, 10), m_levelRewards(17, 0.75f, 0.25f, 2.25f, 10), m_periods(17, 0.75f, 0.25f, 2.25f, 10)
{
    m_nMaxRewardLevel = 0;
}

// @gms 0x140489d00 ??1CSurvivalTable@@UEAA@XZ
CSurvivalTable::~CSurvivalTable()
{
}

// @gms 0x140489e70 ?Load@CSurvivalTable@@QEAA_NXZ
bool CSurvivalTable::Load()
{
    if (!LoadLevels())
        return false;
    if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(SURVIVAL_PASS_FEATURE))
    {
        if (!LoadPassRewards())
            return false;
    }
    else if (!LoadLevelRewards())
        return false;
    if (!LoadPeriods())
        return false;
    LoadSkins();
    SetInit(true);
    return true;
}

// @gms 0x140489ee0 ?GetLevelTable@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCSurvivalLevelTable@@@@I@Z
CSurvivalTable::LevelTablePtr CSurvivalTable::GetLevelTable(unsigned nId)
{
    LevelTablePtr p(0);
    m_levelTables.Lookup(nId, p);
    return p;
}

// @gms 0x140489f50 ?GetLevelData@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCSurvivalLevelData@@@@IG@Z
CSurvivalTable::LevelDataPtr CSurvivalTable::GetLevelData(unsigned nId, unsigned short nLevel)
{
    LevelDataPtr p(0);
    LevelTablePtr spTable = GetLevelTable(nId);
    if (!spTable)
        return p;
    spTable->m_levels.Lookup(nLevel, p);
    return p;
}

// @gms 0x14048a080 ?GetReqExp@CSurvivalTable@@QEAA_JIG@Z
__int64 CSurvivalTable::GetReqExp(unsigned nId, unsigned short nLevel)
{
    LevelDataPtr p = GetLevelData(nId, nLevel);
    if (!p)
        return _I64_MAX;
    return p->m_nReqExp;
}

// @gms 0x14048a0f0 ?GetGrade@CSurvivalTable@@QEAAIIG@Z
unsigned CSurvivalTable::GetGrade(unsigned nId, unsigned short nLevel)
{
    LevelDataPtr p = GetLevelData(nId, nLevel);
    if (!p)
        return 0;
    return p->m_nGrade;
}

// @gms 0x14048a160 ?GetLevelReward@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCSurvivalReward@@@@G@Z
CSurvivalTable::RewardPtr CSurvivalTable::GetLevelReward(unsigned short nLevel)
{
    RewardPtr p(0);
    m_levelRewards.Lookup(nLevel, p);
    return p;
}

// @gms 0x14048a1d0 ?GetPassReward@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCSurvivalPassReward@@@@HG@Z
CSurvivalTable::PassRewardPtr CSurvivalTable::GetPassReward(int nRewardId, unsigned short nLevel)
{
    if (m_passRewards.find(nRewardId) == m_passRewards.end())
        return PassRewardPtr(0);
    PassContainerPtr spRewards = m_passRewards[nRewardId];
    if (!spRewards)
        return PassRewardPtr(0);
    PassRewardPtr p(0);
    spRewards->m_rewards.Lookup(nLevel, p);
    return p;
}

// @gms 0x14048a330 ?GetPaidPassReward@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCSurvivalPassReward@@@@HG@Z
CSurvivalTable::PassRewardPtr CSurvivalTable::GetPaidPassReward(int nRewardId, unsigned short nLevel)
{
    if (m_paidPassRewards.find(nRewardId) == m_paidPassRewards.end())
        return PassRewardPtr(0);
    PassContainerPtr spRewards = m_paidPassRewards[nRewardId];
    if (!spRewards)
        return PassRewardPtr(0);
    PassRewardPtr p(0);
    spRewards->m_rewards.Lookup(nLevel, p);
    return p;
}

// The effects of the free pass up to nLevel and of the paid pass up to nPaidLevel.
// @gms 0x14048a490 ?GetPassEffects@CSurvivalTable@@QEAA?AV?$vector@USurvivalPassEffect@@V?$allocator@USurvivalPassEffect@@@std@@@std@@HGG@Z
std::vector<SurvivalPassEffect> CSurvivalTable::GetPassEffects(int nRewardId, unsigned short nLevel, unsigned short nPaidLevel)
{
    std::vector<SurvivalPassEffect> effects;
    if (m_passRewards.find(nRewardId) != m_passRewards.end())
    {
        PassContainerPtr spRewards = m_passRewards[nRewardId];
        if (spRewards)
        {
            CSurvivalPassRewardContainer::EffectMap::iterator i = spRewards->m_effects.begin();
            CSurvivalPassRewardContainer::EffectMap::iterator iEnd = spRewards->m_effects.upper_bound(nLevel);
            for (; i != iEnd; ++i)
                for (auto& effect : i->second)
                    effects.push_back(effect);
        }
    }
    if (m_paidPassRewards.find(nRewardId) != m_paidPassRewards.end())
    {
        PassContainerPtr spRewards = m_paidPassRewards[nRewardId];
        if (spRewards)
        {
            CSurvivalPassRewardContainer::EffectMap::iterator i = spRewards->m_effects.begin();
            CSurvivalPassRewardContainer::EffectMap::iterator iEnd = spRewards->m_effects.upper_bound(nPaidLevel);
            for (; i != iEnd; ++i)
                for (auto& effect : i->second)
                    effects.push_back(effect);
        }
    }
    return effects;
}

// @gms 0x14048a7f0 ?IsOpen@CSurvivalTable@@QEAA_NXZ
bool CSurvivalTable::IsOpen()
{
    if (!m_openTimes.empty())
    {
        CMsTime tNow(GetSurvivalServerTime());
        for (size_t i = 0; i < m_openTimes.size(); ++i)
        {
            const SurvivalOpenTime& r = m_openTimes[i];
            if (r.m_tStart > tNow)
                return false;
            if (tNow < r.m_tEnd)
                return true;
        }
    }
    return false;
}

// The open time that runs now or comes next.
// @gms 0x14048a8c0 ?GetOpenTime@CSurvivalTable@@QEAA?AUSurvivalOpenTime@@XZ
SurvivalOpenTime CSurvivalTable::GetOpenTime()
{
    if (!m_openTimes.empty())
    {
        CMsTime tNow(GetSurvivalServerTime());
        for (size_t i = 0; i < m_openTimes.size(); ++i)
        {
            const SurvivalOpenTime& r = m_openTimes[i];
            if (r.m_tStart > tNow)
                return r;
        }
    }
    return SurvivalOpenTime();
}

// @gms 0x14048a9b0 ?GetPeriod@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCPeriodData@@@@_J@Z
CSurvivalTable::PeriodPtr CSurvivalTable::GetPeriod(__time64_t tNow)
{
    CMsTime tFind(tNow);
    PeriodTimeMap::iterator it = m_periodsByTime.lower_bound(tFind);
    if (it != m_periodsByTime.end())
    {
        PeriodPtr p = it->second;
        if (CMsTime(tNow) < p->m_tEnd)
            return p;
    }
    return PeriodPtr(0);
}

// @gms 0x14048aaf0 ?GetPeriodById@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCPeriodData@@@@I@Z
CSurvivalTable::PeriodPtr CSurvivalTable::GetPeriodById(unsigned nId)
{
    PeriodPtr p(0);
    m_periods.Lookup(nId, p);
    return p;
}

// @gms 0x14048ab60 ?GetSkin@CSurvivalTable@@QEAA?AV?$MS2SvrPtr@VCSurvivalSkinData@@@@HH@Z
CSurvivalTable::SkinPtr CSurvivalTable::GetSkin(int nKind, int nId)
{
    if (nKind >= SKIN_KINDS)
        return SkinPtr(0);
    SkinPtr p(0);
    if (!m_skins[nKind].Lookup(nId, p))
        return SkinPtr(0);
    return p;
}

// @gms 0x14048ac20 ?GetSkins@CSurvivalTable@@QEAA_NHAEAV?$vector@V?$MS2SvrPtr@VCSurvivalSkinData@@@@V?$allocator@V?$MS2SvrPtr@VCSurvivalSkinData@@@@@std@@@std@@@Z
bool CSurvivalTable::GetSkins(int nKind, std::vector<SkinPtr>& rOut)
{
    if (nKind >= SKIN_KINDS)
        return false;
    SkinMap& skins = m_skins[nKind];
    for (POSITION pos = skins.GetStartPosition(); pos != 0; skins.GetNext(pos))
        rOut.push_back(skins.GetValueAt(pos));
    return true;
}

// @gms 0x14048ad30 ?LoadLevels@CSurvivalTable@@AEAA_NXZ
bool CSurvivalTable::LoadLevels()
{
    CString strPath = GetXmlPath("Table", "survivalLevel.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return false;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SURVIVAL_XML_ERROR, strPath);
        return false;
    }
    for (TiXmlElement* pNode = Child(pRoot, "survivalLevelExp"); pNode != 0; pNode = Next(pNode, "survivalLevelExp"))
    {
        if (!IsElementAvailable((Unk_XmlElement*)pNode))
            continue;
        int nId = 0;
        int nLevel = 0;
        int nGrade = 0;
        XmlGetAttr(pNode, "id", nId);
        XmlGetAttr(pNode, "level", nLevel);
        XmlGetAttr(pNode, "grade", nGrade);
        __int64 nReqExp = _I64_MAX;
        if (XmlGetAttr(pNode, "reqExp", nReqExp) != 0)
            Unk_AchieveLog(GetLogString(), 1, 0x13, L"[Isn't survival EXP level : {0}]", nLevel);
        CSurvivalLevelData* pData = new CSurvivalLevelData;
        pData->m_nId = nId;
        pData->m_nLevel = (unsigned short)nLevel;
        pData->m_nReqExp = nReqExp;
        pData->m_nGrade = nGrade;
        LevelTablePtr spTable(0);
        m_levelTables.Lookup(nId, spTable);
        if (!spTable)
        {
            spTable = new CSurvivalLevelTable;
            m_levelTables.SetAt(nId, spTable);
        }
        spTable->m_levels.SetAt((unsigned short)nLevel, pData);
        if (spTable->m_nMaxLevel == 0 && nLevel != 1)
            Unk_SurvivalLog2(GetLogString(), 1, 0x13, L"[survival level must start at 1 : id:{0} level:{1}]", nId, nLevel);
        if (spTable->m_nMaxLevel != 0 && spTable->m_nMaxLevel + 1 != nLevel)
            Unk_SurvivalLog2(GetLogString(), 1, 0x13, L"[survival level is not continuous : id:{0} level:{1}]", nId, nLevel);
        if (spTable->m_nMaxLevel < nLevel)
            spTable->m_nMaxLevel = (unsigned short)nLevel;
    }
    return true;
}

// @gms 0x14048b330 ?LoadLevelRewards@CSurvivalTable@@AEAA_NXZ
bool CSurvivalTable::LoadLevelRewards()
{
    CString strPath = GetXmlPath("Table", "survivalLevelReward.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return false;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SURVIVAL_XML_ERROR, strPath);
        return false;
    }
    for (TiXmlElement* pNode = Child(pRoot, "survivalLevelReward"); pNode != 0; pNode = Next(pNode, "survivalLevelReward"))
    {
        if (!IsElementAvailable((Unk_XmlElement*)pNode))
            continue;
        unsigned short nLevel = 0;
        XmlGetAttr(pNode, "level", nLevel);
        RewardPtr spReward(new CSurvivalReward);
        if (spReward->Load(pNode))
            m_levelRewards.SetAt(nLevel, spReward);
    }
    return true;
}

// The free rewards and the paid ones; a file that cannot be read ends the load.
// @gms 0x14048b5c0 ?LoadPassRewards@CSurvivalTable@@AEAA_NXZ
bool CSurvivalTable::LoadPassRewards()
{
    m_passRewards.clear();
    m_paidPassRewards.clear();
    std::vector<CString> paths;
    paths.push_back(GetXmlPath("Table", "survivalPassReward.xml"));
    paths.push_back(GetXmlPath("Table", "survivalPassReward_Paid.xml"));
    for (size_t i = 0; i < paths.size(); ++i)
    {
        CString strPath = paths[i];
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
            return false;
        TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SURVIVAL_XML_ERROR, strPath);
            return false;
        }
        std::vector<Unk_XmlElement*> nodes;
        FUN_14028fd90((Unk_XmlElement*)pRoot, "survivalPassReward", "id", "level", nodes);
        for each (auto pNode in nodes)
        {
            if (pNode == 0)
                continue;
            PassRewardPtr spReward(new CSurvivalPassReward);
            if (spReward->Load((TiXmlElement*)pNode))
            {
                int nId = spReward->m_nId;
                PassContainerPtr spRewards(0);
                if (i == 0)
                {
                    if (m_passRewards.find(nId) == m_passRewards.end())
                        m_passRewards.insert(std::make_pair(nId, new CSurvivalPassRewardContainer));
                    spRewards = m_passRewards[nId];
                }
                else if (i == 1)
                {
                    if (m_paidPassRewards.find(nId) == m_paidPassRewards.end())
                        m_paidPassRewards.insert(std::make_pair(nId, new CSurvivalPassRewardContainer));
                    spRewards = m_paidPassRewards[nId];
                }
                if (!spRewards)
                    continue;
                spRewards->Add(spReward);
                unsigned short nLevel = (unsigned short)spReward->m_nLevel;
                m_nMaxRewardLevel = m_nMaxRewardLevel < nLevel ? nLevel : m_nMaxRewardLevel;
            }
        }
    }
    return true;
}

// @gms 0x14048bdc0 ?LoadPeriods@CSurvivalTable@@AEAA_NXZ
bool CSurvivalTable::LoadPeriods()
{
    CString strPath = GetXmlPath("Table", "mapleSurvivalOpenPeriod.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return false;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SURVIVAL_XML_ERROR, strPath);
        return false;
    }
    std::vector<Unk_XmlElement*> nodes;
    FUN_14028faa0((Unk_XmlElement*)pRoot, "period", "id", nodes);
    for (size_t i = 0; i < nodes.size(); ++i)
    {
        TiXmlElement* pNode = (TiXmlElement*)nodes[i];
        if (pNode == 0)
            continue;
        int nId = 0;
        CMsTime tStart;
        CMsTime tEnd;
        __int64 nPassPrice = 0;
        int nLevelId = 0;
        int nRewardId = 0;
        XmlGetAttr(pNode, "id", nId);
        XmlGetAttr(pNode, "startTime", tStart);
        XmlGetAttr(pNode, "endTime", tEnd);
        XmlGetAttr(pNode, "passPrice", nPassPrice);
        XmlGetAttr(pNode, "survivalLevelID", nLevelId);
        XmlGetAttr(pNode, "survivalRewardID", nRewardId);
        m_openTimes.push_back(SurvivalOpenTime(tStart, tEnd));
        PeriodPtr spPeriod(new CPeriodData(nId, tStart, tEnd, nPassPrice, nLevelId, nRewardId));
        m_periodsByTime.insert(std::make_pair(spPeriod->m_tStart, spPeriod));
        m_periods.SetAt(spPeriod->m_nId, spPeriod);
    }
    return true;
}

static __forceinline int ReadSkinKind(TiXmlElement* pNode)
{
    CString strType;
    if (XmlGetAttr(pNode, "type", strType) != 0)
        return CSurvivalTable::SKIN_KINDS;
    return Parse_14021b730(strType);
}

// @gms 0x14048c2c0 ?LoadSkins@CSurvivalTable@@AEAA_NXZ
bool CSurvivalTable::LoadSkins()
{
    CString strPath = GetXmlPath("Table", "mapleSurvivalSkinInfo.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return false;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SURVIVAL_XML_ERROR, strPath);
        return false;
    }
    std::vector<Unk_XmlElement*> nodes;
    FUN_14028faa0((Unk_XmlElement*)pRoot, "skinInfo", "id", nodes);
    for each (auto pElement in nodes)
    {
        TiXmlElement* pNode = (TiXmlElement*)pElement;
        if (pNode == 0)
            continue;
        SkinPtr spSkin(new CSurvivalSkinData);
        int nKind = ReadSkinKind(pNode);
        if (nKind >= SKIN_KINDS)
            continue;
        XmlGetAttr(pNode, "id", spSkin->m_nId);
        XmlGetAttr(pNode, "imagePath", spSkin->m_strImagePath);
        XmlGetAttr(pNode, "mainImagePath", spSkin->m_strMainImagePath);
        XmlGetAttr(pNode, "additionalEffectId", spSkin->m_nEffectId);
        XmlGetAttr(pNode, "additionalEffectLevel", spSkin->m_nEffectLevel);
        XmlGetAttr(pNode, "value1", spSkin->m_nValue1);
        m_skins[nKind].SetAt((unsigned short)spSkin->m_nId, spSkin);
    }
    return true;
}
#endif  // MS2_GMS2
