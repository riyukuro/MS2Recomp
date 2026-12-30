// survivalkilllogdialog.cpp - the Maple Survival kill feed. Only the GMS2 client has it; the `@gms` tags are its addresses.
// First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\survivalkilllogdialog.cpp
#ifdef MS2_GMS2
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "maplesurvivalui.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tptr.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/stateobserver.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"

static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static UICommon::CMyPCKeyInputController s_keyInputControl;
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag2("skill");
static CString s_strStunTag2("stun");
static CString s_strKillSound = "BattleField_Kill";
static CString s_strKillPlayerSound = "System_KillPlayer";

int PlaySystemSound(const CString& strName, const CString& strOpt);
void FUN_1412751b0(const CStringW& strMsg, int nType);                 // system line of the chat log

#define STATE_OBSERVER 0x3f

// @gms 0x1407d2070 ??0UISurvivalKillLogDialog@@QEAA@XZ
UISurvivalKillLogDialog::UISurvivalKillLogDialog()
{
    SetFlag(1, 1);
    m_nKill = 0;
    m_nAssist = 0;
    m_nAlive = 0;
    m_nObservers = 0;
}

// @gms 0x1407d2110 ??1UISurvivalKillLogDialog@@UEAA@XZ
// @gms 0x1407d3220 ??_GUISurvivalKillLogDialog@@UEAAPEAXI@Z
UISurvivalKillLogDialog::~UISurvivalKillLogDialog()
{
}

// @gms 0x1407d2170 ?GetTypeName@UISurvivalKillLogDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISurvivalKillLogDialog::GetTypeName()
{
    return "SurvivalKillLogDialog";
}

// @gms 0x1407d21a0 ?vfunc_65@UISurvivalKillLogDialog@@UEAAHXZ
int UISurvivalKillLogDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

void UISurvivalKillLogDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}

// @gms 0x1407d21d0 ?vfunc_72@UISurvivalKillLogDialog@@UEAAXXZ
void UISurvivalKillLogDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (m_timer.Check(1000))
        RefreshObserverCount();
}

// @gms 0x1407d2210 ?OnLoadComplete@UISurvivalKillLogDialog@@UEAAXXZ
void UISurvivalKillLogDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_strKiller.GetLength() != 0)
    {
        if (m_strVictim.GetLength() != 0)
        {
            AddKill(m_strKiller, m_strVictim, m_strWeapon);
            m_strKiller = L"";
            m_strVictim = L"";
            m_strWeapon = L"";
        }
    }
    RefreshStatus();
}

// @gms 0x1407d2320 ?vfunc_79@UISurvivalKillLogDialog@@UEAAXPEAX@Z
void UISurvivalKillLogDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    if (vfunc_55() == 0 && m_30.IsNull())
    {
    }
}

// @gms 0x1407d2350 ?AddKill@UISurvivalKillLogDialog@@QEAAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@00@Z
void UISurvivalKillLogDialog::AddKill(CStringW strKiller, CStringW strVictim, CStringW strWeapon)
{
    if (m_30.IsNull())
    {
        m_strKiller = strKiller;
        m_strVictim = strVictim;
        m_strWeapon = strWeapon;
        return;
    }
    PCBase* pMe = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pMe == 0)
        return;
    int nMyLog = pMe->vfunc_77() == strKiller || pMe->vfunc_77() == strVictim;
    CStringW strTarget;
    if (strWeapon.IsEmpty())
        strTarget = strVictim;
    else
        strTarget = StringFormat(L"{0} ({1})", strVictim, strWeapon);
    ASObj obj(2);
    obj.SetWStringMember("attackerName", strKiller);
    obj.SetWStringMember("targetName", strTarget);
    obj.FUN_1409adc90("isMyLog", nMyLog);
    m_30->Invoke("addKill", Scaleform::GFx::Value(obj.GetValue()));
    if (strKiller == pMe->vfunc_77())
    {
        PlaySystemSound(s_strKillSound, "");
        CStringW strMsg = FormatStringId(0x993, strVictim);
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strMsg);
        FUN_1412751b0(strMsg, 0xe);
    }
    if (strVictim == pMe->vfunc_77())
    {
        CStringW strMsg = FormatStringId(0x992, strKiller);
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strMsg);
        FUN_1412751b0(strMsg, 0xe);
        SetWatchTarget(strVictim);
    }
    bool bInvolved = strKiller == pMe->vfunc_77() || strVictim == pMe->vfunc_77();
    if (bInvolved)
        PlaySystemSound(s_strKillPlayerSound, "");
}

// @gms 0x1407d2a50 ?RefreshStatus@UISurvivalKillLogDialog@@QEAAXXZ
void UISurvivalKillLogDialog::RefreshStatus()
{
    if (m_30.IsNull())
        return;
    m_30->Invoke("setStatus", m_nKill, m_nAssist, m_nAlive);
}

// @gms 0x1407d2bc0 ?SetCounts@UISurvivalKillLogDialog@@QEAAXHH@Z
void UISurvivalKillLogDialog::SetCounts(int nKill, int nAssist)
{
    m_nKill = nKill;
    m_nAssist = nAssist;
    RefreshStatus();
}

// @gms 0x1407d2be0 ?SetAlive@UISurvivalKillLogDialog@@QEAAXH@Z
void UISurvivalKillLogDialog::SetAlive(int nCount)
{
    m_nAlive = nCount;
    RefreshStatus();
}

// @gms 0x1407d2c00 ?InitCounts@UISurvivalKillLogDialog@@QEAAXHHH@Z
void UISurvivalKillLogDialog::InitCounts(int nKill, int nAssist, int nAlive)
{
    if (m_30.IsNull())
    {
        m_nKill = nKill;
        m_nAssist = nAssist;
        m_nAlive = nAlive;
    }
}

// @gms 0x1407d2c30 ?SetWatchTarget@UISurvivalKillLogDialog@@QEAAXAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void UISurvivalKillLogDialog::SetWatchTarget(const CStringW& strName)
{
    UISurvivalGameResultDialog* pDialog = FindSurvivalDialog<UISurvivalGameResultDialog>(UICLASS_SURVIVAL_RESULT);
    if (pDialog == 0)
        return;
    MS2Ptr<CProxyGameObject> spTarget = WorldService::GetInstance()->FindProxyObjectByName(strName);
    if (spTarget.get() == 0)
        return;
    pDialog->m_nWatchTarget = (__int64)spTarget->GetCharacterId();
}

// @gms 0x1407d2d60 ?RefreshObserverCount@UISurvivalKillLogDialog@@QEAAXXZ
void UISurvivalKillLogDialog::RefreshObserverCount()
{
    PCBase* pMe = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pMe == 0)
        return;
    int nObservers = 0;
    __int64 nMyId = pMe->FUN_141656a80();
    ATL::CRBMap<unsigned, Unk_WsV118>* pMap = WorldService::GetInstance()->GetPlayerMap();
    for (POSITION pos = pMap->GetHeadPosition(); pos != 0; pMap->GetNext(pos))
    {
        TPtr<PCBase> spPlayer(reinterpret_cast<TPtr<PCBase>*>(&pMap->GetValueAt(pos))->get());
        if (spPlayer == 0)
            continue;
        if (spPlayer->GetCurStateId() != STATE_OBSERVER)
            continue;
        StateObserver* pState = static_cast<StateObserver*>(spPlayer->FUN_14166ccb0());
        if (pState == 0)
            continue;
        if (nMyId != pState->m_spObserve->m_nTarget)
            continue;
        ++nObservers;
    }
    if (m_nObservers == nObservers || m_30.IsNull())
        return;
    m_nObservers = nObservers;
    m_30->Invoke("setObserverCount", nObservers);
}

// @gms 0x1407d3010 ?SetVisiblePlayInfo@UISurvivalKillLogDialog@@QEAAX_N@Z
void UISurvivalKillLogDialog::SetVisiblePlayInfo(bool bVisible)
{
    if (m_30.IsNull())
        return;
    m_30->Invoke("setVisiblePlayInfo", bVisible);
}

// @gms 0x1407d3150 ?vfunc_28@UISurvivalKillLogDialog@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UISurvivalKillLogDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    return 0;
}

// @gms 0x1407d3170 ?vfunc_43@UISurvivalKillLogDialog@@UEAAXXZ
void UISurvivalKillLogDialog::vfunc_43()
{
    UIDialog::vfunc_43();
    MS2Ptr<ASGameEntity> spEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (spEntity.get() != 0)
    {
        int nHeight = spEntity->GetHeightCeil();
        spEntity->vfunc_2(3, 0x3c, nHeight / 2);
    }
}

#endif  // MS2_GMS2
