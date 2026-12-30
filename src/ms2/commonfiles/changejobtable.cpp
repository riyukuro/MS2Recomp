// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CChangeJobTable: Table/changeJob.xml, plus the template glue of
// its CAtlMap (subjob code -> boxed row pointer).
// MS2-UNIT: ?\changejobtable.cpp
// MS2-RANGE: 0x1401d64a0-0x1401d8bc0 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\changejobtable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "changejobtable.h"
#include "jobtable.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Out-of-unit callees.
CString GetXmlPath(const CString& strDir, const CString& strFile);    // Table/<file>
int XmlQuery(class TiXmlElement*, char const*, CString&);   // C3: was FUN_140873ad0

// Common::Constants::Value<T>::Get, header-inline in the original (the Value<unsigned> instance 0x1401d7c10 is in this unit's
// COMDAT tail).
template<class T> T* Common::Constants::Value<T>::Get()
{
    if (!m_defined)
        Error("constants is not set");
    return &m_value;
}

// @0x1401d64a0
CChangeJobTable::CChangeJobTable()
    : m_map(17, 0.75f, 0.25f, 2.25f, 10)
{
}

// @0x1401d6510
CChangeJobTable::~CChangeJobTable()
{
}

// @0x1401d72f0
ChangeJobData::ChangeJobData()
    : m_nSubJobCode(Unk_SubJobCode_None), m_nChangeSubJobCode(0), m_bValid(true)
{
    m_nEndQuestId = 0;
    m_nStartQuestId = 0;
}

// @0x1401d74b0
ChangeJobData::~ChangeJobData()
{
}

#ifdef MS2_GMS2
// Reads an attribute and tells whether it is there; the loader does not ask.
template <class T> static inline bool ReadAttribute(TiXmlElement* pElement, const char* pszName, T& value)
{
    const int nResult = XmlGetAttr(pElement, pszName, value);
    return nResult == 0;
}

// The text of a string table entry goes straight to the member.
static inline void SetText(CStringW& strText, int nKind, int nId)
{
    strText = TSingleton<CStringTable>::GetInstance()->FUN_141811980(nKind, nId);
}
#endif  // MS2_GMS2

// @0x1401d6550
void CChangeJobTable::Load()
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca))
        return;
    CString strPath = GetXmlPath("Table", "changeJob.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
        return;
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("subjob")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("subjob")))
    {
        CStringW strFeature;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "feature", strFeature);
        if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabledByName(strFeature))
            continue;
        DataPtr spData(Unk_SocketNew(0));
        int nValue = 0;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "subJobCode", reinterpret_cast<int&>(nValue));
        spData->m_nSubJobCode = static_cast<Unk_SubJobCode>(nValue);
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "changeSubJobCode", reinterpret_cast<int&>(nValue));
        spData->m_nChangeSubJobCode = nValue;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "startquestid", reinterpret_cast<int&>(nValue));
        spData->m_nStartQuestId = nValue;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "endquestid", reinterpret_cast<int&>(nValue));
        spData->m_nEndQuestId = nValue;
#ifndef MS2_GMS2
        spData->m_strJobName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, spData->m_nChangeSubJobCode);
#else   // MS2_GMS2
        SetText(spData->m_strJobName, 6, spData->m_nChangeSubJobCode);
#endif  // !MS2_GMS2
        XmlQuery((class TiXmlElement*)(pNode), "movie", spData->m_strMovie);
        int nStringId = 0;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "desc", reinterpret_cast<int&>(nStringId));
#ifndef MS2_GMS2
        spData->m_strDesc = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x4f, nStringId);
#else   // MS2_GMS2
        SetText(spData->m_strDesc, 0x4f, nStringId);
#endif  // !MS2_GMS2
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "skilldesc1", reinterpret_cast<int&>(nStringId));
#ifndef MS2_GMS2
        spData->m_strSkillDesc1 = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x4f, nStringId);
#else   // MS2_GMS2
        SetText(spData->m_strSkillDesc1, 0x4f, nStringId);
#endif  // !MS2_GMS2
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "skilldesc2", reinterpret_cast<int&>(nStringId));
#ifndef MS2_GMS2
        spData->m_strSkillDesc2 = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x4f, nStringId);
#else   // MS2_GMS2
        SetText(spData->m_strSkillDesc2, 0x4f, nStringId);
#endif  // !MS2_GMS2
        ATL::CAtlArray<CString> tokens1;
        CString strSkills1;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "skillID1", strSkills1);
        Unk_SplitA(const_cast<CStringA&>(strSkills1), (ATL::CAtlArray<CStringA>*)&(tokens1), ",");
        for (size_t i = 0; i < tokens1.GetCount(); i++)
        {
            spData->m_skills1.Add(atoi(tokens1[i]));
        }
        ATL::CAtlArray<CString> tokens2;
        CString strSkills2;
        XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "skillID2", strSkills2);
        Unk_SplitA(const_cast<CStringA&>(strSkills2), (ATL::CAtlArray<CStringA>*)&(tokens2), ",");
        for (size_t i = 0; i < tokens2.GetCount(); i++)
        {
            spData->m_skills2.Add(atoi(tokens2[i]));
        }
        m_map.SetAt(spData->m_nSubJobCode, spData);
    }
}

// @0x1401d6c30
CChangeJobTable::DataPtr CChangeJobTable::Get(Unk_SubJobCode nSubJobCode)
{
    DataPtr spData(0);
    if (m_map.Lookup(nSubJobCode, spData))
        return spData;
    return DataPtr(0);
}

// @0x1401d6ce0
int CChangeJobTable::CanChange(int nJobGroup, Unk_SubJobCode nJobCode, unsigned short nLevel)
{
    if (nLevel < *GetClientConstants()->ChangeJobLevel.Get())
        return 0;
    if (JobTable::GetInstance()->GetSubJob1(nJobGroup) != nJobCode)
        return 0;
    if (m_map.Lookup(nJobCode) != 0)
        return 1;
    return 0;
}

// @0x1401d6d70
int CChangeJobTable::GetStartQuestId(Unk_SubJobCode nSubJobCode)
{
    DataPtr spData = Get(nSubJobCode);
    if (spData.get() != 0)
        return spData->m_nStartQuestId;
    return 0;
}

// @0x1401d6df0
int CChangeJobTable::GetEndQuestId(Unk_SubJobCode nSubJobCode)
{
    DataPtr spData = Get(nSubJobCode);
    if (spData.get() != 0)
        return spData->m_nEndQuestId;
    return 0;
}

// @0x1401d6e70
int CChangeJobTable::GetChangeSubJobCode(Unk_SubJobCode nSubJobCode)
{
    DataPtr spData = Get(nSubJobCode);
    if (spData.get() != 0)
        return spData->m_nChangeSubJobCode;
    return 0;
}

// @0x1401d6ef0
int CChangeJobTable::IsChangeTarget(int nJobCode)
{
    for (POSITION pos = m_map.GetStartPosition(); pos != 0; m_map.GetNext(pos))
    {
        DataPtr spData(m_map.GetValueAt(pos));
        if (spData.get() != 0 && spData->m_nChangeSubJobCode == nJobCode)
            return 1;
    }
    return 0;
}

// The UCRT header-inline memmove_s (corecrt_memcpy_s.h) closes the CAtlMap instantiations.
#pragma function(memmove)
#define MS2_VALIDATE_RETURN_ERRCODE(expr, errorcode) \
    { int _Expr_val = !!(expr); if (!(_Expr_val)) { errno = errorcode; _invalid_parameter_noinfo(); return errorcode; } }
// @0x1401d8aa0
errno_t FUN_1401d8aa0(void* const dst, rsize_t const dstSize, void const* const src, rsize_t const srcSize)
{
    if (srcSize == 0) return 0;
    MS2_VALIDATE_RETURN_ERRCODE(dst != NULL, EINVAL);
    MS2_VALIDATE_RETURN_ERRCODE(src != NULL, EINVAL);
    MS2_VALIDATE_RETURN_ERRCODE(dstSize >= srcSize, ERANGE);
    memmove(dst, src, srcSize);
    return 0;
}
