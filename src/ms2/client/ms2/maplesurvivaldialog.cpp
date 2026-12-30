// maplesurvivaldialog.cpp - the lobby window of Maple Survival. Only the GMS2 client has it; the `@gms` tags are its
// addresses. First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\maplesurvivaldialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/seasondatatable.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "survivaltable.h"
#include "ms2/client/ms2/uigamerankingdialog.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/blockformat.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cwebbrowserservice.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/ms2ptr_impl.h"

CStringW GetStringCommonByKey(const CStringW& strKey);
bool SendPacketThrottled(COutPacket* pPacket, int nKey, int nDelay);
__time64_t GetSurvivalServerTime();
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int bOn);
void FUN_1418fe1c0(const CString& strUrl);       // opens an address in the external browser
void FUN_14151f200();                            // leaves the field
extern class Unk_SingletonObj1* DAT_143aac5c8;   // the constants

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> LobbyClickHandler;

#define SURVIVAL_SEASON ((SeasonRankType)5)
#define SURVIVAL_RANKING_FEATURE 0x4c
#define SURVIVAL_RANKING_WINDOW 0x4f27
#define SURVIVAL_RANKING_CATEGORY 13

// The constants object as this unit reads it: the page of the season rewards, checked before the use.
struct SurvivalUrlConstant : Common::Constants::Value<CString>
{
    const CString& GetUrl()
    {
        if (!m_defined)
            Error("constants is not set");
        return m_value;
    }
};
struct SurvivalLobbyConstants
{
    char m_pad[0xe6c8];
    SurvivalUrlConstant m_strSeasonRewardUrl;
};

static CString s_strTooltipAlign("tooltipAlign");
static CStringW s_strMatchBoxTag(L"mapleSurvivalJoin");

// @gms 0x14068fd60 ??0UIMapleSurvivalDialog@@QEAA@XZ
UIMapleSurvivalDialog::UIMapleSurvivalDialog()
{
    SetTweenEnabled(1);
}

// @gms 0x14068fe40 ??1UIMapleSurvivalDialog@@UEAA@XZ
UIMapleSurvivalDialog::~UIMapleSurvivalDialog()
{
}

// @gms 0x140690200 ?GetTypeName@UIMapleSurvivalDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UIMapleSurvivalDialog::GetTypeName()
{
    return "MapleSurvivalDialog";
}

// @gms 0x140690230 ?OnLoadInit@UIMapleSurvivalDialog@@UEAAXXZ
void UIMapleSurvivalDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
}

// @gms 0x140690240 ?OnLoadComplete@UIMapleSurvivalDialog@@UEAAXXZ
void UIMapleSurvivalDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    MS2Ptr<ASMovieClip> spMain = GetChild<ASMovieClip>("m_mainPage");
    if (spMain.get() == 0)
    {
        vfunc_67();
        return;
    }
    m_spRegister = spMain->FUN_140acce30<ASButton>("m_registerButton");
    m_spUnregister = spMain->FUN_140acce30<ASButton>("m_unregisterButton");
    m_spSeasonRewardInfo = spMain->FUN_140acce30<ASButton>("m_seasonRewardInfoButton");
    m_spLevelText = spMain->FUN_1409b4620("m_survivalLevelText");
    m_spLevelExpText = spMain->FUN_1409b4620("m_survivalLevelExpText");
    m_spLevelGauge = spMain->FUN_1409b4560("m_survivalLevelGauge");
    m_nGaugeWidth = m_spLevelGauge->GetWidthCeil();
    m_spReward = spMain->FUN_1409b4560("m_rewardMovie");
    m_spRewardMax = spMain->FUN_1409b4560("m_rewardMaxMovie");
    m_spLevelReward = m_spReward->FUN_140acce30<ASButton>("m_levelRewardButton");
    m_spRankingText = spMain->FUN_1409b4620("m_rankingText");
    for (int i = 0; i < SLOT_COUNT; ++i)
        m_spSlot[i] = reinterpret_cast<SurvivalMovieClip*>(m_spReward.get())->GetItemSlot(Unk_SocketFormat("m_slot{0}", i + 1));
    m_spShowGrade = spMain->FUN_140acce30<ASButton>("m_showGradeButton");
    m_spRankMark = spMain->FUN_1409b4560("m_rankMarkMovie");
    m_spRatingText = spMain->FUN_1409b4620("m_ratingText");
    m_spRegister->AddClickHandler(LobbyClickHandler(this, &UIMapleSurvivalDialog::OnRegister), 0);
    m_spUnregister->AddClickHandler(LobbyClickHandler(this, &UIMapleSurvivalDialog::OnUnregister), 0);
    m_spSeasonRewardInfo->AddClickHandler(LobbyClickHandler(this, &UIMapleSurvivalDialog::OnSeasonRewardInfo), 0);
    m_spLevelReward->AddClickHandler(LobbyClickHandler(this, &UIMapleSurvivalDialog::OnLevelReward), 0);
    m_spShowGrade->AddClickHandler(LobbyClickHandler(this, &UIMapleSurvivalDialog::OnShowGrade), 0);
    OnSeason();
    OnSeasonValue();
    OnState();
    OnRefresh();
}

// @gms 0x140690d30 ?vfunc_26@UIMapleSurvivalDialog@@UEAAXXZ
void UIMapleSurvivalDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_spRegister = 0;
    m_spUnregister = 0;
    m_spSeasonRewardInfo = 0;
    m_spLevelText = 0;
    m_spLevelExpText = 0;
    m_spLevelGauge = 0;
    m_nGaugeWidth = 0;
    m_spReward = 0;
    m_spRewardMax = 0;
    m_spLevelReward = 0;
    m_spRankingText = 0;
    for (int i = 0; i < SLOT_COUNT; ++i)
        m_spSlot[i] = 0;
    m_spShowGrade = 0;
    m_spRankMark = 0;
    m_spRatingText = 0;
}

// @gms 0x140691110 ?vfunc_67@UIMapleSurvivalDialog@@UEAAXXZ
void UIMapleSurvivalDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}

// The answer of the "match found" box.
// @gms 0x140691120 ?OnMessage@UIMapleSurvivalDialog@@UEAAHPEAVUISwfEntity@@PEAVUIMsg@@@Z
int UIMapleSurvivalDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (pMsg->FUN_1422e4520() == 0x7d2)
    {
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (strTag == s_strMatchBoxTag)
            CMapleSurvivalManager::GetInstance()->AcceptMatch();
        FUN_14151f200();
        return 1;
    }
    return 0;
}

// @gms 0x1406911b0 ?vfunc_45@UIMapleSurvivalDialog@@UEAAXPEAVValue@GFx@Scaleform@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAVASData@@@Z
void UIMapleSurvivalDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (strMethod == "getTooltip")
    {
        CString strRequest = pArgs->FUN_1422b8d30();
        if (strRequest == "m_gradeTooltip")
        {
            MS2Ptr<CSeasonData> spSeason = TSingleton<CSeasonDataTable>::GetInstance()->GetCurrent(SURVIVAL_SEASON);
            if (spSeason.get() == 0)
                return;
            ASObj tooltip(2);
            tooltip.FUN_1409c0dc0("tooltip", "guild_champion_ship_tooltip");
            tooltip.FUN_1409eb310(s_strTooltipAlign, 7);
            for (int i = 0; i < 7; ++i)
            {
                CString strNameKey = Unk_SocketFormat("rankName{0}", i + 1);
                CString strScoreKey = Unk_SocketFormat("score{0}", i + 1);
                CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x22, i + 1);
                CStringW strScore = BlockFormat(0x40a, spSeason->m_grades[i]);
                ((class AScript&)(tooltip)).SetWStringMember(strNameKey, strName);
                ((class AScript&)(tooltip)).SetWStringMember(strScoreKey, strScore);
            }
            *pRetVal = tooltip.GetValue();
        }
    }
}

// The name and the time of the season.
// @gms 0x1406915b0 ?OnSeason@UIMapleSurvivalDialog@@QEAAXXZ
void UIMapleSurvivalDialog::OnSeason()
{
    if (m_30 == 0)
        return;
    MS2Ptr<ASMovieClip> spMain = GetChild<ASMovieClip>("m_mainPage");
    if (spMain.get() == 0)
        return;
    bool bFree = false;
    MS2Ptr<CSeasonData> spSeason = TSingleton<CSeasonDataTable>::GetInstance()->GetCurrent(SURVIVAL_SEASON);
    if (spSeason.get() == 0)
        bFree = true;
    else if (spSeason->m_nSeasonID == 0)
        bFree = true;
    CStringW strTitle;
    CStringW strPeriod;
    if (bFree)
    {
        strTitle = GetStringCommonByKey(L"s_maple_survival_ui_free_season_title");
        strPeriod = GetStringCommonByKey(L"s_maple_survival_ui_free_season_period");
    }
    else
    {
        CMsTime tStart = spSeason->m_start;
        CMsTime tEnd = spSeason->m_end;
        strTitle = TSingleton<CSeasonDataTable>::GetInstance()->GetDisplayName(spSeason);
        strPeriod = FUN_14028dfa0(L"s_maple_survival_ui_season_period",
            tStart.GetYear(), tStart.GetMonth(), tStart.GetDay(), tStart.GetHour(), tStart.GetMinute(),
            tEnd.GetYear(), tEnd.GetMonth(), tEnd.GetDay(), tEnd.GetHour(), tEnd.GetMinute());
    }
    SetChildText(spMain->FUN_1422bb890(), "m_seasonTitle", strTitle);
    SetChildText(spMain->FUN_1422bb890(), "m_seasonPeriod", strPeriod);
}

// The rating and its grade. A rating of an older season does not count.
// @gms 0x140691a90 ?OnSeasonValue@UIMapleSurvivalDialog@@QEAAXXZ
void UIMapleSurvivalDialog::OnSeasonValue()
{
    if (m_30 == 0)
        return;
    int nValue = CMapleSurvivalManager::GetInstance()->GetSeasonValue();
    int nGrade = 0;
    int nSeason = 0;
    MS2Ptr<CSeasonData> spSeason = TSingleton<CSeasonDataTable>::GetInstance()->GetCurrent(SURVIVAL_SEASON);
    if (spSeason.get() != 0)
    {
        if (nValue > 0)
            nGrade = spSeason->GetGrade(nValue) + 1;
        nSeason = spSeason->m_nSeasonID;
    }
    if (CMapleSurvivalManager::GetInstance()->GetSeasonId() != nSeason)
    {
        nValue = 0;
        nGrade = 0;
    }
    m_spRatingText->SetTextW(FUN_14028dfa0(L"s_maple_survival_ui_rating", nValue));
    CString strMark = Unk_SocketFormat("_{0}", nGrade);
    m_spRankMark->vfunc_15(strMark);
    if (spSeason.get() == 0)
        m_spRatingText->SetTextW(FUN_14028dfa0(L"s_maple_survival_ui_not_season_rating"));
}

// Queued or not: which of the two buttons shows, and the progress icon.
// @gms 0x140691c70 ?OnState@UIMapleSurvivalDialog@@QEAAXXZ
void UIMapleSurvivalDialog::OnState()
{
    if (m_30 == 0)
        return;
    int nState = CMapleSurvivalManager::GetInstance()->GetState();
    if (nState == CMapleSurvivalManager::STATE_MATCHING)
    {
        m_spRegister->vfunc_3(0);
        m_spUnregister->vfunc_3(1);
        MS2Ptr<ASMovieClip> spMain = GetChild<ASMovieClip>("m_mainPage");
        if (spMain.get() != 0)
            SetChildVisible(spMain->FUN_1422bb890(), "m_progressIcon", 1);
    }
    else
    {
        m_spRegister->vfunc_3(1);
        m_spUnregister->vfunc_3(0);
        MS2Ptr<ASMovieClip> spMain = GetChild<ASMovieClip>("m_mainPage");
        if (spMain.get() != 0)
            SetChildVisible(spMain->FUN_1422bb890(), "m_progressIcon", 0);
    }
}

// @gms 0x140691e60 ?OnRefresh@UIMapleSurvivalDialog@@QEAAXXZ
void UIMapleSurvivalDialog::OnRefresh()
{
    if (m_30 == 0)
        return;
    OnExp();
    OnRewardedLevel();
}

// The survival level and the way to the next one.
// @gms 0x140691e90 ?OnExp@UIMapleSurvivalDialog@@QEAAXXZ
void UIMapleSurvivalDialog::OnExp()
{
    if (m_30 == 0)
        return;
    unsigned short nLevel = CMapleSurvivalManager::GetInstance()->GetLevel();
    __int64 nExp = CMapleSurvivalManager::GetInstance()->GetExp();
    m_spLevelText->SetTextW(FUN_14028dfa0(L"s_maple_survival_ui_survival_level", nLevel));
    if (nLevel < 1)
        nLevel = 1;
    unsigned nLevelId = 0;
    CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod.get() != 0)
        nLevelId = spPeriod->m_nLevelId;
    __int64 nReqExp = CSurvivalTable::GetInstance()->GetReqExp(nLevelId, nLevel + 1);
    if (nReqExp == _I64_MAX || nReqExp == 0)
    {
        m_spLevelGauge->SetWidthInt(m_nGaugeWidth);
        m_spLevelExpText->SetTextW(L"MAX");
        return;
    }
    float fRate = (float)nExp / (float)nReqExp;
    fRate = max(fRate, 0.0f);
    fRate = min(fRate, 1.0f);
    m_spLevelGauge->SetWidthInt((int)((float)m_nGaugeWidth * fRate));
    m_spLevelExpText->SetTextW(StringFormat(L"{0} / {1}", nExp, nReqExp));
}

// The reward of the next level.
// @gms 0x1406920d0 ?OnRewardedLevel@UIMapleSurvivalDialog@@QEAAXXZ
void UIMapleSurvivalDialog::OnRewardedLevel()
{
    if (m_30 == 0)
        return;
    unsigned short nNext = CMapleSurvivalManager::GetInstance()->GetRewardedLevel() + 1;
    unsigned short nLevel = CMapleSurvivalManager::GetInstance()->GetLevel();
    CSurvivalTable::RewardPtr spReward = CSurvivalTable::GetInstance()->GetLevelReward(nNext);
    if (spReward.get() == 0)
    {
        m_spReward->vfunc_4(0);
        m_spRewardMax->vfunc_4(1);
        return;
    }
    bool bGained = false;
    if (nLevel >= nNext)
        bGained = true;
    m_spReward->vfunc_4(1);
    m_spRewardMax->vfunc_4(0);
    SetChildText(m_spReward->FUN_1422bb890(), "m_survivalLevelRewardText", FUN_14028dfa0(L"s_maple_survival_ui_reward_gain_level", nNext));
    const std::vector<ItemEntity>& items = spReward->m_items;
    for (int i = 0; i < SLOT_COUNT; ++i)
    {
        MS2Ptr<ASMovieClip> spEffect = m_spReward->FUN_1409b4560(Unk_SocketFormat("m_eff{0}", i + 1));
        if (m_spSlot[i].get() == 0 || spEffect.get() == 0)
            continue;
        if (items.size() > i)
        {
            ItemEntity& item = const_cast<ItemEntity&>(items[i]);
            m_spSlot[i]->vfunc_3(1);
            m_spSlot[i]->SetItem(item.vfunc_o18_0(), item.vfunc_o18_1(), item.vfunc_o18_2());
            spEffect->vfunc_4(bGained);
        }
        else
        {
            m_spSlot[i]->vfunc_3(0);
            spEffect->vfunc_3(0);
        }
    }
    m_spLevelReward->SetEnabled(bGained);
}

// @gms 0x140692440 ?OnRegister@UIMapleSurvivalDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalDialog::OnRegister(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (!CMapleSurvivalManager::GetInstance()->RequestMatch())
        ShowMessageBox(FUN_14028dfa0(L"s_maple_survival_ui_cant_now"), 0, 0, L"");
}

// @gms 0x1406924f0 ?OnUnregister@UIMapleSurvivalDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalDialog::OnUnregister(const Scaleform::GFx::FunctionHandler::Params& params)
{
    CMapleSurvivalManager::GetInstance()->CancelMatch();
}

// @gms 0x140692510 ?OnSeasonRewardInfo@UIMapleSurvivalDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalDialog::OnSeasonRewardInfo(const Scaleform::GFx::FunctionHandler::Params& params)
{
    CString strUrl;
    TSingleton<CWebBrowserService>::GetInstance()->ExpandUrlPrefix(strUrl, reinterpret_cast<SurvivalLobbyConstants*>(DAT_143aac5c8)->m_strSeasonRewardUrl.GetUrl());
    FUN_1418fe1c0(strUrl);
}

// Asks for the rewards of the reached levels.
// @gms 0x1406925a0 ?OnLevelReward@UIMapleSurvivalDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalDialog::OnLevelReward(const Scaleform::GFx::FunctionHandler::Params& params)
{
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(0x12);
    SendPacketThrottled(&packet, 0x12, 500);
}

// @gms 0x140692630 ?OnShowGrade@UIMapleSurvivalDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalDialog::OnShowGrade(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(SURVIVAL_RANKING_FEATURE) == true)
    {
        if (UIGameRankingDialog* pRanking = FindSurvivalDialog<UIGameRankingDialog>(SURVIVAL_RANKING_WINDOW))
        {
            pRanking->SelectCategory(SURVIVAL_RANKING_CATEGORY, 0);
            TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)SURVIVAL_RANKING_WINDOW);
        }
    }
}

// @gms 0x140692720 ??_GUIMapleSurvivalDialog@@UEAAPEAXI@Z
// @gms 0x140692760 ?vfunc_48@UIMapleSurvivalDialog@@UEAAHXZ
#endif  // MS2_GMS2
