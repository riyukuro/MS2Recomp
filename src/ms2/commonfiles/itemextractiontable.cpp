// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemExtractionTable: the item extraction table
// (Table/itemExtraction.xml) and the CExtractionItemInfo rows it holds in an ATL::CAtlMap<unsigned, MS2Ptr<...>>.
// MS2-UNIT: ?\itemextractiontable.cpp
// MS2-RANGE: 0x140596fb0-0x140598b80 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
// MS2-PIN: ??1CExtractionItemInfo@@UEAA@XZ 0x140597920
// MS2-PIN: ??_GCExtractionItemInfo@@UEAAPEAXI@Z 0x140597a70
// MS2-PIN: ??_7CItemExtractionTable@@6B?$TSingleton@VCItemExtractionTable@@@@@ 0x142d61088
// MS2-PIN: ??_7CItemExtractionTable@@6B?$CValidData@VCItemExtractionTable@@@@@ 0x142d61098
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemextractiontable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "itemextractiontable.h"
#include "logstring.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// ---- unrecovered helpers (the tinyxml wrappers the other table units share) ----

CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>

#ifdef MS2_GMS2
bool IsElementAvailable(struct Unk_XmlElement*);
#endif  // MS2_GMS2

// @0x140596fb0
CExtractionItemInfo::CExtractionItemInfo()
    : m_nScrollCount(0 /*GMS2 0), m_nTryCount(0*/), m_nTargetItemId(0), m_nResultItemId(0)
{
}

// @0x140597010
CItemExtractionTable::CItemExtractionTable()
    : m_map(17, 0.75f, 0.25f, 2.25f, 10)
{
}

// @0x1405970d0
CItemExtractionTable::~CItemExtractionTable()
{
}

// @0x140597150
void CItemExtractionTable::Load()
{
    CString strPath = GetXmlPath("Table", "itemExtraction.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("key")))
    {

#ifdef MS2_GMS2
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
#endif  // MS2_GMS2
        CExtractionItemInfoPtr spInfo(new CExtractionItemInfo);

#ifdef MS2_GMS2
        XmlGetAttr((class TiXmlElement*)(pNode), "TryCount", spInfo->m_nTryCount);
#endif  // MS2_GMS2
        XmlGetAttr((class TiXmlElement*)(pNode), "ScrollCount", spInfo->m_nScrollCount);
        XmlGetAttr((class TiXmlElement*)(pNode), "TargetItemID", spInfo->m_nTargetItemId);
        XmlGetAttr((class TiXmlElement*)(pNode), "ResultItemID", spInfo->m_nResultItemId);

#ifdef MS2_GMS2
        if (spInfo->m_nTryCount < 1)
        {
            Unk_AchieveLog<CString>(GetLogString(), 2, 0x13, L"\uac12\uc774 0 \uc785\ub2c8\ub2e4.[<ms2> {0}][TryCount]", strPath);
            continue;
        }
#endif  // MS2_GMS2
        if (spInfo->m_nScrollCount < 1)
        {
            Unk_AchieveLog<CString>(GetLogString(), 2, 0x13, L"값이 0 입니다.[<ms2> {0}][ScrollCount]", strPath);
            continue;
        }

#ifdef MS2_GMS2
        if (spInfo->m_nTargetItemId < 1)
        {
            Unk_AchieveLog<CString>(GetLogString(), 2, 0x13, L"\uac12\uc774 0 \uc785\ub2c8\ub2e4.[<ms2> {0}][TargetItemID]", strPath);
            continue;
        }
        if (spInfo->m_nResultItemId < 1)
        {
            Unk_AchieveLog<CString>(GetLogString(), 2, 0x13, L"\uac12\uc774 0 \uc785\ub2c8\ub2e4.[<ms2> {0}][ResultItemID]", strPath);
            continue;
        }
#endif  // MS2_GMS2
        m_map.SetAt(spInfo->m_nTargetItemId, spInfo);
    }
}

// @0x140597430
int CItemExtractionTable::HasRow(unsigned int nTargetItemId)
{
    CExtractionItemInfoPtr spInfo(0);
    if (m_map.Lookup(nTargetItemId, spInfo))
#ifndef MS2_GMS2
        return 1;
#else   // MS2_GMS2
        return spInfo->m_nTryCount;                                         // the number of extractions, not only "yes"
#endif  // !MS2_GMS2
    return 0;
}

// @0x1405974b0
unsigned int CItemExtractionTable::GetResultItemId(unsigned int nTargetItemId)
{
    CExtractionItemInfoPtr spInfo(0);
    if (m_map.Lookup(nTargetItemId, spInfo))
        return spInfo->m_nResultItemId;
    return 0;
}

// @0x140597540
int CItemExtractionTable::IsTarget(unsigned int nTargetItemId)
{
    if (m_map.Lookup(nTargetItemId))
        return 1;
    return 0;
}

// @0x140597580
CExtractionItemInfoPtr CItemExtractionTable::GetData(unsigned int nTargetItemId)
{
    CExtractionItemInfoPtr spInfo(0);
    m_map.Lookup(nTargetItemId, spInfo);
    return spInfo;
}

