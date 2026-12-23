// potentialabilitytable_gms2.cpp - the potential ability table of GMS2, see potentialability_gms2.h. The `@gms` tags are the addresses in the GMS2
// client. The file name is invented.
// MS2-UNIT: ?\potentialabilitytable_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "logstring.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/potentialability_gms2.h"

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlQuery(class TiXmlElement*, char const*, CStringW&);
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);

// "xml format is wrong[<ms2> {0}]"
#define JOB_XML_ERROR L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]"

static inline TiXmlElement* Child(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->FirstChild(pszName);
}
static inline TiXmlElement* Next(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->NextSibling(pszName);
}

CPotentialAbilityTable* TSingleton<CPotentialAbilityTable>::s_instance;
bool CPotentialAbilityTable::s_bInit;

// @gms 0x1404258f0 ??0CPotentialAbilityTable@@QEAA@XZ
CPotentialAbilityTable::CPotentialAbilityTable() : m_bLoaded(0), m_pInfos(0), m_pOriginal(0), m_pChange(0)
{
    m_pInfos = Unk_CubeNewTag(0);
    m_pOriginal = Unk_CubeNewTag(0);
    m_pChange = Unk_CubeNewTag(0);
}

// @gms 0x140425aa0 ??1CPotentialAbilityTable@@UEAA@XZ
CPotentialAbilityTable::~CPotentialAbilityTable()
{
}

// @gms 0x140425bb0 ?Load@CPotentialAbilityTable@@QEAAHXZ
int CPotentialAbilityTable::Load()
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(8))
        return 1;
    m_pInfos->RemoveAll();
    CString strPath = GetXmlPath("Table", "PotentialAbility.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, JOB_XML_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pElem = Child(pRoot, "ability"); pElem != 0; pElem = Next(pElem, "ability"))
    {
        CPotentialAbilityInfoPtr spInfo = new CPotentialAbilityInfo;
        XmlGetAttr(pElem, "id", spInfo->m_nId);
        XmlGetAttr(pElem, "jobCode,", spInfo->m_nJobCode);  // the comma is the image's: jobCode is never read
        XmlGetAttr(pElem, "additionalEffectID", spInfo->m_nAdditionalEffectID);
        XmlGetAttr(pElem, "additionalEffectLevel", spInfo->m_nAdditionalEffectLevel);
        XmlGetAttr(pElem, "originalSkillID", spInfo->m_nOriginalSkillID);
        XmlGetAttr(pElem, "changeSkillID", spInfo->m_nChangeSkillID);
        XmlQuery(pElem, "debugText", spInfo->m_strDebugText);
        m_pInfos->SetAt(spInfo->m_nId, spInfo);
        if (spInfo->m_nOriginalSkillID != 0 && spInfo->m_nChangeSkillID != 0)
        {
            m_pOriginal->SetAt(spInfo->m_nChangeSkillID, spInfo->m_nOriginalSkillID);
            m_pChange->SetAt(spInfo->m_nOriginalSkillID, spInfo->m_nChangeSkillID);
        }
    }
    m_bLoaded = 1;
    s_bInit = true;
    return 1;
}

// @gms 0x140425ec0 ?Find@CPotentialAbilityTable@@QEAA?AV?$MS2Ptr@VCPotentialAbilityInfo@@@@I@Z
CPotentialAbilityInfoPtr CPotentialAbilityTable::Find(unsigned nId)
{
    if (m_bLoaded == 0)
        return 0;
    CPotentialAbilityInfoPtr spInfo;
    m_pInfos->Lookup(nId, spInfo);
    return spInfo;
}

// @gms 0x140425f70 ?GetList@CPotentialAbilityTable@@QEAAXHAEAV?$CAtlList@V?$MS2Ptr@VCPotentialAbilityInfo@@@@V?$CElementTraits@V?$MS2Ptr@VCPotentialAbilityInfo@@@@@ATL@@@ATL@@@Z
void CPotentialAbilityTable::GetList(int nJobCode, ATL::CAtlList<CPotentialAbilityInfoPtr>& out)
{
    if (m_bLoaded == 0)
        return;
    out.RemoveAll();
    for (POSITION pos = m_pInfos->GetStartPosition(); pos != 0; m_pInfos->GetNext(pos))
    {
        CPotentialAbilityInfoPtr spInfo = m_pInfos->GetValueAt(pos);
        if (spInfo->GetJobCode() == nJobCode || spInfo->GetJobCode() == 1)
            out.AddTail(spInfo);
    }
}
#endif  // MS2_GMS2
