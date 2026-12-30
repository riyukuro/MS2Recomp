// uicheckoutdialog_gms2.h - the cash charge windows of the global client. GMS2 only; the header name and the member
// names are invented.
//   NexonArena::UICheckoutDialog      0x4f78  the list of the cash products, launcher version
//   NexonArena::UICheckoutWebDialog   0x4f79  the browser with the payment page
// The Steam version of the list is UISteamCashShopDialog (uisteamcashshopdialog.h).
#pragma once
#ifdef MS2_GMS2
#include <map>
#include <string>
#include "ms2/client/ms2/uiupperhuddialog.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2_gms2_layout.h"

class ASLoader;
class ASUIComponent;
class CInPacket;
class CMsgBoxData;
class Unk_CashBannerRecord;

static const int UI_CHECKOUT_DIALOG = 0x4f78;
static const int UI_CHECKOUT_WEB_DIALOG = 0x4f79;
static const int UI_STEAM_CASH_SHOP_DIALOG = 0x4f82;

namespace NexonArena
{
// The item a product gives.
class CProductItem : public CPtred
{
public:
    CProductItem() : m_nItemId(0), m_nRarity(0), m_nCount(0) { }
    unsigned m_nItemId;                                         // +0x18
    int m_nRarity;                                              // +0x1c
    __int64 m_nCount;                                           // +0x20
};
MS2_GMS2_CHECK_SIZE(CProductItem, 0x28);

class CProduct : public CPtred
{
public:
    CProduct() : m_nId(0), m_nPrice(0), m_nSalePrice(0), m_nSaleTag(0), m_bPrepaid(false) { }
    virtual ~CProduct() { }
    unsigned m_nId;                                             // +0x18
    __int64 m_nPrice;                                           // +0x20
    __int64 m_nSalePrice;                                       // +0x28 what is paid
    int m_nSaleTag;                                             // +0x30
    bool m_bPrepaid;                                            // +0x34 the buyer is told about the meso market's limits
    MS2Ptr<CProductItem> m_spItem;                              // +0x38
};
MS2_GMS2_CHECK_SIZE(CProduct, 0x48);

// One of the two banners of the window.
class CBanner : public CPtred
{
public:
    CBanner() : m_strImage(""), m_strPath(""), m_strType(""), m_strValue("") { }
    virtual ~CBanner() { }
    CString m_strImage;                                         // +0x18 the image name of the record
    CString m_strPath;                                          // +0x20 the file of the image
    CString m_strType;                                          // +0x28
    CString m_strValue;                                         // +0x30
};
MS2_GMS2_CHECK_SIZE(CBanner, 0x38);

class UICheckoutDialog : public UIDialog
{
public:
    typedef std::map<unsigned, MS2Ptr<CProduct> > ProductMap;
    typedef ATL::CAtlMap<CString, MS2Ptr<CBanner>, ATL::CStringElementTraits<CString> > BannerMap;

    UICheckoutDialog();
    virtual ~UICheckoutDialog();
    virtual CString GetTypeName();                              //  1 "CheckoutDialog"
    virtual void OnLoadInit();                                  // 20
    virtual void OnLoadComplete();                              // 22 asks for the products and once for the balance
    virtual void vfunc_26();                                    // 26
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 the movie calls
    virtual int vfunc_48();                                     // 48 0x4f78
    virtual void vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs);   // 49 tooltips
    virtual int vfunc_65();                                     // 65
    virtual void vfunc_67();                                    // 67 close
    virtual bool vfunc_75();                                    // 75 feature 0xd6
    virtual void vfunc_79(void* p);                             // 79 a packet for the open windows

    void ReadProducts(CInPacket& rPacket);
    void UpdateProducts();                                      // fill the product list
    void SetBalance(__int64 nCash, __int64 nMerat);
    void BuildBanners(ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> >& rRecords);
    void OnProductImage(CStringA strSide, CStringA strPath);    // a banner image arrived
    void ShowBanner(const CString& strSide);
    bool OnBuyBox(int nButton, const CMsgBoxData& rData);       // the player confirmed a product

private:
    MS2_LAYOUT_FRIEND;
    ProductMap m_products;                                      // +0x170 by product id
    __int64 m_nCash;                                            // +0x180
    __int64 m_nMerat;                                           // +0x188
    bool m_bBalanceAsked;                                       // +0x190
    BannerMap m_banners;                                        // +0x198 "left" / "right"
};
MS2_GMS2_CHECK_SIZE(UICheckoutDialog, 0x1e0);

class UICheckoutWebDialog : public UIWebBrowserBase
{
public:
    UICheckoutWebDialog();
    virtual ~UICheckoutWebDialog();
    virtual CString GetTypeName();                              //  1 "CheckoutWebDialog"
    virtual void vfunc_8(int nVisible);                         //  8 show or hide
    virtual void vfunc_16();                                    // 16
    virtual bool vfunc_17();                                    // 17
    virtual void OnLoadComplete();                              // 22 opens the payment page
    virtual void vfunc_26();                                    // 26
    virtual void vfunc_43();                                    // 43 to the middle of the screen
    virtual void vfunc_47(int n);                               // 47
    virtual int vfunc_48();                                     // 48 0x4f79
    virtual int vfunc_65();                                     // 65
    virtual void vfunc_67();                                    // 67 close
    virtual void vfunc_68();                                    // 68
    virtual void vfunc_85();                                    // 85 puts the browser's image into the window
    virtual void vfunc_86();                                    // 86 takes it out again
    virtual void vfunc_87(SIZE* pSize);                         // 87 the page size
    virtual bool vfunc_90(POINT* pPos);                         // 90 hit test

    void SetUrl(CStringA strUrl);                               // before the window is opened
    void OnNavigate(const CStringA& strUrl);                    // the browser goes to another page
    void OnUrlChanged(const std::string& strUrl);               // the browser has loaded something
    bool HasResult(CStringA strResult);                         // the url is the answer page with this result

private:
    MS2_LAYOUT_FRIEND;
    int m_nDialogWidth;                                         // +0x190
    int m_nDialogHeight;                                        // +0x194
    MS2Ptr<ASUIComponent> m_spTarget;                           // +0x198 "m_renderTarget"
    MS2Ptr<ASLoader> m_spImage;                                 // +0x1a8 the page image
    CString m_strPayUrl;                                        // +0x1b8 the page, later the last one seen
    static bool ms_bNavigated;                                  // set with every address, nothing reads it
    bool m_bSuccess;                                            // +0x1c0 the success page was seen, not reported yet
};
MS2_GMS2_CHECK_SIZE(UICheckoutWebDialog, 0x1c8);
}
MS2_GMS2_CHECK_PRIVATE(NexonArena::UICheckoutDialog, m_products, 0x170);
MS2_GMS2_CHECK_PRIVATE(NexonArena::UICheckoutDialog, m_nCash, 0x180);
MS2_GMS2_CHECK_PRIVATE(NexonArena::UICheckoutDialog, m_banners, 0x198);
MS2_GMS2_CHECK_PRIVATE(NexonArena::UICheckoutWebDialog, m_nDialogWidth, 0x190);
MS2_GMS2_CHECK_PRIVATE(NexonArena::UICheckoutWebDialog, m_strPayUrl, 0x1b8);

#endif  // MS2_GMS2
