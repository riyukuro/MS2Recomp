// citemoptiontable.h - CItemOptionTable (commonfiles\itemoptiondata.cpp#3). NOT an original header: names invented
// except the RTTI ones (CItemOptionTable, CItemOptionTable::ProbabilityFromRank). The layout-only placeholder used by
// other units is ms2/placeholder/citemoptiontable.h; this is the recovered form for the unit itself.
#pragma once

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cvaliddata.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/unk_optionnamelist.h"
#include "ms2/commonfiles/itemoption.h"
#include "ms2/commonfiles/itemoptiondata.h"   // Unk_ProbabilityLog
#include <map>
#include <unordered_map>
#include <atlcoll.h>

#ifdef MS2_GMS2
#include "ms2/commonfiles/itemvariationtable_gms2.h"
#include "ms2/placeholder/ccachedata.h"
#endif  // MS2_GMS2

class Unk_Random;
class CItem;
class CItemData;
class CItemOption;
class CItemRemakeOptionIngredient;
class Unk_1405e74c0;
class Unk_ItemOptionPreset;
class ItemOptionConstant;
class ItemOptionRandom;
class ItemOptionVariationData;

#ifndef MS2_GMS2
// RTTI CItemOptionTable (TSingleton at +0, CValidData at +8), 0x118 bytes: the item option xml tables.
class CItemOptionTable : public TSingleton<CItemOptionTable>, public CValidData<CItemOptionTable>
{
public:
    // The rank weights of an item level band (RTTI CItemOptionTable::ProbabilityFromRank, a CPtred, 0x30 bytes).
    class ProbabilityFromRank : public CPtred
    {
    public:
        ProbabilityFromRank(float f18, float f1c, float f20, float f24, float f28);    // 0x140604020
        // implicit dtor 0x140604b70 (no vptr store)
        float m_f18;                    // +0x18
        float m_f1c;                    // +0x1c
        float m_f20;                    // +0x20
        float m_f24;                    // +0x24
        float m_f28;                    // +0x28
    };

    CItemOptionTable();                                     // 0x1405f4140
    virtual ~CItemOptionTable();                            // 0x1405f4640

    bool Init();                                   // loads every table
    void CalcRemakeIngredients(int nItemId, int nLevel, int nRank, unsigned short nItemLevel,
                       const CItemRemakeOptionIngredient& kIngredient);    // the remake cost of an item
    void CalcPetRemakeCost(int nLevel, int nRank, const CItemRemakeOptionIngredient& kIngredient);
    int GetRandomRank(int nItemId, int nGroup, unsigned short nLevel, int nSeed, bool bSecond) const;   // a random rank
    MS2Ptr<CItemOption> CreateOption(MS2Ptr<CItemData> spItem, int nRank, Unk_Random* pRandom);
    MS2Ptr<CItemOption> CreatePresetOption(MS2Ptr<Unk_ItemOptionPreset> spPreset, Unk_Random* pRandom);
    bool RerollRandomOptions(MS2Ptr<CItemOption> spOption, int nItemId, int nRank);
    bool ApplyConstantOptions(MS2Ptr<CItemOption> spOption, int nItemId, int nRank);
    bool FUN_1405f59b0(MS2Ptr<Unk_1405e74c0> spTarget, Unk_Random* pRandom);
    bool FUN_1405f5ba0(MS2Ptr<Unk_1405e74c0> spTarget, Unk_Random* pRandom);
    bool HasConstantOption(int nItemId);                        // the item has constant options
    int FUN_1405f5e90(int nCode, int nRank, CString strTag, CString strInfo);   // always 1
    MS2Ptr<ItemOptionConstant> FindConstantOption(unsigned nId, int nGrade) const;  // the best constant row up to a grade
    MS2Ptr<ItemOptionRandom> GetRandom(int nId) const;
    int FUN_1405f6100(unsigned nStatId);
    int RollVariation(unsigned nStatId, Unk_Random* pRandom);
    int FUN_1405f6230(unsigned nStatId);
    int FUN_1405f62c0(unsigned nStatId);
    int GetVariationHighStat(unsigned nStatId);
    std::pair<int, int> GetVariationRange(unsigned nStatId);         // the first and last stat of a variation row
    std::pair<int, int> GetRandomOptionRange(int nItemId, int nRank, int nStat);
    std::pair<int, int> GetRandomSpecialOptionRange(int nItemId, int nRank, unsigned nSpecial);
    bool IsHighRollValue(MS2Ptr<CItem> spItem, int nStat, int nUnused, int nValue);
    bool IsHighRollSpecialValue(MS2Ptr<CItem> spItem, unsigned nSpecial, int nUnused, int nValue);
    int GetSpecialOptionMaxValue(MS2Ptr<CItemData> spItem, int nRank, unsigned nSpecial);
    Unk_OptionNameListPtr FindOptionNameList(const CString& strName);    // the exclusive group of a stat name (null: none)
    int GetDisplayOrder(Unk_SocketSpecialStat nKey) const;
    void SimulateRandomOptions(MS2Ptr<CItemData> spItem, int nRank, unsigned nTrials,
                       const std::vector<std::pair<int, int> >& vLocked, std::vector<CStringW>* pOut);
    void FUN_1405f70f0(MS2Ptr<CItemData> spItem, int nRank, unsigned nTrials,
                       const std::vector<std::pair<int, int> >& vLocked, std::vector<CStringW>* pOut,
                       unsigned nPickCount, int nIndex, Unk_ProbabilityLog& vLogs);
    void FUN_1405f78f0();                                   // the exclusive option groups
    bool LoadItemOptionConstant();
    bool LoadItemOptionRandom();
    bool FUN_1405f8770();
    bool LoadItemOptionVariation();                                   // the variation rows

    static void CheckInit();                                // 0x140608280
    static void SetInit(bool bInit) { s_bInit = bInit; }    // 0x140609530
    static bool s_bInit;                                    // DAT_143aafe98

    CLockCriticalSection m_lock;                                                        // +0x10
    std::map<std::pair<int, int>, MS2Ptr<ProbabilityFromRank> > m_rankProbs;            // +0x40
    std::map<std::pair<int, int>, MS2Ptr<ProbabilityFromRank> > m_rankProbs2;           // +0x50
    std::multimap<unsigned, MS2Ptr<ItemOptionConstant> > m_constants;                     // +0x60
    std::unordered_map<int, MS2Ptr<ItemOptionRandom> > m_randoms;                       // +0x70
    ATL::CAtlMap<CString, Unk_OptionNameListPtr, ATL::CStringElementTraits<CString> > m_names;  // +0xb0
    std::map<Unk_SocketSpecialStat, int> m_f8;                                          // +0xf8
    std::map<unsigned, MS2Ptr<ItemOptionVariationData> > m_variations;                    // +0x108
};
MS2_CHECK_SIZE(CItemOptionTable, 0x118);
MS2_CHECK_OFFSET(CItemOptionTable, m_lock, 0x10);
MS2_CHECK_OFFSET(CItemOptionTable, m_constants, 0x60);
MS2_CHECK_OFFSET(CItemOptionTable, m_randoms, 0x70);
MS2_CHECK_OFFSET(CItemOptionTable, m_names, 0xb0);
MS2_CHECK_OFFSET(CItemOptionTable, m_f8, 0xf8);
MS2_CHECK_OFFSET(CItemOptionTable, m_variations, 0x108);
#else   // MS2_GMS2
// GMS2: the rows of an option id and grade in one CItemOptionData (itemoptiondata_gms2.h); the variation table is a class of its own.
typedef ATL::CRBMultiMap<unsigned, MS2Ptr<CItemOptionData> > Unk_ItemOptionMap;
enum eItemRank;
typedef ATL::CAtlArray<eItemRank> Unk_RankArray;
MS2_BOXED_REF(Unk_ItemOptionMap)
MS2_BOXED_REF(Unk_RankArray)
typedef ATL::CRBMap<unsigned, Unk_SocketPtr<Unk_RankArray> > Unk_RankMap;
MS2_BOXED_REF(Unk_RankMap)

class CItemOptionTable : public TSingleton<CItemOptionTable>, public CValidData<CItemOptionTable>
{
public:
    class ProbabilityFromRank : public CPtred
    {
    public:
        ProbabilityFromRank(float f18, float f1c, float f20, float f24, float f28)
        {
            m_f18 = f18;
            m_f1c = f1c;
            m_f20 = f20;
            m_f24 = f24;
            m_f28 = f28;
        }
        float m_f18;                    // +0x18
        float m_f1c;                    // +0x1c
        float m_f20;                    // +0x20
        float m_f24;                    // +0x24
        float m_f28;                    // +0x28
    };
    typedef std::map<std::pair<int, int>, MS2Ptr<ProbabilityFromRank> > RankProbMap;

    CItemOptionTable();
    virtual ~CItemOptionTable();

    int LoadAll();
    int GetRandomRank(int nItemId, int nSeed) const;
    int GetRandomRank(int nItemId, int nGroup, unsigned short nLevel, int nSeed, bool bSecond) const;
    bool IsPicked(unsigned nId) const;                          // a chance in percent (itemOptionPick.xml)
    MS2Ptr<CItemOption> CreateOption(int nItemId, int nRank, Unk_Random* pRandom);
    MS2Ptr<CItemOption> CreatePresetOption(MS2Ptr<Unk_ItemOptionPreset> spPreset, Unk_Random* pRandom);
    int RerollRandomOptions(MS2Ptr<CItemOption> spOption, int nItemId, int nRank);
    int ApplyConstantOptions(MS2Ptr<CItemOption> spOption, int nItemId, int nRank);
    int Reroll(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom);
    int IsRankAllowed(int nItemId, int nRank) const;            // the item has option rows of the grade
    int HasAnyOption(int nItemId);
    int GetItemRank(int nItemId) const;                         // the only grade an item has option rows of (0: more or none)
    int GetRank(int nItemId);                                   // 0x14038a450
    int FUN_1405f5e90(int nCode, int nRank, CString strTag, CString strInfo);   // always 1
    MS2Ptr<CItemOptionData> FindOption(unsigned nId, int nGrade) const;
    int GetVariationWeight(int nKind, CString strName);
    int HasSpecialSlot(int nKind, CString strName, CString strSlot);
    float GetVariation(int nKind, CString strName, unsigned nIndex);
    void GetStatRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nStat, int nKind);
    void GetSpecialRollRange(float& fMin, float& fMax, MS2Ptr<CItem> spItem, int nSpecial, int nKind);
    int GetStatRollGrade(MS2Ptr<CItem> spItem, int nStat, int nKind, float fValue);
    int GetSpecialRollGrade(MS2Ptr<CItem> spItem, int nSpecial, int nKind, float fValue);
    void AddHidden(unsigned nId, int nGrade, unsigned nGroup, int nStat, __int64* pValue);
    MS2Ptr<CItemVariationTable> GetVariationTable();
    Unk_OptionNameListPtr FindOptionNameList(CString strName);  // the exclusive group of a stat name (null: none)
    static void CheckInit() {}
    static bool s_bInit;

    // The table of the KMS text; callers that are not converted yet use these.
    int GetDisplayOrder(Unk_SocketSpecialStat nKey) const;
    MS2Ptr<ItemOptionConstant> FindConstantOption(unsigned nId, int nGrade) const;
    MS2Ptr<ItemOptionRandom> GetRandom(int nId) const;
    int FUN_1405f6100(unsigned nStatId);
    int RollVariation(unsigned nStatId, Unk_Random* pRandom);
    int FUN_1405f6230(unsigned nStatId);
    int FUN_1405f62c0(unsigned nStatId);
    std::pair<int, int> GetVariationRange(unsigned nStatId);
    std::pair<int, int> GetRandomOptionRange(int nItemId, int nRank, int nStat);
    std::pair<int, int> GetRandomSpecialOptionRange(int nItemId, int nRank, unsigned nSpecial);
    bool IsHighRollValue(MS2Ptr<CItem> spItem, int nStat, int nUnused, int nValue);
    bool IsHighRollSpecialValue(MS2Ptr<CItem> spItem, unsigned nSpecial, int nUnused, int nValue);
    int GetSpecialOptionMaxValue(MS2Ptr<CItemData> spItem, int nRank, unsigned nSpecial);
    void CalcRemakeIngredients(int nItemId, int nLevel, int nRank, unsigned short nItemLevel,
                               const CItemRemakeOptionIngredient& kIngredient);
    void CalcPetRemakeCost(int nLevel, int nRank, const CItemRemakeOptionIngredient& kIngredient);

private:
    int LoadOptions(int nKind, Unk_SocketPtr<Unk_ItemOptionMap> spOptions);
    int LoadRanks(int nKind, Unk_SocketPtr<Unk_RankMap> spRanks);
    int LoadSpecials(TiXmlElement* pElem, MS2Ptr<CItemOptionData> spData, int nKind);
    int LoadPick(Unk_SocketPtr<Unk_RankMap> spRanks);
    void GetFiles(int nKind, ATL::CAtlArray<CString>& kOut);
    void MakeGroup(MS2Ptr<CItemOption> spOption, unsigned nId, int nGroup, int nRank, Unk_Random* pRandom);
    int RerollGroup(MS2Ptr<Unk_ItemOptionReroll> spTarget, unsigned nId, Unk_Random* pRandom);
    void MakePresetGroup(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, unsigned nId, int nGroup,
                         Unk_Random* pRandom);
    MS2Ptr<CItemOptionData> FindOption(Unk_SocketPtr<Unk_ItemOptionMap> spOptions, unsigned nId, int nGrade) const;
    MS2_LAYOUT_FRIEND;

public:
    mutable CLockCriticalSection m_lock;        // +0x10
    MS2Ptr<CItemVariationTable> m_spVariation;  // +0x40
    RankProbMap m_rankProbs;                    // +0x50
    RankProbMap m_rankProbs2;                   // +0x60
    ATL::CAtlMap<unsigned, int> m_picks;        // +0x70
    Unk_SocketPtr<Unk_ItemOptionMap> m_spOptions;   // +0xb8
    mutable CCacheData m_files[9];                   // +0xc8 by kind: constant, static, random, title
    Unk_SocketPtr<Unk_RankMap> m_spRanks;       // +0x230
    ATL::CAtlMap<CString, Unk_OptionNameListPtr, ATL::CStringElementTraits<CString> > m_names;  // +0x240
};
MS2_GMS2_CHECK_OFFSET(CItemOptionTable, m_spVariation, 0x40);
MS2_GMS2_CHECK_OFFSET(CItemOptionTable, m_spOptions, 0xb8);
MS2_GMS2_CHECK_OFFSET(CItemOptionTable, m_files, 0xc8);
MS2_GMS2_CHECK_OFFSET(CItemOptionTable, m_names, 0x240);
MS2_GMS2_CHECK_SIZE(CItemOptionTable, 0x288);
#endif  // !MS2_GMS2
