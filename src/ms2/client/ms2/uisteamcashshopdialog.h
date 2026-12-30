// uisteamcashshopdialog.h - UISteamCashShopDialog ("SteamCashShopDialog", 0x1f0 bytes): the cash shop of the Steam
// service. Only the GMS2 client has the class; header and member names assumed.
#pragma once
#ifdef MS2_GMS2
#include <map>
#include "ms2/client/ms2/uicashshopdialog.h"
#include "ms2/commonfiles/itemgift.h"

class CMsgBoxData;
class Unk_CashBannerRecord;

namespace Steam
{
    // One product of the server's list. Prices are in hundredths of the currency.
    class CProduct : public CPtred
    {
    public:
        unsigned m_nId;                                             // +0x18
        __int64 m_nOriginalPrice;                                   // +0x20
        __int64 m_nSalePrice;                                       // +0x28
        int m_nSaleTag;                                             // +0x30
        MS2Ptr<ItemEntity> m_spItem;                                // +0x38
    };
    MS2_CHECK_SIZE(CProduct, 0x48);

    // One banner of the shop (the left / right image).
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
    MS2_CHECK_SIZE(CBanner, 0x38);
}

class UISteamCashShopDialog : public UIDialog
{
public:
    typedef std::map<unsigned, MS2Ptr<Steam::CProduct> > ProductMap;
    typedef ATL::CAtlMap<CString, MS2Ptr<Steam::CBanner>, ATL::CStringElementTraitsI<CString> > BannerMap;

    UISteamCashShopDialog();
    virtual ~UISteamCashShopDialog();
    virtual CString GetTypeName();                                  //  1 "SteamCashShopDialog"
    virtual void OnLoadComplete();                                  // 22 banners, asks for the products
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 the movie calls
    virtual int vfunc_48();                                         // 48 0x4f82
    virtual void vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs);   // 49 tooltips
    virtual int vfunc_65();                                         // 65
    virtual void vfunc_67();                                        // 67 close
    virtual int vfunc_73();                                         // 73 the shop may be shut down
    virtual bool vfunc_75();                                        // 75 feature 0xd6
    virtual void vfunc_79(void* pPacket);                           // 79 packets

    void OnBannerImage(CString strSide, CString strPath);           // a banner image arrived
    void ReadProducts(CInPacket& rPacket);                          // the product list
    void UpdateProducts();                                          // fill the movie's list
    void BuildBanners(ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> >& rRecords);
    void ShowBanner(const CString& strSide);

private:
    MS2_LAYOUT_FRIEND;

    ProductMap m_products;                                          // +0x170 by product id
    BannerMap m_banners;                                            // +0x180 "left" / "right"
    __int64 m_nListId;                                              // +0x1c8 sent back with an order
    CStringW m_strCurrency;                                         // +0x1d0
    bool m_bNoCents;                                                // +0x1d8 the currency has no hundredths
    MS2Ptr<CMsgBoxData> m_spBox;                                    // +0x1e0 "purchase in progress"
};
MS2_CHECK_SIZE(UISteamCashShopDialog, 0x1f0);
MS2_CHECK_OFFSET(UISteamCashShopDialog, m_products, 0x170);
MS2_CHECK_OFFSET(UISteamCashShopDialog, m_banners, 0x180);
MS2_CHECK_OFFSET(UISteamCashShopDialog, m_nListId, 0x1c8);
MS2_CHECK_OFFSET(UISteamCashShopDialog, m_spBox, 0x1e0);
#endif  // MS2_GMS2
