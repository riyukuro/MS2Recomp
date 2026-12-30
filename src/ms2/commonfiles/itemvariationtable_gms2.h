// itemvariationtable_gms2.h - RTTI CItemVariationTable (GMS2 only): how far a value or rate of an item option can vary, by option name, and the
// values and weights of the options per kind of item (weapon, armor, accessory, pet). Member names are invented. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cvaliddata.h"
#include "ms2/commonfiles/itemoptiondata_gms2.h"

class CItem;
typedef ATL::CAtlArray<float> Unk_FloatArray;
MS2_BOXED_REF(Unk_FloatArray)

class CItemVariationTable : public CPtred, public CValidData<CItemVariationTable>
{
public:
    enum { KIND_COUNT = 4 };                    // 0 weapon, 1 armor, 2 accessory, 3 pet

    // One band: values from fMin to fMax vary by fVariation.
    struct Variation
    {
        Variation() : fVariation(0.0f), fMin(0.0f), fMax(0.0f) {}
        float fVariation;
        float fMin;
        float fMax;
    };
    class VariationPair : public CPtred
    {
    public:
        float GetRateVariation(float fRate);        // 0x1403afce0 of the band the rate is in, above the last band that of the last one
        float GetValueVariation(float fValue);      // 0x1403afd60
        ATL::CAtlList<Variation> m_rates;       // +0x18
        ATL::CAtlList<Variation> m_values;      // +0x48
    };
    typedef ATL::CAtlMap<CStringA, MS2Ptr<VariationPair>, ATL::CStringElementTraitsI<CStringA> > VariationMap;
    typedef ATL::CAtlMap<CStringA, Unk_SocketPtr<Unk_FloatArray>, ATL::CStringElementTraitsI<CStringA> > ValueMap;
    typedef ATL::CAtlMap<CStringA, int, ATL::CStringElementTraitsI<CStringA> > IntMap;
    typedef ATL::CAtlMap<CStringA, Unk_SocketPtr<Unk_NameArray>, ATL::CStringElementTraitsI<CStringA> > NameMap;

    CItemVariationTable();
    int LoadAll();
    float GetRateVariation(const CString& strName, float fRate);       // 0x1403b0710
    float GetValueVariation(const CString& strName, float fValue);     // 0x1403b0850
    float GetValue(int nKind, CString strName, unsigned nIndex);
    void GetStatRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nStat, int nKind);
    void GetSpecialRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nSpecial, int nKind);
    int GetStatRollGrade(MS2Ptr<CItem> spItem, int nStat, int nKind, float fValue);
    int GetSpecialRollGrade(MS2Ptr<CItem> spItem, int nSpecial, int nKind, float fValue);
    int GetWeight(int nKind, CString strName);
    int HasSpecialSlot(int nKind, CString strName, CString strSlot);    // 0x1403b2c10
    int GetOrder(int nKind, CString strName);
    int LoadVariation();
    int LoadProbability();
    int LoadValues(int nKind);
    MS2Ptr<VariationPair> FindVariation(const CStringA& strName);

    static bool s_bInit;

    VariationMap m_variations;                  // +0x20
    ValueMap m_values[KIND_COUNT];              // +0x68
    IntMap m_weights[KIND_COUNT];               // +0x188
    NameMap m_slots[KIND_COUNT];                // +0x2a8
    IntMap m_orders[KIND_COUNT];                // +0x3c8
};
MS2_GMS2_CHECK_SIZE(CItemVariationTable, 0x4e8);
#endif  // MS2_GMS2
