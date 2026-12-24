// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). SetItemOptionPart: one part of a set item. See setitemoptionpart.h.
// MS2-UNIT: ?\setitemoptionpart.cpp
// MS2-RANGE: 0x1407bc4b0-0x1407c4980 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ??0?$MS2Ptr@VBaseOption@@@@QEAA@$$T@Z 0x1407bf260
// MS2-PIN: ?deallocate@?$allocator@U?$_List_node@U?$pair@$$CBW4Unk_SocketSpecialStat@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@U?$pair@$$CBW4Unk_SocketSpecialStat@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@2@_K@Z 0x1407c3da0 ; unique
// MS2-PIN: ?deallocate@?$allocator@U?$_List_node@U?$pair@$$CBW4OptionKey@UnlimitedEnchantInfo@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@U?$pair@$$CBW4OptionKey@UnlimitedEnchantInfo@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@2@_K@Z 0x1407c3dd0 ; unique
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\setitemoptionpart.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/setitemoptionpart.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

template <class C> int XmlTokenList(TiXmlElement*, const char*, C&);

#ifndef MS2_GMS2
const CStringA& GetStatName(unsigned nStat);                                // the xml name of a stat (stat.cpp)
CStringA const & FUN_14081d380(int);  // C3: the definition's signature
class CLogString* GetLogString();
void Unk_AdditionalLog(class CLogString*, int, int, const wchar_t*);
extern const UnlimitedEnchantInfo::OptionKey DAT_1439f48d0[16];
extern const Unk_SocketSpecialStat DAT_1439f4910[4];

// @0x1407bc4b0
SetItemOptionPart::SetItemOptionPart() : m_nCount(0)
{
}

// @0x1407bc580
bool SetItemOptionPart::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "count", m_nCount);
    if (m_nCount == 0)
    {
        Unk_AdditionalLog(GetLogString(), 1, 0x13, L"\uac12\uc774 0 \uc785\ub2c8\ub2e4.PartCount is NULL");
        return false;
    }
    XmlTokenList(pElem, "additionalEffectID", (ATL::CAtlArray<unsigned int>&)m_effectIds);
    XmlTokenList(pElem, "additionalEffectLevel", m_effectLevels);
    if (m_effectIds.GetCount() != m_effectLevels.GetCount())
    {
        Unk_AdditionalLog(GetLogString(), 1, 0x13, L"\uac12\uc774 0 \uc785\ub2c8\ub2e4.additionalEffect Count Error!");
        return false;
    }
    XmlGetAttr((class TiXmlElement*)(pElem), "animationPrefix", m_animationPrefix);
    XmlGetAttr((class TiXmlElement*)(pElem), "setEffect", m_setEffect);
    XmlGetAttr((class TiXmlElement*)(pElem), "groundAttribute", m_groundAttribute);

    for (StatKey nStat : DAT_1439f48d0)
    {
        MS2Ptr<BaseOption> spOption(new BaseOption);
        int nValue = 0;
        XmlGetAttr((class TiXmlElement*)(pElem), (const char*)GetStatName(nStat), reinterpret_cast<int&>(nValue));
        spOption->SetValue(nValue);
        if (spOption->HasValue())
            AddStat(nStat, spOption);
    }
    const SpecialKey* pSpecials = DAT_1439f4910;
    for (unsigned i = 0; i < 4; i++)
    {
        SpecialKey nStat = pSpecials[(int)i];
        MS2Ptr<BaseOption> spOption(new BaseOption);
        int nValue = 0;
        XmlGetAttr((class TiXmlElement*)(pElem), (const char*)FUN_14081d380(nStat), reinterpret_cast<int&>(nValue));
        spOption->SetValue(nValue);
        if (spOption->HasValue())
            AddSpecial(nStat, spOption);
    }
    return true;
}

// @0x1407bc9b0
unsigned SetItemOptionPart::GetCount()
{
    return m_nCount;
}

// @0x1407bc9d0
ATL::CAtlArray<int>& SetItemOptionPart::GetEffectIds()
{
    return m_effectIds;
}

// @0x1407bc9f0
ATL::CAtlArray<unsigned short>& SetItemOptionPart::GetEffectLevels()
{
    return m_effectLevels;
}

// @0x1407bca10
void SetItemOptionPart::AddStat(StatKey nStat, MS2Ptr<BaseOption> spOption)
{
    if (!spOption->HasValue())
        return;
    m_stats.insert(std::make_pair(nStat, spOption));
}

// @0x1407bcac0
void SetItemOptionPart::AddSpecial(SpecialKey nStat, MS2Ptr<BaseOption> spOption)
{
    if (!spOption->HasValue())
        return;
    m_specials.insert(std::make_pair(nStat, spOption));
}

// @0x1407bcb70
MS2Ptr<BaseOption> SetItemOptionPart::GetStat(StatKey nStat) const
{
    StatMap::const_iterator it = m_stats.find(nStat);
    if (it == m_stats.end())
        return MS2Ptr<BaseOption>(nullptr);
    return it->second;
}

// @0x1407bcc30
MS2Ptr<BaseOption> SetItemOptionPart::GetSpecial(SpecialKey nStat) const
{
    SpecialMap::const_iterator it = m_specials.find(nStat);
    if (it == m_specials.end())
        return MS2Ptr<BaseOption>(nullptr);
    return it->second;
}

// @0x1407bccf0
void SetItemOptionPart::ForEachStat(std::function<void(const std::pair<StatKey, MS2Ptr<BaseOption> >&)> fn)
{
    for (std::pair<const StatKey, MS2Ptr<BaseOption> >& rValue : m_stats)
    {
        std::pair<StatKey, MS2Ptr<BaseOption> > entry(rValue);
        fn(entry);
    }
}

// @0x1407bcdb0
void SetItemOptionPart::ForEachSpecial(std::function<void(const std::pair<SpecialKey, MS2Ptr<BaseOption> >&)> fn)
{
    for (std::pair<const SpecialKey, MS2Ptr<BaseOption> >& rValue : m_specials)
    {
        std::pair<SpecialKey, MS2Ptr<BaseOption> > entry(rValue);
        fn(entry);
    }
}

// @0x1407bce70
CStringA& SetItemOptionPart::GetAnimationPrefix()
{
    return m_animationPrefix;
}

// @0x1407bce90
CStringA& SetItemOptionPart::GetSetEffect()
{
    return m_setEffect;
}

// @0x1407bceb0
CStringA& SetItemOptionPart::GetGroundAttribute()
{
    return m_groundAttribute;
}
#else   // MS2_GMS2
class CLogString* GetLogString();
class Unk_CommonLog;
template <class A, class B> void Unk_BurningLevelupLog(class Unk_CommonLog*, int, int, const wchar_t*, const A&, const B&);

// @gms 0x140451570 ??0SetItemOptionPart@@QEAA@XZ
SetItemOptionPart::SetItemOptionPart() : m_nCount(0)
{
}

// @gms 0x140451720 ?GetEffectIds@SetItemOptionPart@@QEAAAEAV?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@XZ
ATL::CAtlArray<int>& SetItemOptionPart::GetEffectIds()
{
    return m_effectIds;
}

// @gms 0x140451730 ?GetEffectLevels@SetItemOptionPart@@QEAAAEAV?$CAtlArray@GV?$CElementTraits@G@ATL@@@ATL@@XZ
ATL::CAtlArray<unsigned short>& SetItemOptionPart::GetEffectLevels()
{
    return m_effectLevels;
}

// @gms 0x140451740 ?AddStat@SetItemOptionPart@@QEAAXHV?$MS2Ptr@VStatOption@@@@@Z
void SetItemOptionPart::AddStat(int nStat, MS2Ptr<StatOption> spOption)
{
    if (!spOption->IsSet())
        return;
    m_stats.SetAt(nStat, spOption);
}

// @gms 0x1404517d0 ?AddSpecial@SetItemOptionPart@@QEAAXHV?$MS2Ptr@VSpecialOption@@@@@Z
void SetItemOptionPart::AddSpecial(int nSpecial, MS2Ptr<SpecialOption> spOption)
{
    if (!spOption->IsSet())
        return;
    m_specials.SetAt(nSpecial, spOption);
}

// @gms 0x140451870 ?GetStat@SetItemOptionPart@@QEAA?AV?$MS2Ptr@VStatOption@@@@H@Z
MS2Ptr<StatOption> SetItemOptionPart::GetStat(int nStat)
{
    MS2Ptr<StatOption> spOption(0);
    m_stats.Lookup(nStat, spOption);
    return spOption;
}

// @gms 0x1404518e0 ?GetSpecial@SetItemOptionPart@@QEAA?AV?$MS2Ptr@VSpecialOption@@@@H@Z
MS2Ptr<SpecialOption> SetItemOptionPart::GetSpecial(int nSpecial)
{
    MS2Ptr<SpecialOption> spOption(0);
    m_specials.Lookup(nSpecial, spOption);
    return spOption;
}

// @gms 0x140451950 ?GetStats@SetItemOptionPart@@QEAAAEAV?$CAtlMap@HV?$MS2Ptr@VStatOption@@@@UUnk_EnchantKeyTraits@@V?$CElementTraits@V?$MS2Ptr@VStatOption@@@@@ATL@@@ATL@@XZ
SetItemOptionPart::StatMap& SetItemOptionPart::GetStats()
{
    return m_stats;
}

// @gms 0x140451960 ?GetSpecials@SetItemOptionPart@@QEAAAEAV?$CAtlMap@HV?$MS2Ptr@VSpecialOption@@@@UUnk_EnchantKeyTraits@@V?$CElementTraits@V?$MS2Ptr@VSpecialOption@@@@@ATL@@@ATL@@XZ
SetItemOptionPart::SpecialMap& SetItemOptionPart::GetSpecials()
{
    return m_specials;
}

// @gms 0x140451970 ?GetAnimationPrefix@SetItemOptionPart@@QEAAAEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA& SetItemOptionPart::GetAnimationPrefix()
{
    return m_animationPrefix;
}

// @gms 0x140451980 ?GetSetEffect@SetItemOptionPart@@QEAAAEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA& SetItemOptionPart::GetSetEffect()
{
    return m_setEffect;
}

// @gms 0x140451990 ?GetGroundAttribute@SetItemOptionPart@@QEAAAEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA& SetItemOptionPart::GetGroundAttribute()
{
    return m_groundAttribute;
}

// @gms 0x1404519a0 ??0SetItemOption@@QEAA@XZ
SetItemOption::SetItemOption() : m_nId(0)
{
}

// @gms 0x140451a90 ?AddOptionPart@SetItemOption@@QEAAHV?$MS2Ptr@VSetItemOptionPart@@@@@Z
int SetItemOption::AddOptionPart(MS2Ptr<SetItemOptionPart> spPart)
{
    if (spPart.IsNull())
        return 0;
    if (spPart->m_nCount < 1)
    {
        // "the file could not be read"
        Unk_BurningLevelupLog<unsigned, unsigned>(reinterpret_cast<Unk_CommonLog*>(GetLogString()), 1, 0x13,
                      L"\ud30c\uc77c\uc744 \uc77d\uc744 \uc218 \uc5c6\uc2b5\ub2c8\ub2e4[<ms2> {0}] PartCount Error!, optionID = {1}, PartCount = {2}", m_nId, spPart->m_nCount);
        return 0;
    }
    if (m_parts.Lookup(spPart->m_nCount) != NULL)
        return 0;
    m_parts.SetAt(spPart->m_nCount, spPart);
    return 1;
}

// @gms 0x140451bd0 ?GetOptionPart@SetItemOption@@QEAA?AV?$MS2Ptr@VSetItemOptionPart@@@@I@Z
MS2Ptr<SetItemOptionPart> SetItemOption::GetOptionPart(unsigned nCount)
{
    MS2Ptr<SetItemOptionPart> spPart(0);
    m_parts.Lookup(nCount, spPart);
    return spPart;
}

// @gms 0x140451c40 ?GetOptionParts@SetItemOption@@QEAAXIAEAV?$CAtlArray@V?$MS2Ptr@VSetItemOptionPart@@@@V?$CElementTraits@V?$MS2Ptr@VSetItemOptionPart@@@@@ATL@@@ATL@@@Z
void SetItemOption::GetOptionParts(unsigned nCount, ATL::CAtlArray<MS2Ptr<SetItemOptionPart> >& parts)
{
    for (unsigned i = 1; i <= nCount; i++)
    {
        MS2Ptr<SetItemOptionPart> spPart(0);
        if (m_parts.Lookup(i, spPart))
            parts.Add(spPart);
    }
}

// @gms 0x140451e50 ?GetMaxCount@SetItemOption@@QEAAIXZ
unsigned SetItemOption::GetMaxCount()
{
    unsigned nMax = 0;
    for (POSITION pos = m_parts.GetStartPosition(); pos != NULL; m_parts.GetNext(pos))
    {
        unsigned nLast = nMax;
        nMax = m_parts.GetKeyAt(pos);
        nMax = nMax > nLast ? nMax : nLast;
    }
    return nMax;
}

// @gms 0x140451f00 ?GetSetEffect@SetItemOption@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@I@Z
CStringA SetItemOption::GetSetEffect(unsigned nCount)
{
    CStringA strEffect;
    for (unsigned i = 1; i <= nCount; i++)
    {
        MS2Ptr<SetItemOptionPart> spPart;
        if (m_parts.Lookup(i, spPart))
        {
            if (!spPart->m_setEffect.IsEmpty())
                strEffect = spPart->m_setEffect;
        }
    }
    return strEffect;
}

// @gms 0x140452030 ?GetGroundAttribute@SetItemOption@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@I@Z
CStringA SetItemOption::GetGroundAttribute(unsigned nCount)
{
    CStringA strAttribute;
    for (unsigned i = 1; i <= nCount; i++)
    {
        MS2Ptr<SetItemOptionPart> spPart;
        if (m_parts.Lookup(i, spPart))
        {
            if (!spPart->m_groundAttribute.IsEmpty())
                strAttribute = spPart->m_groundAttribute;
        }
    }
    return strAttribute;
}
#endif  // !MS2_GMS2
