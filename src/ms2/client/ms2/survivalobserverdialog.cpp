// survivalobserverdialog.cpp - the Maple Survival spectator window. Only the GMS2 client has it; the `@gms` tags are its
// addresses. First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\survivalobserverdialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/worldservice.h"

void FUN_140710590(COutPacket& packet);                  // send
void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW text, int type);     // a new message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);           // show it
void* FUN_14025e7c0();                                   // the input key handler
class Unk_SingletonObj* FUN_140939a10();                 // the notify system
extern class Unk_SingletonObj1* DAT_143aac5c8;           // the constants

// The constants object as this unit reads it.
struct SurvivalObserverConstants
{
    char m_pad[0xe910];
    Common::Constants::Value<int> m_nFinishObserverTime;    // ms until a watcher leaves a finished game
    int GetFinishObserverTime()
    {
#ifndef MS2_GMS2
        if (!m_nFinishObserverTime.m_defined)
            m_nFinishObserverTime.Error("constants is not set");
        return m_nFinishObserverTime.m_value;
#else   // MS2_GMS2
        Common::Constants::Value<int>& kValue = m_nFinishObserverTime;
        if (!kValue.m_defined)
            kValue.Error("constants is not set");
        return kValue.m_value;
#endif  // !MS2_GMS2
    }
};
#define SURVIVAL_CONSTANTS (reinterpret_cast<SurvivalObserverConstants*>(DAT_143aac5c8))

// @gms 0x1407d32b0 ??0UISurvivalObserverDialog@@QEAA@XZ
UISurvivalObserverDialog::UISurvivalObserverDialog()
{
    FUN_1422dc3b0(1);
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifySurvivalGameStart",
        Delegate<void(NotifyObject*)>(this, &UISurvivalObserverDialog::OnGameStart));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifySurvivalGameFinish",
        Delegate<void(NotifyObject*)>(this, &UISurvivalObserverDialog::OnGameFinish));
}

// @gms 0x1407d3420 ??1UISurvivalObserverDialog@@UEAA@XZ
// @gms 0x1407d3ea0 ??_GUISurvivalObserverDialog@@UEAAPEAXI@Z
UISurvivalObserverDialog::~UISurvivalObserverDialog()
{
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(L"NotifySurvivalGameStart",
        Delegate<void(NotifyObject*)>(this, &UISurvivalObserverDialog::OnGameStart));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(L"NotifySurvivalGameFinish",
        Delegate<void(NotifyObject*)>(this, &UISurvivalObserverDialog::OnGameFinish));
}

// @gms 0x1407d3580 ?GetTypeName@UISurvivalObserverDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISurvivalObserverDialog::GetTypeName()
{
    return "SurvivalObserverDialog";
}

// @gms 0x1407d35b0 ?OnLoadInit@UISurvivalObserverDialog@@UEAAXXZ
void UISurvivalObserverDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
}

// @gms 0x1407d35c0 ?OnLoadComplete@UISurvivalObserverDialog@@UEAAXXZ
void UISurvivalObserverDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (!m_30.IsNull())
        m_30->Invoke("initData", m_strName);
    vfunc_47(0);
    m_timer.Reset();
}

// @gms 0x1407d3650 ?vfunc_13@UISurvivalObserverDialog@@UEAAHXZ
int UISurvivalObserverDialog::vfunc_13()
{
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed())
    {
        CStringW strText = FUN_14028dfa0(L"s_maple_survival_ui_observer_exit");
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(strText, 1);
        if (spBox.get() != 0)
        {
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UISurvivalObserverDialog::OnExitBox));
            spBox->SetButtonPreset(2);
            FUN_140d73c60(spBox);
        }
        return 1;
    }
    if (UIDialog::vfunc_13())
        return 1;
    return 0;
}

int UISurvivalObserverDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    return UIDialog::vfunc_28(szMethod, pArgs, nArgs);
}

// @gms 0x1407d3800 ?vfunc_72@UISurvivalObserverDialog@@UEAAXXZ
void UISurvivalObserverDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (m_timer.IsExpired())
    {
        m_timer.Reset();
        LeaveField();
    }
    StartSquadLeaveTimer();
}

// @gms 0x1407d3920 ?vfunc_67@UISurvivalObserverDialog@@UEAAXXZ
void UISurvivalObserverDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    vfunc_47(1);
}

// @gms 0x1407d3960 ?ChangePlayerName@UISurvivalObserverDialog@@QEAAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void UISurvivalObserverDialog::ChangePlayerName(CStringW strName)
{
    m_strName = strName;
    if (!m_30.IsNull())
        m_30->Invoke("changePlayerName", m_strName);
}

// @gms 0x1407d3a10 ?SetGameMessage@UISurvivalObserverDialog@@QEAAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void UISurvivalObserverDialog::SetGameMessage(CStringW strText)
{
    if (!m_30.IsNull())
        m_30->Invoke("setGameMessage", strText);
}

// OK: stop watching and leave the field.
// @gms 0x1407d3aa0 ?OnExitBox@UISurvivalObserverDialog@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UISurvivalObserverDialog::OnExitBox(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        COutPacket packet(0xad, 0);
        packet.WriteUInt8(3);
        FUN_140710590(packet);
        LeaveField();
    }
    return true;
}

void UISurvivalObserverDialog::OnGameStart(NotifyObject* pNotify)
{
}

// The game is over: a solo watcher reads who won, a squad watcher only when its squad did.
// @gms 0x1407d3b50 ?OnGameFinish@UISurvivalObserverDialog@@QEAAXPEAVNotifyObject@@@Z
void UISurvivalObserverDialog::OnGameFinish(NotifyObject* pNotify)
{
    NotifySurvivalGameFinish* pFinish = dynamic_cast<NotifySurvivalGameFinish*>(pNotify);
    if (pFinish != 0 && FUN_141924630() != 0)
    {
        CStringW strNames = CMapleSurvivalManager::GetInstance()->GetWinnerNames();
        m_timer.Start(SURVIVAL_CONSTANTS->GetFinishObserverTime());
        MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
        if (spField.get() != 0)
        {
            if (reinterpret_cast<SurvivalFieldData*>(spField.operator->())->IsSquadField())
            {
                if (pFinish->m_bWin)
                    SetGameMessage(FUN_14028dfa0(L"s_maple_survival_squad_finish_observer", strNames));
            }
            else
                ShowSystemNotice(FUN_14028dfa0(L"s_maple_survival_finish_observer", strNames), 1, 1);
        }
    }
}

// @gms 0x1407d3d40 ?LeaveField@UISurvivalObserverDialog@@QEAAXXZ
void UISurvivalObserverDialog::LeaveField()
{
    COutPacket packet(0x6d, 0);
    packet.WriteUInt8(1);
    FUN_140710590(packet);
}

// Nobody of the squad is left alive: the watcher leaves after a while.
// @gms 0x1407d3dd0 ?StartSquadLeaveTimer@UISurvivalObserverDialog@@QEAAXXZ
void UISurvivalObserverDialog::StartSquadLeaveTimer()
{
    if (FUN_141924630() == 0)
        return;
    if (WorldService::GetInstance() == 0)
        return;
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField.get() == 0)
        return;
    if (!reinterpret_cast<SurvivalFieldData*>(spField.operator->())->IsSquadField())
        return;
    if (CPartyManager::GetInstance()->FUN_141631dd0() > 0)
        return;
    if (m_timer.IsArmed() == 0)
        m_timer.Start(*SURVIVAL_CONSTANTS->m_nFinishObserverTime.Get());
}

#endif  // MS2_GMS2
