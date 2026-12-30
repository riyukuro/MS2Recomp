// itemdroptable_gms2.cpp - the item drop tables of the GMS2 client: the data and drop entry classes, the global sets and
// boxes, the individual boxes and the table itself. The KMS client has other classes for the same job (itemdroptable.cpp).
// The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\itemdroptable_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_IsNearlyEqual
#include "ms2/placeholder/ms2stdafx.h"
#include <algorithm>
#include <map>
#include <set>
#include <vector>
#include <atlcoll.h>
#include "ms2/commonfiles/itemdroptable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#define MS2_GMS2_SKIP_CItemData__IsGenderAllowed
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/placeholder/cgloabalfactor.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2recover.h"
class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, bool&);
int XmlQuery(class TiXmlElement*, char const*, bool&);
int XmlQuery(class TiXmlElement*, char const*, int&);        // 0x14049cd00, only a jump to QueryIntAttribute
bool IsElementAvailable(struct Unk_XmlElement*);
CString GetXmlPath(const CString& strDir, const CString& strFile);
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
template <class A, class B> void Unk_FileLog(class CLogString*, int, int, const wchar_t*, const A&, const B&);
CStringW FUN_14016a730(const char* sz, int nCodePage);      // multi byte to wide

// The item option tables: which ranks an item has.
class CItemOptionTable
{
public:
    int GetRandomRank(int nItemId, int nArg, unsigned short nLevel, int nRandom, bool bAssist) const;   // 0x140389080
    int HasRank(int nItemId, int nRank);                    // 0x140389de0
    bool RollSmartDrop(int nLevel);                         // 0x140389290 a per-level chance in percent
};
class Unk_140166430* GetItemOptionTable();

MS2Ptr<CItemData> FUN_14053f870(int nItemId);
int GetItemRank(int nItemId);                               // default rank of an item
int GetRandomRange(int, int);
bool IsNearlyEqual(float a, float b);
enum Unk_LevelEntry;
void FUN_140222be0(ATL::CAtlArray<Unk_LevelEntry>& aJobs);  // every job

bool ItemDropTable::s_bInit;

// @gms 0x140272db0 ?Load@ItemDropData@@UEAA_NPEAVTiXmlElement@@@Z
bool ItemDropData::Load(TiXmlElement* pElem)
{
    if (pElem == 0)
        return false;
    XmlGetAttr(pElem, "itemCode", m_itemID);
    XmlGetAttr(pElem, "weight", m_weight);
    int nRank = 0;
    if (XmlQuery(pElem, "PackageUIShowGrade", nRank) == 0)
        m_uiItemRank = nRank;
    XmlQuery(pElem, "assistBonus", m_assistBonus);
    XmlQuery(pElem, "constraintsQuest", m_constraintsQuest);
    XmlGetAttr(pElem, "enchantLevel", m_enchantLevel);
    XmlGetAttr(pElem, "petLevel", m_petLevel);
    XmlGetAttr(pElem, "socketDataID", m_socketDataID);
    XmlQuery(pElem, "tradableCountDeduction", m_tradableCountDeduction);
    XmlQuery(pElem, "rePackingLimitCountDeduction", m_rePackingLimitCountDeduction);
    XmlQuery(pElem, "disableBreak", m_disableBreak);
    XmlGetAttr(pElem, "isBindCharacter", m_isBindCharacter);
    XmlQuery(pElem, "showIconOnGachaUI", m_showIconOnGachaUI);
    return true;
}

// @gms 0x140272ef0 ?GetTypeName@ItemDropData@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString ItemDropData::GetTypeName()
{
    return "Common";
}

// @gms 0x140272f40 ?Load@ItemDropDataGlobal@@UEAA_NPEAVTiXmlElement@@@Z
bool ItemDropDataGlobal::Load(TiXmlElement* pElem)
{
    if (!ItemDropData::Load(pElem))
        return false;
    XmlGetAttr(pElem, "minLevel", m_minLevel);
    XmlGetAttr(pElem, "maxLevel", m_maxLevel);
    return true;
}

// @gms 0x140272fa0 ?GetTypeName@ItemDropDataGlobal@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString ItemDropDataGlobal::GetTypeName()
{
    return "Global";
}

// @gms 0x140272fd0 ?Load@ItemDropDataIndividual@@UEAA_NPEAVTiXmlElement@@@Z
bool ItemDropDataIndividual::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "item", m_itemID);
    XmlGetAttr(pElem, "item2", m_itemID2);
    if (!ItemDropData::Load(pElem))
        return false;
    int nShowTooltip = 0;
    XmlGetAttr(pElem, "properJobWeight", m_properJobWeight);
    XmlGetAttr(pElem, "imProperJobWeight", m_imProperJobWeight);
    XmlQuery(pElem, "isAnnounce", m_isAnnounce);
    XmlGetAttr(pElem, "showTooltip", nShowTooltip);
    m_showTooltip = (ItemDropTooltip)nShowTooltip;
    return true;
}

// @gms 0x140273090 ?GetTypeName@ItemDropDataIndividual@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString ItemDropDataIndividual::GetTypeName()
{
    return "Indi";
}

// The counts of 90000008 (experience) are given in units of 10000.
// @gms 0x1402730c0 ?Load@CItemDropInitParam@@UEAA_NV?$MS2Ptr@VItemDropData@@@@PEAVTiXmlElement@@IAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool CItemDropInitParam::Load(MS2Ptr<ItemDropData> pData, TiXmlElement* pElem, unsigned nBoxId, const CString& strFile)
{
    if (pData == 0)
        return false;
    m_pData = pData;
    int nItemId = pData->m_itemID;
    float fMinCount = 0.0f;
    float fMaxCount = 0.0f;
    XmlGetAttr(pElem, "minCount", fMinCount);
    XmlGetAttr(pElem, "maxCount", fMaxCount);
    if (nItemId == 90000008)
    {
        fMinCount *= 10000.0f;
        fMaxCount *= 10000.0f;
    }
    m_minCount = (int)fMinCount;
    m_maxCount = (int)fMaxCount;
    XmlTokenList(pElem, "mapDependency", m_mapDependency);
    XmlTokenList(pElem, "grade", m_grade);
    XmlTokenList(pElem, "gradeProbability", m_gradeProbability);
    return true;
}

// @gms 0x140273220 ?Init@CItemDrop@@QEAAXV?$MS2Ptr@VCItemDropInitParam@@@@@Z
void CItemDrop::Init(MS2Ptr<CItemDropInitParam> pParam)
{
    if (pParam == 0)
        return;
    m_pData = pParam->m_pData;
    m_count.Range(pParam->m_minCount, pParam->m_maxCount);
    SetMapDependency(pParam->m_mapDependency);
    SetGrade(pParam->m_grade, pParam->m_gradeProbability);
}

// @gms 0x1402733c0 ?Check@CItemDrop@@QEAAHI_NPEAVItemDropFilter@@@Z
BOOL CItemDrop::Check(unsigned nMapId, bool bAssist, ItemDropFilter* pFilter)
{
    if (!m_mapDependency.empty() && m_mapDependency.find(nMapId) == m_mapDependency.end())
        return false;
    if (m_pData == 0)
        return false;
    if (m_pData->m_assistBonus && !bAssist)
        return false;
    if (pFilter && !pFilter->Accept(this))
        return false;
    return true;
}

// @gms 0x140273500 ?GetCount@CItemDrop@@QEAAIXZ
unsigned CItemDrop::GetCount()
{
    return m_count.GetValue();
}

// @gms 0x140273540 ?GetCountScaled@CItemDrop@@QEAAIM@Z
unsigned CItemDrop::GetCountScaled(float fRate)
{
    return m_count.GetValueScaled(fRate, fRate);
}

// @gms 0x140273770 ?HasGrade@CItemDrop@@QEAAHW4ItemDropGrade@@@Z
BOOL CItemDrop::HasGrade(ItemDropGrade nGrade)
{
    return m_grade.Query(nGrade);
}

// @gms 0x140273800 ?GetDropRank@CItemDrop@@UEAAHHH_N@Z
int CItemDrop::GetDropRank(int nArg, int nLevel, bool bAssist)
{
    if (m_grade.Remains())
        return PickGrade();
    return ((CItemOptionTable*)GetItemOptionTable())->GetRandomRank(GetItemId(), nArg, nLevel, rand(), bAssist);
}

// @gms 0x1402738a0 ?PickGrade@CItemDrop@@UEAAHXZ
int CItemDrop::PickGrade()
{
    ItemDropGrade nGrade;
    if (m_grade.Pick(nGrade) == true)
    {
        if (((CItemOptionTable*)GetItemOptionTable())->HasRank(GetItemId(), nGrade))
            return nGrade;
    }
    return 1;
}

// @gms 0x140273930 ?Init@CGlobalDrop@@QEAAXV?$MS2Ptr@VCItemDropInitParam@@@@@Z
void CGlobalDrop::Init(MS2Ptr<CItemDropInitParam> pParam)
{
    CItemDrop::Init(pParam);
    m_pGlobal.AssignRaw(dynamic_cast<ItemDropDataGlobal*>(pParam->m_pData.get()));
    if (m_pGlobal)
        SetLevelRange(m_pGlobal->m_minLevel, m_pGlobal->m_maxLevel);
}

// @gms 0x140273a70 ??1ItemDropGlobalGroup@@QEAA@XZ
ItemDropGlobalGroup::~ItemDropGlobalGroup()
{
    for (auto it = m_items.begin(), end = m_items.end(); it != end; ++it)
        delete *it;
    m_items.clear();
    m_byLevel.clear();
}

// @gms 0x140273c80 ?Add@ItemDropGlobalGroup@@QEAAXPEAVCGlobalDrop@@@Z
void ItemDropGlobalGroup::Add(CGlobalDrop* pDrop)
{
    m_items.push_back(pDrop);
    for (int nLevel = pDrop->m_minLevel; nLevel <= pDrop->m_maxLevel; ++nLevel)
        m_byLevel[nLevel].push_back(pDrop);
}

// @gms 0x140273da0 ??0ItemDropGlobalBox@@QEAA@XZ
ItemDropGlobalBox::ItemDropGlobalBox()
    : m_isApplySmartDrop(true), m_isSharedDrop(false), m_isApplySmartGenderDrop(false), m_continentCondition(0),
      m_mapTypeCondition((ItemDropMapType)0)
{
}

// @gms 0x140273df0 ?Load@ItemDropGlobalBox@@QEAA_NPEAVTiXmlElement@@IAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool ItemDropGlobalBox::Load(TiXmlElement* pElem, unsigned nBoxId, const CString& strFile)
{
    if (pElem == 0)
        return false;
    XmlGetAttr(pElem, "isApplySmartDrop", m_isApplySmartDrop);
    XmlGetAttr(pElem, "isSharedDrop", m_isSharedDrop);
    XmlGetAttr(pElem, "isApplySmartGenderDrop", m_isApplySmartGenderDrop);
    XmlGetAttr(pElem, "continentCondition", m_continentCondition);
    XmlValue(pElem, "mapTypeCondition", m_mapTypeCondition);
    XmlTokenList(pElem, "globalDropSetID", m_globalDropSetIDs);
    std::vector<int> counts;
    std::vector<int> probabilities;
    XmlTokenList(pElem, "dropCount", counts);
    XmlTokenList(pElem, "dropCountProbability", probabilities);
    if (counts.size() != probabilities.size())
    {
        Unk_FileLog(GetLogString(), 1, 0x13, L"(Global)ID: {0}, [{1}] dropCount, dropCountProbability", nBoxId,
                    FUN_14016a730(strFile, 0));
        return false;
    }
    for (size_t i = 0; i < counts.size(); ++i)
        m_dropCount[100].Register(probabilities[i], counts[i]);
    m_dropCount[150] = m_dropCount[100];
    m_dropCount[150].Rescale(1.5f, 0);
    m_dropCount[200] = m_dropCount[100];
    m_dropCount[200].Rescale(2.0f, 0);
    m_dropCount[300] = m_dropCount[100];
    m_dropCount[300].Rescale(3.0f, 0);
    return true;
}

// @gms 0x140274450 ?GetDropCount@ItemDropGlobalBox@@QEBAIM@Z
unsigned ItemDropGlobalBox::GetDropCount(float fRate) const
{
    int nCount = 0;
    if (m_dropCount.size() < 1)
        return 0;
    std::map<int, ItemDropPicker<int>>::const_iterator it = m_dropCount.find((int)(fRate * 100.0f));
    if (it == m_dropCount.end())
    {
        it = m_dropCount.find(100);
        if (it == m_dropCount.end() || !it->second.Remains())
            return 0;
        ItemDropPicker<int> picker(it->second);
        picker.Rescale(fRate, 0);
        picker.Pick(nCount);
        return nCount;
    }
    if (!it->second.Remains())
        return 0;
    it->second.Pick(nCount);
    return nCount;
}

// @gms 0x140274630 ?CheckMap@ItemDropGlobalBox@@QEAA_NH@Z
bool ItemDropGlobalBox::CheckMap(int nMapId)
{
    if (!CheckContinent(nMapId))
        return false;
    if (!CheckMapType(nMapId))
        return false;
    return true;
}

// @gms 0x140274730 ?CheckContinent@ItemDropGlobalBox@@QEAA_NH@Z
bool ItemDropGlobalBox::CheckContinent(int nMapId)
{
    if (m_continentCondition == 0)
        return true;
    MS2Ptr<CFieldData> pField = CFieldData::FindField(nMapId);
    if (pField == 0)
        return false;
    return m_continentCondition == pField->GetContinentCode();
}

// @gms 0x1402747c0 ?CheckMapType@ItemDropGlobalBox@@QEAA_NH@Z
bool ItemDropGlobalBox::CheckMapType(int nMapId)
{
    if (m_mapTypeCondition == 0)
        return true;
    MS2Ptr<CFieldData> pField = CFieldData::FindField(nMapId);
    if (pField == 0)
        return false;
    return m_mapTypeCondition == pField->m_nMapType;
}

// @gms 0x140274840 ?Init@CIndividualDrop@@QEAAXV?$MS2Ptr@VCItemDropInitParam@@@@@Z
void CIndividualDrop::Init(MS2Ptr<CItemDropInitParam> pParam)
{
    CItemDrop::Init(pParam);
    m_pIndividual.AssignRaw(dynamic_cast<ItemDropDataIndividual*>(pParam->m_pData.get()));
}

// @gms 0x1402749a0 ??0ItemDropIndividualGroup@@QEAA@XZ
ItemDropIndividualGroup::ItemDropIndividualGroup()
    : m_dropGroupID(0), m_dropGroupMinLevel(0), m_smartDropRate(0), m_isSharedDrop(false),
      m_isApplySmartGenderDrop(false), m_serverDrop(false)
{
}

// @gms 0x140274a40 ??1ItemDropIndividualGroup@@QEAA@XZ
__declspec(noinline) ItemDropIndividualGroup::~ItemDropIndividualGroup()
{
    for (size_t i = 0; i < m_items.size(); ++i)
        delete m_items[i];
    m_items.clear();
}

// @gms 0x140274bc0 ?Load@ItemDropIndividualGroup@@QEAA_NIPEAVTiXmlElement@@IAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool ItemDropIndividualGroup::Load(unsigned nGroupId, TiXmlElement* pElem, unsigned nBoxId, const CString& strFile)
{
    m_dropGroupID = nGroupId;
    XmlGetAttr(pElem, "smartDropRate", m_smartDropRate);
    XmlGetAttr(pElem, "dropGroupMinLevel", m_dropGroupMinLevel);
    XmlGetAttr(pElem, "isSharedDrop", m_isSharedDrop);
    XmlGetAttr(pElem, "isApplySmartGenderDrop", m_isApplySmartGenderDrop);
    XmlGetAttr(pElem, "serverDrop", m_serverDrop);
    std::vector<int> counts;
    std::vector<int> probabilities;
    XmlTokenList(pElem, "dropCount", counts);
    XmlTokenList(pElem, "dropCountProbability", probabilities);
    if (counts.size() != probabilities.size())
    {
        Unk_FileLog(GetLogString(), 1, 0x13, L"(Indi)ID : diff dropCount dropCountWeight {0}, [{1}]", nBoxId, strFile);
        return false;
    }
    for (size_t i = 0; i < counts.size(); ++i)
        m_dropCount.Register(probabilities[i], counts[i]);
    return true;
}

// @gms 0x140274e50 ?PickDropCount@ItemDropIndividualGroup@@QEAAHXZ
int ItemDropIndividualGroup::PickDropCount()
{
    int nCount = 0;
    m_dropCount.Pick(nCount);
    return nCount;
}

// @gms 0x140274ec0 ?Add@ItemDropIndividualGroup@@QEAAXPEAVCIndividualDrop@@@Z
void ItemDropIndividualGroup::Add(CIndividualDrop* pDrop)
{
    m_dataPicker.Register(pDrop->GetWeight(), pDrop);
    m_items.push_back(pDrop);
}

// @gms 0x140274f90 ??1ItemDropIndividualBox@@QEAA@XZ
ItemDropIndividualBox::~ItemDropIndividualBox()
{
    for each (auto& group in m_groups)
        delete group.second;
    m_groups.clear();
}

bool ItemDropResult::operator<(ItemDropResult& o)
{
    if (m_itemId < o.m_itemId)
        return true;
    else if (m_itemId == o.m_itemId && vfunc_o18_1() < o.vfunc_o18_1())
        return true;
    return false;
}

unsigned int ItemDropResult::vfunc_o18_0()
{
    return m_itemId;
}

// An entry without a rank of its own takes the item's one.
int ItemDropResult::vfunc_o18_1()
{
    return m_rank ? m_rank : GetItemRank(m_itemId);
}

unsigned int ItemDropResult::vfunc_o18_2()
{
    return m_count;
}

bool ItemDropResult::vfunc_o18_3()
{
    return m_tradableCountDeduction;
}

bool ItemDropResult::IsRePackingLimitCountDeduction()
{
    return m_rePackingLimitCountDeduction;
}

bool ItemDropResult::IsDisableBreak()
{
    return m_disableBreak;
}

// @gms 0x140275080 ?Set@ItemDropResult@@QEAA_NPEAVCIndividualDrop@@@Z
bool ItemDropResult::Set(CIndividualDrop* pDrop)
{
    m_itemId = pDrop->GetItemId();
    m_count = pDrop->m_count.m_min;
    m_rank = pDrop->GetRank();
    m_enchant = pDrop->GetEnchantLevel();
    m_bAnnounce = false;
    m_tooltip = 0;
    m_tradableCountDeduction = pDrop->IsTradableCountDeduction();
    m_isBindCharacter = false;
    m_rePackingLimitCountDeduction = pDrop->IsRePackingLimitCountDeduction();
    m_disableBreak = pDrop->IsDisableBreak();
    m_maxCount = pDrop->m_count.m_max;
    m_socketDataId = pDrop->GetSocketDataId();
    m_petLevel = pDrop->GetPetLevel();
    m_showIconOnGachaUI = pDrop->IsShowIconOnGachaUI();
    return true;
}

double ItemDropResult::GetProbability()
{
    if (m_totalWeight == 0)
        return 0.0;
    return (double)m_weight / (double)m_totalWeight;
}

void ItemDropResult::SetRank(int nRank)
{
    m_rank = nRank;
    if (m_rank == 0)
        m_rank = GetItemRank(m_itemId);
}

// @gms 0x140275160 ?GetLevel@ItemDropContext@@QEAAHXZ
int ItemDropContext::GetLevel()
{
    static int s_nLevelBoundary = GetClientConstants()->ItemDropLevelMaxBoundry.Read();
    int nLevel = m_level + s_nLevelBoundary;
    return (std::min)(m_userLevel, nLevel);
}

// @gms 0x140275210 ??0ItemDropTable@@QEAA@XZ
ItemDropTable::ItemDropTable()
{
}

// @gms 0x140275350 ??1ItemDropTable@@UEAA@XZ
ItemDropTable::~ItemDropTable()
{
    Clear();
}

// @gms 0x1402754c0 ?Initialize@ItemDropTable@@QEAAHXZ
BOOL ItemDropTable::Initialize()
{
    if (!LoadIndividualBoxes())
        return false;
    SetInit(true);
    return true;
}

// @gms 0x140275510 ?Drop@ItemDropTable@@QEAAXAEBV?$vector@IV?$allocator@I@std@@@std@@AEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@3@@Z
void ItemDropTable::Drop(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    for (size_t i = 0; i < boxIds.size(); ++i)
    {
        if (IsGlobalBox(boxIds[i]))
            DropGlobal(boxIds[i], ctx, out);
        else
            DropIndividual(boxIds[i], ctx, out);
    }
}

// @gms 0x1402755b0 ?DropGlobal@ItemDropTable@@QEAAXAEBV?$vector@IV?$allocator@I@std@@@std@@AEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@3@@Z
void ItemDropTable::DropGlobal(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    for (size_t i = 0; i < boxIds.size(); ++i)
        DropGlobal(boxIds[i], ctx, out);
}

// @gms 0x140275640 ?DropIndividual@ItemDropTable@@QEAAXAEBV?$vector@IV?$allocator@I@std@@@std@@AEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@3@@Z
void ItemDropTable::DropIndividual(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    for (size_t i = 0; i < boxIds.size(); ++i)
        DropIndividual(boxIds[i], ctx, out);
}

// The choice of one roll of a global box: the drop and the set it is from.
typedef std::pair<unsigned, CGlobalDrop*> ItemDropGlobalChoice;     // global set id, entry

// @gms 0x1402756d0 ?DropGlobal@ItemDropTable@@QEAAXIAEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@@Z
void ItemDropTable::DropGlobal(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    CheckInit();
    if (nBoxId == 0)
        return;
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return;
    int nLevel = ctx.GetLevel();
    typedef std::multimap<GlobalBoxKey, ItemDropGlobalBox*>::iterator BoxIter;
    GlobalBoxKey key(nBoxId, nLevel);
    BoxIter it = m_globalBoxes.lower_bound(key);
    BoxIter itEnd = m_globalBoxes.upper_bound(key);
    if (it == itEnd)
        return;
    bool bSmart = false;
    if ((unsigned)ctx.m_job > 1)
        bSmart = ((CItemOptionTable*)GetItemOptionTable())->RollSmartDrop(ctx.m_level);
    for (; it != itEnd; ++it)
    {
        ItemDropGlobalBox* pBox = it->second;
        if (pBox == 0)
            continue;
        if (!pBox->m_isSharedDrop && !ctx.m_isOwner)
            continue;
        if (!pBox->CheckMap(ctx.m_mapId))
            continue;
        unsigned nDropCount = pBox->GetDropCount(ctx.m_dropRate);
        if (nDropCount == 0)
            continue;
        bool bSmartDrop = pBox->m_isApplySmartDrop ? bSmart : false;
        bool bSmartGender = pBox->m_isApplySmartGenderDrop;
        ItemDropPicker<ItemDropGlobalChoice> picker;
        for (size_t i = 0; i < pBox->m_globalDropSetIDs.size(); ++i)
        {
            std::map<unsigned, ItemDropGlobalGroup*>::iterator itGroup = m_globalGroups.find(pBox->m_globalDropSetIDs.at(i));
            if (itGroup == m_globalGroups.end())
                continue;
            unsigned nGroupId = itGroup->first;
            ItemDropGlobalGroup* pGroup = itGroup->second;
            if (pGroup == 0)
                continue;
            std::map<unsigned, std::vector<CGlobalDrop*>>::iterator itLevel = pGroup->m_byLevel.find(nLevel);
            if (itLevel == pGroup->m_byLevel.end())
                continue;
            std::vector<CGlobalDrop*>* pDrops = &itLevel->second;
            if (pDrops == 0)
                continue;
            for (size_t j = 0; j < pDrops->size(); ++j)
            {
                CGlobalDrop* pDrop = pDrops->at(j);
                if (pDrop == 0)
                    continue;
                if (!pDrop->Check(ctx.m_mapId, ctx.m_isAssist, ctx.m_pFilter))
                    continue;
                MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
                if (pItem == 0)
                    continue;
                if (bSmartGender && pItem->IsGenderAllowed(ctx.m_gender) == 0)
                    continue;
                if (bSmartDrop && !pItem->limit.IsJobRecommended(ctx.m_job))
                    continue;
                picker.Register(pDrop->GetWeight(), std::make_pair(nGroupId, pDrop));
            }
        }
        if (!picker.Remains())
            continue;
        unsigned nLoop = (std::min)(nDropCount, 15u);
        while (nLoop > 0)
        {
            ItemDropGlobalChoice choice;
            if (!picker.Pick(choice))
                break;
            CGlobalDrop* pDrop = choice.second;
            if (pDrop == 0)
                break;
            int nItemCount = 0;
            float fRate = TSingleton<CGloabalFactor>::GetInstance()->GetMultiControlFactor(2, choice.first);
            if (IsNearlyEqual(fRate, 1.0f) == true)
                nItemCount = pDrop->GetCount();
            else
                nItemCount = pDrop->GetCountScaled(fRate);
            int nRank = pDrop->GetDropRank(ctx.m_rankArg, nLevel, ctx.m_isAssist);
            MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
            if (pItem == 0)
                break;
            const int& nSlotMax = pItem->property.slotMax;
            while (nItemCount > 0)
            {
                int nStack = (std::min)(nItemCount, nSlotMax);
                if (nStack <= 0)
                    nStack = nItemCount;
                ItemDropResult result(pDrop->GetItemId(), nStack, nRank, pDrop->GetEnchantLevel(), pDrop->GetWeight(),
                                      picker.GetTotal(), 0, bSmartGender, false, 0, pDrop->IsTradableCountDeduction(),
                                      false, false, false);
                result.m_socketDataId = pDrop->GetSocketDataId();
                result.m_petLevel = pDrop->GetPetLevel();
                out.push_back(result);
                nItemCount -= nStack;
            }
            nLoop--;
        }
    }
}

// @gms 0x140276050 ?DropIndividual@ItemDropTable@@QEAAXIAEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@@Z
void ItemDropTable::DropIndividual(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    CheckInit();
    if (nBoxId == 0)
        return;
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return;
    std::for_each(pBox->m_groups.begin(), pBox->m_groups.end(), [&](auto& group) { DropIndividualGroup(group.second, ctx, out); });
}

// @gms 0x140276180 ?GetBoxItems@ItemDropTable@@QEAA_NIAEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@@Z
bool ItemDropTable::GetBoxItems(unsigned nBoxId, std::vector<ItemDropResult>& out)
{
    CheckInit();
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return false;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return false;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return false;
    for each (auto& group in pBox->m_groups)
    {
        ItemDropIndividualGroup* pGroup = group.second;
        if (pGroup == 0)
            continue;
        for (size_t i = 0; i < pGroup->m_items.size(); ++i)
        {
            CIndividualDrop* pDrop = pGroup->m_items[i];
            ItemDropResult result(pDrop->GetItemId(), pDrop->GetCount(), pDrop->GetRank(), pDrop->GetEnchantLevel(),
                                  pDrop->GetWeight(), pGroup->m_dataPicker.GetTotal(), pGroup->GetDropGroupID(),
                                  pGroup->IsApplySmartGenderDrop(), false, 0, pDrop->IsTradableCountDeduction(), false,
                                  pDrop->IsRePackingLimitCountDeduction(), pDrop->IsDisableBreak());
            result.m_socketDataId = pDrop->GetSocketDataId();
            result.m_petLevel = pDrop->GetPetLevel();
            result.m_showIconOnGachaUI = pDrop->IsShowIconOnGachaUI();
            out.push_back(result);
            if (pDrop->GetItemId2() != 0)
            {
                ItemDropResult result2(pDrop->GetItemId2(), pDrop->GetCount(), pDrop->GetRank(),
                                       pDrop->GetEnchantLevel(), 0, 0, 0, false, false, 0,
                                       pDrop->IsTradableCountDeduction(), false,
                                       pDrop->IsRePackingLimitCountDeduction(), pDrop->IsDisableBreak());
                result2.m_socketDataId = pDrop->GetSocketDataId();
                result2.m_petLevel = pDrop->GetPetLevel();
                out.push_back(result2);
            }
        }
    }
    return true;
}

// @gms 0x1402765d0 ?GetBoxItems@ItemDropTable@@QEAA_NIAEAV?$vector@V?$MS2Ptr@VItemDropResult@@@@V?$allocator@V?$MS2Ptr@VItemDropResult@@@@@std@@@std@@@Z
bool ItemDropTable::GetBoxItems(unsigned nBoxId, std::vector<MS2Ptr<ItemDropResult>>& out)
{
    CheckInit();
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return false;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return false;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return false;
    for each (auto& group in pBox->m_groups)
    {
        ItemDropIndividualGroup* pGroup = group.second;
        if (pGroup == 0)
            continue;
        for (size_t i = 0; i < pGroup->m_items.size(); ++i)
        {
            CIndividualDrop* pDrop = pGroup->m_items[i];
            MS2Ptr<ItemDropResult> pResult(new ItemDropResult);
            if (pResult)
                pResult->Set(pDrop);
            out.push_back(pResult);
            if (pDrop->GetItemId2() != 0)
            {
                MS2Ptr<ItemDropResult> pResult2(new ItemDropResult);
                if (pResult2)
                    pResult2->Set(pDrop);
                out.push_back(pResult2);
            }
        }
    }
    return true;
}

// @gms 0x1402769d0 ?GetBoxItems@ItemDropTable@@QEAA_NIAEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@_N@Z
bool ItemDropTable::GetBoxItems(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out, bool bSkipHidden)
{
    CheckInit();
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return false;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return false;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return false;
    for each (auto& group in pBox->m_groups)
    {
        ItemDropIndividualGroup* pGroup = group.second;
        if (pGroup == 0)
            continue;
        for (size_t i = 0; i < pGroup->m_items.size(); ++i)
        {
            CIndividualDrop* pDrop = pGroup->m_items[i];
            MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
            if (pItem == 0)
                continue;
            if (bSkipHidden && pDrop->GetShowTooltip() == 2)
                continue;
            if (pGroup->m_isApplySmartGenderDrop && pItem->IsGenderAllowed(ctx.m_gender) == 0)
                continue;
            if (pGroup->m_smartDropRate > 0 && !pItem->limit.IsJobRecommended(ctx.m_job))
                continue;
            ItemDropResult result(pDrop->GetItemId(), pDrop->GetCount(), pDrop->GetRank(), pDrop->GetEnchantLevel(),
                                  pDrop->GetWeight(), pGroup->m_dataPicker.GetTotal(), pGroup->GetDropGroupID(),
                                  pGroup->IsApplySmartGenderDrop(), false, pDrop->GetShowTooltip(),
                                  pDrop->IsTradableCountDeduction(), false, pDrop->IsRePackingLimitCountDeduction(),
                                  pDrop->IsDisableBreak());
            result.m_socketDataId = pDrop->GetSocketDataId();
            result.m_petLevel = pDrop->GetPetLevel();
            result.m_maxCount = pDrop->m_count.m_max;
            out.push_back(result);
            if (pDrop->GetItemId2() != 0)
            {
                ItemDropResult result2(pDrop->GetItemId2(), pDrop->GetCount(), pDrop->GetRank(),
                                       pDrop->GetEnchantLevel(), 0, 0, 0, false, false, pDrop->GetShowTooltip(),
                                       pDrop->IsTradableCountDeduction(), false,
                                       pDrop->IsRePackingLimitCountDeduction(), pDrop->IsDisableBreak());
                result2.m_socketDataId = pDrop->GetSocketDataId();
                result2.m_petLevel = pDrop->GetPetLevel();
                out.push_back(result2);
            }
        }
    }
    return true;
}

// @gms 0x140276f80 ?GetUniqueBoxItems@ItemDropTable@@QEAA_NIAEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@@Z
bool ItemDropTable::GetUniqueBoxItems(unsigned nBoxId, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    CheckInit();
    std::set<unsigned> itemIds;
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return false;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return false;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return false;
    for each (auto& group in pBox->m_groups)
    {
        ItemDropIndividualGroup* pGroup = group.second;
        if (pGroup == 0)
            continue;
        for (size_t i = 0; i < pGroup->m_items.size(); ++i)
        {
            CIndividualDrop* pDrop = pGroup->m_items[i];
            MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
            if (pItem == 0)
                continue;
            if (itemIds.find(pDrop->GetItemId()) != itemIds.end())
                continue;
            if (pItem->IsGenderAllowed(ctx.m_gender) == 0)
                continue;
            if (!pItem->limit.IsJobRecommended(ctx.m_job))
                continue;
            ItemDropResult result(pDrop->GetItemId(), 1, pDrop->GetRank(), pDrop->GetEnchantLevel(), pDrop->GetWeight(),
                                  pGroup->m_dataPicker.GetTotal(), pGroup->GetDropGroupID(),
                                  pGroup->IsApplySmartGenderDrop(), false, pDrop->GetShowTooltip(),
                                  pDrop->IsTradableCountDeduction(), false, pDrop->IsRePackingLimitCountDeduction(),
                                  pDrop->IsDisableBreak());
            result.m_socketDataId = pDrop->GetSocketDataId();
            result.m_petLevel = pDrop->GetPetLevel();
            out.push_back(result);
            itemIds.insert(pDrop->GetItemId());
            if (pDrop->GetItemId2() != 0)
            {
                ItemDropResult result2(pDrop->GetItemId2(), pDrop->GetCount(), pDrop->GetRank(),
                                       pDrop->GetEnchantLevel(), 0, 0, 0, false, false, pDrop->GetShowTooltip(),
                                       pDrop->IsTradableCountDeduction(), false,
                                       pDrop->IsRePackingLimitCountDeduction(), pDrop->IsDisableBreak());
                result2.m_socketDataId = pDrop->GetSocketDataId();
                result2.m_petLevel = pDrop->GetPetLevel();
                out.push_back(result2);
                itemIds.insert(pDrop->GetItemId2());
            }
        }
    }
    return true;
}

// @gms 0x1402774d0 ?GetUniqueBoxItems@ItemDropTable@@QEAA_NAEBV?$vector@IV?$allocator@I@std@@@std@@AEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@3@@Z
bool ItemDropTable::GetUniqueBoxItems(const std::vector<unsigned>& boxIds, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    for (size_t i = 0; i < boxIds.size(); ++i)
    {
        unsigned nBoxId = boxIds[i];
        if (IsGlobalBox(nBoxId))
            continue;
        GetUniqueBoxItems(nBoxId, ctx, out);
    }
    return true;
}

// @gms 0x140277580 ?HasServerDrop@ItemDropTable@@QEAA_NI@Z
bool ItemDropTable::HasServerDrop(unsigned nBoxId)
{
    {
        Unk_CriticalSectionLock guard(m_lock, 1);
        if (m_randomBoxes.find(nBoxId) != m_randomBoxes.end())
            return m_randomBoxes[nBoxId];
    }
    bool bRandom = IsRandomBox(nBoxId);
    {
        Unk_CriticalSectionLock guard(m_lock, 1);
        m_randomBoxes[nBoxId] = bRandom;
    }
    return bRandom;
}

// @gms 0x140277810 ?LoadIndividualBoxes@ItemDropTable@@QEAA_NXZ
bool ItemDropTable::LoadIndividualBoxes()
{
    for each (auto& box in m_individualBoxes)
        delete box.second;
    m_individualBoxes.clear();
    std::vector<CString> files;
    files.push_back("individualItemDrop.xml");
    files.push_back("individualItemDrop_monster.xml");
    files.push_back("individualItemDrop_gacha.xml");
    files.push_back("individualItemDrop_event.xml");
    files.push_back("individualItemDrop_eventnpc.xml");
    files.push_back("individualItemDrop_charge.xml");
    files.push_back("individualItemDrop_quest_obj.xml");
    files.push_back("individualItemDrop_quest_mob.xml");
    files.push_back("individualItemDrop_pet.xml");
    files.push_back("individualItemDrop_gearBox.xml");
    files.push_back("individualItemDrop_NewGacha.xml");
    for (size_t i = 0; i < files.size(); ++i)
    {
        CString strPath = GetXmlPath("Table", files.at(i));
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
            continue;
        TiXmlElement* pRoot = (TiXmlElement*)((Unk_XmlNode*)&doc)->FirstChild("ms2");
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]", strPath);
            return false;
        }
        for (TiXmlElement* pElem = ((TiXmlElement*)((Unk_XmlNode*)pRoot)->FirstChild("individualDropBox")); pElem != 0; pElem = pElem->NextSiblingElement("individualDropBox"))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)pElem))
                continue;
            CString strLocale;
            XmlGetAttr(pElem, "locale", strLocale);
            if (strLocale.GetLength() > 0 && strLocale != TSingleton<CFeatureManager>::GetInstance()->GetLocaleName())
                continue;
            MS2Ptr<ItemDropDataIndividual> pData(new ItemDropDataIndividual);
            if (pData == 0)
                continue;
            pData->Load(pElem);
            MS2Ptr<CItemDropInitParam> pParam(new CItemDropInitParam);
            if (pParam == 0)
                continue;
            unsigned nBoxId = 0;
            XmlGetAttr(pElem, "individualDropBoxID", nBoxId);
            if (!pParam->Load(pData, pElem, nBoxId, strPath))
                continue;
            unsigned nGroupId = 0;
            XmlGetAttr(pElem, "dropGroup", nGroupId);
            ItemDropIndividualBox* pBox = 0;
            std::map<unsigned, ItemDropIndividualBox*>::iterator itBox = m_individualBoxes.find(nBoxId);
            if (itBox == m_individualBoxes.end())
            {
                pBox = new ItemDropIndividualBox;
                m_individualBoxes.insert(std::make_pair(nBoxId, pBox));
            }
            else
            {
                pBox = itBox->second;
            }
            ItemDropIndividualGroup* pGroup = 0;
            std::map<unsigned, ItemDropIndividualGroup*>::iterator itGroup = pBox->m_groups.find(nGroupId);
            if (itGroup == pBox->m_groups.end())
            {
                pGroup = new ItemDropIndividualGroup;
                if (pGroup->Load(nGroupId, pElem, nBoxId, strPath))
                    pBox->m_groups.insert(std::make_pair(nGroupId, pGroup));
            }
            else
            {
                pGroup = itGroup->second;
            }
            CIndividualDrop* pDrop = new CIndividualDrop;
            pDrop->Init(pParam);
            pGroup->Add(pDrop);
        }
    }
    return true;
}

// @gms 0x1402785a0 ?DropIndividualGroup@ItemDropTable@@QEAAXPEAVItemDropIndividualGroup@@AEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@@Z
void ItemDropTable::DropIndividualGroup(ItemDropIndividualGroup* pGroup, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    if (pGroup == 0)
        return;
    if (pGroup->m_dropGroupMinLevel > (unsigned)ctx.m_level)
        return;
    if (!pGroup->m_isSharedDrop && !ctx.m_isOwner)
        return;
    ItemDropPicker<CIndividualDrop*> picker;
    bool bSmartDrop = false;
    if ((unsigned)ctx.m_job > 1)
    {
        unsigned nSmartDropRate = pGroup->m_smartDropRate;
        if (GetRandomRange(100, 0) < nSmartDropRate)
            bSmartDrop = true;
    }
    for (std::vector<CIndividualDrop*>::iterator it = pGroup->m_items.begin(), itEnd = pGroup->m_items.end(); it != itEnd; ++it)
    {
        CIndividualDrop* pDrop = *it;
        if (!pDrop->Check(ctx.m_mapId, ctx.m_isAssist, ctx.m_pFilter))
            continue;
        MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
        if (pItem == 0)
            continue;
        if (pGroup->m_isApplySmartGenderDrop && pItem->IsGenderAllowed(ctx.m_gender) == 0)
            continue;
        if (pGroup->m_serverDrop && !ctx.m_serverDrop)
            continue;
        if (bSmartDrop)
        {
            if (pItem->limit.IsJobRecommended(ctx.m_job))
                picker.Register(pDrop->GetProperJobWeight(), pDrop);
            else
                picker.Register(pDrop->GetImProperJobWeight(), pDrop);
        }
        else
        {
            picker.Register(pDrop->GetWeight(), pDrop);
        }
    }
    if (!picker.Remains())
        return;
    unsigned nMaxLoop = 15;
    unsigned nDropCount = pGroup->PickDropCount();
    unsigned nLoop = (std::min)(nDropCount, nMaxLoop);
    while (nLoop > 0)
    {
        CIndividualDrop* pDrop = 0;
        if (!picker.Pick(pDrop))
            break;
        if (pDrop == 0)
            break;
        unsigned nItemCount = pDrop->GetCount();
        int nRank = pDrop->GetDropRank(ctx.m_rankArg, ctx.m_userLevel, ctx.m_isAssist);
        MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
        if (pItem == 0)
            break;
        const int& nSlotMax = pItem->property.slotMax;
        bool bAnnounce = pDrop->IsAnnounce();
        while (nItemCount > 0)
        {
            int nCount = nItemCount;
            int nStack = (std::min)(nCount, nSlotMax);
            if (nStack <= 0)
                nStack = nItemCount;
            ItemDropResult result(pDrop->GetItemId(), nStack, nRank, pDrop->GetEnchantLevel(), pDrop->GetWeight(),
                                  picker.GetTotal(), pGroup->GetDropGroupID(), pGroup->IsApplySmartGenderDrop(), bAnnounce,
                                  pDrop->GetShowTooltip(), pDrop->IsTradableCountDeduction(), false,
                                  pDrop->IsRePackingLimitCountDeduction(), pDrop->IsDisableBreak());
            result.m_socketDataId = pDrop->GetSocketDataId();
            result.m_petLevel = pDrop->GetPetLevel();
            if (pGroup->m_serverDrop)
                result.m_bAnnounce = result.m_bServerDrop = true;
            if (pItem->GetSlotMax() == 1)
                result.m_isBindCharacter = pDrop->IsBindCharacter();
            out.push_back(result);
            nItemCount -= nStack;
            bAnnounce = false;
            if (pDrop->GetItemId2() != 0)
            {
                ItemDropResult result2(pDrop->GetItemId2(), nStack, nRank, pDrop->GetEnchantLevel(), 0, 0, 0, false,
                                       bAnnounce, pDrop->GetShowTooltip(), pDrop->IsTradableCountDeduction(), false,
                                       pDrop->IsRePackingLimitCountDeduction(), pDrop->IsDisableBreak());
                result2.m_socketDataId = pDrop->GetSocketDataId();
                result2.m_petLevel = pDrop->GetPetLevel();
                if (pItem->GetSlotMax() == 1)
                    result2.m_isBindCharacter = pDrop->IsBindCharacter();
                out.push_back(result2);
            }
        }
        nLoop--;
    }
}

// @gms 0x140278d00 ?IsRandomBox@ItemDropTable@@QEAA_NI@Z
bool ItemDropTable::IsRandomBox(unsigned nBoxId)
{
    if (nBoxId == 0)
        return false;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return false;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return false;
    for each (auto& group in pBox->m_groups)
    {
        if (IsRandomGroup(group.second) == true)
            return true;
    }
    return false;
}

inline bool CIndividualDrop::HasJobWeight(ItemLimit& limit, int nJob)
{
    if (limit.IsJobRecommended(nJob))
        return GetProperJobWeight() > 0;
    return GetImProperJobWeight() > 0;
}

// True when the same looter (gender, job, smart drop or not) can get more than one of the group's drops.
// @gms 0x140278e00 ?IsRandomGroup@ItemDropTable@@QEAA_NPEAVItemDropIndividualGroup@@@Z
bool ItemDropTable::IsRandomGroup(ItemDropIndividualGroup* pGroup)
{
    if (pGroup == 0)
        return false;
    std::vector<bool> smartModes;
    if (pGroup->m_smartDropRate == 0)
    {
        smartModes.push_back(false);
    }
    else if (pGroup->m_smartDropRate >= 100)
    {
        smartModes.push_back(true);
    }
    else
    {
        smartModes.push_back(true);
        smartModes.push_back(false);
    }
    std::vector<int> genders;
    if (pGroup->m_isApplySmartGenderDrop)
    {
        genders.push_back(0);
        genders.push_back(1);
    }
    else
    {
        genders.push_back(2);
    }
    ATL::CAtlArray<Unk_LevelEntry> aJobs;
    FUN_140222be0(aJobs);
    for (size_t i = 0; i < smartModes.size(); ++i)
    {
        for (size_t j = 0; j < genders.size(); ++j)
        {
            bool bSmart = smartModes[i];
            int nGender = genders[j];
            std::set<int> seen;
            for (std::vector<CIndividualDrop*>::iterator it = pGroup->m_items.begin(), itEnd = pGroup->m_items.end(); it != itEnd; ++it)
            {
                CIndividualDrop* pDrop = *it;
                if (pDrop == 0)
                    continue;
                MS2Ptr<CItemData> pItem = FUN_14053f870(pDrop->GetItemId());
                if (pItem == 0)
                    continue;
                if (nGender != 2 && pItem->IsGenderAllowed(nGender) == 0)
                    continue;
                if (bSmart)
                {
                    for (size_t k = 0; k < aJobs.GetCount(); ++k)
                    {
                        int nJob = (int)aJobs[k];
                        if (pDrop->HasJobWeight(pItem->limit, nJob))
                        {
                            if (seen.find(nJob) != seen.end())
                                return true;
                            seen.insert(nJob);
                        }
                    }
                }
                else if (pDrop->GetWeight() > 0)
                {
                    if (seen.find(0) != seen.end())
                        return true;
                    seen.insert(0);
                }
            }
        }
    }
    return false;
}

// @gms 0x140279360 ?Clear@ItemDropTable@@QEAAXXZ
void ItemDropTable::Clear()
{
    for each (auto& group in m_globalGroups)
    {
        ItemDropGlobalGroup* pGroup = group.second;
        delete pGroup;
    }
    m_globalGroups.clear();
    for (auto it = m_globalBoxList.begin(), end = m_globalBoxList.end(); it != end; ++it)
        delete *it;
    m_globalBoxList.clear();
    m_globalBoxes.clear();
    for (auto& box : m_individualBoxes)
        delete box.second;
    m_individualBoxes.clear();
}

// @gms 0x1402795d0 ?HasItem@ItemDropTable@@QEAA_NIHH@Z
bool ItemDropTable::HasItem(unsigned nBoxId, int nItemId, int nRank)
{
    CheckInit();
    if (IsGlobalBox(nBoxId))
        return false;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return false;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return false;
    for each (auto& group in pBox->m_groups)
    {
        ItemDropIndividualGroup* pGroup = group.second;
        if (pGroup == 0)
            continue;
        for (size_t i = 0; i < pGroup->m_items.size(); ++i)
        {
            CIndividualDrop* pDrop = pGroup->m_items[i];
            if (pDrop == 0)
                continue;
            if (pDrop->GetItemId() != nItemId)
                continue;
            MS2Ptr<CItemData> pItem = FUN_14053f870(nItemId);
            if (pItem == 0)
                continue;
            if (pItem->property.skin == 0 && pItem->FUN_14053cbc0())
            {
                if (pDrop->HasGrade((ItemDropGrade)nRank))
                    return true;
            }
            else
            {
                if (((CItemOptionTable*)GetItemOptionTable())->HasRank(nItemId, nRank) || pItem->option.FUN_1403540c0(0) == nRank)
                    return true;
            }
        }
    }
    return false;
}

// @gms 0x1402798c0 ?DropGroup@ItemDropTable@@QEAAXIIAEAUItemDropContext@@AEAV?$vector@VItemDropResult@@V?$allocator@VItemDropResult@@@std@@@std@@@Z
void ItemDropTable::DropGroup(unsigned nBoxId, unsigned nGroupId, ItemDropContext& ctx, std::vector<ItemDropResult>& out)
{
    CheckInit();
    if (nBoxId == 0)
        return;
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownDropBox()->IsShutdown(nBoxId) == true)
        return;
    std::map<unsigned, ItemDropIndividualBox*>::iterator it = m_individualBoxes.find(nBoxId);
    if (it == m_individualBoxes.end())
        return;
    ItemDropIndividualBox* pBox = it->second;
    if (pBox == 0)
        return;
    std::map<unsigned, ItemDropIndividualGroup*>::iterator itGroup = pBox->m_groups.find(nGroupId);
    if (itGroup == pBox->m_groups.end())
        return;
    DropIndividualGroup(itGroup->second, ctx, out);
}
#endif  // MS2_GMS2
