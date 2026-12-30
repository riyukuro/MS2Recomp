// blackmarketsellpricetable_gms2.h - the price limits of the black market in the GMS2 client
// (Table/blackMarketSellPriceTable.xml): the highest price of an item, or of an item slot, by item rank. The KMS client
// has only the two constants. The `@gms` tags in the .cpp are the addresses in the GMS2 client; the names are invented.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cptred.h"

enum eItemRank;

typedef ATL::CRBMap<eItemRank, __int64> BlackMarketRankPriceMap;

// The highest prices of one item slot.
class CBlackMarketSellMaxPriceSlotCode : public CPtred
{
public:
    CBlackMarketSellMaxPriceSlotCode() { m_nSlotCode = -1; m_prices.RemoveAll(); }
    virtual ~CBlackMarketSellMaxPriceSlotCode() { m_prices.RemoveAll(); }
    __int64 GetPrice(const eItemRank& eRank)
    {
        __int64 nPrice = 0;
        BlackMarketRankPriceMap::CPair* pPair = m_prices.Lookup(eRank);
        if (pPair != 0)
            nPrice = pPair->m_value;
        return nPrice;
    }

    int m_nSlotCode;                    // +0x18
    BlackMarketRankPriceMap m_prices;   // +0x20
};
MS2_GMS2_CHECK_SIZE(CBlackMarketSellMaxPriceSlotCode, 0x50);

// The highest prices of one item.
class CBlackMarketSellMaxPriceItem : public CPtred
{
public:
    CBlackMarketSellMaxPriceItem() { m_nItemId = 0; m_prices.RemoveAll(); }
    virtual ~CBlackMarketSellMaxPriceItem() { m_prices.RemoveAll(); }
    __int64 GetPrice(const eItemRank& eRank)
    {
        __int64 nPrice = 0;
        BlackMarketRankPriceMap::CPair* pPair = m_prices.Lookup(eRank);
        if (pPair != 0)
            nPrice = pPair->m_value;
        return nPrice;
    }

    unsigned m_nItemId;                 // +0x18
    BlackMarketRankPriceMap m_prices;   // +0x20
};
MS2_GMS2_CHECK_SIZE(CBlackMarketSellMaxPriceItem, 0x50);

class CBlackMarketSellMaxPriceTable : public TSingleton<CBlackMarketSellMaxPriceTable>
{
public:
    CBlackMarketSellMaxPriceTable();
    virtual ~CBlackMarketSellMaxPriceTable();

    int Load();                         // the constants, then the file when feature 0xb5 is on
    CStringW GetErrorText();            // why Load failed
    __int64 GetMaxPrice(int nItemId, eItemRank eRank);
    __int64 GetMinPrice();
    int LoadConstants();

private:
    MS2_LAYOUT_FRIEND;
    typedef ATL::CRBMap<int, MS2Ptr<CBlackMarketSellMaxPriceSlotCode>> SlotCodeMap;
    typedef ATL::CRBMap<unsigned, MS2Ptr<CBlackMarketSellMaxPriceItem>> ItemMap;

    void Clear() { m_slotCodes.RemoveAll(); m_items.RemoveAll(); }
    int LoadXml();
    int AddSlotCode(CString strSlotCode, eItemRank eRank, __int64 nPrice);
    int AddItem(CString strId, eItemRank eRank, __int64 nPrice);
    __int64 GetSlotCodePrice(int nItemId, eItemRank eRank);
    __int64 GetItemPrice(int nItemId, eItemRank eRank);

    SlotCodeMap m_slotCodes;            // +0x08
    ItemMap m_items;                    // +0x38
    __int64 m_nMaxPrice;                // +0x68 constant, used when the table has no row
    __int64 m_nMinPrice;                // +0x70
    CStringW m_strError;                // +0x78
};
MS2_GMS2_CHECK_SIZE(CBlackMarketSellMaxPriceTable, 0x80);
#endif  // MS2_GMS2
