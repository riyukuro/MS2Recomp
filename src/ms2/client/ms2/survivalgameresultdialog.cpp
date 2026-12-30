// survivalgameresultdialog.cpp - the window after a Maple Survival game. Only the GMS2 client has it; the `@gms` tags are its
// addresses. First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\survivalgameresultdialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "survivaltable.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uidamageeffect.h"
#include "ms2/client/ms2/uigamemenudialog.h"
#include "ms2/client/ms2/uimainplayerinfo.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/client/ms2/worldservice.h"

void FUN_140710590(COutPacket& packet);                  // send
void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);
void FUN_141275260(int nStringId, int nType, int nFlag);   // a notice by string id
CStringW GetStringCommonByKey(const CStringW& strKey);
int FUN_1418fc760(const char* szMethod, void* pArgs, int nArgs, void* p);
UIMainPlayerInfo* FindMainPlayerInfo(int nUiId);
UIGameMenuDialog* FindGameMenuDialog(int);
template <class T> T* Unk_SptGetUI(int);
unsigned long GetTickCountMs2();
__time64_t GetSurvivalServerTime();
class Unk_140166410* FUN_140166410();                    // the feature manager
class Unk_SingletonObj* FUN_140939a10();                 // the notify system
extern class Unk_SingletonObj1* DAT_143aac5c8;           // the constants
extern int DAT_143ab2914;
class CGameEventValueManager;

// The constants object as this unit reads it.
struct SurvivalResultConstants
{
    char m_pad[0x9be8];
    Common::Constants::Value<int> m_nTopN;                  // up to this rank the message is the one of the top players
    char m_pad2[0xe910 - 0x9be8 - sizeof(Common::Constants::Value<int>)];
    Common::Constants::Value<int> m_nFinishObserverTime;    // ms until the window closes

    int GetTopN()
    {
        if (!m_nTopN.m_defined)
            m_nTopN.Error("constants is not set");
        return m_nTopN.m_value;
    }
    int GetFinishObserverTime()
    {
        Common::Constants::Value<int>& kValue = m_nFinishObserverTime;
        if (!kValue.m_defined)
            kValue.Error("constants is not set");
        return kValue.m_value;
    }
};
#define SURVIVAL_CONSTANTS (reinterpret_cast<SurvivalResultConstants*>(DAT_143aac5c8))
#define SURVIVAL_EVENT(type, offset) \
    ((const type*)((const char*)TSingleton<CGameEventValueManager>::GetInstance() + (offset)))

inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, CStringW a3, int a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// @gms 0x1407d1c10 ?Invoke@AScript@@QEAA?AVValue@GFx@Scaleform@@PEBDHHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HH@Z
__declspec(noinline) Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, CStringW a3, int a4, int a5)
{
    ASArgList args;
    args.resize(5);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    FUN_1422bccb0(&args[4], a5);
    return FUN_1422bb8f0(szMethod, args);
}

inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, int a3, int a4, int a5, int a6, bool a7, bool a8)
{
    ASArgList args;
    args.resize(8);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    FUN_1422bccb0(&args[4], a5);
    FUN_1422bccb0(&args[5], a6);
    SetBoolean(&args[6], a7);
    SetBoolean(&args[7], a8);
    return FUN_1422bb8f0(szMethod, args);
}

// A child clip, or none without a movie.
inline MS2Ptr<ASMovieClip> FindMovieClip(AScript* pMovie, const CString& strName)
{
    if (pMovie == 0)
        return MS2Ptr<ASMovieClip>();
    return pMovie->FUN_1409b4560(strName);
}

// @gms 0x1407cf520 ??0UISurvivalGameResultDialog@@QEAA@XZ
UISurvivalGameResultDialog::UISurvivalGameResultDialog()
{
    m_nRecord = 0;
    m_nWatchTarget = 0;
    m_bPending = false;
    m_80 = 0;
    SetTweenEnabled(0);
    m_bWatching = false;
    m_bDeathEffect = false;
    m_nShowTick = 0;
    m_fPassKill = 0.0f;
    m_fPassTime = 0.0f;
    m_fEventKill = 0.0f;
    m_fEventTime = 0.0f;
    SetFlag(3, 1);
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifySurvivalGameStart",
        Delegate<void(NotifyObject*)>(this, &UISurvivalGameResultDialog::OnGameStart));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifySurvivalGameFinish",
        Delegate<void(NotifyObject*)>(this, &UISurvivalGameResultDialog::OnGameFinish));
}

// @gms 0x1407cf720 ??1UISurvivalGameResultDialog@@UEAA@XZ
// @gms 0x1407d1da0 ??_GUISurvivalGameResultDialog@@UEAAPEAXI@Z
UISurvivalGameResultDialog::~UISurvivalGameResultDialog()
{
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(L"NotifySurvivalGameStart",
        Delegate<void(NotifyObject*)>(this, &UISurvivalGameResultDialog::OnGameStart));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(L"NotifySurvivalGameFinish",
        Delegate<void(NotifyObject*)>(this, &UISurvivalGameResultDialog::OnGameFinish));
}

// @gms 0x1407cf8f0 ?GetTypeName@UISurvivalGameResultDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISurvivalGameResultDialog::GetTypeName()
{
    return "SurvivalGameResultDialog";
}

// Shown: three windows of the normal HUD go away until this one closes.
// @gms 0x1407cf920 ?vfunc_8@UISurvivalGameResultDialog@@UEAAXH@Z
void UISurvivalGameResultDialog::vfunc_8(int nVisible)
{
    UIDialog::vfunc_8(nVisible);
    if (nVisible == 1)
    {
        UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e60);
        if (pInfo != 0)
            pInfo->SetHideReason(8, false);
        UIGameMenuDialog* pMenu = FindGameMenuDialog(0x4e28);
        if (pMenu != 0)
            pMenu->vfunc_8(0);
        UIQuestGuideDialog* pGuide = Unk_SptGetUI<UIQuestGuideDialog>(0x4e43);
        if (pGuide != 0)
            pGuide->vfunc_8(0);
    }
}

// @gms 0x1407cf9a0 ?OnLoadInit@UISurvivalGameResultDialog@@UEAAXXZ
void UISurvivalGameResultDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
}

// @gms 0x1407cf9b0 ?OnLoadComplete@UISurvivalGameResultDialog@@UEAAXXZ
void UISurvivalGameResultDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    m_timer.Reset();
    MS2Ptr<ASMovieClip> spBottom = FindMovieClip(m_30.get(), "m_bottom");
    m_spItems = spBottom->FUN_1409b4560("m_RewardItems");
    for (int i = 0; i < 5; ++i)
        m_spSlot[i] = reinterpret_cast<SurvivalMovieClip*>(m_spItems.get())->GetItemSlot(StringFormat("m_slot{0}", i + 1));
    if (m_bPending == true)
    {
        Populate();
        if (m_bDeathEffect)
            vfunc_8(0);
        m_bPending = false;
    }
    m_nWatchTarget = 0;
    if (!m_30.IsNull())
    {
        AScript obj(2);
        int bVisible;
        if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xb3))
            bVisible = 0;
        else
            bVisible = !SURVIVAL_EVENT(SurvivalObserverShutdownEvent, 0x1258)->IsShutdown(DAT_143ab2914);
        obj.FUN_1409adc90("visibleWatchButton", bVisible);
        m_30->Invoke("initData", obj.FUN_1422bb890());
    }
}

// @gms 0x1407cfde0 ?vfunc_26@UISurvivalGameResultDialog@@UEAAXXZ
void UISurvivalGameResultDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_spItems = 0;
    for (int i = 0; i < 5; ++i)
        m_spSlot[i] = 0;
}

// Closed: the three windows come back, and the player leaves the field unless they go on watching.
// @gms 0x1407cfea0 ?vfunc_67@UISurvivalGameResultDialog@@UEAAXXZ
void UISurvivalGameResultDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e60);
    if (pInfo != 0)
        pInfo->SetHideReason(8, true);
    UIGameMenuDialog* pMenu = FindGameMenuDialog(0x4e28);
    if (pMenu != 0)
        pMenu->vfunc_8(1);
    UIQuestGuideDialog* pGuide = Unk_SptGetUI<UIQuestGuideDialog>(0x4e43);
    if (pGuide != 0)
        pGuide->vfunc_8(1);
    if (m_bWatching != true)
    {
        COutPacket packet(0x6d, 0);
        packet.WriteUInt8(1);
        FUN_140710590(packet);
    }
    CEffectService::GetInstance()->SetAreaEffectName("");
}

// @gms 0x1407cffd0 ?vfunc_69@UISurvivalGameResultDialog@@UEAAXXZ
void UISurvivalGameResultDialog::vfunc_69()
{
    if (!m_30.IsNull())
        m_30->Invoke("popdown");
}

// @gms 0x1407d0030 ?OnMessage@UISurvivalGameResultDialog@@UEAAHPEAVUISwfEntity@@PEAVUIMsg@@@Z
int UISurvivalGameResultDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (pMsg->FUN_1422e4520() == 0)
    {
        pMsg->PopInt();
        pMsg->FUN_1422b8f40();
    }
    else if (pMsg->FUN_1422e4520() == 0x7d2)
        return 1;
    return 0;
}

// The tooltip of the buff icon: how much more exp the pass and an event give.
// @gms 0x1407d00a0 ?vfunc_45@UISurvivalGameResultDialog@@UEAAXPEAVValue@GFx@Scaleform@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAVASData@@@Z
void UISurvivalGameResultDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (strMethod.Compare("getTooltip") == 0)
    {
        CString strName = pArgs->FUN_1422b8d30();
        if (strName.Compare("buffIcon") == 0)
        {
            CStringW strTip;
            if (m_fPassKill > 0.0f)
                strTip.Append(FUN_14028dfa0(L"s_maple_survival_pass_buff_improve_kill_exp", m_fPassKill));
            if (m_fPassTime > 0.0f)
            {
                if (!strTip.IsEmpty())
                    strTip.Append(L"\n");
                strTip.Append(FUN_14028dfa0(L"s_maple_survival_pass_buff_improve_time_exp", m_fPassTime));
            }
            if (m_fEventKill > 0.0f)
            {
                if (!strTip.IsEmpty())
                    strTip.Append(L"\n");
                strTip.Append(FUN_14028dfa0(L"s_maple_survival_event_buff_improve_kill_exp", m_fEventKill));
            }
            if (m_fEventTime > 0.0f)
            {
                if (!strTip.IsEmpty())
                    strTip.Append(L"\n");
                strTip.Append(FUN_14028dfa0(L"s_maple_survival_event_buff_improve_time_exp", m_fEventTime));
            }
            if (strTip.IsEmpty() != true)
            {
                ASTooltip tooltip(1, 2);
                if (tooltip.ApplyTextTooltip(strTip))
                {
                    tooltip.SetTooltipAlign(5);
                    *pRetVal = tooltip.FUN_1422bb890();
                }
            }
        }
    }
}

// @gms 0x1407d0480 ?vfunc_28@UISurvivalGameResultDialog@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UISurvivalGameResultDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, 0))
        return 1;
    if (_stricmp("OnExit", szMethod) == 0)
    {
        m_bWatching = false;
        vfunc_67();
        return 1;
    }
    if (_stricmp("OnWatch", szMethod) == 0)
    {
        if (!CanWatch())
        {
            FUN_141275260(0x30a, 1, 1);
            return 0;
        }
        if (!CMapleSurvivalManager::GetInstance()->GetWinners().empty())
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_observer_game_finish"), 1, 1);
            return 0;
        }
        MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
        if (spField.get() == 0)
            return 0;
        if (reinterpret_cast<SurvivalFieldData*>(spField.operator->())->IsSquadField() && CPartyManager::GetInstance()->FUN_141631dd0() <= 0)
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_observer_not_exist_alive_party_member"), 1, 1);
            return 0;
        }
        UISurvivalKillLogDialog* pLog = FindSurvivalDialog<UISurvivalKillLogDialog>(UICLASS_SURVIVAL_KILLLOG);
        if (pLog != 0)
            pLog->SetVisiblePlayInfo(false);
        COutPacket packet(0xad, 0);
        packet.WriteUInt8(0);
        packet.WriteInt64(m_nWatchTarget);
        FUN_140710590(packet);
        m_bWatching = true;
        return 1;
    }
    return 0;
}

// @gms 0x1407d07a0 ?vfunc_72@UISurvivalGameResultDialog@@UEAAXXZ
void UISurvivalGameResultDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    unsigned nNow = GetTickCountMs2();
    if (m_bDeathEffect == true && nNow > m_nShowTick)
    {
        vfunc_8(1);
        m_bDeathEffect = false;
    }
    if (m_timer.IsExpired())
    {
        m_timer.Reset();
        m_bWatching = false;
        vfunc_67();
    }
    StartSquadTimer();
}

// Nobody is left to watch: the button is grey.
static __forceinline void DisableWatchButton(const MS2Ptr<AScript>& spMovie)
{
    MS2Ptr<ASMovieClip> spBottom = FindMovieClip(spMovie.get(), "m_bottom");
    if (!spBottom)
        return;
    MS2Ptr<ASButton> spWatch = spBottom->FUN_140acce30<ASButton>("m_btnWatch");
    if (!spWatch)
        return;
    spWatch->SetEnabled(0);
}

// The whole squad is dead: the window closes after a while and nobody is left to watch.
// @gms 0x1407d0830 ?StartSquadTimer@UISurvivalGameResultDialog@@QEAAXXZ
void UISurvivalGameResultDialog::StartSquadTimer()
{
    if (FUN_141924630() == 0)
        return;
    WorldService* pWorld = WorldService::GetInstance();
    if (pWorld == 0)
        return;
    MS2Ptr<CFieldDataCli> spField = pWorld->GetFieldData();
    if (spField.get() == 0)
        return;
    if (!reinterpret_cast<SurvivalFieldData*>(spField.operator->())->IsSquadField())
        return;
    if (m_timer.IsArmed() != 0)
        return;
    PCBase* pPlayer = (PCBase*)pWorld->GetLocalPlayer();
    if (pPlayer == 0 || !pPlayer->IsDeadState())
        return;
    if (CPartyManager::GetInstance()->FUN_141631dd0() > 0)
        return;
    m_timer.Start(SURVIVAL_CONSTANTS->GetFinishObserverTime());
    DisableWatchButton(m_30);
}

// @gms 0x1407d0a60 ?Show@UISurvivalGameResultDialog@@QEAAXHHHHHHHHHHHHHHHHHHHAEBV?$vector@UItemEntity@@V?$allocator@UItemEntity@@@std@@@std@@MMMM@Z
void UISurvivalGameResultDialog::Show(int nRecord, int nRatingBefore, int nRatingAfter, int nKill, int nRank, int nLevel0, int nLevel1,
    int nLevel2, int nLevel3, int nLevelNow, int nResult3, int nSeconds, int nRecord3, int nHero0, int nHero1, int nHero2, int nChar0,
    int nChar1, int nChar2, const std::vector<ItemEntity>& items, float fPassKill, float fPassTime, float fEventKill, float fEventTime)
{
    m_nKill = nKill;
    m_nRank = nRank;
    m_nLevel0 = nLevel0;
    m_nLevel1 = nLevel1;
    m_nLevel2 = nLevel2;
    m_nLevel3 = nLevel3;
    m_nLevelNow = nLevelNow;
    m_nResult3 = nResult3;
    m_nSeconds = nSeconds;
    m_nRecord3 = nRecord3;
    m_nHero[0] = nHero0;
    m_nHero[1] = nHero1;
    m_nHero[2] = nHero2;
    m_nChar[0] = nChar0;
    m_nChar[1] = nChar1;
    m_nChar[2] = nChar2;
    m_nRecord = nRecord;
    m_nRatingBefore = nRatingBefore;
    m_nRatingAfter = nRatingAfter;
    m_items.clear();
    for (int i = 0; i < 5; ++i)
    {
        if (items.size() > i)
            m_items.push_back(items[i]);
    }
    m_fPassKill = fPassKill;
    m_fPassTime = fPassTime;
    m_fEventKill = fEventKill;
    m_fEventTime = fEventTime;
    Populate();
}

// The local player died: the field turns grey and the window waits.
// @gms 0x1407d0cd0 ?StartDeathEffect@UISurvivalGameResultDialog@@QEAAXH@Z
void UISurvivalGameResultDialog::StartDeathEffect(int nMs)
{
    vfunc_8(0);
    m_bDeathEffect = true;
    m_nShowTick = GetTickCountMs2() + nMs;
    CEffectService::GetInstance()->SetAreaEffectName("BG/weather/Eff_monochrome_03.xml");
}

// @gms 0x1407d0d50 ?OnGameStart@UISurvivalGameResultDialog@@QEAAXPEAVNotifyObject@@@Z
void UISurvivalGameResultDialog::OnGameStart(NotifyObject* pNotify)
{
    m_strMessage = L"";
}

// @gms 0x1407d0d70 ?OnGameFinish@UISurvivalGameResultDialog@@QEAAXPEAVNotifyObject@@@Z
void UISurvivalGameResultDialog::OnGameFinish(NotifyObject* pNotify)
{
    NotifySurvivalGameFinish* pFinish = dynamic_cast<NotifySurvivalGameFinish*>(pNotify);
    if (pFinish != 0)
    {
        CStringW strNames = CMapleSurvivalManager::GetInstance()->GetWinnerNames();
        MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
        if (spField.get() != 0)
        {
            if (reinterpret_cast<SurvivalFieldData*>(spField.operator->())->IsSquadField())
            {
                if (pFinish->m_bWin)
                {
                    UIDamageEffect* pEffect = FindSurvivalDialog<UIDamageEffect>(0x4e3c);
                    if (pEffect != 0)
                        pEffect->FUN_141910660();
                    m_strMessage = FUN_14028dfa0(L"s_maple_survival_squad_finish", strNames);
                    if (!m_30.IsNull())
                        m_30->Invoke("setGameMessage", m_strMessage);
                }
            }
            else
                ShowSystemNotice(FUN_14028dfa0(L"s_maple_survival_finish", strNames), 1, 1);
        }
    }
}

// The highest level a season has, 0 without a table.
inline unsigned short GetMaxLevel(unsigned nLevelId)
{
    CSurvivalTable::LevelTablePtr spLevels = CSurvivalTable::GetInstance()->GetLevelTable(nLevelId);
    if (spLevels.get() != 0)
        return spLevels->m_nMaxLevel;
    return 0;
}

// @gms 0x1407d0fc0 ?Populate@UISurvivalGameResultDialog@@QEAAXXZ
void UISurvivalGameResultDialog::Populate()
{
    if (m_30.IsNull())
    {
        m_bPending = true;
        return;
    }
    CStringW strMessage;
    if (m_strMessage.IsEmpty())
    {
        if (m_nRank == 1)
            strMessage = FUN_14028dfa0(L"s_maple_survival_ui_result_message_victory");
        else if (m_nRank >= 2 && m_nRank <= *SURVIVAL_CONSTANTS->m_nTopN.Get())
            strMessage = FUN_14028dfa0(L"s_maple_survival_ui_result_message_top_n");
        else
            strMessage = FUN_14028dfa0(L"s_maple_survival_ui_result_message_etc");
    }
    else
        strMessage = m_strMessage;

    int nLeft = m_nSeconds;
    int nHour = nLeft / 3600;
    nLeft -= nHour * 3600;
    int nMinute = nLeft / 60;
    nLeft -= nMinute * 60;
    int nSecond = nLeft;
    CStringW strTime = StringFormat(L"{0:02d}:{1:02d}:{2:02d}", nHour, nMinute, nSecond);

    CStringW strDelta;
    if (m_nRatingBefore < m_nRatingAfter)
        strDelta = FUN_14028dfa0(L"s_maple_survival_ui_result_rating_delta_up", m_nRatingAfter - m_nRatingBefore);
    if (m_nRatingBefore > m_nRatingAfter)
        strDelta = FUN_14028dfa0(L"s_maple_survival_ui_result_rating_delta_down", m_nRatingBefore - m_nRatingAfter);

    unsigned nLevelId = 0;
    CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod.get() != 0)
        nLevelId = spPeriod->m_nLevelId;
    __int64 nReqExp = CSurvivalTable::GetInstance()->GetReqExp(nLevelId, m_nLevelNow + 1);
    bool bMaxLevel = m_nLevelNow >= GetMaxLevel(nLevelId);
    bool bBuff = false;
    if (m_fPassKill > 0.0f || m_fPassTime > 0.0f || m_fEventKill > 0.0f || m_fEventTime > 0.0f)
        bBuff = true;

    m_30->Invoke("setGameMessage", strMessage);
    m_30->Invoke("setGameRecord", m_nKill, m_nRank, strTime, m_nRecord3);
    m_30->Invoke("setResult", m_nRatingBefore, m_nRatingAfter, strDelta, m_nResult3, m_nRecord);
    m_30->Invoke("setHeroLevelResult", m_nHero[0], m_nHero[1], m_nHero[2]);
    m_30->Invoke("setSurvivalLevelResult", m_nLevel0, m_nLevel1, m_nLevel2, m_nLevel3, m_nLevelNow, (int)nReqExp, bMaxLevel, bBuff);
    m_30->Invoke("setCharLevelResult", m_nChar[0], m_nChar[1], m_nChar[2]);
    for (int i = 0; i < 5; ++i)
    {
        if (m_spSlot[i].get() != 0)
        {
            if (m_items.size() > i)
            {
#ifndef MS2_GMS2
                m_spSlot[i]->vfunc_3(1);
                m_spSlot[i]->SetItem(m_items[i].vfunc_o18_0(), m_items[i].vfunc_o18_1(), m_items[i].vfunc_o18_2());
#else   // MS2_GMS2
                auto& rItem = m_items[i];
                m_spSlot[i]->vfunc_3(1);
                m_spSlot[i]->SetItem(rItem.vfunc_o18_0(), rItem.vfunc_o18_1(), rItem.vfunc_o18_2());
#endif  // !MS2_GMS2
            }
            else
                m_spSlot[i]->vfunc_3(0);
        }
    }
}

// Watching is on as a feature and not switched off by an event.
// @gms 0x1407d1a90 ?CanWatch@UISurvivalGameResultDialog@@QEAAHXZ
__declspec(noinline) int UISurvivalGameResultDialog::CanWatch()
{
    return reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xb3)
        && !SURVIVAL_EVENT(SurvivalObserverShutdownEvent, 0x1258)->IsShutdown(DAT_143ab2914);
}

#endif  // MS2_GMS2
