// uiblackmarketpage.h - the pages of the black market window (UIBlackMarketDialog): the BlackMarketPage base and the
// item search / item register pages (client\ms2\uiblackmarketpage.cpp, 0x140f0be80-0x140f18620), plus the layouts of the
// two meso pages (client\ms2\uiblackmarketpagemeso.cpp, 0x140f18620-0x140f21590). Header name assumed from the unit path.
// Layouts proved by the ctors (0x140f0bfe0 base 0x60, 0x140f0c7e0 search 0x100, 0x140f11850 register 0xd0, 0x140f18620
// meso search 0xc8, 0x140f1add0 meso register 0xe0) and the operator new sizes in the dialog ctor. Member and method
// names are invented from their use (the AS method / member strings).
//
// BlackMarketPage vftable 0x142e6fc00 (7 slots): 0 ~ (??_G 0x140f0c680), 1 OnInit 0x140f0c1c0 (binds "m_itemList"),
// 2 reset 0x140f0c340, 3 and 4 pure (page selected / AS -> C++ call), 5 empty 0x140f0c3a0 (per frame), 6 0x140f0c3b0
// (the market product of an id; null here). The search (0x142e711f8) and register (0x142e71238) tables add no slots.
#pragma once

#include <afx.h>

#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/commonfiles/blackmarketitemoption.h"
#include "ms2/placeholder/cblackmarketman.h"
#include "ms2/placeholder/uistatuseventlistener.h"

class CInPacket;
class NotifyObject;
class ASDropdownMenu;
class ASButton;
class CItem;
class CMsgBoxData;
class ASTextField;
class ASTileList;
class AScript; typedef AScript ASObj;
class ASArray;
class ASData;
namespace NotifyContext { class BindData; }

// The market record of a listed item (CBlackMarketProduct, the item at +0x38). The old placeholder name is kept for the
// dialog's declarations.
typedef CBlackMarketProduct Unk_BlackMarketEntry;

class BlackMarketPage : public CPtred
{
public:
    explicit BlackMarketPage(const CString& strName);               // 0x140f0bfe0
    virtual ~BlackMarketPage();                                     //  0 0x140f0c090 (??_G 0x140f0c680)
    virtual void OnInit();                                         //  1 0x140f0c1c0 OnInit: bind the page root and its "m_itemList"
    virtual void vfunc_2();                                         //  2 0x140f0c340 reset
    virtual void vfunc_3() = 0;                                     //  3 the page was selected
    virtual int vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs) = 0;   //  4 AS -> C++ call
    virtual void vfunc_5();                                         //  5 0x140f0c3a0 empty (per frame)
    virtual MS2Ptr<CBlackMarketProduct> vfunc_6(unsigned __int64 nId);   //  6 0x140f0c3b0 product of an id

    void SetRoot(MS2Ptr<AScript> spRoot);                     // m_20 = spRoot (the callee destroys it)
    void SetMovieId(int nMovieId);                               // m_50 = nMovieId
    void UpdateNoticeSymbolFrom(const CString& strState);                    // "updateNoticeSymbolFrom" with the page object

    MS2_LAYOUT_FRIEND;
    bool m_bShown;                                                  // +0x18 the page was filled once (slot 3)
    MS2Ptr<AScript> m_20;                                           // +0x20 the dialog's root object
    MS2Ptr<ASMovieClip> m_30;                                       // +0x30 the page's display object
    MS2Ptr<ASTileList> m_itemList;                                  // +0x40 "m_itemList"
    int m_50;                                                       // +0x50 movie id (2)
    CString m_58;                                                   // +0x58 child name
};
MS2_CHECK_SIZE(BlackMarketPage, 0x60);
MS2_CHECK_OFFSET(BlackMarketPage, m_20, 0x20);
MS2_CHECK_OFFSET(BlackMarketPage, m_50, 0x50);

// The request the page waits a reply for (0x20 bytes; ctor 0x140f0be80, reset 0x140f0bf40).
struct BlackMarketRequest
{
    BlackMarketRequest();                                           // 0x140f0be80
    void SetProduct(int nAction, unsigned __int64 nKey, int nCount);   // 0x140f0bec0
    void SetKeyword(int nAction, const CStringW& strKeyword);       // 0x140f0bf00
    void Reset();                                                   // 0x140f0bf40

#ifdef MS2_GMS2
    void Clear();                                                   // Reset, written out by its caller
#endif  // MS2_GMS2
    int Done(int nAction);                                          // 0x140f0bfa0 resets when nAction is the pending one

    int m_nAction;                                                  // +0x00 (3 cancel, 5 buy, ...)
    unsigned __int64 m_nKey;                                        // +0x08 product id
    int m_nCount;                                                   // +0x10
    CStringW m_strKeyword;                                          // +0x18
};
MS2_CHECK_SIZE(BlackMarketRequest, 0x20);

class BlackMarketPageItemSearch : public BlackMarketPage
{
public:
    BlackMarketPageItemSearch();                                    // 0x140f0c7e0
    virtual ~BlackMarketPageItemSearch() = default;                 //  0 0x140f17860 (??_G 0x140f17b90; implicit: no vptr store)
    virtual void OnInit();                                         //  1 0x140f0c900 "initData"
    virtual void vfunc_2();                                         //  2 0x140f0caa0
    virtual void vfunc_3();                                         //  3 0x140f0cb50
    virtual int vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 4 0x140f0cb90
    virtual void vfunc_5();                                         //  5 0x140f0d550 send a pending search
    virtual MS2Ptr<CBlackMarketProduct> vfunc_6(unsigned __int64 nId);   //  6 0x140f0d500 product of the search result

    void UpdateNameCandidates(int nMsg, void* p2, void* p3);               // key input: the item name candidates
    void BuildItemList(int nA, int nB, void* p);                    // rebuild "buildItemList"
    void UpdateItem(MS2Ptr<CBlackMarketProduct> spEntry, int nState);   // "updateItem" (the callee destroys the entry)
    void FUN_140f0de60(int nA, int nB, void* p);                    // server notice
    void OnReplyReceived(int nAction);                                // reply received
    void BuildSearchOptionList();                                           // "buildSearchOptionList"
    void AppendTabs(ASArray& out, ATL::CAtlList<Unk_BmPtr<CBlackMarketTable::TabInfo> >* pTabs);   // the tab tree
    void BuildOptionLists(ASObj& out, int nTabId);                     // the option lists of a low category
    void FillSubTabArray(ASObj& out, int nTabId);                     // the low categories of a tab
    void FillSearchResults(int nFirst, int nEnd, POSITION pos);         // "buildPage" from the search list position
    void ClearNameInput();                                           // clear the name input
    void OnSearchDelayError();                                           // "errorSearchFromDelay"
    int CanSearchNow();                                            // the search delay is over
    int ReadSearchCondition(ASData* pArgs, int n);                        // read the search condition
    void OnClickBuy(unsigned __int64 nId, const CString& strState);   // "OnClickBuy"
    int AddLabeledEntry(ASObj& obj, const CStringW& strLabel, const CString& strKey, int nValue);   // dropdown entry

#ifdef MS2_GMS2
    __forceinline int AddFirstEntry(ASObj& obj, const CStringW& strLabel, const CString& strKey, int nValue);
    __forceinline int AddNextEntry(ASObj& obj, const CStringW& strLabel, const CString& strKey, int nValue);
#endif  // MS2_GMS2
    void BuyProduct(unsigned __int64 nId, int nCount);           // send the purchase
    void AskBuyCount(MS2Ptr<CBlackMarketProduct> spEntry);        // ask the count
    void FUN_140f10d90(MS2Ptr<CBlackMarketProduct> spEntry, int nCount);   // ask the purchase
    bool FUN_140f113e0(int nResult, const CMsgBoxData& box);        // count box result
    bool OnBuyCountMsgBox(int nResult, const CMsgBoxData& box);        // purchase box result

    MS2_LAYOUT_FRIEND;
    int m_nOptionId;                                                // +0x60 option id of the shown option lists (-1)
    int m_nCategory;                                                // +0x64 category of the last search
    unsigned int m_dwSearchTick;                                    // +0x68 tick of the last sent search
    bool m_bAutoCompleteName;                                       // +0x6c the category completes item names
    int m_nPending;                                                 // +0x70 category of the pending search
    bool m_bSendPending;                                            // +0x74
    BlackMarketRequest m_request;                                   // +0x78
    MS2Ptr<ASTextInput> m_spInputName;                              // +0x98 "m_inputName"
    MS2Ptr<CBlackMarketSchCond> m_spCond;                           // +0xa8
    CBlackMarketTable::TabMap m_tabs;                               // +0xb8 every shown tab by its id
};
MS2_CHECK_SIZE(BlackMarketPageItemSearch, 0x100);
MS2_CHECK_OFFSET(BlackMarketPageItemSearch, m_request, 0x78);
MS2_CHECK_OFFSET(BlackMarketPageItemSearch, m_tabs, 0xb8);

// The item chosen for registering (0x18 bytes; ctor 0x140f11620, reset 0x140f11680).
struct BlackMarketRegisterItem
{
    BlackMarketRegisterItem();                                      // 0x140f11620
    void Reset();                                                   // 0x140f11680
    int IsSame(int nId, int nRank);                                 // 0x140f116d0
    int Set(MS2Ptr<CItem> spItem);                                  // 0x140f11710 (the callee destroys the item)
    void SetPrice(unsigned __int64 nPrice);                         // 0x140f11810
    unsigned __int64 GetPrice();                                    // 0x140f11830

    int m_nItemId;                                                  // +0x00
    int m_nRank;                                                    // +0x04
    unsigned __int64 m_nPrice;                                      // +0x08
    int m_nDefault;                                                 // +0x10 FUN_1401bcd30()
};
MS2_CHECK_SIZE(BlackMarketRegisterItem, 0x18);

class BlackMarketPageItemRegister : public BlackMarketPage
{
public:
    BlackMarketPageItemRegister();                                  // 0x140f11850
    virtual ~BlackMarketPageItemRegister() = default;               //  0 0x140f177f0 (??_G 0x140f17b50; implicit: no vptr store)
    virtual void OnInit();                                         //  1 0x140f11910 "initData"
    virtual void vfunc_2();                                         //  2 0x140f12090
    virtual void vfunc_3();                                         //  3 0x140f12120
    virtual int vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 4 0x140f12170
    virtual void vfunc_5();                                         //  5 0x140f12c60
    virtual MS2Ptr<CBlackMarketProduct> vfunc_6(unsigned __int64 nId);   //  6 0x140f12c10 product of the own list

    void FUN_140f12d40(MS2Ptr<CBlackMarketProduct> spEntry);        // a product was registered (the callee destroys the entry)
    void FUN_140f13030(MS2Ptr<CBlackMarketProduct> spEntry, int nReason);   // a product was removed (0: by the owner)
    void BuildOwnerItemList(CBlackMarketMan::ProductMap& own);           // "buildOwnerItemList"
    void OnReplyReceived(int nAction);                                // reply received
    void FUN_140f13420(NotifyContext::BindData* pSlot, CItem& item);   // an item was dropped on the register slot
    void UpdateTotalPriceNumber(const Scaleform::GFx::FunctionHandler::Params& params);   // "changeTotalPrice"
    void FUN_140f137a0(int nItemId, int nRank, unsigned __int64 nPrice);   // the reference price arrived
    bool FUN_140f13950(int nResult, const CMsgBoxData& box);        // stop-sale confirmation
    bool OnFeeNoticeClosed(int nResult, const CMsgBoxData& box);        // fee notice closed: register
    bool FUN_140f13a10(int nResult, const CMsgBoxData& box);        // register confirmation
    void SelectItem(MS2Ptr<CItem> spItem);                       // put an item on the slot: ask its reference price
    void SendRegisterRequest();                                           // send the pending register request
    void OnClickRegister(unsigned __int64 nUid, __int64 nPrice, int nCount);   // "OnClickRegister"
    int FUN_140f14650(ASObj& obj, CItem& item, BlackMarketRegisterItem& reg);   // the slot data of an item
    CStringW FUN_140f14900(int nRank);                              // the fee notice

    MS2_LAYOUT_FRIEND;
    bool m_bFilled;                                                 // +0x60
    BlackMarketRegisterItem m_item;                                 // +0x68
    BlackMarketRequest m_request;                                   // +0x80
    MS2Ptr<ASTextField> m_spCounter;                                // +0xa0 "m_counter"
    MS2Ptr<ASTextField> m_spTotalPrice;                             // +0xb0 "m_totalprice"
    MS2Ptr<ASTextField> m_spTotalPriceNumber;                       // +0xc0 "m_totalpriceNumberString"
};
MS2_CHECK_SIZE(BlackMarketPageItemRegister, 0xd0);
MS2_CHECK_OFFSET(BlackMarketPageItemRegister, m_item, 0x68);
MS2_CHECK_OFFSET(BlackMarketPageItemRegister, m_request, 0x80);
MS2_CHECK_OFFSET(BlackMarketPageItemRegister, m_spCounter, 0xa0);

// The meso market pages (client\ms2\uiblackmarketpagemeso.cpp; layouts recovered by w562 from the ctors 0x140f18620 /
// 0x140f1add0 and the dtors 0x140f20860 / 0x140f1af00). Both listen to the status events (UIStatusEventListener at +0x60:
// search overrides slot 14 = the merat changed, register slot 11 = the mesos changed) and to the packet 0x81 replies
// (opcode 0x99 of PacketHandlerManager). vftables: search 0x142e71b38 (8 slots, slot 7 = the NotifyChangedTokenMoney
// handler) / +0x60 table; register 0x142e71b88 (7 slots) / +0x60 table. Member and method names are invented.
class BlackMarketPageMesoSearch : public BlackMarketPage, public UIStatusEventListener
{
public:
    explicit BlackMarketPageMesoSearch(const CString& strName);     // 0x140f18620 ("m_mesoSearchPage" / "...SingleRange")
    // implicit virtual dtor 0x140f20860 (no vptr store; ??_G 0x140f20b50)
    virtual void OnInit();                                         //  1 0x140f18720 bind the controls, listen
    virtual void vfunc_2();                                         //  2 0x140f19320 stop listening, drop the controls
    virtual void vfunc_3();                                         //  3 0x140f19550 the page was selected
    virtual int vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 4 0x140f195d0
    virtual void vfunc_oa0_14(void* a1, int a2);                    // +0x60 slot 14 0x140f19a50 the merat changed
    virtual void vfunc_7(NotifyObject* pNotify);                    //  7 0x140f19a80 NotifyChangedTokenMoney

    void OnMesoPacket(CInPacket& packet);                          // packet 0x81 reply (2 counts, 7 list, 8 bought)
    void OnRangeDropdownChanged(const Scaleform::GFx::FunctionHandler::Params& params);   // a range dropdown changed
    void OnSearchButtonClick(const Scaleform::GFx::FunctionHandler::Params& params);   // "m_searchButton"
    void OnPageButtonClick(const Scaleform::GFx::FunctionHandler::Params& params);   // "m_prevPage" / "m_nextPage"
    bool SendMesoMarketMode8(int nResult, const CMsgBoxData& box);        // buy confirmation: send 0x81/8
    void RefreshPage();                                             // 0x140f19f80
    void UpdateMarketList();                                           // the market list
    void UpdateMerat();                                           // "UpdateMerat"
    void UpdateMyToken();                                           // "m_myToken"
    void FUN_140f1a690();                                           // the explanation and the market price
    void UpdateBuyCount();                                           // "m_buyCount"
    void UpdatePageControls();                                           // the page controls
    void MovePage(int nDelta);                                 // move the page
    void SendMesoMarketMode7(__int64 nBegin, __int64 nEnd);               // send the search 0x81/7

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ASDropdownMenu> m_spSearchBegin;                         // +0x68 "m_searchBegin"
    MS2Ptr<ASDropdownMenu> m_spSearchEnd;                           // +0x78 "m_searchEnd"
    MS2Ptr<ASButton> m_spSearchButton;                              // +0x88 "m_searchButton"
    MS2Ptr<ASButton> m_spPrevPage;                                  // +0x98 "m_prevPage"
    MS2Ptr<ASButton> m_spNextPage;                                  // +0xa8 "m_nextPage"
    bool m_bSearched;                                               // +0xb8 a search was sent
    int m_nPage;                                                    // +0xbc
    int m_nLastPage;                                                // +0xc0
};
MS2_CHECK_SIZE(BlackMarketPageMesoSearch, 0xc8);
MS2_CHECK_OFFSET(BlackMarketPageMesoSearch, m_spSearchBegin, 0x68);
MS2_CHECK_OFFSET(BlackMarketPageMesoSearch, m_bSearched, 0xb8);

class BlackMarketPageMesoRegister : public BlackMarketPage, public UIStatusEventListener
{
public:
    BlackMarketPageMesoRegister();                                  // 0x140f1add0 ("m_mesoRegisterPage")
    virtual ~BlackMarketPageMesoRegister();                         //  0 0x140f1af00 (??_G 0x140f20b10)
    virtual void OnInit();                                         //  1 0x140f1afd0 bind the controls, listen
    virtual void vfunc_2();                                         //  2 0x140f1bdc0
    virtual void vfunc_3();                                         //  3 0x140f1bf80
    virtual int vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 4 0x140f1bfa0
    virtual void vfunc_oa0_11(void* a1);                            // +0x60 slot 11 0x140f1c2d0 the mesos changed

    void OnMesoPacket(CInPacket& packet);                          // packet 0x81 reply (2 counts, 4 list, 5 registered, 6 cancelled)
    void OnRegisterButtonClick(const Scaleform::GFx::FunctionHandler::Params& params);   // "m_register"
    void OnMesoDropdownChanged(const Scaleform::GFx::FunctionHandler::Params& params);   // "m_mesoDropdown" changed
    void OnBuyMeratChanged(const Scaleform::GFx::FunctionHandler::Params& params);   // "m_buyMerat" changed
    void OnPageButtonClick(const Scaleform::GFx::FunctionHandler::Params& params);   // "m_prevPage" / "m_nextPage"
    bool SendMesoMarketMode5(int nResult, const CMsgBoxData& box);        // register confirmation: send 0x81/5
    bool SendMesoMarketMode6(int nResult, const CMsgBoxData& box);        // stop-sale confirmation: send 0x81/6
    void FUN_140f1cc00();                                           // the single range / fee controls
    void ResetInputs();                                           // reset the inputs
    void RefreshAll();                                           // refresh everything
    void UpdateOwnList();                                           // the own list
    void UpdateCurrentMeso();                                           // "m_currentMeso"
    void UpdateTotalPrice();                                           // the total price
    void FUN_140f1d730();                                           // the rates, market price and fee notice
    void UpdateRegisterCount();                                           // "m_registerCount"
    void UpdatePageControls();                                           // the page controls
    __int64 GetBuyMeratValue();                                        // the merat price input
    __int64 GetTotalPrice();                                        // the total price
    void MovePage(int nDelta);                                 // move the page

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ASDropdownMenu> m_spMesoDropdown;                        // +0x68 "m_mesoDropdown"
    MS2Ptr<ASTextInput> m_spSingleRange;                            // +0x78 "m_mesoSingleRange"
    MS2Ptr<ASTextInput> m_spBuyMerat;                               // +0x88 "m_buyMerat"
    MS2Ptr<ASTextInput> m_spAfterTaxMerat;                          // +0x98 "m_afterTaxMerat"
    MS2Ptr<ASButton> m_spRegister;                                  // +0xa8 "m_register"
    MS2Ptr<ASButton> m_spPrevPage;                                  // +0xb8 "m_prevPage"
    MS2Ptr<ASButton> m_spNextPage;                                  // +0xc8 "m_nextPage"
    int m_nPage;                                                    // +0xd8
    int m_nLastPage;                                                // +0xdc
};
MS2_CHECK_SIZE(BlackMarketPageMesoRegister, 0xe0);
MS2_CHECK_OFFSET(BlackMarketPageMesoRegister, m_spMesoDropdown, 0x68);
MS2_CHECK_OFFSET(BlackMarketPageMesoRegister, m_nPage, 0xd8);
