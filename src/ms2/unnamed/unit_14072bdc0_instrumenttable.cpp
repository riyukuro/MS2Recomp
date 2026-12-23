// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CInstrumentData / CInstrumentCategoryData rows and the
// CInstrumentDataTable that loads them (Table/InstrumentInfo.xml, Table/InstrumentCategoryInfo.xml), plus the ATL
// CAtlMap<int, MS2Ptr<...>> template glue. Names are invented from use.
// MS2-UNIT: unit_14072bdc0
// MS2-PIN: ??_7CInstrumentDataTable@@6B?$TSingleton@VCInstrumentDataTable@@@@@ 0x142d83468
// MS2-PIN: ??_7CInstrumentDataTable@@6B?$CValidData@VCInstrumentDataTable@@@@@ 0x142d83478
// MS2-RANGE: 0x14072bdc0-0x14072f7f0 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cinstrumentdatatable.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2format.h"   // C3: StringFormat<int> (was FUN_1401ceea0)
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// return types of the getters this unit calls
class CFileSystem;

// ---- unrecovered helpers (the tinyxml / string table wrappers the other table units share) ----
class Unk_140166420 : public CFileSystem { };
CFileSystem* GetFileSystem();
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
CString ToCString(const char* pszName, int nFlags);                     // undecorated class name

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's init flag (symbols-manual.tsv)
bool CInstrumentDataTable::s_bInit;
#endif

// @0x14072bdc0
CInstrumentData::CInstrumentData(TiXmlElement* pNode)
    : m_nId(0), m_nCategory(0), m_bExpensive(false), m_strAsset(), m_nEquipItemId(0), m_nSoloRelayScoreCount(1),
      m_strReadyEffect(), m_strPlayEffect(), m_strAnimationReady(), m_strAnimationPlayIdle(),
      m_strAnimationPlayLevel1(), m_strAnimationPlayLevel2(), m_strAnimationPlayLevel3(), m_strAnimationPlayLevel4()
{
    XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<int&>(m_nId));
    XmlGetAttr((class TiXmlElement*)(pNode), "category", reinterpret_cast<int&>(m_nCategory));
    XmlGetAttr((class TiXmlElement*)(pNode), "asset", m_strAsset);
    XmlGetAttr((class TiXmlElement*)(pNode), "equipItemId", reinterpret_cast<int&>(m_nEquipItemId));
    XmlGetAttr((class TiXmlElement*)(pNode), "soloRelayScoreCount", reinterpret_cast<int&>(m_nSoloRelayScoreCount));
    XmlGetAttr((class TiXmlElement*)(pNode), "readyEffect", m_strReadyEffect);
    XmlGetAttr((class TiXmlElement*)(pNode), "playEffect", m_strPlayEffect);
    XmlGetAttr((class TiXmlElement*)(pNode), "isExpensive", reinterpret_cast<bool&>(m_bExpensive));
    XmlGetAttr((class TiXmlElement*)(pNode), "animationReady", m_strAnimationReady);
    XmlGetAttr((class TiXmlElement*)(pNode), "animationPlayIdle", m_strAnimationPlayIdle);
    XmlGetAttr((class TiXmlElement*)(pNode), "animationPlayLevel1", m_strAnimationPlayLevel1);
    XmlGetAttr((class TiXmlElement*)(pNode), "animationPlayLevel2", m_strAnimationPlayLevel2);
    XmlGetAttr((class TiXmlElement*)(pNode), "animationPlayLevel3", m_strAnimationPlayLevel3);
    XmlGetAttr((class TiXmlElement*)(pNode), "animationPlayLevel4", m_strAnimationPlayLevel4);
}

// @0x14072c080
CInstrumentData::~CInstrumentData()
{
}

// @0x14072c150
CStringW CInstrumentData::GetName() const
{
    if (m_nId == 1)
    {
        CStringW strKey(L"s_play_instrument_instrument_name_1");
        return GetStringCommonByKey(strKey);
    }
    else if (m_nId == 2)
    {
        CStringW strKey(L"s_play_instrument_instrument_name_2");
        return GetStringCommonByKey(strKey);
    }
    return CStringW(L"");
}

// @0x14072c240
CStringW CInstrumentData::GetCategoryName() const
{
    CInstrumentDataTable::CategoryPtr spCategory = CInstrumentDataTable::GetInstance()->GetCategory(m_nCategory);
    if (spCategory == 0)
        return CStringW(L"");
    return spCategory->GetName();
}

// @0x14072c300
CInstrumentCategoryData::CInstrumentCategoryData(TiXmlElement* pNode)
    : m_nId(0), m_nGMId(0), m_nPercussionId(0), m_strIcon(), m_strDefaultOctave()
{
    XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<int&>(m_nId));
    XmlGetAttr((class TiXmlElement*)(pNode), "GMId", reinterpret_cast<int&>(m_nGMId));
    XmlGetAttr((class TiXmlElement*)(pNode), "percussionId", reinterpret_cast<int&>(m_nPercussionId));
    XmlGetAttr((class TiXmlElement*)(pNode), "icon", m_strIcon);
    XmlGetAttr((class TiXmlElement*)(pNode), "defaultOctave", m_strDefaultOctave);
}

// @0x14072c420
CInstrumentCategoryData::~CInstrumentCategoryData()
{
}

// @0x14072c480
CStringW CInstrumentCategoryData::GetName() const
{
    CStringW strKey = StringFormat<int>(L"s_play_instrument_instrument_category_name_{0}", m_nId);
    return GetStringCommonByKey(strKey);
}

// @0x14072c500
bool CInstrumentCategoryData::IsPercussion() const
{
    if (m_nPercussionId > 0)
        return true;
    return false;
}

// @0x14072c520
CInstrumentDataTable::CInstrumentDataTable()
    : m_instruments(17, 0.75f, 0.25f, 2.25f, 10), m_categories(17, 0.75f, 0.25f, 2.25f, 10)
{
}

// @0x14072c600
CInstrumentDataTable::~CInstrumentDataTable()
{
}

// @0x14072c670
bool CInstrumentDataTable::Load()
{
    if (!LoadInstruments())
        return false;
    if (!LoadCategories())
        return false;
    SetInit(true);
    return true;
}

// @0x14072c6c0
bool CInstrumentDataTable::LoadInstruments()
{
    CString strPath = GetXmlPath("Table", "InstrumentInfo.xml");
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_140166420*>(GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return false;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("instrument")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("instrument")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        InstrumentPtr spInstrument(new CInstrumentData(pNode));
        m_instruments.SetAt(spInstrument->m_nId, spInstrument);
    }
    return true;
}

// @0x14072c920
bool CInstrumentDataTable::LoadCategories()
{
    CString strPath = GetXmlPath("Table", "InstrumentCategoryInfo.xml");
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_140166420*>(GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return false;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("category")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("category")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        CategoryPtr spCategory(new CInstrumentCategoryData(pNode));
        m_categories.SetAt(spCategory->m_nId, spCategory);
    }
    return true;
}

// @0x14072cb80
CInstrumentDataTable::InstrumentPtr CInstrumentDataTable::GetInstrument(int nId)
{
    CheckInit();
    InstrumentPtr spInstrument(0);
    m_instruments.Lookup(nId, spInstrument);
    return spInstrument;
}

// @0x14072cc10
CInstrumentDataTable::CategoryPtr CInstrumentDataTable::GetCategory(int nId)
{
    CategoryPtr spCategory(0);
    m_categories.Lookup(nId, spCategory);
    return spCategory;
}

// @0x14072cc90
CInstrumentDataTable::CategoryPtr CInstrumentDataTable::GetInstrumentCategory(int nInstrumentId)
{
    InstrumentPtr spInstrument = GetInstrument(nInstrumentId);
    if (spInstrument == 0)
        return CategoryPtr(0);
    CategoryPtr spCategory = GetCategory(spInstrument->m_nCategory);
    if (spCategory == 0)
        return CategoryPtr(0);
    return spCategory;
}

// @0x14072cdb0
ATL::CAtlMap<int, CInstrumentDataTable::InstrumentPtr>& CInstrumentDataTable::GetInstruments()
{
    return m_instruments;
}

// @0x14072cdd0
ATL::CAtlMap<int, CInstrumentDataTable::CategoryPtr>& CInstrumentDataTable::GetCategories()
{
    return m_categories;
}

// @0x14072cdf0
CStringW CInstrumentDataTable::GetCategoryNameById(int nCategoryId)
{
    CategoryPtr spCategory = GetInstance()->GetCategory(nCategoryId);
    if (spCategory == 0)
        return CStringW(L"");
    return spCategory->GetName();
}

// @0x14072ceb0
CString CInstrumentDataTable::GetCategoryIconById(int nCategoryId)
{
    CategoryPtr spCategory = GetInstance()->GetCategory(nCategoryId);
    if (spCategory.get() != 0)
        return spCategory->m_strIcon;
    return CString("");
}

#ifndef MS2_GMS2
// @0x14072d7c0
void CInstrumentDataTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CInstrumentDataTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x14072f4b0
void CInstrumentDataTable::SetInit(bool b)
{
    s_bInit = b;
}
