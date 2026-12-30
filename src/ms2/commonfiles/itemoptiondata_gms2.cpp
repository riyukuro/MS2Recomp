// itemoptiondata_gms2.cpp - the item option generator of GMS2, see itemoptiondata_gms2.h. The `@gms` tags are the addresses in the GMS2 client.
// The file name is invented; most method names are invented from use.
// MS2-UNIT: ?\itemoptiondata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_GMS2_SKIP_IsNearlyEqual
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <algorithm>
#include <set>
#include "ms2/commonfiles/itemoptiondata_gms2.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/stat.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/client/ms2/randomeffectparam.h"
#include "ms2/ms2recover.h"
// The image calls the append.
// MS2_GMS2_LIB noinline ATL::CAtlArray<CItemOptionData::OptionBase*>::Add/1

typedef CItemOptionData::OptionBase OptionBase;
typedef CItemOptionData::OptionStat OptionStat;
typedef CItemOptionData::OptionSpecial OptionSpecial;
typedef CItemOptionData::MakeOptionContext MakeOptionContext;
typedef CItemOptionData::BuildOption BuildOption;
typedef CItemOptionData::BuildLuaOption BuildLuaOption;
typedef CItemOptionData::BuildTableOption BuildTableOption;
typedef CItemOptionData::BuildExtraTableOption BuildExtraTableOption;

MS2Ptr<CItemData> FUN_14053f870(int nItemId);           // the item data of an item id
class Unk_140166430* GetItemOptionTable();
class Unk_140166410* FUN_140166410();                   // the feature manager
const CString& GetStatName(unsigned nStat);
const CString& FUN_14081d380(int nSpecial);             // the xml name of a special option
unsigned FindStatByName(const CString& strName);        // 0x23: none
unsigned FUN_14081d260(const CString& strName);         // the special option of a name, 0xb4: none
int FUN_14081d830(int nSpecial);                        // the special option is an ability
bool IsNearlyEqual(float a, float b);
int GetRandomRange(int nCount, int nBase);             // the shared generator
float FUN_1407680d0(Unk_Random* pRandom);
int HasSpecialAbility(MS2Ptr<CItemOption> spOption, int nGroup, unsigned nSpecial);
int XmlGetAttr(class TiXmlElement*, const char*, __int64&);
int XmlGetAttr(class TiXmlElement*, const char*, float&);
CString FUN_140249e60(int nGroup, const CString& strName);      // "constant_rate_<name>", ... : the script function
CString FUN_140249f30(int nGroup, const CString& strName);      // "constant_value_<name>", ...
int FUN_140249d80(unsigned nItemId);
extern CLua* DAT_142109e98;

extern std::vector<StatDefinition> s_definitions;       // by stat
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;   // by special option
extern const float DAT_141bd952c;                       // 0.001f, the step between two rolls

static inline CItemOptionTable* Table() { return (CItemOptionTable*)GetItemOptionTable(); }
static inline bool IsFeatureOn(int nFeature)
{
    return reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(nFeature);
}

float Reroll(const std::pair<float, float>& kRange, Unk_Random* pRandom, float fOld);
float Reroll(const std::pair<int, int>& kRange, Unk_Random* pRandom, int nOld);

template <class T> static inline bool HasRange(const std::pair<T, T>& kRange)
{
    if (kRange.first > 0)
        return true;
    if (kRange.second > 0)
        return true;
    return false;
}

static inline float Roll(const std::pair<float, float>& kRange, Unk_Random* pRandom)
{
    if (kRange.first > 0.0f || kRange.second > 0.0f)
        return FUN_1407680d0(pRandom) * kRange.second + kRange.first;
    return 0.0f;
}
static inline float Roll(const std::pair<int, int>& kRange, Unk_Random* pRandom)
{
    if (HasRange(kRange))
        return (float)(unsigned)pRandom->Range(kRange.second + 1, kRange.first);
    return 0.0f;
}

static __forceinline unsigned RandomRange(Unk_Random* pRandom, int nMin, int nMax)
{
    return pRandom->FUN_1407684c0() % (nMax - nMin + 1) + nMin;
}

inline std::pair<int, int> CItemOptionData::Option::GetPickRange()
{
    std::pair<int, int> kCount(0, 0);
    if (m_nType < TYPE_NONE)
    {
        if (m_nType == 0)
        {
            int nCount = (int)m_stats.GetCount() + (int)m_specials.GetCount();
            kCount = std::pair<int, int>(nCount, nCount);
        }
        else if (m_nType == 1 && m_bPickAll != 0)
        {
            int nCount = (int)m_stats.GetCount() + (int)m_specials.GetCount();
            kCount = std::pair<int, int>(nCount, nCount);
        }
        else
        {
            kCount.first = m_nPickMin;
            kCount.second = m_nPickMax;
        }
    }
    return kCount;
}

// The number of rows to pick: a random one from the range of the option's kind.
__forceinline unsigned CItemOptionData::Option::PickCount(Unk_Random* pRandom)
{
    const int nType = m_nType;
    std::pair<int, int> kCount(0, 0);
    if (nType < TYPE_NONE)
    {
        if (nType == 0)
        {
            int nCount = (int)m_stats.GetCount() + (int)m_specials.GetCount();
            kCount = std::pair<int, int>(nCount, nCount);
        }
        else if (nType == 1 && m_bPickAll != 0)
        {
            int nCount = (int)m_stats.GetCount() + (int)m_specials.GetCount();
            kCount = std::pair<int, int>(nCount, nCount);
        }
        else
        {
            kCount = std::pair<int, int>(m_nPickMin, m_nPickMax);
        }
    }
    return RandomRange(pRandom, kCount.first, kCount.second);
}

// @gms 0x14037cf10 ??0OptionBase@CItemOptionData@@QEAA@XZ
CItemOptionData::OptionBase::OptionBase() : m_value(0, 0), m_rate(0.0f, 0.0f) {}

// @gms 0x14037cf40 ?RollRate@OptionBase@CItemOptionData@@QEAAMHPEAVUnk_Random@@@Z
float CItemOptionData::OptionBase::RollRate(int nGroup, Unk_Random* pRandom)
{
    if (nGroup == 0)
        return m_rate.first;
    return Roll(m_rate, pRandom);
}

// @gms 0x14037cf90 ?RollValue@OptionBase@CItemOptionData@@QEAA_JHPEAVUnk_Random@@@Z
__int64 CItemOptionData::OptionBase::RollValue(int nGroup, Unk_Random* pRandom)
{
    if (nGroup == 0)
        return m_value.first;
    return (__int64)Roll(m_value, pRandom);
}

// @gms 0x14037cff0 ?RerollRate@OptionBase@CItemOptionData@@QEAAMHMPEAVUnk_Random@@@Z
float CItemOptionData::OptionBase::RerollRate(int nGroup, float fOld, Unk_Random* pRandom)
{
    if (nGroup == 0)
        return m_rate.first;
    return ::Reroll(m_rate, pRandom, fOld);
}

// @gms 0x14037d010 ?RerollValue@OptionBase@CItemOptionData@@QEAA_JHHPEAVUnk_Random@@@Z
__int64 CItemOptionData::OptionBase::RerollValue(int nGroup, int nOld, Unk_Random* pRandom)
{
    if (nGroup == 0)
        return m_value.first;
    return (__int64)::Reroll(m_value, pRandom, nOld);
}

// @gms 0x14037d040 ?IsValid@OptionBase@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionBase::IsValid()
{
    if (m_value.first > 0 || m_value.second > 0 || m_rate.first > 0.0f || m_rate.second > 0.0f)
        return 1;
    return 0;
}

// @gms 0x14037d0b0 ??0OptionStat@CItemOptionData@@QEAA@XZ
CItemOptionData::OptionStat::OptionStat()
{
    m_nId = 0;
}

// @gms 0x14037d110 ?GetName@OptionStat@CItemOptionData@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CItemOptionData::OptionStat::GetName()
{
    return GetStatName(m_nId);
}

// @gms 0x14037d170 ??0OptionStatRef@CItemOptionData@@QEAA@H@Z
CItemOptionData::OptionStatRef::OptionStatRef(int nStat) : OptionStat(nStat), m_bValue(false), m_nIndex(0) {}

// @gms 0x14037d1b0 ?GetRateLuaIndex@OptionStatRef@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionStatRef::GetRateLuaIndex()
{
    return m_bValue == true ? 0 : m_nIndex;
}

// @gms 0x14037d1d0 ?GetValueLuaIndex@OptionStatRef@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionStatRef::GetValueLuaIndex()
{
    return m_bValue == false ? 0 : m_nIndex;
}

// @gms 0x14037d1f0 ??0OptionStatStatic@CItemOptionData@@QEAA@H@Z
CItemOptionData::OptionStatStatic::OptionStatStatic(int nStat)
    : OptionStat(nStat), m_nHiddenHp(0), m_nHiddenBap(0), m_nHiddenWap(0), m_nHiddenNdd(0), m_fHpFactor(0.0f), m_fWapFactor(0.0f),
      m_fNddFactor(0.0f)
{
}

// @gms 0x14037d240 ?LoadHidden@OptionStatStatic@CItemOptionData@@UEAAXPEAVTiXmlElement@@@Z
void CItemOptionData::OptionStatStatic::LoadHidden(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "hiddenhpadd_value_base", m_nHiddenHp);
    XmlGetAttr(pElem, "hiddenbapadd_value_base", m_nHiddenBap);
    XmlGetAttr(pElem, "hiddenwapadd_value_base", m_nHiddenWap);
    XmlGetAttr(pElem, "hiddennddadd_value_base", m_nHiddenNdd);
    XmlGetAttr(pElem, "hpcalibrationfactor_rate_base", m_fHpFactor);
    XmlGetAttr(pElem, "wapcalibrationfactor_rate_base", m_fWapFactor);
    XmlGetAttr(pElem, "nddcalibrationfactor_rate_base", m_fNddFactor);
}

// @gms 0x14037d2f0 ?GetHiddenValue@OptionStatStatic@CItemOptionData@@UEAA_JH@Z
__int64 CItemOptionData::OptionStatStatic::GetHiddenValue(int nStat)
{
    switch (nStat)
    {
    case 0x4: return m_nHiddenHp;
    case 0x14: return m_nHiddenNdd;
    case 0x1b:
    case 0x1c: return m_nHiddenWap;
    case 0x21: return m_nHiddenBap;
    }
    return 0;
}

// @gms 0x14037d330 ?GetHiddenRate@OptionStatStatic@CItemOptionData@@UEAA_JH@Z
__int64 CItemOptionData::OptionStatStatic::GetHiddenRate(int nStat)
{
    switch (nStat)
    {
    case 0x4: return (__int64)m_fHpFactor;
    case 0x14: return (__int64)m_fNddFactor;
    case 0x1b:
    case 0x1c: return (__int64)m_fWapFactor;
    }
    return 0;
}

// @gms 0x14037d360 ??0OptionStatRandom@CItemOptionData@@QEAA@H@Z
CItemOptionData::OptionStatRandom::OptionStatRandom(int nStat) : OptionStat(nStat) {}

// @gms 0x14037d390 ??0OptionSpecial@CItemOptionData@@QEAA@XZ
CItemOptionData::OptionSpecial::OptionSpecial() {}

// @gms 0x14037d3c0 ??0OptionSpecial@CItemOptionData@@QEAA@H@Z
CItemOptionData::OptionSpecial::OptionSpecial(int nSpecial) : OptionBase(nSpecial) {}

// @gms 0x14037d3f0 ?GetName@OptionSpecial@CItemOptionData@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CItemOptionData::OptionSpecial::GetName()
{
    return FUN_14081d380(m_nId);
}

// @gms 0x14037d420 ?IsValid@OptionSpecial@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionSpecial::IsValid()
{
    if (m_value.first > 0 || m_value.second > 0 || m_rate.first > 0.0f || m_rate.second > 0.0f)
        return 1;
    return 0;
}

// @gms 0x14037d450 ?IsSpecialAbility@OptionSpecial@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionSpecial::IsSpecialAbility()
{
    return FUN_14081d830(m_nId);
}

// @gms 0x14037d470 ??0OptionSpecialRef@CItemOptionData@@QEAA@H@Z
CItemOptionData::OptionSpecialRef::OptionSpecialRef(int nSpecial) : OptionSpecial(nSpecial), m_bValue(false), m_nIndex(0) {}

// @gms 0x14037d4b0 ?GetRateLuaIndex@OptionSpecialRef@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionSpecialRef::GetRateLuaIndex()
{
    return m_bValue == true ? 0 : m_nIndex;
}

// @gms 0x14037d4d0 ?GetValueLuaIndex@OptionSpecialRef@CItemOptionData@@UEAAHXZ
int CItemOptionData::OptionSpecialRef::GetValueLuaIndex()
{
    return m_bValue == false ? 0 : m_nIndex;
}

// @gms 0x14037d4f0 ??0Option@CItemOptionData@@QEAA@XZ
CItemOptionData::Option::Option() : m_bPickAll(0), m_nPickMin(0), m_nPickMax(0), m_fMultiply(1.0f), m_nType(TYPE_NONE) {}

// @gms 0x14037d570 ?SetType@Option@CItemOptionData@@QEAAXH@Z
void CItemOptionData::Option::SetType(int nType)
{
    m_nType = nType;
}

// @gms 0x14037d580 ?Make@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VCItemOption@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::Make(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom)
{
    if (m_nType == 0)
        MakeStatic(spOption, pRandom);
    else
        MakeRandom(spOption, pRandom);
    return 1;
}

// @gms 0x14037d620 ?Reroll@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VUnk_ItemOptionReroll@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::Reroll(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom)
{
    if (m_nType == 0)
        return 0;
    int nMode = spTarget->m_nMode;
    int nLevelMode = spTarget->m_nLevelMode;
    OptionVector vOptions;
    int nGroup = spTarget->m_nGroup;
    MS2Ptr<CItemOption> spSource = spTarget->m_spSource;
    unsigned nCount = spSource->GetGroupOptionCount(nGroup);
    MS2Ptr<MakeOptionContext> spContext(new MakeOptionContext(spTarget->m_nItemId));
    spContext->m_spTarget = spTarget;
    spContext->m_nGroup = nGroup;
    spContext->m_fMultiply = m_fMultiply;
    spContext->m_nLevelMode = nLevelMode;
    spContext->m_spOption = spSource;
    spContext->Init();
    if (nMode == 0)
    {
        if (!CollectHeld(vOptions, spSource.get()))
            return 0;
    }
    else if (nMode == 1)
    {
        if (!PickRows(vOptions, nCount, pRandom, 1, spContext->m_nKind, spTarget->m_spKept))
            return 0;
    }
    bool bDone = false;
    spTarget->m_spResult.AssignRaw(new CItemOption);
    if (nLevelMode == 0)
        spTarget->m_spResult = spSource->Clone();
    else
    {
        MS2Ptr<CItemOption> spResult = spTarget->m_spResult;
        if (nGroup == 1)
            bDone = true;
        RerollRows(spTarget, pRandom, vOptions, nCount, spContext);
    }
    MS2Ptr<CItemData> spData = FUN_14053f870(spTarget->m_nItemId);
    if (!bDone && nGroup == 1 && spTarget->m_bExtra != 0)
    {
        MS2Ptr<OptionBase> spOption;
        ItemProperty& kProperty = spData->property;
        Unk_EnchantMap& kStats = spSource->GetStatMap(nGroup);
        for (POSITION pos = kStats.GetStartPosition(); pos != NULL; kStats.GetNext(pos))
        {
            int nStat = kStats.GetKeyAt(pos);
            if (kProperty.FUN_140352150(1, nStat))
            {
                spOption = FindStat(nStat);
                break;
            }
        }
        unsigned nExtra = 1;
        if (spOption != 0)
            spContext->RerollRow(spOption, pRandom, &nExtra);
    }
    return 1;
}

// @gms 0x14037ddc0 ?RerollRows@Option@CItemOptionData@@QEAAXV?$MS2Ptr@VUnk_ItemOptionReroll@@@@PEAVUnk_Random@@AEAV?$vector@PEAVOptionBase@CItemOptionData@@V?$allocator@PEAVOptionBase@CItemOptionData@@@std@@@std@@HV?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@@Z
void CItemOptionData::Option::RerollRows(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom, OptionVector& vOptions, int nCount,
                                         MS2Ptr<MakeOptionContext> spContext)
{
    MS2Ptr<CItemOption> spResult = spTarget->m_spResult;
    MS2Ptr<CItemOption> spSource = spTarget->m_spSource;
    Unk_KeptOptionsPtr spKept = spTarget->m_spKept;
    int nKept = spKept.get() != NULL ? (int)spKept->size() : 0;
    int nPick = pRandom->Range(nCount - nKept, 0);
    int nSize = (int)vOptions.size();
    int nRolled = 0;
    for (int i = 0; i < nSize; i++)
    {
        OptionBase* pOption = vOptions.at(i);
        if (pOption == NULL)
            continue;
        if (nKept > 0
            && std::find(spKept->begin(), spKept->end(), std::pair<int, int>(pOption->IsSpecial(), pOption->GetId())) != spKept->end())
        {
            nKept--;
            if (!pOption->IsSpecial())
            {
                int nStat = pOption->GetId();
                MS2Ptr<StatOption> spOld = spSource->GetStatOption(m_nType, nStat);
                if (spOld == 0)
                    continue;
                spResult->TrySetStatOption(m_nType, nStat, spOld);
            }
            else
            {
                int nSpecial = pOption->GetId();
                MS2Ptr<SpecialOption> spOld = spSource->GetSpecialOption(m_nType, nSpecial);
                if (spOld == 0)
                    continue;
                spResult->TrySetSpecialOption(m_nType, nSpecial, spOld);
            }
            nCount--;
        }
        else
        {
            int bChange = 0;
            if (nRolled == nPick)
                bChange = 1;
            spContext->m_bChange = bChange;
            spContext->RerollRow(MS2Ptr<OptionBase>(pOption), pRandom, (unsigned*)&nCount);
            nRolled++;
        }
        if (nCount == 0)
            break;
    }
}

// @gms 0x14037e1d0 ?AddOne@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VCItemOption@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::AddOne(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom)
{
    MS2Ptr<MakeOptionContext> spContext(new MakeOptionContext(spOption->GetItemId()));
    spContext->m_spOption = spOption;
    spContext->m_nGroup = m_nType;
    spContext->m_fMultiply = m_fMultiply;
    spContext->Init();
    MS2Ptr<OptionBase> spRow = PickRow(spContext, pRandom);
    if (spRow != 0)
    {
        if (!spContext->BuildRow(spRow, pRandom))
            return 0;
        return 1;
    }
    return 0;
}

// @gms 0x14037e3c0 ?Make@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VUnk_ItemOptionPreset@@@@V?$MS2Ptr@VCItemOption@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::Make(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, Unk_Random* pRandom)
{
    if (m_nType == 1 || m_nType == 2)
        return MakePreset(spPreset, spOption, pRandom);
    return 0;
}

static __forceinline MS2Ptr<OptionBase> FindRow(CItemOptionData::OptionList& listOptions, int nId)
{
    for (POSITION pos = listOptions.GetHeadPosition(); pos != NULL; listOptions.GetNext(pos))
    {
        MS2Ptr<OptionBase> spOption = listOptions.GetAt(pos);
        if (spOption->m_nId == nId)
            return spOption;
    }
    return MS2Ptr<OptionBase>(0);
}

// @gms 0x14037e5a0 ?FindStat@Option@CItemOptionData@@QEAA?AV?$MS2Ptr@VOptionBase@CItemOptionData@@@@H@Z
MS2Ptr<OptionBase> CItemOptionData::Option::FindStat(int nStat)
{
    return FindRow(m_stats, nStat);
}

// @gms 0x14037e650 ?FindSpecial@Option@CItemOptionData@@QEAA?AV?$MS2Ptr@VOptionBase@CItemOptionData@@@@H@Z
MS2Ptr<OptionBase> CItemOptionData::Option::FindSpecial(int nSpecial)
{
    for (POSITION pos = m_specials.GetHeadPosition(); pos != NULL; m_specials.GetNext(pos))
    {
        MS2Ptr<OptionBase> spOption = m_specials.GetAt(pos);
        if (spOption->m_nId == nSpecial)
            return spOption;
    }
    return MS2Ptr<OptionBase>(0);
}

// One more row for an option: the rows it already holds are skipped; an exclusive (armor) row or special ability it holds stands in for
// its group in the weighted pick.
// @gms 0x14037e700 ?PickRow@Option@CItemOptionData@@QEAA?AV?$MS2Ptr@VOptionBase@CItemOptionData@@@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@PEAVUnk_Random@@@Z
MS2Ptr<OptionBase> CItemOptionData::Option::PickRow(MS2Ptr<MakeOptionContext> spContext, Unk_Random* pRandom)
{
    Unk_ItemOptionPicker<OptionBase*> picker;
    Unk_ItemOptionPicker<OptionBase*> pickerArmor;
    Unk_ItemOptionPicker<OptionBase*> pickerSpecial;
    OptionBase* pPicked;                                // no start value in the image either: an empty pool returns it unset
    int nKind = spContext->m_nKind;
    OptionList listOptions;
    Collect(listOptions);
    OptionVector vHeld;
    CollectHeld(vHeld, spContext->m_spOption.get());
    MS2Ptr<OptionBase> spHeldArmor(0);
    MS2Ptr<OptionBase> spHeldSpecial(0);
    if (!vHeld.empty())
    {
        for (auto it = vHeld.begin(); it != vHeld.end(); ++it)
        {
            MS2Ptr<OptionBase> spOption(*it);
            if (spOption == 0)
                continue;
            CString strName = spOption->GetName();
            if (m_nType == 2 && nKind == 1 && Table()->FindOptionNameList(strName).get() != 0)
            {
                spHeldArmor = spOption;
                continue;
            }
            if (spOption->IsSpecialAbility())
            {
                spHeldSpecial = spOption;
                continue;
            }
        }
    }
    for (POSITION pos = listOptions.GetHeadPosition(); pos != NULL; listOptions.GetNext(pos))
    {
        MS2Ptr<OptionBase> spOption = listOptions.GetAt(pos);
        if (spOption == 0)
            continue;
        CString strName = spOption->GetName();
        int nWeight = Table()->GetVariationWeight(nKind, strName);
        OptionVector::iterator itHeld;
        for (itHeld = vHeld.begin(); itHeld != vHeld.end(); ++itHeld)
            if (*itHeld == spOption)
                break;
        if (itHeld != vHeld.end())
            continue;
        if (m_nType == 2 && nKind == 1 && Table()->FindOptionNameList(strName).get() != 0)
        {
            pickerArmor.Register(nWeight, spOption.get());
            continue;
        }
        if (spOption->IsSpecialAbility())
        {
            pickerSpecial.Register(nWeight, spOption.get());
            continue;
        }
        picker.Register(nWeight, spOption.get());
    }
    if (pickerArmor.IsValid() == true)
    {
        OptionBase* pOption = spHeldArmor.get();
        if (pOption == NULL)
        {
            pickerArmor.Pick(pRandom, pOption);
            picker.Register(pickerArmor.m_total, pOption);
        }
    }
    if (pickerSpecial.IsValid() == true)
    {
        OptionBase* pOption = spHeldSpecial.get();
        if (pOption == NULL)
        {
            pickerSpecial.Pick(pRandom, pOption);
            picker.Register(pickerSpecial.m_total, pOption);
        }
    }
    picker.Pick(pRandom, pPicked);
    return MS2Ptr<OptionBase>(pPicked);
}

// @gms 0x14037ef10 ?MakeRandom@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VCItemOption@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::MakeRandom(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom)
{
    MS2Ptr<MakeOptionContext> spContext(new MakeOptionContext(spOption->GetItemId()));
    spContext->m_spOption = spOption;
    spContext->m_nGroup = m_nType;
    spContext->m_fMultiply = m_fMultiply;
    spContext->Init();
    unsigned nCount = 0;
    OptionVector vOptions;
    if (PickRows(vOptions, nCount, pRandom, 0, spContext->m_nKind, Unk_KeptOptionsPtr()))
    {
        for (auto it = vOptions.begin(); it != vOptions.end(); ++it)
        {
            if (*it == NULL)
                continue;
            spContext->BuildRow(MS2Ptr<OptionBase>(*it), pRandom, &nCount);
            if (nCount <= 0)
                return 1;
        }
        return 1;
    }
    return 0;
}

// @gms 0x14037f250 ?MakeStatic@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VCItemOption@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::MakeStatic(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom)
{
    MS2Ptr<MakeOptionContext> spContext(new MakeOptionContext(spOption->GetItemId()));
    spContext->m_spOption = spOption;
    spContext->m_nGroup = m_nType;
    OptionList listOptions;
    if (Collect(listOptions))
    {
        for (POSITION pos = listOptions.GetHeadPosition(); pos != NULL; listOptions.GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = listOptions.GetAt(pos);
            if (spRow == 0)
                continue;
            spContext->BuildRow(spRow, pRandom);
        }
    }
    return 1;
}

// @gms 0x14037f400 ?MakePreset@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VUnk_ItemOptionPreset@@@@V?$MS2Ptr@VCItemOption@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Option::MakePreset(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, Unk_Random* pRandom)
{
    MS2Ptr<MakeOptionContext> spContext(new MakeOptionContext(spOption->GetItemId()));
    spContext->m_spOption = spOption;
    spContext->m_nGroup = m_nType;
    spContext->m_fMultiply = m_fMultiply;
    spContext->Init();
    spContext->m_bPreset = 1;
    if (m_nType == 1)
    {
        spContext->m_nPresetKind = spPreset->m_nStaticKind;
        spContext->m_fPresetFactor = spPreset->m_fStaticFactor;
    }
    else if (m_nType == 2)
    {
        spContext->m_nPresetKind = spPreset->m_nRandomKind;
        spContext->m_fPresetFactor = spPreset->m_fRandomFactor;
    }
    unsigned nCount = 0;
    OptionVector vOptions;
    if (PickPresetRows(spPreset, vOptions, nCount, pRandom, spContext->m_nKind))
    {
        for (unsigned i = 0; i < spPreset->m_names.GetCount(); i++)
        {
            CString strName = spPreset->m_names[i];
            for (auto it = vOptions.begin(); it != vOptions.end(); ++it)
            {
                OptionBase* pOption = *it;
                if (pOption == NULL)
                    continue;
                if (pOption->GetName().CompareNoCase(strName) == 0)
                {
                    spContext->BuildRow(MS2Ptr<OptionBase>(pOption), pRandom, &nCount);
                    if (nCount <= 0)
                        return 1;
                    vOptions.erase(it);
                    break;
                }
            }
        }
        for (auto it = vOptions.begin(); it != vOptions.end(); ++it)
        {
            if (*it == NULL)
                continue;
            spContext->BuildRow(MS2Ptr<OptionBase>(*it), pRandom, &nCount);
            if (nCount <= 0)
                return 1;
        }
        return 1;
    }
    return 0;
}

// @gms 0x14037f9b0 ?Collect@Option@CItemOptionData@@QEAAHAEAV?$CAtlList@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@V?$CElementTraits@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@@ATL@@@ATL@@@Z
int CItemOptionData::Option::Collect(OptionList& kOut)
{
    for (POSITION pos = m_stats.GetHeadPosition(); pos != NULL; m_stats.GetNext(pos))
    {
        MS2Ptr<OptionBase> spOption = m_stats.GetAt(pos);
        kOut.AddTail(spOption.get());
    }
    for (POSITION pos = m_specials.GetHeadPosition(); pos != NULL; m_specials.GetNext(pos))
    {
        MS2Ptr<OptionBase> spOption = m_specials.GetAt(pos);
        kOut.AddTail(spOption.get());
    }
    return !kOut.IsEmpty();
}

// @gms 0x14037fb70 ?CollectHeld@Option@CItemOptionData@@QEAAHAEAV?$vector@PEAVOptionBase@CItemOptionData@@V?$allocator@PEAVOptionBase@CItemOptionData@@@std@@@std@@PEAVCItemOption@@@Z
int CItemOptionData::Option::CollectHeld(OptionVector& vOut, CItemOption* pOption)
{
    Unk_EnchantMap& kStats = pOption->GetStatMap(m_nType);
    if (!kStats.IsEmpty())
    {
        size_t nTotal = kStats.GetCount();
        size_t nFound = 0;
        for (POSITION pos = m_stats.GetHeadPosition(); pos != NULL; m_stats.GetNext(pos))
        {
            MS2Ptr<OptionBase> spOption = m_stats.GetAt(pos);
            if (kStats.Lookup(spOption->m_nId) != NULL)
            {
                vOut.push_back(spOption.get());
                nFound++;
            }
            if (nTotal == nFound)
                break;
        }
    }
    Unk_SocketSpecialMap& kSpecials = pOption->GetSpecialMap(m_nType);
    if (!kSpecials.IsEmpty())
    {
        size_t nTotal = kSpecials.GetCount();
        size_t nFound = 0;
        for (POSITION pos = m_specials.GetHeadPosition(); pos != NULL; m_specials.GetNext(pos))
        {
            MS2Ptr<OptionBase> spOption = m_specials.GetAt(pos);
            if (kSpecials.Lookup(reinterpret_cast<const Unk_SocketSpecialStat&>(spOption->m_nId)) != NULL)
            {
                vOut.push_back(spOption.get());
                nFound++;
            }
            if (nTotal == nFound)
                break;
        }
    }
    return 1;
}

// The weighted pick of nCount rows: the kept rows, one armor and one special entry each, then the rest by weight.
// @gms 0x14037fdf0 ?PickRows@Option@CItemOptionData@@QEAAHAEAV?$vector@PEAVOptionBase@CItemOptionData@@V?$allocator@PEAVOptionBase@CItemOptionData@@@std@@@std@@AEAIPEAVUnk_Random@@HHV?$Unk_SocketPtr@V?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@@@@Z
int CItemOptionData::Option::PickRows(OptionVector& vOut, unsigned& nCount, Unk_Random* pRandom, int bFixedCount, int nKind,
                                       Unk_KeptOptionsPtr spKept)
{
    Unk_ItemOptionPicker<OptionBase*> picker;
    Unk_ItemOptionPicker<OptionBase*> pickerArmor;
    Unk_ItemOptionPicker<OptionBase*> pickerSpecial;
    OptionList listOptions;
    Collect(listOptions);
    MS2Ptr<OptionBase> spKeptArmor;
    MS2Ptr<OptionBase> spKeptSpecial;
    std::vector<MS2Ptr<OptionBase> > vKept;
    if (IsFeatureOn(0x17))
    {
        if (spKept.get() != NULL && !spKept->empty())
        {
            for (size_t i = 0; i < spKept->size(); i++)
            {
                MS2Ptr<OptionBase> spOption;
                const std::pair<int, int>& kKept = spKept->at(i);
                int nKey = kKept.second;
                if (kKept.first == 0)
                    spOption = FindStat(nKey);
                else
                    spOption = FindSpecial(nKey);
                if (spOption == 0)
                    continue;
                CString strName = spOption->GetName();
                if (m_nType == 2 && nKind == 1 && Table()->FindOptionNameList(strName).get() != 0)
                {
                    spKeptArmor = spOption;
                    continue;
                }
                if (spOption->IsSpecialAbility())
                {
                    spKeptSpecial = spOption;
                    continue;
                }
                vKept.push_back(spOption);
            }
        }
        for (POSITION pos = listOptions.GetHeadPosition(); pos != NULL; listOptions.GetNext(pos))
        {
            MS2Ptr<OptionBase> spOption = listOptions.GetAt(pos);
            if (spOption == 0)
                continue;
            CString strName = spOption->GetName();
            int nWeight = Table()->GetVariationWeight(nKind, strName);
            if (m_nType == 2 && nKind == 1 && Table()->FindOptionNameList(strName).get() != 0)
            {
                pickerArmor.Register(nWeight, spOption.get());
                continue;
            }
            if (spOption->IsSpecialAbility())
            {
                pickerSpecial.Register(nWeight, spOption.get());
                continue;
            }
            std::vector<MS2Ptr<OptionBase> >::iterator itKept;
            for (itKept = vKept.begin(); itKept != vKept.end(); ++itKept)
                if (*itKept == spOption)
                    break;
            if (itKept != vKept.end())
                continue;
            picker.Register(nWeight, spOption.get());
        }
    }
    else
    {
        std::set<MS2Ptr<OptionBase> > setKept;
        if (spKept.get() != NULL && !spKept->empty())
        {
            for (size_t i = 0; i < spKept->size(); i++)
            {
                MS2Ptr<OptionBase> spOption;
                const std::pair<int, int>& kKept = spKept->at(i);
                if (kKept.first == 0)
                    spOption = FindStat(kKept.second);
                else
                    spOption = FindSpecial(kKept.second);
                setKept.insert(spOption);
                vOut.push_back(spOption.get());
            }
        }
        for (POSITION pos = listOptions.GetHeadPosition(); pos != NULL; listOptions.GetNext(pos))
        {
            MS2Ptr<OptionBase> spOption = listOptions.GetAt(pos);
            if (setKept.empty() || setKept.find(spOption) == setKept.end())
                vOut.push_back(spOption.get());
        }
    }
    if (bFixedCount == 0)
        nCount = PickCount(pRandom);
    if (nCount < 1)
        return false;
    if (IsFeatureOn(0x17))
    {
        vOut.clear();
        if (pickerArmor.IsValid() == true)
        {
            OptionBase* pOption = spKeptArmor.get();
            if (pOption == NULL)
            {
                pickerArmor.Pick(pRandom, pOption);
                picker.Register(pickerArmor.m_total, pOption);
            }
            else
                vOut.push_back(spKeptArmor.get());
        }
        if (pickerSpecial.IsValid() == true)
        {
            OptionBase* pOption = spKeptSpecial.get();
            if (pOption == NULL)
            {
                pickerSpecial.Pick(pRandom, pOption);
                picker.Register(pickerSpecial.m_total, pOption);
            }
            else
                vOut.push_back(spKeptSpecial.get());
        }
        if (!vKept.empty())
            vOut.insert(vOut.end(), vKept.begin(), vKept.end());
        OptionVector vPicked;
        int nPick = nCount;
        if (spKept.get() != NULL && !spKept->empty())
            nPick -= (int)spKept->size();
        nPick = nPick < 0 ? 0 : nPick;
        if (!picker.PickN(vPicked, nPick, pRandom))
            return false;
        vOut.insert(vOut.end(), vPicked.begin(), vPicked.end());
        if (vOut.empty())
            return false;
    }
    else
    {
        Unk_Random kRandom(*pRandom);
        size_t nFirst = spKept.get() != NULL ? spKept->size() : 0;
        std::random_shuffle(vOut.begin() + nFirst, vOut.end(), kRandom);
    }
    return true;
}

// One of the exclusive rows: the first one the preset names, a random one otherwise.
static __forceinline void PushNamedOrRandom(CItemOptionData::OptionVector& vOut, const ATL::CAtlArray<CItemOptionData::OptionBase*>& arrOptions,
                                            const MS2Ptr<Unk_ItemOptionPreset>& spPreset)
{
    for (unsigned i = 0; i < spPreset->m_names.GetCount(); i++)
    {
        CString strName = spPreset->m_names[i];
        for (unsigned j = 0; j < arrOptions.GetCount(); j++)
        {
            CItemOptionData::OptionBase* pOption = arrOptions[j];
            if (pOption->GetName().CompareNoCase(strName) == 0)
            {
                vOut.push_back(pOption);
                return;
            }
        }
    }
    unsigned nIndex = GetRandomRange((int)arrOptions.GetCount(), 0);
    vOut.push_back(arrOptions[nIndex]);
}

// The rows to roll for a preset: the plain rows, plus one exclusive (armor) row and one special ability - the preset's when it names one,
// a random one otherwise.
// @gms 0x140380ca0 ?PickPresetRows@Option@CItemOptionData@@QEAAHV?$MS2Ptr@VUnk_ItemOptionPreset@@@@AEAV?$vector@PEAVOptionBase@CItemOptionData@@V?$allocator@PEAVOptionBase@CItemOptionData@@@std@@@std@@AEAIPEAVUnk_Random@@H@Z
int CItemOptionData::Option::PickPresetRows(MS2Ptr<Unk_ItemOptionPreset> spPreset, OptionVector& vOut, unsigned& nCount,
                                             Unk_Random* pRandom, int nKind)
{
    nCount = PickCount(pRandom);
    if (nCount < 1)
        return false;
    ATL::CAtlArray<OptionBase*> arrArmor;
    ATL::CAtlArray<OptionBase*> arrSpecial;
    OptionList listOptions;
    Collect(listOptions);
    for (POSITION pos = listOptions.GetHeadPosition(); pos != NULL; listOptions.GetNext(pos))
    {
        MS2Ptr<OptionBase> spOption = listOptions.GetAt(pos);
        if (spOption == 0)
            continue;
        CString strName = spOption->GetName();
        if (m_nType == 2 && nKind == 1 && Table()->FindOptionNameList(strName).get() != 0)
        {
            arrArmor.Add(spOption.get());
            continue;
        }
        if (spOption->IsSpecialAbility())
        {
            arrSpecial.Add(spOption.get());
            continue;
        }
        vOut.push_back(spOption.get());
    }
    if (!arrArmor.IsEmpty())
        PushNamedOrRandom(vOut, arrArmor, spPreset);
    if (!arrSpecial.IsEmpty())
        PushNamedOrRandom(vOut, arrSpecial, spPreset);
    if (vOut.empty())
        return false;
    return true;
}

// One row into the option record: 1 when it was set.
// @gms 0x140381320 ?BuildRow@BuildOption@CItemOptionData@@QEAAHV?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@@Z
int CItemOptionData::BuildOption::BuildRow(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom)
{
    int nGroup = spContext->m_nGroup;
    {
        MS2Ptr<OptionStat> spStat(dynamic_cast<OptionStat*>(spOption.get()));
        if (spStat != 0)
        {
            Result kResult = Build(spContext, spStat, pRandom);
            MS2Ptr<StatOption> spValue(new StatOption);
            spValue->m_fRate = kResult.first;
            spValue->m_nValue = kResult.second;
            if (spContext->m_spOption->TrySetStatOption(nGroup, spStat->m_nId, spValue))
                return 1;
            return 0;
        }
    }
    {
        MS2Ptr<OptionSpecial> spSpecial(dynamic_cast<OptionSpecial*>(spOption.get()));
        if (spSpecial != 0)
        {
            Result kResult = Build(spContext, spSpecial, pRandom);
            MS2Ptr<SpecialOption> spValue(new SpecialOption);
            spValue->SetRate(kResult.first);
            spValue->SetValue((float)kResult.second);
            if (spContext->m_spOption->TrySetSpecialOption(nGroup, spSpecial->m_nId, spValue))
                return 1;
            return 0;
        }
    }
    return 0;
}

// The same for a row of a group with a fixed number of options.
// @gms 0x140381770 ?BuildRow@BuildOption@CItemOptionData@@QEAAHV?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@PEAI@Z
int CItemOptionData::BuildOption::BuildRow(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom,
                                           unsigned* pCount)
{
    int nGroup = spContext->m_nGroup;
    {
        MS2Ptr<OptionStat> spStat(dynamic_cast<OptionStat*>(spOption.get()));
        if (spStat != 0)
        {
            if (*pCount <= 0)
                return 0;
            if (spContext->HasExclusive(spOption->GetName()))
                return 0;
            int nStat = spStat->m_nId;
            Result kResult = Build(spContext, spStat, pRandom);
            MS2Ptr<StatOption> spValue(new StatOption);
            spValue->m_fRate = kResult.first;
            if (spContext->m_spOption->TrySetStatOption(nGroup, nStat, spValue))
            {
                (*pCount)--;
                return 1;
            }
            spValue->Clear();
            spValue->m_nValue = kResult.second;
            if (spContext->m_spOption->TrySetStatOption(nGroup, nStat, spValue))
            {
                (*pCount)--;
                return 1;
            }
            return 0;
        }
    }
    {
        MS2Ptr<OptionSpecial> spSpecial(dynamic_cast<OptionSpecial*>(spOption.get()));
        if (spSpecial != 0)
        {
            int nSpecial = spSpecial->m_nId;
            if (HasSpecialAbility(spContext->m_spOption, nGroup, nSpecial))
                return 0;
            if (spContext->HasExclusive(spOption->GetName()) || *pCount <= 0)
                return 0;
            if (BuildRow(spContext, spOption, pRandom))
            {
                (*pCount)--;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

// @gms 0x140381b80 ?RerollRow@BuildOption@CItemOptionData@@QEAAHV?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@PEAI@Z
int CItemOptionData::BuildOption::RerollRow(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom,
                                            unsigned* pCount)
{
    {
        MS2Ptr<OptionStat> spStat(dynamic_cast<OptionStat*>(spOption.get()));
        if (spStat != 0)
        {
            if (*pCount <= 0)
                return 0;
            MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
            int nStat = spStat->m_nId;
            int nGroup = spTarget->m_nGroup;
            if (spContext->HasExclusiveInResult(spOption->GetName()))
                return 0;
            Result kResult = Reroll(spContext, spStat, pRandom);
            MS2Ptr<StatOption> spValue(new StatOption);
            spValue->m_fRate = kResult.first;
            if (spTarget->m_spResult->TrySetStatOption(nGroup, nStat, spValue))
            {
                (*pCount)--;
                return 1;
            }
            spValue->Clear();
            spValue->m_nValue = kResult.second;
            if (spTarget->m_spResult->TrySetStatOption(nGroup, nStat, spValue))
            {
                (*pCount)--;
                return 1;
            }
            return 0;
        }
    }
    {
        MS2Ptr<OptionSpecial> spSpecial(dynamic_cast<OptionSpecial*>(spOption.get()));
        if (spSpecial != 0)
        {
            if (*pCount <= 0)
                return 0;
            if (spContext->m_nLevelMode == 0)
                return 1;
            MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
            int nSpecial = spSpecial->m_nId;
            int nGroup = spTarget->m_nGroup;
            if (HasSpecialAbility(spTarget->m_spResult, nGroup, nSpecial))
                return 0;
            if (spContext->HasExclusiveInResult(spOption->GetName()))
                return 0;
            Result kResult = Reroll(spContext, spSpecial, pRandom);
            MS2Ptr<SpecialOption> spValue(new SpecialOption);
            spValue->SetRate(kResult.first);
            spValue->SetValue((float)kResult.second);
            if (spTarget->m_spResult->TrySetSpecialOption(nGroup, nSpecial, spValue))
            {
                (*pCount)--;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

// @gms 0x1403821f0 ?Build@BuildLuaOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionStat@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildLuaOption::Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom)
{
    Result kResult;
    int nGroup = spContext->m_nGroup;
    int nItemId = spContext->m_spOption->GetItemId();
    int nRank = spContext->m_spOption->GetRank();
    if (spContext->m_bPreset != 0)
    {
        std::pair<float, float> kRate(0.0f, 0.0f);
        GetRateRange(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), kRate);
        std::pair<int, int> kValue(0, 0);
        GetValueRange(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), kValue);
        if (spContext->m_nPresetKind == 1)
        {
            kResult.first = kRate.first;
            kResult.second = kValue.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 2)
        {
            kResult.first = kRate.second + kRate.first;
            kResult.second = kValue.second + kValue.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 4)
        {
            kResult.first = spContext->m_fPresetFactor * kRate.second + kRate.first;
            kResult.second = (__int64)((float)kValue.second * spContext->m_fPresetFactor + (float)kValue.first);
            return kResult;
        }
    }
    kResult.first = RollRate(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
    kResult.second = RollValue(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
    return kResult;
}

// @gms 0x1403824a0 ?Build@BuildLuaOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionSpecial@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildLuaOption::Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom)
{
    Result kResult;
    int nGroup = spContext->m_nGroup;
    int nItemId = spContext->m_spOption->GetItemId();
    int nRank = spContext->m_spOption->GetRank();
    if (spContext->m_bPreset != 0)
    {
        std::pair<float, float> kRate(0.0f, 0.0f);
        GetRateRange(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), kRate);
        std::pair<int, int> kValue(0, 0);
        GetValueRange(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), kValue);
        if (spContext->m_nPresetKind == 1)
        {
            kResult.first = kRate.first;
            kResult.second = kValue.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 2)
        {
            kResult.first = kRate.second + kRate.first;
            kResult.second = kValue.second + kValue.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 4)
        {
            kResult.first = spContext->m_fPresetFactor * kRate.second + kRate.first;
            kResult.second = (__int64)((float)kValue.second * spContext->m_fPresetFactor + (float)kValue.first);
            return kResult;
        }
    }
    kResult.first = RollRate(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
    kResult.second = RollValue(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
    return kResult;
}

// @gms 0x140382750 ?Reroll@BuildLuaOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionStat@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildLuaOption::Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom)
{
    MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
    int nId = spOption->m_nId;
    int nGroup = spTarget->m_nGroup;
    int nItemId = spTarget->m_spSource->GetItemId();
    int nRank = spTarget->m_spSource->GetRank();
    MS2Ptr<StatOption> spOld = spTarget->m_spSource->GetStatOption(nGroup, nId);
    Result kResult(0.0f, 0);
    if (spContext->m_bChange != 0 && spOld != 0)
    {
        kResult.first = RerollRate(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom, spOld->m_fRate);
        kResult.second = RerollValue(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom, spOld->m_nValue);
    }
    else
    {
        kResult.first = RollRate(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
        kResult.second = RollValue(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
    }
    return kResult;
}

// @gms 0x1403829f0 ?Reroll@BuildLuaOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionSpecial@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildLuaOption::Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom)
{
    MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
    int nId = spOption->m_nId;
    int nGroup = spTarget->m_nGroup;
    int nItemId = spTarget->m_spSource->GetItemId();
    int nRank = spTarget->m_spSource->GetRank();
    MS2Ptr<SpecialOption> spOld = spTarget->m_spSource->GetSpecialOption(nGroup, nId);
    Result kResult(0.0f, 0);
    if (spContext->m_bChange != 0 && spOld != 0)
    {
        kResult.first = RerollRate(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom, spOld->GetRate());
        kResult.second = RerollValue(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom, (__int64)spOld->GetValue());
    }
    else
    {
        kResult.first = RollRate(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
        kResult.second = RollValue(nGroup, nItemId, nRank, MS2Ptr<OptionBase>(spOption.get()), pRandom);
    }
    return kResult;
}

// @gms 0x140382cb0 ?RollRate@BuildLuaOption@CItemOptionData@@QEAAMHHHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@@Z
float CItemOptionData::BuildLuaOption::RollRate(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom)
{
    std::pair<float, float> kRate(0.0f, 0.0f);
    GetRateRange(nGroup, nItemId, nRank, spOption, kRate);
    if (nGroup == 0)
        return kRate.first;
    return Roll(kRate, pRandom);
}

// @gms 0x140382df0 ?RollValue@BuildLuaOption@CItemOptionData@@QEAA_JHHHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@@Z
__int64 CItemOptionData::BuildLuaOption::RollValue(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom)
{
    std::pair<int, int> kValue(0, 0);
    GetValueRange(nGroup, nItemId, nRank, spOption, kValue);
    if (nGroup == 0)
        return kValue.first;
    return (__int64)Roll(kValue, pRandom);
}

// @gms 0x140382ed0 ?RerollRate@BuildLuaOption@CItemOptionData@@QEAAMHHHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@M@Z
float CItemOptionData::BuildLuaOption::RerollRate(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, float fOld)
{
    std::pair<float, float> kRate(0.0f, 0.0f);
    GetRateRange(nGroup, nItemId, nRank, spOption, kRate);
    if (nGroup == 0)
        return kRate.first;
    return ::Reroll(kRate, pRandom, fOld);
}

// @gms 0x140382ff0 ?RerollValue@BuildLuaOption@CItemOptionData@@QEAA_JHHHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@_J@Z
__int64 CItemOptionData::BuildLuaOption::RerollValue(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, __int64 nOld)
{
    std::pair<int, int> kValue(0, 0);
    GetValueRange(nGroup, nItemId, nRank, spOption, kValue);
    if (nGroup == 0)
        return kValue.first;
    return (__int64)::Reroll(kValue, pRandom, (int)nOld);
}

// @gms 0x1403830c0 ?GetRateRange@BuildLuaOption@CItemOptionData@@QEAAXHHHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@AEAU?$pair@MM@std@@@Z
void CItemOptionData::BuildLuaOption::GetRateRange(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, std::pair<float, float>& kOut)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return;
    int nIndex = spOption->GetRateLuaIndex();
    if (nIndex != 0)
    {
        int nRandom = spData->option.GetOptionRandom();
        float fLevelFactor = spData->option.optionLevelFactor;
        int nCategory = spData->model.category;
        int nSlotType = FUN_140249d80(spData->model.id);
        CString strFunction = FUN_140249e60(nGroup, spOption->GetName());
        float lo = 0;
        float hi = 0;
        int nManyJobs = spData->limit.recommendJobs.size() > 1;
        CLua* pLua = DAT_142109e98;
        pLua->CalcOptionRange(strFunction, nRandom, nIndex, nCategory, nSlotType, fLevelFactor, nRank, spData->limit.levelLimit,
                                       nManyJobs, &lo, &hi);
        kOut.first = (float)lo;
        kOut.second = (float)(hi - lo);
    }
    else
    {
        kOut.first = 0.0f;
        kOut.second = 0.0f;
    }
}

// @gms 0x140383340 ?GetValueRange@BuildLuaOption@CItemOptionData@@QEAAXHHHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@AEAU?$pair@HH@std@@@Z
void CItemOptionData::BuildLuaOption::GetValueRange(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, std::pair<int, int>& kOut)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return;
    int nIndex = spOption->GetValueLuaIndex();
    if (nIndex != 0)
    {
        int nRandom = spData->option.GetOptionRandom();
        float fLevelFactor = spData->option.optionLevelFactor;
        int nCategory = spData->model.category;
        int nSlotType = FUN_140249d80(spData->model.id);
        CString strFunction = FUN_140249f30(nGroup, spOption->GetName());
        __int64 lo = 0;
        __int64 hi = 0;
        int nManyJobs = spData->limit.recommendJobs.size() > 1;
        CLua* pLua = DAT_142109e98;
        pLua->CalcOptionRange(strFunction, nRandom, nIndex, nCategory, nSlotType, fLevelFactor, nRank, spData->limit.levelLimit,
                                       nManyJobs, &lo, &hi);
        kOut.first = (int)lo;
        kOut.second = (int)(hi - lo);
    }
    else
    {
        kOut.first = 0;
        kOut.second = 0;
    }
}

// @gms 0x1403835c0 ?Build@BuildTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionStat@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildTableOption::Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom)
{
    Result kResult;
    int nGroup = spContext->m_nGroup;
    if (spContext->m_bPreset != 0)
    {
        if (spContext->m_nPresetKind == 1)
        {
            kResult.first = spOption->m_rate.first;
            kResult.second = spOption->m_value.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 2)
        {
            kResult.first = spOption->m_rate.second + spOption->m_rate.first;
            kResult.second = spOption->m_value.second + spOption->m_value.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 4)
        {
            kResult.first = spContext->m_fPresetFactor * spOption->m_rate.second + spOption->m_rate.first;
            float fValue = (float)spOption->m_value.second * spContext->m_fPresetFactor + (float)spOption->m_value.first;
            kResult.second = (__int64)fValue;
            return kResult;
        }
    }
    if (nGroup == 2)
    {
        std::pair<int, int> kValue = spOption->m_value;
        spContext->AdjustValue(kValue);
        std::pair<float, float> kRate = spOption->m_rate;
        spContext->AdjustRate(kRate);
        kResult.first = Roll(kRate, pRandom);
        kResult.second = (__int64)Roll(kValue, pRandom);
    }
    else
    {
        kResult.first = spOption->RollRate(nGroup, pRandom);
        kResult.second = spOption->RollValue(nGroup, pRandom);
    }
    return kResult;
}

// @gms 0x140383920 ?Build@BuildTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionSpecial@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildTableOption::Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom)
{
    Result kResult;
    int nGroup = spContext->m_nGroup;
    if (spContext->m_bPreset != 0)
    {
        if (spContext->m_nPresetKind == 1)
        {
            kResult.first = spOption->m_rate.first;
            kResult.second = spOption->m_value.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 2)
        {
            kResult.first = spOption->m_rate.second + spOption->m_rate.first;
            kResult.second = spOption->m_value.second + spOption->m_value.first;
            return kResult;
        }
        else if (spContext->m_nPresetKind == 4)
        {
            kResult.first = spContext->m_fPresetFactor * spOption->m_rate.second + spOption->m_rate.first;
            float fValue = (float)spOption->m_value.second * spContext->m_fPresetFactor + (float)spOption->m_value.first;
            kResult.second = (__int64)fValue;
            return kResult;
        }
    }
    if (nGroup == 2)
    {
        std::pair<int, int> kValue = spOption->m_value;
        spContext->AdjustValue(kValue);
        std::pair<float, float> kRate = spOption->m_rate;
        spContext->AdjustRate(kRate);
        kResult.first = Roll(kRate, pRandom);
        kResult.second = (__int64)Roll(kValue, pRandom);
    }
    else
    {
        kResult.first = spOption->RollRate(nGroup, pRandom);
        kResult.second = spOption->RollValue(nGroup, pRandom);
    }
    return kResult;
}

// @gms 0x140383c80 ?Reroll@BuildTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionStat@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildTableOption::Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom)
{
    MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
    int nId = spOption->m_nId;
    int nGroup = spTarget->m_nGroup;
    MS2Ptr<StatOption> spOld = spTarget->m_spSource->GetStatOption(nGroup, nId);
    Result kResult(0.0f, 0);
    if (nGroup == 2)
    {
        std::pair<int, int> kValue = spOption->m_value;
        spContext->AdjustValue(kValue);
        std::pair<float, float> kRate = spOption->m_rate;
        spContext->AdjustRate(kRate);
        if (spContext->m_bChange != 0 && spOld != 0)
        {
            kResult.first = ::Reroll(kRate, pRandom, spOld->m_fRate);
            kResult.second = (__int64)::Reroll(kValue, pRandom, (int)spOld->m_nValue);
        }
        else
        {
            kResult.first = Roll(kRate, pRandom);
            kResult.second = (__int64)Roll(kValue, pRandom);
        }
    }
    else if (spContext->m_bChange != 0 && spOld != 0)
    {
        kResult.first = spOption->RerollRate(nGroup, spOld->GetRate(), pRandom);
        kResult.second = spOption->RerollValue(nGroup, (int)spOld->GetValue(), pRandom);
    }
    else
    {
        kResult.first = spOption->RollRate(nGroup, pRandom);
        kResult.second = spOption->RollValue(nGroup, pRandom);
    }
    return kResult;
}

// @gms 0x140384040 ?Reroll@BuildTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionSpecial@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildTableOption::Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom)
{
    MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
    int nId = spOption->m_nId;
    int nGroup = spTarget->m_nGroup;
    MS2Ptr<SpecialOption> spOld = spTarget->m_spSource->GetSpecialOption(nGroup, nId);
    Result kResult(0.0f, 0);
    if (nGroup == 2)
    {
        std::pair<int, int> kValue = spOption->m_value;
        spContext->AdjustValue(kValue);
        std::pair<float, float> kRate = spOption->m_rate;
        spContext->AdjustRate(kRate);
        if (spContext->m_bChange != 0 && spOld != 0)
        {
            kResult.first = ::Reroll(kRate, pRandom, spOld->GetRate());
            kResult.second = (__int64)::Reroll(kValue, pRandom, (int)spOld->GetValue());
        }
        else
        {
            kResult.first = Roll(kRate, pRandom);
            kResult.second = (__int64)Roll(kValue, pRandom);
        }
    }
    else if (spContext->m_bChange != 0 && spOld != 0)
    {
        kResult.first = spOption->RerollRate(nGroup, spOld->GetRate(), pRandom);
        kResult.second = spOption->RerollValue(nGroup, (int)(__int64)spOld->GetValue(), pRandom);
    }
    else
    {
        kResult.first = spOption->RollRate(nGroup, pRandom);
        kResult.second = spOption->RollValue(nGroup, pRandom);
    }
    return kResult;
}

// @gms 0x140384410 ?Build@BuildExtraTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionStat@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildExtraTableOption::Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom)
{
    int nId = spOption->m_nId;
    spContext->FUN_140385890(spOption->GetName(), nId, 1);
    unsigned nIndex = 0;
    Result kResult(0.0f, 0);
    if (spContext->m_bPreset != 0)
    {
        unsigned nFrom = 0;
        unsigned nTo = 0;
        spContext->GetLevelRange(nFrom, nTo, spContext->m_spOption->GetRank());
        if (spContext->m_nPresetKind == 1)
            nIndex = nFrom;
        else if (spContext->m_nPresetKind == 2)
            nIndex = nTo;
        else if (spContext->m_nPresetKind == 4)
            nIndex = (unsigned)((float)(int)(nTo - nFrom) * spContext->m_fPresetFactor + (float)(int)nFrom);
    }
    kResult.first = spContext->GetStatRate(nId, nIndex);
    kResult.second = (__int64)spContext->GetStatValue(nId, nIndex);
    return kResult;
}

// @gms 0x140384660 ?Build@BuildExtraTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionSpecial@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildExtraTableOption::Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom)
{
    int nId = spOption->m_nId;
    spContext->FUN_140385890(spOption->GetName(), nId, 1);
    unsigned nIndex = 0;
    Result kResult(0.0f, 0);
    if (spContext->m_bPreset != 0)
    {
        unsigned nFrom = 0;
        unsigned nTo = 0;
        spContext->GetLevelRange(nFrom, nTo, spContext->m_spOption->GetRank());
        if (spContext->m_nPresetKind == 1)
            nIndex = nFrom;
        else if (spContext->m_nPresetKind == 2)
            nIndex = nTo;
        else if (spContext->m_nPresetKind == 4)
            nIndex = (unsigned)((float)(int)(nTo - nFrom) * spContext->m_fPresetFactor + (float)(int)nFrom);
    }
    kResult.first = spContext->GetSpecialRate(nId, nIndex);
    kResult.second = (__int64)spContext->GetSpecialValue(nId, nIndex);
    return kResult;
}

// The variation index walks between the ends of the level range until the value is another one.
// @gms 0x1403848b0 ?Reroll@BuildExtraTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionStat@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildExtraTableOption::Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption,
                                                                   Unk_Random* pRandom)
{
    MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
    int nId = spOption->m_nId;
    MS2Ptr<StatOption> spOld = spTarget->m_spSource->GetStatOption(spTarget->m_nGroup, nId);
    unsigned nFrom = 0;
    unsigned nTo = 0;
    spContext->GetLevelRange(nFrom, nTo, spTarget->m_spSource->GetRank());
    spContext->FUN_140385930(spOption->GetName(), nId, 1);
    Result kResult(0.0f, 0);
    kResult.first = spContext->GetStatRate(nId, 0);
    kResult.second = (__int64)spContext->GetStatValue(nId, 0);
    if (spContext->m_bChange != 0 && spOld != 0)
    {
        if (!IsNearlyEqual(kResult.first, 0.0f) && IsNearlyEqual(kResult.first, spOld->m_fRate))
        {
            unsigned nIndex = 0;
            float fFrom = spContext->GetStatRate(nId, nFrom);
            float fTo = spContext->GetStatRate(nId, nTo);
            unsigned nSteps = nTo - nFrom;
            float fRate = kResult.first;
            bool bUp = false;
            unsigned nTry = 0;
            while (IsNearlyEqual(fRate, kResult.first))
            {
                if (nIndex == nFrom || IsNearlyEqual(fRate, fFrom))
                    bUp = true;
                if (nIndex == nTo || IsNearlyEqual(fRate, fTo))
                    bUp = false;
                nIndex = bUp ? nIndex + 1 : nIndex - 1;
                nIndex = nFrom > nIndex ? nFrom : nIndex;
                nIndex = nIndex < nTo ? nIndex : nTo;
                fRate = spContext->GetStatRate(nId, nIndex);
                if (++nTry >= nSteps)
                    break;
            }
            kResult.first = fRate;
        }
        if (kResult.second != 0 && kResult.second == (__int64)spOld->m_nValue)
        {
            unsigned nIndex = 0;
            __int64 nFirst = (__int64)spContext->GetStatValue(nId, nFrom);
            __int64 nLast = (__int64)spContext->GetStatValue(nId, nTo);
            unsigned nSteps = nTo - nFrom;
            __int64 nValue = kResult.second;
            bool bUp = false;
            unsigned nTry = 0;
            while (IsNearlyEqual((float)nValue, (float)kResult.second))
            {
                if (nIndex == nFrom || nValue == nFirst)
                    bUp = true;
                if (nIndex == nTo || nValue == nLast)
                    bUp = false;
                nIndex = bUp ? nIndex + 1 : nIndex - 1;
                nIndex = nFrom > nIndex ? nFrom : nIndex;
                nIndex = nIndex < nTo ? nIndex : nTo;
                nValue = (__int64)spContext->GetStatValue(nId, nIndex);
                if (++nTry >= nSteps)
                    break;
            }
            kResult.second = nValue;
        }
    }
    return kResult;
}

// The variation index walks between the ends of the level range until the value is another one.
// @gms 0x140384df0 ?Reroll@BuildExtraTableOption@CItemOptionData@@UEAA?AU?$pair@M_J@std@@V?$MS2Ptr@VMakeOptionContext@CItemOptionData@@@@V?$MS2Ptr@VOptionSpecial@CItemOptionData@@@@PEAVUnk_Random@@@Z
BuildOption::Result CItemOptionData::BuildExtraTableOption::Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption,
                                                                   Unk_Random* pRandom)
{
    MS2Ptr<Unk_ItemOptionReroll> spTarget = spContext->m_spTarget;
    int nId = spOption->m_nId;
    MS2Ptr<SpecialOption> spOld = spTarget->m_spSource->GetSpecialOption(spTarget->m_nGroup, nId);
    unsigned nFrom = 0;
    unsigned nTo = 0;
    spContext->GetLevelRange(nFrom, nTo, spTarget->m_spSource->GetRank());
    spContext->FUN_140385930(spOption->GetName(), nId, 1);
    Result kResult(0.0f, 0);
    kResult.first = spContext->GetSpecialRate(nId, 0);
    kResult.second = (__int64)spContext->GetSpecialValue(nId, 0);
    if (spContext->m_bChange != 0 && spOld != 0)
    {
        if (!IsNearlyEqual(kResult.first, 0.0f) && IsNearlyEqual(kResult.first, spOld->GetRate()))
        {
            unsigned nIndex = 0;
            float fFrom = spContext->GetSpecialRate(nId, nFrom);
            float fTo = spContext->GetSpecialRate(nId, nTo);
            unsigned nSteps = nTo - nFrom;
            float fRate = kResult.first;
            bool bUp = false;
            unsigned nTry = 0;
            while (IsNearlyEqual(fRate, kResult.first))
            {
                if (nIndex == nFrom || IsNearlyEqual(fRate, fFrom))
                    bUp = true;
                if (nIndex == nTo || IsNearlyEqual(fRate, fTo))
                    bUp = false;
                nIndex = bUp ? nIndex + 1 : nIndex - 1;
                nIndex = nFrom > nIndex ? nFrom : nIndex;
                nIndex = nIndex < nTo ? nIndex : nTo;
                fRate = spContext->GetSpecialRate(nId, nIndex);
                if (++nTry >= nSteps)
                    break;
            }
            kResult.first = fRate;
        }
        if (!IsNearlyEqual((float)kResult.second, 0.0f) && IsNearlyEqual((float)kResult.second, spOld->GetValue()))
        {
            unsigned nIndex = 0;
            float fFrom = spContext->GetSpecialValue(nId, nFrom);
            float fTo = spContext->GetSpecialValue(nId, nTo);
            unsigned nSteps = nTo - nFrom;
            float fValue = (float)kResult.second;
            bool bUp = false;
            unsigned nTry = 0;
            while (IsNearlyEqual(fValue, (float)kResult.second))
            {
                if (nIndex == nFrom || IsNearlyEqual(fValue, fFrom))
                    bUp = true;
                if (nIndex == nTo || IsNearlyEqual(fValue, fTo))
                    bUp = false;
                nIndex = bUp ? nIndex + 1 : nIndex - 1;
                nIndex = nFrom > nIndex ? nFrom : nIndex;
                nIndex = nIndex < nTo ? nIndex : nTo;
                fValue = spContext->GetSpecialValue(nId, nIndex);
                if (++nTry >= nSteps)
                    break;
            }
            kResult.second = (__int64)fValue;
        }
    }
    return kResult;
}

// @gms 0x140385360 ??0MakeOptionContext@CItemOptionData@@QEAA@H@Z
CItemOptionData::MakeOptionContext::MakeOptionContext(int nItemId)
    : m_nItemId(nItemId), m_nGroup(0), m_nKind(4), m_fMultiply(0.0f), m_bChange(0), m_nLevel(0), m_nLevelMode(1), m_n60(0), m_bPreset(0),
      m_nPresetKind(0)
{
}

// @gms 0x1403853f0 ?GetStatRate@MakeOptionContext@CItemOptionData@@QEAAMHI@Z
float CItemOptionData::MakeOptionContext::GetStatRate(int nStat, unsigned nIndex)
{
    return Table()->GetVariation(m_nKind, s_definitions[nStat].m_strRate, nIndex) * m_fMultiply;
}

// @gms 0x140385450 ?GetStatValue@MakeOptionContext@CItemOptionData@@QEAAMHI@Z
float CItemOptionData::MakeOptionContext::GetStatValue(int nStat, unsigned nIndex)
{
    return Table()->GetVariation(m_nKind, s_definitions[nStat].m_strValue, nIndex) * m_fMultiply;
}

// @gms 0x1403854b0 ?GetSpecialRate@MakeOptionContext@CItemOptionData@@QEAAMHI@Z
float CItemOptionData::MakeOptionContext::GetSpecialRate(int nSpecial, unsigned nIndex)
{
    return Table()->GetVariation(m_nKind, DAT_143ab1a40[nSpecial].m_strRate, nIndex) * m_fMultiply;
}

// @gms 0x140385510 ?GetSpecialValue@MakeOptionContext@CItemOptionData@@QEAAMHI@Z
float CItemOptionData::MakeOptionContext::GetSpecialValue(int nSpecial, unsigned nIndex)
{
    return Table()->GetVariation(m_nKind, DAT_143ab1a40[nSpecial].m_strValue, nIndex) * m_fMultiply;
}

// @gms 0x140385570 ?HasExclusive@MakeOptionContext@CItemOptionData@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemOptionData::MakeOptionContext::HasExclusive(CString strName)
{
    if (m_nGroup == 2 && m_nKind == 1 && HasExclusive(m_spOption, m_nGroup, strName))
        return 1;
    return 0;
}

// @gms 0x140385610 ?HasExclusiveInResult@MakeOptionContext@CItemOptionData@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemOptionData::MakeOptionContext::HasExclusiveInResult(CString strName)
{
    if (m_nGroup == 2 && m_nKind == 1 && HasExclusive(m_spTarget->m_spResult, m_nGroup, strName))
        return 1;
    return 0;
}

// @gms 0x1403856b0 ?Init@MakeOptionContext@CItemOptionData@@QEAAXXZ
void CItemOptionData::MakeOptionContext::Init()
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
    if (spData == 0 || !IsFeatureOn(0x17))
        return;
    m_strSlot = spData->model.GetFirstGroupName();
    m_nLevel = (unsigned short)spData->limit.levelLimit;
    m_nKind = spData->FUN_14053e530();
}

// The first and last variation index an item can roll: by the kind of the item, its level and the level mode of the reroll.
// @gms 0x140385770 ?GetLevelRange@MakeOptionContext@CItemOptionData@@QEAA_NAEAI0H@Z
bool CItemOptionData::MakeOptionContext::GetLevelRange(unsigned& nFrom, unsigned& nTo, int nRank)
{
    if (m_nLevelMode == 0)
        return false;
    if (m_nKind == 3)
    {
        if (nRank > 0)
        {
            if (nRank > 2)
            {
                if (nRank <= 6)
                    nTo = 9;
            }
            else
                nTo = 4;
        }
        switch (m_nLevelMode)
        {
        case 1: nFrom = 0; break;
        case 2: nFrom = (int)nTo > 6 ? 6 : nTo; break;
        case 3: nFrom = (int)nTo > 9 ? 9 : nTo; break;
        }
    }
    else if (m_nLevel >= 0x46)
    {
        nTo = 0x11;
        switch (m_nLevelMode)
        {
        case 1: nFrom = 0xa; break;
        case 2: nFrom = 0xe; break;
        case 3: nFrom = 0x11; break;
        }
    }
    else if (m_nLevel >= 0x32)
    {
        nTo = 9;
        switch (m_nLevelMode)
        {
        case 1: nFrom = 2; break;
        case 2: nFrom = 6; break;
        case 3: nFrom = 9; break;
        }
    }
    else
    {
        nTo = 2;
        switch (m_nLevelMode)
        {
        case 1: nFrom = 0; break;
        case 2:
        case 3: nFrom = 2; break;
        }
    }
    return true;
}

// @gms 0x140385890 ?FUN_140385890@MakeOptionContext@CItemOptionData@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HH@Z
int CItemOptionData::MakeOptionContext::FUN_140385890(CString strName, int nUnused, int bRange)
{
    unsigned nTo = 0;
    unsigned nFrom;
    if (bRange != 0)
        GetLevelRange(nFrom, nTo, m_spOption->GetRank());
    return FUN_140385e10(m_spOption->GetItemId(), m_spOption->GetRank(), strName);
}

// @gms 0x140385930 ?FUN_140385930@MakeOptionContext@CItemOptionData@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HH@Z
int CItemOptionData::MakeOptionContext::FUN_140385930(CString strName, int nUnused, int bRange)
{
    unsigned nTo = 0;
    unsigned nFrom;
    if (bRange != 0)
        GetLevelRange(nFrom, nTo, m_spTarget->m_spSource->GetRank());
    return FUN_140385e10(m_spTarget->m_spSource->GetItemId(), m_spTarget->m_spSource->GetRank(), strName);
}

// The two hooks look the item up and leave the range as it is.
// @gms 0x1403859e0 ?AdjustValue@MakeOptionContext@CItemOptionData@@QEAAXAEAU?$pair@HH@std@@@Z
void CItemOptionData::MakeOptionContext::AdjustValue(std::pair<int, int>& kValue)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_spOption->GetItemId());
}

// @gms 0x140385a40 ?AdjustRate@MakeOptionContext@CItemOptionData@@QEAAXAEAU?$pair@MM@std@@@Z
void CItemOptionData::MakeOptionContext::AdjustRate(std::pair<float, float>& kRate)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_spOption->GetItemId());
}

// @gms 0x140385aa0 ?BuildRow@MakeOptionContext@CItemOptionData@@QEAAHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@@Z
int CItemOptionData::MakeOptionContext::BuildRow(MS2Ptr<OptionBase> spOption, Unk_Random* pRandom)
{
    BuildOption* pBuilder = SelectBuilder(spOption);
    if (pBuilder != NULL)
        return pBuilder->BuildRow(MS2Ptr<MakeOptionContext>(this), spOption, pRandom);
    return 0;
}

// @gms 0x140385bd0 ?BuildRow@MakeOptionContext@CItemOptionData@@QEAAHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@PEAI@Z
int CItemOptionData::MakeOptionContext::BuildRow(MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, unsigned* pCount)
{
    BuildOption* pBuilder = SelectBuilder(spOption);
    if (pBuilder != NULL)
        return pBuilder->BuildRow(MS2Ptr<MakeOptionContext>(this), spOption, pRandom, pCount);
    return 0;
}

// @gms 0x140385cf0 ?RerollRow@MakeOptionContext@CItemOptionData@@QEAAHV?$MS2Ptr@VOptionBase@CItemOptionData@@@@PEAVUnk_Random@@PEAI@Z
int CItemOptionData::MakeOptionContext::RerollRow(MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, unsigned* pCount)
{
    BuildOption* pBuilder = SelectBuilder(spOption);
    if (pBuilder != NULL)
        return pBuilder->RerollRow(MS2Ptr<MakeOptionContext>(this), spOption, pRandom, pCount);
    return 0;
}

// @gms 0x140385e10 ?FUN_140385e10@MakeOptionContext@CItemOptionData@@QEAAHHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemOptionData::MakeOptionContext::FUN_140385e10(int nItemId, int nRank, CString strName)
{
    return 0;
}

// The option already has one of the options that exclude strName. (The image compares the stat with the "none" of the special options.)
// @gms 0x140385e30 ?HasExclusive@MakeOptionContext@CItemOptionData@@QEAAHV?$MS2Ptr@VCItemOption@@@@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemOptionData::MakeOptionContext::HasExclusive(MS2Ptr<CItemOption> spOption, int nGroup, CString strName)
{
    if (nGroup != 2)
        return 0;
    Unk_OptionNameListPtr spNames = Table()->FindOptionNameList(strName);
    if (spNames.get() != NULL)
    {
        POSITION pos = spNames->GetHeadPosition();
        while (pos != NULL)
        {
            CString str = spNames->GetNext(pos);
            int nSpecial = FUN_14081d260(str);
            if (nSpecial != SPECIAL_NONE)
            {
                SpecialOption* pSpecial = spOption->GetSpecialOption(2, nSpecial).get();
                if (pSpecial != NULL)
                    return 1;
            }
            int nStat = FindStatByName(CString(str));
            if (nStat != SPECIAL_NONE)
            {
                StatOption* pStat = spOption->GetStatOption(2, nStat).get();
                if (pStat != NULL)
                    return 1;
            }
        }
    }
    return 0;
}

// @gms 0x1403860e0 ?SelectBuilder@MakeOptionContext@CItemOptionData@@QEAAPEAVBuildOption@2@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@@Z
BuildOption* CItemOptionData::MakeOptionContext::SelectBuilder(MS2Ptr<OptionBase> spOption)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
    if (spData != 0)
    {
        if (IsFeatureOn(0x17) && spData->option.GetMakeType(m_nGroup) == 2)
            return &m_lua;
        if (spData->option.GetMakeType(m_nGroup) == 1)
            return &m_extra;
    }
    return &m_table;
}

// @gms 0x1403862c0 ??0CItemOptionData@@QEAA@XZ
CItemOptionData::CItemOptionData() : m_nId(0), m_nGrade(0)
{
    GetGroup(0)->SetType(0);
    GetGroup(1)->SetType(1);
    GetGroup(2)->SetType(2);
    GetGroup(3)->SetType(3);
}

// @gms 0x140386380 ?Make@CItemOptionData@@QEAAHV?$MS2Ptr@VCItemOption@@@@HPEAVUnk_Random@@@Z
int CItemOptionData::Make(MS2Ptr<CItemOption> spOption, int nGroup, Unk_Random* pRandom)
{
    GetGroup(nGroup)->Make(spOption, pRandom);
    for (int i = 0; i < STAT_COUNT; i++)
    {
        MS2Ptr<StatOption> spValue = spOption->GetStatOption(nGroup, i);
        if (spValue != 0)
            AddHidden(nGroup, i, &spValue->m_nValue);
    }
    return 1;
}

// @gms 0x140386540 ?Reroll@CItemOptionData@@QEAAHV?$MS2Ptr@VUnk_ItemOptionReroll@@@@PEAVUnk_Random@@@Z
int CItemOptionData::Reroll(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom)
{
    int nGroup = spTarget->m_nGroup;
    int nRet = GetGroup(nGroup)->Reroll(spTarget, pRandom);
    MS2Ptr<CItemOption> spResult = spTarget->m_spResult;
    if (spResult != 0)
    {
        for (int i = 0; i < STAT_COUNT; i++)
        {
            MS2Ptr<StatOption> spValue = spResult->GetStatOption(nGroup, i);
            if (spValue != 0)
                AddHidden(nGroup, i, &spValue->m_nValue);
        }
    }
    return nRet;
}

// @gms 0x1403866d0 ?Make@CItemOptionData@@QEAAHV?$MS2Ptr@VUnk_ItemOptionPreset@@@@V?$MS2Ptr@VCItemOption@@@@HPEAVUnk_Random@@@Z
int CItemOptionData::Make(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, int nGroup, Unk_Random* pRandom)
{
    int nRet = GetGroup(nGroup)->Make(spPreset, spOption, pRandom);
    for (int i = 0; i < STAT_COUNT; i++)
    {
        MS2Ptr<StatOption> spValue = spOption->GetStatOption(nGroup, i);
        if (spValue != 0)
            AddHidden(nGroup, i, &spValue->m_nValue);
    }
    return nRet;
}

// @gms 0x140386870 ?GetMultiply@CItemOptionData@@QEAAMH@Z
float CItemOptionData::GetMultiply(int nGroup)
{
    return GetGroup(nGroup)->m_fMultiply;
}

// @gms 0x140386890 ?GetPickCount@CItemOptionData@@QEAA?AU?$pair@HH@std@@H@Z
std::pair<int, int> CItemOptionData::GetPickCount(int nGroup)
{
    return GetGroup(nGroup)->GetPickRange();
}

// @gms 0x1403868f0 ?FindStat@CItemOptionData@@QEAA?AV?$MS2Ptr@VOptionBase@CItemOptionData@@@@HH@Z
MS2Ptr<OptionBase> CItemOptionData::FindStat(int nGroup, int nStat)
{
    return GetGroup(nGroup)->FindStat(nStat);
}

// @gms 0x140386930 ?FindSpecial@CItemOptionData@@QEAA?AV?$MS2Ptr@VOptionBase@CItemOptionData@@@@HH@Z
MS2Ptr<OptionBase> CItemOptionData::FindSpecial(int nGroup, int nSpecial)
{
    return GetGroup(nGroup)->FindSpecial(nSpecial);
}

// @gms 0x140386970 ?GetStats@CItemOptionData@@QEAAPEAV?$CAtlList@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@V?$CElementTraits@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@@ATL@@@ATL@@H@Z
CItemOptionData::OptionList* CItemOptionData::GetStats(int nGroup)
{
    return &GetGroup(nGroup)->m_stats;
}

// @gms 0x140386990 ?GetSpecials@CItemOptionData@@QEAAPEAV?$CAtlList@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@V?$CElementTraits@V?$MS2Ptr@VOptionBase@CItemOptionData@@@@@ATL@@@ATL@@H@Z
CItemOptionData::OptionList* CItemOptionData::GetSpecials(int nGroup)
{
    return &GetGroup(nGroup)->m_specials;
}

// The hidden additions of the constant and static group: hit points and defence, then attack.
// @gms 0x1403869b0 ?AddHidden@CItemOptionData@@QEAAXIHPEA_J@Z
void CItemOptionData::AddHidden(unsigned nGroup, int nStat, __int64* pValue)
{
    if (*pValue == 0)
        return;
    if (nGroup > 1)
        return;
    if ((IsFeatureOn(0x89) || IsFeatureOn(0xc0) || IsFeatureOn(0x106)) && (nStat == 4 || nStat == 0x14))
    {
        MS2Ptr<OptionBase> spOption = FindRow(GetGroup(nGroup)->m_stats, nStat);
        if (spOption != 0)
        {
            MS2Ptr<OptionStat> spStat(dynamic_cast<OptionStat*>(spOption.get()));
            if (spStat != 0)
            {
                if (nStat == 4)
                {
                    if ((float)spStat->GetHiddenRate(nStat) > 0.0f)
                        *pValue *= spStat->GetHiddenRate(nStat);
                    if (spStat->GetHiddenValue(4) != 0)
                        *pValue += spStat->GetHiddenValue(4);
                }
                else if (nStat == 0x14)
                {
                    if ((float)spStat->GetHiddenRate(nStat) > 0.0f)
                        *pValue *= spStat->GetHiddenRate(nStat);
                    if (spStat->GetHiddenValue(0x14) != 0)
                        *pValue += spStat->GetHiddenValue(0x14);
                }
            }
        }
    }
    if ((IsFeatureOn(0x88) || IsFeatureOn(0xc0) || IsFeatureOn(0x106)) && (nStat == 0x21 || nStat == 0x1b || nStat == 0x1c))
    {
        MS2Ptr<OptionBase> spOption = FindRow(GetGroup(nGroup)->m_stats, nStat);
        if (spOption != 0)
        {
            MS2Ptr<OptionStat> spStat(dynamic_cast<OptionStat*>(spOption.get()));
            if (spStat != 0)
            {
                if (nStat == 0x21)
                {
                    if (spStat->GetHiddenValue(nStat) != 0)
                        *pValue += spStat->GetHiddenValue(nStat);
                }
                else if (nStat == 0x1b || nStat == 0x1c)
                {
                    if ((float)spStat->GetHiddenRate(nStat) > 0.0f)
                        *pValue *= spStat->GetHiddenRate(nStat);
                    if (spStat->GetHiddenValue(nStat) != 0)
                        *pValue += spStat->GetHiddenValue(nStat);
                }
            }
        }
    }
}

// @gms 0x140386e40 ?AddHidden@CItemOptionData@@QEAAXIHPEAM@Z
void CItemOptionData::AddHidden(unsigned nGroup, int nStat, float* pValue)
{
    __int64 nValue = (__int64)*pValue;
    if (*pValue - (float)nValue <= 0.000001f)
    {
        AddHidden(nGroup, nStat, &nValue);
        *pValue = (float)nValue;
    }
}

// @gms 0x140386ea0 ?GetGroup@CItemOptionData@@QEAAPEAVOption@1@H@Z
CItemOptionData::Option* CItemOptionData::GetGroup(int nGroup)
{
    auto it = m_groups.find((unsigned char)nGroup);
    if (it != m_groups.end())
        return it->second.get();
    MS2Ptr<Option> spOption(new Option);
    m_groups.insert(std::make_pair(nGroup, spOption));
    return spOption.get();
}

// A new roll in the range that differs from the old one: at the ends of the range one step less, else one step up or down.
// @gms 0x140387ee0 ?Reroll@@YAMAEBU?$pair@MM@std@@PEAVUnk_Random@@M@Z
float Reroll(const std::pair<float, float>& kRange, Unk_Random* pRandom, float fOld)
{
    if (!HasRange(kRange))
        return 0.0f;
    float fMax = kRange.first + kRange.second;
    if (IsNearlyEqual(fMax, fOld))
        return FUN_1407680d0(pRandom) * (kRange.second - DAT_141bd952c) + kRange.first;
    bool bLowest = IsNearlyEqual(kRange.first, fOld);
    float fRate = FUN_1407680d0(pRandom);
    float fWidth = kRange.second;
    float fMin = kRange.first;
    if (bLowest)
        return (std::min)((fWidth - DAT_141bd952c) * fRate + fMin + DAT_141bd952c, fMax);
    float fNew = fWidth * fRate + fMin;
    if (IsNearlyEqual(fNew, fOld))
    {
        if (pRandom->Range(2, 0) != 0)
            fNew += DAT_141bd952c;
        else
            fNew -= DAT_141bd952c;
    }
    return fNew;
}

// @gms 0x140388010 ?Reroll@@YAMAEBU?$pair@HH@std@@PEAVUnk_Random@@H@Z
float Reroll(const std::pair<int, int>& kRange, Unk_Random* pRandom, int nOld)
{
    if (HasRange(kRange))
    {
        int nMax = kRange.first + kRange.second;
        if (nMax == nOld)
            return (float)(unsigned)pRandom->Range(kRange.second, kRange.first);
        if (kRange.first == nOld)
        {
            int nNew = pRandom->Range(kRange.second, kRange.first + 1);
            return (float)min(nNew, nMax);
        }
        int nNew = pRandom->Range(kRange.second + 1, kRange.first);
        if (nNew == nOld)
        {
            if (pRandom->Range(2, 0) != 0)
                return (float)(nNew + 1);
            return (float)(nNew - 1);
        }
        return (float)nNew;
    }
    return 0.0f;
}

// The same picks as in itemoptiondata_2.cpp, here over the option rows of this client.
template <class T>
inline bool Unk_ItemOptionPicker<T>::Pick(Unk_Random* pRandom, T& out) const
{
    if (m_total == 0)
        return false;
    unsigned roll = pRandom->FUN_1407684c0() % m_total + 1;
    typename std::map<unsigned, Entry>::const_iterator it = m_entries.lower_bound(roll);
    if (it == m_entries.end())
        return false;
    out = it->second.value;
    return true;
}

template <class T>
inline bool Unk_ItemOptionPicker<T>::PickN(std::vector<T>& out, unsigned n, Unk_Random* pRandom) const
{
    if (m_total == 0)
        return false;
    if (m_entries.size() < n)
        return false;
    std::map<unsigned, Entry> remain(m_entries);
    unsigned total = m_total;
    while (n != 0 && total != 0)
    {
        unsigned roll = pRandom->FUN_1407684c0() % total + 1;
        std::map<unsigned, Entry> cur(remain);
        typename std::map<unsigned, Entry>::const_iterator it = cur.lower_bound(roll);
        if (it == cur.end())
            return false;
        out.push_back(it->second.value);
        cur.erase(it);
        total = 0;
        remain.clear();
        for (typename std::map<unsigned, Entry>::iterator it2 = cur.begin(); it2 != cur.end(); ++it2)
        {
            total += it2->second.weight;
            remain.insert(std::make_pair(total, it2->second));
        }
        --n;
    }
    return true;
}
// @gms 0x140387b20 ?Pick@?$Unk_ItemOptionPicker@PEAVOptionBase@CItemOptionData@@@@QEBA_NPEAVUnk_Random@@AEAPEAVOptionBase@CItemOptionData@@@Z
// @gms 0x140387ba0 ?PickN@?$Unk_ItemOptionPicker@PEAVOptionBase@CItemOptionData@@@@QEBA_NAEAV?$vector@PEAVOptionBase@CItemOptionData@@V?$allocator@PEAVOptionBase@CItemOptionData@@@std@@@std@@IPEAVUnk_Random@@@Z

// The names the client's own chance tables ask for; the stat of a candidate is -1 for a special stat.
CString ItemOptionValueRandom::GetName()
{
    int nStat = GetStat();
    if (nStat != -1)
        return GetStatName(nStat);
    return FUN_14081d380(GetSpecial());
}
int ItemOptionValueRandom::GetStat() { return m_nStat; }
unsigned ItemOptionValueRandom::GetSpecial() { return m_nSpecial; }
#endif  // MS2_GMS2
