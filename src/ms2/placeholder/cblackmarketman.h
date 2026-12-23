// cblackmarketman.h - PLACEHOLDER for CBlackMarketMan (RTTI .?AVCBlackMarketMan@@, 0x128 bytes). NOT an original header.
// Bases: TSingleton<CBlackMarketMan> at +0x0.
// The black market (player auction house) manager: the products of the two market lists, the handlers of the packet
// 0x5f replies and the senders of its requests. A TSingleton that CGameApp::InitInstance (?\ms2.cpp) creates. Defined in
// ?\blackmarketman.cpp; member names are invented from the use.
#pragma once

#include <atlcoll.h>

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/blackmarketitemoption.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/mstime.h"

class CInPacket;
class UIBlackMarketDialog;

class CBlackMarketMan : public TSingleton<CBlackMarketMan>
{
public:
    typedef ATL::CAtlMap<unsigned __int64, MS2Ptr<CBlackMarketProduct> > ProductMap;
    typedef ATL::CAtlList<MS2Ptr<CBlackMarketProduct> > ProductList;

    CBlackMarketMan();                                      // 0x140a20460
    virtual ~CBlackMarketMan();                             // 0x140a20590

    void OnBlackMarket(CInPacket& packet);                  // packet 0x5f dispatcher by the sub code
    void SendBlackMarketMode1();                                   // send 0x5f/1
    void SendBlackMarketMode6();                                   // send 0x5f/6
    void SendBlackMarketMode2(unsigned __int64 qwA, unsigned __int64 qwB, int nCount);   // send 0x5f/2
    void SendBlackMarketMode3(unsigned __int64 qwId);              // send 0x5f/3
    void SendBlackMarketMode4(MS2Ptr<CBlackMarketSchCond> spCond); // send 0x5f/4: the search condition
    void SendBlackMarketMode5(unsigned __int64 qwId, int nCount);  // send 0x5f/5
    void SendBlackMarketMode8(int nA, int nB);                     // send 0x5f/8
    int AddOwnProduct(MS2Ptr<CBlackMarketProduct> sp);     // add to the own list (true when it was new)
    void RemoveOwnProduct(unsigned __int64 qwId);              // remove from the own list
    MS2Ptr<CBlackMarketProduct> FindOwnProduct(unsigned __int64 qwId);   // product of the own list
    void AddSearchProduct(MS2Ptr<CBlackMarketProduct> sp);     // add to the search result
    MS2Ptr<CBlackMarketProduct> FindSearchProduct(unsigned __int64 qwId);   // product of the search result
    size_t /*GMS2 unsigned*/ GetOwnProductCount();                                 // size of the own list
    void GetOwnProducts(ProductList& out);                   // the own list as a list
    void OnOwnProductList(CInPacket& packet);                  // 1: the whole own list
    void OnOwnProductAdded(CInPacket& packet);                  // 2: one new own product
    void OnOwnProductRemoved(CInPacket& packet);                  // 3: one own product left
    void OnSearchResult(CInPacket& packet);                  // 4: a search result page
    void FUN_140a21930(CInPacket& packet);                  // 5: a product was bought
    void FUN_140a21be0(CInPacket& packet);                  // 8
    void FUN_140a21ca0(CInPacket& packet);                  // 0: result code message

    MS2_LAYOUT_FRIEND;
    CLockCriticalSection m_lock;                            // +0x08
    ProductList m_listSearch;                               // +0x38 the search result in server order
    ProductMap m_mapSearch;                                 // +0x68 by product id
    ProductMap m_mapOwn;                                    // +0xb0 by product id
    int m_nF8;                                              // +0xf8
    int m_padFC;
    CMsTime m_tmA;                                          // +0x100
    CMsTime m_tmB;                                          // +0x110
    int m_nReload;                                          // +0x120 set when a search page replaces the list
    int m_pad124;
};
MS2_CHECK_SIZE(CBlackMarketMan, 0x128);
MS2_CHECK_OFFSET(CBlackMarketMan, m_lock, 0x8);
MS2_CHECK_OFFSET(CBlackMarketMan, m_listSearch, 0x38);
MS2_CHECK_OFFSET(CBlackMarketMan, m_mapSearch, 0x68);
MS2_CHECK_OFFSET(CBlackMarketMan, m_mapOwn, 0xb0);
MS2_CHECK_OFFSET(CBlackMarketMan, m_nF8, 0xf8);
MS2_CHECK_OFFSET(CBlackMarketMan, m_tmA, 0x100);
MS2_CHECK_OFFSET(CBlackMarketMan, m_tmB, 0x110);
MS2_CHECK_OFFSET(CBlackMarketMan, m_nReload, 0x120);
