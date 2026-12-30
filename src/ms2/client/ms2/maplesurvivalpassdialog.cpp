// maplesurvivalpassdialog.cpp - the gold pass window of Maple Survival. Only the GMS2 client has it; the `@gms` tags are
// its addresses. First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\maplesurvivalpassdialog.cpp
#ifdef MS2_GMS2
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/seasondatatable.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astooltip.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "survivaltable.h"
#include "ms2/client/ms2/displayslot.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/uigamerankingdialog.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/gfxui/notifyhandler.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cwebbrowserservice.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"

CStringW GetStringCommonByKey(const CStringW& strKey);
bool SendPacketThrottled(COutPacket* pPacket, int nKey, int nDelay);
__time64_t GetSurvivalServerTime();
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int bOn);
void FUN_140cffb90(const Scaleform::GFx::Value& root, CString strName, int nFrame);
void FUN_140cffca0(const Scaleform::GFx::Value& root, CString strName, CString strLabel);
void FUN_1418fe1c0(const CString& strUrl);       // opens an address in the external browser
void FUN_14151f200();                            // leaves the field
void FUN_141275260(int nStringId, int nType, int nFlag);   // a notice by string id
void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW, int, Delegate<bool(int, const CMsgBoxData&)>);
class IClientPlatform* GetClientPlatform();
class Unk_SingletonObj* FUN_140939a10();                 // the notify system
__int64 GetItemUid(DisplaySlot* pSlot);
void RegisterDisplaySlot(const CString& strName, MS2Ptr<CItem> spItem, int nSlotType);
void UnregisterDisplaySlot(const CString& strName);

extern Unk_Inventory g_143ab2a90;                // the player's inventory
extern class Unk_SingletonObj1* DAT_143aac5c8;   // the constants

// The slot component of a movie.
// @gms 0x1405a4ad0 ??$FUN_140acce30@VASUIComponent@@@AScript@@QEAA?AV?$MS2Ptr@VASUIComponent@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z

class CGameEventValueManager;
class PacketHandlerManager
{
public:
    void RegisterHandler(unsigned nOpcode, Delegate<void(CInPacket&)> handler);
    void UnregisterHandler(unsigned nOpcode, Delegate<void(CInPacket&)> handler);
};
class Unk_140bccd50* GetPacketHandlerManager();
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* pListener);   // adds
    void FUN_1419caeb0(UIItemEventListener* pListener);   // removes
};
class Unk_InventoryListener* GetItemEventDispatcher();

// The slot of an additional effect.
class ASAdditionalEffectSlot : public ASUIComponent
{
public:
    ASAdditionalEffectSlot(const Scaleform::GFx::Value& v, int nMovieId);
    virtual ~ASAdditionalEffectSlot();
    void SetEffect(int nId, unsigned short nLevel);

private:
    int m_nId;                      // +0x88
    unsigned short m_nLevel;        // +0x8c
};
MS2_CHECK_SIZE(ASAdditionalEffectSlot, 0x90);

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> PassClickHandler;

#define SURVIVAL_SEASON ((SeasonRankType)5)
#define SURVIVAL_RANKING_FEATURE 0x4c
#define SURVIVAL_RANKING_WINDOW 0x4f27
#define SURVIVAL_RANKING_CATEGORY 13
#define SURVIVAL_SQUAD_SIZE 4
#define SURVIVAL_LEVEL_GAUGE_WIDTH 580
#define SURVIVAL_REWARD_REQUEST_MAX 8
#define SURVIVAL_PASS_ITEM_TAG 0x7e
#define SURVIVAL_NOTICE(key) ShowSystemNotice(GetStringCommonByKey(key), 1, 1)
#define SURVIVAL_EVENT(type, offset) \
    ((const type*)((const char*)TSingleton<CGameEventValueManager>::GetInstance() + (offset)))

// The constants object as this unit reads it: the page of the season rewards, checked before the use.
struct SurvivalPassUrlConstant : Common::Constants::Value<CString>
{
    const CString& GetUrl()
    {
        if (!m_defined)
            Error("constants is not set");
        return m_value;
    }
};
struct SurvivalPassConstants
{
    char m_pad[0xe6c8];
    SurvivalPassUrlConstant m_strSeasonRewardUrl;
};

static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputControl;
static CStringW s_strSoloBoxTag(L"mapleSurvivalJoin");
static CStringW s_strSquadBoxTag(L"mapleSurvivalTeamJoin");

inline MS2Ptr<ASItemSlot> FindItemSlot(AScript* pMovie, const CString& strName)
{
    return reinterpret_cast<SurvivalMovieClip*>(pMovie)->GetItemSlot(strName);
}

// @gms 0x140692830 ??0UIMapleSurvivalPassDialog@@QEAA@XZ
UIMapleSurvivalPassDialog::UIMapleSurvivalPassDialog()
{
    SetTweenEnabled(1);
    m_nPage = 1;
    m_bSquad = true;
    m_nPassItemUid = 0;
    m_strPassItemSlot = "UIMapleSurvivalPassDialog_Firework";
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifyFadeInComplete",
        Delegate<void(NotifyObject*)>(this, &UIMapleSurvivalPassDialog::OnFadeInComplete));
}

// @gms 0x140692a30 ??1UIMapleSurvivalPassDialog@@UEAA@XZ
UIMapleSurvivalPassDialog::~UIMapleSurvivalPassDialog()
{
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(L"NotifyFadeInComplete",
        Delegate<void(NotifyObject*)>(this, &UIMapleSurvivalPassDialog::OnFadeInComplete));
}

// @gms 0x140692ff0 ?GetTypeName@UIMapleSurvivalPassDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UIMapleSurvivalPassDialog::GetTypeName()
{
    return "MapleSurvivalPassDialog";
}

// @gms 0x140693020 ?OnLoadInit@UIMapleSurvivalPassDialog@@UEAAXXZ
void UIMapleSurvivalPassDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
}

// @gms 0x140693030 ?OnLoadComplete@UIMapleSurvivalPassDialog@@UEAAXXZ
void UIMapleSurvivalPassDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    m_nPage = 1;
    m_spMainInfo = GetChild<ASMovieClip>("m_mainInfo");
    m_spSkinInfo = GetChild<ASMovieClip>("m_skinInfo");
    m_spItemInfo = GetChild<ASMovieClip>("m_itemInfo");
    m_spLevelInfo = GetChild<ASMovieClip>("m_levelInfo");
    m_spRewardInfo = GetChild<ASMovieClip>("m_rewardInfo");
    m_spModeSelector = GetChild<ASUIComponent>("m_modeSelector");
    if (m_spMainInfo.get() == 0 || m_spSkinInfo.get() == 0 || m_spItemInfo.get() == 0 || m_spLevelInfo.get() == 0
        || m_spRewardInfo.get() == 0 || m_spModeSelector.get() == 0)
    {
        vfunc_67();
        return;
    }
    m_spRegister = m_spMainInfo->FUN_140acce30<ASButton>("m_registerButton");
    m_spUnregister = m_spMainInfo->FUN_140acce30<ASButton>("m_unregisterButton");
    m_spSeasonRewardInfo = m_spMainInfo->FUN_140acce30<ASButton>("m_seasonRewardInfoButton");
    m_spRank = m_spMainInfo->FUN_140acce30<ASButton>("m_rankButton");
    m_spSetting = m_spMainInfo->FUN_140acce30<ASButton>("m_settingButton");
    m_spSoloSelect = m_spModeSelector->FUN_140acce30<ASButton>("m_soloSelectButton");
    m_spSquadSelect = m_spModeSelector->FUN_140acce30<ASButton>("m_squadSelectButton");
    m_spSelectorClose = m_spModeSelector->FUN_140acce30<ASButton>("m_closeButton");
    m_spRegister->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnRegister), 0);
    m_spUnregister->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnUnregister), 0);
    m_spSeasonRewardInfo->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSeasonRewardInfo), 0);
    m_spRank->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnRank), 0);
    m_spSetting->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSetting), 0);
    m_spSoloSelect->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSelectMode), (void*)1);
    m_spSquadSelect->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSelectMode), (void*)2);
    m_spSelectorClose->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSelectMode), 0);
    m_spSkinPlus[0] = m_spSkinInfo->FUN_1409b4560 /*GMS2 FUN_140acce30<ASMovieClip>*/("m_tailSkin")->FUN_140acce30<ASButton>("m_plus");
    m_spSkinPlus[1] = m_spSkinInfo->FUN_1409b4560 /*GMS2 FUN_140acce30<ASMovieClip>*/("m_ridingSkin")->FUN_140acce30<ASButton>("m_plus");
    m_spSkinPlus[2] = m_spSkinInfo->FUN_1409b4560 /*GMS2 FUN_140acce30<ASMovieClip>*/("m_glidingSkin")->FUN_140acce30<ASButton>("m_plus");
    m_spSkinPlus[0]->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSkinPlus), 0);
    m_spSkinPlus[1]->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSkinPlus), (void*)1);
    m_spSkinPlus[2]->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnSkinPlus), (void*)2);
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(m_nPassItemUid);
    RegisterDisplaySlot(m_strPassItemSlot, spItem, SURVIVAL_PASS_ITEM_TAG);
    MS2Ptr<ASMovieClip> spItemSlot = m_spItemInfo->FUN_1409b4560 /*GMS2 FUN_140acce30<ASMovieClip>*/("m_killUseItem")->FUN_1409b4560 /*GMS2 FUN_140acce30<ASMovieClip>*/("m_slot");
    spItemSlot->SetStringMember("binding", m_strPassItemSlot);
    MS2Ptr<ASMovieClip> spPaidInfo = m_spRewardInfo->FUN_1409b4560 /*GMS2 FUN_140acce30<ASMovieClip>*/("m_paidPassInfo");
    if (spPaidInfo.get() != 0)
        m_spBuyPaidPass = spPaidInfo->FUN_140acce30<ASButton>("m_activePaidPassButton");
    m_spPrevPage = m_spRewardInfo->FUN_140acce30<ASButton>("m_prevPage");
    m_spNextPage = m_spRewardInfo->FUN_140acce30<ASButton>("m_nextPage");
    m_spReceive = GetChild<ASButton>("m_receiveButton");
    m_spBuyPaidPass->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnBuyPaidPass), 0);
    m_spReceive->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnReceive), 0);
    m_spPrevPage->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnPrevPage), 0);
    m_spNextPage->AddClickHandler(PassClickHandler(this, &UIMapleSurvivalPassDialog::OnNextPage), 0);
    AlignButtons();
    OnSeason();
    OnMode();
    OnState();
    OnSkins();
    OnRecord();
    OnGoldPass();
    OnRewards(true);
    reinterpret_cast<PacketHandlerManager*>(GetPacketHandlerManager())->RegisterHandler(0x54,
        Delegate<void(CInPacket&)>(this, &UIMapleSurvivalPassDialog::OnPartyPacket));
    reinterpret_cast<Unk_ItemEventSystem*>(GetItemEventDispatcher())->FUN_1419cae20(this);
}

// @gms 0x140694950 ?vfunc_67@UIMapleSurvivalPassDialog@@UEAAXXZ
void UIMapleSurvivalPassDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_slots.clear();
    m_spMainInfo = 0;
    m_spSkinInfo = 0;
    m_spItemInfo = 0;
    m_spLevelInfo = 0;
    m_spRewardInfo = 0;
    m_spModeSelector = 0;
    m_spRegister = 0;
    m_spUnregister = 0;
    m_spSeasonRewardInfo = 0;
    m_spRank = 0;
    m_spSetting = 0;
    m_spSoloSelect = 0;
    m_spSquadSelect = 0;
    m_spSelectorClose = 0;
    for (int i = 0; i < SKIN_COUNT; ++i)
        m_spSkinPlus[i] = 0;
    m_spPrevPage = 0;
    m_spNextPage = 0;
    m_spBuyPaidPass = 0;
    m_spReceive = 0;
    UnregisterDisplaySlot(m_strPassItemSlot);
    reinterpret_cast<PacketHandlerManager*>(GetPacketHandlerManager())->UnregisterHandler(0x54,
        Delegate<void(CInPacket&)>(this, &UIMapleSurvivalPassDialog::OnPartyPacket));
    reinterpret_cast<Unk_ItemEventSystem*>(GetItemEventDispatcher())->FUN_1419caeb0(this);
}

// The options file keeps the firework item.
// @gms 0x140694f00 ?vfunc_54@UIMapleSurvivalPassDialog@@UEAAHPEAX@Z
int UIMapleSurvivalPassDialog::vfunc_54(void* pCfg)
{
    UIDialog::vfunc_54(pCfg);
    XmlGetChildAttr(static_cast<TiXmlElement*>(pCfg), "Items", "firework", m_nPassItemUid);
    return 1;
}

// @gms 0x140694f50 ?vfunc_53@UIMapleSurvivalPassDialog@@UEAAHPEAX@Z
int UIMapleSurvivalPassDialog::vfunc_53(void* pCfg)
{
    UIDialog::vfunc_53(pCfg);
    XmlSetChildAttr(static_cast<TiXmlElement*>(pCfg), "Items", "firework", m_nPassItemUid, true);
    return 1;
}

// The answers of the "match found" boxes.
// @gms 0x140694fa0 ?OnMessage@UIMapleSurvivalPassDialog@@UEAAHPEAVUISwfEntity@@PEAVUIMsg@@@Z
int UIMapleSurvivalPassDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (pMsg->FUN_1422e4520() == 0x7d2)
    {
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (strTag == s_strSoloBoxTag)
            CMapleSurvivalManager::GetInstance()->AcceptMatch();
        else if (strTag == s_strSquadBoxTag)
            CMapleSurvivalManager::GetInstance()->AcceptSquadMatch();
        FUN_14151f200();
        return 1;
    }
    return 0;
}

// The tooltip of the reached rewards: the names of their effects, one per line.
// @gms 0x140695070 ?vfunc_45@UIMapleSurvivalPassDialog@@UEAAXPEAVValue@GFx@Scaleform@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAVASData@@@Z
void UIMapleSurvivalPassDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (strMethod == "getTooltip")
    {
        CString strRequest = pArgs->FUN_1422b8d30();
        if (strRequest == "m_passRewardInfo")
        {
            CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
            if (spPeriod.get() == 0)
                return;
            unsigned nFree = CMapleSurvivalManager::GetInstance()->GetFreeClaimed();
            unsigned nPaid = CMapleSurvivalManager::GetInstance()->GetPaidClaimed();
            std::vector<SurvivalPassEffect> effects = CSurvivalTable::GetInstance()->GetPassEffects(spPeriod->m_nRewardId, nFree, nPaid);
            CStringW strNames;
            for each (SurvivalPassEffect effect in effects)
            {
                if (strNames.GetLength() > 0)
                    strNames += L"\n";
                strNames += TSingleton<CStringTable>::GetInstance()->FUN_141812290(effect.m_nId, effect.m_nLevel, "name");
            }
            if (strNames.IsEmpty())
                return;
            CStringW strText = FUN_14028dfa0(L"s_maple_survival_ui_reward_complete_tooltip", strNames);
            ASTooltip tip(WorldService::GetInstance()->GetLocalPlayer(), 1, 2);
            if (tip.ApplyTextTooltip(strText))
            {
                tip.SetTooltipAlign(5);
                *pRetVal = tip.GetValue();
            }
        }
    }
}

// @gms 0x1406954c0 ?GetPassItemUid@UIMapleSurvivalPassDialog@@QEAA_JXZ
__int64 UIMapleSurvivalPassDialog::GetPassItemUid()
{
    return m_nPassItemUid;
}

__forceinline DisplaySlot* FindDisplaySlot(const CString& strName)
{
    NotifyContext::BindData* pBinding = Unk_NotifyContext::FindBinding(strName);
    DisplaySlot* pSlot = 0;
    if (pBinding != 0 && pBinding->TypeCast(0x6200087, (void**)&pSlot))
        return pSlot;
    return 0;
}

__forceinline void UIMapleSurvivalPassDialog::ReadPassItem()
{
    DisplaySlot* pSlot = FindDisplaySlot(m_strPassItemSlot);
    if (pSlot != 0)
    {
        pSlot->vfunc_10();
        m_nPassItemUid = GetItemUid(pSlot);
    }
}

// An item was put into or taken from a display slot.
// @gms 0x1406954d0 ?OnDisplaySlot@UIMapleSurvivalPassDialog@@QEAAXH@Z
void UIMapleSurvivalPassDialog::OnDisplaySlot(int nSlotType)
{
    if (nSlotType == SURVIVAL_PASS_ITEM_TAG)
        ReadPassItem();
}

// A change of the party changes the mode and the state.
// @gms 0x140695550 ?OnPartyPacket@UIMapleSurvivalPassDialog@@QEAAXAEAVCInPacket@@@Z
void UIMapleSurvivalPassDialog::OnPartyPacket(CInPacket& packet)
{
    CInputStream& stream = packet;
    int nMode = stream.ReadUInt8();
    switch (nMode)
    {
    case 2:
    case 3:
    case 4:
    case 7:
    case 8:
    case 9:
    case 0x36:
        OnMode();
        OnState();
        break;
    }
}

// @gms 0x1406955e0 ?OnPassItem@UIMapleSurvivalPassDialog@@QEAAXPEAX@Z
void UIMapleSurvivalPassDialog::OnPassItem(void* pItem)
{
    if (m_30 == 0)
        return;
    if (pItem == 0)
        return;
    if (static_cast<CItem*>(pItem)->HasStringTag(SURVIVAL_PASS_ITEM_TAG))
        ReadPassItem();
}

// Puts the info buttons right of their texts.
// @gms 0x140695680 ?AlignButtons@UIMapleSurvivalPassDialog@@AEAAXXZ
void UIMapleSurvivalPassDialog::AlignButtons()
{
    if (m_spRewardInfo.get() != 0)
    {
        MS2Ptr<ASTextField> spText = m_spRewardInfo->FUN_1409b4620("m_championPassText");
        MS2Ptr<ASButton> spInfo = m_spRewardInfo->FUN_140acce30<ASButton>("m_championPassInfo");
        if (spText.get() != 0 && spInfo.get() != 0)
            {
            int nWidth = spText->GetWidthCeil() / 2;
            int nText = (int)spText->GetTextWidth() / 2;
            spInfo->SetXInt(nWidth + (nText + 5));
        }
        MS2Ptr<ASMovieClip> spComplete = m_spRewardInfo->FUN_1409b4560("m_paidRewardComplete");
        if (spComplete.get() != 0)
        {
            MS2Ptr<ASButton> spReward = spComplete->FUN_140acce30<ASButton>("m_passRewardInfo");
            MS2Ptr<ASTextField> spDone = spComplete->FUN_1409b4620("m_rewardCompleteText");
            if (spReward.get() != 0 && spDone.get() != 0)
                {
                int nWidth = spDone->GetWidthCeil() / 2;
                int nText = (int)spDone->GetTextWidth() / 2;
                spReward->SetXInt(nWidth + (nText + 5));
            }
        }
    }
    if (m_spSkinInfo.get() != 0)
    {
        MS2Ptr<ASButton> spInfo = m_spSkinInfo->FUN_140acce30<ASButton>("m_skinInfoButton");
        if (spInfo.get() != 0)
        {
            MS2Ptr<ASTextField> spTitle = m_spSkinInfo->FUN_1409b4620("m_skinInfoTitle");
            if (spTitle.get() != 0)
                spInfo->SetXInt((int)((int)spTitle->GetX() + spTitle->GetTextWidth() + 5));
        }
    }
    if (m_spItemInfo.get() != 0)
    {
        MS2Ptr<ASButton> spInfo = m_spItemInfo->FUN_140acce30<ASButton>("m_itemInfoButton");
        if (spInfo.get() != 0)
        {
            MS2Ptr<ASTextField> spTitle = m_spItemInfo->FUN_1409b4620("m_itemInfoTitle");
            if (spTitle.get() != 0)
                spInfo->SetXInt((int)((int)spTitle->GetX() + spTitle->GetTextWidth() + 5));
        }
    }
}

// The name and the time of the season.
// @gms 0x140695b40 ?OnSeason@UIMapleSurvivalPassDialog@@QEAAXXZ
void UIMapleSurvivalPassDialog::OnSeason()
{
    if (m_spMainInfo.get() == 0)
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
    SetChildText(m_spMainInfo->FUN_1422bb890(), "m_seasonNameText", strTitle);
    SetChildText(m_spMainInfo->FUN_1422bb890(), "m_periodText", strPeriod);
    MS2Ptr<ASButton> spInfo = m_spMainInfo->FUN_140acce30<ASButton>("m_seasonNameInfoButton");
    if (spInfo.get() != 0)
    {
        MS2Ptr<ASTextField> spName = m_spMainInfo->FUN_1409b4620("m_seasonNameText");
        if (spName.get() != 0)
            spInfo->SetXInt((int)((int)spName->GetX() + spName->GetTextWidth() + 5));
    }
}

// Solo or squad; a party always plays as a squad.
// @gms 0x1406960a0 ?OnMode@UIMapleSurvivalPassDialog@@AEAAXXZ
void UIMapleSurvivalPassDialog::OnMode()
{
    if (m_spMainInfo.get() == 0)
        return;
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() == true)
        m_bSquad = true;
    CStringW strMode;
    if (!m_bSquad)
    {
        FUN_140cffca0(m_spMainInfo->FUN_1422bb890(), "m_mainInfoBG", "solo");
        strMode = GetStringCommonByKey(L"s_maple_survival_ui_info_mode_solo");
    }
    else
    {
        FUN_140cffca0(m_spMainInfo->FUN_1422bb890(), "m_mainInfoBG", "squad");
        int nMembers = TSingleton<CPartyManager>::GetInstance()->GetMemberCount();
        nMembers = max(1, nMembers);
        strMode = FUN_14028dfa0(L"s_maple_survival_ui_info_mode_squad", nMembers, SURVIVAL_SQUAD_SIZE);
    }
    SetChildText(m_spMainInfo->FUN_1422bb890(), "m_modeText", strMode);
}

// Queued or not: which of the two buttons shows, and the progress icon. Only the leader queues a party.
// @gms 0x1406962c0 ?OnState@UIMapleSurvivalPassDialog@@QEAAXXZ
void UIMapleSurvivalPassDialog::OnState()
{
    if (m_spMainInfo.get() == 0)
        return;
    bool bMatching = false;
    int bEnable = 0;
    if (m_bSquad)
    {
        bMatching = reinterpret_cast<SurvivalPartyManager*>(TSingleton<CPartyManager>::GetInstance())->IsMatching();
        int bLeader = 1;
        if (TSingleton<CPartyManager>::GetInstance()->IsInParty() && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
            bLeader = 0;
        bEnable = bLeader;
    }
    else
    {
        int nState = CMapleSurvivalManager::GetInstance()->GetState();
        bEnable = 1;
        if (nState == CMapleSurvivalManager::STATE_MATCHING)
            bMatching = true;
    }
    if (bMatching)
    {
        m_spRegister->vfunc_3(0);
        m_spUnregister->vfunc_3(1);
        m_spUnregister->SetEnabled(bEnable);
        SetChildVisible(m_spMainInfo->FUN_1422bb890(), "m_progressIcon", 1);
    }
    else
    {
        m_spRegister->vfunc_3(1);
        m_spRegister->SetEnabled(bEnable);
        m_spUnregister->vfunc_3(0);
        SetChildVisible(m_spMainInfo->FUN_1422bb890(), "m_progressIcon", 0);
    }
}

// @gms 0x140696440 ?OnSkins@UIMapleSurvivalPassDialog@@QEAAXXZ
void UIMapleSurvivalPassDialog::OnSkins()
{
    if (m_spSkinInfo.get() == 0)
        return;
    SetSkinSlot(0, "m_tailSkin", "tail");
    SetSkinSlot(1, "m_ridingSkin", "riding");
    SetSkinSlot(2, "m_glidingSkin", "gliding");
}

// The survival level and the way to the next one.
// @gms 0x140696550 ?OnRecord@UIMapleSurvivalPassDialog@@QEAAXXZ
void UIMapleSurvivalPassDialog::OnRecord()
{
    if (m_spLevelInfo.get() == 0)
        return;
    unsigned short nLevel = CMapleSurvivalManager::GetInstance()->GetLevel();
    __int64 nExp = CMapleSurvivalManager::GetInstance()->GetExp();
    if (nLevel < 1)
        nLevel = 1;
    unsigned nLevelId = 0;
    CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod.get() != 0)
        nLevelId = spPeriod->m_nLevelId;
    SetChildText(m_spLevelInfo->FUN_1422bb890(), "m_levelText", FUN_14028dfa0(L"s_maple_survival_ui_survival_level", nLevel));
    __int64 nReqExp = CSurvivalTable::GetInstance()->GetReqExp(nLevelId, nLevel + 1);
    MS2Ptr<ASMovieClip> spExpGauge = m_spLevelInfo->FUN_1409b4560("m_expGauge");
    if (spExpGauge.get() == 0)
        return;
    CStringW strExp = L"";
    int nWidth;
    if (nReqExp == _I64_MAX || nReqExp == 0)
    {
        strExp = L"MAX";
        nWidth = SURVIVAL_LEVEL_GAUGE_WIDTH;
    }
    else
    {
        float fRatio = (float)nExp / (float)nReqExp;
        fRatio = max(fRatio, 0.0f);
        fRatio = min(fRatio, 1.0f);
        nWidth = (int)(fRatio * SURVIVAL_LEVEL_GAUGE_WIDTH);
        strExp = StringFormat(L"{0} / {1}", FUN_1409404f0(nExp), FUN_1409404f0(nReqExp));
    }
    SetChildText(spExpGauge->FUN_1422bb890(), "m_survivalLevelExpText", strExp);
    MS2Ptr<ASMovieClip> spGauge = spExpGauge->FUN_1409b4560("m_survivalLevelGauge");
    if (spGauge.get() != 0)
        spGauge->SetWidthInt(nWidth);
    int nGrade = CSurvivalTable::GetInstance()->GetGrade(nLevelId, nLevel);
    MS2Ptr<ASMovieClip> spIcon = m_spLevelInfo->FUN_1409b4560("m_levelIcon");
    if (spIcon.get() != 0)
        spIcon->vfunc_15(Unk_SocketFormat("_{0}", nGrade));
}

// The worn skin of one kind, empty when it has run out.
// @gms 0x140696a90 ?SetSkinSlot@UIMapleSurvivalPassDialog@@AEAAXHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void UIMapleSurvivalPassDialog::SetSkinSlot(int nKind, CString strMovie, CString strType)
{
    if (m_spSkinInfo.get() == 0)
        return;
    MS2Ptr<ASMovieClip> spMovie = m_spSkinInfo->FUN_1409b4560(strMovie);
    if (spMovie.get() == 0)
        return;
    MS2Ptr<ASUIComponent> spSlot = spMovie->FUN_140acce30<ASUIComponent>("m_slot");
    if (spSlot.get() == 0)
        return;
    CStringW strIcon = L"";
    int nId = CMapleSurvivalManager::GetInstance()->GetEquippedSkin(nKind);
    __int64 nEndTime = CMapleSurvivalManager::GetInstance()->GetSkinEndTime(nKind, nId);
    if (nEndTime >= GetSurvivalServerTime())
    {
        CSurvivalTable::SkinPtr spSkin = CSurvivalTable::GetInstance()->GetSkin(nKind, nId);
        if (spSkin.get() != 0)
            strIcon = spSkin->m_strMainImagePath;
    }
    ASSlot slot(2);
    slot.SetIconPath(strIcon);
    slot.DisableDrag();
    spSlot->Invoke("setSlotData", ASSlot(slot));
    spMovie->vfunc_15(strType);
}

// @gms 0x140696d70 ?OnGoldPass@UIMapleSurvivalPassDialog@@QEAAXXZ
void UIMapleSurvivalPassDialog::OnGoldPass()
{
    if (m_spRewardInfo.get() == 0)
        return;
    bool bGoldPass = CMapleSurvivalManager::GetInstance()->HasGoldPass();
    MS2Ptr<ASMovieClip> spInfo = m_spRewardInfo->FUN_1409b4560("m_paidPassInfo");
    if (spInfo.get() != 0)
    {
        if (bGoldPass)
            spInfo->vfunc_13("ticket_on");
        else
            spInfo->vfunc_13("ticket_off");
    }
}

// @gms 0x140696e80 ?OnRewards@UIMapleSurvivalPassDialog@@QEAAX_N@Z
void UIMapleSurvivalPassDialog::OnRewards(bool bResetPage)
{
    if (bResetPage == true)
    {
        unsigned nFree = CMapleSurvivalManager::GetInstance()->GetFreeClaimed();
        unsigned nPaid = CMapleSurvivalManager::GetInstance()->GetPaidClaimed();
        if (CMapleSurvivalManager::GetInstance()->HasGoldPass() == true)
            m_nPage = (std::min)(nFree, nPaid);
        else
            m_nPage = nFree;
        if (m_nPage < 1)
            m_nPage = 1;
    }
    RefreshComplete();
    RefreshRewards();
}

static inline bool IsReached(const unsigned short& nLevel, const unsigned short& nClaimed)
{
    return nLevel <= nClaimed;
}

// The "all received" marks of the free and the paid row.
// @gms 0x140697060 ?RefreshComplete@UIMapleSurvivalPassDialog@@AEAAXXZ
void UIMapleSurvivalPassDialog::RefreshComplete()
{
    if (m_spRewardInfo == 0)
        return;
    const unsigned short& nFree = CMapleSurvivalManager::GetInstance()->GetFreeClaimed();
    const unsigned short& nPaid = CMapleSurvivalManager::GetInstance()->GetPaidClaimed();
    unsigned short nMax = CSurvivalTable::GetInstance()->GetMaxRewardLevel();
    MS2Ptr<ASMovieClip> spFree = m_spRewardInfo->FUN_1409b4560("m_freeRewardComplete");
    if (spFree != 0)
    {
        if (IsReached(nMax, nFree))
            spFree->vfunc_4(true);
        else
            spFree->vfunc_4(false);
    }
    MS2Ptr<ASMovieClip> spPaid = m_spRewardInfo->FUN_1409b4560("m_paidRewardComplete");
    if (spPaid != 0)
    {
        if (IsReached(nMax, nPaid))
            spPaid->vfunc_4(true);
        else
            spPaid->vfunc_4(false);
    }
}

// The eight levels of the page: one free slot and two paid ones each.
// @gms 0x1406971e0 ?RefreshRewards@UIMapleSurvivalPassDialog@@AEAAXXZ
void UIMapleSurvivalPassDialog::RefreshRewards()
{
    if (m_spRewardInfo.get() == 0)
        return;
    unsigned nFree = CMapleSurvivalManager::GetInstance()->GetFreeClaimed();
    unsigned nPaid = CMapleSurvivalManager::GetInstance()->GetPaidClaimed();
    CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod.get() == 0)
        return;
    int nRewardId = spPeriod->m_nRewardId;
    m_slots.clear();
    for (int i = 0; i < REWARD_COUNT; ++i)
    {
        CString strMovie = Unk_SocketFormat("m_reward{0}", i + 1);
        MS2Ptr<ASMovieClip> spLevel = m_spRewardInfo->FUN_1409b4560(strMovie);
        if (spLevel.get() == 0)
            continue;
        int nLevel = i + m_nPage;
        CSurvivalTable::PassRewardPtr spFree = CSurvivalTable::GetInstance()->GetPassReward(nRewardId, nLevel);
        CSurvivalTable::PassRewardPtr spPaid = CSurvivalTable::GetInstance()->GetPaidPassReward(nRewardId, nLevel);
        if (spFree.get() == 0 && spPaid.get() == 0)
        {
            spLevel->vfunc_4(false);
            continue;
        }
        spLevel->vfunc_4(true);
        CStringW strLevel = StringFormat(L"{0}", nLevel);
        SetChildText(spLevel->FUN_1422bb890(), "m_levelText", strLevel);
        unsigned __int64 nFreeIndex = 0;
        unsigned __int64 nPaidIndex = 0;
        SetReward(spFree, nFreeIndex, spLevel->FUN_1409b4560("m_free"), nFree, false);
        SetReward(spPaid, nPaidIndex, spLevel->FUN_1409b4560("m_paid1"), nPaid, true);
        SetReward(spPaid, nPaidIndex, spLevel->FUN_1409b4560("m_paid2"), nPaid, true);
    }
}

// One reward: an item, one of two items by the gender, or an effect. The index moves on behind it.
// @gms 0x140697710 ?SetReward@UIMapleSurvivalPassDialog@@AEAAXV?$MS2SvrPtr@VCSurvivalPassReward@@@@AEA_KV?$MS2Ptr@VASMovieClip@@@@G_N@Z
void UIMapleSurvivalPassDialog::SetReward(CSurvivalTable::PassRewardPtr spReward, unsigned __int64& nIndex, MS2Ptr<ASMovieClip> spMovie, unsigned short nClaimed, bool bPaid)
{
    if (spMovie.get() == 0)
        return;
    PC* pPlayer = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (spReward.get() == 0 || spReward->m_entries.size() <= nIndex)
    {
        spMovie->vfunc_15("hide");
        MS2Ptr<ASItemSlot> spSlot = FindItemSlot(spMovie.get(), "m_slot");
        if (spSlot.get() != 0)
            spSlot->SetItem(0, 0, 0);
        return;
    }
    spMovie->vfunc_15("show");
    const CSurvivalPassReward::Entry& first = spReward->m_entries[nIndex];
    if (first.m_nKind == 0)
    {
        MS2Ptr<ASItemSlot> spSlot = FindItemSlot(spMovie.get(), "m_slot");
        if (spSlot.get() != 0)
        {
            m_slots.push_back(MS2Ptr<ASUIComponent>(spSlot.get()));
            spSlot->SetItem(first.m_nId, first.m_nValue, first.m_nCount);
        }
        nIndex += 1;
    }
    else if (first.m_nKind == 1)
    {
        if (spReward->m_entries.size() + 1 <= nIndex)
            return;
        CSurvivalPassReward::Entry entry = first;
        if (first.m_nGender != pPlayer->GetGender())
            entry = spReward->m_entries[nIndex + 1];
        MS2Ptr<ASItemSlot> spSlot = FindItemSlot(spMovie.get(), "m_slot");
        if (spSlot.get() != 0)
        {
            m_slots.push_back(MS2Ptr<ASUIComponent>(spSlot.get()));
            spSlot->SetItem(entry.m_nId, entry.m_nValue, entry.m_nCount);
        }
        nIndex += 2;
    }
    else if (first.m_nKind == 2)
    {
        MS2Ptr<ASAdditionalEffectSlot> spSlot = spMovie->FUN_140acce30<ASAdditionalEffectSlot>("m_slot");
        if (spSlot.get() != 0)
        {
            m_slots.push_back(MS2Ptr<ASUIComponent>(spSlot.get()));
            spSlot->SetEffect(first.m_nId, first.m_nValue);
        }
        nIndex += 1;
    }
    unsigned short nLevel = CMapleSurvivalManager::GetInstance()->GetLevel();
    unsigned short nRewardLevel = spReward->m_nLevel;
    MS2Ptr<ASMovieClip> spOverlap = spMovie->FUN_1409b4560("m_slotOverLap");
#ifndef MS2_GMS2
    if (spOverlap.get() == 0)
        return;
    if (nClaimed >= nRewardLevel)
        spOverlap->vfunc_15("received");
    else if (bPaid && !CMapleSurvivalManager::GetInstance()->HasGoldPass())
        spOverlap->vfunc_15("needPaidPass");
    else if (nLevel < nRewardLevel)
        spOverlap->vfunc_15("needLevel");
    else
    {
        spOverlap->vfunc_15("normal");
        FUN_140cffb90(spOverlap->FUN_1422bb890(), "m_effect", 1);
    }
#else   // MS2_GMS2
    if (spOverlap.get() != 0)   // the special mark below is set without the overlap clip too
    {
        if (nClaimed >= nRewardLevel)
            spOverlap->vfunc_15("received");
        else if (bPaid && !CMapleSurvivalManager::GetInstance()->HasGoldPass())
            spOverlap->vfunc_15("needPaidPass");
        else if (nLevel < nRewardLevel)
            spOverlap->vfunc_15("needLevel");
        else
        {
            spOverlap->vfunc_15("normal");
            FUN_140cffb90(spOverlap->FUN_1422bb890(), "m_effect", 1);
        }
    }
#endif  // !MS2_GMS2
    MS2Ptr<ASMovieClip> spSpecial = spMovie->FUN_1409b4560("m_isSpecialItem");
    if (spSpecial.get() != 0)
        spSpecial->vfunc_4(spReward->m_bSpecial);
}

// Back in the lobby field: the window opens by itself.
// @gms 0x140697e90 ?OnFadeInComplete@UIMapleSurvivalPassDialog@@QEAAXPEAVNotifyObject@@@Z
void UIMapleSurvivalPassDialog::OnFadeInComplete(NotifyObject*)
{
    if (CMapleSurvivalManager::GetInstance()->IsInLobbyField() && CSurvivalTable::GetInstance()->IsOpen())
        FUN_141924680();
}

// @gms 0x140697ee0 ?OnRegister@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnRegister(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_bSquad)
    {
        CMapleSurvivalManager::GetInstance()->RequestSquadMatch();
        return;
    }
    if (!CMapleSurvivalManager::GetInstance()->RequestMatch())
        ShowMessageBox(FUN_14028dfa0(L"s_maple_survival_ui_cant_now"), 0, 0, L"");
}

// @gms 0x140697fa0 ?OnUnregister@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnUnregister(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_bSquad)
        CMapleSurvivalManager::GetInstance()->CancelSquadMatch();
    else
        CMapleSurvivalManager::GetInstance()->CancelMatch();
}

// @gms 0x140697fc0 ?OnSeasonRewardInfo@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnSeasonRewardInfo(const Scaleform::GFx::FunctionHandler::Params& params)
{
    CString strUrl;
    TSingleton<CWebBrowserService>::GetInstance()->ExpandUrlPrefix(strUrl, reinterpret_cast<SurvivalPassConstants*>(DAT_143aac5c8)->m_strSeasonRewardUrl.GetUrl());
    FUN_1418fe1c0(strUrl);
}

// @gms 0x140698050 ?OnRank@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnRank(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(SURVIVAL_RANKING_FEATURE) == true)
    {
        if (UIGameRankingDialog* pRanking = FindSurvivalDialog<UIGameRankingDialog>(SURVIVAL_RANKING_WINDOW))
        {
            int nTab = 1;
            if (m_bSquad == true)
                nTab = 4;
            pRanking->SelectCategory(SURVIVAL_RANKING_CATEGORY, nTab);
            TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)SURVIVAL_RANKING_WINDOW);
        }
    }
}

// @gms 0x140698170 ?OnSetting@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnSetting(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_spModeSelector.get() == 0)
        return;
    CStringW strError;
    if (!CanChangeMode(strError))
        ShowSystemNotice(strError, 1, 1);
    else
        m_spModeSelector->vfunc_4(true);
}

// @gms 0x1406981f0 ?OnSelectMode@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnSelectMode(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_spModeSelector.get() == 0)
        return;
    int nMode = (int)(INT_PTR)params.pUserData;
    if (nMode != 0)
    {
        CStringW strError;
        if (!CanChangeMode(strError))
            ShowSystemNotice(strError, 1, 1);
        else if (nMode == 1)
        {
            m_bSquad = false;
            OnMode();
        }
        else if (nMode == 2)
        {
            m_bSquad = true;
            OnMode();
        }
    }
    m_spModeSelector->vfunc_4(false);
}

// @gms 0x1406982a0 ?OnSkinPlus@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnSkinPlus(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nKind = (int)(INT_PTR)params.pUserData;
    if (UIMapleSurvivalSkinDialog* pSkins = FindSurvivalDialog<UIMapleSurvivalSkinDialog>(UICLASS_SURVIVAL_SKIN))
    {
        if (!pSkins->FUN_141924630())
        {
            pSkins->SetCategory(nKind);
            pSkins->FUN_141924680();
        }
    }
}

// With a running bundle sale its window opens, else a plain question.
// @gms 0x140698390 ?OnBuyPaidPass@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnBuyPaidPass(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (CMapleSurvivalManager::GetInstance()->HasGoldPass() == true)
        return;
    CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod.get() == 0)
        return;
    __int64 nPrice = spPeriod->m_nPassPrice;
    __int64 nBundlePrice = 0;
    __int64 nOriginPrice = 0;
    int nItemId = 0;
    if (const_cast<SurvivalBundleEvent*>(SURVIVAL_EVENT(SurvivalBundleEvent, 0xc50))->GetBundle(nBundlePrice, nOriginPrice, nItemId) == true)
    {
        if (UIMapleSurvivalBuyBundleDialog* pBundle = FindSurvivalDialog<UIMapleSurvivalBuyBundleDialog>(UICLASS_SURVIVAL_BUNDLE))
        {
            pBundle->SetPrices(nPrice, nBundlePrice, nOriginPrice, nItemId);
            pBundle->FUN_141924680();
        }
    }
    else
    {
        CStringW strText = FUN_14028dfa0(L"s_maple_survival_ui_buy_paid_pass", nPrice);
        ShowMessageBoxWithCallback(strText, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &UIMapleSurvivalPassDialog::OnBuyBox));
    }
}

// Asks for up to eight levels of each row. With the pass both rows end at the same level.
// @gms 0x140698640 ?OnReceive@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnReceive(const Scaleform::GFx::FunctionHandler::Params& params)
{
    unsigned short nLevel = CMapleSurvivalManager::GetInstance()->GetLevel();
    bool bGoldPass = CMapleSurvivalManager::GetInstance()->HasGoldPass();
    int nFree = CMapleSurvivalManager::GetInstance()->GetFreeClaimed();
    int nPaid = CMapleSurvivalManager::GetInstance()->GetPaidClaimed();
    int nFreeCount = max(0, nLevel - nFree);
    nFreeCount = min(SURVIVAL_REWARD_REQUEST_MAX, nFreeCount);
    int nPaidCount = max(0, nLevel - nPaid);
    nPaidCount = min(SURVIVAL_REWARD_REQUEST_MAX, nPaidCount);
    if (bGoldPass == true)
    {
        int nLast = min(nFreeCount + nFree, nPaidCount + nPaid);
        nPaidCount = max(0, nLast - nPaid);
        nFreeCount = max(0, nLast - nFree);
    }
    else
        nPaidCount = 0;
    if (nFreeCount == 0 && nPaidCount == 0)
    {
        SURVIVAL_NOTICE(L"s_maple_survival_pass_gain_nothing");
        return;
    }
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(0x23);
    packet.WriteInt32(nFreeCount);
    packet.WriteInt32(nPaidCount);
    SendPacketThrottled(&packet, 0x23, 1000);
}

// @gms 0x140698830 ?OnPrevPage@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnPrevPage(const Scaleform::GFx::FunctionHandler::Params& params)
{
    m_nPage -= REWARD_COUNT;
    if (m_nPage < 1)
        m_nPage = 1;
    RefreshRewards();
}

// @gms 0x140698860 ?OnNextPage@UIMapleSurvivalPassDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalPassDialog::OnNextPage(const Scaleform::GFx::FunctionHandler::Params& params)
{
    m_nPage += REWARD_COUNT;
    int nMax = CSurvivalTable::GetInstance()->GetMaxRewardLevel();
    if (m_nPage > nMax - REWARD_COUNT + 1)
        m_nPage = nMax - REWARD_COUNT + 1;
    if (m_nPage < 1)
        m_nPage = 1;
    RefreshRewards();
}

// @gms 0x1406988b0 ?OnBuyBox@UIMapleSurvivalPassDialog@@QEAA_NHAEBVCMsgBoxData@@@Z
bool UIMapleSurvivalPassDialog::OnBuyBox(int nResult, const CMsgBoxData& box)
{
    CSurvivalTable::PeriodPtr spPeriod = CSurvivalTable::GetInstance()->GetPeriod(GetSurvivalServerTime());
    if (spPeriod.get() == 0)
        return false;
    __int64 nPrice = spPeriod->m_nPassPrice;
    if (nResult == 0)
    {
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
    return true;
}

// The mode is fixed in a party and while queued.
// @gms 0x140698a30 ?CanChangeMode@UIMapleSurvivalPassDialog@@AEAA_NAEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
bool UIMapleSurvivalPassDialog::CanChangeMode(CStringW& strError)
{
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        strError = GetStringCommonByKey(L"s_maple_survival_ui_info_mode_cant_in_party");
        return false;
    }
    if (CMapleSurvivalManager::GetInstance()->GetState() == CMapleSurvivalManager::STATE_MATCHING || reinterpret_cast<SurvivalPartyManager*>(TSingleton<CPartyManager>::GetInstance())->IsMatching())
    {
        strError = GetStringCommonByKey(L"s_maple_survival_ui_info_mode_cant_registed");
        return false;
    }
    return true;
}

// @gms 0x140698ca0 ??_GUIMapleSurvivalPassDialog@@UEAAPEAXI@Z
// @gms 0x140698ce0 ?vfunc_48@UIMapleSurvivalPassDialog@@UEAAHXZ
#endif  // MS2_GMS2
