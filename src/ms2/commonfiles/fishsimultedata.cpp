// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The fishing tables: see fishsimultedata.h.
// MS2-UNIT: ?\fishsimultedata.cpp
// MS2-RANGE: 0x1403b0e30-0x1403b72d0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??C?$MS2Ptr@VCFishData@@@@QEBAPEAVCFishData@@XZ 0x1403b3c80 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCFishingRodData@@@@QEBAPEAVCFishingRodData@@XZ 0x1403b3c90 ; order
// MS2-PIN: ??4?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x1403b3f40 ; unique
// MS2-PIN: ?GetTextFilter@CFishingTable@@SAPEAVUnk_FishTextFilter@@XZ 0x1403b4750 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCFishData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCFishData@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1403b47b0 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCFishingRodData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCFishingRodData@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1403b48a0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCFishingSpotData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCFishingSpotData@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1403b4990
// MS2-PIN: ??_7CFishingTable@@6B?$TSingleton@VCFishingTable@@@@@ 0x142d34710
// MS2-PIN: ??_7CFishingTable@@6B?$CValidData@VCFishingTable@@@@@ 0x142d34720
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\fishsimultedata.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
extern "C" _ACRTIMP void __cdecl _wassert(wchar_t const* _Message, wchar_t const* _File, unsigned _Line);  // xmlattr.h asserts (NDEBUG DLL build)
#include "fishsimultedata.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// ---- unrecovered helpers (the tinyxml wrappers and the singletons the other table units share) ----
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>
CString ToCString(const char* pszName, int nFlags);     // undecorated class name
CStringW GetStringCommonByKey(const CStringW& strKey);             // string table text
CStringW GetStringCommon(int nStringId);                      // string table text by id
int Unk_ReadRank(class Unk_XmlNode*, char const*, int*);   // C3: was FUN_14015f500
int XmlQuery(class TiXmlElement *, char const *, class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>> &);
#ifndef MS2_GMS2
int Unk_ReadFilterValue(class Unk_XmlNode*, const char*, ATL::CAtlArray<CStringW>*);   // C3: was FUN_14015f480 (the achievedata def): list of strings
#else   // MS2_GMS2
inline void Unk_SplitImplW(CString& str, ATL::CAtlArray<CStringW>* pOut, const char* pszSep)
{
    int nPos = 0;
    CString strTok = str.Tokenize(pszSep, nPos);
    while (!strTok.IsEmpty())
    {
        pOut->Add(CStringW(strTok));
        strTok = str.Tokenize(pszSep, nPos);
    }
}
inline int Unk_ReadFilterValue(class Unk_XmlNode* pNode, const char* pszName, ATL::CAtlArray<CStringW>* pOut)
{
    CString str;
    int nRead = XmlGetAttr((class TiXmlElement*)(pNode), pszName, str);
    if (nRead == 0)
        Unk_SplitImplW(str, pOut, ",");
    return nRead;
}
#endif  // !MS2_GMS2
template <class C> void XmlSplit(const CString&, C&, const char*);    // split into numbers
void FUN_140274fc0(CStringW& str, void* pOut, const wchar_t* pszSep);   // C3: the definer's signature (0x140274fc0, commonstruct_wc.cpp): a CAtlArray<unsigned>*
class CReservedWordTable { public: void ReplaceBoldWords(CStringW&); };   // post-process a UI text

// The unit's exe globals are in symbols-manual.tsv; the hook DLL binds the exe's.
#ifndef MS2_HOOK_DLL
bool CFishingTable::s_bInit;
#endif

// ---- CFishSimulteData ----

// @0x1403b0e30
CFishSimulteData::CFishSimulteData()
    : m_n18(0), m_n1c(0), m_n20(0)
{
    memset(m_aN24, 0, sizeof(m_aN24));
}

// @0x1403b0ea0
void CFishSimulteData::Write(COutputStream& out)
{
    out.WriteInt32(m_n18);
    out.WriteInt32(m_n1c);
    out.WriteInt32(m_n20);
    for (size_t i = 0; i < 4; i++)
        out.WriteInt32(m_aN24[i]);
}

// @0x1403b0f50
void CFishSimulteData::Read(CByteBuffer& in)
{
    m_n18 = in.ReadInt32();
    m_n1c = in.ReadInt32();
    m_n20 = in.ReadInt32();
    for (size_t i = 0; i < 4; i++)
        m_aN24[i] = in.ReadInt32();
}

#ifdef MS2_GMS2
int XmlQuery(TiXmlElement* pElement, const char* pszName, int& nOut);

template <> inline int XmlConvert<int>(const CString& str) { return atoi(str); }

// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
// MS2_GMS2_LIB noinline ATL::CAtlArray<unsigned>::GrowBuffer

// The split functions, inlined in the loaders.
template <class T> static __forceinline void SplitInline(const CString& str, ATL::CAtlArray<T>& arr, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(XmlConvert<T>(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
static __forceinline void SplitInline(const CStringW& str, ATL::CAtlArray<unsigned int>& arr, const wchar_t* pszDelim)
{
    int nPos = 0;
    CStringW strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(_wtoi(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
#endif  // MS2_GMS2

// ---- CFishData ----

// @0x1403b1040
CFishData::CFishData()
    : m_nId(0), m_nMastery(0), m_nHabitat(8), m_nRank(0), m_nIgnoreSpotMastery(0), m_nFishingBook(1), m_nCompanion(0)
{
}

// @0x1403b1100
int CFishData::Load(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "id", m_nId);
    XmlGetAttr((class TiXmlElement*)(pNode), "fishMastery", m_nMastery);
#ifndef MS2_GMS2
    Unk_ReadRank((class Unk_XmlNode*)(pNode), "rank", &m_nRank);
#else   // MS2_GMS2
    {
        int nRank = 0;
        if (XmlQuery(pNode, "rank", nRank) == 0)
            m_nRank = nRank;
    }
#endif  // !MS2_GMS2
    XmlGetAttr((class TiXmlElement*)(pNode), "ignoreSpotMastery", reinterpret_cast<int&>(m_nIgnoreSpotMastery));
    XmlGetAttr((class TiXmlElement*)(pNode), "fishingBook", reinterpret_cast<int&>(m_nFishingBook));
    XmlGetAttr((class TiXmlElement*)(pNode), "companion", m_nCompanion);
    CStringW strHabitat;
    XmlGetAttr((class TiXmlElement*)(pNode), "habitat", strHabitat);
    m_nHabitat = CFishingTable::GetInstance()->GetHabitatId(strHabitat);
    ATL::CAtlArray<int> arr;
    CString strSmall;
    XmlQuery((class TiXmlElement *)(pNode), "smallSize", strSmall);
#ifndef MS2_GMS2
    XmlSplit(strSmall, (ATL::CAtlArray<unsigned int>&)arr, (const char*)L"-");
#else   // MS2_GMS2
    SplitInline(strSmall, arr, "-");
#endif  // !MS2_GMS2
    if (arr.GetCount() != 2)
        return 0;
    int nSmallMax = 0;
    int nMidMax = 0;
    int nBigMax = 0;
    nSmallMax = arr[1];
    m_aSize[0].FUN_140303060(arr[0], arr[1] - 1);
    arr.RemoveAll();
    CString strBig;
    XmlQuery((class TiXmlElement *)(pNode), "bigSize", strBig);
#ifndef MS2_GMS2
    XmlSplit(strBig, (ATL::CAtlArray<unsigned int>&)arr, (const char*)L"-");
#else   // MS2_GMS2
    SplitInline(strBig, arr, "-");
#endif  // !MS2_GMS2
    if (arr.GetCount() != 2)
        return 0;
    nMidMax = arr[0] - 1;
    nBigMax = arr[1];
    m_aSize[2].FUN_140303060(arr[0], arr[1] - 1);
    m_aSize[1].FUN_140303060(nSmallMax, nMidMax);
    m_aSize[3].FUN_140303060(nBigMax, nBigMax * 10);
    return 1;
}

// @0x1403b14d0
int CFishData::IsLargestSizeClass(unsigned nSize) const
{
    return m_aSize[3].m_nMin <= nSize;
}

// @0x1403b1520
int CFishData::GetSizeClass(unsigned nSize) const
{
    for (unsigned __int64 i = 0; i < 4; i++)
    {
        if (m_aSize[i].IsInRange(nSize))
            return (int)i;
    }
    return 4;
}

// @0x1403b1590
int CFishData::GetSizeGrade(unsigned nSize) const
{
    int nClass = GetSizeClass(nSize);
    if (nClass == 0)
        return 1;
    else if (nClass == 1)
        return 2;
    else if (nClass == 2 || nClass == 3)
        return 3;
    return 0;
}

// @0x1403b1600
CStringW CFishData::GetIconPath() const
{
    return StringFormat(L"./Data/Resource/Image/Fishing/{0}.png", m_nId);
}

// @0x1403b1650
CStringW CFishData::GetName() const
{
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1d, m_nId);
}

// @0x1403b16b0
CStringW CFishData::GetDescription(int bDetail) const
{
    CStringW str;
    if (m_nHabitat != 7)
    {
        str = GetStringCommonByKey(L"s_fishing_fish_habitat");
        CStringW strMaps = CFishingTable::GetInstance()->FUN_1403b2ee0(m_nId);
        if (strMaps.GetLength() != 0)
        {
            str += strMaps;
            str += GetStringCommonByKey(L"s_fishing_fish_habitat_more");
        }
        else
            str += GetStringCommonByKey(L"s_fishing_fish_habitat_unknown");
    }
    if (bDetail != 0)
        str += TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1f, m_nId);
    else
        str += TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1e, m_nId);
    ((CReservedWordTable*)CFishingTable::GetTextFilter())->ReplaceBoldWords(str);
    return str;
}

// ---- CFishingRodData ----

// @0x1403b1980
CFishingRodData::CFishingRodData()
    : m_nRodCode(0), m_nMasteryLimit(0), m_nAddMastery(0), m_nReduceTime(0)
{
}

// @0x1403b1a20
int CFishingRodData::Load(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "rodCode", m_nRodCode);
    XmlGetAttr((class TiXmlElement*)(pNode), "fishMasteryLimit", m_nMasteryLimit);
    XmlGetAttr((class TiXmlElement*)(pNode), "addFishMastery", m_nAddMastery);
    XmlGetAttr((class TiXmlElement*)(pNode), "reduceFishingTime", m_nReduceTime);

#ifdef MS2_GMS2
    XmlGetAttr((class TiXmlElement*)(pNode), "itemCode", m_nItemCode);
#endif  // MS2_GMS2
    XmlQuery((class TiXmlElement *)(pNode), "chair", m_strChair);
    XmlQuery((class TiXmlElement *)(pNode), "fishLureEffect", m_strLureEffect);
    XmlQuery((class TiXmlElement *)(pNode), "fishingChairEffect", m_strChairEffect);
#ifndef MS2_GMS2
    if (m_nRodCode == 0)
        return 0;
    return 1;
#else   // MS2_GMS2
    return m_nRodCode != 0;
#endif  // !MS2_GMS2
}

// ---- CFishingSpotData ----

// @0x1403b1b20
CFishingSpotData::CFishingSpotData()
    : m_nId(0), m_nMinMastery(0), m_nMaxMastery(0)
{
}

// @0x1403b1b90
int CFishingSpotData::Load(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "id", m_nId);
    XmlGetAttr((class TiXmlElement*)(pNode), "minMastery", m_nMinMastery);
    XmlGetAttr((class TiXmlElement*)(pNode), "maxMastery", m_nMaxMastery);
    ATL::CAtlArray<CStringW> arr;
    Unk_ReadFilterValue((class Unk_XmlNode*)(pNode), "liquidType", &arr);
    m_arrLiquid.RemoveAll();
    for (size_t i = 0; i < arr.GetCount(); i++)
    {
        int nHabitat = CFishingTable::GetInstance()->GetHabitatId(arr[i]);
        if (nHabitat != 8)
            m_arrLiquid.Add(nHabitat);
    }
    return m_nId != 0;
}

// ---- CFishingTable ----

// @0x1403b1d00
CFishingTable::CFishingTable()
    : m_mapFish(17, 0.75f, 0.25f, 2.25f, 10)
    , m_mapRod(17, 0.75f, 0.25f, 2.25f, 10)
    , m_mapSpot(17, 0.75f, 0.25f, 2.25f, 10)
    , m_mapMaps(17, 0.75f, 0.25f, 2.25f, 10)
{
}

// @0x1403b1e60
CFishingTable::~CFishingTable()
{
}

// @0x1403b1f00
int CFishingTable::Load()
{
    if (!LoadFish())
        return 0;
    if (!LoadRods())
        return 0;
    if (!LoadSpots())
        return 0;
    if (!LoadHabitats())
        return 0;
    SetInit(true);
    return 1;
}

// @0x1403b1f70
int CFishingTable::GetHabitatId(const CStringW& strHabitat)
{
    if (strHabitat == L"water")
        return 0;
    else if (strHabitat == L"seawater")
        return 1;
    else if (strHabitat == L"poison")
        return 3;
    else if (strHabitat == L"lava")
        return 2;
    else if (strHabitat == L"oil")
        return 4;
    else if (strHabitat == L"devilwater")
        return 5;
    else if (strHabitat == L"emeraldwater")
        return 6;
    else if (strHabitat == L"all")
        return 7;
    return 8;
}

// @0x1403b20b0
CStringW CFishingTable::GetHabitatName(int nHabitat)
{
    switch (nHabitat)
    {
    case 0:
        return GetStringCommon(0xbd0);
    case 1:
        return GetStringCommon(0xbd1);
    case 3:
        return GetStringCommon(0xbd2);
    case 2:
        return GetStringCommon(0xbd3);
    case 4:
        return GetStringCommon(0xbd4);
    case 5:
        return GetStringCommon(0xbd5);
    case 6:
        return GetStringCommon(0xbd6);
    default:
        return L"";
    }
}

// @0x1403b2240
CStringW CFishingTable::FUN_1403b2240(int n)
{
    int nId = n + 0xbba;
    return GetStringCommon(nId);
}

// @0x1403b22a0
int CFishingTable::LoadSpots()
{
    CString strPath = GetXmlPath("Table", "fishingSpot.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("spot")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("spot")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        unsigned nId = 0;
        XmlGetAttr((class TiXmlElement*)(pNode), "id", nId);
        CFishingSpotDataPtr spData(new CFishingSpotData);
        if (spData->Load(pNode))
            m_mapSpot.SetAt(spData->m_nId, spData);
    }
    return 1;
}

// @0x1403b2540
int CFishingTable::LoadFish()
{
    CString strPath = GetXmlPath("Table", "fish.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("fish")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("fish")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        unsigned nId = 0;
        XmlGetAttr((class TiXmlElement*)(pNode), "id", nId);
        CFishDataPtr spData(new CFishData);
        if (spData->Load(pNode))
            m_mapFish.SetAt(spData->m_nId, spData);
    }
    return 1;
}

// @0x1403b27e0
int CFishingTable::LoadRods()
{
    CString strPath = GetXmlPath("Table", "fishingRod.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("rod")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("rod")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        unsigned nId = 0;
        XmlGetAttr((class TiXmlElement*)(pNode), "rodCode", nId);
        CFishingRodDataPtr spData(new CFishingRodData);
        if (spData->Load(pNode))
            m_mapRod.SetAt(nId, spData);
    }
    return 1;
}

// @0x1403b2a80
int CFishingTable::LoadHabitats()
{
    CString strPath = GetXmlPath("Table", "fishHabitat.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("fish")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("fish")))
    {
        unsigned nId = 0;
        CStringW strHabitat;
        XmlGetAttr((class TiXmlElement*)(pNode), "id", nId);
        XmlGetAttr((class TiXmlElement*)(pNode), "habitat", strHabitat);
        CFishMapIdsPtr spMaps(0);
        if (!m_mapMaps.Lookup(nId, spMaps))
        {
            spMaps = Unk_BmNewTag(0);
            m_mapMaps.SetAt(nId, spMaps);
        }
#ifndef MS2_GMS2
        FUN_140274fc0(strHabitat, spMaps.get(), L", ");
#else   // MS2_GMS2
        SplitInline(strHabitat, *spMaps, L", ");
#endif  // !MS2_GMS2
    }
    return 1;
}

// @0x1403b2d30
CFishDataPtr CFishingTable::GetFish(int nId)
{
    CheckInit();
    CFishDataPtr spData(0);
    m_mapFish.Lookup(nId, spData);
    return spData;
}

// @0x1403b2dc0
CFishingRodDataPtr CFishingTable::GetRod(int nId)
{
    CheckInit();
    CFishingRodDataPtr spData(0);
    m_mapRod.Lookup(nId, spData);
    return spData;
}

// @0x1403b2e50
CFishingSpotDataPtr CFishingTable::GetSpot(int nId)
{
    CheckInit();
    CFishingSpotDataPtr spData(0);
    m_mapSpot.Lookup(nId, spData);
    return spData;
}

// @0x1403b2ee0
CStringW CFishingTable::FUN_1403b2ee0(unsigned nFishId)
{
    CheckInit();
    int nCount = 0;
    CStringW str;
    CFishMapIdsPtr spMaps(0);
    if (m_mapMaps.Lookup(nFishId, spMaps))
    {
        for (size_t i = 0; i < spMaps->GetCount(); i++)
        {
            unsigned nMapId = (*spMaps)[i];
            MS2Ptr<CFieldData> spMap = CFieldData::FindField(nMapId);
            if (!spMap)
                continue;
            if (str.GetLength() != 0)
                str += L", ";
            str += StringFormat(L"$map:{0}$", nMapId);
            nCount++;
            if (nCount >= 3)
                break;
        }
    }
    return str;
}

// @0x1403b30b0
void CFishingTable::GetFishIdsByHabitat(ATL::CAtlArray<unsigned int>* pOut, int nHabitat, int bBookOnly)
{
    CheckInit();
    for (POSITION pos = m_mapFish.GetStartPosition(); pos != 0; m_mapFish.GetNext(pos))
    {
        CFishDataPtr spData = m_mapFish.GetValueAt(pos);
        if (spData->m_nHabitat != nHabitat)
            continue;
        if (bBookOnly != 0 && spData->m_nFishingBook == 0)
            continue;
        pOut->Add(spData->m_nId);
    }
}

#ifndef MS2_GMS2
// @0x1403b3f70
void CFishingTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CFishingTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1403b4ef0
bool Unk_FishRange::IsInRange(unsigned n) const
{
    if (m_nMin > n)
        return false;
    if (m_nMax < n)
        return false;
    return true;
}

// @0x1403b6cf0
void CFishingTable::SetInit(bool b)
{
    s_bInit = b;
}

MS2_EMIT_CRT_MEMMOVE_S();
