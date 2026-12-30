// itemvariationtable_gms2.cpp - the variation table of the GMS2 item options, see itemvariationtable_gms2.h. The `@gms` tags are the addresses
// in the GMS2 client. The file name is invented; most method names are invented from use.
// MS2-UNIT: ?\itemvariationtable_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight would be expanded.
#define MS2_GMS2_SKIP_CItem__GetLevelLimit
#define MS2_GMS2_SKIP_CItem__GetItemId
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <set>
#include "ms2/commonfiles/itemvariationtable_gms2.h"
#include "ms2/commonfiles/citemoptiontable.h"
#include "ms2/commonfiles/stat.h"
#include "ms2/commonfiles/item.h"
#include "logstring.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/ms2recover.h"

typedef CItemOptionData::OptionBase OptionBase;

MS2Ptr<CItemData> FUN_14053f870(int nItemId);           // the item data of an item id
class Unk_140166430* GetItemOptionTable();
class Unk_140166410* FUN_140166410();                   // the feature manager
CString FUN_140249e60(int nGroup, const CString& strName);      // "constant_rate_<name>", ... : the script function
CString FUN_140249f30(int nGroup, const CString& strName);      // "constant_value_<name>", ...
int FUN_140249d80(unsigned nItemId);
extern CLua* DAT_142109e98;
extern std::vector<StatDefinition> s_definitions;       // by stat
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;   // by special option

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned&);
int XmlGetAttr(class TiXmlElement*, char const*, float&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);
bool IsElementAvailable(struct Unk_XmlElement*);
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);

template <> inline CString XmlConvert<CString>(const CString& str) { return str; }

// "xml format is wrong[<ms2> {0}]"
#define VARIATION_XML_ERROR L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]"

static inline TiXmlElement* Child(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->FirstChild(pszName);
}
static inline TiXmlElement* Next(TiXmlElement* pNode, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pNode)->NextSibling(pszName);
}
static inline CItemOptionTable* Table() { return (CItemOptionTable*)GetItemOptionTable(); }

bool CItemVariationTable::s_bInit;

// @gms 0x1403afce0 ?GetRateVariation@VariationPair@CItemVariationTable@@QEAAMM@Z
float CItemVariationTable::VariationPair::GetRateVariation(float fRate)
{
    if (fRate >= 0.01f)
    {
        for (POSITION pos = m_rates.GetHeadPosition(); pos != 0;)
        {
            Variation kBand = m_rates.GetNext(pos);
            if (kBand.fMin <= fRate && kBand.fMax >= fRate)
                return kBand.fVariation;
        }
        // Above the last band that of the last one.
        POSITION posTail = m_rates.GetTailPosition();
        if (posTail != 0)
        {
            Variation kBand = m_rates.GetAt(posTail);
            return kBand.fVariation;
        }
    }
    return 0.0f;
}

// @gms 0x1403afd60 ?GetValueVariation@VariationPair@CItemVariationTable@@QEAAMM@Z
float CItemVariationTable::VariationPair::GetValueVariation(float fValue)
{
    if (fValue >= 1.0f)
    {
        for (POSITION pos = m_values.GetHeadPosition(); pos != 0;)
        {
            Variation kBand = m_values.GetNext(pos);
            if (kBand.fMin <= fValue && kBand.fMax >= fValue)
                return kBand.fVariation;
        }
        // Above the last band that of the last one.
        POSITION posTail = m_values.GetTailPosition();
        if (posTail != 0)
        {
            Variation kBand = m_values.GetAt(posTail);
            return kBand.fVariation;
        }
    }
    return 0.0f;
}

// @gms 0x1403afde0 ??0CItemVariationTable@@QEAA@XZ
CItemVariationTable::CItemVariationTable()
{
}

// @gms 0x1403aff70 ?LoadAll@CItemVariationTable@@QEAAHXZ
int CItemVariationTable::LoadAll()
{
    if (LoadVariation() == 0)
        return 0;
    if (LoadValues(0) == 0)
        return 0;
    if (LoadValues(1) == 0)
        return 0;
    if (LoadValues(2) == 0)
        return 0;
    if (LoadValues(3) == 0)
        return 0;
    s_bInit = true;
    return 1;
}

// @gms 0x1403b0710 ?GetRateVariation@CItemVariationTable@@QEAAMAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@M@Z
float CItemVariationTable::GetRateVariation(const CString& strName, float fRate)
{
    MS2Ptr<VariationPair> spPair = FindVariation(strName);
    if (spPair != 0)
        return spPair->GetRateVariation(fRate);
    return 0.0f;
}

// @gms 0x1403b0850 ?GetValueVariation@CItemVariationTable@@QEAAMAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@M@Z
float CItemVariationTable::GetValueVariation(const CString& strName, float fValue)
{
    MS2Ptr<VariationPair> spPair = FindVariation(strName);
    if (spPair != 0)
        return spPair->GetValueVariation(fValue);
    return 0.0f;
}

// @gms 0x1403b0990 ?GetValue@CItemVariationTable@@QEAAMHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@I@Z
float CItemVariationTable::GetValue(int nKind, CString strName, unsigned nIndex)
{
    if (nKind == KIND_COUNT)
        return 0.0f;
    Unk_SocketPtr<Unk_FloatArray> spValues;
    m_values[nKind].Lookup(strName, spValues);
    if (spValues == 0)
        return 0.0f;
    if (spValues->GetCount() <= nIndex)
        return 0.0f;
    return (*spValues)[nIndex];
}

// The places in the value row the lowest and the highest roll of an item are at.
static __forceinline int GetLowIndex(CItem* pItem, int nKind)
{
    int nRank = pItem->GetRarity();
    unsigned short nLevel = pItem->GetLevelLimit();
    if (nKind == 3)
        return 0;
    if (nLevel >= 70)
        return 10;
    if (nLevel >= 50)
        return 2;
    return 0;
}
static __forceinline int GetHighIndex(CItem* pItem, int nKind)
{
    int nRank = pItem->GetRarity();
    unsigned short nLevel = pItem->GetLevelLimit();
    if (nKind == 3 && nRank > 0)
    {
        if (nRank > 2)
        {
            if (nRank <= 6)
                return 9;
        }
        else
            return 4;
    }
    if (nLevel >= 70)
        return 17;
    if (nLevel >= 50)
        return 9;
    return 2;
}
static __forceinline unsigned GetGradeIndex(int nKind, unsigned short nLevel)
{
    if (nKind == 3)
        return 6;
    return nLevel >= 70 ? 14 : 6;
}
static inline float RoundTenth(float f) { return (float)(int)(f * 1000.0f + 0.5f) * 0.1f; }
static inline bool IsRoundedAtLeast(float fValue, float fTop)
{
    int nValue = (int)(fValue * 1000.0f + 0.5f);
    int nTop = (int)(fTop * 1000.0f + 0.5f);
    return (float)nValue * 0.001f >= (float)nTop * 0.001f;
}

// A fixed value or a rate range that is filled in.
template <class T> static inline bool IsSet(const std::pair<T, T>& range) { return range.first > 0 || range.second > 0; }

static inline int IsTopRow(OptionBase* pRow, float fValue)
{
    if (pRow->m_value.first > 0 || pRow->m_value.second > 0)
    {
        if (fValue >= (float)(pRow->m_value.first + pRow->m_value.second))
            return 1;
    }
    else if (pRow->m_rate.first > 0.0f || pRow->m_rate.second > 0.0f)
    {
        float fTop = pRow->m_rate.first + pRow->m_rate.second;
        if (IsRoundedAtLeast(fValue, fTop))
            return 1;
    }
    return 0;
}
// @gms 0x1403b0ab0 ?GetStatRollRange@CItemVariationTable@@QEAAXAEAM0V?$MS2Ptr@VCItem@@@@HH@Z
void CItemVariationTable::GetStatRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nStat, int nGroup)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(spItem->GetItemId());
    if (spData == 0)
        return;
    MS2Ptr<CItemOptionData> spOption = Table()->FindOption(spData->option.FUN_1403540c0(nGroup), spItem->GetRarity());
    if (spOption == 0)
        return;
    int nKind = spItem->GetVariationKind();
    if (spData->option.GetMakeType(nGroup) == 1)
    {
        int nLow = GetLowIndex(spItem.get(), nKind);
        int nHigh = GetHighIndex(spItem.get(), nKind);
        float fFactor = spOption->GetMultiply(nGroup);
        Unk_SocketPtr<Unk_FloatArray> spValues;
        m_values[nKind].Lookup(s_definitions[nStat].m_strValue, spValues);
        if (spValues != 0)
        {
            fMin = fFactor * (*spValues)[nLow];
            fMax = fFactor * (*spValues)[nHigh];
            spOption->AddHidden(nGroup, nStat, &fMin);
            spOption->AddHidden(nGroup, nStat, &fMax);
            return;
        }
        m_values[nKind].Lookup(s_definitions[nStat].m_strRate, spValues);
        if (spValues != 0)
        {
            fMin = RoundTenth(fFactor * (*spValues)[nLow]);
            fMax = RoundTenth(fFactor * (*spValues)[nHigh]);
            spOption->AddHidden(nGroup, nStat, &fMin);
            spOption->AddHidden(nGroup, nStat, &fMax);
            return;
        }
    }
    else if (spData->option.GetMakeType(nGroup) == 2)
    {
        CItemOptionData::OptionList* pList = spOption->GetStats(nGroup);
        for (POSITION pos = pList->GetHeadPosition(); pos != 0; pList->GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = pList->GetAt(pos);
            if (spRow->m_nId != nStat)
                continue;
            if (spRow->GetRateLuaIndex() != 0)
            {
                int nRandom = spData->option.GetOptionRandom();
                float fLevelFactor = spData->option.optionLevelFactor;
                int nCategory = spData->model.category;
                int nSlotType = FUN_140249d80(spData->model.id);
                CString strFunction = FUN_140249e60(nGroup, spRow->GetName());
                int nManyJobs = spData->limit.recommendJobs.size() > 1;
                CLua* pLua = DAT_142109e98;
                pLua->CalcOptionRange(strFunction, nRandom, spRow->GetRateLuaIndex(), nCategory, nSlotType, fLevelFactor, spItem->GetRarity(),
                                      spData->limit.levelLimit, nManyJobs, &fMin, &fMax);
                spOption->AddHidden(nGroup, nStat, &fMin);
                spOption->AddHidden(nGroup, nStat, &fMax);
            }
            else if (spRow->GetValueLuaIndex() != 0)
            {
                int nRandom = spData->option.GetOptionRandom();
                float fLevelFactor = spData->option.optionLevelFactor;
                int nCategory = spData->model.category;
                int nSlotType = FUN_140249d80(spData->model.id);
                CString strFunction = FUN_140249f30(nGroup, spRow->GetName());
                int nManyJobs = spData->limit.recommendJobs.size() > 1;
                __int64 lo = 0;
                __int64 hi = 0;
                CLua* pLua = DAT_142109e98;
                pLua->CalcOptionRange(strFunction, nRandom, spRow->GetValueLuaIndex(), nCategory, nSlotType, fLevelFactor, spItem->GetRarity(),
                                      spData->limit.levelLimit, nManyJobs, &lo, &hi);
                fMin = (float)lo;
                fMax = (float)hi;
                spOption->AddHidden(nGroup, nStat, &fMin);
                spOption->AddHidden(nGroup, nStat, &fMax);
            }
            return;
        }
    }
    else
    {
        CItemOptionData::OptionList* pList = spOption->GetStats(nGroup);
        for (POSITION pos = pList->GetHeadPosition(); pos != 0; pList->GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = pList->GetAt(pos);
            if (spRow->m_nId != nStat)
                continue;
            if (IsSet(spRow->m_value))
            {
                fMin = (float)spRow->m_value.first;
                fMax = (float)spRow->m_value.second + fMin;
                spOption->AddHidden(nGroup, nStat, &fMin);
                spOption->AddHidden(nGroup, nStat, &fMax);
            }
            else if (IsSet(spRow->m_rate))
            {
                fMin = RoundTenth(spRow->m_rate.first);
                fMax = RoundTenth(spRow->m_rate.first + spRow->m_rate.second);
                spOption->AddHidden(nGroup, nStat, &fMin);
                spOption->AddHidden(nGroup, nStat, &fMax);
            }
        }
    }
}

// @gms 0x1403b1590 ?GetSpecialRollRange@CItemVariationTable@@QEAAXAEAM0V?$MS2Ptr@VCItem@@@@HH@Z
void CItemVariationTable::GetSpecialRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nSpecial, int nGroup)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(spItem->GetItemId());
    if (spData == 0)
        return;
    MS2Ptr<CItemOptionData> spOption = Table()->FindOption(spData->option.FUN_1403540c0(nGroup), spItem->GetRarity());
    if (spOption == 0)
        return;
    int nKind = spItem->GetVariationKind();
    if (spData->option.GetMakeType(nGroup) == 1)
    {
        int nLow = GetLowIndex(spItem.get(), nKind);
        int nHigh = GetHighIndex(spItem.get(), nKind);
        float fFactor = spOption->GetMultiply(nGroup);
        Unk_SocketPtr<Unk_FloatArray> spValues;
        m_values[nKind].Lookup(DAT_143ab1a40[nSpecial].m_strValue, spValues);
        if (spValues != 0)
        {
            fMin = fFactor * (*spValues)[nLow];
            fMax = fFactor * (*spValues)[nHigh];
            return;
        }
        m_values[nKind].Lookup(DAT_143ab1a40[nSpecial].m_strRate, spValues);
        if (spValues != 0)
        {
            fMin = RoundTenth(fFactor * (*spValues)[nLow]);
            fMax = RoundTenth(fFactor * (*spValues)[nHigh]);
        }
    }
    else if (spData->option.GetMakeType(nGroup) == 2)
    {
        CItemOptionData::OptionList* pList = spOption->GetSpecials(nGroup);
        for (POSITION pos = pList->GetHeadPosition(); pos != 0; pList->GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = pList->GetAt(pos);
            if (spRow->m_nId != nSpecial)
                continue;
            if (spRow->GetRateLuaIndex() != 0)
            {
                int nRandom = spData->option.GetOptionRandom();
                float fLevelFactor = spData->option.optionLevelFactor;
                int nCategory = spData->model.category;
                int nSlotType = FUN_140249d80(spData->model.id);
                CString strFunction = FUN_140249e60(nGroup, spRow->GetName());
                int nManyJobs = spData->limit.recommendJobs.size() > 1;
                CLua* pLua = DAT_142109e98;
                pLua->CalcOptionRange(strFunction, nRandom, spRow->GetRateLuaIndex(), nCategory, nSlotType, fLevelFactor, spItem->GetRarity(),
                                      spData->limit.levelLimit, nManyJobs, &fMin, &fMax);
            }
            else if (spRow->GetValueLuaIndex() != 0)
            {
                int nRandom = spData->option.GetOptionRandom();
                float fLevelFactor = spData->option.optionLevelFactor;
                int nCategory = spData->model.category;
                int nSlotType = FUN_140249d80(spData->model.id);
                CString strFunction = FUN_140249f30(nGroup, spRow->GetName());
                int nManyJobs = spData->limit.recommendJobs.size() > 1;
                __int64 lo = 0;
                __int64 hi = 0;
                CLua* pLua = DAT_142109e98;
                pLua->CalcOptionRange(strFunction, nRandom, spRow->GetValueLuaIndex(), nCategory, nSlotType, fLevelFactor, spItem->GetRarity(),
                                      spData->limit.levelLimit, nManyJobs, &lo, &hi);
                fMin = (float)lo;
                fMax = (float)hi;
            }
            return;
        }
    }
    else
    {
        CItemOptionData::OptionList* pList = spOption->GetSpecials(nGroup);
        for (POSITION pos = pList->GetHeadPosition(); pos != 0; pList->GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = pList->GetAt(pos);
            if (spRow->m_nId != nSpecial)
                continue;
            if (IsSet(spRow->m_value))
            {
                fMin = (float)spRow->m_value.first;
                fMax = (float)(spRow->m_value.first + spRow->m_value.second);
            }
            else if (IsSet(spRow->m_rate))
            {
                fMin = RoundTenth(spRow->m_rate.first);
                fMax = RoundTenth(spRow->m_rate.first + spRow->m_rate.second);
            }
        }
    }
}

// 1: the value is as good as the best roll of the table's middle row.
// @gms 0x1403b1f80 ?GetStatRollGrade@CItemVariationTable@@QEAAHV?$MS2Ptr@VCItem@@@@HHM@Z
int CItemVariationTable::GetStatRollGrade(MS2Ptr<CItem> spItem, int nStat, int nGroup, float fValue)
{
    if (spItem->GetLevelLimit() < 50)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(spItem->GetItemId());
    if (spData == 0)
        return 0;
    MS2Ptr<CItemOptionData> spOption = Table()->FindOption(spData->option.FUN_1403540c0(nGroup), spItem->GetRarity());
    if (spOption == 0)
        return 0;
    float fTop = 0.0f;
    int nKind = spItem->GetVariationKind();
    if (spData->option.GetMakeType(nGroup) == 1)
    {
        float fFactor = spOption->GetMultiply(nGroup);
        Unk_SocketPtr<Unk_FloatArray> spValues;
        m_values[nKind].Lookup(s_definitions[nStat].m_strValue, spValues);
        if (spValues != 0)
        {
            fTop = fFactor * (*spValues)[GetGradeIndex(nKind, spItem->GetLevelLimit())];
            if (fValue >= fTop)
                return 1;
            return 0;
        }
        m_values[nKind].Lookup(s_definitions[nStat].m_strRate, spValues);
        if (spValues != 0)
        {
            fTop = fFactor * (*spValues)[GetGradeIndex(nKind, spItem->GetLevelLimit())];
            if (IsRoundedAtLeast(fValue, fTop))
                return 1;
            return 0;
        }
    }
    else if (spData->option.GetMakeType(nGroup) == 2)
    {
        float fMin = 0.0f;
        float fMax = 0.0f;
        GetStatRollRange(fMin, fMax, spItem, nStat, nGroup);
        if (fValue < fMax)
            return 0;
        return 1;
    }
    else
    {
        CItemOptionData::OptionList* pList = spOption->GetStats(nGroup);
        for (POSITION pos = pList->GetHeadPosition(); pos != 0; pList->GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = pList->GetAt(pos);
            if (spRow->m_nId != nStat)
                continue;
            if (IsSet(spRow->m_value))
                fTop = (float)(spRow->m_value.first + spRow->m_value.second);
            else if (IsSet(spRow->m_rate))
                fTop = spRow->m_rate.first + spRow->m_rate.second;
            spOption->AddHidden(nGroup, nStat, &fTop);
            if (IsRoundedAtLeast(fValue, fTop))
                return 1;
        }
    }
    return 0;
}

// @gms 0x1403b25b0 ?GetSpecialRollGrade@CItemVariationTable@@QEAAHV?$MS2Ptr@VCItem@@@@HHM@Z
int CItemVariationTable::GetSpecialRollGrade(MS2Ptr<CItem> spItem, int nSpecial, int nGroup, float fValue)
{
    if (spItem->GetLevelLimit() < 50)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(spItem->GetItemId());
    if (spData == 0)
        return 0;
    MS2Ptr<CItemOptionData> spOption = Table()->FindOption(spData->option.FUN_1403540c0(nGroup), spItem->GetRarity());
    if (spOption == 0)
        return 0;
    int nKind = spItem->GetVariationKind();
    if (spData->option.GetMakeType(nGroup) == 1)
    {
        float fFactor = spOption->GetMultiply(nGroup);
        Unk_SocketPtr<Unk_FloatArray> spValues;
        m_values[nKind].Lookup(DAT_143ab1a40[nSpecial].m_strValue, spValues);
        if (spValues != 0)
        {
            unsigned short nLevel = spItem->GetLevelLimit();
            float fTop = fFactor * (*spValues)[GetGradeIndex(nKind, nLevel)];
            if (IsRoundedAtLeast(fValue, fTop))
                return 1;
            return 0;
        }
        m_values[nKind].Lookup(DAT_143ab1a40[nSpecial].m_strRate, spValues);
        if (spValues != 0)
        {
            unsigned short nLevel = spItem->GetLevelLimit();
            float fTop = fFactor * (*spValues)[GetGradeIndex(nKind, nLevel)];
            if (IsRoundedAtLeast(fValue, fTop))
                return 1;
            return 0;
        }
    }
    else if (spData->option.GetMakeType(nGroup) == 2)
    {
        float fMin = 0.0f;
        float fMax = 0.0f;
        GetSpecialRollRange(fMin, fMax, spItem, nSpecial, nGroup);
        if (fValue >= fMax)
            return 1;
        return 0;
    }
    else
    {
        CItemOptionData::OptionList* pList = spOption->GetSpecials(nGroup);
        for (POSITION pos = pList->GetHeadPosition(); pos != 0; pList->GetNext(pos))
        {
            MS2Ptr<OptionBase> spRow = pList->GetAt(pos);
            if (spRow->m_nId != nSpecial)
                continue;
            if (IsTopRow(spRow.get(), fValue))
                return 1;
        }
    }
    return 0;
}

// @gms 0x1403b2b70 ?GetWeight@CItemVariationTable@@QEAAHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemVariationTable::GetWeight(int nKind, CString strName)
{
    if (nKind == KIND_COUNT)
        return 1;
    int nWeight = 1;
    m_weights[nKind].Lookup(strName, nWeight);
    return nWeight;
}

// @gms 0x1403b2c10 ?HasSpecialSlot@CItemVariationTable@@QEAAHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
int CItemVariationTable::HasSpecialSlot(int nKind, CString strName, CString strSlot)
{
    if (nKind == KIND_COUNT)
        return 0;
    Unk_SocketPtr<Unk_NameArray> spNames;
    m_slots[nKind].Lookup(strName, spNames);
    if (spNames == 0)
        return 0;
    for (unsigned i = 0; i < spNames->GetCount(); ++i)
    {
        CString str = (*spNames)[i].Trim();
        if (str.CompareNoCase(strSlot) == 0)
            return 1;
    }
    return 0;
}

// @gms 0x1403b2e40 ?GetOrder@CItemVariationTable@@QEAAHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int CItemVariationTable::GetOrder(int nKind, CString strName)
{
    if (nKind == KIND_COUNT)
        return 0;
    int nOrder = 0x7fffffff;
    m_orders[nKind].Lookup(strName, nOrder);
    return nOrder;
}

// @gms 0x1403b2ee0 ?LoadVariation@CItemVariationTable@@QEAAHXZ
int CItemVariationTable::LoadVariation()
{
    m_variations.RemoveAll();
    CString strPath = GetXmlPath("Table", "itemOptionVariation.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, VARIATION_XML_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pElem = Child(pRoot, "option"); pElem != 0; pElem = Next(pElem, "option"))
    {
        if (!IsElementAvailable(reinterpret_cast<Unk_XmlElement*>(pElem)))
            continue;
        CString strName = pElem->Attribute("OptionName");
        MS2Ptr<VariationPair> spPair;
        if (!m_variations.Lookup(strName, spPair))
        {
            spPair.AssignRaw(new VariationPair);
            m_variations.SetAt(strName, spPair);
        }
        Variation kRate;
        XmlGetAttr(pElem, "OptionRateMin", kRate.fMin);
        XmlGetAttr(pElem, "OptionRateMax", kRate.fMax);
        XmlGetAttr(pElem, "OptionRateVariation", kRate.fVariation);
        spPair->m_rates.AddTail(kRate);
        Variation kValue;
        XmlGetAttr(pElem, "OptionValueMin", kValue.fMin);
        XmlGetAttr(pElem, "OptionValueMax", kValue.fMax);
        XmlGetAttr(pElem, "OptionValueVariation", kValue.fVariation);
        spPair->m_values.AddTail(kValue);
    }
    return 1;
}

static __forceinline CString XmlTextOf(TiXmlElement* pElem, const char* pszName) { return pElem->Attribute(pszName); }
static __forceinline CString XmlText(TiXmlElement* pElem, const char* pszName) { return XmlTextOf(pElem, pszName); }

// The names between the commas of an attribute.
static __forceinline void SplitNames(const CString& str, Unk_NameArray& kOut)
{
    int nPos = 0;
    CString strToken = str.Tokenize(",", nPos);
    while (!strToken.IsEmpty())
    {
        kOut.Add(XmlConvert<CString>(strToken));
        strToken = str.Tokenize(",", nPos);
    }
}

// @gms 0x1403b32a0 ?LoadProbability@CItemVariationTable@@QEAAHXZ
int CItemVariationTable::LoadProbability()
{
    if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x17))
        return 1;
    for (int i = 0; i < KIND_COUNT; ++i)
    {
        m_weights[i].RemoveAll();
        m_slots[i].RemoveAll();
    }
    CString strPath = GetXmlPath("Table/Server", "itemOptionProbability.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, VARIATION_XML_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pElem = Child(pRoot, "option"); pElem != 0; pElem = Next(pElem, "option"))
    {
        if (!IsElementAvailable(reinterpret_cast<Unk_XmlElement*>(pElem)))
            continue;
        CString strName = pElem->Attribute("name");
        int nWeapon = 0;
        XmlGetAttr(pElem, "weaponProbability", (unsigned&)nWeapon);
        m_weights[0].SetAt(strName, nWeapon);
        Unk_NameArray weaponSlots;
        CString strWeapon = XmlText(pElem, "weaponSpecialSlots");
        SplitNames(strWeapon, weaponSlots);
        if (weaponSlots.GetCount() != 0)
        {
            Unk_SocketPtr<Unk_NameArray> spSlots(Unk_SocketNew(0));
            spSlots->Copy(weaponSlots);
            m_slots[0].SetAt(strName, spSlots);
        }
        int nArmor = 0;
        XmlGetAttr(pElem, "armorProbability", (unsigned&)nArmor);
        m_weights[1].SetAt(strName, nArmor);
        Unk_NameArray armorSlots;
        CString strArmor = XmlText(pElem, "armorSpecialSlots");
        SplitNames(strArmor, armorSlots);
        if (armorSlots.GetCount() != 0)
        {
            Unk_SocketPtr<Unk_NameArray> spSlots(Unk_SocketNew(0));
            spSlots->Copy(armorSlots);
            m_slots[1].SetAt(strName, spSlots);
        }
        int nAcc = 0;
        XmlGetAttr(pElem, "accProbability", (unsigned&)nAcc);
        m_weights[2].SetAt(strName, nAcc);
        Unk_NameArray accSlots;
        CString strAcc = XmlText(pElem, "accSpecialSlots");
        SplitNames(strAcc, accSlots);
        if (accSlots.GetCount() != 0)
        {
            Unk_SocketPtr<Unk_NameArray> spSlots(Unk_SocketNew(0));
            spSlots->Copy(accSlots);
            m_slots[2].SetAt(strName, spSlots);
        }
        int nPet = 0;
        XmlGetAttr(pElem, "petProbability", (unsigned&)nPet);
        m_weights[3].SetAt(strName, nPet);
    }
    return 1;
}

// LoadValues calls GrowBuffer, the compiler would inline it here
// MS2_GMS2_LIB noinline ATL::CAtlArray<float>::GrowBuffer

// @gms 0x1403b3ca0 ?LoadValues@CItemVariationTable@@QEAAHH@Z
int CItemVariationTable::LoadValues(int nKind)
{
    m_values[nKind].RemoveAll();
    m_orders[nKind].RemoveAll();
    CString strPath;
    switch (nKind)
    {
    case 0:
        strPath = GetXmlPath("Table", "itemOptionVariation_Weapon.xml");
        break;
    case 1:
        strPath = GetXmlPath("Table", "itemOptionVariation_Armor.xml");
        break;
    case 2:
        strPath = GetXmlPath("Table", "itemOptionVariation_Acc.xml");
        break;
    case 3:
        strPath = GetXmlPath("Table", "itemOptionVariation_Pet.xml");
        break;
    }
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, VARIATION_XML_ERROR, strPath);
        return 0;
    }
    int nOrder = 0;
    for (TiXmlElement* pElem = Child(pRoot, "option"); pElem != 0; pElem = Next(pElem, "option"))
    {
        CString strName;
        XmlGetAttr(pElem, "name", strName);
        Unk_SocketPtr<Unk_FloatArray> spValues(Unk_SocketNew(0));
        for (unsigned i = 0; i <= 17; ++i)
        {
            CString strIndex;
            strIndex.Format("idx%d", i);
            float fValue;
            if (XmlGetAttr(pElem, strIndex, fValue))
                continue;
            spValues->Add(fValue);
        }
        m_values[nKind].SetAt(strName, spValues);
        m_orders[nKind].SetAt(strName, nOrder++);
    }
    return 1;
}

// @gms 0x1403b41c0 ?FindVariation@CItemVariationTable@@QEAA?AV?$MS2Ptr@VVariationPair@CItemVariationTable@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
MS2Ptr<CItemVariationTable::VariationPair> CItemVariationTable::FindVariation(const CStringA& strName)
{
    MS2Ptr<VariationPair> spPair;
    if (m_variations.Lookup(strName, spPair))
        return spPair;
    return 0;
}
#endif  // MS2_GMS2
