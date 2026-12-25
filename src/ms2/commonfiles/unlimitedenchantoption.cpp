// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UnlimitedEnchantOption / UnlimitedEnchantTable: the stat
// options of the unlimited enchantment per item slot and grade (Table/Server/UnlimitedEnchantOption.xml), and the
// template glue of their std::maps. The header-included static sort-name table is emitted here as well.
// MS2-UNIT: ?\unlimitedenchantoption.cpp
// MS2-RANGE: 0x1400be020-0x1400be110 .text$di
// MS2-RANGE: 0x1408c3140-0x1408d1c50 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ??$destroy@PEAU?$_Tree_node@U?$pair@$$CBW4OptionKey@UnlimitedEnchantInfo@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OptionKey@UnlimitedEnchantInfo@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4OptionKey@UnlimitedEnchantInfo@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBW4OptionKey@UnlimitedEnchantInfo@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@1@@Z 0x1408c31a0
// MS2-PIN: ??$destroy@PEAU?$_Tree_node@U?$pair@$$CBW4Unk_SocketSpecialStat@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_SocketSpecialStat@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_SocketSpecialStat@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBW4Unk_SocketSpecialStat@@V?$MS2Ptr@VBaseOption@@@@@std@@PEAX@1@@Z 0x1408c31c0
// MS2-PIN: memmove_s 0x1408d1ab0
// MS2-PIN: ??_7UnlimitedEnchantTable@@6B?$TSingleton@VUnlimitedEnchantTable@@@@@ 0x142da3040
// MS2-PIN: ??_7UnlimitedEnchantTable@@6B?$CValidData@VUnlimitedEnchantTable@@@@@ 0x142da3050
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\unlimitedenchantoption.cpp"
// The exe's memcpy_s is a plain call (no /Oi expansion); the pragma must precede the inline copy.
#include <vcruntime_string.h>
#ifndef MS2_GMS2
#pragma function(memcpy, memset)
#endif  // !MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include <errno.h>
#include <string.h>
#include <algorithm>
#include "ms2/commonfiles/unlimitedenchantoption.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2format.h"
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);   // C3: was FUN_1408732e0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// ---- unrecovered helpers (the tinyxml wrappers and the singletons the other table units share) ----

bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>
template <class C> void XmlSplit(const CString& str, C& out, const char* pszDelim);   // C3: was FUN_140177de0 (CAtlArray<int>)
bool IsNearlyEqual(float a, float b);                                       // approximately equal
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
extern const int DAT_1439f4a10;                                             // the option slots per row (4)

// ---- dynamic initializers (.text$di) ----

// @0x1400be020
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400be0e0
static CLockCriticalSection s_lock;

// ---- .text$mn ----

#ifndef MS2_HOOK_DLL
bool UnlimitedEnchantTable::s_bValid;
#endif

// @0x1408c3140
UnlimitedEnchantOption::UnlimitedEnchantOption()
{
}

// @0x1408c31e0
void UnlimitedEnchantOption::Merge(MS2Ptr<UnlimitedEnchantOption> spOther)
{
    MergePrimary(spOther);
    MergeSecondary(spOther);
}

// @0x1408c3280
void UnlimitedEnchantOption::MergePrimary(MS2Ptr<UnlimitedEnchantOption> spOther)
{
    StatMap::iterator it = spOther->m_stats.begin();
    StatMap::iterator itEnd = spOther->m_stats.end();
    for (; it != itEnd; ++it)
    {
        StatKey nKey = it->first;
        if (m_stats.find(nKey) != m_stats.end())
        {
            m_stats[nKey]->FUN_140266dd0(it->second.get());
        }
        else
        {
            MS2Ptr<BaseOption> spOption(new BaseOption);
            spOption->CopyFrom(it->second.get());
            m_stats[nKey] = spOption;
        }
    }
}

// @0x1408c3490
void UnlimitedEnchantOption::MergeSecondary(MS2Ptr<UnlimitedEnchantOption> spOther)
{
    SpecialMap::iterator it = spOther->m_specials.begin();
    SpecialMap::iterator itEnd = spOther->m_specials.end();
    for (; it != itEnd; ++it)
    {
        SpecialKey nKey = it->first;
        if (m_specials.find(nKey) != m_specials.end())
        {
            m_specials[nKey]->FUN_140266dd0(it->second.get());
        }
        else
        {
            MS2Ptr<BaseOption> spOption(new BaseOption);
            spOption->CopyFrom(it->second.get());
            m_specials[nKey] = spOption;
        }
    }
}

// @0x1408c36a0
UnlimitedEnchantTable::UnlimitedEnchantTable()
{
}

// @0x1408c3750
UnlimitedEnchantTable::~UnlimitedEnchantTable()
{
}

// @0x1408c37f0
bool UnlimitedEnchantTable::Load()
{
#ifndef MS2_GMS2
    InitializeCosts();
#endif  // !MS2_GMS2
    CString strPath = GetXmlPath("Table/Server", "UnlimitedEnchantOption.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(&doc)->FirstChildElement("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \uD615\uC2DD\uC774 \uC798\uBABB \uB418\uC5C8\uC2B5\uB2C8\uB2E4[<ms2> {0}]", strPath);
        return false;
    }
    typedef std::map<std::pair<int, int>, MS2Ptr<UnlimitedEnchantOption> > RangeMap;
#ifndef MS2_GMS2
    std::map<int, RangeMap> ranges;
#else   // MS2_GMS2
    enum UnlimitedEnchantSlot {};
    std::map<UnlimitedEnchantSlot, RangeMap> ranges;
#endif  // !MS2_GMS2
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("option")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("option")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
#ifndef MS2_GMS2
        int nSlot = 0;
        CString strGrade;
        XmlGetAttr((class TiXmlElement*)(pNode), "slot", reinterpret_cast<int&>(nSlot));
#else   // MS2_GMS2
        UnlimitedEnchantSlot nSlot = (UnlimitedEnchantSlot)0;
        CString strGrade;
        XmlValue(pNode, "slot", nSlot);
#endif  // !MS2_GMS2
        XmlGetAttr((class TiXmlElement*)(pNode), "grade", strGrade);
        ATL::CAtlArray<int> grades;
        XmlSplit(strGrade, grades, "-");
        int nFirst = 0;
        int nLast = 0;
        if (grades.GetCount() == 1)
        {
            nFirst = grades[0];
            nLast = grades[0];
        }
        else if (grades.GetCount() == 2)
        {
            nFirst = grades[0];
            nLast = grades[1];
        }
        else
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"[<ms2> invalid unlimited enchanat grade {0}]", strGrade);
            continue;
        }
        std::pair<int, int> key(nFirst, nLast);
        if (ranges[nSlot].find(key) != ranges[nSlot].end())
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"\uC911\uBCF5\uB41C \uD0A4 \uAC12\uC774 \uC874\uC7AC \uD569\uB2C8\uB2E4.[<ms2> {0}]", strPath);
            continue;
        }
        MS2Ptr<UnlimitedEnchantOption> spInfo(new UnlimitedEnchantOption);
        for (int i = 1; i <= DAT_1439f4a10; i++)
        {
            UnlimitedEnchantInfo::OptionKey nOption = (UnlimitedEnchantInfo::OptionKey)-1;
            __int64 nValue = 0;
            float fRate = 0;
            XmlValue(pNode, StringFormat<int>("option{0}", i), nOption);
            XmlGetAttr((class TiXmlElement*)(pNode), StringFormat<int>("value{0}", i), reinterpret_cast<__int64&>(nValue));
            XmlGetAttr((class TiXmlElement*)(pNode), StringFormat<int>("rate{0}", i), reinterpret_cast<float&>(fRate));
            if (nOption != -1 && (!IsNearlyEqual(fRate, 0) || nValue != 0))
            {
#ifndef MS2_GMS2
                MS2Ptr<BaseOption> spOption(new BaseOption);
                if (nValue != 0)
                    spOption->SetValue((int)nValue);
                else
                    spOption->SetRate(fRate);
#else   // MS2_GMS2
                MS2Ptr<StatOption> spOption(new StatOption);         // both the value and the rate count
                spOption->m_nValue = nValue;
                spOption->m_fRate = fRate;
#endif  // !MS2_GMS2
                spInfo->m_stats.insert(std::make_pair(nOption, spOption));
            }
            Unk_SocketSpecialStat nSpecial = (Unk_SocketSpecialStat)0;
            float fSpecialRate = 0;
            XmlValue(pNode, StringFormat<int>("sa_option{0}", i), nSpecial);
            XmlGetAttr((class TiXmlElement*)(pNode), StringFormat<int>("sa_rate{0}", i), reinterpret_cast<float&>(fSpecialRate));
#ifndef MS2_GMS2
            if (nSpecial != 0 && !IsNearlyEqual(fSpecialRate, 0))
            {
                MS2Ptr<BaseOption> spOption(new BaseOption);
                spOption->SetRate(fSpecialRate);
#else   // MS2_GMS2
            float fSpecialValue = 0;
            XmlGetAttr(pNode, StringFormat<int>("sa_value{0}", i), fSpecialValue);
            if (nSpecial != 0 && (!IsNearlyEqual(fSpecialRate, 0) || !IsNearlyEqual(fSpecialValue, 0)))
            {
                MS2Ptr<SpecialOption> spOption(new SpecialOption);
                spOption->SetRate(fSpecialRate);
                spOption->SetValue(fSpecialValue);
#endif  // !MS2_GMS2
                spInfo->m_specials.insert(std::make_pair(nSpecial, spOption));
            }
        }
        ranges[nSlot].insert(std::make_pair(key, spInfo));
    }
#ifndef MS2_GMS2
    std::map<int, RangeMap>::iterator it = ranges.begin();
#else   // MS2_GMS2
    std::map<UnlimitedEnchantSlot, RangeMap>::iterator it = ranges.begin();
#endif  // !MS2_GMS2
    for (; it != ranges.end(); ++it)
    {
        int nSlot = it->first;
        RangeMap::iterator itRange = it->second.begin();
        RangeMap::iterator itEnd = it->second.end();
        MS2Ptr<UnlimitedEnchantOption> spCumulative(new UnlimitedEnchantOption);
        for (; itRange != itEnd; ++itRange)
        {
            int nFirst = itRange->first.first;
            int nLast = itRange->first.second;
            MS2Ptr<UnlimitedEnchantOption> spInfo = itRange->second;
            for (int nGrade = nFirst; nGrade < nLast + 1; nGrade++)
            {
                spCumulative->Merge(spInfo);
                MS2Ptr<UnlimitedEnchantOption> spCopy(new UnlimitedEnchantOption);
                spCopy->Merge(spCumulative);
                m_options[nSlot].insert(std::make_pair(nGrade, spCopy));
            }
        }
    }
    ranges.clear();
    SetValid(true);
    return true;
}

// @0x1408c4530
MS2Ptr<UnlimitedEnchantOption> UnlimitedEnchantTable::FindForItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return MS2Ptr<UnlimitedEnchantOption>(0);
    return Find(spItem->GetItemId(), spItem->GetPlusLevel());
}

// @0x1408c4600
MS2Ptr<UnlimitedEnchantOption> UnlimitedEnchantTable::Find(unsigned nItemId, int nGrade)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return MS2Ptr<UnlimitedEnchantOption>(0);
    unsigned /*GMS2 int*/ nSlot = spData->GetEquipSubtype();
    std::map<int, GradeMap>::iterator itSlot = m_options.find(nSlot);
    if (itSlot == m_options.end())
        return MS2Ptr<UnlimitedEnchantOption>(0);
    GradeMap::iterator it = m_options[nSlot].find(nGrade);
    if (it == m_options[nSlot].end())
        return MS2Ptr<UnlimitedEnchantOption>(0);
    return it->second;
}

#ifndef MS2_GMS2
// @0x1408c4810
void UnlimitedEnchantTable::GetCosts(int nGrade, int nSlot, int& a, int& b, int& c, int& d, int& e)
{
    a = 1;
    b = 1;
    c = 1;
    d = 1;
    e = 1;
    size_t nIndex = (std::min)(nGrade / 10, 9);
    a = m_cost1[nIndex];
    b = a * 65;
    d = m_cost2[nIndex];
    c = d * 16;
    e = m_cost3[nIndex];
    if (nSlot == 31 || nSlot == 34)
    {
        a /= 2;
        b /= 2;
        c /= 2;
        d /= 2;
        e /= 2;
    }
}

// @0x1408c4980
void UnlimitedEnchantTable::InitializeCosts()
{
    m_cost1.clear();
    m_cost2.clear();
    m_cost3.clear();
    m_cost1 = {0x36, 0x4a, 0x5e, 0x9e, 0x102, 0x166, 0x259, 0x3c1, 0x529, 0x5cb};
    m_cost2 = {4, 8, 12, 16, 20, 24, 28, 32, 36, 40};
    m_cost3 = {0x493, 0x79f, 0xaab, 0x1066, 0x1854, 0x2042, 0x3ec5, 0x6fc1, 0xa0c5, 0xb71e};
}
#endif  // !MS2_GMS2

// @0x1408ccbd0
void UnlimitedEnchantTable::SetValid(bool b)
{
    s_bValid = b;
}

// The UCRT's `static __inline memmove_s` of this TU (kept alive by the pointer below).
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemmoveS)(void*, size_t, const void*, size_t) = &memmove_s;

// @0x1408d1bd0
ItemFunctionArgs::ItemFunctionArgs()
    : values(17, 0.75f, 0.25f, 2.25f, 10)
{
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9c9f0-0x142c9ca40 .text$yd
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@PEAX@1@AEAU?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@1@1@Z 0x1408c68c0 ; la1: exe call tree (was 1408c6c20)
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@PEAX@1@AEAU?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@1@1@Z 0x1408c6c20 ; la1: exe call tree (was 1408c68c0)
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@HV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@PEAX@2@@Z 0x1408cd540 ; la1: exe call tree (was 1408cd590)
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@PEAX@2@@Z 0x1408cd590 ; la1: exe call tree (was 1408cd540)
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tmap_traits@HV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$map@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@@std@@@std@@PEAX@2@@Z 0x1408cd720 ; la1: exe call tree (was 1408cd7c0)
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VUnlimitedEnchantOption@@@@@std@@PEAX@2@@Z 0x1408cd7c0 ; la1: exe call tree (was 1408cd720)
