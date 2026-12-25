// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). ItemGachaBoxTable: Table/gacha_info.xml (the random boxes).
// MS2-UNIT: commonfiles\itemgachaboxtable.cpp
// MS2-RANGE: 0x14059dcd0-0x1405a3940 .text$mn
// MS2-RANGE: 0x1400b9f50-0x1400ba010 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$construct@V?$MS2SvrPtr@VGachaBoxData@@@@AEAV1@@?$_Default_allocator_traits@V?$allocator@V?$MS2SvrPtr@VGachaBoxData@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2SvrPtr@VGachaBoxData@@@@@1@QEAV?$MS2SvrPtr@VGachaBoxData@@@@AEAV3@@Z 0x1405a1230 ; unique
// MS2-PIN: ??$construct@V?$MS2SvrPtr@VGachaBoxData@@@@V1@@?$_Default_allocator_traits@V?$allocator@V?$MS2SvrPtr@VGachaBoxData@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2SvrPtr@VGachaBoxData@@@@@1@QEAV?$MS2SvrPtr@VGachaBoxData@@@@$$QEAV3@@Z 0x1405a12d0 ; unique
// MS2-PINS-END tplpin
// The exe MS2SvrPtr has a move ctor (0x1405a1520, called by construct<T&&>) and copies AddRef (construct<T&> -> 0x1405a1570);
// ms2svrptr.h steals on T& instead (same net refcounts): the steal ctor is pinned to the move ctor's VA, the construct pair is functional.
// MS2-PIN: ??0?$MS2SvrPtr@VGachaBoxData@@@@QEAA@$$QEAV0@@Z 0x1405a1520
// MS2-FUNCTIONAL ??$construct@V?$MS2SvrPtr@VGachaBoxData@@@@AEAV1@@?$_Default_allocator_traits@V?$allocator@V?$MS2SvrPtr@VGachaBoxData@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2SvrPtr@VGachaBoxData@@@@@1@QEAV?$MS2SvrPtr@VGachaBoxData@@@@AEAV3@@Z: calls the placeholder T& steal ctor where the exe AddRef-copies (0x1405a1570); ms2svrptr.h retype pending
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemgachaboxtable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "itemgachaboxtable.h"
#include "itemdroptable.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// Unrecovered helpers (the xml loader helpers the other table units use).
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);   // C3: retyped to the commonutil def
int XmlGetAttr(class TiXmlElement*, char const*, class CMsTime&);   // C3: was FUN_140873600
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

extern int DAT_143ab0248;

static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};

// @0x14059dcd0
GachaBoxData::GachaBoxData()
    : m_nRandomBoxID(0), m_nRandomBoxGroup(0), m_bSeasonNumberOnIcon(false), m_saleEndDate(0), m_nUi(0),
#ifndef MS2_GMS2
      m_nIndividualDropBoxID(0), m_nShopID(0), m_nCoinItemID(0), m_nCoinItemAmount(1), m_nPaymentIconTag(0)
#else   // MS2_GMS2
      m_nIndividualDropBoxID(0), m_nShopID(0), m_nCoinItemID(0), m_nCoinItemAmount(1)
#endif  // !MS2_GMS2
{
    for (int i = 0; i < 4; i++)
        m_nSeason[i] = 0;
}

// @0x14059ddc0
GachaBoxData::~GachaBoxData()
{
}

// @0x14059ddf0
int GachaBoxData::GetSeason() const
{
    return m_nSeason[DAT_143ab0248];
}

// @0x1405a1600
TSingleton<ItemGachaBoxTable>::TSingleton()
{
    s_instance = reinterpret_cast<ItemGachaBoxTable*>(this);
}

// @0x14059de10
ItemGachaBoxTable::ItemGachaBoxTable()
{
}

// @0x14059de60
ItemGachaBoxTable::~ItemGachaBoxTable()
{
}

// @0x14059dea0
void ItemGachaBoxTable::Load()
{
#ifndef MS2_GMS2
    m_map.clear();
#else   // MS2_GMS2
    m_map.RemoveAll();
#endif  // !MS2_GMS2
    CString strDir;
    strDir.Format("%s", "Table");
    CString strPath = GetXmlPath(strDir, "gacha_info.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return;
    }
#ifndef MS2_GMS2
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "randomBox", "randomBoxID", *reinterpret_cast<std::vector<struct Unk_XmlElement*>*>(&nodes));
    for (unsigned __int64 i = 0; i < nodes.size(); i++)
    {
        TiXmlElement* pNode = nodes[i];
#else   // MS2_GMS2
    for (TiXmlElement* pNode = pRoot->FirstChildElement("randomBox"); pNode != 0;
         pNode = pNode->NextSiblingElement("randomBox"))
    {
#endif  // !MS2_GMS2
        GachaBoxDataPtr spBox(MS2SvrNewTag(0));
        XmlGetAttr((class TiXmlElement*)(pNode), "randomBoxID", reinterpret_cast<unsigned&>(spBox->m_nRandomBoxID));
        XmlGetAttr((class TiXmlElement*)(pNode), "randomBoxGroup", reinterpret_cast<unsigned&>(spBox->m_nRandomBoxGroup));
        XmlGetAttr((class TiXmlElement*)(pNode), "randomBoxSeasonKR", reinterpret_cast<unsigned&>(spBox->m_nSeason[0]));
        XmlGetAttr((class TiXmlElement*)(pNode), "randomBoxSeasonJP", reinterpret_cast<unsigned&>(spBox->m_nSeason[1]));
        XmlGetAttr((class TiXmlElement*)(pNode), "randomBoxSeasonNA", reinterpret_cast<unsigned&>(spBox->m_nSeason[2]));
        XmlGetAttr((class TiXmlElement*)(pNode), "randomBoxSeasonCN", reinterpret_cast<unsigned&>(spBox->m_nSeason[3]));
        XmlGetAttr((class TiXmlElement*)(pNode), "saleEndDate", spBox->m_saleEndDate);
        XmlGetAttr((class TiXmlElement*)(pNode), "ui", reinterpret_cast<unsigned&>(spBox->m_nUi));
        XmlGetAttr((class TiXmlElement*)(pNode), "individualDropBoxID", reinterpret_cast<unsigned&>(spBox->m_nIndividualDropBoxID));
        XmlGetAttr((class TiXmlElement*)(pNode), "shopID", reinterpret_cast<unsigned&>(spBox->m_nShopID));
        XmlGetAttr((class TiXmlElement*)(pNode), "coinItemID", reinterpret_cast<unsigned&>(spBox->m_nCoinItemID));
        XmlGetAttr((class TiXmlElement*)(pNode), "coinItemAmount", reinterpret_cast<unsigned&>(spBox->m_nCoinItemAmount));
        XmlGetAttr((class TiXmlElement*)(pNode), "seasonNumberOnIcon", spBox->m_bSeasonNumberOnIcon);
#ifndef MS2_GMS2
        XmlGetAttr((class TiXmlElement*)(pNode), "paymentIconTag", reinterpret_cast<unsigned&>(spBox->m_nPaymentIconTag));
#endif  // !MS2_GMS2
        int nKey = spBox->m_nRandomBoxID;
#ifndef MS2_GMS2
        m_map[nKey] = spBox;
#else   // MS2_GMS2
        m_map.SetAt(nKey, spBox);
#endif  // !MS2_GMS2
    }
}

// @0x14059e340
GachaBoxDataPtr ItemGachaBoxTable::GetBox(int nRandomBoxID)
{
#ifndef MS2_GMS2
    int nKey = nRandomBoxID;
    std::map<int, GachaBoxDataPtr>::iterator it = m_map.find(nKey);
    if (it == m_map.end())
        return GachaBoxDataPtr(nullptr);
    return static_cast<const GachaBoxDataPtr&>(it->second);
#else   // MS2_GMS2
    GachaBoxDataPtr sp;
    if (m_map.Lookup(nRandomBoxID, sp))
        return sp;
    return GachaBoxDataPtr(nullptr);
#endif  // !MS2_GMS2
}

// @0x14059e400
int ItemGachaBoxTable::GetIndividualDropBoxID(int nRandomBoxID)
{
#ifndef MS2_GMS2
    int nKey = nRandomBoxID;
    std::map<int, GachaBoxDataPtr>::iterator it = m_map.find(nKey);
    if (it == m_map.end())
        return 0;
    return it->second->m_nIndividualDropBoxID;
#else   // MS2_GMS2
    GachaBoxDataPtr sp;
    if (m_map.Lookup(nRandomBoxID, sp))
        return sp->m_nIndividualDropBoxID;
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059e490
int ItemGachaBoxTable::GetUiByShopId(int nShopID)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
    {
        GachaBoxDataPtr& sp = kv.second;
        if (sp.get() != 0 && sp->m_nShopID == nShopID)
            return sp->m_nUi;
    }
    return 0;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0 && sp->m_nShopID == nShopID)
            return sp->m_nUi;
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059e550
int ItemGachaBoxTable::GetCoinItemIdByShopId(int nShopID)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
    {
        GachaBoxDataPtr& sp = kv.second;
        if (sp.get() != 0 && sp->m_nShopID == nShopID)
            return sp->m_nCoinItemID;
    }
    return 0;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0 && sp->m_nShopID == nShopID)
            return sp->m_nCoinItemID;
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059e610
int ItemGachaBoxTable::GetCoinItemID(int nRandomBoxID)
{
#ifndef MS2_GMS2
    int nKey = nRandomBoxID;
    std::map<int, GachaBoxDataPtr>::iterator it = m_map.find(nKey);
    if (it == m_map.end())
        return 0;
    return it->second->m_nCoinItemID;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0 && sp->m_nRandomBoxID == nRandomBoxID)
            return sp->m_nCoinItemID;
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059e6a0
int ItemGachaBoxTable::FUN_14059e6a0(int nItemID)
{
    if (nItemID == 0)
        return 0;
    MS2Ptr<CItemData> item = FUN_14053f870(nItemID);
    if (item == 0)
        return 0;
    int nBoxId = item->GetOpenGachaBoxParam0();
    if (nBoxId != 0)
    {
        int nCoin = GetCoinItemID(nBoxId);
        return nCoin;
    }
    std::vector<ItemDropResult> drops;
    ItemDropContext ctx;
    if (operator==(item->function.name, L"OpenItemBox"))
    {
#ifndef MS2_GMS2
        int nId = item->function.arg0;
#else   // MS2_GMS2
        int nId = item->function.parameter.FUN_1408d1fd0(0, 0);
#endif  // !MS2_GMS2
        TSingleton<ItemDropTable>::GetInstance()->GetBoxItems(nId, ctx, drops, true);
    }
    else if (operator==(item->function.name, L"OpenItemBoxWithKey"))
    {
        int nId = item->function.parameter.FUN_1408d1fd0(5, 0);
        TSingleton<ItemDropTable>::GetInstance()->GetBoxItems(nId, ctx, drops, true);
    }
    else
    {
        int nDefault0 = 0;
        unsigned nCommon = item->function.xml.GetInt(L"commonBoxId", nDefault0);
        int nDefault1 = 0;
        unsigned nUnCommon = item->function.xml.GetInt(L"unCommonBoxId", nDefault1);
        int nDefault2 = 0;
        unsigned nIndividual = item->function.xml.GetInt(L"individualDropBoxId", nDefault2);
        if (nCommon > 0)
            TSingleton<ItemDropTable>::GetInstance()->GetBoxItems(nCommon, ctx, drops, true);
        if (nUnCommon > 0)
            TSingleton<ItemDropTable>::GetInstance()->GetBoxItems(nUnCommon, ctx, drops, true);
        if (nIndividual > 0)
            TSingleton<ItemDropTable>::GetInstance()->GetBoxItems(nIndividual, ctx, drops, true);
    }
    for (ItemDropResult r : drops)
    {
        nItemID = r.vfunc_o18_0();
        item = FUN_14053f870(nItemID);
        if (item == 0)
            return 0;
        nBoxId = item->GetOpenGachaBoxParam0();
        if (nBoxId != 0)
        {
            int nCoin = GetCoinItemID(nBoxId);
            return nCoin;
        }
    }
    return 0;
}

// @0x14059ebb0
int ItemGachaBoxTable::GetRandomBoxIdByCoinItem(int nCoinItemID)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
    {
        GachaBoxDataPtr& sp = kv.second;
        if (sp.get() != 0 && sp->m_nCoinItemID == nCoinItemID)
            return sp->m_nRandomBoxID;
    }
    return 0;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0 && sp->m_nCoinItemID == nCoinItemID)
            return sp->m_nRandomBoxID;
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059ec70
void ItemGachaBoxTable::GetAllBoxes(std::vector<GachaBoxDataPtr>& out)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
        out.push_back(kv.second);
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0)
            out.push_back(sp);
    }
#endif  // !MS2_GMS2
}

// @0x14059ed00
int ItemGachaBoxTable::GetSeasonByCoinOrBoxItemId(int nId)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
    {
        GachaBoxDataPtr& sp = kv.second;
        if (sp.get() != 0)
        {
            BOOL bFound = FALSE;
            if (sp->m_nCoinItemID == nId)
                bFound = TRUE;
            if (sp->m_nRandomBoxID == nId)
                bFound = TRUE;
            if (bFound == TRUE)
                return sp->GetSeason();
        }
    }
    return 0;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0)
        {
            BOOL bFound = FALSE;
            if (sp->m_nCoinItemID == nId)
                bFound = TRUE;
            if (sp->m_nRandomBoxID == nId)
                bFound = TRUE;
            if (bFound == TRUE)
                return sp->GetSeason();
        }
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059ee00
int ItemGachaBoxTable::GetPaymentIconTagByShopId(int nShopID)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
    {
        GachaBoxDataPtr& sp = kv.second;
        if (sp.get() != 0 && sp->m_nShopID == nShopID)
            return sp->m_nPaymentIconTag;
    }
    return 0;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0 && sp->m_nShopID == nShopID)
            return sp->m_nPaymentIconTag;
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x14059eec0
bool ItemGachaBoxTable::IsCoinItem(int nCoinItemID)
{
#ifndef MS2_GMS2
    for (std::pair<const int, GachaBoxDataPtr>& kv : m_map)
    {
        GachaBoxDataPtr& sp = kv.second;
        if (sp.get() != 0 && sp->m_nCoinItemID == nCoinItemID)
            return true;
    }
    return false;
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        GachaBoxDataPtr sp = m_map.GetValueAt(pos);
        if (sp.get() != 0 && sp->m_nCoinItemID == nCoinItemID)
            return true;
    }
    return false;
#endif  // !MS2_GMS2
}

// @0x14059ef70
bool ItemGachaBoxTable::IsSeasonNumberOnIcon(int nRandomBoxID)
{
#ifndef MS2_GMS2
    int nKey = nRandomBoxID;
    std::map<int, GachaBoxDataPtr>::iterator it = m_map.find(nKey);
    if (it == m_map.end())
        return false;
    return it->second->m_bSeasonNumberOnIcon;
#else   // MS2_GMS2
    GachaBoxDataPtr sp;
    if (m_map.Lookup(nRandomBoxID, sp))
        return sp->m_bSeasonNumberOnIcon;
    return false;
#endif  // !MS2_GMS2
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9b020-0x142c9b050 .text$yd
