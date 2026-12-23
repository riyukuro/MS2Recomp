// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). IndividualArenaData / CIndividualArenaDataTable:
// Table/IndividualArena.xml.
// MS2-UNIT: ?\individualarenadata.cpp
// MS2-RANGE: 0x14051a170-0x14051c920 .text$mn
// MS2-PIN: ??_7CIndividualArenaDataTable@@6B?$TSingleton@VCIndividualArenaDataTable@@@@@ 0x142d55bc8
// MS2-PIN: ??_7CIndividualArenaDataTable@@6B?$CValidData@VCIndividualArenaDataTable@@@@@ 0x142d55bd8
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "individualarenadata.h"
#include "ms2/placeholder/stringxmlproc.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include <typeinfo>
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Unrecovered helpers (same ones continentregiontable.cpp uses).
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
// C3 #8: the cast-only Unk_140168650 view removed
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int FUN_140873420(TiXmlElement* pElem, const char* pszName, CStringW& rOut);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
CString ToCString(const char* psz, int n);
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);

int GetRandomRange(int nRange, int nBase);                                   // random number in [nBase, nBase + nRange)

// An array of strings that can hand out a random element (the weakest-typed caller of the tail function below).
class Unk_IaNames { public: CString GetRandomName(); void* m_names; };

typedef ATL::CRBMap<CStringW, IndividualArenaStringId, ATL::CStringElementTraits<CStringW> > IndividualArenaStringMap;
std::auto_ptr<IndividualArenaStringMap> MakeIndividualArenaStringMap();     // 0x14084d0c0

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv)
bool CIndividualArenaDataTable::s_bInit;
#endif

// @0x14051a170
IndividualArenaData::IndividualArenaData() : m_nArenaType(0)
{
    m_nFieldID = 0;
    m_nPlayerCount = 0;
    m_nRewardItemId1 = 0;
    m_nReward1Winner = 0;
    m_nReward1Loser = 0;
    m_nRewardItemId2 = 0;
    m_nReward2Winner = 0;
    m_nReward2Loser = 0;
}

// @0x14051a220
IndividualArenaData::~IndividualArenaData()
{
}

// @0x14051a260
CIndividualArenaDataTable::CIndividualArenaDataTable() : m_map(17, 0.75f, 0.25f, 2.25f, 10)
{
}

// @0x14051a300
CIndividualArenaDataTable::~CIndividualArenaDataTable()
{
}

// @0x14051a360
bool CIndividualArenaDataTable::Load()
{
    m_map.RemoveAll();
    CString strPath = GetXmlPath("Table", "IndividualArena.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
        return false;
    std::auto_ptr<IndividualArenaStringMap> strings = MakeIndividualArenaStringMap();
    if (strings.get() == 0)
        return false;
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("individualArena")); pNode != 0;
         pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("individualArena")))
    {
        int nType = 0;
        XmlGetAttr((class TiXmlElement*)(pNode), "arenaType", nType);
        if (nType == 0)
            continue;
        DataPtr data(MS2SvrNewTag(0));
        XmlGetAttr((class TiXmlElement*)(pNode), "arenaType", data->m_nArenaType);
        CStringW strName;
        XmlGetAttr((class TiXmlElement*)(pNode), "arenaName", strName);
        const IndividualArenaStringMap::CPair* pName = strings->Lookup(strName);
        if (pName == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
            return false;
        }
        data->m_nNameId = pName->m_value;
        CStringW strDetail;
        XmlGetAttr((class TiXmlElement*)(pNode), "arenaDetail", strDetail);
        const IndividualArenaStringMap::CPair* pDetail = strings->Lookup(strDetail);
        if (pDetail == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
            return false;
        }
        data->m_nDetailId = pDetail->m_value;
        XmlGetAttr((class TiXmlElement*)(pNode), "bannerPath", data->m_strBannerPath);
        XmlGetAttr((class TiXmlElement*)(pNode), "fieldID", data->m_nFieldID);
        XmlGetAttr((class TiXmlElement*)(pNode), "playerCount", data->m_nPlayerCount);
        XmlGetAttr((class TiXmlElement*)(pNode), "rewardItemId1", data->m_nRewardItemId1);
        XmlGetAttr((class TiXmlElement*)(pNode), "reward1Winner", data->m_nReward1Winner);
        XmlGetAttr((class TiXmlElement*)(pNode), "reward1Loser", data->m_nReward1Loser);
        XmlGetAttr((class TiXmlElement*)(pNode), "rewardItemId2", data->m_nRewardItemId2);
        XmlGetAttr((class TiXmlElement*)(pNode), "reward2Winner", data->m_nReward2Winner);
        XmlGetAttr((class TiXmlElement*)(pNode), "reward2Loser", data->m_nReward2Loser);
        m_map.SetAt(nType, data);
    }
    SetInit(true);
    return true;
}

// @0x14051a980
CIndividualArenaDataTable::DataPtr CIndividualArenaDataTable::GetData(int nArenaType)
{
    CheckInit();
    DataPtr p;
    if (!m_map.Lookup(nArenaType, p))
        return DataPtr(0);
    return p;
}

#ifndef MS2_GMS2
// @0x14051b1c0
void CIndividualArenaDataTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CIndividualArenaDataTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x14051c4f0
void CIndividualArenaDataTable::SetInit(bool b)
{
    s_bInit = b;
}

// @0x14051c750
MS2_EMIT_CRT_MEMMOVE_S();

// @0x14051c870
CString Unk_IaNames::GetRandomName()
{
    if (((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(&m_names))->GetCount() == 0)
        return "";
    int nIndex = GetRandomRange((int)((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(&m_names))->GetCount(), 0);
    return (*((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)(void*)(&m_names)))[nIndex];
}
