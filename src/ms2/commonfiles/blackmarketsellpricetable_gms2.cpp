// blackmarketsellpricetable_gms2.cpp - the price limits of the black market in the GMS2 client. The price of the item
// itself comes first, then the price of its slot (equipment only), then the constant.
// The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\blackmarketsellpricetable_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_CItemData__GetEquipSubtype
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "ms2/commonfiles/blackmarketsellpricetable_gms2.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
CString GetXmlPath(const CString& strDir, const CString& strFile);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

int XmlGetAttr(class TiXmlElement*, char const*, __int64&);

// @gms 0x1401e81b0 ??0CBlackMarketSellMaxPriceTable@@QEAA@XZ
CBlackMarketSellMaxPriceTable::CBlackMarketSellMaxPriceTable()
{
    m_nMinPrice = 0;
    m_nMaxPrice = 0;
    Clear();
}

// @gms 0x1401e8260 ??1CBlackMarketSellMaxPriceTable@@UEAA@XZ
CBlackMarketSellMaxPriceTable::~CBlackMarketSellMaxPriceTable()
{
    Clear();
}

// @gms 0x1401e8300 ?Load@CBlackMarketSellMaxPriceTable@@QEAAHXZ
int CBlackMarketSellMaxPriceTable::Load()
{
    if (TSingleton<Client::Constants>::GetInstance() == 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] constants null");
        return 0;
    }
    m_nMinPrice = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMinPrice.Read();
    m_nMaxPrice = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMaxPrice.Read();
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0xb5))
        return 1;
    return LoadXml() != 0;
}

// @gms 0x1401e8410 ?GetErrorText@CBlackMarketSellMaxPriceTable@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CBlackMarketSellMaxPriceTable::GetErrorText()
{
    return m_strError;
}

// @gms 0x1401e8440 ?GetMaxPrice@CBlackMarketSellMaxPriceTable@@QEAA_JHW4eItemRank@@@Z
__int64 CBlackMarketSellMaxPriceTable::GetMaxPrice(int nItemId, eItemRank eRank)
{
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(0xb5))
    {
        __int64 nPrice = GetItemPrice(nItemId, eRank);
        if (nPrice != 0)
            return nPrice;
        nPrice = GetSlotCodePrice(nItemId, eRank);
        if (nPrice != 0)
            return nPrice;
    }
    return m_nMaxPrice;
}

// @gms 0x1401e8640 ?GetMinPrice@CBlackMarketSellMaxPriceTable@@QEAA_JXZ
__int64 CBlackMarketSellMaxPriceTable::GetMinPrice()
{
    return m_nMinPrice;
}

// @gms 0x1401e8650 ?LoadConstants@CBlackMarketSellMaxPriceTable@@QEAAHXZ
int CBlackMarketSellMaxPriceTable::LoadConstants()
{
    if (TSingleton<Client::Constants>::GetInstance() == 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] constants null");
        return 0;
    }
    m_nMinPrice = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMinPrice.Read();
    m_nMaxPrice = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMaxPrice.Read();
    return 1;
}

// @gms 0x1401e8730 ?LoadXml@CBlackMarketSellMaxPriceTable@@AEAAHXZ
int CBlackMarketSellMaxPriceTable::LoadXml()
{
    CString strPath = GetXmlPath("Table", "blackMarketSellPriceTable.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 1;
    Unk_XmlNode* pRoot = ((Unk_XmlNode*)&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] null root(ms2)");
        return 0;
    }
    for (Unk_XmlNode* pGroup = pRoot->FirstChild("Group"); pGroup != 0; pGroup = pGroup->NextSibling("Group"))
    {
        __int64 nMaxPrice = 0;
        XmlGetAttr((TiXmlElement*)pGroup, "maxPrice", nMaxPrice);
        if (nMaxPrice <= m_nMaxPrice)
        {
            m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] maxPrice error : constants({0}), group({1})", m_nMaxPrice, nMaxPrice);
            return 0;
        }
        for (Unk_XmlNode* pItem = pGroup->FirstChild("Item"); pItem != 0; pItem = pItem->NextSibling("Item"))
        {
            CString strSlotCode;
            XmlGetAttr((TiXmlElement*)pItem, "slotCode", strSlotCode);
            CString strId;
            XmlGetAttr((TiXmlElement*)pItem, "ID", strId);
            int nRank = 0;
            XmlGetAttr((TiXmlElement*)pItem, "Rank", nRank);
            if (nRank < 1 || nRank > 6)
            {
                m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] rank error : {0}", nRank);
                return 0;
            }
            if (strSlotCode.GetLength() == 0 && strId.GetLength() == 0)
            {
                m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] slotCode and id is empty : Group_maxPrice={0}", nMaxPrice);
                return 0;
            }
            if (strSlotCode.GetLength() != 0 && strId.GetLength() != 0)
            {
                m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] slotCode and id is all not empty : Group_maxPrice={0}, slotCode={1}, id={2}", nMaxPrice, strSlotCode, strId);
                return 0;
            }
            if (strSlotCode.GetLength() == 0)
            {
                if (!AddItem(strId, (eItemRank)nRank, nMaxPrice))
                    return 0;
            }
            else
            {
                if (!AddSlotCode(strSlotCode, (eItemRank)nRank, nMaxPrice))
                    return 0;
            }
        }
    }
    return 1;
}

// @gms 0x1401e8c60 ?AddSlotCode@CBlackMarketSellMaxPriceTable@@AEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4eItemRank@@_J@Z
int CBlackMarketSellMaxPriceTable::AddSlotCode(CString strSlotCode, eItemRank eRank, __int64 nPrice)
{
    CString strDigits = strSlotCode.SpanIncluding("0123456789");
    if (strDigits.Compare(strSlotCode) != 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] add slot code error : invaild slot code. slotCode={0}", strSlotCode);
        return 0;
    }
    int nSlotCode = atoi(strSlotCode);
    MS2Ptr<CBlackMarketSellMaxPriceSlotCode> spRow;
    SlotCodeMap::CPair* pPair = m_slotCodes.Lookup(nSlotCode);
    if (pPair != 0)
        spRow = pPair->m_value;
    if (!spRow)
    {
        spRow.AssignRaw(new CBlackMarketSellMaxPriceSlotCode);
        spRow->m_nSlotCode = nSlotCode;
        m_slotCodes.SetAt(nSlotCode, spRow);
    }
    if (spRow->m_prices.Lookup(eRank) != 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] add slot code error : already exist grade. slotCode={0}, grade={1}", strSlotCode, eRank);
        return 0;
    }
    spRow->m_prices.SetAt(eRank, nPrice);
    return 1;
}

// @gms 0x1401e8fd0 ?AddItem@CBlackMarketSellMaxPriceTable@@AEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4eItemRank@@_J@Z
int CBlackMarketSellMaxPriceTable::AddItem(CString strId, eItemRank eRank, __int64 nPrice)
{
    CString strDigits = strId.SpanIncluding("0123456789");
    if (strDigits.Compare(strId) != 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] add item error : invaild id. id={0}", strId);
        return 0;
    }
    int nItemId = atoi(strId);
    if (nItemId == 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] add item error : invaild id. id={0}", strId);
        return 0;
    }
    MS2Ptr<CBlackMarketSellMaxPriceItem> spRow;
    ItemMap::CPair* pPair = m_items.Lookup(nItemId);
    if (pPair != 0)
        spRow = pPair->m_value;
    if (!spRow)
    {
        spRow.AssignRaw(new CBlackMarketSellMaxPriceItem);
        spRow->m_nItemId = nItemId;
        m_items.SetAt(nItemId, spRow);
    }
    if (spRow->m_prices.Lookup(eRank) != 0)
    {
        m_strError = StringFormat(L"[BlackMarketSellMaxPriceTable] add item error : already exist grade. id={0}, grade={1}", strId, eRank);
        return 0;
    }
    spRow->m_prices.SetAt(eRank, nPrice);
    return 1;
}

// The price of the item's slot; only equipment has one.
// @gms 0x1401e9460 ?GetSlotCodePrice@CBlackMarketSellMaxPriceTable@@AEAA_JHW4eItemRank@@@Z
__int64 CBlackMarketSellMaxPriceTable::GetSlotCodePrice(int nItemId, eItemRank eRank)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (!spData)
        return 0;
    if (!spData->FUN_14053cbc0())
        return 0;
    SlotCodeMap::CPair* pPair = m_slotCodes.Lookup(spData->GetEquipSubtype());
    __int64 nPrice = 0;
    MS2Ptr<CBlackMarketSellMaxPriceSlotCode> spRow;
    if (pPair != 0)
        spRow.operator=<CBlackMarketSellMaxPriceSlotCode>(pPair->m_value);
    if (spRow)
        nPrice = spRow->GetPrice(eRank);
    return nPrice;
}

__forceinline __int64 CBlackMarketSellMaxPriceTable::GetItemPrice(int nItemId, const eItemRank& eRank)
{
    ItemMap::CPair* pPair = m_items.Lookup(nItemId);
    __int64 nPrice = 0;
    MS2Ptr<CBlackMarketSellMaxPriceItem> spRow;
    if (pPair != 0)
        spRow.operator=<CBlackMarketSellMaxPriceItem>(pPair->m_value);
    if (spRow)
        nPrice = spRow->GetPrice(eRank);
    return nPrice;
}
#endif  // MS2_GMS2
