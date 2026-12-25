// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). RewardPreviewItem / RewardPreviewInfo / CRewardPreviewTable:
// the boss and dungeon reward previews (Table/RewardPreview_boss.xml, Table/RewardPreview_dungeon.xml), see
// rewardpreviewitem.h, and the template glue of their ATL containers and std::vector.
// MS2-UNIT: ?\rewardpreviewitem.cpp
// MS2-RANGE: 0x1400d5740-0x1400d58b0 .text$di
// MS2-RANGE: 0x140dc2ef0-0x140dc9b30 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PIN: memcpy_s 0x140dc99e0
// MS2-PIN: ??_7CRewardPreviewTable@@6B?$TSingleton@VCRewardPreviewTable@@@@@ 0x142e38708
// MS2-PIN: ??_7CRewardPreviewTable@@6B?$CValidData@VCRewardPreviewTable@@@@@ 0x142e38718
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\rewardpreviewitem.cpp"
// The exe's memcpy_s is a plain call (no /Oi expansion); the pragma must precede the inline copy.
#include <vcruntime_string.h>
#pragma function(memcpy, memset)
#include "ms2/placeholder/ms2stdafx.h"
#pragma intrinsic(memset, memcpy)   // the ATL hash table / node allocation zero-fill inline (rep stosb)
#include <errno.h>
#include <string.h>
#include "rewardpreviewitem.h"
#include "ms2/commonfiles/itemdroptable.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// The statics of the common header (the sort names, "skill", "stun" and the condition map).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/commonfiles/filesystem.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// ---- unrecovered helpers (the tinyxml wrappers and the singletons the other table units share) ----

class Unk_140166420 : public CFileSystem { };
class CFileSystem * GetFileSystem(void);
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T> void Unk_AchieveLog(class CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat, const T& arg);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
bool IsElementAvailable(struct Unk_XmlElement* pNode);   // the element is enabled (0x14028f710, commonutil.cpp, the definer's signature)
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
class Unk_DcXmlNode; int GetLevelRangeAttr(Unk_DcXmlNode* pElem, const char* pszName, Unk_DcLevelRange& range);   // "low-high"
CString ToCString(const char* pszName, int nFlags);                // undecorated class name
CString FUN_14016a600(const wchar_t* psz, int nFlags);                  // wide -> multibyte
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
MS2Ptr<CNpcData> FindNpcData(int nNpcId);

// ---- .text$mn ----

#ifdef MS2_GMS2
// the image has the attribute reader expanded here
inline int GetLevelRangeAttr(Unk_DcXmlNode* pNode, const char* szName, Unk_DcLevelRange& range)
{
    CString str;
    int nResult = XmlGetAttr((class TiXmlElement*)(pNode), szName, str);
    if (nResult == 0) {
        ATL::CAtlArray<unsigned short> values;
        XmlSplit(str, values, "-");
        if (values.GetCount() != 2)
            return 2;
        unsigned short nLow = values[0];
        unsigned short nHigh = values[1];
        range.m_nLow = nLow;
        range.m_nHigh = nHigh;
    }
    return nResult;
}
#endif  // MS2_GMS2

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CRewardPreviewTable::s_bInit;
#endif

// @0x140dc2ef0
RewardPreviewItem::RewardPreviewItem()
#ifndef MS2_GMS2
    : m_itemTag(RewardPreviewItemTag_None), m_bTradable(false)
#else   // MS2_GMS2
    : m_itemTag(RewardPreviewItemTag_None)
#endif  // !MS2_GMS2
{
}

// @0x140dc2f80
void RewardPreviewItem::Load(TiXmlElement* pElem)
{
    m_item.vfunc_2(pElem);
    XmlEnumName<RewardPreviewItemTag, ParseRewardPreviewItemTag>(pElem, "itemTag", m_itemTag);
    XmlTokenList(pElem, "reqJobs", m_reqJobs);
    GetLevelRangeAttr((Unk_DcXmlNode*)pElem, "reqLevel", m_reqLevel);
}
MS2_REPLACE_METHOD(0x140DC2F80, RewardPreviewItem, Load, 145, 0x55730D5E);

// @0x140dc3020
void RewardPreviewItem::Set(ItemDropResult& result)
{
    m_item.m_itemId = result.m_itemId;
#ifndef MS2_GMS2
    m_item.SetRank(result.vfunc_o18_1());
    m_bTradable = result.vfunc_o18_3();
#else   // MS2_GMS2
    m_item.m_count = result.m_count;
    m_item.SetRank(result.m_rank);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140DC3020, RewardPreviewItem, Set, 91, 0x33C979F5);

// @0x140dc3090
bool RewardPreviewItem::IsValid(PC* pPC)
{
    if (!IsJobValid(pPC))
        return false;
    if (!IsLevelValid(pPC))
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x140DC3090, RewardPreviewItem, IsValid, 73, 0xF2594E28);

// @0x140dc30e0
RewardPreviewItemTag RewardPreviewItem::GetItemTag()
{
    return m_itemTag;
}
MS2_REPLACE_METHOD(0x140DC30E0, RewardPreviewItem, GetItemTag, 14, 0x921EE467);

// @0x140dc3100
void RewardPreviewItem::SetItemTag(RewardPreviewItemTag eTag)
{
    m_itemTag = eTag;
}
MS2_REPLACE_METHOD(0x140DC3100, RewardPreviewItem, SetItemTag, 22, 0x6608447B);

// @0x140dc3120
bool RewardPreviewItem::GetTradable()
{
#ifndef MS2_GMS2
    return m_bTradable;
#else   // MS2_GMS2
    return false;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140DC3120, RewardPreviewItem, GetTradable, 15, 0x0B226339);

// @0x140dc3140
bool RewardPreviewItem::Compare(MS2Ptr<RewardPreviewItem> spA, MS2Ptr<RewardPreviewItem> spB)
{
    MS2Ptr<CItemData> spDataA = FUN_14053f870(spA->m_item.vfunc_o18_0());
    MS2Ptr<CItemData> spDataB = FUN_14053f870(spB->m_item.vfunc_o18_0());
    if (spDataA == 0 || spDataB == 0)
        return false;
    if (spA->GetItemTag() != spB->GetItemTag())
        return spA->GetItemTag() > spB->GetItemTag();
    int nRankA = spDataA->GetRank();
    int nRankB = spDataB->GetRank();
    if (nRankA == 0)
        nRankA = spA->m_item.vfunc_o18_1();
    if (nRankB == 0)
        nRankB = spB->m_item.vfunc_o18_1();
    if (nRankA != nRankB)
        return nRankA > nRankB;
    if (spDataA->GetType() != spDataB->GetType())
        return spDataA->GetType() < spDataB->GetType();
    if (spDataA->GetType() == 1 && spDataA->GetSubtype() != spDataB->GetSubtype())
        return spDataA->GetSubtype() > spDataB->GetSubtype();
    return (unsigned)spDataA->GetItemId() < (unsigned)spDataB->GetItemId();
}
MS2_REPLACE(0x140DC3140, RewardPreviewItem::Compare, 1249, 0x17710CF3);

// @0x140dc3630
bool RewardPreviewItem::IsJobValid(PC* pPC)
{
    if (m_reqJobs.IsEmpty())
        return true;
    int nJob = pPC->GetJobGroupId();
    if (nJob == 1)
        nJob = 10;
    for (unsigned i = 0; i < m_reqJobs.GetCount(); i++)
    {
        if (m_reqJobs[i] == nJob)
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140DC3630, RewardPreviewItem, IsJobValid, 165, 0x3B254FB2);

// @0x140dc36e0
bool RewardPreviewItem::IsLevelValid(PC* pPC)
{
    if (m_reqLevel.m_nHigh == 0 && m_reqLevel.m_nLow == 0)
        return true;
#ifndef MS2_GMS2
    return m_reqLevel.FUN_1407790e0((unsigned short)pPC->vfunc_78()) == true;
#else   // MS2_GMS2
    unsigned short nLevel = (unsigned short)pPC->vfunc_78();
    if (m_reqLevel.m_nLow > nLevel)
        return false;
    return m_reqLevel.m_nHigh >= nLevel;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140DC36E0, RewardPreviewItem, IsLevelValid, 116, 0xA1A1320B);

// @0x140dc3760
RewardPreviewInfo::RewardPreviewInfo()
    : m_id(0)
{
}

// @0x140dc37b0
void RewardPreviewInfo::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "id", reinterpret_cast<unsigned int&>(m_id));
    for (TiXmlElement* pNode = ((class TiXmlElement *)((class Unk_XmlNode*)(pElem))->FirstChild("item")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("item")))
    {
        if (!IsElementAvailable(reinterpret_cast<struct Unk_XmlElement*>(pNode)))
            continue;
        MS2Ptr<RewardPreviewItem> spItem(new RewardPreviewItem);
        spItem->Load(pNode);
        m_items.Add(spItem);
    }
}
MS2_REPLACE_METHOD(0x140DC37B0, RewardPreviewInfo, Load, 270, 0xC7EC1C1B);

// @0x140dc38d0
void RewardPreviewInfo::GetAll(ATL::CAtlList<ItemEntity>& items)
{
    for (unsigned i = 0; i < m_items.GetCount(); i++)
        items.AddTail(m_items[i]->m_item);
}
MS2_REPLACE_METHOD(0x140DC38D0, RewardPreviewInfo, GetAll, 119, 0xEF34B0EB);

// @0x140dc3950
void RewardPreviewInfo::GetValid(PC* pPC, ATL::CAtlList<ItemEntity>& items)
{
    for (unsigned i = 0; i < m_items.GetCount(); i++)
    {
        if (m_items[i]->IsValid(pPC))
            items.AddTail(m_items[i]->m_item);
    }
}
MS2_REPLACE_METHOD(0x140DC3950, RewardPreviewInfo, GetValid, 175, 0x81D5B08D);

// @0x140dc3a10
void RewardPreviewInfo::GetValidArray(PC* pPC, ATL::CAtlArray<MS2Ptr<RewardPreviewItem> >& items)
{
    for (unsigned i = 0; i < m_items.GetCount(); i++)
    {
        if (m_items[i]->IsValid(pPC))
            items.Add(m_items[i]);
    }
}
MS2_REPLACE_METHOD(0x140DC3A10, RewardPreviewInfo, GetValidArray, 160, 0x83FED185);

// @0x140dc3ac0
void RewardPreviewInfo::GetValidVector(PC* pPC, std::vector<MS2Ptr<RewardPreviewItem> >& items)
{
    for (unsigned i = 0; i < m_items.GetCount(); i++)
    {
        if (m_items[i]->IsValid(pPC))
            items.push_back(m_items[i]);
    }
}
MS2_REPLACE_METHOD(0x140DC3AC0, RewardPreviewInfo, GetValidVector, 160, 0x00487691);

// @0x140dc3b70
CRewardPreviewTable::CRewardPreviewTable()
{
}

// @0x140dc3c20
bool CRewardPreviewTable::Load()
{
    if (!LoadBoss())
        return false;
    if (!LoadDungeon())
        return false;
    SetInit(true);
    return true;
}
MS2_REPLACE_METHOD(0x140DC3C20, CRewardPreviewTable, Load, 65, 0x0E5636E2);

// @0x140dc3c70
MS2Ptr<RewardPreviewInfo> CRewardPreviewTable::GetBoss(unsigned nNpcId)
{
    CheckInit();
    MS2Ptr<RewardPreviewInfo> spInfo;
    if (m_boss.Lookup(nNpcId, spInfo))
        return spInfo;
    return MS2Ptr<RewardPreviewInfo>(0);
}
MS2_REPLACE_METHOD(0x140DC3C70, CRewardPreviewTable, GetBoss, 171, 0x908C51AF);

// @0x140dc3d30
MS2Ptr<RewardPreviewInfo> CRewardPreviewTable::GetDungeon(unsigned nDungeonRoomId)
{
    CheckInit();
    MS2Ptr<RewardPreviewInfo> spInfo;
    if (m_dungeon.Lookup(nDungeonRoomId, spInfo))
        return spInfo;
    return MS2Ptr<RewardPreviewInfo>(0);
}
MS2_REPLACE_METHOD(0x140DC3D30, CRewardPreviewTable, GetDungeon, 171, 0x0A65C89B);

// @0x140dc3df0
bool CRewardPreviewTable::ValidateBoss()
{
    CheckInit();
    ATL::CAtlMap<unsigned, CString> errors;
    for (POSITION pos = m_boss.GetStartPosition(); pos != 0; m_boss.GetNext(pos))
    {
        MS2Ptr<CNpcData> spNpc = FindNpcData(m_boss.GetKeyAt(pos));
        if (spNpc == 0)
            continue;
        MS2Ptr<RewardPreviewInfo> spInfo = m_boss.GetValueAt(pos);
        if (spInfo == 0)
            continue;
        ATL::CAtlList<ItemEntity> items;
        spInfo->GetAll(items);
        for (POSITION posItem = items.GetHeadPosition(); posItem != 0; items.GetNext(posItem))
        {
            ItemEntity& item = items.GetAt(posItem);
            bool bFound = false;
            std::vector<unsigned>& boxes = spNpc->m_drop.m_aIndividualDropBoxId;
            for (size_t i = 0; i < boxes.size(); i++)
            {
                if (ItemDropTable::GetInstance()->HasItem(boxes[i], item.m_itemId, item.vfunc_o18_1()))
                    bFound = true;
            }
            if (!bFound)
            {
                CString str;
                if (boxes.empty())
                {
                    str.Format("Run Boss ItemID[%d] ItemName[%s ...] DropBoxIds Empty", item.m_itemId,
                               (const char*)FUN_14016a600(CStringTable::GetInstance()->FUN_141811980(1, item.m_itemId), 0));
                }
                else
                {
                    CString strBoxes;
                    for (size_t j = 0; j < boxes.size(); j++)
                    {
                        CString strBox;
                        strBox.Format("%d,", boxes[j]);
                        strBoxes += strBox;
                    }
                    str.Format("Run Boss ItemID[%d] ItemName[%s ...] DropBoxIds[%s]", item.m_itemId,
                               (const char*)FUN_14016a600(CStringTable::GetInstance()->FUN_141811980(1, item.m_itemId), 0),
                               (const char*)strBoxes);
                }
                errors.SetAt(item.m_itemId, str);
            }
        }
    }
    for (POSITION pos = errors.GetStartPosition(); pos != 0; errors.GetNext(pos))
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"{0}", errors.GetValueAt(pos));
    return true;
}
MS2_REPLACE_METHOD(0x140DC3DF0, CRewardPreviewTable, ValidateBoss, 1508, 0xA129A80A);

// @0x140dc43e0
bool CRewardPreviewTable::ValidateDungeon()
{
    CheckInit();
    ATL::CAtlMap<unsigned, CString> errors;
    for (POSITION pos = m_dungeon.GetHeadPosition(); pos != 0; m_dungeon.GetNext(pos))
    {
        unsigned nRoomId = m_dungeon.GetKeyAt(pos);
        DungeonRoomPtr spRoom = DungeonRoomTable::GetInstance()->GetRoom(nRoomId);
        if (spRoom == 0)
            continue;
        MS2Ptr<RewardPreviewInfo> spInfo = m_dungeon.GetValueAt(pos);
        if (spInfo == 0)
            continue;
        ATL::CAtlList<ItemEntity> items;
        spInfo->GetAll(items);
        for (POSITION posItem = items.GetHeadPosition(); posItem != 0; items.GetNext(posItem))
        {
            ItemEntity& item = items.GetAt(posItem);
            bool bFound = false;
            std::vector<unsigned>& boxes = spRoom->m_rewardDropBoxIds;
            for (size_t i = 0; i < boxes.size(); i++)
            {
                if (ItemDropTable::GetInstance()->HasItem(boxes[i], item.m_itemId, item.vfunc_o18_1()))
                    bFound = true;
            }
            if (!bFound)
            {
                CString str;
                if (boxes.empty())
                {
                    str.Format("Run Dungeon ItemID[%d] ItemName[%s ...] DropBoxIds Empty", item.m_itemId,
                               (const char*)FUN_14016a600(CStringTable::GetInstance()->FUN_141811980(1, item.m_itemId), 0));
                }
                else
                {
                    CString strBoxes;
                    for (size_t j = 0; j < boxes.size(); j++)
                    {
                        CString strBox;
                        strBox.Format("%d,", boxes[j]);
                        strBoxes += strBox;
                    }
                    str.Format("Run Dungeon ItemID[%d] ItemName[%s ...] DropBoxIds[%s]", item.m_itemId,
                               (const char*)FUN_14016a600(CStringTable::GetInstance()->FUN_141811980(1, item.m_itemId), 0),
                               (const char*)strBoxes);
                }
                errors.SetAt(item.m_itemId, str);
            }
        }
    }
    for (POSITION pos = errors.GetStartPosition(); pos != 0; errors.GetNext(pos))
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"{0}", errors.GetValueAt(pos));
    return true;
}
MS2_REPLACE_METHOD(0x140DC43E0, CRewardPreviewTable, ValidateDungeon, 1528, 0x41EE26E0);

// @0x140dc49e0
bool CRewardPreviewTable::LoadBoss()
{
    CString strPath = GetXmlPath("Table", "RewardPreview_boss.xml");
    TiXmlDocument doc;
    if (((class CFileSystem*)(((class Unk_140166420 *)GetFileSystem())))->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \uD615\uC2DD\uC774 \uC798\uBABB \uB418\uC5C8\uC2B5\uB2C8\uB2E4[<ms2> {0}]", strPath);
        return false;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement *)((class Unk_XmlNode*)(pRoot))->FirstChild("preview")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("preview")))
    {
        unsigned nId = 0;
        if (XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<unsigned int&>(nId)) != 0)
            continue;
        MS2Ptr<RewardPreviewInfo> spInfo(new RewardPreviewInfo);
        spInfo->Load(pNode);
        m_boss.SetAt(nId, spInfo);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140DC49E0, CRewardPreviewTable, LoadBoss, 628, 0x37464587);

// @0x140dc4c60
bool CRewardPreviewTable::LoadDungeon()
{
    CString strPath = GetXmlPath("Table", "RewardPreview_dungeon.xml");
    TiXmlDocument doc;
    if (((class CFileSystem*)(((class Unk_140166420 *)GetFileSystem())))->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \uD615\uC2DD\uC774 \uC798\uBABB \uB418\uC5C8\uC2B5\uB2C8\uB2E4[<ms2> {0}]", strPath);
        return false;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement *)((class Unk_XmlNode*)(pRoot))->FirstChild("preview")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("preview")))
    {
        int nId;
        XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<unsigned int&>(nId));
        if (nId == 0)
            continue;
        MS2Ptr<RewardPreviewInfo> spInfo(new RewardPreviewInfo);
        spInfo->Load(pNode);
        m_dungeon.SetAt(nId, spInfo);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140DC4C60, CRewardPreviewTable, LoadDungeon, 623, 0xF0074044);

// @0x140dc4ee0
RewardPreviewItemTag ParseRewardPreviewItemTag(const CString& str)
{
    if (str.IsEmpty())
        return RewardPreviewItemTag_None;
    if (str.CompareNoCase("new") == 0)
        return RewardPreviewItemTag_New;
    else if (str.CompareNoCase("event") == 0)
        return RewardPreviewItemTag_Event;
    return RewardPreviewItemTag_None;
}
MS2_REPLACE(0x140DC4EE0, ParseRewardPreviewItemTag, 96, 0x4240600D);

#ifndef MS2_GMS2
// @0x140dc6780
void CRewardPreviewTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CRewardPreviewTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x140dc8f90
void CRewardPreviewTable::SetInit(bool b)
{
    s_bInit = b;
}

// The UCRT's `static __inline memcpy_s` of this TU (kept alive by the pointer below).
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemcpyS)(void*, size_t, const void*, size_t) = &memcpy_s;
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca5aa0-0x142ca5b30 .text$yd
