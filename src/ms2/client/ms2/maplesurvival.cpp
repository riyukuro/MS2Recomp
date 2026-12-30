// maplesurvival.cpp - the Maple Survival manager. Only the GMS2 client has this unit; the `@gms` tags are its addresses.
// First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\maplesurvival.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
// The image calls these; other units have them inlined.
#define MS2_GMS2_SKIP_NotifySystem__Post
#define MS2_GMS2_SKIP_COutPacket__ctor
#define MS2_GMS2_SKIP_CUIService__FindObject
#define MS2_GMS2_SKIP_ItemEntity__ctor
#define MS2_GMS2_SKIP_CMsgBoxData__SetModaless
#define MS2_GMS2_SKIP_CMsgBoxData__FUN_141a02460
#define MS2_GMS2_SKIP_CMsgBoxData__SetCallback
#define MS2_GMS2_SKIP_PCBase__IsDeadState
#define MS2_GMS2_SKIP_PCBase__GetCurStateId
#define MS2_GMS2_SKIP_WorldService__GetLocalPlayer
#define MS2_GMS2_SKIP_WorldService__GetFieldData
#define MS2_GMS2_SKIP_WorldService__GetFieldId
#include "ms2/placeholder/ms2stdafx.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "survivaltable.h"
#include <algorithm>
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
// The image calls it in OnPacket.
// MS2_GMS2_LIB noinline std::vector<ItemEntity, std::allocator<ItemEntity> >::~vector
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/ichromamanager.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/stateobserver.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/unk_1402a9d70.h"

class Unk_140166410* FUN_140166410();         // the CFeatureManager instance
class Unk_SingletonObj* FUN_140939a10();      // the notify system
void FUN_140710590(COutPacket& packet);       // send
bool SendPacketThrottled(COutPacket* pPacket, int nKey, int nDelay);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nId);
void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);
int PlaySystemSound(const CString& strName, const CString& strArg);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, IMessageListener* pListener, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);      // show a message box
bool FUN_14028d780(unsigned char n);                // byte to bool
CStringW FUN_14016a730(const char* psz, int n);     // CStringW of a narrow text
void FUN_141361210(__int64 n);
extern Unk_Inventory g_143ab2a90;
extern class Unk_SingletonObj1* DAT_143aac5c8;      // the constants

class CGameEventValueManager;
#define SURVIVAL_EVENT(type, offset) \
    ((const type*)((const char*)TSingleton<CGameEventValueManager>::GetInstance() + (offset)))

// The constants object as this unit reads it: the value at +0x9c40, checked before the use.
struct SurvivalConstants
{
    char m_pad[0x9c40];
    Common::Constants::Value<int> m_nDeathEffectTime;
    int GetDeathEffectTime()
    {
        return m_nDeathEffectTime.Read();
    }
};

#define SURVIVAL_PASS_FEATURE 0xb0
#define SURVIVAL_LOBBY_FIELD 2000499

static CStringW s_strSoloBoxTag(L"mapleSurvivalJoin");
static CStringW s_strSquadBoxTag(L"mapleSurvivalTeamJoin");
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strApplySound("guildBattle_Apply");
static CString s_strPopupSound("System_Matching_Popup_01");

// The kill log opens with its first line.
#define SURVIVAL_OPEN_KILL_LOG() \
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)UICLASS_SURVIVAL_KILLLOG)) \
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)UICLASS_SURVIVAL_KILLLOG)

static inline bool IsPassFeatureOn()
{
    return reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(SURVIVAL_PASS_FEATURE);
}

static inline PC* GetLocalPC() { return static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer()); }

#define SURVIVAL_POST(p) reinterpret_cast<NotifySystem*>(FUN_140939a10())->Post(MS2Ptr<NotifyObject>(p))
#define SURVIVAL_NOTICE(key) ShowSystemNotice(GetStringCommonByKey(key), 1, 1)

// @gms 0x14057fd00 ??0CMapleSurvivalManager@@QEAA@XZ
CMapleSurvivalManager::CMapleSurvivalManager()
{
    m_nState = STATE_NONE;
    m_nSeasonId = 0;
    m_nExp = 0;
    m_nLevel = 0;
    m_nRewardedLevel = 1;
    m_bGoldPass = false;
    m_nFreeClaimed = 1;
    m_nPaidClaimed = 1;
    m_nSeasonValue = 0;
    m_winners.clear();
    m_138 = 0;
}

// @gms 0x14057fda0 ??1CMapleSurvivalManager@@UEAA@XZ
CMapleSurvivalManager::~CMapleSurvivalManager()
{
}

// @gms 0x14057fe50 ?SetState@CMapleSurvivalManager@@QEAAXH@Z
void CMapleSurvivalManager::SetState(int nState)
{
    m_nState = nState;
    if (!IsPassFeatureOn())
    {
        if (UIMapleSurvivalDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalDialog>(UICLASS_SURVIVAL_LOBBY))
            pDialog->OnState();
    }
    else if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
        pDialog->OnState();
    if (nState == STATE_NONE)
        m_winners.clear();
    SURVIVAL_POST(new NotifySurvivalState);
}

// The ready-to-join question; 'pfn' gets the answer. The message box reports to the window's listener base.
#define SURVIVAL_SHOW_BOX(nSeconds, strText, pDialog, strTag, pfn) \
    if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strText, static_cast<IMessageListener*>(pDialog), strTag)) \
    { \
        int nBoxSeconds = (nSeconds); \
        spBox->SetTimer(nBoxSeconds, 1, GetStringCommon(0x2c6)); \
        spBox->FUN_141a02460(1); \
        spBox->SetModaless(1); \
        spBox->FUN_141a024a0(0); \
        spBox->FUN_141a024c0(0); \
        spBox->SetButtonLabels(GetStringCommonByKey(L"s_rank_duel_immediately_join"), \
                               GetStringCommonByKey(L"s_word_cancel"), L""); \
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, pfn)); \
        FUN_140d73c60(spBox); \
    } \
    PlaySystemSound(s_strPopupSound, "")

// The first match of an account binds the character: one more line of text.
#define SURVIVAL_ADD_BIND_TEXT(strText) \
    if (nKey == 0) \
    { \
        strText.Append(L"\n"); \
        strText.Append(GetStringCommonByKey(L"s_maple_survival_ui_notice_firstmatch_char_bind")); \
    }

// The season changed: the open window of the two draws it again.
#define SURVIVAL_REFRESH_SEASON() \
    if (!IsPassFeatureOn()) \
    { \
        if (UIMapleSurvivalDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalDialog>(UICLASS_SURVIVAL_LOBBY)) \
        { \
            pDialog->OnSeason(); \
            pDialog->OnSeasonValue(); \
        } \
    } \
    else if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS)) \
        pDialog->OnSeason()

// The name of an npc with its title in front.
static inline CStringW GetNpcFullName(int nNpcId)
{
    CStringW strTitle = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x13, nNpcId);
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(2, nNpcId);
    if (strTitle.GetLength() != 0)
    {
        CStringW strFull;
        strFull.Format(L"%s %s", (const wchar_t*)strTitle, (const wchar_t*)strName);
        return strFull;
    }
    return strName;
}

// @gms 0x14057ff20 ?OnPacket@CMapleSurvivalManager@@QEAAXAEAVCInPacket@@@Z
void CMapleSurvivalManager::OnPacket(CInPacket& packet)
{
    CInputStream& stream = packet;
    int nMode = stream.ReadUInt8();
    if (nMode == 0)
    {
        SetState(STATE_MATCHING);
        PlaySystemSound(s_strApplySound, "");
    }
    else if (nMode == 1)
        SetState(STATE_NONE);
    else if (nMode == 2)            // a match is ready
    {
        __int64 nKey = stream.ReadInt64();
        bool bShort = stream.ReadBool();
        SetState(STATE_MATCHED);
        if (!IsPassFeatureOn())
        {
            if (UIMapleSurvivalDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalDialog>(UICLASS_SURVIVAL_LOBBY))
            {
                CStringW strText = GetStringCommonByKey(L"s_maple_survival_matching_complete");
                pDialog->OnState();
                SURVIVAL_ADD_BIND_TEXT(strText);
                int nSeconds = bShort ? 5 : 15;
                SURVIVAL_SHOW_BOX(nSeconds, strText, pDialog, s_strSoloBoxTag, &CMapleSurvivalManager::OnMatchBox);
            }
        }
        else if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
        {
            CStringW strText = GetStringCommonByKey(L"s_maple_survival_matching_complete");
            pDialog->OnState();
            SURVIVAL_ADD_BIND_TEXT(strText);
            int nSeconds = bShort ? 5 : 15;
            ShowMatchBox(nSeconds, strText);
        }
    }
    else if (nMode == 3)
        SetState(STATE_NONE);
    else if (nMode == 6)            // a squad match is ready
    {
        __int64 nKey = stream.ReadInt64();
        bool bShort = stream.ReadBool();
        if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
        {
            CStringW strText = GetStringCommonByKey(L"s_maple_survival_matching_complete");
            SURVIVAL_ADD_BIND_TEXT(strText);
            SURVIVAL_SHOW_BOX(bShort ? 5 : 15, strText, pDialog, s_strSquadBoxTag, &CMapleSurvivalManager::OnSquadMatchBox);
        }
    }
    else if (nMode == 0x11)         // the result of the round
    {
        int n0 = stream.ReadInt32();
        stream.ReadInt32();
        int n2 = stream.ReadInt32();
        int n3 = stream.ReadInt32();
        int n4 = stream.ReadInt32();
        int nRank = stream.ReadInt32();
        int n6 = stream.ReadInt32();
        int n7 = stream.ReadInt32();
        int n8 = stream.ReadInt32();
        int n9 = stream.ReadInt32();
        int n10 = stream.ReadInt32();
        int n11 = stream.ReadInt32();
        int n12 = stream.ReadInt32();
        int n13 = stream.ReadInt32();
        int n14 = stream.ReadInt32();
        int n15 = stream.ReadInt32();
        float f0 = stream.ReadFloat();
        float f1 = stream.ReadFloat();
        float f2 = stream.ReadFloat();
        float f3 = stream.ReadFloat();
        std::vector<ItemEntity> items;
        int nCount = stream.ReadUInt8();
        for (int i = 0; i < nCount; ++i)
        {
            ItemEntity item;
            item.Read(reinterpret_cast<Unk_GiftInput&>(stream));
            items.push_back(item);
        }
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)UICLASS_SURVIVAL_RESULT);
        UISurvivalGameResultDialog* pDialog = FindSurvivalDialog<UISurvivalGameResultDialog>(UICLASS_SURVIVAL_RESULT);
        if (pDialog == 0)
            return;
        pDialog->Show(n0, n2, n3, n4, nRank, n6, n7, n8, n9, n10, n11, n14, n15, n13, 0, 0, n12, 0, 0, items, f0, f1, f2, f3);
        if (nRank != 1)
            pDialog->StartDeathEffect(reinterpret_cast<SurvivalConstants*>(DAT_143aac5c8)->GetDeathEffectTime());
    }
    else if (nMode == 0x12)
    {
        m_nRewardedLevel = (unsigned short)stream.ReadInt32();
        if (UIMapleSurvivalDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalDialog>(UICLASS_SURVIVAL_LOBBY))
            pDialog->OnRewardedLevel();
    }
    else if (nMode == 0x15)
    {
        m_nExp = stream.ReadInt64();
        m_nLevel = (unsigned short)stream.ReadInt32();
        m_nRewardedLevel = (unsigned short)stream.ReadInt32();
        if (UIMapleSurvivalDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalDialog>(UICLASS_SURVIVAL_LOBBY))
        {
            pDialog->OnExp();
            pDialog->OnRewardedLevel();
        }
    }
    else if (nMode == 0x16)         // the season
    {
        int nId = stream.ReadInt32();
        int nActive = stream.ReadInt32();
        stream.ReadInt64();
        CStringW strName = stream.ReadUnicodeString();
        int nValue = stream.ReadInt32();
        stream.ReadInt32();
        stream.ReadInt32();
        stream.ReadInt32();
        stream.ReadInt32();
        stream.ReadInt32();
        stream.ReadInt32();
        if (nActive != 1)
            return;
        m_nSeasonId = nId;
        m_nSeasonValue = nValue;
        SURVIVAL_REFRESH_SEASON();
    }
    else if (nMode == 0x17)         // the player's record
    {
        stream.ReadInt64();
        stream.ReadInt32();
        m_bGoldPass = FUN_14028d780(stream.ReadUInt8());
        m_nExp = stream.ReadInt64();
        m_nLevel = (unsigned short)stream.ReadInt32();
        m_nFreeClaimed = (unsigned short)stream.ReadInt32();
        m_nPaidClaimed = (unsigned short)stream.ReadInt32();
        __int64 nLast = stream.ReadInt64();
        if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
        {
            pDialog->OnRecord();
            pDialog->OnGoldPass();
            pDialog->OnRewards(0);
        }
        FUN_141361210(nLast);
    }
    else if (nMode == 0x19)         // a kill
    {
        SURVIVAL_OPEN_KILL_LOG();
        CStringW strKiller = L"";
        CStringW strVictim = L"";
        int nKiller = stream.ReadUInt8();
        unsigned char nWeapon;
        int nValue;
        if (nKiller == 1)
        {
            strKiller = GetNpcFullName(stream.ReadInt32());
            strVictim = stream.ReadUnicodeString();
            nWeapon = 0;
            nValue = 0;
        }
        else
        {
            strKiller = stream.ReadUnicodeString();
            strVictim = stream.ReadUnicodeString();
            nWeapon = stream.ReadUInt8();
            nValue = stream.ReadInt32();
        }
        SURVIVAL_POST(new NotifyKillPlayer(strKiller, strVictim));
        if (UISurvivalKillLogDialog* pDialog = FindSurvivalDialog<UISurvivalKillLogDialog>(UICLASS_SURVIVAL_KILLLOG))
        {
            CStringW strWeapon = L"";
            if (nWeapon == 1)
                strWeapon = TSingleton<CStringTable>::GetInstance()->FUN_141811980(4, nValue);
            else
                strWeapon = TSingleton<CStringTable>::GetInstance()->FUN_141812290(nValue, 1, "name");
            strWeapon.IsEmpty();
            if (strKiller.Compare(strVictim) == 0)
            {
                strKiller = strWeapon;
                strWeapon = L"";
            }
            pDialog->AddKill(strKiller, strVictim, strWeapon);
        }
    }
    else if (nMode == 0x1b)
    {
        SURVIVAL_OPEN_KILL_LOG();
        if (UISurvivalKillLogDialog* pDialog = FindSurvivalDialog<UISurvivalKillLogDialog>(UICLASS_SURVIVAL_KILLLOG))
        {
            int nKill = stream.ReadInt32();
            int nAssist = stream.ReadInt32();
            unsigned char nClear = stream.ReadUInt8();
            pDialog->SetCounts(nKill, nAssist);
            if (nClear == 1)
            {
                pDialog->SetAlive(0);
                reinterpret_cast<SurvivalWorldService*>(WorldService::GetInstance())->SetFogRefresh(true);
            }
        }
    }
    else if (nMode == 0x1a)
    {
        SURVIVAL_OPEN_KILL_LOG();
        if (UISurvivalKillLogDialog* pDialog = FindSurvivalDialog<UISurvivalKillLogDialog>(UICLASS_SURVIVAL_KILLLOG))
            pDialog->SetAlive(stream.ReadInt32());
        if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(pDialog->GetPassItemUid());
            if (spItem.get() == 0)
                return;
            g_143ab2a90.FUN_140a635f0(spItem.get());
        }
    }
    else if (nMode == 0x18)         // a new season record: ask for a refresh
    {
        CStringW strText = FUN_14028dfa0(L"s_maple_survival_ui_refresh_season_record");
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0, strText, 0, L""))
        {
            spBox->SetButtonPreset(3);
            spBox->FUN_141a02460(0);
            spBox->SetModaless(0);
            spBox->FUN_141a024a0(1);
            spBox->FUN_141a024c0(1);
            spBox->SetButtonLabelIds(0x488, 0, 0);
            FUN_140d73c60(spBox);
        }
        SURVIVAL_REFRESH_SEASON();
    }
    else if (nMode == 0x13)
        OnGameStart();
    else if (nMode == 0x14)
        OnGameFinish(packet);
    else if (nMode == 0x23)         // pass rewards taken: from and to of the free and of the paid row
    {
        int nFreeFrom = stream.ReadInt32();
        int nFreeTo = stream.ReadInt32();
        int nPaidFrom = stream.ReadInt32();
        int nPaidTo = stream.ReadInt32();
        if (nFreeFrom <= nFreeTo)
            ShowSystemNotice(FUN_14028dfa0(L"s_maple_survival_pass_gain_normal", nFreeFrom, nFreeTo), 3, 1);
        if (nPaidFrom <= nPaidTo)
            ShowSystemNotice(FUN_14028dfa0(L"s_maple_survival_pass_gain_paid", nPaidFrom, nPaidTo), 3, 1);
    }
    else if (nMode == 0x1e)         // every skin slot
    {
        int nCount = stream.ReadUInt8();
        for (int i = 0; i < nCount; ++i)
        {
            if (i < SKIN_SLOT_COUNT)
                m_skinSlots[i].Load(stream);
        }
        RefreshSkins();
    }
    else if (nMode == 0x1f)
    {
        int nSlot = stream.ReadUInt8();
        if (nSlot < SKIN_SLOT_COUNT)
        {
            m_skinSlots[nSlot].Add(stream);
            RefreshSkins();
        }
    }
    else if (nMode == 0x20)
    {
        int nSlot = stream.ReadUInt8();
        if (nSlot < SKIN_SLOT_COUNT)
        {
            m_skinSlots[nSlot].m_nEquipped = stream.ReadInt32();
            RefreshSkins();
        }
    }
    else if (nMode == 0x21)         // a skin learned
    {
        int nSlot = stream.ReadUInt8();
        if (nSlot < SKIN_SLOT_COUNT)
        {
            int nId = stream.ReadInt32();
            CSurvivalTable::SkinPtr spSkin = TSingleton<CSurvivalTable>::GetInstance()->GetSkin(nSlot, nId);
            if (spSkin.get() == 0)
                return;
            UIRewardNotify* pDialog = FindSurvivalDialog<UIRewardNotify>(0x4e5e);
            if (pDialog == 0)
                return;
            CStringW strImage = FUN_14016a730(spSkin->m_strMainImagePath, 0);
            CStringW strText = FUN_14028dfa0(L"s_maple_survival_learn_skin", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x51, nId));
            pDialog->FUN_141ac1580(strImage, strText, 1);
        }
    }
    else if (nMode == 0x1d)         // the storm hurts
    {
        PC* pPC = GetLocalPC();
        if (pPC != 0)
        {
            if (pPC->GetCurStateId() != 0x3f && pPC->GetCurStateId() != 0xc && pPC->GetCurStateId() != 0x42)
            {
                ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_in_storm"), 2, 1);
                PlaySystemSound("System_LazySpore_01", "");
            }
        }
    }
    else if (nMode == 0x24)
    {
        int nId = stream.ReadInt32();
        short nSymbol = stream.ReadInt16();
        if (PC* pPC = (PC*)WorldService::GetInstance()->FindPCById(nId))
            pPC->FUN_141663b10(nSymbol);
    }
}

// @gms 0x140581b50 ?GetState@CMapleSurvivalManager@@QEAAHXZ
int CMapleSurvivalManager::GetState()
{
    return m_nState;
}

// @gms 0x140582440 ?GetSeasonId@CMapleSurvivalManager@@QEAAHXZ
int CMapleSurvivalManager::GetSeasonId()
{
    return m_nSeasonId;
}

// @gms 0x140582450 ?GetSeasonValue@CMapleSurvivalManager@@QEAAHXZ
int CMapleSurvivalManager::GetSeasonValue()
{
    return m_nSeasonValue;
}

// @gms 0x140582460 ?GetExp@CMapleSurvivalManager@@QEAA_JXZ
__int64 CMapleSurvivalManager::GetExp()
{
    return m_nExp;
}

// @gms 0x140582470 ?GetLevel@CMapleSurvivalManager@@QEAAGXZ
unsigned short CMapleSurvivalManager::GetLevel()
{
    return m_nLevel;
}

// @gms 0x140582480 ?GetRewardedLevel@CMapleSurvivalManager@@QEAAGXZ
unsigned short CMapleSurvivalManager::GetRewardedLevel()
{
    return m_nRewardedLevel;
}

// @gms 0x140582600 ?HasGoldPass@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::HasGoldPass()
{
    return m_bGoldPass;
}

// @gms 0x140582610 ?GetFreeClaimed@CMapleSurvivalManager@@QEAAGXZ
unsigned short CMapleSurvivalManager::GetFreeClaimed()
{
    return m_nFreeClaimed;
}

// @gms 0x140582620 ?GetPaidClaimed@CMapleSurvivalManager@@QEAAGXZ
unsigned short CMapleSurvivalManager::GetPaidClaimed()
{
    return m_nPaidClaimed;
}

// @gms 0x140581b60 ?RequestMatch@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::RequestMatch()
{
    if (SURVIVAL_EVENT(SurvivalShutdownEvent, 0x1198)->IsShutdown() == true)
        return false;
    if (!TSingleton<CSurvivalTable>::GetInstance()->IsOpen())
        return false;
    if (((SurvivalFieldData*)WorldService::GetInstance()->GetFieldData().get())->IsSurvivalField() == true)
        return false;
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() == true)
        return false;
    if (m_nState == STATE_MATCHED)
    {
        CStringW strText = GetStringCommonByKey(L"s_maple_survival_matching_rejoin");
        ShowMatchBox(5, strText);
        return true;
    }
    if (m_nState != STATE_NONE)
        return false;
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(0);
    SendPacketThrottled(&packet, 0, 1000);
    return true;
}

// @gms 0x140581d40 ?CancelMatch@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::CancelMatch()
{
    if (m_nState != STATE_MATCHING)
        return false;
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(1);
    FUN_140710590(packet);
    return true;
}

// @gms 0x140581de0 ?AcceptMatch@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::AcceptMatch()
{
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() == true)
    {
        SURVIVAL_NOTICE(L"s_maple_survival_error_solo_join_have_no_party");
        return false;
    }
    if (m_nState != STATE_MATCHED)
        return false;
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(2);
    FUN_140710590(packet);
    return true;
}

// @gms 0x140581ee0 ?RefuseMatch@CMapleSurvivalManager@@QEAA_NE@Z
bool CMapleSurvivalManager::RefuseMatch(unsigned char nReason)
{
    if (m_nState != STATE_MATCHED)
        return false;
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(3);
    packet.WriteUInt8(nReason);
    FUN_140710590(packet);
    return true;
}

// @gms 0x140581fb0 ?RequestSquadMatch@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::RequestSquadMatch()
{
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() == true && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
    {
        SURVIVAL_NOTICE(L"s_maple_survival_error_squad_register_only_party_chief");
        return false;
    }
    if (TSingleton<CPartyManager>::GetInstance()->GetMemberCount() > 4)
    {
        SURVIVAL_NOTICE(L"s_maple_survival_error_squad_register_over_count");
        return false;
    }
    if (SURVIVAL_EVENT(SurvivalSquadShutdownEvent, 0x11d8)->IsShutdown() == true)
    {
        SURVIVAL_NOTICE(L"s_maple_survival_ui_cant_now");
        return false;
    }
    if (!TSingleton<CSurvivalTable>::GetInstance()->IsOpen())
    {
        SURVIVAL_NOTICE(L"s_maple_survival_ui_cant_now");
        return false;
    }
    if (((SurvivalFieldData*)WorldService::GetInstance()->GetFieldData().get())->IsSurvivalField() == true)
    {
        SURVIVAL_NOTICE(L"s_maple_survival_error_not_here");
        return false;
    }
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(4);
    SendPacketThrottled(&packet, 4, 1000);
    return true;
}

// @gms 0x1405822c0 ?CancelSquadMatch@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::CancelSquadMatch()
{
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() == true && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        return false;
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(5);
    SendPacketThrottled(&packet, 5, 1000);
    return true;
}

// @gms 0x140582380 ?AcceptSquadMatch@CMapleSurvivalManager@@QEAA_NXZ
bool CMapleSurvivalManager::AcceptSquadMatch()
{
    if (!TSingleton<CPartyManager>::GetInstance()->IsInParty())
        return false;
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(6);
    SendPacketThrottled(&packet, 6, 1000);
    FUN_140710590(packet);        // the image sends it a second time
    return true;
}

// @gms 0x140582490 ?GetWinners@CMapleSurvivalManager@@QEAAAEBV?$vector@_JV?$allocator@_J@std@@@std@@XZ
const std::vector<__int64>& CMapleSurvivalManager::GetWinners()
{
    return m_winners;
}

// @gms 0x1405824a0 ?GetWinnerNames@CMapleSurvivalManager@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CMapleSurvivalManager::GetWinnerNames()
{
    WorldService* pWorld = WorldService::GetInstance();
    if (pWorld == 0)
        return L"";
    CStringW strNames = L"";
    for each (__int64 nWinner in m_winners)
    {
        MS2Ptr<CProxyGameObject> spObj = pWorld->FindProxyObjectByOwner((void*)nWinner);
        if (spObj.get() == 0)
            continue;
        if (!strNames.IsEmpty())
            strNames += L", ";
        strNames += spObj->GetName();
    }
    return strNames;
}

// @gms 0x140582630 ?ShowMatchBox@CMapleSurvivalManager@@QEAAXHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void CMapleSurvivalManager::ShowMatchBox(int nSeconds, CStringW strText)
{
    if (UIMapleSurvivalDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalDialog>(UICLASS_SURVIVAL_LOBBY))
    {
        SURVIVAL_SHOW_BOX(nSeconds, strText, pDialog, s_strSoloBoxTag, &CMapleSurvivalManager::OnMatchBox);
    }
}

// @gms 0x1405828b0 ?OnMatchBox@CMapleSurvivalManager@@QEAA_NHAEBVCMsgBoxData@@@Z
bool CMapleSurvivalManager::OnMatchBox(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
        AcceptMatch();
    else
        RefuseMatch(0);
    return true;
}

// @gms 0x140582a40 ?OnSquadMatchBox@CMapleSurvivalManager@@QEAA_NHAEBVCMsgBoxData@@@Z
bool CMapleSurvivalManager::OnSquadMatchBox(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
        AcceptSquadMatch();
    return true;
}

// @gms 0x140582b00 ?OnGameStart@CMapleSurvivalManager@@QEAAXXZ
void CMapleSurvivalManager::OnGameStart()
{
    m_winners.clear();
    SURVIVAL_POST(new NotifySurvivalGameStart);
}

// @gms 0x140582b70 ?OnGameFinish@CMapleSurvivalManager@@QEAAXAEAVCInPacket@@@Z
void CMapleSurvivalManager::OnGameFinish(CInPacket& packet)
{
    CInputStream& stream = packet;
    bool bObserve = stream.ReadBool();
    int nCount = stream.ReadInt32();
    m_winners.clear();
    for (int i = 0; i < nCount; ++i)
    {
        const __int64 nWinner = stream.ReadInt64();
        m_winners.push_back(nWinner);
    }
    if (bObserve)
        ObserveWinner();
    if (WorldService::GetInstance() != 0)
    {
        if (PC* pPC = GetLocalPC())
        {
            bool bWin = std::find(m_winners.begin(), m_winners.end(), pPC->FUN_141656a80()) != m_winners.end();
            if (bWin)
                ChromaSDK::g_pChromaManager->SetState(10);
            SURVIVAL_POST(new NotifySurvivalGameFinish(bWin));
        }
    }
}

// @gms 0x140582d90 ?IsJoining@CMapleSurvivalManager@@QEAAHXZ
int CMapleSurvivalManager::IsJoining()
{
    return m_nState == STATE_MATCHING || reinterpret_cast<SurvivalPartyManager*>(TSingleton<CPartyManager>::GetInstance())->IsMatching();
}

// @gms 0x140582dd0 ?IsInLobbyField@CMapleSurvivalManager@@QEAAHXZ
int CMapleSurvivalManager::IsInLobbyField()
{
    return WorldService::GetInstance()->GetFieldId() == SURVIVAL_LOBBY_FIELD;
}

// @gms 0x140582e00 ?GetEquippedSkin@CMapleSurvivalManager@@QEAAHH@Z
int CMapleSurvivalManager::GetEquippedSkin(int nSlot)
{
    if (nSlot < 0 || nSlot > SKIN_SLOT_COUNT - 1)
        return 0;
    return m_skinSlots[nSlot].m_nEquipped;
}

// @gms 0x140582e20 ?GetSkinEndTime@CMapleSurvivalManager@@QEAA_JHH@Z
__int64 CMapleSurvivalManager::GetSkinEndTime(int nSlot, int nId)
{
    if (nSlot < 0 || nSlot > SKIN_SLOT_COUNT - 1)
        return 0;
    __int64 nEnd;                             // stays unset when the skin is not owned, as in the image
    m_skinSlots[nSlot].m_skins.Lookup(nId, nEnd);
    return nEnd;
}

// @gms 0x140582e80 ?GetSkins@CMapleSurvivalManager@@QEAAXHAEAV?$vector@U?$pair@H_J@std@@V?$allocator@U?$pair@H_J@std@@@2@@std@@@Z
void CMapleSurvivalManager::GetSkins(int nSlot, std::vector<std::pair<int, __int64> >& rOut)
{
    if (nSlot < 0 || nSlot > SKIN_SLOT_COUNT - 1)
        return;
    SurvivalSkinSlot& slot = m_skinSlots[nSlot];
    POSITION pos = slot.m_skins.GetStartPosition();
    while (pos != 0)
    {
        rOut.push_back(std::pair<int, __int64>(slot.m_skins.GetKeyAt(pos), slot.m_skins.GetValueAt(pos)));
        slot.m_skins.GetNext(pos);
    }
}

// @gms 0x140582f80 ?RefreshSkins@CMapleSurvivalManager@@QEAAXXZ
void CMapleSurvivalManager::RefreshSkins()
{
    if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
        pDialog->OnSkins();
    if (UIMapleSurvivalSkinDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalSkinDialog>(UICLASS_SURVIVAL_SKIN))
        pDialog->OnSkins();
}

// Moves the camera of an observer to the winner.
// @gms 0x140583050 ?ObserveWinner@CMapleSurvivalManager@@QEAAXXZ
void CMapleSurvivalManager::ObserveWinner()
{
    PC* pPC = GetLocalPC();
    if (pPC == 0)
        return;
    __int64 nTarget = 0;
    if (!pPC->IsDeadState())
        nTarget = pPC->FUN_141656a80();
    if (pPC->GetCurStateId() == 0x3f)
    {
        if (StateObserver* pState = dynamic_cast<StateObserver*>(pPC->FUN_14166ccb0()))
            nTarget = pState->m_spObserve->m_nTarget;
    }
    if (std::find(m_winners.begin(), m_winners.end(), nTarget) != m_winners.end())
    {
        if (SurvivalGameObject* pObject = (SurvivalGameObject*)WorldService::GetInstance()->FUN_141bd1530(nTarget))
        {
            TSingleton<CameraMgr>::GetInstance()->FUN_140aecbb0(100, pObject->GetObjectId(), true);
        }
    }
}

// @gms 0x140583150 ?UsePassItem@CMapleSurvivalManager@@QEAAXXZ
void CMapleSurvivalManager::UsePassItem()
{
    if (UIMapleSurvivalPassDialog* pDialog = FindSurvivalDialog<UIMapleSurvivalPassDialog>(UICLASS_SURVIVAL_PASS))
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(pDialog->GetPassItemUid());
        if (spItem.get() != 0)
            g_143ab2a90.FUN_140a635f0(spItem.get());
    }
}

// @gms 0x1405831e0 ??$FindSurvivalDialog@VUIMapleSurvivalDialog@@@@YAPEAVUIMapleSurvivalDialog@@H@Z
// @gms 0x140583280 ??$FindSurvivalDialog@VUISurvivalKillLogDialog@@@@YAPEAVUISurvivalKillLogDialog@@H@Z
// @gms 0x140578e90 ??$FindSurvivalDialog@VUIMapleSurvivalPassDialog@@@@YAPEAVUIMapleSurvivalPassDialog@@H@Z
// @gms 0x140583360 ??_G?$TSingleton@VCMapleSurvivalManager@@@@UEAAPEAXI@Z
// @gms 0x1405833a0 ??_GCMapleSurvivalManager@@UEAAPEAXI@Z
// @gms 0x142110898 ?s_instance@?$TSingleton@VCMapleSurvivalManager@@@@2PEAVCMapleSurvivalManager@@EA
#endif  // MS2_GMS2
