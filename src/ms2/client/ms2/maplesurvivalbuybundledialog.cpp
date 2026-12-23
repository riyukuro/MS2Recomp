// maplesurvivalbuybundledialog.cpp - buys the gold pass of Maple Survival. Only the GMS2 client has it; the `@gms` tags are its
// addresses. First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\maplesurvivalbuybundledialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/placeholder/asbutton.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "survivaltable.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/citemoptiontable.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/placeholder/ms2ptr_impl.h"

bool SendPacketThrottled(COutPacket* pPacket, int nKey, int nDelay);
void FUN_141275260(int nStringId, int nType, int nFlag);   // a notice by string id
class IClientPlatform* GetClientPlatform();
__time64_t GetSurvivalServerTime();
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> BundleClickHandler;

// The item table as this unit uses it.
class SurvivalItemTable
{
public:
    // @gms 0x14038a220 ?GetItemRank@SurvivalItemTable@@QEAAHH@Z
    int GetItemRank(int nItemId);
};

inline MS2Ptr<ASItemSlot> FindItemSlot(AScript* pMovie, const CString& strName)
{
    if (pMovie == 0)
        return MS2Ptr<ASItemSlot>(0);
    return reinterpret_cast<SurvivalMovieClip*>(pMovie)->GetItemSlot(strName);
}
// @gms 0x14068f030 ??0UIMapleSurvivalBuyBundleDialog@@QEAA@XZ
UIMapleSurvivalBuyBundleDialog::UIMapleSurvivalBuyBundleDialog()
{
    SetTweenEnabled(1);
    m_nDefaultPrice = 0;
    m_nBundlePrice = 0;
    m_nOriginPrice = 0;
    m_nItemId = 0;
}

// @gms 0x14068f0c0 ??1UIMapleSurvivalBuyBundleDialog@@UEAA@XZ
UIMapleSurvivalBuyBundleDialog::~UIMapleSurvivalBuyBundleDialog()
{
}

// @gms 0x14068f1d0 ?GetTypeName@UIMapleSurvivalBuyBundleDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UIMapleSurvivalBuyBundleDialog::GetTypeName()
{
    return "MapleSurvivalBuyBundleDialog";
}

// @gms 0x14068f200 ?OnLoadComplete@UIMapleSurvivalBuyBundleDialog@@UEAAXXZ
void UIMapleSurvivalBuyBundleDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_nDefaultPrice == 0 || m_nBundlePrice == 0 || m_nItemId == 0)
    {
        vfunc_67();
        return;
    }
    BindCloseButton("m_closeButton");
    BindDragBar("m_dragBar");
    m_spBuyDefault = GetChild<ASButton>("m_buyDefault");
    m_spBuyBundle = GetChild<ASButton>("m_buyBundle");
    m_spItemSlot = FindItemSlot(m_30.get(), "m_bonusItemSlot");
    m_spBuyDefault->AddClickHandler(BundleClickHandler(this, &UIMapleSurvivalBuyBundleDialog::OnBuyDefault), 0);
    m_spBuyBundle->AddClickHandler(BundleClickHandler(this, &UIMapleSurvivalBuyBundleDialog::OnBuyBundle), 0);
    m_spBuyDefault->FUN_1422cdfb0(FUN_1409404f0(m_nDefaultPrice));
    m_spBuyBundle->FUN_1422cdfb0(FUN_1409404f0(m_nBundlePrice));
    m_spItemSlot->SetItem(m_nItemId, reinterpret_cast<SurvivalItemTable*>(TSingleton<CItemOptionTable>::s_instance)->GetItemRank(m_nItemId), 1);
    SetChildText(m_spBuyDefault->FUN_1422bb890(), "m_originPrice", L"");
    CStringW strOrigin = L"";
    if (m_nOriginPrice > m_nBundlePrice)
        strOrigin = FUN_1409404f0(m_nOriginPrice);
    SetChildText(m_spBuyBundle->FUN_1422bb890(), "m_originPrice", strOrigin);
}

// @gms 0x14068f6f0 ?vfunc_67@UIMapleSurvivalBuyBundleDialog@@UEAAXXZ
void UIMapleSurvivalBuyBundleDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_spBuyDefault = 0;
    m_spBuyBundle = 0;
    m_spItemSlot = 0;
    m_nDefaultPrice = 0;
    m_nBundlePrice = 0;
    m_nOriginPrice = 0;
    m_nItemId = 0;
}

// @gms 0x14068f800 ?SetPrices@UIMapleSurvivalBuyBundleDialog@@QEAAX_J00H@Z
void UIMapleSurvivalBuyBundleDialog::SetPrices(__int64 nDefaultPrice, __int64 nBundlePrice, __int64 nOriginPrice, int nItemId)
{
    m_nDefaultPrice = nDefaultPrice;
    m_nBundlePrice = nBundlePrice;
    m_nOriginPrice = nOriginPrice;
    m_nItemId = nItemId;
}

// The price must still be the one of the running season.
inline void UIMapleSurvivalBuyBundleDialog::RequestDefault()
{
    CSurvivalTable::PeriodPtr spPeriod = TSingleton<CSurvivalTable>::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod == 0)
        return;
    __int64 nPrice = spPeriod->m_nPassPrice;
    if (m_nDefaultPrice != nPrice)
        return;
    if (GetClientPlatform()->vfunc_40(nPrice) == true)
    {
        COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
        packet.WriteUInt8(0x22);
        packet.WriteBool(false);
        packet.WriteInt64(nPrice);
        SendPacketThrottled(&packet, 0x22, 1000);
    }
    else
        FUN_141275260(0x35, 1, 1);
}

inline void UIMapleSurvivalBuyBundleDialog::RequestBundle()
{
    CSurvivalTable::PeriodPtr spPeriod = TSingleton<CSurvivalTable>::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod == 0)
        return;
    if (GetClientPlatform()->vfunc_40(m_nBundlePrice) == true)
    {
        COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
        packet.WriteUInt8(0x22);
        packet.WriteBool(true);
        packet.WriteInt64(m_nBundlePrice);
        SendPacketThrottled(&packet, 0x22, 1000);
    }
    else
        FUN_141275260(0x35, 1, 1);
}

// @gms 0x14068f830 ?OnBuyDefault@UIMapleSurvivalBuyBundleDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalBuyBundleDialog::OnBuyDefault(const Scaleform::GFx::FunctionHandler::Params&)
{
    RequestDefault();
    vfunc_67();
}

// @gms 0x14068f9d0 ?OnBuyBundle@UIMapleSurvivalBuyBundleDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalBuyBundleDialog::OnBuyBundle(const Scaleform::GFx::FunctionHandler::Params&)
{
    RequestBundle();
    vfunc_67();
}

// @gms 0x14068fb60 ??_GUIMapleSurvivalBuyBundleDialog@@UEAAPEAXI@Z
#endif  // MS2_GMS2
