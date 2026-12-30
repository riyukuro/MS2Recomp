// uicheckoutdialog_gms2.cpp - the cash charge windows of the global client, see uicheckoutdialog_gms2.h. The product
// list comes with the packet SteamCashShop, the client's requests go out as packet NexonArena; the first byte of both is
// the kind. The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\uicheckoutdialog_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include <atlbase.h>
#include "ms2/client/ms2/uicheckoutdialog_gms2.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/os.h"
#include "ms2/gfxui/asurlrequest.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/aswindow.h"
#include "ms2/placeholder/cadbannermanagercli.h"
#include "ms2/placeholder/ccontentshutdownmanager.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cmesomarketman.h"
#include "ms2/placeholder/coffscreenwebbrowser.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cwebbrowserservice.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"

// One banner record of the ad manager (the strings are wide).
class Unk_CashBannerRecord : public CPtred
{
public:
    int m_n18;
    int m_n1c;
    CStringW m_strKey;                                          // +0x20 "left" / "right"
    CStringW m_str28;
    CStringW m_strType;                                         // +0x30
    CStringW m_strValue;                                        // +0x38
    CStringW m_strImage;                                        // +0x40
};
CStringW FUN_14028dfa0(const CStringW&, const fmt::ArgList&);  // the text of a key, with its values
template <typename T0, typename T1, typename T2>
__forceinline CStringW FormatKeyText(CStringW strKey, const T0& v0, const T1& v1, const T2& v2)
{
    const fmt::internal::ArgArray<3>::Type array = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v0), fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v1), fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v2)};
    return FUN_14028dfa0(strKey, fmt::ArgList(fmt::internal::make_type(v0, v1, v2), array));
}
class Unk_CashPlayer;
class Unk_140166410* FUN_140166410();
struct Unk_BanConfig* FUN_14025e7b0();

bool FUN_141900a90(class UIDialog*);
int FUN_1418fc760(const char* szEvent, void* pArgs, int nArgs, void* pDialog);
void FUN_141901470(int nRelease, int nLayer);
unsigned ParseUInt(const CString& str);
CString FUN_14016a600(const wchar_t* sz, int nCodePage);
CString FUN_14102a0b0(int nType, const CString& strKey, const CString& strImage, CString strPath);   // the banner file
CStringW FUN_140719a00(__int64 nValue);                         // a number
CStringW FUN_140719900(CStringW strNumber);                     // separators in a number that is text already
CStringW FUN_14083cb20(const CStringW& str);
CStringW GetStringCommonByKey(const CStringW& strKey);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
void FUN_141275260(int nStringId, int a, int b);                // a notice
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStrId, void* pListener, CStringW strTag);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);                  // show
MS2Ptr<CMsgBoxData> FUN_14151f820();                            // the message box on top
void FUN_14151f200();                                           // close it
void RemoveFromQueue(MS2Ptr<CMsgBoxData> spBox);
bool SendPacketThrottled(COutPacket* pPacket, int nKey, int nMilliseconds);
void FUN_140710590(COutPacket& rPacket);                        // send

typedef Delegate<bool(int, const CMsgBoxData&)> Unk_CheckoutBoxDelegate;

static const int CHECKOUT_SEND_PACKET = 0x97;                   // send NexonArena, KMS 0x96
static const int CHECKOUT_RECV_PACKET = 0xef;                   // receive SteamCashShop, KMS 0xed
static const int NOTICE_RECV_PACKET = 0x73;                     // receive Notice, KMS 0x71
static const int MESO_MARKET_SEND_PACKET = 0x82;                // send MesoMarket, KMS 0x81

namespace NexonArena
{
// ---- the product list ----

// @gms 0x140636a70 ??0UICheckoutDialog@NexonArena@@QEAA@XZ
UICheckoutDialog::UICheckoutDialog()
    : m_nCash(0), m_nMerat(0), m_bBalanceAsked(false)
{
    SetTweenEnabled(1);
}

// @gms 0x140636bd0 ??1UICheckoutDialog@NexonArena@@UEAA@XZ
UICheckoutDialog::~UICheckoutDialog()
{
}

// @gms 0x140636c40 ?vfunc_65@UICheckoutDialog@NexonArena@@UEAAHXZ
int UICheckoutDialog::vfunc_65()
{
    if (!FUN_141900a90(this))
        return 0;
    return UIDialog::vfunc_65();
}

// @gms 0x140636c70 ?vfunc_75@UICheckoutDialog@NexonArena@@UEAA_NXZ
bool UICheckoutDialog::vfunc_75()
{
    return ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd6);
}

// @gms 0x140636c90 ?OnLoadInit@UICheckoutDialog@NexonArena@@UEAAXXZ
void UICheckoutDialog::OnLoadInit()
{
    UIDialog::OnLoadInit();
    m_products.clear();
    m_banners.RemoveAll();
}

// @gms 0x140636d10 ?OnLoadComplete@UICheckoutDialog@NexonArena@@UEAAXXZ
void UICheckoutDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    SetBalance(m_nCash, m_nMerat);
    ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> > banners;
    if (TSingleton<CAdBannerManagerCli>::GetInstance()->FUN_14096b540(1, reinterpret_cast<ATL::CAtlArray<Unk_AdbPtr>&>(banners)) != 0)
        BuildBanners(banners);
    {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(6);                                      // the product list
        FUN_140710590(packet);
    }
    if (!m_bBalanceAsked) {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(3);                                      // the balance
        packet.WriteBool(false);
        FUN_140710590(packet);
        m_bBalanceAsked = true;
    }
}

// @gms 0x140636ef0 ?vfunc_26@UICheckoutDialog@NexonArena@@UEAAXXZ
void UICheckoutDialog::vfunc_26()
{
    UIDialog::vfunc_26();
}

// @gms 0x140636f00 ?vfunc_67@UICheckoutDialog@NexonArena@@UEAAXXZ
void UICheckoutDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_products.clear();
    m_banners.RemoveAll();
}

// @gms 0x140636f80 ?vfunc_79@UICheckoutDialog@NexonArena@@UEAAXPEAX@Z
void UICheckoutDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    CInPacket& rPacket = *(CInPacket*)p;
    if (rPacket.GetOpcode() == CHECKOUT_RECV_PACKET) {
        if (rPacket.ReadUInt8() == 6) {
            ReadProducts(rPacket);
            UpdateProducts();
        }
    }
}

// @gms 0x140636fe0 ?GetTypeName@UICheckoutDialog@NexonArena@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UICheckoutDialog::GetTypeName()
{
    return "CheckoutDialog";
}

// @gms 0x140637010 ?vfunc_28@UICheckoutDialog@NexonArena@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UICheckoutDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, this) != 0)
        return 1;
    if (_stricmp("onRefreshBalance", szMethod) == 0) {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(3);
        packet.WriteBool(true);
        SendPacketThrottled(&packet, 3, 1000);
        return 1;
    }
    if (_stricmp("onBuyProduct", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            unsigned nProductId = ParseUInt(data.FUN_1422b8d30());
            ProductMap::iterator it = m_products.find(nProductId);
            if (it != m_products.end()) {
                MS2Ptr<CItem> spItem(new CItem());
                if (spItem->FUN_140523c40(it->second->m_spItem->m_nItemId, it->second->m_spItem->m_nRarity, 0) != 0) {
                    MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x10, 0x29a, 0, L"");
                    if (it->second->m_bPrepaid) {
                        // tells the limits of the meso market that the token falls under
                        Unk_MesoLimits& rLimits = TSingleton<CMesoMarketMan>::GetInstance()->GetLimits();
                        int nBuy = TSingleton<CMesoMarketMan>::GetInstance()->GetBuy();
                        CStringW strText = FormatKeyText(CStringW(L"s_msg_item_buy_confirm_prepaid"), nBuy, rLimits.m_n20, rLimits.m_nBase);
                        spBox = CreateMessageBox(0x10, strText, 0, L"");
                    }
                    if (spBox.get() != 0) {
                        spBox->FUN_141a024a0(0);
                        spBox->SetButtonPreset(1);
                        spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
                        spBox->Append<unsigned>(nProductId);
                        spBox->SetCallback(Unk_CheckoutBoxDelegate(this, &UICheckoutDialog::OnBuyBox));
                        FUN_140d73c60(spBox);
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// @gms 0x140637550 ?vfunc_49@UICheckoutDialog@NexonArena@@UEAAXPEAVValue@GFx@Scaleform@@PEAVASData@@@Z
void UICheckoutDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    unsigned nProductId = ParseUInt(pArgs->FUN_1422b8d30());
    ProductMap::iterator it = m_products.find(nProductId);
    if (it != m_products.end()) {
        ASTooltip tip(((class Unk_CashPlayer*)((class WorldService*)WorldService::GetInstance())->GetLocalPlayer()), 0x20, 2);
        if (tip.FUN_1409e1770(it->second->m_spItem->m_nItemId, it->second->m_spItem->m_nRarity) != 0)
            *pRetVal = tip.GetValue();
    }
}

// @gms 0x1406376d0 ?ReadProducts@UICheckoutDialog@NexonArena@@QEAAXAEAVCInPacket@@@Z
void UICheckoutDialog::ReadProducts(CInPacket& rPacket)
{
    bool bPrepaid = false;
    int nCount = (unsigned short)rPacket.ReadInt16();
    for (int i = 0; i < nCount; i++) {
        MS2Ptr<CProduct> spProduct(new CProduct());
        spProduct->m_nId = rPacket.ReadInt32();
        spProduct->m_nPrice = (unsigned)rPacket.ReadInt32();
        spProduct->m_nSalePrice = (unsigned)rPacket.ReadInt32();
        spProduct->m_nSaleTag = rPacket.ReadUInt8();
        spProduct->m_bPrepaid = rPacket.ReadUInt8() != 0;
        bPrepaid = bPrepaid || spProduct->m_bPrepaid;
        spProduct->m_spItem.AssignRaw(new CProductItem());
        spProduct->m_spItem->m_nItemId = rPacket.ReadInt32();
        spProduct->m_spItem->m_nRarity = rPacket.ReadUInt8();
        spProduct->m_spItem->m_nCount = (unsigned)rPacket.ReadInt32();
        m_products[spProduct->m_nId] = spProduct;
    }
    if (bPrepaid && TSingleton<CMesoMarketMan>::GetInstance() != 0) {
        COutPacket packet(MESO_MARKET_SEND_PACKET, 0);
        packet.Encode1(3);                                      // the limits, for the question before a purchase
        FUN_140710590(packet);
    }
}

// an amount with separators
static __forceinline CStringW AmountText(__int64 nAmount)
{
    return FUN_14083cb20(FUN_140719a00(nAmount));
}

// @gms 0x140637a00 ?UpdateProducts@UICheckoutDialog@NexonArena@@QEAAXXZ
void UICheckoutDialog::UpdateProducts()
{
    if (m_30 == NULL)
        return;
    ASDataProvider arr(2);
    for (ProductMap::iterator it = m_products.begin(); it != m_products.end(); ++it) {
        int nItemId = it->second->m_spItem->m_nItemId;
        MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
        if (spItem != 0) {
            ASObj obj(2);
            obj.SetStringMember("productSN", Unk_SocketFormat("{0}", it->second->m_nId));
            obj.SetWStringMember("itemName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
            obj.SetStringMember("iconPath", *spItem->property.GetSlotIcon());
            obj.PutInt("saleTag", it->second->m_nSaleTag);
            obj.PutInt("tooltip", 1);
            __int64 nPrice = it->second->m_nPrice;
            __int64 nSalePrice = it->second->m_nSalePrice;
            obj.SetWStringMember("originalPrice", nPrice > nSalePrice ? AmountText(nPrice) : CStringW(L""));
            obj.SetWStringMember("salePrice", AmountText(nSalePrice));
            arr.PushValue(obj.GetValue());
        }
    }
    m_30->InvokeHere("setProduct", arr);
}

// @gms 0x140637f60 ?SetBalance@UICheckoutDialog@NexonArena@@QEAAX_J0@Z
__declspec(noinline) void UICheckoutDialog::SetBalance(__int64 nCash, __int64 nMerat)
{
    m_nCash = nCash;
    m_nMerat = nMerat;
    if (FUN_141924630() != 0 && m_30 != NULL)
        m_30->InvokeHere("setBalance", AmountText(m_nCash), AmountText(m_nMerat));
}

// @gms 0x140638150 ?BuildBanners@UICheckoutDialog@NexonArena@@QEAAXAEAV?$CAtlArray@V?$MS2Ptr@VUnk_CashBannerRecord@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_CashBannerRecord@@@@@ATL@@@ATL@@@Z
void UICheckoutDialog::BuildBanners(ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> >& rRecords)
{
    for (size_t i = 0; i < rRecords.GetCount(); i++) {
        MS2Ptr<Unk_CashBannerRecord> spRecord = rRecords[i];
        if (spRecord != 0) {
        MS2Ptr<CBanner> spBanner(new CBanner());
        CString strKey = FUN_14016a600(spRecord->m_strKey, 0);
        spBanner->m_strImage = FUN_14016a600(spRecord->m_strImage, 0);
        spBanner->m_strType = FUN_14016a600(spRecord->m_strType, 0);
        spBanner->m_strValue = FUN_14016a600(spRecord->m_strValue, 0);
        m_banners.SetAt(strKey, spBanner);
        CString strPath = FUN_14102a0b0(0xcb, strKey, spBanner->m_strImage, CString(""));
        if (strPath.GetLength() > 0) {
            spBanner->m_strPath = strPath;
            ShowBanner(strKey);
        }
        }
    }
}

// @gms 0x140638430 ?OnProductImage@UICheckoutDialog@NexonArena@@QEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void UICheckoutDialog::OnProductImage(CStringA strSide, CStringA strPath)
{
    MS2Ptr<CBanner> spBanner;
    if (m_banners.Lookup(strSide, spBanner))
        spBanner->m_strPath = strPath;
    if (FUN_1422dc430() != 0)
        ShowBanner(strSide);
}

// @gms 0x140638500 ?ShowBanner@UICheckoutDialog@NexonArena@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UICheckoutDialog::ShowBanner(const CString& strSide)
{
    if (m_30 == NULL)
        return;
    MS2Ptr<CBanner> spBanner;
    if (m_banners.Lookup(strSide, spBanner)) {
        CString strMethod = strSide.CompareNoCase("left") == 0 ? "setBannerL" : "setBannerR";
        m_30->Invoke(strMethod, spBanner->m_strPath);
    }
}

// @gms 0x140638710 ?OnBuyBox@UICheckoutDialog@NexonArena@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UICheckoutDialog::OnBuyBox(int nButton, const CMsgBoxData& rData)
{
    if (nButton == 0) {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(7);
        packet.Encode4(const_cast<CMsgBoxData&>(rData).FUN_141a02e90(0, 0));   // the product id
        FUN_140710590(packet);
    }
    return true;
}

// @gms 0x14063a000 ?vfunc_48@UICheckoutDialog@NexonArena@@UEAAHXZ
int UICheckoutDialog::vfunc_48()
{
    return UI_CHECKOUT_DIALOG;
}

// ---- the payment page ----

bool UICheckoutWebDialog::ms_bNavigated;

// @gms 0x1406387f0 ??0UICheckoutWebDialog@NexonArena@@QEAA@XZ
UICheckoutWebDialog::UICheckoutWebDialog()
    : UIWebBrowserBase(4), m_nDialogWidth(0), m_nDialogHeight(0), m_bSuccess(false)
{
    m_84 = 1;
    m_e0 = 0;
    m_strPayUrl.Empty();
    SetTweenEnabled(1);
}

// @gms 0x1406388b0 ??1UICheckoutWebDialog@NexonArena@@UEAA@XZ
UICheckoutWebDialog::~UICheckoutWebDialog()
{
}

// @gms 0x140638990 ?SetUrl@UICheckoutWebDialog@NexonArena@@QEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UICheckoutWebDialog::SetUrl(CStringA strUrl)
{
    m_strPayUrl = strUrl;
}

// @gms 0x1406389d0 ?OnNavigate@UICheckoutWebDialog@NexonArena@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UICheckoutWebDialog::OnNavigate(const CStringA& strUrl)
{
    m_strPayUrl = strUrl;
    ms_bNavigated = true;
    if (HasResult("cancel")) {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(5);
        FUN_140710590(packet);
    }
    else if (HasResult("failed")) {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(5);
        FUN_140710590(packet);
    }
    else if (HasResult("success")) {
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(8);
        SendPacketThrottled(&packet, 8, 2000);
        m_bSuccess = false;
    }
}

// @gms 0x140638b90 ?OnUrlChanged@UICheckoutWebDialog@NexonArena@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
void UICheckoutWebDialog::OnUrlChanged(const std::string& strUrl)
{
    size_t nPos = strUrl.find_last_of("/");
    if (nPos != std::string::npos) {
        if (strUrl.substr(nPos).compare("/success") == 0)
            m_bSuccess = true;
    }
}

// @gms 0x140638d50 ?vfunc_47@UICheckoutWebDialog@NexonArena@@UEAAXH@Z
void UICheckoutWebDialog::vfunc_47(int n)
{
    FUN_141901470(n, vfunc_48());
}

// @gms 0x140638d80 ?GetTypeName@UICheckoutWebDialog@NexonArena@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UICheckoutWebDialog::GetTypeName()
{
    return "CheckoutWebDialog";
}

// @gms 0x140638db0 ?vfunc_8@UICheckoutWebDialog@NexonArena@@UEAAXH@Z
void UICheckoutWebDialog::vfunc_8(int nVisible)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0) {
        vfunc_47(nVisible == 0);
        pDialog->vfunc_3(nVisible);
        pDialog->PutBool("visible", nVisible == 1);
    }
}

// @gms 0x140638ed0 ?vfunc_65@UICheckoutWebDialog@NexonArena@@UEAAHXZ
int UICheckoutWebDialog::vfunc_65()
{
    if (!FUN_141900a90(this))
        return 0;
    return UIDialog::vfunc_65();
}

// @gms 0x140638f00 ?vfunc_67@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_67()
{
    vfunc_47(1);
    if (m_bSuccess) {                                           // the page ended without the answer url
        COutPacket packet(CHECKOUT_SEND_PACKET, 0);
        packet.Encode1(8);
        SendPacketThrottled(&packet, 8, 2000);
        m_bSuccess = false;
    }
    UIWebBrowserBase::vfunc_67();
}

// @gms 0x140638fc0 ?vfunc_68@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_68()
{
    vfunc_8(0);
    UIDialog::vfunc_68();
}

// @gms 0x140638ff0 ?OnLoadComplete@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_30 != NULL) {
        m_nDialogWidth = *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageWidth.Get() + 0x1c;
        m_nDialogHeight = *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageHight.Get() + 0x44;
        m_30->Invoke("setDialogSize", m_nDialogWidth, m_nDialogHeight);
    }
    vfunc_43();
    GetChildInto<ASUIComponent>("m_renderTarget", m_spTarget);
    if (m_strPayUrl.IsEmpty())
        m_strPayUrl = "https://test-www.nexon.com/checkout/en/fail";
    TSingleton<CWebBrowserService>::GetInstance()->OpenBrowser(m_nBrowserId, m_strPayUrl, "", vfunc_88());
    if (COffscreenWebBrowser* pBrowser = TSingleton<CWebBrowserService>::GetInstance()->FindBrowser(m_nBrowserId)) {
        pBrowser->SetOnNavigate(Delegate<void(const CStringA&)>(this, &UICheckoutWebDialog::OnNavigate));
        pBrowser->SetOnUrlChanged(Delegate<void(const std::string&)>(this, &UICheckoutWebDialog::OnUrlChanged));
    }
    vfunc_87(&m_size);
    TSingleton<CWebBrowserService>::GetInstance()->ResizeBrowser(m_nBrowserId, m_size.cx, m_size.cy);
    m_bSuccess = false;
    vfunc_85();
    vfunc_84(true);
}

// @gms 0x140639420 ?vfunc_26@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_26()
{
    UIWebBrowserBase::vfunc_26();
    vfunc_86();
    m_strPayUrl.Empty();
    if (COffscreenWebBrowser* pBrowser = TSingleton<CWebBrowserService>::GetInstance()->FindBrowser(m_nBrowserId)) {
        pBrowser->FUN_141612ba0();
        pBrowser->FUN_141612c20();
    }
}

// @gms 0x140639490 ?vfunc_85@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_85()
{
    m_spImage.AssignRaw(new ASLoader(2));
    m_spImage->Load(MS2Ptr<ASURLRequest>(new ASURLRequest(StringFormat<CString, int, int>(L"img://{0}:webBrowser/{1}/{2}", GetManagerKey(),
        *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageWidth.Get(),
        *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageHight.Get()), 2)));
    if (m_spTarget.get() != 0)
        static_cast<ASDisplayObjectContainer*>(m_spTarget.operator->())->AddChild(m_spImage->FUN_1422bb890());
}

// @gms 0x140639710 ?vfunc_86@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_86()
{
    if (m_spTarget.get() != 0 && m_spImage.get() != 0) {
        static_cast<ASDisplayObjectContainer*>(m_spTarget.operator->())->RemoveChild(m_spImage->FUN_1422bb890());
        m_spImage = 0;
    }
}

// @gms 0x140639810 ?vfunc_90@UICheckoutWebDialog@NexonArena@@UEAA_NPEAUtagPOINT@@@Z
bool UICheckoutWebDialog::vfunc_90(POINT* pPos)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog == 0)
        return false;
    pPos->x -= pDialog->GetX();
    pPos->y -= pDialog->GetY();
    if (m_spTarget == 0)
        return false;
    pPos->x -= static_cast<ASDisplayObject*>(m_spTarget.operator->())->GetX();
    pPos->y -= static_cast<ASDisplayObject*>(m_spTarget.operator->())->GetY();
    if (!(pPos->x >= 0 && pPos->y >= 0 && pPos->x <= *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageWidth.Get()
          && pPos->y <= *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageHight.Get()))
        return false;
    return true;
}

// @gms 0x140639930 ?vfunc_43@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_43()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->vfunc_2(0, 0, 0);
}

// @gms 0x140639980 ?vfunc_87@UICheckoutWebDialog@NexonArena@@UEAAXPEAUtagSIZE@@@Z
void UICheckoutWebDialog::vfunc_87(SIZE* pSize)
{
    pSize->cx = *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageWidth.Get();
    pSize->cy = *TSingleton<Client::Constants>::GetInstance()->NxaCashChargeWebPageHight.Get();
}

// @gms 0x140639a00 ?vfunc_16@UICheckoutWebDialog@NexonArena@@UEAAXXZ
void UICheckoutWebDialog::vfunc_16()
{
    UIWebBrowserBase::vfunc_16();
    vfunc_86();
}

// @gms 0x140639a30 ?vfunc_17@UICheckoutWebDialog@NexonArena@@UEAA_NXZ
bool UICheckoutWebDialog::vfunc_17()
{
    if (!UIWebBrowserBase::vfunc_17())
        return false;
    vfunc_85();
    return true;
}

// @gms 0x140639a70 ?HasResult@UICheckoutWebDialog@NexonArena@@QEAA_NV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool UICheckoutWebDialog::HasResult(CStringA strResult)
{
    if (m_strPayUrl.Find("http://0.0.0.0/callback") != -1) {
        CStringA strKey("result=");
        int nPos = m_strPayUrl.Find(strKey);
        if (nPos != -1 && m_strPayUrl.Find(strResult, nPos + strKey.GetLength()) != -1)
            return true;
    }
    return false;
}

// @gms 0x14063a010 ?vfunc_48@UICheckoutWebDialog@NexonArena@@UEAAHXZ
int UICheckoutWebDialog::vfunc_48()
{
    return UI_CHECKOUT_WEB_DIALOG;
}
}

#endif  // MS2_GMS2
