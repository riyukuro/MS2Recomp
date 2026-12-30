// itemoptiontable_gms2.cpp - CItemOptionTable of GMS2, see citemoptiontable.h: loads the option rows, finds the rows of an item and makes its
// options. The `@gms` tags are the addresses in the GMS2 client. The file name is invented; most method names are invented from use.
// MS2-UNIT: ?\itemoptiontable_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <time.h>
#include "ms2/placeholder/ascript.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/stat.h"
#include "logstring.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/randomeffectparam.h"
#include "ms2/ms2recover.h"

typedef CItemOptionData::OptionBase OptionBase;
typedef CItemOptionData::OptionStat OptionStat;
typedef CItemOptionData::OptionStatRef OptionStatRef;
typedef CItemOptionData::OptionStatStatic OptionStatStatic;
typedef CItemOptionData::OptionStatRandom OptionStatRandom;
typedef CItemOptionData::OptionSpecial OptionSpecial;
typedef CItemOptionData::OptionSpecialRef OptionSpecialRef;

MS2Ptr<CItemData> FUN_14053f870(int nItemId);           // the item data of an item id
class Unk_140166410* FUN_140166410();                   // the feature manager
class Unk_LaunchOptions { public: bool IsSkipItemOption(); };
Unk_LaunchOptions* GetLaunchOptions();
unsigned char FUN_1401d1320(CCacheData*);               // the file changed since it was loaded
const CString& GetStatName(unsigned nStat);
const CString& FUN_14081d380(int nSpecial);             // the xml name of a special option
unsigned FindStatByName(const CString& strName);        // 0x23: none
unsigned FUN_14081d260(const CString& strName);         // the special option of a name, 0xb4: none
bool gms2_IsSpecialAbilityId(int nId);
extern std::vector<StatDefinition> s_definitions;       // by stat
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;   // by special option

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlQuery(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, float&);
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);
void FindFiles(CString strMask, CString strDir, ATL::CAtlArray<CString>& rOut, CString strExtra, bool bRecursive);
struct Unk_XmlElement;
void FUN_14028fd90(Unk_XmlElement* pParent, const char* pszName, const char* pszAttr, const char* pszAttr2, std::vector<Unk_XmlElement*>& arrOut);

template <> __declspec(noinline) MS2Ptr<CItemOptionData>& MS2Ptr<CItemOptionData>::operator=(const MS2Ptr<CItemOptionData>& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
template <> inline int XmlConvert<int>(const CString& str) { return atoi(str); }

// "xml format is wrong[<ms2> {0}]"
#define OPTION_XML_ERROR L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]"

// Text of an attribute; an empty string when it is missing.
static __forceinline CString XmlTextOf(TiXmlElement* pElem, const char* pszName) { return pElem->Attribute(pszName); }
static __forceinline CString XmlText(TiXmlElement* pElem, const char* pszName) { return XmlTextOf(pElem, pszName); }

// XmlSplit of xmlattr.h, inlined in the loaders.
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

// Reads a number attribute; the output stays as it is when the attribute is missing.
static inline bool ReadInt(TiXmlElement* pElem, const char* pszName, int& nOut)
{
    int nValue = 0;
    if (XmlQuery(pElem, pszName, nValue) != 0)
        return false;
    nOut = nValue;
    return true;
}

static inline TiXmlElement* Child(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->FirstChild(pszName);
}
static inline TiXmlElement* Next(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->NextSibling(pszName);
}
static inline bool IsFeatureOn(int nFeature)
{
    return reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(nFeature);
}

// Loads the tables again when one of the files changed.
#define RELOAD_CHANGED()                                                                                                                 \
    if (Unk_LockGuard guard = m_lock)                                                                                                    \
    { __assume(0);                                                                                                                       \
    }                                                                                                                                    \
    else if (FUN_1401d1320(&m_files[3]) || FUN_1401d1320(&m_files[2]) || FUN_1401d1320(&m_files[1]) || FUN_1401d1320(&m_files[0]))       \
        const_cast<CItemOptionTable*>(this)->LoadAll()

// The image calls these, the compiler would inline them here.
// MS2_GMS2_LIB noinline ATL::CAtlArray<float>::GrowBuffer
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<eItemRank>::RelocateElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<eItemRank>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<eItemRank>::Add/1
template <>
__declspec(noinline) MS2Ptr<CItemOptionData>& Unk_ItemOptionMap::GetNextValueWithKey(POSITION& pos, unsigned nKey) throw()
{
    return GetNextWithKey(pos, nKey)->m_value;
}

bool CItemOptionTable::s_bInit;

// @gms 0x140388180 ??0CItemOptionTable@@QEAA@XZ
CItemOptionTable::CItemOptionTable()
{
    m_rankProbs[std::make_pair(1, 1)].AssignRaw(new ProbabilityFromRank(96.9284f, 3.0566f, 0.015f, 0.0f, 0.0f));
    m_rankProbs[std::make_pair(2, 1)].AssignRaw(new ProbabilityFromRank(63.2369f, 36.7402f, 0.0229f, 0.0f, 0.0f));
    m_rankProbs[std::make_pair(3, 1)].AssignRaw(new ProbabilityFromRank(0.0954f, 91.1777f, 8.7269f, 0.0f, 0.0f));
    m_rankProbs[std::make_pair(4, 1)].AssignRaw(new ProbabilityFromRank(0.004f, 29.7556f, 70.2404f, 0.0f, 0.0f));
    m_rankProbs[std::make_pair(5, 1)].AssignRaw(new ProbabilityFromRank(0.0f, 10.0f, 70.0f, 20.0f, 0.0f));
    m_spVariation.AssignRaw(new CItemVariationTable);
}

// @gms 0x1403886e0 ??1CItemOptionTable@@UEAA@XZ
CItemOptionTable::~CItemOptionTable()
{
    m_spOptions = 0;
    m_spRanks = 0;
}

// @gms 0x1403888f0 ?LoadAll@CItemOptionTable@@QEAAHXZ
int CItemOptionTable::LoadAll()
{
    Unk_SocketPtr<Unk_ItemOptionMap> spOptions;
    spOptions = Unk_SocketNew(0);
    if (m_spVariation->LoadAll() == 0)
        return 0;
    s_bInit = true;
    LoadOptions(3, spOptions);
    LoadOptions(2, spOptions);
    LoadOptions(1, spOptions);
    LoadOptions(0, spOptions);
    m_spOptions = spOptions;
    Unk_SocketPtr<Unk_RankMap> spRanks;
    spRanks = Unk_SocketNew(0);
    LoadRanks(3, spRanks);
    LoadRanks(2, spRanks);
    LoadRanks(1, spRanks);
    LoadRanks(0, spRanks);
    LoadPick(spRanks);
    m_spRanks = spRanks;
    if (m_names.IsEmpty())
    {
        Unk_OptionNameListPtr spList;
        spList = Unk_SocketNew(0);
        spList->AddTail(GetStatName(0x17));
        spList->AddTail(GetStatName(0x18));
        spList->AddTail(GetStatName(0));
        spList->AddTail(GetStatName(2));
        spList->AddTail(GetStatName(3));
        spList->AddTail(GetStatName(1));
        spList->AddTail(GetStatName(0xf));
        spList->AddTail(GetStatName(0xd));
        spList->AddTail(GetStatName(0x1f));
        spList->AddTail(FUN_14081d380(0x1b));
        spList->AddTail(FUN_14081d380(0x1a));
        spList->AddTail(FUN_14081d380(9));
        spList->AddTail(FUN_14081d380(10));
        spList->AddTail(FUN_14081d380(0xb));
        spList->AddTail(FUN_14081d380(0xc));
        spList->AddTail(FUN_14081d380(0x23));
        m_names.RemoveAll();
        m_names.SetAt(GetStatName(0x17), spList);
        m_names.SetAt(GetStatName(0x18), spList);
        m_names.SetAt(GetStatName(0), spList);
        m_names.SetAt(GetStatName(2), spList);
        m_names.SetAt(GetStatName(3), spList);
        m_names.SetAt(GetStatName(1), spList);
        m_names.SetAt(GetStatName(0xf), spList);
        m_names.SetAt(GetStatName(0xd), spList);
        m_names.SetAt(GetStatName(0x1f), spList);
        m_names.SetAt(FUN_14081d380(0x1b), spList);
        m_names.SetAt(FUN_14081d380(0x1a), spList);
        m_names.SetAt(FUN_14081d380(9), spList);
        m_names.SetAt(FUN_14081d380(10), spList);
        m_names.SetAt(FUN_14081d380(0xb), spList);
        m_names.SetAt(FUN_14081d380(0xc), spList);
        m_names.SetAt(FUN_14081d380(0x23), spList);
    }
    return 1;
}

// @gms 0x140389050 ?GetRandomRank@CItemOptionTable@@QEBAHHH@Z
int CItemOptionTable::GetRandomRank(int nItemId, int nSeed) const
{
    return GetRandomRank(nItemId, 1, 1, nSeed, false);
}

// @gms 0x140389080 ?GetRandomRank@CItemOptionTable@@QEBAHHHGH_N@Z
int CItemOptionTable::GetRandomRank(int nItemId, int nGroup, unsigned short nLevel, int nSeed, bool bSecond) const
{
    int nFixed = GetItemRank(nItemId);
    if (nFixed != 0)
        return nFixed;
    std::pair<int, int> kKey(nGroup, nLevel);
    RankProbMap::const_iterator it;
    RankProbMap::const_iterator itEnd;
    if (bSecond)
    {
        it = m_rankProbs2.find(kKey);
        itEnd = m_rankProbs2.end();
    }
    else
    {
        it = m_rankProbs.find(kKey);
        itEnd = m_rankProbs.end();
    }
    if (it != itEnd)
    {
        const MS2Ptr<ProbabilityFromRank>& spProb = it->second;
        Unk_Random random(nSeed);
        unsigned nRoll = random.FUN_1407684c0() % 1000000;
        float fRoll = (float)nRoll / 10000.0f;
        float fSum = spProb->m_f28;
        if (fRoll < fSum && IsRankAllowed(nItemId, 5))
            return 5;
        fSum += spProb->m_f24;
        if (fRoll < fSum && IsRankAllowed(nItemId, 4))
            return 4;
        fSum += spProb->m_f20;
        if (fRoll < fSum && IsRankAllowed(nItemId, 3))
            return 3;
        fSum += spProb->m_f1c;
        if (fRoll < fSum && IsRankAllowed(nItemId, 2))
            return 2;
    }
    return 1;
}

// @gms 0x140389290 ?IsPicked@CItemOptionTable@@QEBA_NI@Z
bool CItemOptionTable::IsPicked(unsigned nId) const
{
    int nChance;
    if (m_picks.Lookup(nId, nChance) && nChance > rand() % 100)
        return true;
    return false;
}

// @gms 0x140389310 ?CreateOption@CItemOptionTable@@QEAA?AV?$MS2Ptr@VCItemOption@@@@HHPEAVUnk_Random@@@Z
MS2Ptr<CItemOption> CItemOptionTable::CreateOption(int nItemId, int nRank, Unk_Random* pRandom)
{
    RELOAD_CHANGED();
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return MS2Ptr<CItemOption>(0);
    MS2Ptr<CItemOption> spOption(new CItemOption);
    spOption->SetItem(nItemId, nRank);
    for (unsigned i = 0; i < 9; ++i)
        MakeGroup(spOption, spData->option.FUN_1403540c0(i), i, nRank, pRandom);
    return spOption;
}

// @gms 0x1403894f0 ?CreatePresetOption@CItemOptionTable@@QEAA?AV?$MS2Ptr@VCItemOption@@@@V?$MS2Ptr@VUnk_ItemOptionPreset@@@@PEAVUnk_Random@@@Z
MS2Ptr<CItemOption> CItemOptionTable::CreatePresetOption(MS2Ptr<Unk_ItemOptionPreset> spPreset, Unk_Random* pRandom)
{
    RELOAD_CHANGED();
    MS2Ptr<CItemData> spData = FUN_14053f870(spPreset->m_nItemId);
    if (spData == 0)
        return MS2Ptr<CItemOption>(0);
    MS2Ptr<CItemOption> spOption(new CItemOption);
    spOption->SetItem(spPreset->m_nItemId, spPreset->m_nRank);
    for (unsigned i = 0; i < 9; ++i)
    {
        if (i == 1 || i == 2)
        {
            if (i == 2)
            {
                if (spPreset->m_nRandomKind == 0)
                    continue;
            }
            else if (spPreset->m_nStaticKind == 0)
            {
                continue;
            }
            MakePresetGroup(spPreset, spOption, spData->option.FUN_1403540c0(i), i, pRandom);
        }
        else
        {
            MakeGroup(spOption, spData->option.FUN_1403540c0(i), i, spPreset->m_nRank, pRandom);
        }
    }
    return spOption;
}

// @gms 0x1403897a0 ?RerollRandomOptions@CItemOptionTable@@QEAAHV?$MS2Ptr@VCItemOption@@@@HH@Z
int CItemOptionTable::RerollRandomOptions(MS2Ptr<CItemOption> spOption, int nItemId, int nRank)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
    else
    {
        Unk_Random random(time(0));
        spOption->ClearGroup(0);
        if (ApplyConstantOptions(spOption, nItemId, nRank) == 0)
            return 0;
        else
        {
            unsigned nId = spData->option.FUN_1403540c0(2);
            POSITION pos = m_spOptions->FindFirstWithKey(nId);
            while (pos != 0)
            {
                MS2Ptr<CItemOptionData> spRow = m_spOptions->GetNextValueWithKey(pos, nId);
                if (spRow == 0)
                    continue;
                else
                {
                    if (spRow->m_nGrade == nRank)
                        return spRow->GetGroup(2)->AddOne(spOption, &random);
                }
            }
            return 0;
        }
    }
}

// @gms 0x140389ad0 ?ApplyConstantOptions@CItemOptionTable@@QEAAHV?$MS2Ptr@VCItemOption@@@@HH@Z
int CItemOptionTable::ApplyConstantOptions(MS2Ptr<CItemOption> spOption, int nItemId, int nRank)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
    spOption->SetItem(nItemId, nRank);
    Unk_Random random(0);
    MakeGroup(spOption, spData->option.FUN_1403540c0(0), 0, nRank, &random);
    return 1;
}

// @gms 0x140389c70 ?Reroll@CItemOptionTable@@QEAAHV?$MS2Ptr@VUnk_ItemOptionReroll@@@@PEAVUnk_Random@@@Z
int CItemOptionTable::Reroll(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom)
{
    if (spTarget == 0)
        return 0;
    RELOAD_CHANGED();
    MS2Ptr<CItemData> spData = FUN_14053f870(spTarget->m_nItemId);
    if (spData == 0)
        return 0;
    unsigned nId = spData->option.FUN_1403540c0(spTarget->m_nGroup);
    return RerollGroup(spTarget, nId, pRandom);
}

// @gms 0x140389de0 ?IsRankAllowed@CItemOptionTable@@QEBAHHH@Z
int CItemOptionTable::IsRankAllowed(int nItemId, int nRank) const
{
    RELOAD_CHANGED();
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
    if (spData->IsPetItem())
        return 1;
    Unk_SocketPtr<Unk_RankArray> spRanks;
    if (m_spRanks->Lookup(spData->option.FUN_1403540c0(0), spRanks))
    {
        for (size_t i = 0; i < spRanks->GetCount(); ++i)
        {
            if (spRanks->GetAt(i) == nRank)
                return 1;
        }
    }
    return 0;
}

// @gms 0x14038a040 ?HasAnyOption@CItemOptionTable@@QEAAHH@Z
int CItemOptionTable::HasAnyOption(int nItemId)
{
    RELOAD_CHANGED();
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
    Unk_SocketPtr<Unk_ItemOptionMap> spOptions(m_spOptions);
    for (unsigned i = 0; i < 9; ++i)
    {
        if (spOptions->FindFirstWithKey(spData->option.FUN_1403540c0(i)) != 0)
            return 1;
    }
    return 0;
}

// @gms 0x14038a220 ?GetItemRank@CItemOptionTable@@QEBAHH@Z
int CItemOptionTable::GetItemRank(int nItemId) const
{
    RELOAD_CHANGED();
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
    if (m_spRanks == 0)
        return 0;
    Unk_SocketPtr<Unk_RankArray> spRanks;
    if (m_spRanks->Lookup(spData->option.FUN_1403540c0(0), spRanks))
    {
        if (spRanks->GetCount() == 0 || spRanks->GetCount() > 1)
            return 0;
        return spRanks->GetAt(0);
    }
    return 0;
}

// @gms 0x14038a450 ?GetRank@CItemOptionTable@@QEAAHH@Z
int CItemOptionTable::GetRank(int nItemId)
{
    int nRank = GetItemRank(nItemId);
    return nRank == 0 ? 1 : nRank;
}

// @gms 0x14038a470 ?FUN_1405f5e90@CItemOptionTable@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
int CItemOptionTable::FUN_1405f5e90(int nCode, int nRank, CString strTag, CString strInfo)
{
    return 1;
}

// @gms 0x14038a4a0 ?FindOption@CItemOptionTable@@QEBA?AV?$MS2Ptr@VCItemOptionData@@@@IH@Z
MS2Ptr<CItemOptionData> CItemOptionTable::FindOption(unsigned nId, int nGrade) const
{
    return FindOption(m_spOptions, nId, nGrade);
}

// @gms 0x14038a4f0 ?GetVariationWeight@CItemOptionTable@@QEAAHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemOptionTable::GetVariationWeight(int nKind, CString strName)
{
    return m_spVariation->GetWeight(nKind, strName);
}

// @gms 0x14038a560 ?HasSpecialSlot@CItemOptionTable@@QEAAHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
int CItemOptionTable::HasSpecialSlot(int nKind, CString strName, CString strSlot)
{
    return m_spVariation->HasSpecialSlot(nKind, strName, strSlot);
}

// @gms 0x14038a5f0 ?GetVariation@CItemOptionTable@@QEAAMHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@I@Z
float CItemOptionTable::GetVariation(int nKind, CString strName, unsigned nIndex)
{
    return m_spVariation->GetValue(nKind, strName, nIndex);
}

// @gms 0x14038a660 ?GetStatRollRange@CItemOptionTable@@QEAAXAEAM0V?$MS2Ptr@VCItem@@@@HH@Z
void CItemOptionTable::GetStatRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nStat, int nKind)
{
    m_spVariation->GetStatRollRange(fMin, fMax, spItem, nStat, nKind);
}

// @gms 0x14038a700 ?GetSpecialRollRange@CItemOptionTable@@QEAAXAEAM0V?$MS2Ptr@VCItem@@@@HH@Z
void CItemOptionTable::GetSpecialRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nSpecial, int nKind)
{
    m_spVariation->GetSpecialRollRange(fMin, fMax, spItem, nSpecial, nKind);
}

// @gms 0x14038a7a0 ?GetStatRollGrade@CItemOptionTable@@QEAAHV?$MS2Ptr@VCItem@@@@HHM@Z
int CItemOptionTable::GetStatRollGrade(MS2Ptr<CItem> spItem, int nStat, int nKind, float fValue)
{
    return m_spVariation->GetStatRollGrade(spItem, nStat, nKind, fValue);
}

// @gms 0x14038a840 ?GetSpecialRollGrade@CItemOptionTable@@QEAAHV?$MS2Ptr@VCItem@@@@HHM@Z
int CItemOptionTable::GetSpecialRollGrade(MS2Ptr<CItem> spItem, int nSpecial, int nKind, float fValue)
{
    return m_spVariation->GetSpecialRollGrade(spItem, nSpecial, nKind, fValue);
}

// @gms 0x14038a8e0 ?AddHidden@CItemOptionTable@@QEAAXIHIHPEA_J@Z
void CItemOptionTable::AddHidden(unsigned nId, int nGrade, unsigned nGroup, int nStat, __int64* pValue)
{
    MS2Ptr<CItemOptionData> spData = FindOption(m_spOptions, nId, nGrade);
    if (spData != 0)
        spData->AddHidden(nGroup, nStat, pValue);
}

// @gms 0x14038a990 ?GetVariationTable@CItemOptionTable@@QEAA?AV?$MS2Ptr@VCItemVariationTable@@@@XZ
MS2Ptr<CItemVariationTable> CItemOptionTable::GetVariationTable()
{
    return m_spVariation;
}

// @gms 0x14038a9b0 ?FindOptionNameList@CItemOptionTable@@QEAA?AV?$Unk_SocketPtr@V?$CAtlList@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
Unk_OptionNameListPtr CItemOptionTable::FindOptionNameList(CString strName)
{
    Unk_OptionNameListPtr spList(0);
    m_names.Lookup(strName, spList);
    return spList;
}

// @gms 0x14038aaa0 ?LoadOptions@CItemOptionTable@@AEAAHHV?$Unk_SocketPtr@V?$CRBMultiMap@IV?$MS2Ptr@VCItemOptionData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItemOptionData@@@@@3@@ATL@@@@@Z
int CItemOptionTable::LoadOptions(int nKind, Unk_SocketPtr<Unk_ItemOptionMap> spOptions)
{
    if (GetLaunchOptions()->IsSkipItemOption())
        return 1;
    ATL::CAtlArray<CString> files;
    GetFiles(nKind, files);
    bool bHidden = false;
    if (IsFeatureOn(0x88) || IsFeatureOn(0x89) || IsFeatureOn(0xc0) || IsFeatureOn(0x106))
    {
        if (nKind == 0 || nKind == 1)
            bHidden = true;
    }
    for (unsigned nFile = 0; nFile < files.GetCount(); ++nFile)
    {
        CString strPath = files[nFile];
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
            return 0;
        m_files[nKind].SetPath(strPath);
        TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, OPTION_XML_ERROR, strPath);
            return 0;
        }
        std::vector<Unk_XmlElement*> vRows;
        FUN_14028fd90(reinterpret_cast<Unk_XmlElement*>(pRoot), "option", "code", "grade", vRows);
        for (size_t nRow = 0; nRow < vRows.size(); ++nRow)
        {
            TiXmlElement* pElem = reinterpret_cast<TiXmlElement*>(vRows[nRow]);
            if (pElem == 0)
                continue;
            int nCode = 0;
            pElem->Attribute("code", &nCode);
            if (nCode == 0)
                continue;
            int nGrade = 0;
            pElem->Attribute("grade", &nGrade);
            MS2Ptr<CItemOptionData> spData = FindOption(spOptions, nCode, nGrade);
            if (spData->GetGroup(nKind)->m_stats.GetCount() != 0 || spData->GetGroup(nKind)->m_specials.GetCount() != 0)
            {
                Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, OPTION_XML_ERROR, strPath);
                return 0;
            }
            spData->m_nId = nCode;
            spData->m_nGrade = nGrade;
            XmlGetAttr(pElem, "multiply_factor", spData->GetGroup(nKind)->m_fMultiply);
            ATL::CAtlArray<int> picks;
            CString strPick = pElem->Attribute("optionNumPick");
            SplitInline(strPick, picks, ",");
            if (picks.GetCount() == 2)
            {
                spData->GetGroup(nKind)->m_nPickMin = picks[0];
                spData->GetGroup(nKind)->m_nPickMax = picks[1];
            }
            for (int nStat = 0; (unsigned)nStat < CItemOptionData::STAT_COUNT; ++nStat)
            {
                CString strRate = pElem->Attribute(s_definitions[nStat].m_strRateBase);
                CString strValue = pElem->Attribute(s_definitions[nStat].m_strValueBase);
                if (strRate.IsEmpty() && strValue.IsEmpty())
                    continue;
                ATL::CAtlArray<float> rates;
                ATL::CAtlArray<int> values;
                SplitInline(strRate, rates, ",");
                XmlSplit(strValue, values, ",");
                const CString& strName = GetStatName(nStat);
                MS2Ptr<OptionBase> spOption;
                if (nKind == 2)
                    spOption.AssignRaw(new OptionStatRandom(nStat));
                else
                    spOption.AssignRaw(new OptionStatStatic(nStat));
                if (bHidden)
                    static_cast<OptionStat*>(spOption.get())->LoadHidden(pElem);
                if (rates.GetCount() == 1)
                {
                    spOption->m_rate.first = rates[0];
                    spOption->m_rate.second = m_spVariation->GetRateVariation(strName, rates[0]);
                }
                else if (rates.GetCount() == 2)
                {
                    spOption->m_rate.first = rates[0];
                    spOption->m_rate.second = rates[1] - rates[0];
                }
                if (values.GetCount() == 1)
                {
                    spOption->m_value.first = values[0];
                    spOption->m_value.second = (int)m_spVariation->GetValueVariation(strName, (float)values[0]);
                }
                else if (values.GetCount() == 2)
                {
                    spOption->m_value.first = values[0];
                    spOption->m_value.second = values[1] - values[0];
                }
                if (spOption->IsValid())
                    spData->GetGroup(nKind)->m_stats.AddTail(spOption);
            }
            if (LoadSpecials(pElem, spData, nKind) == 0)
            {
                Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, OPTION_XML_ERROR, strPath);
                return 0;
            }
        }
    }
    return 1;
}

// Adds a grade to the grades of an option id.
static __forceinline void AddRank(Unk_SocketPtr<Unk_RankMap>& spRanks, const unsigned& nId, const eItemRank& nGrade)
{
    Unk_SocketPtr<Unk_RankArray> spGrades;
    if (spRanks->Lookup(nId, spGrades))
    {
        bool bFound = false;
        for (size_t i = 0; i < spGrades->GetCount(); ++i)
        {
            if (nGrade == spGrades->GetAt(i))
            {
                bFound = true;
                break;
            }
        }
        if (!bFound)
            spGrades->Add(nGrade);
    }
    else
    {
        spGrades = Unk_SocketNew(0);
        spGrades->Add(nGrade);
    }
    spRanks->SetAt(nId, spGrades);
}

// @gms 0x14038b980 ?LoadRanks@CItemOptionTable@@AEAAHHV?$Unk_SocketPtr@V?$CRBMap@IV?$Unk_SocketPtr@V?$CAtlArray@W4eItemRank@@V?$CElementTraits@W4eItemRank@@@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_SocketPtr@V?$CAtlArray@W4eItemRank@@V?$CElementTraits@W4eItemRank@@@ATL@@@ATL@@@@@3@@ATL@@@@@Z
int CItemOptionTable::LoadRanks(int nKind, Unk_SocketPtr<Unk_RankMap> spRanks)
{
    ATL::CAtlArray<CString> files;
    FindFiles("*.xml", GetXmlPath("itemOption/constant", ""), files, "", false);
    for (unsigned nFile = 0; nFile < files.GetCount(); ++nFile)
    {
        CString strPath = files[nFile];
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
            return 0;
        m_files[nKind].SetPath(strPath);
        TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, OPTION_XML_ERROR, strPath);
            return 0;
        }
        for (TiXmlElement* pElem = Child(pRoot, "option"); pElem != 0; pElem = Next(pElem, "option"))
        {
            int nCode = 0;
            pElem->Attribute("code", &nCode);
            int nGrade = 0;
            pElem->Attribute("grade", &nGrade);
            AddRank(spRanks, reinterpret_cast<const unsigned&>(nCode), (const eItemRank&)nGrade);
        }
    }
    return 1;
}

// @gms 0x14038c1d0 ?LoadSpecials@CItemOptionTable@@AEAAHPEAVTiXmlElement@@V?$MS2Ptr@VCItemOptionData@@@@H@Z
int CItemOptionTable::LoadSpecials(TiXmlElement* pElem, MS2Ptr<CItemOptionData> spData, int nKind)
{
    for (unsigned nSpecial = 0; nSpecial < CItemOptionData::SPECIAL_NONE; ++nSpecial)
    {
        if (!gms2_IsSpecialAbilityId(nSpecial))
            continue;
        CString strRate = pElem->Attribute(DAT_143ab1a40[(int)nSpecial].m_strRateBase);
        CString strValue = pElem->Attribute(DAT_143ab1a40[(int)nSpecial].m_strValueBase);
        if (strRate.IsEmpty() && strValue.IsEmpty())
            continue;
        MS2Ptr<OptionBase> spOption(new OptionSpecial(nSpecial));
        ATL::CAtlArray<float> rates;
        ATL::CAtlArray<long> values;
        SplitInline(strRate, rates, ",");
        SplitInline(strValue, values, ",");
        int nTarget = 0;
        if (ReadInt(pElem, DAT_143ab1a40[(int)nSpecial].m_strTarget, nTarget))
        {
            if (nTarget == 1)
                spOption->m_nId = 9;
            else if (nTarget == 2)
                spOption->m_nId = 10;
            else
            {
                if (nTarget == 3 || nTarget == 7)
                    spOption->m_nId = 0xb;
                if (nTarget == 4 || nTarget == 6)
                    spOption->m_nId = 0xc;
            }
        }
        if (rates.GetCount() == 1)
        {
            spOption->m_rate.first = rates[0];
            spOption->m_rate.second = m_spVariation->GetRateVariation(FUN_14081d380(nSpecial), rates[0]);
        }
        else if (rates.GetCount() == 2)
        {
            spOption->m_rate.first = rates[0];
            spOption->m_rate.second = rates[1] - rates[0];
        }
        if (values.GetCount() == 1)
        {
            spOption->m_value.first = values[0];
            spOption->m_value.second = (int)m_spVariation->GetValueVariation(FUN_14081d380(nSpecial), (float)values[0]);
        }
        else if (values.GetCount() == 2)
        {
            spOption->m_value.first = values[0];
            spOption->m_value.second = values[1] - values[0];
        }
        if (spOption->IsValid())
            spData->GetGroup(nKind)->m_specials.AddTail(spOption);
    }
    return 1;
}

// @gms 0x14038c7b0 ?LoadPick@CItemOptionTable@@AEAAHV?$Unk_SocketPtr@V?$CRBMap@IV?$Unk_SocketPtr@V?$CAtlArray@W4eItemRank@@V?$CElementTraits@W4eItemRank@@@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_SocketPtr@V?$CAtlArray@W4eItemRank@@V?$CElementTraits@W4eItemRank@@@ATL@@@ATL@@@@@3@@ATL@@@@@Z
int CItemOptionTable::LoadPick(Unk_SocketPtr<Unk_RankMap> spRanks)
{
    CString strPath = GetXmlPath("Table", "itemOptionPick.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, OPTION_XML_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pElem = Child(pRoot, "itemOptionPick"); pElem != 0; pElem = Next(pElem, "itemOptionPick"))
    {
        MS2Ptr<CItemOptionData> spData(new CItemOptionData);
        pElem->Attribute("optionPickID", &spData->m_nId);
        pElem->Attribute("itemGrade", &spData->m_nGrade);
        CString strPick = XmlText(pElem, "randomPick");
        if (!strPick.IsEmpty())
        {
            ATL::CAtlArray<int> picks;
            SplitInline(strPick, picks, ",");
            if (picks.GetCount() == 2)
            {
                for (int i = 0; i < 9; ++i)
                {
                    CItemOptionData::Option* pGroup = spData->GetGroup(i);
                    pGroup->m_bPickAll = 1;
                    pGroup->m_nPickMin = picks[0];
                    pGroup->m_nPickMax = picks[1];
                }
            }
        }
        spData->GetGroup(0)->AddRefs(XmlText(pElem, "constant_value"), 1);
        spData->GetGroup(0)->AddRefs(XmlText(pElem, "constant_rate"), 0);
        spData->GetGroup(1)->AddRefs(XmlText(pElem, "static_value"), 1);
        spData->GetGroup(1)->AddRefs(XmlText(pElem, "static_rate"), 0);
        spData->GetGroup(2)->AddRefs(XmlText(pElem, "random_value"), 1);
        spData->GetGroup(2)->AddRefs(XmlText(pElem, "random_rate"), 0);
        m_spOptions->Insert(spData->m_nId, spData);
        AddRank(spRanks, reinterpret_cast<const unsigned&>(spData->m_nId), (const eItemRank&)spData->m_nGrade);
    }
    return 1;
}

// @gms 0x14038d1e0 ?GetFiles@CItemOptionTable@@AEAAXHAEAV?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@Z
void CItemOptionTable::GetFiles(int nKind, ATL::CAtlArray<CString>& kOut)
{
    if (nKind == 3)
        FindFiles("*.xml", GetXmlPath("itemOption/option/title", ""), kOut, "", false);
    else if (nKind == 2)
        FindFiles("*.xml", GetXmlPath("itemOption/option/random", ""), kOut, "", false);
    else if (nKind == 1)
        FindFiles("*.xml", GetXmlPath("itemOption/option/static", ""), kOut, "", false);
    else if (nKind == 0)
        FindFiles("*.xml", GetXmlPath("itemOption/constant", ""), kOut, "", false);
}

// @gms 0x14038d490 ?MakeGroup@CItemOptionTable@@AEAAXV?$MS2Ptr@VCItemOption@@@@IHHPEAVUnk_Random@@@Z
void CItemOptionTable::MakeGroup(MS2Ptr<CItemOption> spOption, unsigned nId, int nGroup, int nRank, Unk_Random* pRandom)
{
    Unk_SocketPtr<Unk_ItemOptionMap> spOptions(m_spOptions);
    POSITION pos = spOptions->FindFirstWithKey(nId);
    while (pos != 0)
    {
        MS2Ptr<CItemOptionData> spData = m_spOptions->GetNextValueWithKey(pos, nId);
        if (spData == 0)
            continue;
        if (spData->m_nGrade != nRank)
            continue;
        spData->Make(spOption, nGroup, pRandom);
        return;
    }
}

// @gms 0x14038d620 ?RerollGroup@CItemOptionTable@@AEAAHV?$MS2Ptr@VUnk_ItemOptionReroll@@@@IPEAVUnk_Random@@@Z
int CItemOptionTable::RerollGroup(MS2Ptr<Unk_ItemOptionReroll> spTarget, unsigned nId, Unk_Random* pRandom)
{
    Unk_SocketPtr<Unk_ItemOptionMap> spOptions(m_spOptions);
    POSITION pos = spOptions->FindFirstWithKey(nId);
    while (pos != 0)
    {
        MS2Ptr<CItemOptionData> spData = m_spOptions->GetNextValueWithKey(pos, nId);
        if (spData == 0)
            continue;
        if (spData->m_nGrade != spTarget->m_n38)
            continue;
        return spData->Reroll(spTarget, pRandom);
    }
    return 0;
}

// @gms 0x14038d7d0 ?MakePresetGroup@CItemOptionTable@@AEAAXV?$MS2Ptr@VUnk_ItemOptionPreset@@@@V?$MS2Ptr@VCItemOption@@@@IHPEAVUnk_Random@@@Z
void CItemOptionTable::MakePresetGroup(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, unsigned nId, int nGroup,
                                       Unk_Random* pRandom)
{
    Unk_SocketPtr<Unk_ItemOptionMap> spOptions(m_spOptions);
    POSITION pos = spOptions->FindFirstWithKey(nId);
    while (pos != 0)
    {
        MS2Ptr<CItemOptionData> spData = m_spOptions->GetNextValueWithKey(pos, nId);
        if (spData == 0)
            continue;
        if (spData->m_nGrade != spPreset->m_nRank)
            continue;
        spData->Make(spPreset, spOption, nGroup, pRandom);
        return;
    }
}

// @gms 0x14038d990 ?FindOption@CItemOptionTable@@AEBA?AV?$MS2Ptr@VCItemOptionData@@@@V?$Unk_SocketPtr@V?$CRBMultiMap@IV?$MS2Ptr@VCItemOptionData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItemOptionData@@@@@3@@ATL@@@@IH@Z
MS2Ptr<CItemOptionData> CItemOptionTable::FindOption(Unk_SocketPtr<Unk_ItemOptionMap> spOptions, unsigned nId, int nGrade) const
{
    MS2Ptr<CItemOptionData> spData;
    POSITION pos = spOptions->FindFirstWithKey(nId);
    while (pos != 0)
    {
        spData = spOptions->GetNextValueWithKey(pos, nId);
        if (spData == 0)
            continue;
        if (spData->m_nGrade != nGrade)
            continue;
        return spData;
    }
    spData.AssignRaw(new CItemOptionData);
    spOptions->Insert(nId, spData);
    return spData;
}

// @gms 0x14038db10 ?AddRefs@Option@CItemOptionData@@QEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
void CItemOptionData::Option::AddRefs(CString strList, int bValue)
{
    ATL::CAtlArray<CString> parts;
    Unk_SplitA(strList, &parts, ",");
    if (parts.GetCount() < 2)
        return;
    for (unsigned i = 0; i < parts.GetCount(); i += 2)
    {
        const CString& strName = parts[i];
        int nIndex = atoi(parts[i + 1]);
        int nStat = FindStatByName(CString(strName));
        if (nStat != CItemOptionData::STAT_COUNT)
        {
            MS2Ptr<OptionStatRef> spOption(new OptionStatRef(nStat));
            spOption->m_bValue = bValue != 0;
            spOption->m_nIndex = nIndex;
            m_stats.AddTail(spOption);
        }
        else
        {
            int nSpecial = FUN_14081d260(strName);
            if (nSpecial != CItemOptionData::SPECIAL_NONE)
            {
                MS2Ptr<OptionSpecialRef> spOption(new OptionSpecialRef(nSpecial));
                spOption->m_bValue = bValue != 0;
                spOption->m_nIndex = nIndex;
                m_specials.AddTail(spOption);
            }
        }
    }
}
#endif  // MS2_GMS2
