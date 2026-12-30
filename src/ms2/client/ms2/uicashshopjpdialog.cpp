// uicashshopjpdialog.cpp - UICashShopJpDialog: the cash shop window of the Japanese service. The products come from the
// same sale list as the Korean shop, but the window has no pages, no basket and no cash inventory; each product
// is bought or given away through a bill dialog of its own. Only the GMS2 client has the class.
// MS2-UNIT: ?\uicashshopjpdialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include <atlbase.h>
#include "uicashshopjpdialog.h"
#include "uimarketbilldialog.h"
#include "uimessagebox.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/asbilldata.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/cadbannermanagercli.h"
#include "ms2/placeholder/ccashmarketman.h"
#include "ms2/placeholder/ccontentshutdownmanager.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/ascriptbind_gms2.h"

// One banner record of the ad manager (the strings are wide).
class Unk_CashBannerRecord : public CPtred
{
public:
    int m_n18;
    int m_n1c;
    CStringW m_strKey;                                              // +0x20 "left" / "right"
    CStringW m_str28;
    CStringW m_strType;                                             // +0x30 "link" / "product"
    CStringW m_strValue;                                            // +0x38
    CStringW m_strImage;                                            // +0x40
};
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);

class Unk_140166410* FUN_140166410();
class Unk_CashFnArgs : public ItemFunctionArgs { };                 // the <function> parameter list of an item
class Unk_CashPlayer;
class Unk_CashMsgBox : public CMsgBoxData { public: };
class Unk_Inventory { public: bool IsExtraSlotsMaxed(unsigned category); };
extern Unk_Inventory g_143ab2a90;                                   // the inventory
extern int DAT_1439f4a84;                                           // character slots: opened
extern int DAT_1439f4a88;                                           // character slots: most

UIMarketBillDialog* FindMarketBillDialog(int uiId);                 // the open dialog of a UI id
MS2_GMS2_FIND_UI(UIMarketBillDialog*, FindMarketBillDialog, UIMarketBillDialog, int)

struct Unk_BanConfig* FUN_14025e7b0();
void FUN_141275260(int nStringId, int a, int b);                    // a notice
unsigned ParseUInt(const CString& str);                             // text to number
bool FUN_141900a90(class UIDialog*);
int FUN_1418fc760(const char* szEvent, void* pArgs, int nArgs, void* pDialog);
void FUN_1418fe1c0(const CString& strUrl);                          // open a link
CString FUN_14016a600(const wchar_t* sz, int nCodePage);
CString FUN_1401d4330(const wchar_t* sz, int nCodePage);
CString FUN_14102a0b0(int nType, const CString& strKey, const CString& strImage, CString strPath);   // the banner file
CStringW FUN_140763e10(int nAmount);                                // the amount with separators
CStringW FUN_1409404f0(__int64 nPrice);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nId);
template <class A> CStringW FormatStringId(int nId, const A& a);
int FUN_1402912d0(CStringW strName);                                // the inventory tab of a name
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
void ShowMessageBox(CStringW strText, int a, void* pListener, CStringW strTag);
void FUN_140d73bc0(int nStringId, int a, void* pListener, CStringW strTag);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strTag);
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW strText, int nType);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);                      // show

typedef Delegate<bool(MS2Ptr<TMarketBillDataParam>, const TMarketBillDataParam::PaymentMap&, const CStringW&, const CStringW&)> Unk_CashGiftDelegate;
typedef Delegate<bool(int, const CMsgBoxData&)> Unk_CashBoxDelegate;
typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> Unk_CashClickDelegate;

// MS2_GMS2_LIB forceinline ATL::CAtlArray<unsigned>::Add/1

extern int DAT_1439f4840;                                           // the default code page

static __forceinline CString NarrowText(const CStringW& str)
{
    const wchar_t* pszText = str;
    return FUN_14016a600(pszText, DAT_1439f4840);
}

// @gms 0x14062f710 ??0UICashShopJpDialog@@QEAA@XZ
UICashShopJpDialog::UICashShopJpDialog()
    : m_nCash(0)
{
    SetTweenEnabled(1);
}

// @gms 0x14062f7e0 ??1UICashShopJpDialog@@UEAA@XZ
UICashShopJpDialog::~UICashShopJpDialog()
{
}

// @gms 0x14062f8b0 ?GetTypeName@UICashShopJpDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UICashShopJpDialog::GetTypeName()
{
    return CString("CashShopJpDialog");
}

// @gms 0x140633790 ?vfunc_48@UICashShopJpDialog@@UEAAHXZ
int UICashShopJpDialog::vfunc_48()
{
    return 0x4f96;
}

// @gms 0x14062f8e0 ?vfunc_73@UICashShopJpDialog@@UEAAHXZ
int UICashShopJpDialog::vfunc_73()
{
    if (reinterpret_cast<CContentShutdown*>(((unsigned char*)FUN_14025e7b0()) + 8)->Get((CContentShutdown::Content)0x15) != 0) {
        FUN_141275260(0x30a, 1, 1);
        return 0;
    }
    return UIDialog::vfunc_73();
}

// @gms 0x14062f930 ?vfunc_67@UICashShopJpDialog@@UEAAXXZ
void UICashShopJpDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_banners.clear();
    m_waiting.clear();
    m_nCash = 0;
    m_spDetailButton = 0;
}

// @gms 0x14062f9f0 ?vfunc_75@UICashShopJpDialog@@UEAA_NXZ
bool UICashShopJpDialog::vfunc_75()
{
    return ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd6);
}

// @gms 0x14062fa10 ?vfunc_65@UICashShopJpDialog@@UEAAHXZ
int UICashShopJpDialog::vfunc_65()
{
    if (FUN_141900a90((class UIDialog*)(this)) == 0)
        return 0;
    return UIDialog::vfunc_65();
}

// @gms 0x14062fa40 ?OnLoadComplete@UICashShopJpDialog@@UEAAXXZ
void UICashShopJpDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_banners.clear();
    m_waiting.clear();
    m_nCash = 0;
    ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> > banners;
    if (TSingleton<CAdBannerManagerCli>::GetInstance()->FUN_14096b540(1, reinterpret_cast<ATL::CAtlArray<Unk_AdbPtr>&>(banners)) != 0)
        BuildBanners(banners);
    TSingleton<CCashMarketMan>::GetInstance()->SendCashMode1();
    TSingleton<CCashMarketMan>::GetInstance()->SendCashMode0();
    m_30->FUN_140bbe640<ASButton>("m_detailButton", m_spDetailButton);
    if (m_spDetailButton)
        m_spDetailButton->AddClickHandler(Unk_CashClickDelegate(this, &UICashShopJpDialog::OnDetailClick), 0);
}

// @gms 0x14062fcf0 ?vfunc_28@UICashShopJpDialog@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UICashShopJpDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, this) != 0)
        return 1;
    if (_stricmp("onBuyProduct", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            unsigned nProductId = ParseUInt(data.FUN_1422b8d30());
            MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(nProductId);
            if (spProduct == 0)
                return 0;
            if (m_nCash >= spProduct->m_n1c) {
                ATL::CAtlArray<unsigned> ids;
                ids.Add(nProductId);
                CString strMethod(szMethod);
                OpenBillDialog(strMethod, ids);
            }
            else {
                AskCharge();
            }
        }
        return 1;
    }
    else if (_stricmp(szMethod, "onBannerL") == 0) {
        BannerMap::iterator it = m_banners.find("left");
        if (it != m_banners.end())
            OnBannerClick(it->second);
    }
    else if (_stricmp(szMethod, "onBannerR") == 0) {
        BannerMap::iterator it = m_banners.find("right");
        if (it != m_banners.end())
            OnBannerClick(it->second);
    }
    return 0;
}

// @gms 0x140630060 ?vfunc_49@UICashShopJpDialog@@UEAAXPEAVValue@GFx@Scaleform@@PEAVASData@@@Z
void UICashShopJpDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    int nProductId = ParseUInt(pArgs->FUN_1422b8d30());
    MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(nProductId);
    if (!spProduct)
        return;
    ASTooltip tip(((class Unk_CashPlayer*)((class WorldService*)WorldService::GetInstance())->GetLocalPlayer()), 0x20, 2);
    if (tip.FUN_1409e1770(spProduct->m_data.m_n28, spProduct->m_data.m_n2c) != 0)
        *pRetVal = tip.GetValue();
}

// @gms 0x140630190 ?SetCash@UICashShopJpDialog@@QEAAXH@Z
void UICashShopJpDialog::SetCash(int nCash)
{
    if (FUN_141924630() != 0 && m_30 != NULL) {
        m_nCash = nCash;
        m_30->Invoke("setBalance", FUN_140763e10(nCash));
    }
}

// @gms 0x140630330 ?OnBuyResult@UICashShopJpDialog@@QEAAXHAEAVCInPacket@@@Z
void UICashShopJpDialog::OnBuyResult(int n, CInPacket& rPacket)
{
    if (!m_waiting.empty()) {
        TSingleton<CCashMarketMan>::GetInstance()->SendCashMode2(m_waiting.front(), 1);
        m_waiting.pop_front();
    }
}

// @gms 0x1406303c0 ?UpdateProducts@UICashShopJpDialog@@QEAAXXZ
void UICashShopJpDialog::UpdateProducts()
{
    if (m_30 == NULL)
        return;
    ASDataProvider arr(2);
    ATL::CAtlArray<MS2Ptr<CCashSaleProduct> >& products = TSingleton<CCashMarketMan>::GetInstance()->FUN_14103d2c0();
    for (size_t i = 0; i < products.GetCount(); i++) {
        MS2Ptr<CCashSaleProduct> spProduct = products[i];
        if (TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06680(spProduct) != 0)
            continue;
        MS2Ptr<CItemData> spItem = FUN_14053f870(spProduct->m_data.m_n28);
        if (spItem == 0)
            continue;
        ASObj obj(2);
        obj.SetStringMember("productSN", Unk_SocketFormat<unsigned>("{0}", spProduct->m_data.m_n18));
        obj.SetWStringMember("itemName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spProduct->m_data.m_n28));
        obj.SetStringMember("iconPath", *spItem->property.GetSlotIcon());
        obj.PutInt("saleTag", spProduct->m_data.m_n38);
        __int64 nPrice = spProduct->m_data.m_n30;
        __int64 nSalePrice = spProduct->m_n1c;
        obj.SetWStringMember("salePrice", FUN_1409404f0(nSalePrice));
        obj.SetWStringMember("originalPrice", nPrice > nSalePrice ? FUN_1409404f0(nPrice) : CStringW(L""));
        obj.PutInt("tooltip", 1);
        if (spProduct->m_data.m_n70 == 3)
            obj.PutBool("soldout", spProduct->m_data.m_n78 >= spProduct->m_data.m_n74);
        arr.PushValue(obj.GetValue());
    }
    m_30->InvokeHere("setProduct", arr);
}

// @gms 0x140630a60 ?HasWaiting@UICashShopJpDialog@@QEAAHXZ
int UICashShopJpDialog::HasWaiting()
{
    return !m_waiting.empty();
}

// @gms 0x140630a80 ?OnBannerImage@UICashShopJpDialog@@QEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void UICashShopJpDialog::OnBannerImage(CString strSide, CString strPath)
{
    BannerMap::const_iterator it = m_banners.find(strSide);
    if (it != m_banners.end())
        it->second->m_strPath = strPath;
    if (FUN_1422dc430() != 0)
        ShowBanner(strSide);
}

// @gms 0x140630b20 ?OnBannerClick@UICashShopJpDialog@@QEAAXV?$MS2Ptr@VCCashBannerInfo@NexonJapan@@@@@Z
void UICashShopJpDialog::OnBannerClick(MS2Ptr<NexonJapan::CCashBannerInfo> spBanner)
{
    if (spBanner == 0)
        return;
    CString& strType = spBanner->m_strType;
    if (strType == "link") {
        FUN_1418fe1c0(spBanner->m_strValue);
    }
    else if (strType == "product") {
        int nProductId = ParseUInt(spBanner->m_strValue);
        MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(nProductId);
        if (spProduct == 0)
            return;
        ATL::CAtlArray<unsigned> ids;
        ids.Add(nProductId);
        OpenBillDialog("OnClickBanner", ids);
    }
}

// @gms 0x140630cf0 ?BuildBanners@UICashShopJpDialog@@QEAAXAEAV?$CAtlArray@V?$MS2Ptr@VUnk_CashBannerRecord@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_CashBannerRecord@@@@@ATL@@@ATL@@@Z
void UICashShopJpDialog::BuildBanners(ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> >& rRecords)
{
    for (size_t i = 0; i < rRecords.GetCount(); i++) {
        MS2Ptr<Unk_CashBannerRecord> spRecord = rRecords[i];
        if (spRecord == 0)
            continue;
        MS2Ptr<NexonJapan::CCashBannerInfo> spInfo(new NexonJapan::CCashBannerInfo());
        CString strKey = FUN_14016a600(spRecord->m_strKey, 0);
        spInfo->m_strImage = FUN_14016a600(spRecord->m_strImage, 0);
        spInfo->m_strType = FUN_14016a600(spRecord->m_strType, 0);
        spInfo->m_strValue = FUN_14016a600(spRecord->m_strValue, 0);
        m_banners.insert(std::make_pair(strKey, spInfo));
        CString strPath = FUN_14102a0b0(0xcb, strKey, spInfo->m_strImage, CString(""));
        if (strPath.GetLength() > 0) {
            spInfo->m_strPath = strPath;
            ShowBanner(strKey);
        }
    }
}

// @gms 0x140631020 ?ShowBanner@UICashShopJpDialog@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UICashShopJpDialog::ShowBanner(const CString& strSide)
{
    if (m_30 == NULL)
        return;
    BannerMap::const_iterator it = m_banners.find(strSide);
    if (it == m_banners.end())
        return;
#ifndef MS2_GMS2
    CString strMethod = strSide == "left" ? "setBannerL" : "setBannerR";
#else   // MS2_GMS2
    CString strMethod = strSide.CompareNoCase("left") == 0 ? "setBannerL" : "setBannerR";
#endif  // !MS2_GMS2
    m_30->Invoke(strMethod, it->second->m_strPath);
}

// @gms 0x140631200 ?CanReceiveItem@UICashShopJpDialog@@QEAA_NHPEAH0@Z
bool UICashShopJpDialog::CanReceiveItem(int nItemId, int* pnReason, int* pnTab)
{
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    if (spItem == 0)
        return true;
    if (spItem->HasExpandInvenFunction() != 0) {
        Unk_CashFnArgs* pArgs = reinterpret_cast<Unk_CashFnArgs*>(&spItem->function.parameter);
        if (pArgs->GetArgCount() > 1)
            *pnTab = FUN_1402912d0(pArgs->FUN_1408d21c0(1, CStringW(L"")));
        if (*pnTab == -1) {
        }
        else if (g_143ab2a90.IsExtraSlotsMaxed(*pnTab) != 0) {
            *pnReason = 0xa75;
            return false;
        }
    }
    else if (spItem->HasExpandCharacterSlotFunction() != 0 && DAT_1439f4a84 >= DAT_1439f4a88) {
        *pnReason = 0xa76;
        return false;
    }
    return true;
}

// @gms 0x140631340 ?OnBuy@UICashShopJpDialog@@QEAA_NV?$MS2Ptr@VTMarketBillDataParam@@@@AEBV?$CAtlMap@W4ePayType@@_JV?$CElementTraits@W4ePayType@@@ATL@@V?$CElementTraits@_J@3@@ATL@@@Z
bool UICashShopJpDialog::OnBuy(MS2Ptr<TMarketBillDataParam> spParam, const PaymentMap& mapPay)
{
    if (m_30 == NULL)
        return false;
    if (spParam == 0)
        return false;
    MS2Ptr<TCashShopBillDataParam> spCash(dynamic_cast<TCashShopBillDataParam*>(spParam.get()));
    if (spCash == 0)
        return false;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = spParam->m_bills;
    if (bills.IsEmpty())
        return false;
    int nTotal = GetCashAmount(mapPay);
    if (m_nCash < nTotal) {
        AskCharge();
        return true;
    }
    int nFirstId = 0;
    std::vector<unsigned> ids;
    size_t nBills = bills.GetCount();
    for (size_t i = 0; i < nBills; i++) {
        MS2Ptr<ASBillData> spBill = bills[i];
        if (spBill == 0)
            continue;
        MS2Ptr<ASCashShopBillData> spCashBill(dynamic_cast<ASCashShopBillData*>(spBill.get()));
        if (spCashBill == 0)
            continue;
        unsigned nProductId = spCashBill->GetProductId();
        MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(nProductId);
        if (spProduct == 0)
            continue;
        int nTab = -1;
        int nReason = 0;
        if (!CanReceiveItem(spProduct->m_data.m_n28, &nReason, &nTab)) {
            CStringW strText;
            if (nTab > -1)
                strText = FormatStringId<CStringW>(nReason, TSingleton<CStringTable>::GetInstance()->GetInventoryTabName(nTab));
            else
                strText = GetStringCommon(nReason);
            {
                MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strText), 0, CStringW(L""));
                if (spBox.get() != 0) {
                    spBox->Append<unsigned>(nProductId);
                    spBox->SetCallback(Unk_CashBoxDelegate(this, &UICashShopJpDialog::OnBuyBox));
                    FUN_140d73c60(spBox);
                }
            }
            return true;
        }
        int nPending = TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06600(nProductId);
        if (nPending == 0) {
            if (nFirstId == 0)
                nFirstId = nProductId;
            else
                ids.push_back(nProductId);
        } else {
            TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06980(2, nPending);
            return true;
        }
    }
    if (nFirstId != 0)
        TSingleton<CCashMarketMan>::GetInstance()->SendCashMode2(nFirstId, 1);
    // The ids are written behind the end of the queue, which does not grow: of several products only the first is bought.
    if (ids.begin() != ids.end())
        std::copy(ids.begin(), ids.end(), m_waiting.end());
    return true;
}

// @gms 0x140631cc0 ?OnGift@UICashShopJpDialog@@QEAA_NV?$MS2Ptr@VTMarketBillDataParam@@@@AEBV?$CAtlMap@W4ePayType@@_JV?$CElementTraits@W4ePayType@@@ATL@@V?$CElementTraits@_J@3@@ATL@@AEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@4@2@Z
bool UICashShopJpDialog::OnGift(MS2Ptr<TMarketBillDataParam> spParam, const PaymentMap& mapPay, const CStringW& strRecipient, const CStringW& strMessage)
{
    if (strRecipient.GetLength() == 0) {
        FUN_140d73bc0(0xa87, 0, 0, CStringW(L""));
        return true;
    }
    if (m_30 == NULL)
        return false;
    if (spParam == 0)
        return false;
    MS2Ptr<TCashShopBillDataParam> spCash(dynamic_cast<TCashShopBillDataParam*>(spParam.get()));
    if (spCash == 0)
        return false;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = spParam->m_bills;
    if (bills.IsEmpty())
        return false;
    int nTotal = GetCashAmount(mapPay);
    if (m_nCash < nTotal) {
        AskCharge();
        return true;
    }
    ATL::CAtlArray<unsigned> ids;
    size_t nBills = bills.GetCount();
    MS2Ptr<CCashSaleProduct> spGift(0);
    for (size_t i = 0; i < nBills; i++) {
        MS2Ptr<ASBillData> spBill = bills[i];
        if (spBill == 0)
            continue;
        MS2Ptr<ASCashShopBillData> spCashBill(dynamic_cast<ASCashShopBillData*>(spBill.get()));
        if (spCashBill == 0)
            continue;
        int nProductId = spCashBill->GetProductId();
        MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(nProductId);
        if (spProduct == 0)
            continue;
        int nPending = TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06600(nProductId);
        if (nPending != 0) {
            TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06980(3, nPending);
            return true;
        }
        if (spGift == 0)
            spGift = spProduct;
    }
    if (spGift == 0)
        return true;
    if (!strMessage.IsEmpty()) {
        CBanTextChecker* pChecker;
        CBanTextChecker* pDead = pChecker = TSingleton<CommonString>::GetInstance()->GetChecker();
        if (pChecker != 0) {
            CStringW strError;
            if (pChecker->FUN_140226260(strMessage, strError) != 0) {
                ShowMessageBox(strError, 0, 0, CStringW(L""));
                return true;
            }
        }
    }
    CStringW strText = FormatStringId<CStringW>(0xa81, strRecipient);
    TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strText);
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x10, strText, 0, L"");
        if (spBox.get() != 0) {
            spBox->Append<unsigned>(spGift->m_n18);
            spBox->AddStringArg(strRecipient);
            spBox->AddStringArg(strMessage);
            spBox->SetCallback(Unk_CashBoxDelegate(this, &UICashShopJpDialog::OnGiftBox));
            spBox->FUN_141a024a0(0);
            static_cast<Unk_CashMsgBox*>(spBox.operator->())->SetItemById(spGift->m_data.m_n28, spGift->m_data.m_n2c, 0);
            spBox->SetButtonLabelIds(0x48a, 0x48b, 0);
            FUN_140d73c60(spBox);
        }
    }
    return true;
}

// @gms 0x140632420 ?OnBillTooltip@UICashShopJpDialog@@QEAA_NPEAVValue@GFx@Scaleform@@AEAVASData@@V?$MS2Ptr@VTMarketBillDataParam@@@@@Z
bool UICashShopJpDialog::OnBillTooltip(Scaleform::GFx::Value* pRetVal, ASData& rData, MS2Ptr<TMarketBillDataParam> spParam)
{
    if (m_30 == NULL)
        return false;
    if (spParam == 0)
        return false;
    const Scaleform::GFx::Value vArg = rData.PopValue();
    ASObj obj(vArg, 2);
    if (obj.IsUndefinedOrNull())
        return false;
    int nIndex = rData.PopInt();
    MS2Ptr<ASBillData> spBill = spParam->GetBill(nIndex);
    if (spBill == 0)
        return false;
    MS2Ptr<ASCashShopBillData> spCashBill(dynamic_cast<ASCashShopBillData*>(spBill.get()));
    if (spCashBill == 0)
        return false;
    MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(spCashBill->GetProductId());
    if (spProduct == 0)
        return false;
    ASTooltip tip(((class Unk_CashPlayer*)((class WorldService*)WorldService::GetInstance())->GetLocalPlayer()), 0x20, 2);
    if (tip.FUN_1409e1770(spProduct->m_data.m_n28, spProduct->m_data.m_n2c) != 0)
        *pRetVal = tip.GetValue();
    return true;
}

// @gms 0x140632850 ?GetCashAmount@UICashShopJpDialog@@QEAAHAEBV?$CAtlMap@W4ePayType@@_JV?$CElementTraits@W4ePayType@@@ATL@@V?$CElementTraits@_J@3@@ATL@@@Z
int UICashShopJpDialog::GetCashAmount(const PaymentMap& mapPay)
{
    int nTotal = 0;
    for (POSITION pos = mapPay.GetStartPosition(); pos != 0; mapPay.GetNext(pos)) {
        __int64 nAmount = mapPay.GetValueAt(pos);
        if (nAmount == 0)
            continue;
        ePayType eType = mapPay.GetKeyAt(pos);
        if (eType != 0)
            continue;
        nTotal += nAmount;
    }
    return nTotal;
}

// @gms 0x1406328f0 ?OpenBillDialog@UICashShopJpDialog@@QEAA_NAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@3@@Z
bool UICashShopJpDialog::OpenBillDialog(const CString& strName, ATL::CAtlArray<unsigned>& rIds)
{
    MS2Ptr<TCashShopBillDataParam> spParam = CreateBillParam(strName);
    if (spParam == 0)
        return false;
    UIMarketBillDialog* pBillDialog = FindMarketBillDialog(0x4f1a);
    if (pBillDialog == 0)
        return false;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = spParam->m_bills;
    unsigned nIds = rIds.GetCount();
    for (unsigned i = 0; i < nIds; i++) {
        int nProductId = rIds[i];
        MS2Ptr<CCashSaleProduct> spProduct = TSingleton<CCashMarketMan>::GetInstance()->FindSaleProduct(nProductId);
        if (spProduct == 0)
            continue;
        MS2Ptr<CItemData> spItem = FUN_14053f870(spProduct->m_data.m_n28);
        if (spItem == 0)
            continue;
        MS2Ptr<ASCashShopBillData> spBill(new ASCashShopBillData());
        spBill->SetIconFromItem(spItem, spProduct->m_data.m_n2c);
        spBill->SetItemName(TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spProduct->m_data.m_n28));
        spBill->SetSalePrice(FUN_140763e10(spProduct->m_n1c), spProduct->m_n1c);
        spBill->SetEnableGift(spProduct->m_data.m_n4c == 1);
        spBill->SetPayType(0);
        spBill->SetProductId(nProductId);
        bills.Add(spBill);
    }
    MS2Ptr<TMarketBillDataParam> spBase(spParam);
    pBillDialog->SetParam(spBase);
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f1a)));
    return true;
}

// The callbacks of the bill data are assigned in place here. The gift callback stays empty: nothing in this dialog sets it.
inline TMarketBillDataParam::TooltipCallback::DelegateImplBase::DelegateImplBase()
{
}
template <> inline TMarketBillDataParam::BuyCallback& TMarketBillDataParam::BuyCallback::operator=(const Delegate& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl != 0)
        delete m_pImpl;
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}
inline TMarketBillDataParam::TooltipCallback& TMarketBillDataParam::TooltipCallback::operator=(const Delegate& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl != 0)
        delete m_pImpl;
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}

// @gms 0x140632e30 ?CreateBillParam@UICashShopJpDialog@@QEAA?AV?$MS2Ptr@VTCashShopBillDataParam@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
MS2Ptr<TCashShopBillDataParam> UICashShopJpDialog::CreateBillParam(const CString& strName)
{
    MS2Ptr<TCashShopBillDataParam> spParam(new TCashShopBillDataParam());
    if (spParam == 0)
        return MS2Ptr<TCashShopBillDataParam>(0);
    spParam->m_nDialogId = vfunc_48();
    spParam->m_strMovie = strName;
    spParam->m_nCurrency = 0;
    spParam->m_b2c = false;
    spParam->m_nType = 3;
    spParam->m_dgBuy = TMarketBillDataParam::BuyCallback(this, &UICashShopJpDialog::OnBuy);
    spParam->m_dgTooltip = TMarketBillDataParam::TooltipCallback(this, &UICashShopJpDialog::OnBillTooltip);
    return spParam;
}

// @gms 0x140633100 ?OpenChargePage@UICashShopJpDialog@@QEAAXXZ
void UICashShopJpDialog::OpenChargePage()
{
    WorldService::GetInstance()->FUN_141bd9990("https://www.nexon.co.jp/point/");
}

// @gms 0x140633150 ?OnRefundBox@UICashShopJpDialog@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UICashShopJpDialog::OnRefundBox(int nButton, const CMsgBoxData& rData)
{
    if (nButton == 0) {
        int nSerial = rData.FUN_141a02e50(0, 0);
        unsigned nCount = rData.FUN_141a02e90(1, 0);
        TSingleton<CCashMarketMan>::GetInstance()->SendCashMode6(nSerial, nCount);
    }
    return true;
}

// @gms 0x1406331b0 ?OnGiftBox@UICashShopJpDialog@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UICashShopJpDialog::OnGiftBox(int nButton, const CMsgBoxData& rData)
{
    if (nButton == 0) {
        unsigned nProductId = rData.FUN_141a02e90(0, 0);
        CStringW strRecipient = rData.FUN_141a02fd0(1, CStringW());
        CStringW strMessage = rData.FUN_141a02fd0(2, CStringW());
        int nOwned = TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06600(nProductId);
        if (nOwned == 0)
            TSingleton<CCashMarketMan>::GetInstance()->SendCashMode3(nProductId, 1, NarrowText(strRecipient), NarrowText(strMessage));
    }
    return true;
}

// @gms 0x1406332e0 ?OnBuyBox@UICashShopJpDialog@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UICashShopJpDialog::OnBuyBox(int nButton, const CMsgBoxData& rData)
{
    if (nButton != 0)
        return true;
    unsigned nProductId = rData.FUN_141a02e90(0, 0);
    int nPending = TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06600(nProductId);
    if (nPending != 0) {
        TSingleton<CCashMarketMan>::GetInstance()->FUN_140b06980(2, nPending);
        return false;
    }
    TSingleton<CCashMarketMan>::GetInstance()->SendCashMode2(nProductId, 1);
    return true;
}

// @gms 0x140633360 ?OnChargeBox@UICashShopJpDialog@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UICashShopJpDialog::OnChargeBox(int nButton, const CMsgBoxData& rData)
{
    if (nButton != 1)
        OpenChargePage();
    return true;
}

// @gms 0x1406333b0 ?AskCharge@UICashShopJpDialog@@QEAAXXZ
void UICashShopJpDialog::AskCharge()
{
    MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(GetStringCommonByKey(L"s_cashshop_lack_balance_ask"), 1);
    if (spBox == NULL)
        return;
    spBox->SetCallback(Unk_CashBoxDelegate(this, &UICashShopJpDialog::OnChargeBox));
    FUN_140d73c60(spBox);
}

// @gms 0x1406334d0 ?OnDetailClick@UICashShopJpDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UICashShopJpDialog::OnDetailClick(const Scaleform::GFx::FunctionHandler::Params& rParams)
{
    CString strUrl = TSingleton<Client::Constants>::GetInstance()->CashShopJpDetailUrl.Read();
    if (strUrl.IsEmpty() == true)
        return;
    FUN_1418fe1c0(strUrl);
}
#endif  // MS2_GMS2
