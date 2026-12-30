// itemoptiondata_gms2.h - the item option rows and the option generator of the GMS2 client (the classes sit inside CItemOptionData, RTTI
// CItemOptionData::Option, ::OptionBase, ::MakeOptionContext, ...). KMS wrote this part new: one table per group and an int for every value; here one
// row set per option id and grade holds the four groups, and a row rolls a value and a rate. The RTTI names are real, the member names are
// invented from use. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include <vector>
#include <map>
#include <utility>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/socketptr.h"
#include "ms2/commonfiles/itemoption.h"

class Unk_Random;
class TiXmlElement;

// The Unk_SocketRef of a value held in a counted box (as Unk_OptionNameList, unk_optionnamelist.h); T must be a single name.
#define MS2_BOXED_REF(T)                                                                                                                 \
    template<> struct Unk_SocketRef<T> {                                                                                                 \
        static CPtred* Base(T* p) { return p == NULL ? NULL : CONTAINING_RECORD(p, TPtredDummy<T>, value); }                             \
        static TPtredDummy<T>* New(void*) { return new TPtredDummy<T>(); }                                                               \
        static T* Value(CPtred* p) { return p == NULL ? NULL : &static_cast<TPtredDummy<T>*>(p)->value; }                                \
        static T* Create(void*) { return Value(InitRefCount(New(NULL))); }                                                               \
    };                                                                                                                                   \
    MS2_SOCKETPTR_BOXED(T)

// The rows to keep in a reroll: (is special, stat or special id) pairs, held through a counted box.
typedef std::vector<std::pair<int, int> > Unk_KeptOptions;
MS2_BOXED_REF(Unk_KeptOptions)
typedef Unk_SocketPtr<Unk_KeptOptions> Unk_KeptOptionsPtr;

// A reroll request. KMS has the same class with other members (itemoptiondata.h).
class Unk_ItemOptionReroll : public CPtred
{
public:
    unsigned m_nItemId;                         // +0x18
    int m_nRank;                                // +0x1c
    int m_n20;
    int m_n24;
    MS2Ptr<CItemOption> m_spSource;             // +0x28
    int m_n38;
    int m_nGroup;                               // +0x3c
    MS2Ptr<CItemOption> m_spResult;             // +0x40
    int m_nMode;                                // +0x50 0: the rows the source has, 1: new rows
    int m_nLevelMode;                           // +0x54 0: the result is a copy of the source; also the level range of the variation index
    int m_bExtra;                               // +0x58
    Unk_KeptOptionsPtr m_spKept;                // +0x60
};
MS2_GMS2_CHECK_SIZE(Unk_ItemOptionReroll, 0x70);

// An option preset: how the static, the random and the merge groups are rolled, and the options they should have by xml name.
typedef ATL::CAtlArray<CString> Unk_NameArray;
MS2_BOXED_REF(Unk_NameArray)
typedef Unk_SocketPtr<Unk_NameArray> Unk_OptionNamesPtr;
class Unk_ItemOptionPreset : public CPtred
{
public:
    unsigned m_nItemId;                         // +0x18
    int m_nRank;                                // +0x1c
    int m_nStaticKind;                          // +0x20 0 none, 1 lowest, 2 highest, 4 a share of the range
    float m_fStaticFactor;                      // +0x24
    int m_nRandomKind;                          // +0x28
    float m_fRandomFactor;                      // +0x2c
    int m_nMergeKind;                           // +0x30 1 lowest, 2 highest, 3 by the weights, 4 a share of the range
    float m_fMergeFactor;                       // +0x34
    int m_nMergeSteps;                          // +0x38 the merge steps 1 to this one are rolled
    int m_nMergeMaterialId;                     // +0x3c
    ATL::CAtlArray<CString> m_names;            // +0x40
    ATL::CAtlMap<int, Unk_OptionNamesPtr> m_mergeNames;     // +0x60 by merge step
};
MS2_GMS2_CHECK_SIZE(Unk_ItemOptionPreset, 0xa8);

class CItemOptionData : public CPtred
{
public:
    enum { STAT_COUNT = 0x23, SPECIAL_NONE = 0xb4, OPTION_KIND_COUNT = 4, TYPE_NONE = 9 };

    // One row: the value and the rate as (lowest, range).
    class OptionBase : public CPtred
    {
    public:
        OptionBase();
        OptionBase(int nId) : m_value(0, 0), m_rate(0.0f, 0.0f), m_nId(nId) {}
        virtual CString GetName() = 0;                              // 1 the xml name
        virtual int GetId() { return m_nId; }                       // 2 the stat or special id
        virtual int IsValid();                                      // 3
        virtual int IsSpecialAbility() { return 0; }                // 4
        virtual int IsSpecial() { return 0; }                       // 5
        virtual int GetRateLuaIndex() { return 0; }                 // 6
        virtual int GetValueLuaIndex() { return 0; }                // 7

        float RollRate(int nGroup, Unk_Random* pRandom);
        __int64 RollValue(int nGroup, Unk_Random* pRandom);
        float RerollRate(int nGroup, float fOld, Unk_Random* pRandom);
        __int64 RerollValue(int nGroup, int nOld, Unk_Random* pRandom);

        std::pair<int, int> m_value;            // +0x18
        std::pair<float, float> m_rate;         // +0x20
        int m_nId;                              // +0x28
    };
    MS2_GMS2_CHECK_SIZE(OptionBase, 0x30);

    class OptionStat : public OptionBase
    {
    public:
        OptionStat();
        OptionStat(int nStat) : OptionBase(nStat) {}
        virtual CString GetName();
        virtual void LoadHidden(TiXmlElement* pElem) {}             // 8
        virtual __int64 GetHiddenValue(int nStat) { return 0; }     // 9
        virtual __int64 GetHiddenRate(int nStat) { return 0; }      // 10 (the float loses its fraction)
    };

    // The value or the rate comes from a script function with an index.
    class OptionStatRef : public OptionStat
    {
    public:
        OptionStatRef(int nStat);
        virtual int GetRateLuaIndex();
        virtual int GetValueLuaIndex();

        bool m_bValue;                          // +0x30
        int m_nIndex;                           // +0x34
    };
    MS2_GMS2_CHECK_SIZE(OptionStatRef, 0x38);

    // The hidden additions to the hit points, attack and defence of the constant and static rows.
    class OptionStatStatic : public OptionStat
    {
    public:
        OptionStatStatic(int nStat);
        virtual void LoadHidden(TiXmlElement* pElem);
        virtual __int64 GetHiddenValue(int nStat);
        virtual __int64 GetHiddenRate(int nStat);

        __int64 m_nHiddenHp;                    // +0x30
        __int64 m_nHiddenBap;                   // +0x38
        __int64 m_nHiddenWap;                   // +0x40
        __int64 m_nHiddenNdd;                   // +0x48
        float m_fHpFactor;                      // +0x50
        float m_fWapFactor;                     // +0x54
        float m_fNddFactor;                     // +0x58
    };
    MS2_GMS2_CHECK_SIZE(OptionStatStatic, 0x60);

    class OptionStatRandom : public OptionStat
    {
    public:
        OptionStatRandom(int nStat);
    };

    class OptionSpecial : public OptionBase
    {
    public:
        OptionSpecial();
        OptionSpecial(int nSpecial);
        virtual CString GetName();
        virtual int IsValid();
        virtual int IsSpecialAbility();
        virtual int IsSpecial() { return 1; }
    };

    class OptionSpecialRef : public OptionSpecial
    {
    public:
        OptionSpecialRef(int nSpecial);
        virtual int GetRateLuaIndex();
        virtual int GetValueLuaIndex();

        bool m_bValue;                          // +0x30
        int m_nIndex;                           // +0x34
    };
    MS2_GMS2_CHECK_SIZE(OptionSpecialRef, 0x38);

    typedef ATL::CAtlList<MS2Ptr<OptionBase> > OptionList;
    typedef std::vector<OptionBase*> OptionVector;
    class MakeOptionContext;

    // The rows of one group.
    class Option : public CPtred
    {
    public:
        Option();
        void SetType(int nType);
        int Make(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom);
        int Reroll(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom);
        void RerollRows(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom, OptionVector& vOptions, int nCount,
                        MS2Ptr<MakeOptionContext> spContext);
        int AddOne(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom);
        int Make(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, Unk_Random* pRandom);
        MS2Ptr<OptionBase> FindStat(int nStat);
        MS2Ptr<OptionBase> FindSpecial(int nSpecial);
        MS2Ptr<OptionBase> PickRow(MS2Ptr<MakeOptionContext> spContext, Unk_Random* pRandom);
        int MakeRandom(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom);
        int MakeStatic(MS2Ptr<CItemOption> spOption, Unk_Random* pRandom);
        int MakePreset(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, Unk_Random* pRandom);
        std::pair<int, int> GetPickRange();
        unsigned PickCount(Unk_Random* pRandom);
        void AddRefs(CString strList, int bValue);          // "name,index,...": the rows made by a script function
        int Collect(OptionList& kOut);
        int CollectHeld(OptionVector& vOut, CItemOption* pOption);
        int PickRows(OptionVector& vOut, unsigned& nCount, Unk_Random* pRandom, int bFixedCount, int nKind, Unk_KeptOptionsPtr spKept);
        int PickPresetRows(MS2Ptr<Unk_ItemOptionPreset> spPreset, OptionVector& vOut, unsigned& nCount, Unk_Random* pRandom, int nKind);

        int m_bPickAll;                         // +0x18 every row of the static group is taken
        int m_nPickMin;                         // +0x1c
        int m_nPickMax;                         // +0x20
        float m_fMultiply;                      // +0x24
        int m_nType;                            // +0x28 the group: 0 constant, 1 static, 2 random, 3 title
        OptionList m_stats;                     // +0x30
        OptionList m_specials;                  // +0x60
    };
    MS2_GMS2_CHECK_SIZE(Option, 0x90);

    // The three ways to get the value of a row: a script function, the row's own range, the variation table.
    class BuildOption
    {
    public:
        typedef std::pair<float, __int64> Result;           // the rate and the value
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom) = 0;
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom) = 0;
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom) = 0;
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom) = 0;

        int BuildRow(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom);
        int BuildRow(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, unsigned* pCount);
        int RerollRow(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, unsigned* pCount);
    };

    class BuildLuaOption : public BuildOption
    {
    public:
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom);
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom);
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom);
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom);

        float RollRate(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom);
        __int64 RollValue(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom);
        float RerollRate(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, float fOld);
        __int64 RerollValue(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, __int64 nOld);
        void GetRateRange(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, std::pair<float, float>& kOut);
        void GetValueRange(int nGroup, int nItemId, int nRank, MS2Ptr<OptionBase> spOption, std::pair<int, int>& kOut);
    };

    class BuildTableOption : public BuildOption
    {
    public:
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom);
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom);
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom);
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom);
    };

    class BuildExtraTableOption : public BuildOption
    {
    public:
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom);
        virtual Result Build(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom);
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionStat> spOption, Unk_Random* pRandom);
        virtual Result Reroll(MS2Ptr<MakeOptionContext> spContext, MS2Ptr<OptionSpecial> spOption, Unk_Random* pRandom);
    };

    // What one roll works on.
    class MakeOptionContext : public CPtred
    {
    public:
        MakeOptionContext(int nItemId);
        float GetStatRate(int nStat, unsigned nIndex);              // from the variation table
        float GetStatValue(int nStat, unsigned nIndex);
        float GetSpecialRate(int nSpecial, unsigned nIndex);
        float GetSpecialValue(int nSpecial, unsigned nIndex);
        int HasExclusive(CString strName);                          // the option has one of the same exclusive group
        int HasExclusiveInResult(CString strName);
        void Init();
        bool GetLevelRange(unsigned& nFrom, unsigned& nTo, int nRank);
        int FUN_140385890(CString strName, int nUnused, int bRange);
        int FUN_140385930(CString strName, int nUnused, int bRange);
        void AdjustValue(std::pair<int, int>& kValue);
        void AdjustRate(std::pair<float, float>& kRate);
        int BuildRow(MS2Ptr<OptionBase> spOption, Unk_Random* pRandom);
        int BuildRow(MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, unsigned* pCount);
        int RerollRow(MS2Ptr<OptionBase> spOption, Unk_Random* pRandom, unsigned* pCount);
        int FUN_140385e10(int nItemId, int nRank, CString strName);
        int HasExclusive(MS2Ptr<CItemOption> spOption, int nGroup, CString strName);
        BuildOption* SelectBuilder(MS2Ptr<OptionBase> spOption);

        MS2Ptr<CItemOption> m_spOption;         // +0x18
        MS2Ptr<Unk_ItemOptionReroll> m_spTarget;    // +0x28
        int m_nItemId;                          // +0x38
        int m_nGroup;                           // +0x3c
        int m_nKind;                            // +0x40 0 weapon, 1 armor, 2 accessory, 3 pet, 4 none
        CString m_strSlot;                      // +0x48
        float m_fMultiply;                      // +0x50
        int m_bChange;                          // +0x54 the new roll must differ from the old one
        unsigned short m_nLevel;                // +0x58
        int m_nLevelMode;                       // +0x5c
        int m_n60;
        int m_bPreset;                          // +0x64
        int m_nPresetKind;                      // +0x68
        float m_fPresetFactor;                  // +0x6c
        BuildLuaOption m_lua;                   // +0x70
        BuildTableOption m_table;               // +0x78
        BuildExtraTableOption m_extra;          // +0x80
    };
    MS2_GMS2_CHECK_SIZE(MakeOptionContext, 0x88);

    CItemOptionData();
    int Make(MS2Ptr<CItemOption> spOption, int nGroup, Unk_Random* pRandom);
    int Reroll(MS2Ptr<Unk_ItemOptionReroll> spTarget, Unk_Random* pRandom);
    int Make(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption, int nGroup, Unk_Random* pRandom);
    float GetMultiply(int nGroup);
    std::pair<int, int> GetPickCount(int nGroup);
    MS2Ptr<OptionBase> FindStat(int nGroup, int nStat);
    MS2Ptr<OptionBase> FindSpecial(int nGroup, int nSpecial);
    OptionList* GetStats(int nGroup);
    OptionList* GetSpecials(int nGroup);
    void AddHidden(unsigned nGroup, int nStat, __int64* pValue);
    void AddHidden(unsigned nGroup, int nStat, float* pValue);
    Option* GetGroup(int nGroup);

    int m_nId;                                  // +0x18
    int m_nGrade;                               // +0x1c
    std::map<unsigned char, MS2Ptr<Option> > m_groups;             // +0x20
};
MS2_GMS2_CHECK_SIZE(CItemOptionData, 0x30);
#endif  // MS2_GMS2
