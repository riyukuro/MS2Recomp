// skillbegincondition_gms2.cpp - the conditions of a skill or an effect in GMS2: what the caster, the owner and the target must have,
// see skillbegincondition_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\skillbegincondition_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skillbegincondition_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/client/ms2/uinametag_gos.h"               // s_gosNames
#include "ms2/placeholder/gosubstatenames.h"             // s_gosSubStateNames
#include "ms2/fmt/format.h"

// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<CString>::RelocateElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CString>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CString>::Add/1

class CLogString;
class CLogString* GetLogString();
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);
const CString& GetStatName(unsigned nStat);
int FindStatByName(CString strName);
int FindNpcRace(CString strName, ENpcRace* peRace);      // 0: no such race
int FindMasteryType(CString strName);               // 0: no such mastery

// The value of an actor state name, 0 for an unknown name.
template <class T, int N> inline int FindStateName(const std::pair<const char*, T> (&aNames)[N], const CString& strName)
{
    for (int i = 0; i < static_cast<unsigned>(N); i++)
    {
        if (strName.Compare(aNames[i].first) == 0)
            return aNames[i].second;
    }
    return 0;
}

inline CString CopyString(const CString& str)
{
    return CString(str);
}

// The list reader again, behind the MS2_GMS2_LIB lines: they must stand in front of the first use of the array.
inline void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszSep, nPos);
    while (!strToken.IsEmpty())
    {
        pOut->Add(CopyString(strToken));
        strToken = str.Tokenize(pszSep, nPos);
    }
}

inline void SplitStrings(const CString& str, ATL::CAtlArray<CString>& arr, const char* pszSep)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszSep, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(CopyString(strToken));
        strToken = str.Tokenize(pszSep, nPos);
    }
}

__forceinline void SplitNumbers(const CString& str, ATL::CAtlArray<unsigned>& arr, const char* pszSep)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszSep, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(XmlConvert<unsigned>(strToken));
        strToken = str.Tokenize(pszSep, nPos);
    }
}

// Reads an attribute; the value stays when it is missing.
template <class T> inline bool HasValue(TiXmlElement* pElem, const char* pszName, T& rValue)
{
    int nResult = XmlGetAttr(pElem, pszName, rValue);
    return nResult == 0;
}

__forceinline CString ReadText(TiXmlElement* pElem, const char* pszName, CString strDefault)
{
    CString strValue;
    if (!HasValue(pElem, pszName, strValue))
        return strDefault;
    return strValue;
}

__forceinline CString ReadText(TiXmlElement* pElem, const char* pszName)
{
    return ReadText(pElem, pszName, "");
}

inline int ReadInt(TiXmlElement* pElem, const char* pszName, int nDefault)
{
    int nValue;
    if (!HasValue(pElem, pszName, nValue))
        return nDefault;
    return nValue;
}

// The value stays when the attribute is missing.
inline void ReadOptional(TiXmlElement* pElem, const char* pszName, int& rValue)
{
    int nValue = 0;
    if (XmlQuery(pElem, pszName, nValue) == 0)
        rValue = nValue;
}

template <class T> inline void Unk_RaceLog(CLogString* log, int level, int category, const wchar_t* format, const T& arg)
{
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(arg)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(arg), args));
}

inline skill::CompareStat::CompareStat()
{
    m_fValue = 0;
    m_nStat = 0;
    m_eFunc = SkillCompareSign_Never;
    m_nType = 0;
}

// @gms 0x14045dc20 ?Load@CompareStat@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::CompareStat::Load(TiXmlElement* pElem)
{
    for (unsigned i = 0; i < 0x23; i++)
    {
        CString strName = GetStatName(i);
        if (XmlGetAttr(pElem, strName, m_fValue) == 0)
            m_nStat = FindStatByName(strName);
    }
    const char* pszFunc = pElem->Attribute("func");
    m_eFunc = skill::ParseCompareSign(CString(pszFunc));
    ReadOptional(pElem, "type", m_nType);
    return 1;
}

inline skill::CompareRange::CompareRange()
{
    m_bEnabled = 0;
    m_nCheckRange = 0;
    m_nCheckMinRange = 0;
    m_nInRangeCount = 0;
    m_nFriendly = 0;
    m_eCountSign = SkillCompareSign_Never;
}

// @gms 0x14045dd50 ?vfunc_0@CompareRange@skill@@UEAAHXZ
int skill::CompareRange::vfunc_0()
{
    return 1;
}

int skill::CompareStat::vfunc_0()
{
    return 1;
}

// @gms 0x14045dd60 ?Load@CompareRange@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::CompareRange::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "targetCheckRange", m_nCheckRange);
    XmlGetAttr(pElem, "targetCheckMinRange", m_nCheckMinRange);
    XmlGetAttr(pElem, "targetInRangeCount", m_nInRangeCount);
    XmlGetAttr(pElem, "targetFriendly", m_nFriendly);
    m_eCountSign = skill::ParseCompareSign(CString(pElem->Attribute("targetCountSign")));
    if (m_nCheckRange != 0 && m_eCountSign != SkillCompareSign_Never)
        m_bEnabled = 1;
    return 1;
}

// @gms 0x14045de40 ??0SubConditionTarget@skill@@QEAA@XZ
skill::SubConditionTarget::SubConditionTarget()
    : m_nMultiHasBuffID(0), m_nHasBuffOverlapGroup(0), m_nMultiHasNotBuffID(0), m_nEventCondition(0), m_nHasSkillID(0),
      m_nHasSkillLevel(1), m_nIgnoreOwnerEvent(0)
{
}

// @gms 0x14045e0d0 ?vfunc_0@SubConditionTarget@skill@@UEAAHXZ
int skill::SubConditionTarget::vfunc_0()
{
    return 1;
}

// The lists of numbers are read through the forwarding copy of the splitter at every place of this unit.
template <>
__declspec(noinline) inline void XmlSplit<ATL::CAtlArray<unsigned> >(const CString& str, ATL::CAtlArray<unsigned>& arr, const char* pszDelim)
{
    XmlSplitImpl(str, arr, pszDelim);
}

// @gms 0x14045e0e0 ?Load@SubConditionTarget@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::SubConditionTarget::Load(TiXmlElement* pElem)
{
    CString strBuffID = ReadText(pElem, "hasBuffID", "0");
    XmlSplit(strBuffID, m_arrHasBuffID, ",");
    m_nMultiHasBuffID = ReadInt(pElem, "multiHasBuffID", 0);
    CString strBuffLevel = ReadText(pElem, "hasBuffLevel", "0");
    XmlSplit(strBuffLevel, m_arrHasBuffLevel, ",");
    CString strBuffOwner = ReadText(pElem, "hasBuffOwner", "0");
    XmlSplit(strBuffOwner, m_arrHasBuffOwner, ",");
    CString strActivate = ReadText(pElem, "checkActivateBuff", "0");
    XmlSplit(strActivate, m_arrCheckActivateBuff, ",");
    if (m_arrHasBuffID.GetCount() > 1 && m_arrCheckActivateBuff.GetCount() == 1)
    {
        for (size_t i = 0, nAdd = m_arrHasBuffID.GetCount() - 1; i < nAdd; i++)
            m_arrCheckActivateBuff.Add(m_arrCheckActivateBuff[0]);
    }
    if (m_nMultiHasBuffID == 0)
    {
        CString strCount = ReadText(pElem, "hasBuffCount", "0");
        CString strCompare = ReadText(pElem, "hasBuffCountCompare", "=");
        MS2Ptr<HasBuffOverlap> spOverlap(new HasBuffOverlap);
        ATL::CAtlArray<unsigned>& rCount = spOverlap->m_arrCount;
        ATL::CAtlArray<CString> arrCompare;
        XmlSplit(strCount, rCount, ",");
        Unk_SplitA(strCompare, &arrCompare, ",");
        for (unsigned i = 0; i < arrCompare.GetCount(); i++)
            spOverlap->m_arrSign.Add(skill::ParseCompareSign(arrCompare[i]));
        m_arrHasBuffOverlap.Add(spOverlap);
    }
    else
    {
        // one list of counts for each effect: "{1,2},{3}"
        ATL::CAtlArray<CString> arrCount;
        CString strCount = ReadText(pElem, "hasBuffCount", "0");
        SplitBraces(strCount, &arrCount);
        ATL::CAtlArray<CString> arrCompare;
        CString strCompare = ReadText(pElem, "hasBuffCountCompare", "=");
        SplitBraces(strCompare, &arrCompare);
        for (unsigned i = 0; i < arrCount.GetCount(); i++)
        {
            MS2Ptr<HasBuffOverlap> spOverlap(new HasBuffOverlap);
            ATL::CAtlArray<CString> arrSign;
            ATL::CAtlArray<unsigned>& rCount = spOverlap->m_arrCount;
            SplitNumbers(arrCount[i], rCount, ",");
            SplitStrings(arrCompare[i], arrSign, ",");
            for (unsigned j = 0; j < arrSign.GetCount(); j++)
                spOverlap->m_arrSign.Add(skill::ParseCompareSign(arrSign[j]));
            m_arrHasBuffOverlap.Add(spOverlap);
        }
    }
    int nEvent = 0;
    if (XmlQuery(pElem, "eventCondition", nEvent) == 0)
        m_nEventCondition = nEvent;
    XmlGetAttr(pElem, "hasSkillID", m_nHasSkillID);
    XmlGetAttr(pElem, "hasSkillLevel", m_nHasSkillLevel);
    XmlGetAttr(pElem, "ignoreOwnerEvent", m_nIgnoreOwnerEvent);
    CString strNotBuffID = ReadText(pElem, "hasNotBuffID", "0");
    XmlSplit(strNotBuffID, m_arrHasNotBuffID, ",");
    m_nMultiHasNotBuffID = ReadInt(pElem, "multiHasNotBuffID", 0);
    XmlGetAttr(pElem, "hasBuffOverlapGroup", m_nHasBuffOverlapGroup);

    ATL::CAtlArray<unsigned> arrEventSkill;
    CString strEventSkill = ReadText(pElem, "eventSkillID");
    SplitNumbers(strEventSkill, arrEventSkill, ",");
    for (unsigned i = 0; i < arrEventSkill.GetCount(); i++)
        m_eventSkillID.AddTail(arrEventSkill[i]);
    ATL::CAtlArray<unsigned> arrIgnoreSkill;
    CString strIgnoreSkill = ReadText(pElem, "eventIgnoreSkillID");
    SplitNumbers(strIgnoreSkill, arrIgnoreSkill, ",");
    for (unsigned i = 0; i < arrIgnoreSkill.GetCount(); i++)
        m_eventIgnoreSkillID.AddTail(arrIgnoreSkill[i]);
    ATL::CAtlArray<unsigned> arrEventEffect;
    CString strEventEffect = ReadText(pElem, "eventEffectID");
    SplitNumbers(strEventEffect, arrEventEffect, ",");
    for (unsigned i = 0; i < arrEventEffect.GetCount(); i++)
        m_eventEffectID.AddTail(arrEventEffect[i]);

    m_strNpcRace = ReadText(pElem, "NpcRaceString");
    ATL::CAtlArray<CString> arrRace;
    Unk_SplitA(m_strNpcRace, &arrRace, ",");
    for (unsigned i = 0; i < arrRace.GetCount(); i++)
    {
        CString& strRace = arrRace[i];
        strRace.Trim();
        ENpcRace eRace;
        if (FindNpcRace(strRace, &eRace) != 0)
            m_setNpcRace.insert(eRace);
        else
            Unk_RaceLog(GetLogString(), 1, 0x13, L"\xc874\xc7ac \xd558\xc9c0 \xc54a\xb294 \xc885\xc871\xc785\xb2c8\xb2e4. [Race String Error : {0}]", strRace);
    }
    CString strRanks = ReadText(pElem, "NpcRanks");
    ATL::CAtlArray<unsigned> arrRank;
    SplitNumbers(strRanks, arrRank, ",");
    for (unsigned i = 0; i < arrRank.GetCount(); i++)
        m_setNpcRank.insert((ENpcRank)arrRank[i]);
    CString strNpcIDs = ReadText(pElem, "NpcIDs");
    ATL::CAtlArray<unsigned> arrNpcID;
    SplitNumbers(strNpcIDs, arrNpcID, ",");
    for (unsigned i = 0; i < arrNpcID.GetCount(); i++)
    {
        unsigned nNpcID = arrNpcID[i];
        m_setNpcID.insert(nNpcID);
    }

    m_compareRange.Load(pElem);
    for (TiXmlElement* pStat = SkillXmlChild(pElem, "compareStat"); pStat != 0; pStat = SkillXmlNext(pStat, "compareStat"))
    {
        CompareStat stat;
        stat.Load(pStat);
        m_arrCompareStat.Add(stat);
    }

    ATL::CAtlArray<CString> arrState;
    CString strStates = ReadText(pElem, "requireStates");
    Unk_SplitA(strStates, &arrState, ",");
    for (unsigned i = 0; i < arrState.GetCount(); i++)
        m_arrRequireState.Add(FindStateName(s_gosNames, static_cast<const char*>(arrState[i])));
    ATL::CAtlArray<CString> arrSubState;
    CString strSubStates = ReadText(pElem, "requireSubStates");
    Unk_SplitA(strSubStates, &arrSubState, ",");
    for (unsigned i = 0; i < arrSubState.GetCount(); i++)
        m_arrRequireSubState.Add(FindStateName(s_gosSubStateNames, static_cast<const char*>(arrSubState[i])));
    ATL::CAtlArray<CString> arrMastery;
    CString strMastery = ReadText(pElem, "requireMasteryTypes");
    Unk_SplitA(strMastery, &arrMastery, ",");
    for (unsigned i = 0; i < arrMastery.GetCount(); i++)
        m_arrRequireMasteryType.Add(FindMasteryType(arrMastery[i]));
    CString strMasteryValues = ReadText(pElem, "requireMasteryValues");
    XmlSplit(strMasteryValues, m_arrRequireMasteryValue, ",");
    return 1;
}

// @gms 0x1404609f0 ?HasCondition@SubConditionTarget@skill@@QEBAHXZ
int skill::SubConditionTarget::HasCondition() const
{
    if (m_arrHasBuffID.GetCount() > 1 || (m_arrHasBuffID.GetCount() == 1 && m_arrHasBuffID[0] != 0) || m_nEventCondition != 0 ||
        m_arrCompareStat.GetCount() != 0 || m_compareRange.m_eCountSign != SkillCompareSign_Never || m_setNpcRace.size() != 0 ||
        m_setNpcRank.size() != 0 || m_setNpcID.size() != 0 || m_nHasSkillID != 0 || m_arrHasNotBuffID.GetCount() > 1 ||
        (m_arrHasNotBuffID.GetCount() == 1 && m_arrHasNotBuffID[0] != 0) || m_nHasBuffOverlapGroup != 0 ||
        m_arrRequireState.GetCount() != 0 || m_arrRequireMasteryType.GetCount() != 0)
        return 1;
    return 0;
}

// @gms 0x140460ac0 ??0BeginCondition@skill@@QEAA@XZ
skill::BeginCondition::BeginCondition()
    : m_nLevel(1), m_nMoney(0), m_nGender(2), m_nTarget(0), m_fProbability(1.0f), m_fCooldownTime(0),
      m_fDefaultRechargingCooldownTime(0), m_nUseCoolDownShowUI(0), m_nAllowDeadState(0), m_nUseTargetCountFactor(0),
      m_nOnlyShadowWorld(0), m_nOnlyFlyableMap(0), m_nApplyPvPZoneType(0), m_nAllowBattleRidingState(0), m_nOnlyBattleRidingState(0),
      m_nAllowMapleSurvival(0), m_fInvokeEffectFactor(1.0f), m_fRequireDurationWithoutDamage(0), m_fRequireDurationWithoutMove(0),
      m_nRequireFieldMissionAllComplete(0)
{
    m_arrStat.SetAtGrow(0x22, 0);
}

// @gms 0x140460d00 ?vfunc_0@BeginCondition@skill@@UEAAHXZ
int skill::BeginCondition::vfunc_0()
{
    return 1;
}

// @gms 0x140460d10 ?Load@BeginCondition@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::BeginCondition::Load(TiXmlElement* pElem)
{
#if __has_include("names/begin_condition.inl")   // the key names of the global client, not part of the public tree
#include "names/begin_condition.inl"
#endif
    return 1;
}

// @gms 0x140461c00 ?SplitBraces@skill@@YAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAV?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@3@@Z
void skill::SplitBraces(const CString& str, ATL::CAtlArray<CString>* pOut)
{
    int nPos = 0;
    int bMore = 1;
    while (bMore != 0)
    {
        bMore = 0;
        if (str.GetLength() > nPos)
        {
            if (str[nPos] == ',')
            {
                ++nPos;
                bMore = 1;
            }
            else if (str[nPos] == '{')
            {
                ++nPos;
                CString strToken = str.Tokenize("}", nPos);
                if (!strToken.IsEmpty())
                {
                    pOut->Add(CopyString(strToken));
                    bMore = 1;
                }
            }
            else
            {
                CString strToken = str.Tokenize(",", nPos);
                if (!strToken.IsEmpty())
                {
                    pOut->Add(CopyString(strToken));
                    bMore = 1;
                }
            }
        }
    }
}

// @gms 0x140461fb0 ?ParseCompareSign@skill@@YA?AW4SkillCompareSign@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
__declspec(noinline) SkillCompareSign skill::ParseCompareSign(CString str)
{
    if (str.Compare("Equals") == 0)
        return SkillCompareSign_Equals;
    if (str.Compare("Less") == 0)
        return SkillCompareSign_Less;
    if (str.Compare("LessEquals") == 0)
        return SkillCompareSign_LessEquals;
    if (str.Compare("Greater") == 0)
        return SkillCompareSign_Greater;
    if (str.Compare("GreaterEquals") == 0)
        return SkillCompareSign_GreaterEquals;
    return SkillCompareSign_Never;
}
#endif  // MS2_GMS2
