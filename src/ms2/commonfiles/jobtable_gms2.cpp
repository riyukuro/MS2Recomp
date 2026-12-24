// jobtable_gms2.cpp - the job table of GMS2, see jobtable_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file name is
// invented; the methods the KMS classes also have keep their names, the other names are invented from use.
// MS2-UNIT: ?\jobtable_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight changes what the compiler knows about the call.
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillData
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillLevelData
#define MS2_GMS2_SKIP_ItemEntity__ctor
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "jobtable.h"
#include "logstring.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/exception.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/placeholder/skilldata.h"

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, bool&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
bool IsElementAvailable(struct Unk_XmlElement*);
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
template <class A, class B, class C> CString Unk_SocketFormat(const char* szFormat, const A& a, const B& b, const C& c);
CString GetXmlPath(const CString& strDir, const CString& strFile);
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);

// "xml format is wrong[<ms2> {0}]"
#define JOB_XML_ERROR L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]"
#define JOB_THROW(line, hint) \
    { \
        CString strError = Unk_SocketFormat("TiXml err with GetValue [func={0}][line={1}][hint={2}]", "CJobData::FromXel", line, hint); \
        throw Exception(strError, 0); \
    }

static inline TiXmlElement* Child(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->FirstChild(pszName);
}
static inline TiXmlElement* Next(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->NextSibling(pszName);
}
static inline CString XmlString(TiXmlElement* pElem, const char* pszName, CString strDefault = "")
{
    CString str;
    if (XmlGetAttr(pElem, pszName, str) != 0)
        return strDefault;
    return str;
}
template <class T> inline int XmlInt(TiXmlElement* pElem, const char* pszName, T& out)
{
    int nValue = 0;
    int nRet = XmlQuery(pElem, pszName, nValue);
    if (nRet == 0)
        out = (T)nValue;
    return nRet;
}

JobTable* TSingleton<JobTable>::s_instance;
bool JobTable::s_bInit;
ATL::CAtlMap<unsigned, unsigned short> JobData::s_skillMaxLevel;

// @gms 0x1403b9570 ?Load@CJobGroup@@QEAAXPEAVTiXmlElement@@@Z
void CJobGroup::Load(TiXmlElement* pElem)
{
    XmlValue(pElem, "jobCode", m_jobCode);
    XmlInt(pElem, "subJobLevel", m_subJobLevel);
    XmlValue(pElem, "subJobCode", m_subJobCode);
}

// @gms 0x1403b9610 ??0Reward@JobData@@QEAA@XZ
JobData::Reward::Reward() : m_nItemId(0), m_nGrade(1)
{
}

// @gms 0x1403b9640 ?Load@Reward@JobData@@QEAAXPEAVTiXmlElement@@H@Z
void JobData::Reward::Load(TiXmlElement* pElem, int nJobGroup)
{
    XmlGetAttr(pElem, "itemID", m_nItemId);
    XmlInt(pElem, "grade", m_nGrade);
    XmlGetAttr(pElem, "slotHint", m_strSlotHint);
    CString strHint;
    strHint.Format("jobCode=%u", nJobGroup);
    if (TSingleton<CItemOptionTable>::GetInstance() != 0)
        TSingleton<CItemOptionTable>::GetInstance()->FUN_1405f5e90(m_nItemId, m_nGrade, "reward job.xml", strHint);
}

// @gms 0x1403b9750 ??0JobData@@QEAA@XZ
JobData::JobData()
    : m_tutorialSaveID(-1), m_characterBGM(0), m_jobGroupID((Unk_JobGroupID)1), m_startField(0x80001)
{
}

// @gms 0x1403bc210 ??$LoadItems@UItemEntity@@@@YAHPEAVTiXmlElement@@PEBDAEAV?$CAtlArray@UItemEntity@@V?$CElementTraits@UItemEntity@@@ATL@@@ATL@@@Z
template <class T> int LoadItems(TiXmlElement* pParent, const char* pszName, ATL::CAtlArray<T>& arrOut)
{
    int nCount = 0;
    for (TiXmlElement* pItem = Child(pParent, pszName); pItem != 0; pItem = Next(pItem, pszName))
    {
        T item;
        item.vfunc_2(pItem);
        arrOut.Add(item);
        ++nCount;
    }
    return nCount <= 0;
}

// @gms 0x1403b9b60 ?Load@JobData@@QEAAXPEAVTiXmlElement@@@Z
void JobData::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "code", (int&)m_jobGroupID);
    XmlGetAttr(pElem, "characterBGM", m_characterBGM);
    XmlTokenList(pElem, "defaultWeaponSlot", m_defaultWeaponSlot);
    {
        CStringW str;
        if (XmlGetAttr(pElem, "tutorialSkipField", str) == 0)
            m_tutorialSkipField.Parse(str);
    }
    {
        CStringW str;
        if (XmlGetAttr(pElem, "tutorialSkipItem", str) == 0)
        {
            ItemEntity& kItem = m_tutorialSkipItem;
            kItem.vfunc_1(str);
        }
    }
    XmlGetAttr(pElem, "tutorialSaveID", m_tutorialSaveID);
    XmlTokenList(pElem, "tutorialClearOpenMaps", m_tutorialClearOpenMaps);
    XmlTokenList(pElem, "tutorialClearOpenTaxis", m_tutorialClearOpenTaxis);
    XmlGetAttr(pElem, "startField", m_startField);
    for (TiXmlElement* pVoice = Child(pElem, "characterVoice"); pVoice != 0; pVoice = Next(pVoice, "characterVoice"))
    {
        if (!IsElementAvailable((Unk_XmlElement*)pVoice))
            continue;
        XmlGetAttr(pVoice, "value", m_characterVoice);
    }
    if (TiXmlElement* pItems = Child(pElem, "startInvenItem"))
        LoadItems(pItems, "item", m_startInvenItem);
    if (TiXmlElement* pReward = Child(pElem, "reward"))
    {
        for (TiXmlElement* pItem = Child(pReward, "item"); pItem != 0; pItem = Next(pItem, "item"))
        {
            if (!IsElementAvailable((Unk_XmlElement*)pItem))
                continue;
            Reward reward;
            reward.Load(pItem, m_jobGroupID);
            m_rewards.Add(reward);
        }
    }
    if (TiXmlElement* pSkills = Child(pElem, "skills"))
    {
        std::vector<TiXmlElement*> nodes;
        FUN_14028faa0((Unk_XmlElement*)pSkills, "skill", "main", reinterpret_cast<std::vector<Unk_XmlElement*>&>(nodes));
        for (size_t i = 0; i < nodes.size(); ++i)
        {
            TiXmlElement* pNode = nodes[i];
            if (pNode == 0)
                continue;
            unsigned nMain = 0;
            XmlGetAttr(pNode, "main", nMain);
            if (nMain == 0)
                continue;
            int nSubJob = 0;
            XmlInt(pNode, "subJobCode", nSubJob);
            Unk_JobCode eSubJob = (Unk_JobCode)nSubJob;
            m_skillSubJob.SetAt(nMain, eSubJob);
            ATL::CAtlArray<unsigned> subs;
            CString strSub = XmlString(pNode, "sub");
            XmlSplit(strSub, subs, ",");
            for (unsigned j = 0; j < subs.GetCount(); ++j)
            {
                SkillListPtr spEmpty((Unk_CubeNewTag(0)));
                m_skills.SetAt(subs[j], spEmpty);
                m_mainSkill.SetAt(subs[j], nMain);
                m_skillSubJob.SetAt(subs[j], eSubJob);
            }
            SkillListPtr spSubs((Unk_CubeNewTag(0)));
            spSubs->Copy(subs);
            m_skills.SetAt(nMain, spSubs);
            ATL::CAtlArray<unsigned> pos;
            CString strPos = XmlString(pNode, "uiPosition");
            XmlSplit(strPos, pos, ",");
            if (pos.GetCount() == 2)
                m_uiPosition.SetAt(nMain, NiPoint3((float)pos[0], (float)pos[1], 0.0f));
            bool bHighlight = false;
            XmlGetAttr(pNode, "uiHighlight", bHighlight);
            if (bHighlight)
                m_uiHighlight.insert(nMain);
            unsigned short nMaxLevel = 0;
            XmlGetAttr(pNode, "maxLevel", nMaxLevel);
            s_skillMaxLevel.SetAt(nMain, nMaxLevel);
            unsigned nPriority = 0x7fffffff;
            XmlGetAttr(pNode, "quickSlotPriority", nPriority);
            m_quickSlotPriority.SetAt(nMain, nPriority);
        }
    }
    for (TiXmlElement* pLearn = Child(pElem, "learn"); pLearn != 0; pLearn = Next(pLearn, "learn"))
    {
        unsigned short nLevel = 0;
        if (XmlGetAttr(pLearn, "level", nLevel) != 0)
            JOB_THROW(0xa8, "level")
        std::vector<TiXmlElement*> nodes;
        FUN_14028faa0((Unk_XmlElement*)pLearn, "skill", "id", reinterpret_cast<std::vector<Unk_XmlElement*>&>(nodes));
        for (size_t i = 0; i < nodes.size(); ++i)
        {
            TiXmlElement* pNode = nodes[i];
            if (pNode == 0)
                continue;
            unsigned nSkillId = 0;
            if (XmlGetAttr(pNode, "id", nSkillId) != 0)
                JOB_THROW(0xb3, "id")
            m_learnLevel.SetAt(nSkillId, nLevel);
            SkillListPtr spSubs = GetSubSkills(nSkillId);
            if (spSubs.get() == 0)
                continue;
            for (unsigned j = 0; j < spSubs->GetCount(); ++j)
                m_learnLevel.SetAt(spSubs->GetAt(j), nLevel);
        }
    }
}

// @gms 0x1403bab80 ?GetName@JobData@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW JobData::GetName()
{
    if (CStringTable* pTable = TSingleton<CStringTable>::GetInstance())
        return pTable->FUN_141811980(6, m_jobGroupID);
    return L"";
}

// @gms 0x1403babe0 ?GetJobGroupID@JobData@@QEAA?AW4Unk_JobGroupID@@XZ
Unk_JobGroupID JobData::GetJobGroupID()
{
    return (Unk_JobGroupID)m_jobGroupID;
}

// @gms 0x1403babf0 ?IsLearnable@JobData@@QEAA_NI@Z
bool JobData::IsLearnable(unsigned nSkillId)
{
    return m_learnLevel.Lookup(nSkillId) != 0;
}

// @gms 0x1403bac40 ?GetLearnLevel@JobData@@QEAA_NIAEAG@Z
bool JobData::GetLearnLevel(unsigned nSkillId, unsigned short& nLevel)
{
    return m_learnLevel.Lookup(nSkillId, nLevel);
}

// @gms 0x1403bac90 ?GetSkillMap@JobData@@QEAAAEAV?$CAtlMap@IV?$Unk_CubeBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_CubeBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@XZ
JobData::SkillMap& JobData::GetSkillMap()
{
    return m_skills;
}

// @gms 0x1403baca0 ?GetSubSkills@JobData@@QEAA?AV?$Unk_CubeBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@I@Z
JobData::SkillListPtr JobData::GetSubSkills(unsigned nSkillId)
{
    SkillListPtr spSubs;
    m_skills.Lookup(nSkillId, spSubs);
    return spSubs;
}

// @gms 0x1403bad10 ?HasSkill@JobData@@QEAA_NI@Z
bool JobData::HasSkill(unsigned nSkillId)
{
    return m_skills.Lookup(nSkillId) != 0;
}

// @gms 0x1403bad60 ?GetUiPosition@JobData@@QEAA?AVNiPoint3@@I@Z
NiPoint3 JobData::GetUiPosition(unsigned nSkillId)
{
    NiPoint3 pos(0.0f, 0.0f, 0.0f);
    m_uiPosition.Lookup(nSkillId, pos);
    return pos;
}

// @gms 0x1403badc0 ?IsUiHighlight@JobData@@QEAA_NI@Z
bool JobData::IsUiHighlight(unsigned nSkillId)
{
    return m_uiHighlight.find(nSkillId) != m_uiHighlight.end();
}

// @gms 0x1403bae60 ?GetSubSkillParent@JobData@@QEAAII@Z
unsigned JobData::GetSubSkillParent(unsigned nSkillId)
{
    unsigned nMain = 0;
    m_mainSkill.Lookup(nSkillId, nMain);
    return nMain;
}

// @gms 0x1403baeb0 ?GetSkillMaxLevel@JobData@@SAGI@Z
unsigned short JobData::GetSkillMaxLevel(unsigned nSkillId)
{
    unsigned short nLevel = 0;
    s_skillMaxLevel.Lookup(nSkillId, nLevel);
    return nLevel;
}

// @gms 0x1403baf00 ?GetQuickSlotPriority@JobData@@QEAAHI@Z
int JobData::GetQuickSlotPriority(unsigned nSkillId)
{
    unsigned nPriority = 0x7fffffff;
    m_quickSlotPriority.Lookup(nSkillId, nPriority);
    return nPriority;
}

// @gms 0x1403baf50 ?GetSkillSubJob@JobData@@QEAAHI@Z
int JobData::GetSkillSubJob(unsigned nSkillId)
{
    Unk_JobCode nSubJob = Unk_JobCode_None;
    m_skillSubJob.Lookup(nSkillId, nSubJob);
    return nSubJob;
}

// @gms 0x1403bafb0 ?GetReward@JobData@@QEAAAEBUReward@1@I@Z
const JobData::Reward& JobData::GetReward(unsigned nIndex)
{
    return m_rewards[nIndex];
}

// @gms 0x1403bb000 ?PreloadSkills@JobData@@QEAAXXZ
void JobData::PreloadSkills()
{
    for (POSITION pos = m_skills.GetStartPosition(); pos != 0; m_skills.GetNext(pos))
    {
        SkillDataTable::GetSkillData(m_skills.GetKeyAt(pos));
        SkillListPtr spSubs = m_skills.GetValueAt(pos);
        for (unsigned i = 0; i < spSubs->GetCount(); ++i)
            SkillDataTable::GetSkillData(spSubs->GetAt(i));
    }
}

// @gms 0x1403bb200 ?GetTutorialSaveID@JobData@@QEAAHXZ
int JobData::GetTutorialSaveID()
{
    return m_tutorialSaveID;
}

// @gms 0x1403bb210 ?HasTutorialSave@JobData@@QEAA_NXZ
bool JobData::HasTutorialSave()
{
    return (unsigned)m_tutorialSaveID <= 7;
}

// @gms 0x1403bb230 ??0JobTable@@QEAA@XZ
JobTable::JobTable()
{
}

// @gms 0x1403bb320 ??1JobTable@@UEAA@XZ
JobTable::~JobTable()
{
}

// @gms 0x1403bb3a0 ?Load@JobTable@@QEAAHXZ
int JobTable::Load()
{
    m_jobs.RemoveAll();
    CString strPath = GetXmlPath("Table", "job.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, JOB_XML_ERROR, strPath);
        return 0;
    }
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((Unk_XmlElement*)pRoot, "job", "code", reinterpret_cast<std::vector<Unk_XmlElement*>&>(nodes));
    for (size_t i = 0; i < nodes.size(); ++i)
    {
        TiXmlElement* pNode = nodes[i];
        if (pNode == 0)
            continue;
        JobDataPtr spJob = new JobData;
        spJob->Load(pNode);
        m_jobs.SetAt(spJob->GetJobGroupID(), spJob);
    }
    if (LoadJobGroup() == 0)
        return 0;
    SetInit(true);
    return 1;
}

// @gms 0x1403bb6f0 ?LoadJobGroup@JobTable@@QEAAHXZ
int JobTable::LoadJobGroup()
{
    m_groups.RemoveAll();
    CString strPath = GetXmlPath("Table", "JobGroup.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, JOB_XML_ERROR, strPath);
        return 0;
    }
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((Unk_XmlElement*)pRoot, "JobGroup", "subJobCode", reinterpret_cast<std::vector<Unk_XmlElement*>&>(nodes));
    for (size_t i = 0; i < nodes.size(); ++i)
    {
        TiXmlElement* pNode = nodes[i];
        if (pNode == 0)
            continue;
        CJobGroupPtr spGroup = new CJobGroup;
        spGroup->Load(pNode);
        m_groups.SetAt(spGroup->m_subJobCode, spGroup);
    }
    return 1;
}

// @gms 0x1403bba50 ?GetJobData@JobTable@@QEAA?AV?$MS2Ptr@VJobData@@@@W4Unk_JobGroupID@@@Z
JobDataPtr JobTable::GetJobData(Unk_JobGroupID nJobGroup)
{
    JobDataPtr spJob;
    m_jobs.Lookup(nJobGroup, spJob);
    return spJob;
}

// @gms 0x1403bbaa0 ?GetStartField@JobTable@@QEAAIH@Z
unsigned JobTable::GetStartField(int nJobGroup)
{
    if (JobDataPtr spJob = GetJobData((Unk_JobGroupID)nJobGroup))
        return spJob->m_startField;
    return 0x400001;
}

// @gms 0x1403bbb20 ?GetJobs@JobTable@@QEAAXAEAV?$CAtlArray@V?$MS2Ptr@VJobData@@@@V?$CElementTraits@V?$MS2Ptr@VJobData@@@@@ATL@@@ATL@@@Z
void JobTable::GetJobs(ATL::CAtlArray<JobDataPtr>& arrOut)
{
    for (POSITION pos = m_jobs.GetHeadPosition(); pos != 0; m_jobs.GetNext(pos))
    {
        JobDataPtr spJob = m_jobs.GetValueAt(pos);
        arrOut.Add(spJob);
    }
}

// @gms 0x1403bbd70 ?PreloadSkills@JobTable@@QEAAXXZ
void JobTable::PreloadSkills()
{
    for (POSITION pos = m_jobs.GetHeadPosition(); pos != 0; m_jobs.GetNext(pos))
        m_jobs.GetValueAt(pos)->PreloadSkills();
}

// @gms 0x1403bbe40 ?GetJobGroupBySkill@JobTable@@QEAA?AW4Unk_JobGroupID@@I@Z
Unk_JobGroupID JobTable::GetJobGroupBySkill(unsigned nSkillId)
{
    for (POSITION pos = m_jobs.GetHeadPosition(); pos != 0; m_jobs.GetNext(pos))
    {
        JobData* pJob = m_jobs.GetValueAt(pos).get();
        if (pJob->m_skills.Lookup(nSkillId) != 0)
            return (Unk_JobGroupID)pJob->m_jobGroupID;
    }
    return Unk_JobGroupID_None;
}

// @gms 0x1403bbf40 ?GetJobGroupBySubJob@JobTable@@QEAA?AW4Unk_JobGroupID@@W4Unk_JobCode@@@Z
Unk_JobGroupID JobTable::GetJobGroupBySubJob(Unk_JobCode nJobCode)
{
    CJobGroupPtr spGroup;
    m_groups.Lookup((Unk_JobCode)nJobCode, spGroup);
    if (spGroup == 0)
        return Unk_JobGroupID_None;
    return (Unk_JobGroupID)spGroup->m_jobCode;
}

// @gms 0x1403bbfd0 ?GetJobRank@JobTable@@QEAAHH@Z
int JobTable::GetJobRank(int nJobCode)
{
    CJobGroupPtr spGroup;
    m_groups.Lookup((Unk_JobCode)nJobCode, spGroup);
    if (spGroup == 0)
        return 0;
    return spGroup->m_subJobLevel;
}

// @gms 0x1403bc060 ?GetSubJob1@JobTable@@SA?AW4Unk_JobCode@@H@Z
Unk_JobCode JobTable::GetSubJob1(int nJobGroup)
{
    switch (nJobGroup)
    {
    case 1: return (Unk_JobCode)10;
    case 10: return (Unk_JobCode)100;
    case 20: return (Unk_JobCode)200;
    case 30: return (Unk_JobCode)300;
    case 40: return (Unk_JobCode)400;
    case 50: return (Unk_JobCode)500;
    case 60: return (Unk_JobCode)600;
    case 70: return (Unk_JobCode)700;
    case 80: return (Unk_JobCode)800;
    case 90: return (Unk_JobCode)900;
    case 100: return (Unk_JobCode)1000;
    case 110: return (Unk_JobCode)1100;
    }
    return Unk_JobCode_None;
}
#endif  // MS2_GMS2
