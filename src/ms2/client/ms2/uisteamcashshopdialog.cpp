// uisteamcashshopdialog.cpp - UISteamCashShopDialog: the cash shop window of the Steam service. The server sends the
// products with their prices; an order goes to the server, and Steam's overlay asks for the payment. While it
// does, a message box stays open until the server answers. Only the GMS2 client has the class.
// MS2-UNIT: ?\uisteamcashshopdialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include <atlbase.h>
#include "uisteamcashshopdialog.h"
#include "uimessagebox.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/cadbannermanagercli.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2format.h"

// One banner record of the ad manager (the strings are wide).
class Unk_CashBannerRecord : public CPtred
{
public:
    int m_n18;
    int m_n1c;
    CStringW m_strKey;                                              // +0x20 "left" / "right"
    CStringW m_str28;
    CStringW m_strType;                                             // +0x30
    CStringW m_strValue;                                            // +0x38
    CStringW m_strImage;                                            // +0x40
};
class Unk_CashPlayer;

// The part of Steam's utility interface that the window uses.
class Unk_SteamUtils
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16();
    virtual bool IsOverlayEnabled();                                // 17
};
struct Unk_SteamContext
{
    void* m_p0;
    void* m_p8;
    void* m_p10;
    Unk_SteamUtils* m_pUtils;                                       // +0x18
};
extern "C" __declspec(dllimport) void* __cdecl SteamInternal_ContextInit(void* pContext);
extern void* gms2_g_142046550[];                                    // Steam's context, filled at the first use
inline Unk_SteamUtils* GetSteamUtils() { return ((Unk_SteamContext*)SteamInternal_ContextInit(gms2_g_142046550))->m_pUtils; }

struct Unk_BanConfig* FUN_14025e7b0();
void FUN_141275260(int nStringId, int a, int b);                    // a notice
void FUN_140710590(COutPacket& packet);                             // send
unsigned ParseUInt(const CString& str);                             // text to number
bool FUN_141900a90(class UIDialog*);
int FUN_1418fc760(const char* szEvent, void* pArgs, int nArgs, void* pDialog);
CString FUN_14016a600(const wchar_t* sz, int nCodePage);
CString FUN_14102a0b0(int nType, const CString& strKey, const CString& strImage, CString strPath);   // the banner file
CStringW FUN_140719900(CStringW str);                               // separators
CStringW GetStringCommonByKey(const CStringW& strKey);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
MS2Ptr<CMsgBoxData> FUN_14151f820();                                // the open message box
void FUN_14151f200();                                               // close it
void RemoveFromQueue(MS2Ptr<CMsgBoxData> spBox);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);                      // show
CStringW PriceText(unsigned nPrice, bool bNoCents);

// @gms 0x1407ccd60 ??0UISteamCashShopDialog@@QEAA@XZ
UISteamCashShopDialog::UISteamCashShopDialog()
    : m_nListId(0)
    , m_bNoCents(false)
{
    SetTweenEnabled(1);
}

// @gms 0x1407cced0 ??1UISteamCashShopDialog@@UEAA@XZ
UISteamCashShopDialog::~UISteamCashShopDialog()
{
}

// @gms 0x1407ccf90 ?GetTypeName@UISteamCashShopDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISteamCashShopDialog::GetTypeName()
{
    return CString("SteamCashShopDialog");
}

// @gms 0x1407ccfc0 ?vfunc_65@UISteamCashShopDialog@@UEAAHXZ
int UISteamCashShopDialog::vfunc_65()
{
    if (FUN_141900a90((class UIDialog*)(this)) == 0)
        return 0;
    return UIDialog::vfunc_65();
}

// @gms 0x1407ccff0 ?vfunc_73@UISteamCashShopDialog@@UEAAHXZ
int UISteamCashShopDialog::vfunc_73()
{
    if (reinterpret_cast<CContentShutdown*>(((unsigned char*)FUN_14025e7b0()) + 8)->Get((CContentShutdown::Content)0x15) != 0
        || reinterpret_cast<CContentShutdown*>(((unsigned char*)FUN_14025e7b0()) + 8)->Get((CContentShutdown::Content)0x60) != 0) {
        FUN_141275260(0x30a, 1, 1);
        return 0;
    }
    return UIDialog::vfunc_73();
}

// @gms 0x1407cd060 ?vfunc_75@UISteamCashShopDialog@@UEAA_NXZ
bool UISteamCashShopDialog::vfunc_75()
{
    return ((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd6);
}

// @gms 0x1407cd080 ?OnLoadComplete@UISteamCashShopDialog@@UEAAXXZ
void UISteamCashShopDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_products.clear();
    m_banners.RemoveAll();
    ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> > banners;
    if (TSingleton<CAdBannerManagerCli>::GetInstance()->FUN_14096b540(1, reinterpret_cast<ATL::CAtlArray<Unk_AdbPtr>&>(banners)) != 0)
        BuildBanners(banners);
    {
        COutPacket packet(0x97, 0);
        packet.WriteUInt8(9);
        FUN_140710590(packet);
    }
    m_spBox = 0;
}

// @gms 0x1407cd260 ?vfunc_67@UISteamCashShopDialog@@UEAAXXZ
void UISteamCashShopDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_spBox = 0;
    m_products.clear();
    m_banners.RemoveAll();
}

// @gms 0x1407cd320 ?vfunc_79@UISteamCashShopDialog@@UEAAXPEAX@Z
void UISteamCashShopDialog::vfunc_79(void* pPacket)
{
    UIDialog::vfunc_79(pPacket);
    if (((CInPacket*)pPacket)->GetOpcode() == 0x73) {
        MS2Ptr<CMsgBoxData> spOpen = FUN_14151f820();
        if (spOpen != 0 && spOpen == m_spBox) {
            FUN_14151f200();
            m_spBox = 0;
        }
        if (m_spBox != 0) {
            RemoveFromQueue(m_spBox);
            m_spBox = 0;
        }
    }
    if (((CInPacket*)pPacket)->GetOpcode() == 0xef) {
        switch (((CInPacket*)pPacket)->ReadUInt8()) {
        case 9:
            ReadProducts(*(CInPacket*)pPacket);
            UpdateProducts();
            break;
        case 0xb:
            {
                MS2Ptr<CMsgBoxData> spOpen = FUN_14151f820();
                if (spOpen != 0 && spOpen == m_spBox) {
                    FUN_14151f200();
                    m_spBox = 0;
                    break;
                }
                if (m_spBox != 0) {
                    RemoveFromQueue(m_spBox);
                    m_spBox = 0;
                }
            }
            break;
        }
    }
}

// @gms 0x1407cd530 ?vfunc_28@UISteamCashShopDialog@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UISteamCashShopDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, this) != 0)
        return 1;
    if (_stricmp("onBuyProduct", szMethod) == 0) {
        if (GetSteamUtils() == NULL || !GetSteamUtils()->IsOverlayEnabled()) {
            MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(0));
            spBox->SetMsg(GetStringCommonByKey(L"s_cashshop_err_purchase_steam_overlay_disabled"));
            spBox->SetTimer(0x1e, 0, L"");
            FUN_140d73c60(spBox);
        }
        else {
            ASData data;
            if (data.SetArgsIfAny(pArgs, nArgs) == 0)
                return 0;
            unsigned nProductId = ParseUInt(data.FUN_1422b8d30());
            if (m_products.count(nProductId) == 0)
                return 0;
            COutPacket packet(0x97, 0);
            packet.WriteUInt8(10);
            packet.WriteInt64(m_nListId);
            packet.WriteInt32(nProductId);
            FUN_140710590(packet);
            m_spBox.AssignRaw(new CMsgBoxData(0));
            m_spBox->SetMsg(GetStringCommonByKey(L"s_cashshop_steam_purchase_in_progress"));
            m_spBox->SetTimer(0x1e, 0, L"");
            FUN_140d73c60(m_spBox);
            return 1;
        }
        return 1;
    }
    return 0;
}

// @gms 0x1407ceca0 ?vfunc_48@UISteamCashShopDialog@@UEAAHXZ
int UISteamCashShopDialog::vfunc_48()
{
    return 0x4f82;
}

// @gms 0x1407cda00 ?vfunc_49@UISteamCashShopDialog@@UEAAXPEAVValue@GFx@Scaleform@@PEAVASData@@@Z
void UISteamCashShopDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    unsigned nProductId = ParseUInt(pArgs->FUN_1422b8d30());
    ProductMap::iterator it = m_products.find(nProductId);
    if (it == m_products.end())
        return;
    ASTooltip tip(((class Unk_CashPlayer*)((class WorldService*)WorldService::GetInstance())->GetLocalPlayer()), 0x20, 2);
    MS2Ptr<ItemEntity>& spItem = it->second->m_spItem;
    if (tip.FUN_1409e1770(spItem->m_itemId, spItem->m_rank) != 0)
        *pRetVal = tip.GetValue();
}

// @gms 0x1407cdb80 ?OnBannerImage@UISteamCashShopDialog@@QEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void UISteamCashShopDialog::OnBannerImage(CString strSide, CString strPath)
{
    MS2Ptr<Steam::CBanner> spBanner;
    if (m_banners.Lookup(strSide, spBanner))
        spBanner->m_strPath = strPath;
    if (FUN_1422dc430() != 0)
        ShowBanner(strSide);
}

// @gms 0x1407cdc50 ?ReadProducts@UISteamCashShopDialog@@QEAAXAEAVCInPacket@@@Z
void UISteamCashShopDialog::ReadProducts(CInPacket& rPacket)
{
    m_nListId = rPacket.ReadInt64();
    m_strCurrency = rPacket.ReadUnicodeString();
    m_bNoCents = rPacket.ReadBool();
    m_products.clear();
    unsigned short nCount = rPacket.ReadInt16();
    for (size_t i = 0; i < nCount; i++) {
        MS2Ptr<Steam::CProduct> spProduct(new Steam::CProduct());
        spProduct->m_nId = rPacket.ReadInt32();
        spProduct->m_nOriginalPrice = (unsigned)rPacket.ReadInt32();
        spProduct->m_nSalePrice = (unsigned)rPacket.ReadInt32();
        spProduct->m_nSaleTag = rPacket.ReadUInt8();
        unsigned nItemId = rPacket.ReadInt32();
        int nRank = rPacket.ReadUInt8();
        unsigned nItems = rPacket.ReadInt32();
        spProduct->m_spItem.AssignRaw(new ItemEntity(nItemId, nRank, nItems, false, false, false, false));
        m_products.insert(std::make_pair(spProduct->m_nId, spProduct));
    }
}

// @gms 0x1407cdf00 ?UpdateProducts@UISteamCashShopDialog@@QEAAXXZ
void UISteamCashShopDialog::UpdateProducts()
{
    if (m_30 == NULL)
        return;
    ASDataProvider arr(2);
    for (ProductMap::iterator it = m_products.begin(); it != m_products.end(); ++it) {
        MS2Ptr<Steam::CProduct>& spProduct = it->second;
        MS2Ptr<CItemData> spItem = FUN_14053f870(spProduct->m_spItem->m_itemId);
        if (spItem == 0)
            continue;
        ASObj obj(2);
        obj.SetStringMember("productSN", Unk_SocketFormat("{0}", spProduct->m_nId));
        obj.SetWStringMember("itemName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spProduct->m_spItem->m_itemId));
        obj.SetStringMember("iconPath", *spItem->property.GetSlotIcon());
        obj.PutInt("saleTag", spProduct->m_nSaleTag);
        obj.PutInt("tooltip", 1);
        if (spProduct->m_nOriginalPrice <= spProduct->m_nSalePrice)
            obj.FUN_1409c0e60("originalPrice", L"");
        else
            obj.SetWStringMember("originalPrice", PriceText((unsigned)spProduct->m_nOriginalPrice, m_bNoCents));
        obj.SetWStringMember("salePrice", PriceText((unsigned)spProduct->m_nSalePrice, m_bNoCents));
        obj.SetWStringMember("priceCurrency", m_strCurrency);
        arr.PushValue(obj.GetValue());
    }
    m_30->Invoke("setProduct", static_cast<const ASArray&>(arr));
}

// @gms 0x1407ce4a0 ?BuildBanners@UISteamCashShopDialog@@QEAAXAEAV?$CAtlArray@V?$MS2Ptr@VUnk_CashBannerRecord@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_CashBannerRecord@@@@@ATL@@@ATL@@@Z
void UISteamCashShopDialog::BuildBanners(ATL::CAtlArray<MS2Ptr<Unk_CashBannerRecord> >& rRecords)
{
    for (size_t i = 0; i < rRecords.GetCount(); i++) {
        MS2Ptr<Unk_CashBannerRecord> spRecord = rRecords[i];
        if (spRecord == 0)
            continue;
        MS2Ptr<Steam::CBanner> spBanner(new Steam::CBanner());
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

// @gms 0x1407ce780 ?ShowBanner@UISteamCashShopDialog@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UISteamCashShopDialog::ShowBanner(const CString& strSide)
{
    if (m_30 == NULL)
        return;
    MS2Ptr<Steam::CBanner> spBanner;
    if (m_banners.Lookup(strSide, spBanner)) {
        CString strMethod = strSide.CompareNoCase("left") == 0 ? "setBannerL" : "setBannerR";
        m_30->Invoke(strMethod, spBanner->m_strPath);
    }
}

static inline CStringW GroupDigits(CStringW str)
{
    return FUN_14083cb20(FUN_140719900(str));
}

// @gms 0x1407cea80 ?PriceText@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@I_N@Z
CStringW PriceText(unsigned nPrice, bool bNoCents)
{
    return GroupDigits(StringFormat(bNoCents ? L"{0}" : L"{0}.{1:02d}", nPrice / 100, nPrice % 100));
}
#endif  // MS2_GMS2
