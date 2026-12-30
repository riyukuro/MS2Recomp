// setitemoptionpart.h - SetItemOptionPart (RTTI name), one part of a set item: the pieces needed for the set bonus
// (count, additional effects, two strings) and the stat / special-stat options (0xf8 bytes, base CPtred, vftable
// 0x142d8dc08, ctor 0x1407bc4b0). Layout after the v2525 snapshot; the two option maps are std::unordered_map.
#pragma once
#include <unordered_map>
#include <functional>
#include <atlcoll.h>
#include <afxstr.h>
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/unlimitedenchantinfo.h"   // UnlimitedEnchantInfo::OptionKey, Unk_SocketSpecialStat, BaseOption

#ifdef MS2_GMS2
#include "ms2/placeholder/options_gms2.h"
#include "ms2/commonfiles/itemenchantinfo.h"   // Unk_EnchantKeyTraits
#endif  // MS2_GMS2

#ifndef MS2_GMS2
class SetItemOptionPart : public CPtred
{
public:
    typedef UnlimitedEnchantInfo::OptionKey StatKey;                // the stat type (16 stats)
    typedef Unk_SocketSpecialStat SpecialKey;                       // the special ability (4 abilities)
    typedef std::unordered_map<StatKey, MS2Ptr<BaseOption> > StatMap;
    typedef std::unordered_map<SpecialKey, MS2Ptr<BaseOption> > SpecialMap;

    SetItemOptionPart();                                            // 0x1407bc4b0
    bool Load(TiXmlElement* pElem);                       // 0x1407bc580 load the part from its xml element
    unsigned GetCount();                                       // 0x1407bc9b0 the part count
    ATL::CAtlArray<int>& GetEffectIds();                           // 0x1407bc9d0 the additional effect ids
    ATL::CAtlArray<unsigned short>& GetEffectLevels();                // 0x1407bc9f0 the additional effect levels
    void AddStat(StatKey nStat, MS2Ptr<BaseOption> spOption);         // 0x1407bca10
    void AddSpecial(SpecialKey nStat, MS2Ptr<BaseOption> spOption);      // 0x1407bcac0
    MS2Ptr<BaseOption> GetStat(StatKey nStat) const;                  // 0x1407bcb70
    MS2Ptr<BaseOption> GetSpecial(SpecialKey nStat) const;               // 0x1407bcc30
    void ForEachStat(std::function<void(const std::pair<StatKey, MS2Ptr<BaseOption> >&)> fn);       // 0x1407bccf0
    void ForEachSpecial(std::function<void(const std::pair<SpecialKey, MS2Ptr<BaseOption> >&)> fn);    // 0x1407bcdb0
    CStringA& GetAnimationPrefix();                                      // 0x1407bce70 animationPrefix
    CStringA& GetSetEffect();                                      // 0x1407bce90 setEffect
    CStringA& GetGroundAttribute();                                      // 0x1407bceb0 groundAttribute
private:
    MS2_LAYOUT_FRIEND;
    unsigned m_nCount;                                              // +0x18
    ATL::CAtlArray<int> m_effectIds;                                // +0x20
    ATL::CAtlArray<unsigned short> m_effectLevels;                  // +0x40
    CStringA m_animationPrefix;                                     // +0x60
    CStringA m_setEffect;                                           // +0x68
    CStringA m_groundAttribute;                                     // +0x70
    StatMap m_stats;                                                // +0x78
    SpecialMap m_specials;                                          // +0xb8
};
MS2_CHECK_SIZE(SetItemOptionPart, 0xf8);
MS2_CHECK_OFFSET(SetItemOptionPart, m_stats, 0x78);
MS2_CHECK_OFFSET(SetItemOptionPart, m_specials, 0xb8);
#else   // MS2_GMS2
// GMS2: 35 stats and 180 special abilities, each with a value and a rate.
class SetItemOptionPart : public CPtred
{
public:
    typedef ATL::CAtlMap<int, MS2Ptr<StatOption>, Unk_EnchantKeyTraits> StatMap;
    typedef ATL::CAtlMap<int, MS2Ptr<SpecialOption>, Unk_EnchantKeyTraits> SpecialMap;

    SetItemOptionPart();
    virtual ~SetItemOptionPart() = default;
    ATL::CAtlArray<int>& GetEffectIds();
    ATL::CAtlArray<unsigned short>& GetEffectLevels();
    void AddStat(int nStat, MS2Ptr<StatOption> spOption);
    void AddSpecial(int nSpecial, MS2Ptr<SpecialOption> spOption);
    MS2Ptr<StatOption> GetStat(int nStat);
    MS2Ptr<SpecialOption> GetSpecial(int nSpecial);
    StatMap& GetStats();
    SpecialMap& GetSpecials();
    CStringA& GetAnimationPrefix();
    CStringA& GetSetEffect();
    CStringA& GetGroundAttribute();

    unsigned m_nCount;                                              // +0x18 the worn pieces it needs
    ATL::CAtlArray<int> m_effectIds;                                // +0x20
    ATL::CAtlArray<unsigned short> m_effectLevels;                  // +0x40
    CStringA m_animationPrefix;                                     // +0x60
    CStringA m_setEffect;                                           // +0x68
    CStringA m_groundAttribute;                                     // +0x70
    StatMap m_stats;                                                // +0x78
    SpecialMap m_specials;                                          // +0xc0
};
MS2_GMS2_CHECK_SIZE(SetItemOptionPart, 0x108);

// The bonuses of a set by worn pieces: one <option> row of Table/SetItemOption.xml (RTTI CSetItemOption).
class SetItemOption : public CPtred
{
public:
    SetItemOption();
    virtual ~SetItemOption() {}
    int AddOptionPart(MS2Ptr<SetItemOptionPart> spPart);            // 0 for a zero or duplicated part count
    MS2Ptr<SetItemOptionPart> GetOptionPart(unsigned nCount);
    void GetOptionParts(unsigned nCount, ATL::CAtlArray<MS2Ptr<SetItemOptionPart> >& parts);    // parts 1..n
    unsigned GetMaxCount();                                         // the largest part count
    CStringA GetSetEffect(unsigned nCount);                         // the last non-empty setEffect of parts 1..n
    CStringA GetGroundAttribute(unsigned nCount);

    unsigned m_nId;                                                 // +0x18 "id"
    ATL::CAtlMap<unsigned, MS2Ptr<SetItemOptionPart> > m_parts;     // +0x20
};
MS2_GMS2_CHECK_SIZE(SetItemOption, 0x68);
#endif  // !MS2_GMS2
