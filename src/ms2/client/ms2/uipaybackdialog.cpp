// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The merat payback window ("PaybackDialog"); see
// uipaybackdialog.h. One of the five TUs of the queue unit ?\uiotherpetsystemdialog.cpp (UIOtherPetSystemDialog,
// UIOxQuizDialog, UIPaybackDialog, UIPetExtractionScrollDialog, UIPetSystemDialog). The obj also keeps the inline
// ctor / dtor of ASMeratMarketBuyBillData (its bill row) and the CAtlArray<MS2Ptr<ASBillData> >::Add glue.
// MS2-UNIT: ?\uiotherpetsystemdialog.cpp
// MS2-RANGE: 0x140e6ec50-0x140e70a90 .text$mn
// MS2-RANGE: 0x1400d98b0-0x1400d9b80 .text$di
// MS2-PIN: ??C?$MS2Ptr@VASSlot@@@@QEBAPEAVASSlot@@XZ 0x140e703a0
// MS2-PIN: ?get@?$MS2Ptr@VASSlot@@@@QEBAPEAVASSlot@@XZ 0x140e703b0
// MS2-PIN: ?get@?$MS2Ptr@VTMeratMarketBillDataParam@@@@QEBAPEAVTMeratMarketBillDataParam@@XZ 0x140e70540
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uipaybackdialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include "uipaybackdialog.h"
#include "uimarketbilldialog.h"
#include "tmeratmarketbilldataparam.h"

#include "ms2/placeholder/asmeratmarketbuybilldata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/paybacktable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/paybackmanagerclient.h"
#include "ms2/commonfiles/meratmarketbasketinfo.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/packethandlermanager.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/client/ms2/worldservice.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- statics of the unit's headers ----

static CString s_strPremiumSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal",
                                          "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::FUN_141adc5d0
#include "ms2/commonfiles/os.h"
static CStringA s_strJobCode = "jobCode";
static CStringA s_strSortValue = "sortValue";
static CStringA s_strTabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2

// ---- out-of-unit callees (names describe uses) ----

// The free-function Delegate ctors (COMDATs of an earlier obj).
typedef bool (*Unk_PbBuyFn)(MS2Ptr<TMarketBillDataParam>, const TMarketBillDataParam::PaymentMap&);
typedef bool (*Unk_PbGiftFn)(MS2Ptr<TMarketBillDataParam>, const TMarketBillDataParam::PaymentMap&, const CStringW&, const CStringW&);
extern template Delegate<bool(MS2Ptr<TMarketBillDataParam>, const TMarketBillDataParam::PaymentMap&)>::Delegate(Unk_PbBuyFn);
extern template Delegate<bool(MS2Ptr<TMarketBillDataParam>, const TMarketBillDataParam::PaymentMap&, const CStringW&, const CStringW&)>::Delegate(Unk_PbGiftFn);
extern template class Delegate<bool(Scaleform::GFx::Value*, ASData&, MS2Ptr<TMarketBillDataParam>)>::DelegateImpl<bool (*)(Scaleform::GFx::Value*, ASData&, MS2Ptr<TMarketBillDataParam>)>;   // TooltipCallback(&fn) below: impl COMDATs of uiblueprintmarketdialog
// 0x140bbef00 = the TooltipCallback (Delegate) ctor, a COMDAT of uiblueprintmarketdialog

class Unk_140bccd50;
Unk_140bccd50* GetPacketHandlerManager();

// The status-listener registry.
class Unk_PbStatusMgr;
class UIStatusEventDispatcher;

// The UI manager.
class Unk_PbUiMgr;
class CUIService;

class PaybackTable;
class Unk_MeratButtonHelper;
Unk_MeratButtonHelper* GetPaybackManager();                             // the payback manager
UIMarketBillDialog* FindMarketBillDialog(int nUiId);                       // the bill dialog of a UI id

#ifdef MS2_GMS2
#include "ms2/client/ms2/uimarketbilldialog.h"
MS2_GMS2_FIND_UI(UIMarketBillDialog*, FindMarketBillDialog, UIMarketBillDialog, int)
#endif  // MS2_GMS2
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag);   // notice by string id
void FUN_141275260(int nStringId, int nA, int nB);                  // notice by string id
MS2Ptr<CItem> CreateItem(int nItemId, int nGrade);               // a preview item
int FUN_14069c3e0(int nType);                                       // the bill currency of a pay currency
int RoundToInt(float f);                                         // round a percent
CStringW FUN_1409404f0(__int64 nMoney);                             // money text
CStringW FUN_140719900(CStringW str);
CStringW FUN_14083cb20(const CStringW& str);

// The merat market's bill callbacks (UIMeratMarketCommon).
bool FUN_140ebded0(MS2Ptr<TMarketBillDataParam> spParam, const TMarketBillDataParam::PaymentMap& mapPay);
bool FUN_140ebef60(MS2Ptr<TMarketBillDataParam> spParam, const TMarketBillDataParam::PaymentMap& mapPay,
                   const CStringW& strTo, const CStringW& strMessage);
bool GetBillTooltip(Scaleform::GFx::Value* pRetVal, ASData& data, MS2Ptr<TMarketBillDataParam> spParam);

CStringW FUN_140e70010(CStringW str);

// @0x140e6ec50
UIPaybackDialog::UIPaybackDialog()
{
    SetTweenEnabled(1);
    reinterpret_cast<PacketHandlerManager*>(GetPacketHandlerManager())->RegisterHandler(0x10b, Delegate<void(CInPacket&)>(this, &UIPaybackDialog::OnPaybackPacket));
}

// @0x140e6ed70
UIPaybackDialog::~UIPaybackDialog()
{
    reinterpret_cast<PacketHandlerManager*>(GetPacketHandlerManager())->UnregisterHandler(0x10b, Delegate<void(CInPacket&)>(this, &UIPaybackDialog::OnPaybackPacket));
}

// @0x140e6ee70
CString UIPaybackDialog::GetTypeName()
{
    return "PaybackDialog";
}

// @0x140e6eec0
void UIPaybackDialog::vfunc_67()
{
    reinterpret_cast<UIStatusEventDispatcher*>(reinterpret_cast<Unk_PbStatusMgr*>(TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    UIDialog::vfunc_67();
}

// @0x140e6ef20
void UIPaybackDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
#ifndef MS2_GMS2
    if (!reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->IsAvailable(0))
    {
        vfunc_67();
    }
    else
    {
#endif  // !MS2_GMS2
        reinterpret_cast<UIStatusEventDispatcher*>(reinterpret_cast<Unk_PbStatusMgr*>(TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
        FUN_140e6f8c0();
        FUN_140e6fba0();
        FUN_140e6fdf0();
#ifndef MS2_GMS2
    }
#endif  // !MS2_GMS2
}

// @0x140e6efe0
int UIPaybackDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) == 1)
        return 1;
    if (_stricmp(szMethod, "OnBuy") == 0)
    {
#ifndef MS2_GMS2
        if (TSingleton<PaybackTable>::GetInstance()->IsResetWindow())
        {
#else   // MS2_GMS2
        if (!TSingleton<PaybackTable>::GetInstance()->IsFirstPaybackMonth(GetServerTime())
            && TSingleton<PaybackTable>::GetInstance()->IsResetWindow() == true)
        {
#endif  // !MS2_GMS2
            reinterpret_cast<CUIService*>(reinterpret_cast<Unk_PbUiMgr*>(TSingleton<CUIService>::GetInstance()))->CloseDialog((eUIClassID)0x4f93);
            FUN_140d73bc0(0xd4f, 0, 0, CStringW(L""));
            return 1;
        }
        void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
        MS2Ptr<CMeratMarketProduct> spProduct = reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->GetFirstSellingProduct();
        if (spProduct == 0)
        {
            FUN_141275260(0xa0f, 1, 1);
            return 0;
        }
        UIMarketBillDialog* pDialog = FindMarketBillDialog(0x4f17);
        if (pDialog == 0)
            return 0;
        MS2Ptr<TMeratMarketBillDataParam> spParam(new TMeratMarketBillDataParam());
        if (spParam == 0)
            return 0;
        spParam->m_nDialogId = vfunc_48();
        spParam->m_strMovie = GetTypeName();
        int nPay = spProduct->GetPayCurrency();
        int nCurrency = FUN_14069c3e0(nPay);
        spParam->m_nCurrency = nCurrency;
        spParam->SetSourceKind(1);
        spParam->m_dgBuy = TMarketBillDataParam::BuyCallback(&FUN_140ebded0);
        spParam->m_dgGift = TMarketBillDataParam::GiftCallback(&FUN_140ebef60);
        spParam->m_dgTooltip = TMarketBillDataParam::TooltipCallback(&GetBillTooltip);
        spParam->SetGift(false);
        {
            MS2Ptr<CItem> spItem = CreateItem(spProduct->m_premium.m_nItemId, spProduct->m_premium.GetGrade());
            if (spItem == 0)
                return 0;
            MS2Ptr<ASSlot> spSlot(new ASSlot(2));
            if (spSlot.get()->FUN_1409c3860(spItem.get(), pPlayer, 0x1c03f) == 0)
                return 0;
            MS2Ptr<ASMeratMarketBuyBillData> spBill(new ASMeratMarketBuyBillData());
            spBill->SetIconData(spSlot->GetValue());
            spBill->SetProductInfo(spProduct, 0, nCurrency);
            spBill->SetIntMember("serialID", spProduct->m_premium.m_nId);
            MS2Ptr<ASBillData> spRow(spBill);
            spParam->m_bills.Add(spRow);
        }
        pDialog->SetParam(spParam.get());
        reinterpret_cast<CUIService*>(reinterpret_cast<Unk_PbUiMgr*>(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)0x4f17);
        return 1;
    }
    return 0;
}

// @0x140e6f7c0
void UIPaybackDialog::OnPaybackPacket(CInPacket& packet)
{
    if (FUN_141924630() == 0)
        return;
    if (!TSingleton<PaybackTable>::GetInstance()->IsResetWindow())
        return;
    vfunc_67();
}

// @0x140e6f820
void UIPaybackDialog::OnPaybackChanged(int nOldLevel, unsigned nOldMerat)
{
    if (vfunc_55())
        return;
    if (m_30 == 0)
        return;
    FUN_140e6f8c0();
    FUN_140e6fba0();
}

// @0x140e6f890
int UIPaybackDialog::IsPaybackAvailable()
{
    return reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->IsAvailable(0);
}

// @0x140e6f8c0
void UIPaybackDialog::FUN_140e6f8c0()
{
    if (m_30 == 0)
        return;
    int nIndex = 0;
    __int64 nNow = GetServerTime();
    std::vector<PaybackTable::LevelEntry>& levels = TSingleton<PaybackTable>::GetInstance()->GetLevels(nNow);
    for (std::vector<PaybackTable::LevelEntry>::iterator it = levels.begin(); it != levels.end(); ++it)
    {
        const PaybackTable::LevelEntry* pEntry = &*it;
        ASObj row(2);
        row.SetIntMember /*GMS2 row.PutInt*/("index", nIndex++);
        row.SetMemberUInt /*GMS2 row.PutUInt*/("level", pEntry->m_nLevel);
        row.SetWStringMember /*GMS2 row.PutWString*/("merat", FUN_140e70010(StringFormat(L"{0}", TSingleton<PaybackTable>::GetInstance()->GetLevelMerat(
                                                     pEntry, reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->GetMerat(), nNow))));
        row.SetWStringMember /*GMS2 row.PutWString*/("percent", StringFormat(L"{0}", RoundToInt(TSingleton<PaybackTable>::GetInstance()->GetLevelPercent(pEntry, nNow))));
        row.SetMemberUInt /*GMS2 row.PutUInt*/("targetLevel", reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->FUN_140a8b320());
        row.SetBoolMember /*GMS2 row.PutBool*/("isRed", TSingleton<PaybackTable>::GetInstance()->IsLocaleEnabled());
        m_30->Invoke /*GMS2 InvokeHere*/("setEntity", row);
    }
}

#ifdef MS2_GMS2
// The merat given back up to the player's level.
static inline __int64 GetMeratSoFar(PaybackManagerClient* pManager, __int64 nNow)
{
    return TSingleton<PaybackTable>::GetInstance()->GetMeratUpTo(pManager->FUN_140a8b320(), pManager->GetMerat(), nNow);
}
#endif  // MS2_GMS2

// @0x140e6fba0
void UIPaybackDialog::FUN_140e6fba0()
{
    if (m_30 == 0)
        return;
    __int64 nNow = GetServerTime();
#ifndef MS2_GMS2
    CStringW strTotal = FUN_1409404f0(TSingleton<PaybackTable>::GetInstance()->GetMeratTotal(reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->GetMerat(), nNow));
    CStringW strCurrent = FUN_1409404f0(
        TSingleton<PaybackTable>::GetInstance()->GetMeratUpTo(reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->FUN_140a8b320(), reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->GetMerat(), nNow));
    CStringW strText = FUN_14028dfa0(CStringW(L"s_payback_dialog_maret"), strCurrent, strTotal);
#else   // MS2_GMS2
    CStringW strTotal = FUN_1409404f0(TSingleton<PaybackTable>::GetInstance()->GetMeratTotal(reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->GetMerat(), nNow));
    CStringW strCurrent = FUN_1409404f0(GetMeratSoFar(reinterpret_cast<PaybackManagerClient*>(GetPaybackManager()), nNow));
    CStringW strText = FormatKeyText(CStringW(L"s_payback_dialog_maret"), strCurrent, strTotal);
#endif  // !MS2_GMS2
    if (TSingleton<PaybackTable>::GetInstance()->IsLocaleEnabled())
        strText = FUN_14028dfa0 /*GMS2 FormatKeyText*/(CStringW(L"s_payback_dialog_merat_text_red_merat"), strCurrent, strTotal);
    m_30->Invoke("setPaybackMerat", strText);
}

// @0x140e6fdf0
void UIPaybackDialog::FUN_140e6fdf0()
{
    if (m_30 == 0)
        return;
    m_30->Invoke("setPeriod", reinterpret_cast<PaybackManagerClient*>(GetPaybackManager())->GetPeriodText());
}

// @0x140e70010
CStringW FUN_140e70010(CStringW str)
{
    return FUN_14083cb20(FUN_140719900(str));
}

// @0x140e70220
ASMeratMarketBuyBillData::ASMeratMarketBuyBillData()
    : ASBillData(2), m_n50(0), m_n58(0), m_b70(0), m_n74(-1), m_n78(0)
{
}

// @0x140e70310
ASMeratMarketBuyBillData::~ASMeratMarketBuyBillData()
{
    m_spProduct = 0;
    m_spPremium = 0;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142ca72a0-0x142ca73c0 .text$yd
// MS2-PIN: ??_7?$DelegateImpl@P6A_NPEAVValue@GFx@Scaleform@@AEAVASData@@V?$MS2Ptr@VTMarketBillDataParam@@@@@Z@?$Delegate@$$A6A_NPEAVValue@GFx@Scaleform@@AEAVASData@@V?$MS2Ptr@VTMarketBillDataParam@@@@@Z@@6B@ 0x142defff0 ; TooltipCallback(&fn) inline ctor: shared COMDAT vftable (uiblueprintmarketdialog)
