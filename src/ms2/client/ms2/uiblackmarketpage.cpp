// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The black market pages: the BlackMarketPage base, the item
// search page (BlackMarketPageItemSearch) and the item register page (BlackMarketPageItemRegister).
// MS2-UNIT: client\ms2\uiblackmarketpage.cpp
// MS2-RANGE: 0x1400de020-0x1400de240 .text$di
// MS2-RANGE: 0x140f0be80-0x140f18620 .text$mn
// MS2-PIN: ??$?0VBlackMarketPageItemRegister@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVBlackMarketPageItemRegister@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f15860 ; the decompile names the Register/Params DelegateImpl
// MS2-PIN: ??$?0VBlackMarketPageItemSearch@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVBlackMarketPageItemSearch@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f15a00 ; the remaining look-alike (Search/CMsgBoxData)
// MS2-PIN: ??$FUN_14028dfa0@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HHV12@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBV01@AEBH21@Z 0x140f16cb0 ; the only caller is FUN_140f10d90 (functional: the exe frame is 0x20 smaller)
// MS2-PIN: ??$forward@AEBQEAVBlackMarketPageItemRegister@@@std@@YAAEBQEAVBlackMarketPageItemRegister@@AEBQEAV1@@Z 0x140f17360 ; name order (CAtlStringMgr::Clone is 0x14103c770 by its vftable)
// MS2-PIN: ??$forward@AEBQEAVBlackMarketPageItemSearch@@@std@@YAAEBQEAVBlackMarketPageItemSearch@@AEBQEAV1@@Z 0x140f17370 ; name order
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400de1b0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400de1e0 ; probe
// MS2-PIN: ??_GBlackMarketPage@@UEAAPEAXI@Z 0x140f0c680 ; unique
// MS2-PIN: ??$?0PEAVBlackMarketPageItemRegister@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z$0A@@?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@QEAA@AEBQEAVBlackMarketPageItemRegister@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f15820 ; order
// MS2-PIN: ??$?0PEAVBlackMarketPageItemRegister@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVBlackMarketPageItemRegister@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f158f0 ; order
// MS2-PIN: ??$?0VBlackMarketPageItemRegister@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVBlackMarketPageItemRegister@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f15930 ; unique
// MS2-PIN: ??$?0PEAVBlackMarketPageItemSearch@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVBlackMarketPageItemSearch@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f159c0 ; order
// MS2-PIN: ??$StringFormat@HHHHHH@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEB_WAEBH11111@Z 0x140f15bd0 ; unique
// MS2-PIN: ??$StringFormat@_K_JH@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEB_WAEB_KAEB_JAEBH@Z 0x140f16020 ; unique
// MS2-PIN: ??$FormatStringId@HHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@HHMMHH@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HAEBH0AEBV01@100AEBM200@Z 0x140f163a0 ; unique
// MS2-PIN: ??$forward@AEBQ8BlackMarketPageItemRegister@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YAAEBQ8BlackMarketPageItemRegister@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@ZAEBQ81@EAAX0@Z@Z 0x140f17330 ; order
// MS2-PIN: ??$forward@AEBQ8BlackMarketPageItemRegister@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8BlackMarketPageItemRegister@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140f17340 ; order
// MS2-PIN: ??$forward@AEBQ8BlackMarketPageItemSearch@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8BlackMarketPageItemSearch@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140f17350 ; order
// MS2-PIN: ??$make_pair@AEBQEAVBlackMarketPageItemRegister@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA?AU?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@AEBQEAVBlackMarketPageItemRegister@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f17380 ; order
// MS2-PIN: ??$make_pair@AEBQEAVBlackMarketPageItemRegister@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVBlackMarketPageItemRegister@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f173d0 ; order
// MS2-PIN: ??$make_pair@AEBQEAVBlackMarketPageItemSearch@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVBlackMarketPageItemSearch@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f17420 ; order
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBU?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@Z 0x140f174c0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBU?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@Z 0x140f17560 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBU?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@Z 0x140f17600 ; prop
// MS2-PIN: ??0?$SmartPointer@VInvenSlot@@@efd@@QEAA@PEAVInvenSlot@@@Z 0x140f17650 ; unique
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA@XZ 0x140f17780 ; order
// MS2-PIN: ??7?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@QEBA_NXZ 0x140f17990 ; unique
// MS2-PIN: ??7?$MS2Ptr@VCBlackMarketProduct@@@@QEBA_NXZ 0x140f179f0 ; unique
// MS2-PIN: ??7?$MS2Ptr@VCBlackMarketSchCond@@@@QEBA_NXZ 0x140f17a20 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCBlackMarketSchCond@@@@QEBAPEAVCBlackMarketSchCond@@XZ 0x140f17a60 ; unique
// MS2-PIN: ??C?$SmartPointer@VInvenSlot@@@efd@@QEBAPEAVInvenSlot@@XZ 0x140f17a70 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x140f17a90 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x140f17ad0 ; order
// MS2-PIN: ?GetNext@?$CAtlMap@_KV?$MS2Ptr@VCBlackMarketProduct@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBlackMarketProduct@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140f17e40 ; unique
// MS2-PIN: ?GetValueAt@?$CAtlMap@_KV?$MS2Ptr@VCBlackMarketProduct@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBlackMarketProduct@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCBlackMarketProduct@@@@PEAU__POSITION@@@Z 0x140f17ee0 ; unique
// MS2-PIN: ?OnInit@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f18180 ; unique
// MS2-PIN: ?OnInit@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f181e0 ; unique
// MS2-PIN: ?OnInit@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f18240 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140f182d0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140f18310 ; unique
// MS2-PIN: ??$Call@VBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140f18380 ; prop
// MS2-PIN: ??$Call@VBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140f183b0 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f183e0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemRegister@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f18440 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVBlackMarketPageItemSearch@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f184a0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiblackmarketpage.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uiblackmarketpage.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/cblackmarketman.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/client/ms2/itempreview.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/ms2dragslot.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cmesomarketman.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/gfxui/dragslot.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#include "ms2/scaleform/include/gfx/gfx_value.h"

// ---- statics of the included headers (internal linkage, one copy per unit) ------------------------------------------

// The sort orders of the meso market lists and of the item lists (names invented; header unidentified).
static CString s_strMesoSortTypeNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};   // 0x143ac9650
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // 0x143ac9618
static CString s_strSkill = "skill";                                // 0x143ac9698
static CString s_strStun = "stun";                                  // 0x143ac9690
static UICommon::CMyPCKeyInputController s_keyInput;                // 0x143ac95d0

// ---- callees outside the unit ------------------------------------------------------------------------------------

extern __int64 DAT_143ab2820;                                       // the own account id
extern __int64 DAT_143ab2898;                                       // the own mesos
extern Unk_Inventory g_143ab2a90;                                   // the player's inventory

MS2Ptr<AScript> FUN_1409e7dc0(int nMovieId, const Scaleform::GFx::Value& v);   // wrap an AS value
CStringW GetStringCommon(int nId);                                    // string table text
CStringW GetStringCommonByKey(const CStringW& str);                        // text of a string key
CStringW FUN_1409404f0(__int64 n);                                  // a money amount as text
CStringW FUN_140719a80(unsigned __int64 n);                                  // a 64-bit number as text
unsigned __int64 FUN_140718350(const CString& str);                 // a decimal string as a 64-bit number
CStringW FUN_1413fa9b0(const CStringW& str);                        // the search form of a name
enum Unk_LevelEntry; void FUN_140222be0(ATL::CAtlArray<Unk_LevelEntry>& out);   // the job codes of the search dropdown (the unit_1402226b0 def)
int FUN_1402227e0(int nJobCode, int bAll);                          // the job group of a code
unsigned long GetTickCountMs2();                                    // tick count
__int64 FUN_14028d260(float fSeconds);                                  // seconds -> ticks  (C3: the definition's __int64 return, read as int)
int FUN_1406198a0(int nScale, float f);                             // round(f * nScale)
void ShowSystemNotice(const CStringW& text, int nA, int nB);           // system notice text
void FUN_141275260(int nStringId, int nA, int nB);                  // system notice of a string id
void FUN_1412761e0(MS2Ptr<AScript> spRoot, int bLock);              // lock the dialog input while a request runs
void ShowMessageBox(CStringW strText, int nA, void* pListener, CStringW strTitle);   // message box
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStringId, void* pListener, CStringW strTitle);   // message box data
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);                      // show a message box
bool FUN_140633a90(MS2Ptr<CItem> spItem);                           // the item has a trade count limit
int FUN_14028cb70(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szSep, int nMax);   // split
unsigned int FUN_1401bd000(unsigned int nCategory);                 // the major category of a search category
int FUN_1401bd010(int nCategory);                                   // the minor category of a search category
int FUN_1401bce20(unsigned int, unsigned int, int);             // option key of a basic stat
int FUN_1401bceb0(unsigned int, unsigned int, int);             // option key of a special stat
int FUN_1401bcd30();                                                // default currency
class Unk_InventoryStateManager;
Unk_InventoryStateManager*GetBlockManager();                                     // the block manager
void ShowBlockNotice(const BlockPtr& spBlock, int nAction, unsigned __int64 n);    // notice of a blocked action
#include "ms2/placeholder/formatstringid.h"   // FormatStringId<...> over FUN_14028dee0 (commonutil.cpp)

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#include "ms2/commonfiles/blackmarketsellpricetable_gms2.h"
#endif  // MS2_GMS2
//

CStringW FUN_14028dfa0(const CStringW& strKey, const fmt::ArgList& args);   // string table text of a key, formatted
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)
void SetString(Scaleform::GFx::Value* pValue, const char* psz);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);
void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& obj);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
int FUN_1418fccc0(int nMsg, unsigned __int64 p2, unsigned __int64 p3, CStringW* strText);   // the key changes the text input

// The inventory slot (invenslot.cpp, efd class id 0x6200023): only what this unit calls. The owning unit's header is not
// in the tree yet.
class InvenSlot : public MS2DragSlot
{
public:
    __int64 GetItemUid();                                        // the item uid
    int CanRegisterToBlackMarket(CItem* pItem);                                 // may the item be registered on the black market
};

CStringW FUN_141275860(__int64 n);                                  // the meso amount text of the total price
CStringW FUN_141275900(const CStringW& str);                        // the meso amount text of a number string
CStringW GetNumberText(__int64 n);                                  // the fee text (feature 0xc5)
CStringW FUN_140719a00(__int64 n);                                  // a number as text
CStringW FUN_14083cb20(const CStringW& str);                        // grouped digits
CStringW FUN_14083cf10(const CStringW& str);                        // the digits of a money text
CStringW FormatPercent(int nCurrency, bool bIcon);                  // the currency name
CStringW FUN_14083bab0(const CMsTime& t, CStringW strSep);          // a date as text
CString FUN_1407194b0(__int64 t);                                   // a time as text
__int64 ParseInt64W(const CStringW& str);                         // a decimal string as a 64-bit number
unsigned __int64 ParseUInt64W(const CStringW& str);
__int64 FUN_141b71960(const char* sz);                              // a uid string as a number
CStringW FUN_141b71910(__int64 n);                                  // a uid as text
CStringW FUN_14183e930(const CStringW& str, unsigned int nColor);   // colored text
void FUN_14025a680(CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szSep);   // split
void ShowItemMessageBox(MS2Ptr<CItem> spItem, CStringW strText, const CString& strUrl);   // item system message
int PlaySystemSound(const CString& strSound, const CString& strArg); // play a UI sound
void FUN_140d73bc0(int nStringId, int nA, void* pListener, CStringW strTitle);   // message box of a string id
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW strText, int nA, Delegate<bool(int, const CMsgBoxData&)> cb);   // OK box
MS2Ptr<CMsgBoxData> ShowTermsMessageBoxWithCallback(int nType, const CStringW& strTitle, const CStringW& strText, Delegate<bool(int, const CMsgBoxData&)> cb);
void FUN_140d74e50(int n);                                          // close the message boxes of a kind
__int64 FUN_1401bcdb0(__int64 nTotal);                              // the register deposit of a total price
int GetBlackMarketRegisterDepositPercent();                                                // the fee rate
__int64 GetBlackMarketRegisterDepositMax();                                            // the register fee

// ---- unit helpers (free functions; names invented) ----------------------------------------------------------------
CStringW GetColoredItemName(CItem& item);
int FUN_140f14ce0(ASObj& obj, MS2Ptr<CBlackMarketProduct> spEntry, bool bManage);
void FUN_140f15570(ASArray& out, CBlackMarketMan::ProductMap& own);
InvenSlot* GetInvenSlot(NotifyContext::BindData* p);
CString FUN_140f14ae0(int nState);
int FUN_140f15350(int nFirst, int nEnd, POSITION pos, ASArray& out, CBlackMarketMan::ProductList& list);
int FUN_140f156d0(const CStringW& strSort, BOOL bUp);
void /*GMS2 __forceinline void*/ FUN_140f15760(ASObj& out, Unk_BmPtr<CBlackMarketTable::TabInfo> spTab);

// ---- inline AScript / ASObj helpers first instantiated by this unit ------------------------------------------------

// @0x140f0c520
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// 0x140bbeaa0 (inline COMDAT outside the unit's range)
inline /*GMS2 __forceinline*/ Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const ASDataProvider& a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bce40(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}

// 0x140e813f0 (inline COMDAT outside the unit's range)
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const ASArray& a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce40(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// ---- BlackMarketRequest ---------------------------------------------------------------------------------------------

#ifdef MS2_GMS2
// The body of Reset, which the constructor and Done have written out.
__forceinline void BlackMarketRequest::Clear()
{
    m_nKey = 0;
    m_nAction = 0;
    m_nCount = 0;
    m_strKeyword = L"";
}
#endif  // MS2_GMS2

// @0x140f0be80
BlackMarketRequest::BlackMarketRequest()
{
    Reset /*GMS2 Clear*/();
}

// @0x140f0bec0
void /*GMS2 __declspec(noinline) void*/ BlackMarketRequest::SetProduct(int nAction, unsigned __int64 nKey, int nCount)
{
    m_nKey = nKey;
    m_nAction = nAction;
    m_nCount = nCount;
}
MS2_REPLACE_METHOD(0x140F0BEC0, BlackMarketRequest, SetProduct, 57, 0xB3507A79);

// @0x140f0bf00
void BlackMarketRequest::SetKeyword(int nAction, const CStringW& strKeyword)
{
    m_nAction = nAction;
    m_strKeyword = strKeyword;
}
MS2_REPLACE_METHOD(0x140F0BF00, BlackMarketRequest, SetKeyword, 57, 0x80A0A2D9);

// @0x140f0bf40
void BlackMarketRequest::Reset()
{
    m_nKey = 0;
    m_nAction = 0;
    m_nCount = 0;
    m_strKeyword = L"";
}
MS2_REPLACE_METHOD(0x140F0BF40, BlackMarketRequest, Reset, 75, 0x61E8A540);

// @0x140f0bfa0
int BlackMarketRequest::Done(int nAction)
{
    if (m_nAction == nAction)
    {
        Reset /*GMS2 Clear*/();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140F0BFA0, BlackMarketRequest, Done, 50, 0x0C2A79CE);

// ---- BlackMarketPage ------------------------------------------------------------------------------------------------

// @0x140f0bfe0
BlackMarketPage::BlackMarketPage(const CString& strName)
    : m_bShown(false), m_50(2), m_58(strName)
{
}

// @0x140f0c090
BlackMarketPage::~BlackMarketPage()
{
    m_20 = 0;
    m_30 = 0;
    m_itemList = 0;
}

// @0x140f0c150
void BlackMarketPage::SetRoot(MS2Ptr<AScript> spRoot)
{
    m_20 = spRoot;
}
MS2_REPLACE_METHOD(0x140F0C150, BlackMarketPage, SetRoot, 61, 0xA78669EF);

// @0x140f0c1a0
void BlackMarketPage::SetMovieId(int nMovieId)
{
    m_50 = nMovieId;
}
MS2_REPLACE_METHOD(0x140F0C1A0, BlackMarketPage, SetMovieId, 22, 0x55CC0123);

// @0x140f0c1c0
void BlackMarketPage::OnInit()
{
    if (m_20 == 0)
        return;
    m_20->FUN_140bc71c0<ASMovieClip>(m_58, m_30);
    if (m_30 == 0)
    {
        MS2_ASSERT_AT(MS2_LINE(79), 0);
        return;
    }
    m_30->FUN_140c57d70<ASTileList>("m_itemList", m_itemList);
    MS2_ASSERT_AT(MS2_LINE(84), m_itemList);
}
MS2_REPLACE_METHOD(0x140F0C1C0, BlackMarketPage, OnInit, 374, 0x0815C70C);

// @0x140f0c340
void BlackMarketPage::vfunc_2()
{
    m_bShown = false;
    m_30 = 0;
    m_itemList = 0;
    m_20 = 0;
}
MS2_REPLACE_METHOD(0x140F0C340, BlackMarketPage, vfunc_2, 80, 0x9BBA0FA6);

// @0x140f0c3a0
void BlackMarketPage::vfunc_5()
{
}
MS2_REPLACE_METHOD(0x140F0C3A0, BlackMarketPage, vfunc_5, 6, 0xA9AF6E37);

// @0x140f0c3b0
MS2Ptr<CBlackMarketProduct> BlackMarketPage::vfunc_6(unsigned __int64 nId)
{
    return MS2Ptr<CBlackMarketProduct>(0);
}
MS2_REPLACE_METHOD(0x140F0C3B0, BlackMarketPage, vfunc_6, 60, 0x1CAB204B);

// @0x140f0c400
void BlackMarketPage::UpdateNoticeSymbolFrom(const CString& strState)
{
    if (m_20 == 0 || m_30 == 0)
        return;
    m_20->Invoke("updateNoticeSymbolFrom", strState, m_30->GetValue());
}
MS2_REPLACE_METHOD(0x140F0C400, BlackMarketPage, UpdateNoticeSymbolFrom, 276, 0x92838747);

// @0x140f0c6c0 - the CRT's bounds-checked memmove_s (UCRT static-inline copy of this TU).
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
MS2_EMIT_CRT_MEMMOVE_S();                                           // the other copy, 0x140f18500 (auto-paired)

// ---- BlackMarketPageItemSearch --------------------------------------------------------------------------------------

// @0x140f0c7e0
BlackMarketPageItemSearch::BlackMarketPageItemSearch()
    : BlackMarketPage("m_searchPage"), m_nOptionId(-1), m_nCategory(0), m_dwSearchTick(0), m_bAutoCompleteName(false),
      m_nPending(0), m_bSendPending(false)
{
}

// @0x140f0c900
// The exe binds m_inputName through the generic 0x140bbe640 binder (its create runs the 0x1422cdde0 ctor);
// ours keeps the text-input binder 0x140bbe940, which has a definition in this build.
void BlackMarketPageItemSearch::OnInit()
{
    BlackMarketPage::OnInit();
    if (m_30 == 0)
        return;
    m_30->FUN_140bbe940<ASTextInput>("m_inputName", m_spInputName);
    ASObj data(2);
#ifndef MS2_GMS2
    data.FUN_1409c48f0("maxLevel", CFeatureManager::GetInstance()->GetLevelCap());
#else   // MS2_GMS2
    int nLevelCap = (unsigned short)CFeatureManager::GetInstance()->GetLevelCap();
    data.PutInt("maxLevel", nLevelCap);
#endif  // !MS2_GMS2
    bool bSocket = CFeatureManager::GetInstance()->IsFeatureEnabled(0x2e);
    data.SetBoolMember /*GMS2 data.PutBool*/("enableSocketSystem", bSocket);
    m_30->Invoke("initData", data.GetValue());
}

// @0x140f0caa0
void BlackMarketPageItemSearch::vfunc_2()
{
    BlackMarketPage::vfunc_2();
    m_spInputName = 0;
    m_spCond = 0;
    m_dwSearchTick = 0;
    m_bAutoCompleteName = false;
    m_bSendPending = false;
    m_nPending = 0;
    m_nOptionId = -1;
    m_request.Reset();
    m_tabs.RemoveAll();
}
MS2_REPLACE_METHOD(0x140F0CAA0, BlackMarketPageItemSearch, vfunc_2, 156, 0xC585BF84);

// @0x140f0cb50
void BlackMarketPageItemSearch::vfunc_3()
{
    if (!m_bShown)
    {
        BuildSearchOptionList();
        m_bShown = true;
    }
}
MS2_REPLACE_METHOD(0x140F0CB50, BlackMarketPageItemSearch, vfunc_3, 46, 0xB97140FF);

// @0x140f0cb90
// MS2-FUNCTIONAL: stack frame layout of the seven ASData locals differs
int BlackMarketPageItemSearch::vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (_stricmp("OnChangeCategory", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nTab = data.PopInt();
            Scaleform::GFx::Value ret = data.PopValue();
            MS2Ptr<AScript> spRet = FUN_1409e7dc0(m_50, ret);
            if (spRet.get())
                FillSubTabArray(static_cast<ASObj&>(*spRet), nTab);
        }
        return 1;
    }
    else if (_stricmp("OnChangeLowCategory", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nTab = data.PopInt();
            Scaleform::GFx::Value ret = data.PopValue();
            MS2Ptr<AScript> spRet = FUN_1409e7dc0(m_50, ret);
            if (spRet.get())
                BuildOptionLists(static_cast<ASObj&>(*spRet), nTab);
        }
        return 1;
    }
    else if (_stricmp("OnChangePage", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nFirst = data.PopInt();
            int nCount = data.PopInt();
            Scaleform::GFx::Value ret = data.PopValue();
            bool bResult = false;
            if (m_nPending == 0 && CanSearchNow())
            {
                bResult = true;
                FillSearchResults(nFirst, nFirst + nCount, CBlackMarketMan::GetInstance()->m_listSearch.FindIndex(nFirst));
            }
            (&ret)->SetMember("result", bResult);
        }
        return 1;
    }
    else if (_stricmp("OnChangeList", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nPage = data.PopInt();
            Scaleform::GFx::Value ret = data.PopValue();
            bool bResult = false;
            if (m_nPending == 0 && CanSearchNow() && m_spCond.get())
            {
                m_spCond->m_dw48 = nPage;
                m_nPending = m_nCategory;
                m_bSendPending = true;
                bResult = true;
            }
            (&ret)->SetMember("result", bResult);
        }
        return 1;
    }
    else if (_stricmp("OnClickSearch", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nResult = ReadSearchCondition(&data, 0);
            Scaleform::GFx::Value ret = data.PopValue();
            (&ret)->SetMember("result", nResult != 0);
        }
        return 1;
    }
    else if (_stricmp("OnClickSortButton", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strSort = data.FUN_1422b8f40();
            int nUp = data.PopBool() ? 1 : 0;
            bool bResult = false;
            Scaleform::GFx::Value ret = data.PopValue();
            if (m_nPending == 0 && CanSearchNow() && m_spCond.get())
            {
                m_spCond->m_dw48 = 1;
                m_spCond->m_dw54 = FUN_140f156d0(strSort, nUp);
                m_nPending = m_nCategory;
                m_bSendPending = true;
                bResult = true;
            }
            (&ret)->SetMember("result", bResult);
        }
        return 1;
    }
    else if (_stricmp("OnClickBuy", szMethod) == 0)
    {
        if (ItemPreviewMgr::GetInstance()->IsHudOn() != 0)
            return 1;
        {
            BlockPtr spBlock = reinterpret_cast<CBlockManager *>(GetBlockManager())->FindBlockedAction(0x26);
            if (spBlock.get())
            {
                ShowBlockNotice(spBlock, 0x26, 0);
                return 1;
            }
        }
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            unsigned __int64 nId = FUN_140718350(data.FUN_1422b8d30());
            CString strState = data.FUN_1422b8d30();
            OnClickBuy(nId, strState);
        }
        return 1;
    }
    return 0;
}

// @0x140f0d500
MS2Ptr<CBlackMarketProduct> BlackMarketPageItemSearch::vfunc_6(unsigned __int64 nId)
{
    return CBlackMarketMan::GetInstance()->FindSearchProduct(nId);
}
MS2_REPLACE_METHOD(0x140F0D500, BlackMarketPageItemSearch, vfunc_6, 71, 0x1464A8AA);

// @0x140f0d550
void BlackMarketPageItemSearch::vfunc_5()
{
    if (m_bSendPending && m_nPending > 0)
    {
        if (!CanSearchNow())
            return;
        UpdateNoticeSymbolFrom("loading");
        CBlackMarketMan::GetInstance()->SendBlackMarketMode4(m_spCond);
        m_dwSearchTick = GetTickCountMs2();
        m_bSendPending = false;
    }
}

#ifdef MS2_GMS2
extern ATL::CRBMap<CStringW, int, ATL::CStringElementTraitsI<CStringW> > g_blackMarketSearchable;    // names that the search box completes

static __forceinline int GetSellEndDays()
{
    Client::Constants* pConstants = TSingleton<Client::Constants>::GetInstance();
    if (!pConstants->BlackMarketSellEndDay.m_defined)
        pConstants->BlackMarketSellEndDay.Error("constants is not set");
    return pConstants->BlackMarketSellEndDay.m_value;
}
#endif  // MS2_GMS2

// @0x140f0d630
void BlackMarketPageItemSearch::UpdateNameCandidates(int nMsg, void* p2, void* p3)
{
    if (!m_bAutoCompleteName)
        return;
    if (m_spInputName == 0 || m_spInputName->GetFocused() == 0)
        return;
    CStringW strText = m_spInputName->GetText();
    if (FUN_1418fccc0(nMsg, (unsigned __int64)p2, (unsigned __int64)p3, &strText) == 0)
        return;
    ASDataProvider candidates(2);
    if (strText.GetLength() < 1)
    {
        m_spInputName->Invoke /*GMS2 InvokeWithArray*/("setCandidates", candidates);
        return;
    }
    strText.TrimRight();
    CStringW strSearch = FUN_1413fa9b0(strText);
    if (strSearch.GetLength() > 0)
    {
#ifndef MS2_GMS2
        ATL::CRBMap<CStringW, int, ATL::CStringElementTraitsI<CStringW> >* pNames = CItemDataTable::GetInstance()->GetBlackMarketSearchable();
#else   // MS2_GMS2
        ATL::CRBMap<CStringW, int, ATL::CStringElementTraitsI<CStringW> >* pNames = &g_blackMarketSearchable;
#endif  // !MS2_GMS2
        for (POSITION pos = pNames->GetHeadPosition(); pos != 0; pNames->GetNext(pos))
        {
            CStringW strName = pNames->GetKeyAt(pos);
            CStringW strNameSearch = FUN_1413fa9b0(strName);
            int nId = pNames->GetValueAt(pos);
            if (!strNameSearch.IsEmpty() && strNameSearch.Find((const wchar_t*)strSearch, 0) != -1)
            {
                ASObj entry(2);
                entry.SetWStringMember("label", strName);
                entry.SetMemberUInt("id", nId);
                candidates.PushObj(entry);
            }
        }
    }
    m_spInputName->Invoke /*GMS2 InvokeWithArray*/("setCandidates", candidates);
}

// @0x140f0d990
void BlackMarketPageItemSearch::BuildItemList(int nA, int nB, void* p)
{
    if (static_cast<AScript*>(m_20) && (bool)m_spCond.get() && m_nCategory == m_nPending)
    {
        m_nPending = 0;
        int bFirst = (nA == 0);
        ASArray list(2);
        int nCount = FUN_140f15350(nA, nB, (POSITION)p, list, CBlackMarketMan::GetInstance()->m_listSearch);
        m_20->Invoke("buildItemList", list, nCount, bFirst);
    }
}

// @0x140f0db00
void BlackMarketPageItemSearch::UpdateItem(MS2Ptr<CBlackMarketProduct> spEntry, int nState)
{
    CString strState = FUN_140f14ae0(nState);
    if ((bool)m_20.get() && (bool)spEntry.get() && (bool)spEntry->m_item.get())
    {
        ASObj obj(2);
        obj.SetWStringMember("marketSN", FUN_140719a80(spEntry->m_qw18));
        obj.SetStringMember("saleState", strState);
        __int64 nPrice = spEntry->PriceFor(spEntry->GetRemain());
        obj.SetWStringMember("price", FUN_1409404f0(nPrice));
        {
            ASSlot slot(2);
            unsigned int nSlotId = ((CItem*)spEntry->m_item)->GetCount();
            slot.SetItemCountValue(nSlotId);
            obj.FUN_1409adbe0("slotData", slot.GetValue());
        }
        m_20->Invoke("updateItem", obj.GetValue(), (long)spEntry->m_n88);
    }
}

// @0x140f0de60
void BlackMarketPageItemSearch::FUN_140f0de60(int nA, int nB, void* p)
{
    if (nB == 0x24)
        ClearNameInput();
    if (nA == 5)
    {
        if (nB == 0x17)
        {
            MS2Ptr<CBlackMarketProduct> spEntry = CBlackMarketMan::GetInstance()->FindSearchProduct((unsigned __int64)p);
            if (spEntry.get())
            {
                spEntry->m_nStateA = 1;
                UpdateItem(spEntry, 4);
            }
        }
        else if (nB == 0x1b)
        {
            MS2Ptr<CBlackMarketProduct> spEntry = CBlackMarketMan::GetInstance()->FindSearchProduct((unsigned __int64)p);
            if (spEntry.get())
                UpdateItem(spEntry, 3);
        }
    }
    else if (nA == 4)
    {
        OnSearchDelayError();
    }
}
MS2_REPLACE_METHOD(0x140F0DE60, BlackMarketPageItemSearch, FUN_140f0de60, 365, 0xDD0B319B);

// @0x140f0dfe0
void BlackMarketPageItemSearch::OnReplyReceived(int nAction)
{
    if (m_request.Done(nAction))
        FUN_1412761e0(m_20, 1);
}
MS2_REPLACE_METHOD(0x140F0DFE0, BlackMarketPageItemSearch, OnReplyReceived, 95, 0xF3D8B4A4);

#ifdef MS2_GMS2
// The dropdown entries as the image writes them into the caller
__forceinline int BlackMarketPageItemSearch::AddFirstEntry(ASObj& obj, const CStringW& strLabel, const CString& strKey, int nValue)
{
    obj.SetWStringMember("label", strLabel);
    obj.SetIntMember(strKey, nValue);
    return 1;
}
__forceinline int BlackMarketPageItemSearch::AddNextEntry(ASObj& obj, const CStringW& strLabel, const CString& strKey, int nValue)
{
    obj.PutWString("label", strLabel);
    obj.PutInt(strKey, nValue);
    return 1;
}
#endif  // MS2_GMS2

// @0x140f0e050
void BlackMarketPageItemSearch::BuildSearchOptionList()
{
    ASObj data(2);
    {
        ASArray categories(2);
        {
            CBlackMarketTable::TabListPtr spTabs = CBlackMarketTable::GetInstance()->GetTabs();
            if (spTabs.get())
                AppendTabs(categories, spTabs.operator->());
        }
        data.FUN_1409adbe0("categoryArray", categories.GetValue());
        ASArray jobs(2);
        ASObj jobAll(2);
        if (AddLabeledEntry /*GMS2 AddFirstEntry*/(jobAll, L"$s_blackmarket_dropdown_joball", "code", 200))
            jobs.PushValue(jobAll.GetValue());
        ATL::CAtlArray<unsigned int> jobCodes;
        FUN_140222be0(reinterpret_cast<ATL::CAtlArray<Unk_LevelEntry>&>(jobCodes));
        size_t nJobs = jobCodes.GetCount();
        for (size_t i = 0; i < nJobs; i++)
        {
            unsigned int nJob = jobCodes.GetAt(i);
            CStringW strJob = CStringTable::GetInstance()->FUN_141811980(0x4d, nJob);
            ASObj job(2);
            if (AddLabeledEntry /*GMS2 AddNextEntry*/(job, strJob, "code", nJob))
                jobs.PushValue(job.GetValue());
        }
        data.FUN_1409adbe0("jobArray", jobs.GetValue());
        data.SetIntMember /*GMS2 data.PutInt*/("maxLevel", 99);
        ASArray ranks(2);
        ASObj rankAll(2);
        if (AddLabeledEntry /*GMS2 AddNextEntry*/(rankAll, L"$s_blackmarket_dropdown_rankall", "rank", 0))
            ranks.PushValue(rankAll.GetValue());
        CStringW strRankFormat = GetStringCommon(0x91c);
        for (int nRank = 2; nRank < 7; nRank++)
        {
            CStringW strRank = StringFormat((const wchar_t*)strRankFormat, CStringTable::GetInstance()->GetRankName(nRank));
            ASObj rank(2);
            if (AddLabeledEntry /*GMS2 AddNextEntry*/(rank, strRank, "rank", nRank))
                ranks.PushValue(rank.GetValue());
        }
        data.FUN_1409adbe0 /*GMS2 data.PutValue*/("itemRankArray", ranks.GetValue());
    }
    if (m_20.get())
        m_20->Invoke("buildSearchOptionList", data.GetValue());
}
MS2_REPLACE_METHOD(0x140F0E050, BlackMarketPageItemSearch, BuildSearchOptionList, 1873, 0x3EC94AF5);

// @0x140f0e7b0
void BlackMarketPageItemSearch::AppendTabs(ASArray& out, ATL::CAtlList<Unk_BmPtr<CBlackMarketTable::TabInfo> >* pTabs)
{
    for (POSITION pos = pTabs->GetHeadPosition(); pos; pTabs->GetNext(pos))
    {
        Unk_BmPtr<CBlackMarketTable::TabInfo> spTab = pTabs->GetAt(pos);
        if (spTab.get())
        {
            ASObj tab(2);
            FUN_140f15760(tab, spTab);
            out.PushValue(tab.GetValue());
            m_tabs.SetAt(spTab->m_nId, spTab);
            if (spTab->m_bShowIncludeLowTab)
                AppendTabs(out, &spTab->m_children);
        }
    }
}

// @0x140f0e940
// MS2-FUNCTIONAL: instruction-identical; the thread-safe static guard (TLS index, guard and static data refs) keeps it
// from pairing exactly, as with the other function-local statics
void BlackMarketPageItemSearch::BuildOptionLists(ASObj& out, int nTabId)
{
    Unk_BmPtr<CBlackMarketTable::TabInfo> spTab(0);
    static CBlackMarketTable* s_pTable = CBlackMarketTable::GetInstance();
    if (s_pTable == 0)
        return;
    if (m_tabs.Lookup(nTabId, spTab))
    {
        int nOptionId = spTab->m_nOptionId;
        if (nOptionId >= 0 && m_nOptionId != nOptionId)
        {
            CBlackMarketTable::IdArrayPtr spTables = s_pTable->GetOptionStats(nOptionId);
            if (spTables.get() && !spTables->IsEmpty())
            {
                size_t nTables = spTables->GetCount();
                for (size_t i = 0; i < nTables; i++)
                {
                    unsigned int nTableId = spTables->GetAt(i);
                    CBlackMarketTable::StatArrayPtr spStats = s_pTable->GetStatTable(nTableId);
                    if (!spStats)
                        continue;
                    {
                        size_t nStats = spStats->GetCount();
                        ASArray list(2);
                        ASObj none(2);
                        none.FUN_1409c0dc0("label", "$s_blackmarket_dropdown_notselect");
                        none.SetIntMember("idx", -1);
                        list.PushValue(none.GetValue());
                        CStringW strPercentFormat(L"%s (%%)");
                        for (size_t j = 0; j < nStats; j++)
                        {
                            CBlackMarketTable::StatPtr spStat = spStats->GetAt(j);
                            if (!spStat)
                                continue;
                            ASObj stat(2);
                            CStringW strLabel;
                            if (spStat->m_nPercent != 0)
                                strLabel.Format((const wchar_t*)strPercentFormat, (const wchar_t*)spStat->m_strName);
                            else
                                strLabel = spStat->m_strName;
                            stat.SetWStringMember("label", strLabel);
                            stat.SetIntMember("idx", spStat->m_nId);
                            stat.FUN_140f17290("group", spStat->m_nKind);
                            stat.SetIntMember("percent", spStat->m_nPercent);
                            stat.SetMemberFloat("defaultValue", spStat->m_fDefault);
                            list.PushValue(stat.GetValue());
                        }
                        m_nOptionId = nOptionId;
                        CString strList = Unk_SocketFormat("option{0}", i);
                        out.FUN_1409adbe0(strList, list.GetValue());
                        CString strId = Unk_SocketFormat("option{0}_id", i);
                        out.SetMemberUInt(strId, nTableId);
                    }
                }
            }
        }
        m_bAutoCompleteName = spTab->m_bAutoCompleteName;
        out.SetIntMember("optionId", nOptionId);
        out.SetBoolMember("autoCompleteName", spTab->m_bAutoCompleteName);
        out.SetBoolMember("result", true);
    }
}

// @0x140f0efe0
void BlackMarketPageItemSearch::FillSubTabArray(ASObj& out, int nTabId)
{
    ASArray list(2);
    Unk_BmPtr<CBlackMarketTable::TabInfo> spTab(0);
    if (m_tabs.Lookup(nTabId, spTab) && !spTab->m_bShowIncludeLowTab)
    {
        ATL::CAtlList<Unk_BmPtr<CBlackMarketTable::TabInfo> >* pChildren = &spTab->m_children;
        AppendTabs(list, pChildren);
    }
    out.FUN_1409adbe0("array", list.GetValue());
}

// @0x140f0f0f0
void BlackMarketPageItemSearch::FillSearchResults(int nFirst, int nEnd, POSITION pos)
{
    if (m_20.get())
    {
        ASArray list(2);
        int nCount = FUN_140f15350(nFirst, nEnd, pos, list, CBlackMarketMan::GetInstance()->m_listSearch);
        m_20->Invoke("buildPage", list, nCount);
    }
}

// @0x140f0f1d0
void BlackMarketPageItemSearch::ClearNameInput()
{
    if (m_spInputName)
        m_spInputName->SetTextW(L"");
}
MS2_REPLACE_METHOD(0x140F0F1D0, BlackMarketPageItemSearch, ClearNameInput, 110, 0xB6448B2E);

// @0x140f0f250
void BlackMarketPageItemSearch::OnSearchDelayError()
{
    m_nPending = 0;
    m_bSendPending = false;
    if (m_20.get())
        m_20->Invoke("errorSearchFromDelay");
}
MS2_REPLACE_METHOD(0x140F0F250, BlackMarketPageItemSearch, OnSearchDelayError, 104, 0x982CFE0B);

// @0x140f0f2c0
int BlackMarketPageItemSearch::CanSearchNow()
{
    unsigned int dwNow = GetTickCountMs2();
    if (dwNow < (unsigned int)((int)FUN_14028d260(1.0f) + m_dwSearchTick))
        return 0;
    return 1;
}

// @0x140f0f310
int BlackMarketPageItemSearch::ReadSearchCondition(ASData* pArgs, int n)
{
    if (m_nPending > 0)
        return 0;
    if (!m_spCond)
        m_spCond.AssignRaw(new CBlackMarketSchCond());
    Scaleform::GFx::Value ret = pArgs->PopValue();
    {
        MS2Ptr<AScript> spData = FUN_1409e7dc0(m_50, ret);
        if (spData.get())
        {
            int nCategory = spData->GetMember("categoryId").GetInt();
            Unk_BmPtr<CBlackMarketTable::TabInfo> spTab(0);
            if (!m_tabs.Lookup(nCategory, spTab))
                return 0;
            CStringW strItemName = spData->GetWString("itemName");
            int nMinLevel = atoi(spData->GetMember("minLevel").GetString());
            int nMaxLevel = atoi(spData->GetMember("maxLevel").GetString());
            if (nMaxLevel == 0)
                nMaxLevel = 99;
            nMinLevel = nMinLevel < nMaxLevel ? nMinLevel : nMaxLevel;
            nMaxLevel = nMinLevel > nMaxLevel ? nMinLevel : nMaxLevel;
            int nJobCode = spData->GetMember("jobCode").GetInt();
            int nRank = spData->GetMember("rank").GetInt();
            int nPage = spData->GetMember("pageNumber").GetInt();
            CStringW strSort = spData->GetWString("sortDataName");
            BOOL bSortUp = spData->GetMember("isSortUp").GetBool() != false;
            BOOL bOptionSearch = spData->GetMember("isOptionSearch").GetBool() != false;
            int nLimit = 1;
            int nEnchantMin = spData->GetMember("enchantMinLevel").GetInt();
            int nEnchantMax = spData->GetMember("enchantMaxLevel").GetInt();
            if (nEnchantMax == -1)
                nEnchantMax = 15;
            int nSocketMin = nSocketMin = spData->GetMember("socketMinCount").GetInt();
            int nSocketMax = nSocketMax = spData->GetMember("socketMaxCount").GetInt();
            if (nSocketMax == -1)
                nSocketMax = 3;
            if (m_spCond.get())
            {
                m_nCategory = nCategory;
                m_spCond->m_dw18 = FUN_1401bd000(nCategory);
                m_spCond->m_dw1c = FUN_1401bd010(nCategory);
                m_spCond->m_dw20 = nMinLevel;
                m_spCond->m_dw24 = nMaxLevel;
                m_spCond->m_dw28 = FUN_1402227e0(nJobCode, nJobCode == 200);
                m_spCond->m_dw2c = nRank;
                m_spCond->m_strName = strItemName;
                m_spCond->m_dw48 = nPage;
                m_spCond->m_dw54 = FUN_140f156d0(strSort, bSortUp);
                m_spCond->m_dw5c = bOptionSearch;
                m_spCond->m_dw60 = nLimit;
                m_spCond->m_dw30 = nEnchantMin;
                m_spCond->m_dw34 = nEnchantMax;
                m_spCond->m_dw38 = nSocketMin;
                m_spCond->m_dw3c = nSocketMax;
                if (bOptionSearch)
                {
                    CString strKey;
                    for (int i = 0; i < 3; i++)
                    {
                        strKey = StringFormat("option{0}", i);
                        Scaleform::GFx::Value option = spData->GetMember(strKey);
                        if (!option.IsUndefined())
                        {
                            MS2Ptr<AScript> spOption = FUN_1409e7dc0(m_50, option);
                            if (spOption.get())
                            {
                                int nStat = spOption->GetMember("idx").GetInt();
                                int nGroup = spOption->GetMember("group").GetInt();
                                BOOL bPercent = spOption->GetMember("percent").GetInt() == 1;
                                if (nGroup == 0)
                                    m_spCond->m_aMin[i] = FUN_1401bce20(nGroup, bPercent, nStat);
                                else
                                    m_spCond->m_aMin[i] = FUN_1401bceb0(nGroup, bPercent, nStat);
                                double dValue = spOption->GetMember("minValue").GetNumber();
                                int nValue = 0;
                                if (bPercent)
                                {
                                    int nScaled = FUN_1406198a0(100, (float)dValue);
                                    int nRem = nScaled % 10;
                                    int nRound = nScaled - nRem;
                                    int nStep = 0;
                                    if (nScaled != nRound)
                                    {
                                        nRound = nRem >= 5 ? nRound + 10 : nRound;
                                        nStep = nScaled < nRound ? -5 : 5;
                                    }
                                    else
                                    {
                                        nStep = -5;
                                    }
                                    nRound = nRound + nStep;
                                    nValue = nRound < 0 ? 0 : nRound;
                                }
                                else
                                {
                                    nValue = (int)dValue;
                                }
                                m_spCond->m_aMax[i] = nValue;
                            }
                        }
                        else
                        {
                            m_spCond->m_aMin[i] = 0;
                            m_spCond->m_aMax[i] = 0;
                        }
                    }
                }
                if (m_spCond->m_dw5c == 1)
                {
                    CStringW strName = m_spCond->m_strName.Trim();
                    if (strName.IsEmpty() == true && m_spCond->m_dw1c == 99999)
                    {
                        m_spCond = 0;
                        ShowMessageBox(GetStringCommonByKey(L"s_blackmarket_error_cannot_searchex_without_condition"), 0, 0, L"");
                        return 0;
                    }
                }
                m_nPending = nCategory;
                m_bSendPending = true;
                return 1;
            }
        }
    }
    return 0;
}

// @0x140f103c0
void BlackMarketPageItemSearch::OnClickBuy(unsigned __int64 nId, const CString& strState)
{
    MS2Ptr<CBlackMarketProduct> spEntry = CBlackMarketMan::GetInstance()->FindSearchProduct(nId);
    if (spEntry == 0 || spEntry->m_item == 0)
        return;
    const CString& strCur = strState;
    int nState = (int)spEntry->GetState(false);
    CString strNow = FUN_140f14ae0(nState);
    if (strCur.CompareNoCase(strNow) != 0)
        UpdateItem(spEntry, nState);
    if (nState == 4)
    {
        FUN_141275260(0x87, 1, 1);
        return;
    }
    if (nState == 3)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_blackmarket_error_buy_expired"), 1, 1);
        return;
    }
    if (spEntry->m_qw68 == DAT_143ab2820)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_blackmarket_error_cannot_buy_ownProduct"), 0, 0, L"");
        return;
    }
    __int64 nPrice = spEntry->PriceFor(1);
    if (DAT_143ab2898 < nPrice)
    {
        FUN_141275260(0x34, 1, 1);
        return;
    }
    AskBuyCount(spEntry);
}

// @0x140f10720
int BlackMarketPageItemSearch::AddLabeledEntry(ASObj& obj, const CStringW& strLabel, const CString& strKey, int nValue)
{
    obj.SetWStringMember("label", strLabel);
    obj.SetIntMember(strKey, nValue);
    return 1;
}
MS2_REPLACE_METHOD(0x140F10720, BlackMarketPageItemSearch, AddLabeledEntry, 116, 0xB74BC084);

// @0x140f107a0
void BlackMarketPageItemSearch::BuyProduct(unsigned __int64 nId, int nCount)
{
    MS2Ptr<CBlackMarketProduct> spEntry = CBlackMarketMan::GetInstance()->FindSearchProduct(nId);
    if (spEntry == 0 || spEntry->m_item == 0)
        return;
    __int64 nPrice = spEntry->PriceFor(nCount);
    if (DAT_143ab2898 < nPrice)
    {
        FUN_141275260(0x34, 1, 1);
        return;
    }
    FUN_1412761e0(m_20, 0);
    m_request.SetProduct(5, 0, 0);
    CBlackMarketMan::GetInstance()->SendBlackMarketMode5(nId, nCount);
}

// @0x140f108e0
void BlackMarketPageItemSearch::AskBuyCount(MS2Ptr<CBlackMarketProduct> spEntry)
{
    if (spEntry == 0)
        return;
    int nCount = spEntry->m_nCount;
    if (nCount > 1)
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x12, 0x295, 0, L"");
        if (spBox)
        {
            __int64 nProductId = spEntry->m_qw18;
            MS2Ptr<CItem> spItem = spEntry->m_item;
            int nUnitCount = 1;
            spBox->SetTitle(GetStringCommon(0x45f));
            spBox->SetButtonLabelIds(0x47d, 0x476, 0);
            MS2Ptr<CMsgBoxDataItem> spData = new CMsgBoxDataItem();
            spData->SetName(((CItem*)spItem)->FUN_140527b10(), true, ((CItem*)spItem)->GetRarity());
            spData->m_nUnitCount = nUnitCount;
            spData->m_nCount = 1;
            spData->m_nMax = spEntry->RollCount();
            spData->m_nPrice = (int)spEntry->PriceFor(1);
            spData->m_spItem = spItem;
            spBox->SetItem(spData);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &BlackMarketPageItemSearch::FUN_140f113e0));
            spBox->FUN_141a024a0(0);
            spBox->Append<__int64>(nProductId);
            FUN_140d73c60(spBox);
        }
    }
    else
    {
        FUN_140f10d90(spEntry, 1);
    }
}

// @0x140f10d90
void BlackMarketPageItemSearch::FUN_140f10d90(MS2Ptr<CBlackMarketProduct> spEntry, int nCount)
{
    if (spEntry == 0)
        return;
    MS2Ptr<CItem> spItem = spEntry->m_item;
    if (spItem == 0)
        return;
    MS2Ptr<CItem> spShow = spItem;
    if (nCount != ((CItem*)spShow)->GetCount())
    {
        spShow.AssignRaw(new CItem());
        ((CItem*)spShow)->InitWithCount(((CItem*)spItem)->GetItemId(), ((CItem*)spItem)->GetRarity(), 0, nCount);
    }
    __int64 nProductId = spEntry->m_qw18;
    __int64 nPrice = spEntry->PriceFor(nCount);
    CStringW strMsg;
    CStringW strPrice = FUN_1409404f0(nPrice);
    CStringW strDefault = GetStringCommonByKey(L"s_msg_blackmarket_ask_buy_text_default");
    if (FUN_140633a90(spItem))
    {
        int nTradeCount = ((CItem*)spItem)->GetTransferCount();
        int nLeft = nTradeCount - 1;
        strMsg = FUN_14028dfa0(CStringW(L"s_msg_blackmarket_ask_buy_limit_tradecount"), strPrice, nTradeCount, nLeft, strDefault);
    }
    else
    {
        strMsg = FormatStringId(0x947, strPrice, strDefault);
    }
    MS2Ptr<CMsgBoxData> spBox = new CMsgBoxData(0x11);
    spBox->SetItemEntry(spShow, ((CItem*)spItem)->FUN_140527b10(), 1, 0, -1, -1, 1);
    spBox->SetMsg(strMsg);
    spBox->SetButtonLabelIds(0x477, 0x478, 0);
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &BlackMarketPageItemSearch::OnBuyCountMsgBox));
    spBox->Append<__int64>(nProductId);
    spBox->Append<int>(nCount);
    FUN_140d73c60(spBox);
}

// @0x140f113e0
bool BlackMarketPageItemSearch::FUN_140f113e0(int nResult, const CMsgBoxData& box)
{
    if (m_20 == 0)
        return true;
    if (nResult == 0)
    {
        CStringW strText = box.FUN_141a02d50();
        ATL::CAtlArray<CStringW> parts;
        if (!FUN_14028cb70(strText, parts, L",", 2))
            return true;
        __int64 nId = box.FUN_141a02f10(0, 0);
        int nCount = FUN_1407181a0(parts[1]);
        MS2Ptr<CBlackMarketProduct> spEntry = CBlackMarketMan::GetInstance()->FindSearchProduct(nId);
        if (spEntry == 0 || spEntry->m_item == 0)
            return true;
        FUN_140f10d90(spEntry, nCount);
    }
    return true;
}

// @0x140f115b0
bool BlackMarketPageItemSearch::OnBuyCountMsgBox(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        __int64 nId = box.FUN_141a02f10(0, 0);
        int nCount = box.FUN_141a02e50(1, 0);
        BuyProduct(nId, nCount);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140F115B0, BlackMarketPageItemSearch, OnBuyCountMsgBox, 94, 0xDFDE82A5);

// ---- BlackMarketRegisterItem ----------------------------------------------------------------------------------------

// @0x140f11620
BlackMarketRegisterItem::BlackMarketRegisterItem()
    : m_nItemId(0), m_nRank(0), m_nPrice(0), m_nDefault(0)
{
    m_nDefault = FUN_1401bcd30();
}

// @0x140f11680
void BlackMarketRegisterItem::Reset()
{
    m_nItemId = 0;
    m_nRank = 0;
    m_nPrice = 0;
    m_nDefault = FUN_1401bcd30();
}
MS2_REPLACE_METHOD(0x140F11680, BlackMarketRegisterItem, Reset, 63, 0xB592D8CF);

// @0x140f116d0
int BlackMarketRegisterItem::IsSame(int nId, int nRank)
{
    if (nId == m_nItemId && nRank == m_nRank)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x140F116D0, BlackMarketRegisterItem, IsSame, 51, 0xC5340896);

// @0x140f11710
int BlackMarketRegisterItem::Set(MS2Ptr<CItem> spItem)
{
    if (!spItem)
    {
        Reset();
        return 0;
    }
    int nId = spItem->GetItemId();
    int nRank = spItem->GetRarity();
    if (IsSame(nId, nRank))
        return 0;
    m_nItemId = nId;
    m_nRank = nRank;
    m_nPrice = 0;
    m_nDefault = FUN_1401bcd30();
    return 1;
}
MS2_REPLACE_METHOD(0x140F11710, BlackMarketRegisterItem, Set, 244, 0x53030FD3);

// @0x140f11810
void BlackMarketRegisterItem::SetPrice(unsigned __int64 nPrice)
{
    m_nPrice = nPrice;
}
MS2_REPLACE_METHOD(0x140F11810, BlackMarketRegisterItem, SetPrice, 25, 0x4B644A6B);

// @0x140f11830
unsigned __int64 BlackMarketRegisterItem::GetPrice()
{
    return m_nPrice;
}
MS2_REPLACE_METHOD(0x140F11830, BlackMarketRegisterItem, GetPrice, 15, 0x5B8A7339);

// ---- BlackMarketPageItemRegister ------------------------------------------------------------------------------------

// @0x140f11850
BlackMarketPageItemRegister::BlackMarketPageItemRegister()
    : BlackMarketPage("m_registerPage")
{
}

// @0x140f11910
void BlackMarketPageItemRegister::OnInit()
{
    BlackMarketPage::OnInit();
    ASObj data(2);
    {
#ifndef MS2_GMS2
        __int64 nMin = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMinPrice.Read();
        __int64 nMax = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMaxPrice.Read();
#else   // MS2_GMS2
        __int64 nMin = CBlackMarketSellMaxPriceTable::GetInstance()->GetMinPrice();
        __int64 nMax = CBlackMarketSellMaxPriceTable::GetInstance()->GetMaxPrice(0, static_cast<eItemRank>(0));
#endif  // !MS2_GMS2
        CStringW strTooltip = FormatStringId(0x94a, FUN_1409404f0(nMin), FUN_1409404f0(nMax));
        data.FUN_1409c1180("minPrice", nMin);
        data.FUN_1409c1180("maxPrice", nMax);
        data.SetWStringMember("tooltipSellPrice", strTooltip);
        CStringW strFee = FUN_140f14900(0);
        data.SetWStringMember("noticeFee", strFee);
    }
    m_30->Invoke("initData", data.GetValue());
    m_spCounter = m_30->FUN_1409b4620("m_counter");
    if (MS2Ptr<ASMovieClip> spControl = m_30->FUN_1409b4560("m_registerControl"))
    {
        m_spTotalPrice = spControl->FUN_1409b4620("m_totalprice");
        MS2Ptr<ASTextField> spNumber = spControl->FUN_1409b4620("m_totalpriceNumberString");
        if (spNumber)
        {
            if (CFeatureManager::GetInstance()->IsFeatureEnabled(0xc5) == true)
            {
                spNumber->vfunc_4(true);
                spNumber->SetTextHTMLW(FUN_141275860(0));
                m_spTotalPriceNumber = spNumber;
            }
            else
            {
                spNumber->vfunc_4(false);
                MS2Ptr<ASTextField> spMax = spControl->FUN_1409b4620("m_maxPrice");
                float y = spNumber->GetY();
                if (spMax)
                    spMax->SetYFloat(y);
                MS2Ptr<ASTextField> spTextMax = spControl->FUN_1409b4620("m_textMaxPrice");
                if (spTextMax)
                    spTextMax->SetYFloat(y);
            }
        }
    }
    m_30->AddEventListener("changeTotalPrice", Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &BlackMarketPageItemRegister::UpdateTotalPriceNumber), 0, 0, 0, nullptr);   // pointer user data (the void* overload): the exe stores a qword 0
}

// @0x140f12090
void BlackMarketPageItemRegister::vfunc_2()
{
    BlackMarketPage::vfunc_2();
    m_bFilled = false;
    m_spCounter = 0;
    m_spTotalPriceNumber = 0;
    m_spTotalPrice = 0;
    m_item.Reset();
    m_request.Reset();
}
MS2_REPLACE_METHOD(0x140F12090, BlackMarketPageItemRegister, vfunc_2, 132, 0xA12DB105);

// @0x140f12120
void BlackMarketPageItemRegister::vfunc_3()
{
    if (!m_bShown)
    {
        BuildOwnerItemList(CBlackMarketMan::GetInstance()->m_mapOwn);
        m_bFilled = true;
        m_bShown = true;
    }
}
MS2_REPLACE_METHOD(0x140F12120, BlackMarketPageItemRegister, vfunc_3, 69, 0x752ABA5E);

// @0x140f12170
int BlackMarketPageItemRegister::vfunc_4(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (_stricmp("OnEnableRegister", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CString strSlot = data.FUN_1422b8d30();
            Scaleform::GFx::Value vResult = data.PopValue();
            efd::SmartPointer<InvenSlot> spSlot = GetInvenSlot(Unk_NotifyContext::FindBinding(strSlot));
            if (spSlot)
            {
                __int64 nItemUid = spSlot->GetItemUid();
                MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
                if (spItem.get())
                {
                    if (spSlot->CanRegisterToBlackMarket(&*spItem))
                    {
                        MS2Ptr<AScript> spResult = FUN_1409e7dc0(m_50, vResult);
                        if (spResult.get())
                        {
                            if (FUN_140f14650(static_cast<ASObj&>(*spResult), *spItem, m_item))
                            {
                                static_cast<ASObj*>(spResult.operator->())->SetBoolMember("success", true);
                                SelectItem(spItem);
                            }
                        }
                    }
                }
            }
        }
        return 1;
    }
    else if (_stricmp("OnClickRegister", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            __int64 nUid = FUN_141b71960(data.FUN_1422b8d30());
            __int64 nPrice = ParseInt64W(data.FUN_1422b8f40());
            int nCount = data.PopInt();
            OnClickRegister(nUid, nPrice, nCount);
        }
        return 1;
    }
    else if (_stricmp("OnClickCancelSell", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            unsigned __int64 nId = FUN_140718350(data.FUN_1422b8d30());
            MS2Ptr<CBlackMarketProduct> spEntry = CBlackMarketMan::GetInstance()->FindOwnProduct(nId);
            if (spEntry.get())
            {
                m_request.SetProduct(3, nId, spEntry->GetRemain());
                __int64 nPrice = spEntry->PriceFor(spEntry->GetRemain());
                CStringW strMsg;
                int nState = (int)spEntry->GetState(true);
                if (nState == 5)
                    strMsg = FUN_14028dfa0(CStringW(L"s_msg_blackmarket_ask_stopsale_hide"), FUN_1409404f0(nPrice));
                else if (nState == 3)
                    strMsg = FUN_14028dfa0(CStringW(L"s_msg_blackmarket_ask_stopsale_expired"), FUN_1409404f0(nPrice));
                else
                    strMsg = FUN_14028dfa0(CStringW(L"s_msg_blackmarket_ask_stopsale"), FUN_1409404f0(nPrice));
                MS2Ptr<CMsgBoxData> spBox = new CMsgBoxData(0x11);
                spBox->SetItemEntry(spEntry->m_item, spEntry->m_item->FUN_140527b10(), 1, 0, -1, -1, 1);
                spBox->SetMsg(strMsg);
                spBox->SetButtonLabelIds(0x477, 0x478, 0);
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &BlackMarketPageItemRegister::FUN_140f13950));
                FUN_140d73c60(spBox);
            }
        }
        return 1;
    }
    else if (_stricmp("OnClearSlot", szMethod) == 0)
    {
        m_item.Reset();
        return 1;
    }
    return 0;
}

// @0x140f12c10
MS2Ptr<CBlackMarketProduct> BlackMarketPageItemRegister::vfunc_6(unsigned __int64 nId)
{
    return CBlackMarketMan::GetInstance()->FindOwnProduct(nId);
}
MS2_REPLACE_METHOD(0x140F12C10, BlackMarketPageItemRegister, vfunc_6, 71, 0x93A8B238);

// @0x140f12c60
void BlackMarketPageItemRegister::vfunc_5()
{
    if (m_bFilled)
    {
        if (m_spCounter)
        {
            int nCount = (int)CBlackMarketMan::GetInstance()->GetOwnProductCount();
            int nMax = 0x1c;
            CStringW strText = FUN_14028dfa0(CStringW(L"s_blackmarket_register_counter"), nCount, nMax);
            m_spCounter->SetTextHTMLW(strText);
        }
        m_bFilled = false;
    }
}
MS2_REPLACE_METHOD(0x140F12C60, BlackMarketPageItemRegister, vfunc_5, 205, 0x99A30F19);

// @0x140f12d40
void BlackMarketPageItemRegister::FUN_140f12d40(MS2Ptr<CBlackMarketProduct> spEntry)
{
    if (m_20 == 0 || spEntry == 0)
        return;
    if (!m_bShown)
        return;
    ASObj obj(2);
    int nIndex = -1;
    if (FUN_140f14ce0(obj, spEntry, true))
    {
        nIndex = m_20->Invoke("registItemComplete", obj.GetValue()).GetInt();
        spEntry->m_n88 = nIndex;
    }
#ifndef MS2_GMS2
    int nDays = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellEndDay.Read();
#else   // MS2_GMS2
    int nDays = GetSellEndDays();
#endif  // !MS2_GMS2
    CStringW strMsg = FormatStringId(0x943, nDays);
    ShowItemMessageBox(spEntry->m_item, strMsg, "");
    PlaySystemSound("BlackMarket_Ready", "");
    m_bFilled = true;
}

// @0x140f13030
void BlackMarketPageItemRegister::FUN_140f13030(MS2Ptr<CBlackMarketProduct> spEntry, int nReason)
{
    if (m_20 == 0 || spEntry == 0)
        return;
    if (!m_bShown)
        return;
    m_20->Invoke("removeItemComplete", FUN_140719a80(spEntry->m_qw18));
    m_bFilled = true;
    CStringW strMsg;
    if (nReason == 0)
        strMsg = GetStringCommon(0x944);
    else
        strMsg = GetStringCommonByKey(L"s_msg_blackmarket_complete_remove_already");
    ShowItemMessageBox(spEntry->m_item, strMsg, "");
}

// @0x140f132c0
void BlackMarketPageItemRegister::BuildOwnerItemList(CBlackMarketMan::ProductMap& own)
{
    if (m_20 == 0)
        return;
    ASArray list(2);
    FUN_140f15570(list, own);
    m_20->Invoke("buildOwnerItemList", list.GetValue());
}
MS2_REPLACE_METHOD(0x140F132C0, BlackMarketPageItemRegister, BuildOwnerItemList, 220, 0x467E0E18);

// @0x140f133b0
void BlackMarketPageItemRegister::OnReplyReceived(int nAction)
{
    if (m_request.Done(nAction))
        FUN_1412761e0(m_20, 1);
}
MS2_REPLACE_METHOD(0x140F133B0, BlackMarketPageItemRegister, OnReplyReceived, 97, 0xCCD30EAC);

// @0x140f13420
void BlackMarketPageItemRegister::FUN_140f13420(NotifyContext::BindData* pSlot, CItem& item)
{
    if (m_20 == 0)
        return;
    NotifyContext::BindData* pBind;
    NotifyContext::BindData* pUnused;
    pUnused = pBind = Unk_NotifyContext::FindBinding(pSlot->GetName());
    if (pBind != 0)
    {
        ASObj obj(2);
        if (FUN_140f14650(obj, item, m_item))
        {
            m_20->Invoke("setRegisterItem", pBind->GetData(), obj.GetValue());
            SelectItem(MS2Ptr<CItem>(&item));
        }
    }
}

// @0x140f13610
void BlackMarketPageItemRegister::UpdateTotalPriceNumber(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_spTotalPriceNumber == 0 || m_spTotalPrice == 0)
        return;
    CStringW strPrice = FUN_14083cf10(m_spTotalPrice->GetTextW());
    CStringW strText = FUN_14028dfa0(CStringW(L"s_blackmarket_totalprice_numberstring"), FUN_141275900(strPrice));
    m_spTotalPriceNumber->vfunc_4(true);
    m_spTotalPriceNumber->SetTextHTMLW(strText);
}
MS2_REPLACE_METHOD(0x140F13610, BlackMarketPageItemRegister, UpdateTotalPriceNumber, 380, 0xC3B47861);

// @0x140f137a0
void BlackMarketPageItemRegister::FUN_140f137a0(int nItemId, int nRank, unsigned __int64 nPrice)
{
    if (m_20 == 0)
        return;
    if (!m_item.IsSame(nItemId, nRank))
        return;
    m_item.SetPrice(nPrice);
    if (m_20.get())
    {
        CStringW strPrice(nPrice == 0 ? L"$s_blackmarket_price_in_shop_unknown" : (const wchar_t*)FUN_1409404f0(nPrice));
        m_20->Invoke("setRefPrice", strPrice);
    }
}

// @0x140f13950
bool BlackMarketPageItemRegister::FUN_140f13950(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        FUN_1412761e0(m_20, 0);
        CBlackMarketMan::GetInstance()->SendBlackMarketMode3(m_request.m_nKey);
    }
    else
    {
        m_request.Reset();
    }
    return true;
}
MS2_REPLACE_METHOD(0x140F13950, BlackMarketPageItemRegister, FUN_140f13950, 127, 0xB38F8A72);

// @0x140f139e0
bool BlackMarketPageItemRegister::OnFeeNoticeClosed(int nResult, const CMsgBoxData& box)
{
    SendRegisterRequest();
    return true;
}
MS2_REPLACE_METHOD(0x140F139E0, BlackMarketPageItemRegister, OnFeeNoticeClosed, 35, 0xEE40416C);

void*GetGameRule();

// @0x140f13a10
bool BlackMarketPageItemRegister::FUN_140f13a10(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    FUN_140d74e50(6);
    int nRate = reinterpret_cast<CGameRule *>(GetGameRule())->GetBlackMarketFeeDiscountRate();
    if (nRate >= 0)
    {
        __int64 nBegin = reinterpret_cast<CGameRule *>(GetGameRule())->GetBlackMarketFeeDiscountBeginTime();
        __int64 nEnd = reinterpret_cast<CGameRule *>(GetGameRule())->GetBlackMarketFeeDiscountEndTime();
        CStringW strMsg = FormatStringId(0x949, FUN_14083bab0(CMsTime(nBegin), L"/"), FUN_14083bab0(CMsTime(nEnd), L"/"), FormatPercent(nRate, true));
        ShowMessageBoxWithCallback(strMsg, 0, Delegate<bool(int, const CMsgBoxData&)>(this, &BlackMarketPageItemRegister::OnFeeNoticeClosed));
    }
    else
    {
        SendRegisterRequest();
    }
    return true;
}

// @0x140f13ce0
void BlackMarketPageItemRegister::SelectItem(MS2Ptr<CItem> spItem)
{
    if (!spItem)
        return;
    if (m_item.Set(spItem))
        CBlackMarketMan::GetInstance()->SendBlackMarketMode8(m_item.m_nItemId, m_item.m_nRank);
}
MS2_REPLACE_METHOD(0x140F13CE0, BlackMarketPageItemRegister, SelectItem, 154, 0x160E98B9);

// @0x140f13d80
void BlackMarketPageItemRegister::SendRegisterRequest()
{
    CStringW strKeyword = m_request.m_strKeyword;
    ATL::CAtlArray<CStringW> parts;
    FUN_14025a680(strKeyword, parts, L",");
    if (parts.GetCount() >= 3)
    {
        __int64 nUid = ParseUInt64W(parts.GetAt(0));
        __int64 nPrice = ParseInt64W(parts.GetAt(1));
        int nCount = FUN_1407181a0(parts.GetAt(2));
        CBlackMarketMan::GetInstance()->SendBlackMarketMode2(nUid, nPrice, nCount);
    }
}
MS2_REPLACE_METHOD(0x140F13D80, BlackMarketPageItemRegister, SendRegisterRequest, 232, 0xE2EC43A2);

// @0x140f13e70
void BlackMarketPageItemRegister::OnClickRegister(unsigned __int64 nUid, __int64 nPrice, int nCount)
{
    if (nUid == 0)
        return;
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
    if (!spItem)
    {
        FUN_140d73bc0(0x935, 0, 0, L"");
        return;
    }
    if (spItem->GetCount() < (unsigned int)nCount)
    {
        FUN_140d73bc0(0x931, 0, 0, L"");
        return;
    }
    {
        BlockPtr spBlock = reinterpret_cast<CBlockManager *>(GetBlockManager())->FindBlockedAction(0x25);
        if (spBlock.get())
        {
            ShowBlockNotice(spBlock, 0x25, 0);
            return;
        }
    }
    __int64 nTotal = nPrice * nCount;
#ifndef MS2_GMS2
    __int64 nMin = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMinPrice.Read();
    __int64 nMax = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMaxPrice.Read();
#else   // MS2_GMS2
    __int64 nMax = CBlackMarketSellMaxPriceTable::GetInstance()->GetMaxPrice(spItem->GetItemId(), static_cast<eItemRank>(spItem->GetRarity()));
    __int64 nMin = CBlackMarketSellMaxPriceTable::GetInstance()->GetMinPrice();
#endif  // !MS2_GMS2
    if (nTotal < nMin || nMax < nTotal)
    {
        ShowMessageBox(FormatStringId(0x930, FUN_1409404f0(nMin), FUN_1409404f0(nMax)), 0, 0, L"");
        return;
    }
    __int64 nDeposit = FUN_1401bcdb0(nTotal);
    if (DAT_143ab2898 < nDeposit)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_blackmarket_error_register_lack_deposit"), 0, 0, L"");
        return;
    }
    if ((int)CBlackMarketMan::GetInstance()->GetOwnProductCount() < 0x1c)
    {
        CStringW strKeyword = StringFormat(L"{0},{1},{2}", nUid, nPrice, nCount);
        m_request.SetKeyword(2, strKeyword);
        Unk_MesoLimits& limits = CMesoMarketMan::GetInstance()->GetLimits();
        CStringW strTitle = FormatStringId(0x9d8, FUN_1409404f0(nDeposit));
        float fRateB = limits.FUN_140d6e210();
        float fRateA = limits.FUN_140d6e1f0();
        int nFeeRate = GetBlackMarketRegisterDepositPercent();
        CStringW strText = FormatStringId(0x9d9, *TSingleton<Client::Constants>::GetInstance()->BlackMarketSellEndDay.Get(),
            nFeeRate, FUN_1409404f0(GetBlackMarketRegisterDepositMax()), FormatPercent(FUN_1401bcd30(), false),
            *TSingleton<Client::Constants>::GetInstance()->MailExpiryDays.Get(), limits.m_n24, fRateA, fRateB, limits.m_n1C,
            limits.m_n20);
        ShowTermsMessageBoxWithCallback(6, strTitle, strText, Delegate<bool(int, const CMsgBoxData&)>(this, &BlackMarketPageItemRegister::FUN_140f13a10));
    }
    else
    {
        ShowMessageBox(FormatStringId(0x933, 0x1c), 0, 0, L"");
    }
}

// @0x140f14650
int BlackMarketPageItemRegister::FUN_140f14650(ASObj& obj, CItem& item, BlackMarketRegisterItem& reg)
{
    __int64 nDefault = 0;
    int nId = item.GetItemId();
    int nRank = item.GetRarity();
    if (reg.IsSame(nId, nRank))
    {
        if (reg.GetPrice() != 0)
        {
            __int64 nPrice = reg.GetPrice();
            obj.SetWStringMember("refPrice", FUN_1409404f0(nPrice));
        }
    }
#ifndef MS2_GMS2
    __int64 nMax = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellMaxPrice.Read();
#else   // MS2_GMS2
    __int64 nMax = CBlackMarketSellMaxPriceTable::GetInstance()->GetMaxPrice(nId, static_cast<eItemRank>(nRank));
#endif  // !MS2_GMS2
    obj.SetWStringMember("maxPrice", FUN_1409404f0(nMax));
    obj.SetWStringMember("defaultPrice", FUN_1409404f0(nDefault));
    obj.SetWStringMember("itemGUID", FUN_141b71910(item.GetItemUid()));
    obj.SetWStringMember("itemName", GetColoredItemName(item));
    int nItemRank = item.GetRarity();
    if (nItemRank != reg.m_nRank && reg.m_nDefault != FUN_1401bcd30())
    {
        CStringW strFee = FUN_140f14900(nItemRank);
        obj.SetWStringMember("noticeFee", strFee);
    }
    return 1;
}

// @0x140f14900
CStringW BlackMarketPageItemRegister::FUN_140f14900(int nRank)
{
#ifndef MS2_GMS2
    int nDays = TSingleton<Client::Constants>::GetInstance()->BlackMarketSellEndDay.Read();
#else   // MS2_GMS2
    int nDays = GetSellEndDays();
#endif  // !MS2_GMS2
    int nCurrency = FUN_1401bcd30();
    int nFeeRate = GetBlackMarketRegisterDepositPercent();
    __int64 nFee = GetBlackMarketRegisterDepositMax();
    CStringW strFee;
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(0xc5))
        strFee = GetNumberText(nFee);
    else
        strFee = FUN_14083cb20(FUN_140719a00(nFee));
    return FormatStringId(0x92a, nDays, FormatPercent(nCurrency, false), nFeeRate, strFee);
}
MS2_REPLACE_METHOD(0x140F14900, BlackMarketPageItemRegister, FUN_140f14900, 462, 0xB381B06F);

// ---- free helpers ---------------------------------------------------------------------------------------------------

// @0x140f14ae0
CString FUN_140f14ae0(int nState)
{
    switch (nState)
    {
    case 1: return "wait";
    case 2: return "sale";
    case 3: return "expired";
    case 4: return "soldout";
    case 5: return "hide";
    default: return "";
    }
}
MS2_REPLACE(0x140F14AE0, FUN_140f14ae0, 302, 0x062046CE);

// @0x140f14c20
CStringW GetColoredItemName(CItem& item)
{
    unsigned int nColor = CItemDataTable::GetInstance()->GetTextColor((ItemGradeKey)item.GetRarity());
    CStringW strName = FUN_14183e930(item.FUN_140527b10(), nColor);
    return strName;
}
MS2_REPLACE(0x140F14C20, GetColoredItemName, 178, 0xE7807FED);

// @0x140f14ce0
int FUN_140f14ce0(ASObj& obj, MS2Ptr<CBlackMarketProduct> spEntry, bool bManage)
{
    if (!spEntry || !spEntry->m_item)
        return 0;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer != 0)
    {
        MS2Ptr<CItem> spItem = spEntry->m_item;
        if (spItem.get())
        {
            ASSlot slot(2);
            if (slot.FUN_1409c3860(spItem.get(), pPlayer, 0x4415))
                obj.FUN_1409adbe0("slotData", slot.GetValue());
            obj.SetWStringMember("marketSN", FUN_140719a80(spEntry->m_qw18));
            obj.SetWStringMember("name", GetColoredItemName(*spItem));
            obj.FUN_1409c48f0("level", ((CItem*)spItem)->GetLevelLimit());
            __int64 nUnitPrice = spEntry->m_nUnitPrice;
            {
                __int64 nPrice = spEntry->PriceFor(spEntry->GetRemain());
                obj.SetWStringMember("price", FUN_1409404f0(nPrice));
            }
            {
                // CItem::FUN_140527840 returns the item's CItemData (citem.h keeps the older placeholder type).
                MS2Ptr<CItemData> spData = reinterpret_cast<CItemData*>(((CItem*)spItem)->GetData());
                if (spData.get() && spData->property.slotMax > 1)
                    obj.SetWStringMember("price_1", FormatStringId(0x91b, FUN_1409404f0(nUnitPrice)));
            }
            int nState = (int)spEntry->GetState(bManage);
            obj.SetStringMember("saleState", FUN_140f14ae0(nState));
            if (bManage)
            {
                obj.SetBoolMember("manage", bManage);
                obj.SetStringMember("createtime", FUN_1407194b0(spEntry->m_qw20));
                if (nState == 2)
                {
                    CMsTime tEnd(spEntry->m_nExpire);
                    CStringW strPeriod = StringFormat((const wchar_t*)GetStringCommon(0x91d), tEnd.GetYear(), tEnd.GetMonth(),
                        tEnd.GetDay(), tEnd.GetHour(), tEnd.GetMinute(), tEnd.GetSecond());
                    obj.SetWStringMember("period", strPeriod);
                }
            }
            else
            {
                if (spEntry->m_qw68 == DAT_143ab2820)
                    obj.SetBoolMember("myItem", true);
            }
        }
    }
    return 1;
}

// @0x140f15350
int FUN_140f15350(int nFirst, int nEnd, POSITION pos, ASArray& out, CBlackMarketMan::ProductList& list)
{
    if (nFirst >= 0 && nFirst <= nEnd && !list.IsEmpty())
    {
        int i = nFirst;
        nEnd = (nFirst + 6 < nEnd) ? nFirst + 6 : nEnd;
        for (POSITION cur = (pos == 0) ? list.GetHeadPosition() : pos; cur != 0; list.GetNext(cur), i++)
        {
            if (i > nEnd)
                break;
            MS2Ptr<CBlackMarketProduct> spEntry = list.GetAt(cur);
            if (spEntry.get())
            {
                ASObj obj(2);
                if (FUN_140f14ce0(obj, spEntry, false))
                {
                    spEntry->m_n88 = i;
                    out.PushValue(obj.GetValue());
                }
            }
        }
    }
    return (int)list.GetCount();
}

// @0x140f15570
void FUN_140f15570(ASArray& out, CBlackMarketMan::ProductMap& own)
{
    int nIndex = 0;
    for (POSITION pos = own.GetStartPosition(); pos != 0; own.GetNext(pos), nIndex++)
    {
        ASObj obj(2);
        MS2Ptr<CBlackMarketProduct> spEntry = own.GetValueAt(pos);
        if (spEntry.get())
        {
            if (FUN_140f14ce0(obj, spEntry, true))
            {
                out.PushValue(obj.GetValue());
                spEntry->m_n88 = nIndex;
            }
        }
    }
}
MS2_REPLACE(0x140F15570, FUN_140f15570, 338, 0xD2F5FFBA);

// @0x140f156d0
int FUN_140f156d0(const CStringW& strSort, BOOL bUp)
{
    if (strSort.CompareNoCase(L"level") == 0)
        return bUp ? 0xb : 0xc;
    else if (strSort.CompareNoCase(L"price") == 0)
        return bUp ? 0x15 : 0x16;
    return 0;
}
MS2_REPLACE(0x140F156D0, FUN_140f156d0, 126, 0x3DDFD6BF);

// @0x140f15760
void /*GMS2 __forceinline void*/ FUN_140f15760(ASObj& out, Unk_BmPtr<CBlackMarketTable::TabInfo> spTab)
{
    if (spTab.get())
    {
        out.SetWStringMember("label", spTab->m_strName);
        out.SetIntMember /*GMS2 out.PutInt*/("id", spTab->m_nId);
        out.SetIntMember /*GMS2 out.PutInt*/("priority", spTab->m_nPriority);
    }
}
MS2_REPLACE(0x140F15760, FUN_140f15760, 185, 0x82EC7B5D);

// @0x140f15b80
InvenSlot* GetInvenSlot(NotifyContext::BindData* p)
{
    InvenSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x6200023, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}
MS2_REPLACE(0x140F15B80, GetInvenSlot, 73, 0xA75D82B9);

// ---- inline COMDATs of the unit (definition order is irrelevant: COMDATs follow the unit's own functions) ----------

// @0x140f17080
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const ASArray& a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bce40(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140f17150
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140f17290
inline void ASObj::FUN_140f17290(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    (&m_value)->SetMember(szName, data.PopValue());
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca8e80-0x142ca8f40 .text$yd
