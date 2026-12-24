// uicashshopjpdialog.h - UICashShopJpDialog ("CashShopJpDialog", dialog id 0x4f96, 0x1c0 bytes): the cash shop of the
// Japanese service. Only the GMS2 client has the class; header and member names assumed.
#pragma once
#ifdef MS2_GMS2
#include <deque>
#include <map>
#include "ms2/client/ms2/uicashshopdialog.h"

namespace NexonJapan
{
    // One banner of the shop (the left / right image).
    class CCashBannerInfo : public CPtred
    {
    public:
        CCashBannerInfo() { }
        CString m_strImage;                                         // +0x18 the image name of the record
        CString m_strPath;                                          // +0x20 the file of the image
        CString m_strType;                                          // +0x28 "link" / "product"
        CString m_strValue;                                         // +0x30 the url or the product id
    };
    MS2_CHECK_SIZE(CCashBannerInfo, 0x38);
}

class UICashShopJpDialog : public UIDialog
{
public:
    typedef std::map<CString, MS2Ptr<NexonJapan::CCashBannerInfo> > BannerMap;
    typedef TMarketBillDataParam::PaymentMap PaymentMap;

    UICashShopJpDialog();
    virtual ~UICashShopJpDialog();
    virtual CString GetTypeName();                                  //  1 "CashShopJpDialog"
    virtual void OnLoadComplete();                                  // 22 banners, asks for the balance and the products
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 the movie calls
    virtual int vfunc_48();                                         // 48 0x4f96
    virtual void vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs);   // 49 tooltips
    virtual int vfunc_65();                                         // 65
    virtual void vfunc_67();                                        // 67 close
    virtual int vfunc_73();                                         // 73 the shop may be shut down
    virtual bool vfunc_75();                                        // 75 feature 0xd6

    void SetCash(int nCash);                                        // the balance
    void OnBuyResult(int n, CInPacket& rPacket);                    // the next waiting product
    void UpdateProducts();                                          // fill the product list
    int HasWaiting();                                               // products are waiting
    void OnBannerImage(CString strSide, CString strPath);           // a banner image arrived
    void OnBannerClick(MS2Ptr<NexonJapan::CCashBannerInfo> spBanner);
    void BuildBanners(ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> >& rRecords);
    void ShowBanner(const CString& strSide);
    bool CanReceiveItem(int nItemId, int* pnReason, int* pnTab);    // is there room for the item?
    bool OnBuy(MS2Ptr<TMarketBillDataParam> spParam, const PaymentMap& mapPay);   // the bill dialog's buy button
    bool OnGift(MS2Ptr<TMarketBillDataParam> spParam, const PaymentMap& mapPay, const CStringW& strRecipient, const CStringW& strMessage);
    bool OnBillTooltip(Scaleform::GFx::Value* pRetVal, ASData& rData, MS2Ptr<TMarketBillDataParam> spParam);
    int GetCashAmount(const PaymentMap& mapPay);                    // the cash part of the payment
    bool OpenBillDialog(const CString& strName, ATL::CAtlArray<unsigned>& rIds);
    MS2Ptr<TCashShopBillDataParam> CreateBillParam(const CString& strName);
    void OpenChargePage();
    bool OnRefundBox(int nButton, const CMsgBoxData& rData);        // give an inventory row back
    bool OnGiftBox(int nButton, const CMsgBoxData& rData);          // send the gift
    bool OnBuyBox(int nButton, const CMsgBoxData& rData);           // buy although there is no room
    bool OnChargeBox(int nButton, const CMsgBoxData& rData);
    void AskCharge();                                               // not enough balance: open the charge page?
    void OnDetailClick(const Scaleform::GFx::FunctionHandler::Params& rParams);

private:
    MS2_LAYOUT_FRIEND;

    int m_nCash;                                                    // +0x170 the balance
    BannerMap m_banners;                                            // +0x178 "left" / "right"
    std::deque<int> m_waiting;                                      // +0x188 products still to buy one after another
    MS2Ptr<ASButton> m_spDetailButton;                              // +0x1b0 "m_detailButton"
};
MS2_CHECK_SIZE(UICashShopJpDialog, 0x1c0);
MS2_CHECK_OFFSET(UICashShopJpDialog, m_nCash, 0x170);
MS2_CHECK_OFFSET(UICashShopJpDialog, m_waiting, 0x188);
MS2_CHECK_OFFSET(UICashShopJpDialog, m_spDetailButton, 0x1b0);
#endif  // MS2_GMS2
