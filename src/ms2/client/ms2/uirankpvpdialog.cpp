// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIRankPvPDialog: see uirankpvpdialog.h.
// MS2-UNIT: ?\uirankpvpdialog.cpp
// MS2-RANGE: 0x1400e10b0-0x1400e13b0 .text$di
// MS2-RANGE: 0x140f91d90-0x140f99280 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
//
// File name assumed (the class name; the exe has no assert path for it). The rest of the range is the
// std::map<int, MS2Ptr<ASMovieClip>> glue of the history rows and the click delegates.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uirankpvpdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "uirankpvpdialog.h"
#include "uimessageboxdata.h"
#include "pvpmanager.h"
#include "pcbase.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/commonfiles/rankugcmarketbuy.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cpvprankduelcomponent.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- statics (.text$di) ----

static CString s_strTooltipAlign = "tooltipAlign";
static CStringW s_strRankArenaJoin = L"rankArenaJoin";              // message box tags
static CStringW s_strRankArenaObserve = L"rankArenaObserve";
static CStringW s_strRankArenaRegister = L"rankArenaRegister";
static CString s_strBuyTypeNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"

#ifdef MS2_GMS2
// The clip lookup of this unit is the plain function, not the general template.
template <> inline MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName)
{
    if (m_30 == 0)
        return 0;
    return m_30->FUN_1409b4560(strName);
}
#endif  // MS2_GMS2
#include "ms2/client/ms2/uiupperhuddialog.h"
#include "ms2/client/ms2/uigamerankingdialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/ms2format.h"   // C3: fmt for BlockFormat<int>

// ---- unit-local views of exe objects ----

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> RankClickDelegate;
#include "ms2/client/ms2/additionalclilist.h"   // C3: AdditionalCliList (the local member view is gone)
class Unk_PCBaseBuffs : public AdditionalCliList {};
class Unk_RankWorld { public: PCBase* GetLocalPlayer(); };          // the local player
class Unk_RankUIService { public: void FUN_141adc530(int nUiId); }; // close
UIGameRankingDialog* FUN_140b2d030(int nUiId);                      // GetDialog

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIGameRankingDialog*, FUN_140b2d030, UIGameRankingDialog, int)
#endif  // MS2_GMS2
class UIWebBrowser* FindWebBrowser(int nUiId);                       // GetDialog
class Unk_RankClientState { public: };
struct Unk_RankClientFlags { unsigned char m_0; unsigned char m_observer; };
// C3: FUN_140c9b8b0 is CGameOption's (cgameoption.h); was the Unk_QnState view





class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class Unk_RankTable* GetRankingArenaDataTable();   // C3: was GetRankingArenaDataTable
CStringW GetStringCommonByKey(const CStringW& str);                        // string table text by key
CStringW GetStringCommon(int nId);                                    // string table text by id
template <class A> CStringW FUN_14028dfa0(CStringW strKey, const A& a);             // the key's text formatted with a
template <class A, class B, class C> CStringW FUN_14028dfa0(CStringW strKey, const A& a, const B& b, const C& c);
#include "ms2/placeholder/blockformat.h"   // BlockFormat<...> over FUN_14028dee0 (commonutil.cpp)
//
template <class A, class B> CStringW StringFormat(const wchar_t* szFormat, const A& a, const B& b);
template <class A> CString StringFormat(const char* szFormat, const A& a);
enum Unk_ClosingJob { Unk_ClosingJob_None };   // uidungeonclosingphotodialog's job enum (StringFormat<Unk_ClosingJob> 0x140e10af0)
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);
void FUN_140cffca0(const Scaleform::GFx::Value& root, CString strName, CString strFrame);
void ShowMessageBox(CStringW text, int nA, void* pListener, CStringW tag);     // toast
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                        // show the message box
void ShowSystemNotice(const CStringW& text, int nA, int nB);           // notice
void FUN_14151f200();                                               // close the open modal box
int ToggleShopTab(int);   // C3: was ToggleShopTab
bool SendPacketThrottled(COutPacket* packet, int key, int delay);         // rate limited send
bool FUN_14028d780(unsigned char b);
int UserDataToInt(void* p);                                         // the click's user data

// @0x140f91d90
UIRankPvPDialog::UIRankPvPDialog()
    : m_gaugeWidth(0)
{
    SetTweenEnabled(1);
}

// @0x140f91f40
UIRankPvPDialog::~UIRankPvPDialog()
{
}

// @0x140f920b0
CString UIRankPvPDialog::GetTypeName()
{
    return "RankPvPDialog";
}
MS2_REPLACE_METHOD(0x140F920B0, UIRankPvPDialog, GetTypeName, 61, 0x29FDC615);

// @0x140f92100
void UIRankPvPDialog::OnLoadInit()
{
    UIDialog::OnLoadInit();
}
MS2_REPLACE_METHOD(0x140F92100, UIRankPvPDialog, OnLoadInit, 24, 0x13CA9F3E);

// @0x140f92120
void UIRankPvPDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    FUN_1419260d0("m_webGuideButton", 0);
    m_registMenu = GetChild<ASButton>("m_registMenu");
    m_statisticsMenu = GetChild<ASButton>("m_statisticsMenu");
    m_shopButton = GetChild<ASButton>("m_shopButton");
    m_registerPage = GetChild<ASMovieClip>("m_registerPage");
    m_statisticsPage = GetChild<ASMovieClip>("m_statisticsPage");
    m_registMenu->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::FUN_140f95090), 0);
    m_statisticsMenu->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::FUN_140f95090), (void*)1);
    m_shopButton->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::FUN_140f95220), 0);
    if (m_registerPage)
    {
        m_register = m_registerPage->FUN_140acce30<ASButton>("m_register");
        m_unregister = m_registerPage->FUN_140acce30<ASButton>("m_unregister");
        m_observeCheck = m_registerPage->FUN_140c11f50<ASCheckBox>("m_observeCheck");
        m_gauge = m_registerPage->FUN_1409b4560("m_gauge");
        m_showGrade = m_registerPage->FUN_140acce30<ASButton>("m_showGrade");
        m_rewardText = m_registerPage->FUN_1409b4620("m_rewardText");
        m_seasonWinCount = m_registerPage->FUN_1409b4620("m_seasonWinCount");
        m_seasonBestRating = m_registerPage->FUN_1409b4620("m_seasonBestRating");
        m_rating = m_registerPage->FUN_1409b4620("m_rating");
        m_rankMark = m_registerPage->FUN_1409b4560("m_rankMark");
        m_observeCheck->SetSelected(((struct Unk_RankClientFlags*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_observer);
        m_register->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::FUN_140f95260), 0);
        m_unregister->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::SendPVPMode15), 0);
        m_showGrade->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::FUN_140f95550), 0);
        m_observeCheck->AddClickHandler(RankClickDelegate(this, &UIRankPvPDialog::FUN_140f95630), 0);
        m_gaugeWidth = m_gauge->GetWidthCeil();
    }
    if (m_statisticsPage)
    {
        m_history[1] = m_statisticsPage->FUN_1409b4560("m_history1");
        m_history[10] = m_statisticsPage->FUN_1409b4560("m_history2");
        m_history[20] = m_statisticsPage->FUN_1409b4560("m_history3");
        m_history[30] = m_statisticsPage->FUN_1409b4560("m_history4");
        m_history[40] = m_statisticsPage->FUN_1409b4560("m_history5");
        m_history[50] = m_statisticsPage->FUN_1409b4560("m_history6");
        m_history[60] = m_statisticsPage->FUN_1409b4560("m_history7");
        m_history[70] = m_statisticsPage->FUN_1409b4560("m_history8");
        m_history[80] = m_statisticsPage->FUN_1409b4560("m_history9");
        m_history[90] = m_statisticsPage->FUN_1409b4560("m_history10");
        m_history[100] = m_statisticsPage->FUN_1409b4560("m_history11");
        m_history[110] = m_statisticsPage->FUN_1409b4560("m_history12");
        // Outside Korea the first job row is hidden.
        bool bHideFirst = ((class CFeatureManager*)FUN_140166410())->GetLocaleName() != "KR" && m_history[1] != 0;
        if (bHideFirst)
            m_history[1]->vfunc_4(false);
        if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(8))
        {
            if (m_history[90])
                m_history[90]->vfunc_4(false);
        }
        if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x12))
        {
            if (m_history[100])
                m_history[100]->vfunc_4(false);
        }
        if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x25))
        {
            if (m_history[110])
                m_history[110]->vfunc_4(false);
        }
        // Stack the visible rows.
        int y = (int)m_history[1]->GetY();
        int nStep = (int)(m_history[10]->GetY() - (float)y);
        std::map<int, MS2Ptr<ASMovieClip> >::iterator it = m_history.begin();
        std::map<int, MS2Ptr<ASMovieClip> >::iterator itEnd = m_history.end();
        for (; it != itEnd; ++it)
        {
            if (it->second == 0)
                continue;
            if (!it->second->GetVisible())
                continue;
            it->second->SetYInt(y);
            y += nStep;
        }
    }
    CPVPManager::GetInstance()->GetRankDuel()->RefreshLeague();
    UpdateRegisterButtons();
    UpdateOwnRecord();
    UpdateHistoryRows();
    m_registerPage->vfunc_3(1);
    m_statisticsPage->vfunc_3(0);
    m_registMenu->SetSelected(1);
    m_statisticsMenu->SetSelected(0);
}
MS2_REPLACE_METHOD(0x140F92120, UIRankPvPDialog, OnLoadComplete, 7204, 0xB09A3B85);

// @0x140f93d50
void UIRankPvPDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_registMenu = 0;
    m_statisticsMenu = 0;
    m_shopButton = 0;
    m_registerPage = 0;
    m_statisticsPage = 0;
    m_register = 0;
    m_unregister = 0;
    m_observeCheck = 0;
    m_gauge = 0;
    m_rewardText = 0;
    m_showGrade = 0;
    m_seasonWinCount = 0;
    m_seasonBestRating = 0;
    m_rating = 0;
    m_rankMark = 0;
    m_history.clear();
}
MS2_REPLACE_METHOD(0x140F93D50, UIRankPvPDialog, vfunc_26, 358, 0xB7AF0D70);

// @0x140f93ec0
int UIRankPvPDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (pMsg->FUN_1422e4520() == 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (nResult == 0)
        {
            if (strTag == s_strRankArenaJoin || strTag == s_strRankArenaObserve)
            {
                if (!CPVPManager::GetInstance()->GetRankDuel()->RequestCancelMatch())
                {
                    ShowSystemNotice(GetStringCommonByKey(L"s_rank_duel_ui_error_cant_move"), 1, 1);
                    return 0;
                }
                return 1;
            }
            else if (strTag == s_strRankArenaRegister)
            {
                if (FUN_140f95750() == 1)
                    FUN_14151f200();
                return 1;
            }
        }
    }
    else if (pMsg->FUN_1422e4520() == 0x7d2)
    {
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (strTag == s_strRankArenaJoin)
            CPVPManager::GetInstance()->GetRankDuel()->RequestCancelMatch();
        FUN_14151f200();
        return 1;
    }
    return 0;
}

// @0x140f94120
void UIRankPvPDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (strMethod == "getTooltip")
    {
        CString strRequest = pArgs->FUN_1422b8d30();
        if (strRequest == "gradeTooltip")
        {
            ASObj tooltip(2);
            tooltip.FUN_1409c0dc0("tooltip", "guild_champion_ship_tooltip");
            tooltip.FUN_1409eb310(s_strTooltipAlign, 7);
            for (int i = 1; i < 8; i++)
            {
                RankingArenaData* pGrade = ((class CRankingArenaDataTable*)GetRankingArenaDataTable())->GetGrade(i);
                CString strNameKey = StringFormat<int>("rankName{0}", i);
                CString strScoreKey = StringFormat<int>("score{0}", i);
                CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x22, pGrade->m_nGrade);
                CStringW strScore = BlockFormat<int>(0x3f7, pGrade->m_nGradeRating);
                ((class AScript&)(tooltip)).SetWStringMember(strNameKey, strName);
                ((class AScript&)(tooltip)).SetWStringMember(strScoreKey, strScore);
            }
            *pRetVal = tooltip.GetValue();
        }
    }
}

// @0x140f94390
void UIRankPvPDialog::UpdateRegisterButtons()
{
    if (m_30 == 0)
        return;
    int nState = CPVPManager::GetInstance()->GetRankDuel()->m_state;
    if (nState == 1)
    {
        m_register->vfunc_3(0);
        m_unregister->vfunc_3(1);
    }
    else
    {
        m_register->vfunc_3(1);
        m_unregister->vfunc_3(0);
    }
}
MS2_REPLACE_METHOD(0x140F94390, UIRankPvPDialog, UpdateRegisterButtons, 248, 0xD338B38A);

// @0x140f94490
void UIRankPvPDialog::UpdateOwnRecord()
{
    if (m_30 == 0)
        return;
    CPvpRankDuelComponent* pDuel = CPVPManager::GetInstance()->GetRankDuel();
    pDuel->RefreshLeague();
    int nMax = pDuel->CurrentRating();
    int nValue = pDuel->m_value28;
    float fRate = (float)nValue / (float)nMax;
    int nWidth = (int)((float)m_gaugeWidth * fRate);
    if (nWidth > m_gaugeWidth)
        nWidth = m_gaugeWidth;
    m_gauge->SetWidthInt(nWidth);
    m_rewardText->SetTextW(StringFormat<int, int>(L"{0} / {1}", nValue, nMax));
    if (nValue > nMax)
        m_rewardText->SetTextColor(0xc00000);
    else
        m_rewardText->SetTextColor(0);
    int nWin = CPVPManager::GetInstance()->GetRankDuel()->m_total2c;
    int nRating = pDuel->m_value20;
    int nBest = pDuel->m_value24;
    CStringW strRating = FUN_14028dfa0<int>(CStringW(L"s_rank_duel_ui_rating"), nRating);
    CStringW strBest = FUN_14028dfa0<int>(CStringW(L"s_rank_duel_ui_rating"), nBest);
    CStringW strWin = FUN_14028dfa0<int>(CStringW(L"s_rank_duel_ui_win_count"), nWin);
    m_rating->SetTextW(strRating);
    m_seasonWinCount->SetTextW(strWin);
    m_seasonBestRating->SetTextW(strBest);
    RankingArenaData* pGrade = ((class CRankingArenaDataTable*)GetRankingArenaDataTable())->GetGradeOfRating(nRating);
    int nGrade = pGrade->m_nGrade;
    CString strLabel = StringFormat<int>("_{0}", nGrade);
    m_rankMark->vfunc_15(strLabel);
}
MS2_REPLACE_METHOD(0x140F94490, UIRankPvPDialog, UpdateOwnRecord, 933, 0x64540A9E);

// @0x140f94840
void UIRankPvPDialog::UpdateHistoryRows()
{
    if (m_30 == 0)
        return;
    int nWin = CPVPManager::GetInstance()->GetRankDuel()->m_total2c;
    int nLose = CPVPManager::GetInstance()->GetRankDuel()->m_total30;
    int nTotal = nWin + nLose;
    CStringW strTotal = FUN_14028dfa0<int, int, int>(CStringW(L"s_rank_duel_ui_total_history"), nTotal, nWin, nLose);
    SetChildText((*m_statisticsPage).FUN_1422bb890(), "m_totalHistory", strTotal);
    std::map<int, MS2Ptr<ASMovieClip> >::iterator it = m_history.begin();
    std::map<int, MS2Ptr<ASMovieClip> >::iterator itEnd = m_history.end();
    for (; it != itEnd; ++it)
    {
        MS2Ptr<ASMovieClip> spRow(it->second);
        if (spRow == 0)
            continue;
        if (!spRow->GetVisible())
            continue;
        int nJobGroup = it->first;
        MS2Ptr<RankDuelStatisticalData> spRecord = CPVPManager::GetInstance()->GetRankDuel()->FindRecord(nJobGroup);
        if (spRecord == 0)
            spRecord.AssignRaw(new RankDuelStatisticalData);
        FUN_140cffca0((*spRow).FUN_1422bb890(), "jobIcon", StringFormat<Unk_ClosingJob>("_{0}", (Unk_ClosingJob)TSingleton<JobTable>::GetInstance()->GetSubJob1(nJobGroup)));
        SetChildText((*spRow).FUN_1422bb890(), "jobName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x4d, nJobGroup));
        MS2Ptr<ASTextField> spWinRate = spRow->FUN_1409b4620("winRate");
        CStringW strNone(L"-");
        if (spRecord->m_value1c == 0 && spRecord->m_value20 == 0)
        {
            SetChildText((*spRow).FUN_1422bb890(), "winCount", strNone);
            if (spWinRate)
            {
                spWinRate->SetTextW(strNone);
                spWinRate->SetTextColor(0);
            }
        }
        else
        {
            SetChildText((*spRow).FUN_1422bb890(), "winCount", FUN_14028dfa0<int>(CStringW(L"s_rank_duel_ui_win_count"), spRecord->m_value1c));
            int nRate = spRecord->m_value1c * 100 / (spRecord->m_value1c + spRecord->m_value20);
            if (spWinRate)
            {
                spWinRate->SetTextW(FUN_14028dfa0<int>(CStringW(L"s_rank_duel_ui_win_rate"), nRate));
                if (nRate >= 60)
                    spWinRate->SetTextColor(0xa2ed);
                else if (nRate <= 40)
                    spWinRate->SetTextColor(0xc00000);
                else
                    spWinRate->SetTextColor(0);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140F94840, UIRankPvPDialog, UpdateHistoryRows, 2121, 0xC35C2BBC);

// @0x140f95090
void UIRankPvPDialog::FUN_140f95090(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
#ifndef MS2_GMS2
    int nTab = UserDataToInt(params.pUserData);
#else   // MS2_GMS2
    int nTab = (int)(__int64)params.pUserData;
#endif  // !MS2_GMS2
    if (nTab == 0)
    {
        m_registerPage->vfunc_3(1);
        m_statisticsPage->vfunc_3(0);
        m_registMenu->SetSelected(1);
        m_statisticsMenu->SetSelected(0);
    }
    else if (nTab == 1)
    {
        m_registerPage->vfunc_3(0);
        m_statisticsPage->vfunc_3(1);
        m_registMenu->SetSelected(0);
        m_statisticsMenu->SetSelected(1);
    }
}
MS2_REPLACE_METHOD(0x140F95090, UIRankPvPDialog, FUN_140f95090, 391, 0x9CD5BE55);

// @0x140f95220
void UIRankPvPDialog::FUN_140f95220(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    ToggleShopTab(3);
}
MS2_REPLACE_METHOD(0x140F95220, UIRankPvPDialog, FUN_140f95220, 57, 0x6E32C22F);

// @0x140f95260
void UIRankPvPDialog::FUN_140f95260(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    unsigned char nObserver = ((struct Unk_RankClientFlags*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_observer;
    if (nObserver == 1)
    {
        // Registering while observing: ask first (OnMessage "rankArenaRegister").
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_rank_duel_ui_regist_on_observe"), static_cast<IMessageListener*>(this),
                                                      s_strRankArenaRegister))
        {
            spBox->FUN_141a02460(1);
            spBox->SetModaless(1);
            spBox->FUN_141a024a0(0);
            FUN_140d73c60(spBox);
        }
    }
    else
    {
        FUN_140f95750();
    }
}

// @0x140f95460
void UIRankPvPDialog::SendPVPMode15(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nState = CPVPManager::GetInstance()->GetRankDuel()->m_state;
    if (nState != 1)
    {
        ShowMessageBox(GetStringCommon(0x428), 0, 0, CStringW(L""));
    }
    else
    {
        COutPacket packet(static_cast<int>(SendOp::Pvp), 0);
        packet.WriteUInt8(0xf);
        SendPacketThrottled(&packet, 0xf, 1000);
    }
}
MS2_REPLACE_METHOD(0x140F95460, UIRankPvPDialog, SendPVPMode15, 219, 0x5F2723A2);

// @0x140f95550
void UIRankPvPDialog::FUN_140f95550(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3f) == 1)
    {
        UIGameRankingDialog* pDialog = FUN_140b2d030(0x4f24);
        if (pDialog)
        {
            pDialog->SelectCategory(4, 0);
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f24)));
        }
    }
    else if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3b) == 1)
    {
        UIWebBrowserBase* pBrowser = reinterpret_cast<UIWebBrowserBase*>(FindWebBrowser(0x4e6a));
        if (pBrowser == 0)
            return;
        pBrowser->Navigate("maview:/Rank/PVP", true);
    }
}
MS2_REPLACE_METHOD(0x140F95550, UIRankPvPDialog, FUN_140f95550, 215, 0x466CFA9B);

// @0x140f95630
void UIRankPvPDialog::FUN_140f95630(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    bool bObserve = FUN_14028d780(m_observeCheck->IsSelected());
    ((struct Unk_RankClientFlags*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_observer = bObserve;
    ((class CGameOption*)(class Unk_RankClientState*)(reinterpret_cast<Unk_RankClientState*>(TSingleton<CGameOption>::GetInstance())))->SaveCharacterSettings();
    if (bObserve)
        ShowMessageBox(GetStringCommonByKey(L"s_rank_duel_ui_observe_notify"), 0, 0, CStringW(L""));
}
MS2_REPLACE_METHOD(0x140F95630, UIRankPvPDialog, FUN_140f95630, 271, 0x177668F5);

// @0x140f95750
bool UIRankPvPDialog::FUN_140f95750()
{
    int nState = CPVPManager::GetInstance()->GetRankDuel()->m_state;
    if (nState != 0)
    {
        ShowMessageBox(GetStringCommon(0x428), 0, 0, CStringW(L""));
        return false;
    }
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
#ifndef MS2_GMS2
    if (pPlayer->FUN_1416749a0()->FUN_140970020(0x5f5e107, 0, 0, 1) != 0)
#else   // MS2_GMS2
    unsigned short nLevel = 0;
    if (pPlayer->FUN_1416749a0()->FUN_140970020(0x5f5e107, nLevel, 0) != 0)
#endif  // !MS2_GMS2
    {
        ShowMessageBox(GetStringCommon(0x429), 0, 0, CStringW(L""));
        return false;
    }
    if ((unsigned short)pPlayer->vfunc_78() < (unsigned short)((class CFeatureManager*)FUN_140166410())->FUN_14036dc20())
    {
        ShowMessageBox(GetStringCommon(0x42a), 0, 0, CStringW(L""));
        return false;
    }
    COutPacket packet(static_cast<int>(SendOp::Pvp), 0);
    packet.WriteUInt8(0xe);
    SendPacketThrottled(&packet, 0xe, 1000);
    return true;
}
MS2_REPLACE_METHOD(0x140F95750, UIRankPvPDialog, FUN_140f95750, 634, 0x2753D075);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caa1e0-0x142caa320 .text$yd
