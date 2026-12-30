// citemmergeoptionproxy.h - the item merge option records (commonfiles\itemmergeoptiontable.cpp, owner). NOT an original
// header: the class names are the RTTI ones, the member names are by use.
//   CItemMergeOptionVariation (0x28)  a value range of an option (and the index of its step)
//   CItemMergeOption          (0xb0)  one mergeable option of a slot: normal or special stat, three ranges, a weighted pool
//   CItemMergeOptionData      (0x80)  one <slot> of Table/itemMergeOptionBase.xml
//   CItemMergeOptionProxy     (0x100) the packet record of the item merge option dialog -- the meso price, the needed
//                                     ingredients and, per option kind, the value range the merge can roll
// The dialog (?\uiitemmergeoptiondialog.cpp) looks entries up through the two Lookup members (exe COMDATs), so the
// map classes derive from the real CAtlMap and keep those declarations.
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <map>

#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/commonfiles/commonstruct_wa.h"

// The key kinds of the two maps: a normal stat id and a special-ability id (distinct template arguments in the exe).
enum MergeNormalOption : int {};
enum MergeSpecialOption : int {};

// Inclusive value range of a variation (ctor 0x1405c38a0): Unk_MergeRange, shared with cguidecondition.h.
#include "ms2/placeholder/unk_mergerange.h"
//
//
//
//
//
//
//

#ifndef MS2_GMS2
// A value range of one option (ctor 0x1405bea40).
class CItemMergeOptionVariation : public CPtred
{
public:
    CItemMergeOptionVariation();                    // 0x1405bea40
    // implicit virtual dtor 0x1405c4590 (no vptr store in the exe)
    CItemMergeOptionVariation& operator=(const CItemMergeOptionVariation& o);   // 0x1405c4670 (not the pad)
    int FUN_1405beaa0();                            // the number of values of the range
    int GetMin();                            // the minimum, as an integer
    int GetMax();                            // the maximum, as an integer
    float GetMinFloat();                          // the minimum, as a rate
    float GetMaxFloat();                          // the maximum, as a rate

    Unk_MergeRange m_range;                         // +0x18
    int m_nIndex;                                   // +0x20 the step of the <slot> the range belongs to
    int m_pad_24;
};
MS2_CHECK_SIZE(CItemMergeOptionVariation, 0x28);
#else   // MS2_GMS2
unsigned FUN_140767ff0();                       // a random number
float FUN_140768090();                          // a random share, 0 to 1

// GMS2: a range is given as numbers or as rates.
template <class T> struct Unk_MergeRangeOf
{
    Unk_MergeRangeOf() : m_min(0), m_max(0) {}
    void Set(T min, T max) { m_min = min; m_max = max; }
    bool IsSet() const
    {
        if (m_min > m_max)
            return false;
        if (m_min == 0 && m_max == 0)
            return false;
        return true;
    }
    int IsInRange(T value) const
    {
        if (m_min > value)
            return 0;
        return m_max >= value;
    }
    // a random value of the range
    T Roll() const
    {
        if (m_max > m_min)
            return (T)(FUN_140768090() * (float)(m_max - m_min) + (float)m_min);
        return m_min;
    }
    T m_min;
    T m_max;
};
class CItemMergeOptionVariation : public CPtred
{
public:
    Unk_MergeRangeOf<__int64> m_range;              // +0x18 as numbers
    Unk_MergeRangeOf<float> m_rate;                 // +0x28 as rates
};
MS2_GMS2_CHECK_SIZE(CItemMergeOptionVariation, 0x30);
#endif  // !MS2_GMS2

// The weighted pool of rolls of an option / a slot: a tree followed by the total weight (ctor 0x1405c3840 / 0x1405c3870).
// One roll of a pool (0x18 bytes: the exe's tree node is 0x40, and ~pair -> ~entry -> ~MS2Ptr is three calls deep).
template <class T> struct MergePoolEntry
{
    MS2Ptr<T> m_spOption;
    int m_nWeight;
};

template <class T> struct MergePoolRecord
{
    MergePoolRecord();
    ~MergePoolRecord();

#ifdef MS2_GMS2
    // every option of the pool
    void GetAll(ATL::CAtlArray<MS2Ptr<T> >& options)
    {
        if (!m_pool.empty())
        {
            for (typename std::map<unsigned, MergePoolEntry<T> >::iterator it = m_pool.begin(); it != m_pool.end(); ++it)
                options.Add(it->second.m_spOption);
        }
    }
    // one option by the weights
    bool Pick(MS2Ptr<T>& spOption)
    {
        if (m_nTotal != 0)
        {
            typename std::map<unsigned, MergePoolEntry<T> >::iterator it = m_pool.lower_bound(FUN_140767ff0() % (unsigned)m_nTotal + 1);
            if (it != m_pool.end())
            {
                spOption = it->second.m_spOption;
                return true;
            }
        }
        return false;
    }
#endif  // MS2_GMS2
    std::map<unsigned, MergePoolEntry<T> > m_pool;
    int m_nTotal;
};

// ATL::CAtlMap<MergeNormalOption, CItemMergeOptionVariation> (0x48 bytes). A node is {key, value, next, hash}: the
// value sits at node + 8. A view for the Lookup helper only: CItemMergeOptionProxy holds the CAtlMap itself, whose
// throw() ctor its own ctor calls.
class Unk_MergeNormalMap : public ATL::CAtlMap<MergeNormalOption, CItemMergeOptionVariation>
{
public:
    __forceinline Unk_MergeNormalMap() {}           // no copy of its own in the exe
    void* Lookup(const int& key);                   // 0x1419d7660 (the node, or 0)
};
MS2_CHECK_SIZE(Unk_MergeNormalMap, 0x48);

// ATL::CAtlMap<MergeSpecialOption, CItemMergeOptionVariation> (0x48 bytes). A view for Lookup, as above.
class Unk_MergeSpecialMap : public ATL::CAtlMap<MergeSpecialOption, CItemMergeOptionVariation>
{
public:
    __forceinline Unk_MergeSpecialMap() {}          // no copy of its own in the exe
    void* Lookup(const int& key);                   // 0x1419d7620 (the node, or 0)
};
MS2_CHECK_SIZE(Unk_MergeSpecialMap, 0x48);

#ifndef MS2_GMS2
class CItemMergeOption : public CPtred
{
public:
    CItemMergeOption();                             // 0x1405bf2e0
    // implicit virtual dtor 0x1405c44d0 (no vptr store in the exe)

    int m_nNormal;                                  // +0x18 the stat id of a normal option, -1 for a special one
    int m_nSpecial;                                 // +0x1c the special ability id (0 for a normal option)
    CItemMergeOptionVariation m_kFirst;             // +0x20 the whole range (first min .. last max)
    CItemMergeOptionVariation m_kSecond;            // +0x48 the range of the rolled step (see Data::LoadXml)
    CItemMergeOptionVariation m_kThird;             // +0x70 the last step
    MergePoolRecord<CItemMergeOptionVariation> m_pool;   // +0x98
};
MS2_CHECK_SIZE(CItemMergeOption, 0xb0);

class CItemMergeOptionData : public CPtred
{
public:
    CItemMergeOptionData();                         // 0x1405bf380
    virtual ~CItemMergeOptionData();                // 0x1405bf410
    bool Load(TiXmlElement* pSlot);       // loads a <slot> of itemMergeOptionBase.xml
    int GetProbVer();                            // the probability version

    int m_nId;                                      // +0x18 the part id of the slot
    ATL::CAtlArray<unsigned> m_aPartLimit;          // +0x20 "partLimit"
    MergePoolRecord<CItemMergeOption> m_pool;       // +0x40
    ATL::CAtlArray<MS2Ptr<CItemMergeOption> > m_aOptions;   // +0x58 the <slot>'s <option>s
    int m_nProbVer;                                 // +0x78 "probVer"
    int m_pad_7c;
};
MS2_CHECK_SIZE(CItemMergeOptionData, 0x80);

class CItemMergeOptionProxy : public CPtred
{
public:
    CItemMergeOptionProxy();                        // 0x1405beb40
    // implicit virtual dtor 0x1405c4530 (no vptr store in the exe)
    void Write(COutputStream& stream);      // write the record
    void Read(CInPacket& packet);          // read the record from the packet

    __int64 m_nMeso;                                // +0x18 the price
    CIngredientContainer m_ingredients;             // +0x20 the needed ingredients
    ATL::CAtlArray<int> m_values;                   // +0x50
    ATL::CAtlMap<MergeNormalOption, CItemMergeOptionVariation> m_normal;    // +0x70 normal stat ranges
    ATL::CAtlMap<MergeSpecialOption, CItemMergeOptionVariation> m_special;  // +0xb8 special ability ranges
};
MS2_CHECK_SIZE(CItemMergeOptionProxy, 0x100);
MS2_CHECK_OFFSET(CItemMergeOptionProxy, m_nMeso, 0x18);
MS2_CHECK_OFFSET(CItemMergeOptionProxy, m_ingredients, 0x20);
MS2_CHECK_OFFSET(CItemMergeOptionProxy, m_normal, 0x70);
MS2_CHECK_OFFSET(CItemMergeOptionProxy, m_special, 0xb8);
#else   // MS2_GMS2
class CItemMergeOption : public CPtred
{
public:
    CItemMergeOption() : m_nNormal(0x23), m_nSpecial(0), m_nStatic(0) {}

    int m_nNormal;                                  // +0x18 the stat id of a normal option, 0x23 for a special one
    int m_nSpecial;                                 // +0x1c the special ability id (0 for a normal option)
    int m_nStatic;                                  // +0x20 "isStaticOption"
    CItemMergeOptionVariation m_kFirst;             // +0x28 the whole range (first min .. last max)
    CItemMergeOptionVariation m_kSecond;            // +0x58 the best part of the range
    CItemMergeOptionVariation m_kThird;             // +0x88 the last step
    MergePoolRecord<CItemMergeOptionVariation> m_pool;   // +0xb8
};
MS2_GMS2_CHECK_SIZE(CItemMergeOption, 0xd0);

class CItemMergeOptionData : public CPtred
{
public:
    explicit CItemMergeOptionData(int nStep)
        : m_nStep(nStep), m_nPart(-1), m_fMergeProb(0), m_nOptionPickNum(0), m_nConsumeMeso(0) {}
    virtual ~CItemMergeOptionData();
    bool Load(TiXmlElement* pSlot);                 // one <slot> of a <mergeStep>

    int m_nStep;                                    // +0x18
    int m_nPart;                                    // +0x1c "part", -1 for every part
    float m_fMergeProb;                             // +0x20 "mergeProb"
    int m_nOptionPickNum;                           // +0x24 "optionPickNum"
    __int64 m_nConsumeMeso;                         // +0x28 "consumeMeso"
    ATL::CAtlArray<unsigned> m_aPartLimit;          // +0x30 "partLimit"
    CIngredientContainer m_ingredients;             // +0x50 "itemMaterial1", "itemMaterial2"
    MergePoolRecord<CItemMergeOption> m_pool;       // +0x80
    ATL::CAtlArray<MS2Ptr<CItemMergeOption> > m_aOptions;   // +0x98 the <option>s
};
MS2_GMS2_CHECK_SIZE(CItemMergeOptionData, 0xb8);

class CItemMergeOptionProxy : public CPtred
{
public:
    CItemMergeOptionProxy();
    explicit CItemMergeOptionProxy(int nStep);
    void Write(COutputStream& stream);
    void Read(CInPacket& packet);

    int m_nStep;                                    // +0x18 the merge step (1..5)
    __int64 m_nMeso;                                // +0x20 the price
    CIngredientContainer m_ingredients;             // +0x28 the needed ingredients
    ATL::CAtlArray<int> m_values;                   // +0x58
    ATL::CAtlMap<MergeNormalOption, CItemMergeOptionVariation> m_normal;    // +0x78 normal stat ranges
    ATL::CAtlMap<MergeSpecialOption, CItemMergeOptionVariation> m_special;  // +0xc0 special ability ranges
};
MS2_GMS2_CHECK_SIZE(CItemMergeOptionProxy, 0x108);
#endif  // !MS2_GMS2
