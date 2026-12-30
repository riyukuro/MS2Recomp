// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). SetItemTable: the equipment set table (Table/SetItemInfo.xml)
// with the SetItemInfo rows it holds in an ATL::CAtlMap<int, MS2Ptr<SetItemInfo>> and the multimap from a piece item id
// to its sets.
// MS2-UNIT: ?\setitemtable.cpp
// MS2-RANGE: 0x1400bc830-0x1400bc9c0 .text$di
// MS2-RANGE: 0x1407c4980-0x1407c9f40 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEAHAEAV?$MS2Ptr@VSetItemInfo@@@@$0A@@?$pair@HV?$MS2Ptr@VSetItemInfo@@@@@std@@QEAA@AEAHAEAV?$MS2Ptr@VSetItemInfo@@@@@Z 0x1407c5310 ; unique
// MS2-PIN: ??$?0HV?$MS2Ptr@VSetItemInfo@@@@$0A@@?$pair@$$CBIV?$MS2Ptr@VSetItemInfo@@@@@std@@QEAA@$$QEAU?$pair@HV?$MS2Ptr@VSetItemInfo@@@@@1@@Z 0x1407c5450 ; unique
// MS2-PIN: ??$make_pair@AEAHAEAV?$MS2Ptr@VSetItemInfo@@@@@std@@YA?AU?$pair@HV?$MS2Ptr@VSetItemInfo@@@@@0@AEAHAEAV?$MS2Ptr@VSetItemInfo@@@@@Z 0x1407c6c30 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VSetItemInfo@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VSetItemInfo@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1407c79e0 ; unique
// MS2-PIN: ?push_back@?$vector@V?$MS2Ptr@VSetItemInfo@@@@V?$allocator@V?$MS2Ptr@VSetItemInfo@@@@@std@@@std@@QEAAXAEBV?$MS2Ptr@VSetItemInfo@@@@@Z 0x1407c9df0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_7SetItemTable@@6B?$TSingleton@VSetItemTable@@@@@ 0x142d8e138
// MS2-PIN: ??_7SetItemTable@@6B?$CValidData@VSetItemTable@@@@@ 0x142d8e148
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\setitemtable.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include <errno.h>
#include <string.h>

#ifdef MS2_GMS2
#include <set>
// The global client expands the end of a set and calls only clear().
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::erase/2
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::_Tidy
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::~_Tree
#endif  // MS2_GMS2
#include "ms2/placeholder/setitemtable.h"
#include "logstring.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"

#ifdef MS2_GMS2
#include "ms2_gms2_log.h"
#include "ms2/commonfiles/setitemoptionpart.h"
#include "ms2/commonfiles/stat.h"
#include "ms2/placeholder/citemdata.h"
#endif  // MS2_GMS2
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};

// ---- unrecovered helpers (the tinyxml wrappers and the singletons the other table units share) ----

CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
// The two-argument log call (an FMT_VARIADIC instantiation, ?\characterability.cpp).
template <class T1, class T2> void FUN_1401e0850(CLogString* log, int level, int category, const wchar_t* format, const T1& first,
                   const T2& second);
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>
CString ToCString(const char* pszName, int nFlags);     // undecorated class name
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);   // C3: retyped to the commonutil def
class Unk_LaunchOptions* GetLaunchOptions();   // C3: was GetLaunchOptions
class Unk_LaunchOptions   // C3: member view for the former free stand-ins
{
public:
    bool IsDisableValidate();
};

#ifndef MS2_GMS2
// The unit's init flag is an exe global (symbols-manual.tsv); the hook DLL binds the exe's.
#ifndef MS2_HOOK_DLL
bool SetItemTable::s_bInit;
#endif

// The name tables of the market sort enums this TU gets from its shared header.
// @0x1400bc830
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400bc8f0
static CString s_premiumSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};

// The UCRT's `static __inline memcpy_s` copy of this TU (kept alive by the pointer below), compiled with memcpy as a
// call.
#pragma function(memcpy, memset)
// @0x1407c9e20
static __inline errno_t ms2_sit_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0)
    {
        return 0;
    }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnSitMemcpyS)(void*, size_t, const void*, size_t) = &ms2_sit_memcpy_s;
#pragma intrinsic(memcpy, memset)

// @0x1407c4980
SetItemTable::SetItemTable()
    : m_map(17, 0.75f, 0.25f, 2.25f, 10)
{
}

// @0x1407c4a50
SetItemTable::~SetItemTable()
{
}

// @0x1407c4ae0
int SetItemTable::Load()
{
    if (LoadSets() == 0)
        return 0;
    if (FUN_1407c52d0() == 0)
        return 0;
    SetInit(true);
    return 1;
}

// @0x1407c4b30
int SetItemTable::LoadSets()
{
    m_map.RemoveAll();
    CString strPath = GetXmlPath("Table", "SetItemInfo.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return 0;
    }
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "set", "id", *reinterpret_cast<std::vector<struct Unk_XmlElement*>*>(&nodes));
    for (unsigned i = 0; i < nodes.size(); i++)
    {
        TiXmlElement* pNode = nodes[i];
        SetItemInfoPtr spInfo(new SetItemInfo);
        if (!spInfo->Load(pNode))
            return 0;
        if (m_map.Lookup(spInfo->GetId()) != 0)
        {
            unsigned nSetId = spInfo->GetId();
            FUN_1401e0850<CString, unsigned>(GetLogString(), 1, 0x13, L"\xd30c\xc77c\xc744 \xc77d\xc744 \xc218 \xc5c6\xc2b5\xb2c8\xb2e4[<ms2> {0}] SetID is Duplicated, setID = {1}", strPath, nSetId);
            return 0;
        }
        std::vector<unsigned>& items = spInfo->GetItemIds();
        std::vector<unsigned>::iterator itEnd = items.end();
        for (std::vector<unsigned>::iterator it = items.begin(); it != itEnd; ++it)
        {
            int nItemId = *it;
            m_byItem.insert(std::make_pair(nItemId, spInfo));
        }
        m_map.SetAt(spInfo->GetId(), spInfo);
    }
    return 1;
}

// @0x1407c5020
// An unused pointer argument (rcx is spilled); no caller is recovered.
int IsDisableValidate(void* pUnused)
{
    return ((class Unk_LaunchOptions*)(void*)(((void*)GetLaunchOptions())))->IsDisableValidate();
}

// @0x1407c5050
SetItemInfoPtr SetItemTable::GetSetItemInfo(int nSetId)
{
    CheckInit();
    SetItemInfoPtr spInfo;
    m_map.Lookup(nSetId, spInfo);
    return spInfo;
}

// @0x1407c50e0
void SetItemTable::FUN_1407c50e0(int nSetId, void* pOut)
{
    CheckInit();
    SetItemInfoPtr spInfo = GetSetItemInfo(nSetId);
    if (spInfo.get() != 0)
        spInfo->FUN_1407ad670((ATL::CAtlArray<unsigned>*)pOut);
}

// @0x1407c5160
bool SetItemTable::IsShowEffect(int nSetId)
{
    SetItemInfoPtr spInfo;
    if (m_map.Lookup(nSetId, spInfo) != 0)
        return spInfo->IsShowEffect();
    return false;
}

// @0x1407c51f0
bool SetItemTable::HasSetItem(unsigned nItemId) const
{
    return m_byItem.find(nItemId) != m_byItem.end();
}

// @0x1407c5250
void SetItemTable::GetSetItemInfos(unsigned nItemId, std::vector<SetItemInfoPtr>& sets)
{
    CheckInit();
    std::pair<std::multimap<unsigned, SetItemInfoPtr>::iterator, std::multimap<unsigned, SetItemInfoPtr>::iterator> range = m_byItem.equal_range(nItemId);
    for (; range.first != range.second; ++range.first)
    {
        sets.push_back(range.first->second);
    }
}

// @0x1407c52d0
int SetItemTable::FUN_1407c52d0()
{
    return 1;
}

// @0x1407c7710
void SetItemTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(SetItemTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}

// @0x1407c8620
void SetItemTable::SetInit(bool b)
{
    s_bInit = b;
}
#else   // MS2_GMS2
// The name tables of the market sort enums (header statics).
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_premiumSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};

int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);
int XmlGetAttr(class TiXmlElement*, char const*, float&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);
bool IsElementAvailable(struct Unk_XmlElement*);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);           // the item data of an item id
extern std::vector<StatDefinition> s_definitions;       // by stat
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;   // by special ability

// The log calls of this unit (forms of ms2_gms2_log.h).
MS2_GMS2_LOG2(Unk_SetItemLog, CLogString)
MS2_GMS2_LOG3(Unk_ItemOptionLog, CLogString)
template <class A, class B, class C, class D>
inline void Unk_SetItemLog(CLogString* log, int level, int category, const wchar_t* format, const A& a, const B& b, const C& c,
                           const D& d)
{
    const typename fmt::internal::ArgArray<4>::Type values = {MS2_GMS2_LOG_VALUE(a), MS2_GMS2_LOG_VALUE(b),
                                                              MS2_GMS2_LOG_VALUE(c), MS2_GMS2_LOG_VALUE(d)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(a, b, c, d), values));
}
template <class A, class B>
inline void Unk_SetItemWarning(CLogString* log, unsigned __int64 a, unsigned __int64 b, int category, const wchar_t* format,
                               const A& first, const B& second)
{
    const typename fmt::internal::ArgArray<2>::Type values = {MS2_GMS2_LOG_VALUE(first), MS2_GMS2_LOG_VALUE(second)};
    log->LogWarning(a, b, category, format, fmt::ArgList(fmt::internal::make_type(first, second), values));
}

// "the xml format is wrong", "the file could not be read", "the value is 0."
#define SET_XML_ERROR L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]"
#define SET_READ_ERROR L"\ud30c\uc77c\uc744 \uc77d\uc744 \uc218 \uc5c6\uc2b5\ub2c8\ub2e4"
#define SET_ZERO_ERROR L"\uac12\uc774 0 \uc785\ub2c8\ub2e4."

static inline TiXmlElement* Child(TiXmlElement* pNode, const char* pszName)
{
    return pNode->FirstChildElement(pszName);
}
static inline TiXmlElement* Next(TiXmlElement* pNode, const char* pszName)
{
    return pNode->NextSiblingElement(pszName);
}
static __forceinline CString XmlTextOf(TiXmlElement* pNode, const char* pszName) { return pNode->Attribute(pszName); }
static __forceinline CString XmlText(TiXmlElement* pNode, const char* pszName) { return XmlTextOf(pNode, pszName); }

// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
// MS2_GMS2_LIB noinline ATL::CAtlArray<unsigned>::GrowBuffer

bool SetItemTable::s_bInit;

SetItemTable::SetItemTable()
{
    m_spSets = Unk_GrNewTag(0);
    m_spOptions = Unk_GrNewTag(0);
}

SetItemTable::~SetItemTable()
{
}

int SetItemTable::Load()
{
    if (LoadSets() == 0)
        return 0;
    if (LoadOptions() == 0)
        return 0;
    if (Validate() == 0)
        return 0;
    SetInit(true);
    return 1;
}

int SetItemTable::LoadSets()
{
    m_spSets->RemoveAll();
    CString strPath = GetXmlPath("Table", "SetItemInfo.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SET_XML_ERROR, strPath);
        return 0;
    }
    std::set<unsigned> optionIds;
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "set", "id", *reinterpret_cast<std::vector<struct Unk_XmlElement*>*>(&nodes));
    for (unsigned i = 0; i < nodes.size(); i++)
    {
        TiXmlElement* pNode = nodes[i];
        SetItemInfoPtr spInfo(new SetItemInfo);
        if (!spInfo->Load(pNode))
            return 0;
        if (m_spSets->Lookup(spInfo->GetId()) != 0)
        {
            Unk_SetItemLog(GetLogString(), 1, 0x13, SET_READ_ERROR L"[<ms2> {0}] SetID is Duplicated, setID = {1}", strPath,
                           spInfo->m_nId);
            return 0;
        }
        if (optionIds.insert(spInfo->GetOptionId()).second == false)
        {
            Unk_ItemOptionLog(GetLogString(), 1, 0x13,
                              SET_READ_ERROR L"[<ms2> {0}] OptionID is Duplicated, setID = {1}, optionID = {2}", strPath,
                              spInfo->m_nId, spInfo->m_nOptionId);
            return 0;
        }
        CString strItems = XmlText(pNode, "itemIDs");
        ATL::CAtlArray<unsigned> items;
        XmlSplit(strItems, items, ",");
        for (unsigned j = 0; j < items.GetCount(); j++)
        {
            if (spInfo->m_items.insert(items[j]).second == false)
            {
                Unk_ItemOptionLog(GetLogString(), 1, 0x13,
                                  SET_READ_ERROR L"[<ms2> {0}] ItemID is Duplicated, setID = {1}, itemID = {2}", strPath,
                                  spInfo->m_nId, items[j]);
                return 0;
            }
        }
        m_spSets->SetAt(spInfo->GetId(), spInfo);
    }
    return 1;
}

// @gms 0x140452c30 ?LoadOptions@SetItemTable@@QEAAHXZ
int SetItemTable::LoadOptions()
{
    m_spOptions->RemoveAll();
    CString strPath = GetXmlPath("Table", "SetItemOption.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = Child(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, SET_XML_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pOption = Child(pRoot, "option"); pOption != 0; pOption = Next(pOption, "option"))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)pOption))
            continue;
        MS2Ptr<SetItemOption> spOption(new SetItemOption);
        XmlGetAttr(pOption, "id", spOption->m_nId);
        if (spOption->m_nId == 0)
        {
            Unk_SetItemLog(GetLogString(), 1, 0x13, SET_ZERO_ERROR L"[<ms2> {0}] OptionID is NULL, OptionID = {1}", strPath,
                           spOption->m_nId);
            return 0;
        }
        if (m_spOptions->Lookup(spOption->m_nId) != 0)
        {
            Unk_SetItemLog(GetLogString(), 1, 0x13, SET_READ_ERROR L"[<ms2> {0}] OptionID is Duplicated, optionID = {1}", strPath,
                           spOption->m_nId);
            return 0;
        }
        for (TiXmlElement* pPart = Child(pOption, "part"); pPart != 0; pPart = Next(pPart, "part"))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)pPart))
                continue;
            MS2Ptr<SetItemOptionPart> spPart(new SetItemOptionPart);
            XmlGetAttr(pPart, "count", spPart->m_nCount);
            if (spPart->m_nCount == 0)
            {
                Unk_SetItemLog(GetLogString(), 1, 0x13, SET_ZERO_ERROR L"[<ms2> {0}] PartCount is NULL, OptionID = {1}", strPath,
                               spOption->m_nId);
                return 0;
            }
            {
                CString strIds;
                if (XmlGetAttr(pPart, "additionalEffectID", strIds) == 0)
                    XmlSplit(strIds, (ATL::CAtlArray<unsigned>&)spPart->m_effectIds, ",");
            }
            {
                CString strLevels;
                if (XmlGetAttr(pPart, "additionalEffectLevel", strLevels) == 0)
                    XmlSplitImpl<unsigned short>(strLevels, spPart->m_effectLevels, ",");
            }
            if (spPart->m_effectIds.GetCount() != spPart->m_effectLevels.GetCount())
            {
                Unk_SetItemLog(GetLogString(), 1, 0x13, SET_ZERO_ERROR L"[<ms2> {0}] additionalEffect Count Error!, OptionID = {1}",
                               strPath, spOption->m_nId);
                return 0;
            }
            XmlGetAttr(pPart, "animationPrefix", spPart->m_animationPrefix);
            XmlGetAttr(pPart, "setEffect", spPart->m_setEffect);
            XmlGetAttr(pPart, "groundAttribute", spPart->m_groundAttribute);
            for (unsigned nStat = 0; nStat < 0x23; nStat++)
            {
                MS2Ptr<StatOption> spStat(new StatOption);
                XmlGetAttr(pPart, s_definitions[(int)nStat].m_strRateBase, spStat->m_fRate);
                XmlGetAttr(pPart, s_definitions[(int)nStat].m_strValueBase, spStat->m_nValue);
                if (spStat->IsSet())
                    spPart->AddStat(nStat, spStat);
            }
            for (unsigned i = 0; i < 0xb4; i++)
            {
                int nSpecial = i;
                if (!gms2_IsSpecialAbilityId(i))
                    continue;
                int nTarget = 0;
                XmlGetAttr(pPart, DAT_143ab1a40[(int)i].m_strTarget, nTarget);
                switch (nTarget)
                {
                case 1:
                    nSpecial = 9;
                    break;
                case 2:
                    nSpecial = 10;
                    break;
                case 3:
                case 7:
                    nSpecial = 0xb;
                    break;
                case 4:
                case 6:
                    nSpecial = 0xc;
                    break;
                }
                float fRate = 0.0f;
                XmlGetAttr(pPart, DAT_143ab1a40[(int)i].m_strRateBase, fRate);
                float fValue = 0.0f;
                XmlGetAttr(pPart, DAT_143ab1a40[(int)i].m_strValueBase, fValue);
                MS2Ptr<SpecialOption> spSpecial(new SpecialOption);
                spSpecial->SetRate(fRate);
                spSpecial->SetValue(fValue);
                if (spSpecial->IsSet())
                    spPart->AddSpecial(nSpecial, spSpecial);
            }
            if (spOption->AddOptionPart(spPart) == 0)
            {
                Unk_ItemOptionLog(GetLogString(), 1, 0x13,
                                  SET_READ_ERROR L"[<ms2> {0}] PartCount is Duplicated, optionID = {1}, partCount = {2}", strPath,
                                  spOption->m_nId, spPart->m_nCount);
                return 0;
            }
        }
        m_spOptions->SetAt(spOption->m_nId, spOption);
    }
    return 1;
}

// Not called in the image.
// @gms 0x140453610 ?CheckSkinItems@SetItemTable@@QEAAXXZ
void SetItemTable::CheckSkinItems()
{
    if (m_spSets == 0)
        return;
    CString strPath = GetXmlPath("Table", "SetItemInfo.xml");
    bool bError = false;
    for (POSITION pos = m_spSets->GetStartPosition(); pos != NULL; m_spSets->GetNext(pos))
    {
        SetItemInfoPtr spInfo = m_spSets->GetValueAt(pos);
        std::set<unsigned>& items = spInfo->m_items;
        for (std::set<unsigned>::iterator it = items.begin(); it != items.end(); ++it)
        {
            unsigned nItemId = *it;
            MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
            if (spItem == 0)
                continue;
            if (spItem->property.skin != 0 && spItem->model.originID == 0)
            {
                bError = true;
                Unk_ItemOptionLog(GetLogString(), 2, 0x13,
                                  SET_READ_ERROR L"[<ms2> {0}] SkinSetItemIDs should use SkinItem that has originID. setID = {1}, "
                                                 L"itemID = {2}, originID = EMPTY",
                                  strPath, spInfo->m_nId, nItemId);
            }
            if (spItem->model.originID != 0 && spItem->model.originID != nItemId)
            {
                bError = true;
                Unk_SetItemLog(GetLogString(), 2, 0x13,
                               SET_READ_ERROR L"[<ms2> {0}] SetitemIDs should use item that itemID and originID is same. "
                                              L"setID = {1}, itemID = {2}, originID = {3}",
                               strPath, spInfo->m_nId, nItemId, reinterpret_cast<const unsigned&>(spItem->model.originID));
            }
        }
    }
    if (bError)
        Unk_SetItemWarning(GetLogString(), 0, 0, 1, L"Load Exception: {0}({1})", L"CSetItemTable", L"ValidateDataAfterInit Fail");
}

// @gms 0x140453aa0 ?GetSetItemIds@SetItemTable@@QEAAXIAEAV?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@Z
void SetItemTable::GetSetItemIds(unsigned nItemId, ATL::CAtlArray<int>& sets)
{
    for (POSITION pos = m_spSets->GetStartPosition(); pos != NULL; m_spSets->GetNext(pos))
    {
        SetItemInfoPtr spInfo = m_spSets->GetValueAt(pos);
        if (spInfo->HasItem(nItemId))
            sets.Add(spInfo->GetId());
    }
}

// @gms 0x140453c30 ?GetSetItemOption@SetItemTable@@QEAA?AV?$MS2Ptr@VSetItemOption@@@@I@Z
MS2Ptr<SetItemOption> SetItemTable::GetSetItemOption(unsigned nOptionId)
{
    MS2Ptr<SetItemOption> spOption(0);
    m_spOptions->Lookup(nOptionId, spOption);
    return spOption;
}

// @gms 0x140453ca0 ?GetSetItemInfo@SetItemTable@@QEAA?AV?$MS2Ptr@VSetItemInfo@@@@I@Z
SetItemInfoPtr SetItemTable::GetSetItemInfo(unsigned nSetId)
{
    SetItemInfoPtr spInfo(0);
    m_spSets->Lookup(nSetId, spInfo);
    return spInfo;
}

// @gms 0x140453d10 ?HasSet@SetItemTable@@QEAAHI@Z
int SetItemTable::HasSet(unsigned nSetId)
{
    return m_spSets->Lookup(nSetId) != 0;
}

// @gms 0x140453d60 ?GetPieceCount@SetItemTable@@QEAAHI@Z
int SetItemTable::GetPieceCount(unsigned nSetId)
{
    SetItemInfoPtr spInfo;
    if (!m_spSets->Lookup(nSetId, spInfo))
        return 0;
    int nCount = 0;
    for (std::set<unsigned>::iterator it = spInfo->m_items.begin(); it != spInfo->m_items.end(); ++it)
        nCount += GetItemAmount(*it);
    return nCount;
}

// @gms 0x140453f00 ?GetPieceIds@SetItemTable@@QEAAXIAEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@Z
void SetItemTable::GetPieceIds(unsigned nSetId, ATL::CAtlArray<unsigned>& pieces)
{
    SetItemInfoPtr spInfo;
    if (!m_spSets->Lookup(nSetId, spInfo))
        return;
    for (std::set<unsigned>::iterator it = spInfo->m_items.begin(); it != spInfo->m_items.end(); ++it)
        pieces.Add(*it);
}

// @gms 0x140454070 ?GetItemAmount@SetItemTable@@QEAAHI@Z
int SetItemTable::GetItemAmount(unsigned nItemId)
{
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    if (spItem == 0)
        return 0;
    return 1;
}

// @gms 0x1404540d0 ?IsShowEffect@SetItemTable@@QEAA_NI@Z
bool SetItemTable::IsShowEffect(unsigned nSetId)
{
    SetItemInfoPtr spInfo;
    if (m_spSets->Lookup(nSetId, spInfo))
        return spInfo->IsShowEffect();
    return false;
}

// @gms 0x140454190 ?Validate@SetItemTable@@QEAAHXZ
int SetItemTable::Validate()
{
    if (m_spSets == 0 || m_spOptions == 0)
        return 0;
    for (POSITION pos = m_spSets->GetStartPosition(); pos != NULL; m_spSets->GetNext(pos))
    {
        SetItemInfoPtr spInfo = m_spSets->GetValueAt(pos);
        MS2Ptr<SetItemOption> spOption;
        if (!m_spOptions->Lookup(spInfo->m_nOptionId, spOption))
        {
            Unk_SetItemLog(GetLogString(), 1, 0x13, SET_READ_ERROR L"SetItemOption is NULL, setID = {0}, optionID = {1}", spInfo->m_nId,
                           spInfo->m_nOptionId);
            return 0;
        }
        if (spInfo->m_items.size() < spOption->GetMaxCount())
        {
            // "the numbers of <{0}> and <{1}> are different"
            Unk_SetItemLog(GetLogString(), 1, 0x13, L"<{0}> \uc640 <{1}>\uc758 \uac2f\uc218\uac00 \ub2e4\ub985\ub2c8\ub2e4", spInfo->m_nId,
                           spInfo->m_nOptionId);
            return 0;
        }
    }
    return 1;
}
#endif  // !MS2_GMS2
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9bf00-0x142c9bf60 .text$yd
