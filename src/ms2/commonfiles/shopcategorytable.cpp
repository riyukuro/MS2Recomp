// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CShopCategoryTable and its tab rows TabInfo / SortTabInfo: the shop tab trees
// (Table/shopCategory.xml, Table/meratMarketCategory.xml), plus the template glue of their containers (CAtlMap of the boxed tab
// list, CAtlList of the tab pointer) and the header statics (the three market sort name arrays).
// MS2-UNIT: ?\shopcategorytable.cpp
// MS2-RANGE: 0x1400bc9c0-0x1400bcc10 .text$di
// MS2-RANGE: 0x1407c9f40-0x1407cde30 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$TPtrValue@V?$CAtlList@V?$MS2Ptr@UTabInfo@CShopCategoryTable@@@@V?$CElementTraits@V?$MS2Ptr@UTabInfo@CShopCategoryTable@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlList@V?$MS2Ptr@UTabInfo@CShopCategoryTable@@@@V?$CElementTraits@V?$MS2Ptr@UTabInfo@CShopCategoryTable@@@@@ATL@@@ATL@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1407ccbd0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?GetModuleInstance@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@XZ 0x1407cc3e0 ; hand: identical look-alike group, the in-range copy LoadCategories calls
// MS2-PIN: ??_7CShopCategoryTable@@6B?$TSingleton@VCShopCategoryTable@@@@@ 0x142d8e750
// MS2-PIN: ??_7CShopCategoryTable@@6B?$CValidData@VCShopCategoryTable@@@@@ 0x142d8e760
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlList@V?$MS2Ptr@UTabInfo@CShopCategoryTable@@@@V?$CElementTraits@V?$MS2Ptr@UTabInfo@CShopCategoryTable@@@@@ATL@@@ATL@@@@6B@ 0x142d8e780
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\shopcategorytable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "shopcategorytable.h"
#include <typeinfo>
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// Header statics: the market sort name arrays, one copy per including unit.
#ifndef MS2_HOOK_DLL
static CString s_sortNames7a[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_sortNames8[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_sortNames7b[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
#endif

// Out-of-unit callees.
   // the content switches
CString GetXmlPath(const CString& strDir, const CString& strFile);    // Table/<file>
CString ToCString(const char* psz, int nCodePage);                   // narrows a string (the RTTI name in CheckInit)
CStringW FUN_1401bf530(TiXmlElement* pElem, const char* pszName, CStringW strDefault);   // wide string attribute with default
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
struct Unk_XmlElementList* FUN_14028f8d0(struct Unk_XmlElement*);   // C3: was FUN_14028f8d0
bool IsShopTab(int nTabId);                                          // the tab opens on its best page

// View for the identical-code TPtrValue::get copy LoadCategories passes to LoadTabs.
// C3: FUN_1407cc3e0 is TPtrValue<TabList>::operator* (tptrvalue.h; this unit owns the copy), was Unk_ScTabListView

// The AS object a tab is written into: AScript, which holds the GFx value at +0x20.
struct Unk_AsOut : public CPtred
{
    int m_nMovieId;
    Scaleform::GFx::Value m_value;
};
MS2_CHECK_OFFSET(Unk_AsOut, m_value, 0x20);

bool CShopCategoryTable::s_bInit;

// ---- AS object writers (header-inline AScript helpers; ASObj and the unit-local AS views call the same COMDATs)

void AScript::SetIntMember(const char* pszName, int nValue)
{
    ASData data;
    data.AddInt(nValue);
    m_value.SetMember(pszName, data.PopValue());
}

void AScript::SetStringMember(const char* pszName, CString strValue)
{
    ASData data;
    data.AddString(strValue);
    m_value.SetMember(pszName, data.PopValue());
}

void AScript::SetWStringMember(const char* pszName, CStringW strValue)
{
    ASData data;
    data.AddWString(strValue);
    m_value.SetMember(pszName, data.PopValue());
}

void AScript::SetBoolMember(const char* pszName, bool bValue)
{
    ASData data;
    data.AddBool(bValue);
    m_value.SetMember(pszName, data.PopValue());
}

// ---- TabInfo

// @0x1407c9f40
CShopCategoryTable::TabInfo::TabInfo(int nKind)
    : m_nKind(nKind), m_nName(0), m_nPriority(0), m_nStatic(0), m_nId(-1), m_subTabs(10), m_bAlwaysOpen(false)
{
}

// @0x1407ca000
CShopCategoryTable::TabInfo::~TabInfo()
{
    m_subTabs.RemoveAll();
}

// @0x1407ca080
bool CShopCategoryTable::TabInfo::Load(TiXmlElement* pElem, MS2Ptr<TabInfo> spParent)
{
    if (pElem == 0)
        return false;
    unsigned nName = 0;
    XmlGetAttr((class TiXmlElement*)(pElem), "name", nName);
    if (nName == 0)
        return false;
    m_nName = nName;
    CStringW strFeature = FUN_1401bf530(pElem, "feature", CStringW(L""));
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabledByName(strFeature))
        return false;
    m_strSymbol = Unk_ReadString((class Unk_XmlNode*)(pElem), "symbol", CString(""));
    if (m_strSymbol.Find("/", 0) >= 0)
        m_strSymbol = "";
    m_strCategory = Unk_ReadString((class Unk_XmlNode*)(pElem), "category", CString(""));
    XmlGetAttr((class TiXmlElement*)(pElem), "priority", reinterpret_cast<int&>(m_nPriority));
    XmlGetAttr((class TiXmlElement*)(pElem), "static", reinterpret_cast<int&>(m_nStatic));
    XmlGetAttr((class TiXmlElement*)(pElem), "id", reinterpret_cast<int&>(m_nId));
    XmlGetAttr((class TiXmlElement*)(pElem), "alwaysOpen", reinterpret_cast<bool&>(m_bAlwaysOpen));
    return true;
}

// @0x1407ca3a0
void CShopCategoryTable::TabInfo::Write(Unk_AsOut* pOut)
{
    if (m_nId != -1)
        ((AScript*)pOut)->SetIntMember("id", m_nId);
    ((AScript*)pOut)->SetStringMember("symbol", m_strSymbol);
    ((AScript*)pOut)->SetIntMember("priority", m_nPriority);
    ((AScript*)pOut)->SetWStringMember("name", GetName());
    bool bBestPage = m_nStatic == 1 && IsShopTab(m_nId);
    if (bBestPage)
        ((AScript*)pOut)->SetBoolMember("bestPage", true);
    ((AScript*)pOut)->SetBoolMember("alwaysOpen", m_bAlwaysOpen);
}

// @0x1407ca4e0
CStringW CShopCategoryTable::TabInfo::GetName()
{
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(13, m_nName);
}

// ---- SortTabInfo

// @0x1407ca540
CShopCategoryTable::SortTabInfo::SortTabInfo()
    : TabInfo(1), m_bSortGender(false), m_bSortJob(false)
{
}

// @0x1407ca590
bool CShopCategoryTable::SortTabInfo::Load(TiXmlElement* pElem, MS2Ptr<TabInfo> spParent)
{
    if (TabInfo::Load(pElem, MS2Ptr<TabInfo>(0)))
    {
        XmlGetAttr((class TiXmlElement*)(pElem), "sortGender", reinterpret_cast<bool&>(m_bSortGender));
        XmlGetAttr((class TiXmlElement*)(pElem), "sortJob", reinterpret_cast<bool&>(m_bSortJob));
        if (spParent.get() != 0)
        {
            MS2Ptr<SortTabInfo> spSortParent(dynamic_cast<SortTabInfo*>(spParent.operator TabInfo*()));
            if (spSortParent.get() != 0)
            {
                m_bSortGender = m_bSortGender && spSortParent->m_bSortGender;
                m_bSortJob = m_bSortJob && spSortParent->m_bSortJob;
            }
        }
        return true;
    }
    return false;
}

// @0x1407ca770
void CShopCategoryTable::SortTabInfo::Write(Unk_AsOut* pOut)
{
    TabInfo::Write(pOut);
}

// ---- CShopCategoryTable

// @0x1407ca7a0
CShopCategoryTable::CShopCategoryTable()
    : m_tabs(17, 0.75f, 0.25f, 2.25f, 10)
{
    MS2Ptr<CCacheData> spShop(new CCacheData);
    spShop->SetPath(GetXmlPath("Table", "shopCategory.xml"));
    m_caches.Add(spShop);
    MS2Ptr<CCacheData> spMerat(new CCacheData);
    spMerat->SetPath(GetXmlPath("Table", "meratMarketCategory.xml"));
    m_caches.Add(spMerat);
    Load();
}

// @0x1407caad0
CShopCategoryTable::~CShopCategoryTable()
{
    Clear();
}

// @0x1407cab80
void CShopCategoryTable::Load()
{
    for (size_t i = 0; i < m_caches.GetCount(); i++)
    {
        MS2Ptr<CCacheData> spCache = m_caches[i];
        if (spCache == 0)
            continue;
        TiXmlDocument doc;
#ifndef MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, *spCache->GetPath(), 0, true, false) != 0)
#else   // MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, spCache->GetPath(), 0, false) != 0)
#endif  // !MS2_GMS2
        {
            TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
            if (pRoot == 0)
                continue;
            LoadCategories(pRoot);
            TiXmlElement* pNext = ((class TiXmlElement*)FUN_14028f8d0((struct Unk_XmlElement*)(pRoot)));
            if (pNext != 0)
                LoadCategories(pNext);
        }
    }
    SetInit(true);
}

// @0x1407cad10
void CShopCategoryTable::LoadCategories(TiXmlElement* pRoot)
{
    if (pRoot == 0)
        return;
    for (TiXmlElement* pCategory = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("category")); pCategory != 0; pCategory = ((class TiXmlElement*)((class Unk_XmlNode*)(pCategory))->NextSibling("category")))
    {
        unsigned nId = 0;
        XmlGetAttr((class TiXmlElement*)(pCategory), "id", nId);
        if (nId <= 0)
            continue;
        if (!IsElementAvailable((struct Unk_XmlElement*)(pCategory)))
            continue;
        CString strTabType;
        XmlGetAttr((class TiXmlElement*)(pCategory), "tabType", strTabType);
        int nTabType = (strTabType == "sort") != 0;
        TabListPtr spList(Unk_GrNewTag(0));
        if (spList.get() != 0)
        {
            LoadTabs(nTabType, pCategory, m_tabs, &*spList, TabPtr(0));
            m_tabs.SetAt(nId, spList);
        }
    }
}

// @0x1407caee0
CShopCategoryTable::TabPtr CShopCategoryTable::NewTab(int nTabType)
{
    TabPtr spTab(0);
    if (nTabType == 0)
        spTab.AssignRaw(new TabInfo(0));
    else if (nTabType == 1)
        spTab.AssignRaw(new SortTabInfo);
    return spTab;
}

// @0x1407cb000
void CShopCategoryTable::LoadTabs(int nTabType, TiXmlElement* pParent, TabMap& rMap, TabList* pList, TabPtr spParent)
{
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pParent))->FirstChild("tab")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->NextSibling("tab")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pElem)))
            continue;
        int nName = 0;
        XmlGetAttr((class TiXmlElement*)(pElem), "name", reinterpret_cast<int&>(nName));
        if (nName > 0)
        {
            TabPtr spTab = NewTab(nTabType);
            if (spTab == 0)
                continue;
            spTab->Load(pElem, spParent);
            LoadTabs(nTabType, pElem, rMap, &spTab->m_subTabs, spTab);
            if ((spParent.get() ? true : false) && !spTab->m_strCategory.IsEmpty())
            {
                CString strAdd(spParent->m_strCategory.IsEmpty() ? "" : ",");
                strAdd += spTab->m_strCategory;
                spParent->m_strCategory.Append(strAdd);
            }
            pList->AddTail(spTab);
        }
        else
        {
            int nCopyId = 0;
            XmlGetAttr((class TiXmlElement*)(pElem), "copyid", reinterpret_cast<int&>(nCopyId));
            TabListPtr spCopy(0);
            if (rMap.Lookup(nCopyId, spCopy))
            {
                TabList* pCopy = spCopy.get();
                if (pCopy != 0)
                    pList->AddTailList(pCopy);
            }
        }
    }
}

// @0x1407cb360
void CShopCategoryTable::Clear()
{
    m_tabs.RemoveAll();
}

// @0x1407cb390
bool CShopCategoryTable::Reload(bool bForce)
{
    for (size_t i = 0; i < m_caches.GetCount(); i++)
    {
        MS2Ptr<CCacheData> spCache = m_caches[i];
        if (spCache == 0)
            continue;
        if (bForce || FUN_1401d1320(spCache.operator->()))
        {
            Clear();
            Load();
            return true;
        }
    }
    return false;
}

// @0x1407cb490
CShopCategoryTable::TabListPtr CShopCategoryTable::GetTabs(int nCategory)
{
    CheckInit();
    TabListPtr spList(0);
    m_tabs.Lookup(nCategory, spList);
    return spList;
}

// @0x1407cb520
CShopCategoryTable::TabPtr CShopCategoryTable::FindTab(int nCategory, int nTabId)
{
    CheckInit();
    TabListPtr spList = GetTabs(nCategory);
    if (spList == 0 || spList->IsEmpty())
        return TabPtr(0);
    for (POSITION pos = spList->GetHeadPosition(); pos != 0; spList->GetNext(pos))
    {
        TabPtr spTab = spList->GetAt(pos);
        if (spTab == 0)
            continue;
        TabPtr spFound = FindSubTab(spTab, nTabId);
        if (spFound.get() != 0)
            return spFound;
    }
    return TabPtr(0);
}

// @0x1407cb740
CShopCategoryTable::TabPtr CShopCategoryTable::FindSubTab(TabPtr spTab, int nTabId)
{
    if (spTab == 0)
        return TabPtr(0);
    if (spTab->GetId() == nTabId)
        return spTab;
    TabList* pSubs = &spTab->m_subTabs;
    if (pSubs->IsEmpty())
        return TabPtr(0);
    for (POSITION pos = pSubs->GetHeadPosition(); pos != 0; pSubs->GetNext(pos))
    {
        TabPtr spSub = pSubs->GetAt(pos);
        if (spSub == 0)
            continue;
        TabPtr spFound = FindSubTab(spSub, nTabId);
        if (spFound.get() != 0)
            return spFound;
    }
    return TabPtr(0);
}

#ifndef MS2_GMS2
// @0x1407cc720
void CShopCategoryTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CShopCategoryTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9bf60-0x142c9bff0 .text$yd
