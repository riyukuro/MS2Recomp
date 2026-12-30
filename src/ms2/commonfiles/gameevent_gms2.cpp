// gameevent_gms2.cpp - the game events only the GMS2 client has, see gameevent_gms2.h. The `@gms` tags are the addresses in the
// GMS2 client. The file name is invented.
// MS2-UNIT: ?\gameevent_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include <map>
#include <set>
#include <vector>
#include <atlcoll.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "gameevent_gms2.h"
#include "ms2/placeholder/classobject.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#define MS2_GAMEEVENTVALUE_TYPES
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/logstring.h"

// The packet stand-ins of the GameEvent slots are the COutputStream / the CInPacket (its CInputStream base at +8).
#define MS2_GE_OUT(out) (*reinterpret_cast<COutputStream*>(out))
#define MS2_GE_R(in) (&(in)->reader)

// The image grows the lists by calls.
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
// MS2_GMS2_LIB noinline ATL::CAtlArray<unsigned>::GrowBuffer

// ---- out-of-unit helpers ----
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, unsigned& nOut);
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, int& nOut);
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, CStringW& strOut);
TiXmlElement* GetFirstChildElement(TiXmlDocument* pDoc);
int FUN_140718200(const CStringW& text);
int FUN_1407181a0(const CStringW& text);
__int64 ParseInt64W(const CStringW& text);
int Parse_140218e60(const CStringW& str);
void FUN_140274fc0(CStringW& text, void* ids, const wchar_t* delims);
bool AddId(CShutdownEventKeySetA* pSet, unsigned id);
void RemoveId(CShutdownEventKeySetA* pSet, unsigned id);
bool FUN_1407d1800(CShutdownEventKeySetB* pSet, unsigned id);
void FUN_1407d1870(CShutdownEventKeySetB* pSet, unsigned id);
bool FUN_1407d1960(CShutdownEventKeySetC* pSet, unsigned id);
void FUN_1407d19d0(CShutdownEventKeySetC* pSet, unsigned id);
bool FUN_1407d1ac0(CShutdownEventSet1300* pSet, unsigned id);
void FUN_1407d1b30(CShutdownEventSet1300* pSet, unsigned id);
bool FUN_1407d2210(CShutdownEventUnkDualSet* pSet, Unk_ShutdownDualKeyA eKey);
void FUN_1407d2280(CShutdownEventUnkDualSet* pSet, Unk_ShutdownDualKeyA eKey);
bool FUN_1407d2410(CShutdownEventUnkDualSet* pSet, Unk_ShutdownDualKeyB eKey);
void FUN_1407d2480(CShutdownEventUnkDualSet* pSet, Unk_ShutdownDualKeyB eKey);

// The factories, registered in front of their definitions.
GameEvent* CreateGameEventDungeonHelpBonusReward();
GameEvent* CreateGameEventMiniGameReward();
GameEvent* CreateGameEventFieldBossReward();
GameEvent* CreateGameEventGuildPartyDungeonReward();
GameEvent* CreateGameEventRankDuelReward();
GameEvent* CreateGameEventNpcShopPremiumItemBonusCount();
GameEvent* CreateGameEventNpcShopShowItem();
GameEvent* CreateGameEventMeratMarketRecommendSwap();
GameEvent* CreateGameEventShutdownDropId();
GameEvent* CreateGameEventShutdownQuest();
GameEvent* CreateGameEventShutdownItemTransfer();
GameEvent* CreateGameEventShutdownCoupleEmotion();
GameEvent* CreateGameEventShutdownWedding();
GameEvent* CreateGameEventIDIP();
GameEvent* CreateGameEventShutdownItemRemakeOption();
GameEvent* CreateGameEventShutdownMapleSurvival();
GameEvent* CreateGameEventShutdownMapleSurvivalSquad();
GameEvent* CreateGameEventShutdownMapleSurvivalPass();
GameEvent* CreateGameEventShutdownSurvivalObserver();
GameEvent* CreateGameEventSurvivalHotField();
GameEvent* CreateGameEventSurvivalDoubleHotField();
GameEvent* CreateGameEventSurvivalHotTime();
GameEvent* CreateGameEventLuckyChance();
GameEvent* CreateGameEventSurvivalBox();
GameEvent* CreateGameEventSurvivalMonster();
GameEvent* CreateGameEventSurvivalPlayRewards();
GameEvent* CreateGameEventSurvivalKillExp();
GameEvent* CreateGameEventSurvivalTimeExp();
GameEvent* CreateGameEventMapleSurvivalPassBundle();
GameEvent* CreateGameEventLimitedQuantity();

// The log lines of the play rewards.
template <class T0, class T1, class T2>
inline void Unk_PlayRewardsLog(CLogString* pLog, const wchar_t* pszFormat, const T0& v0, const T1& v1, const T2& v2)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v0),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v1),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v2)};
    pLog->FUN_1406535b0(0, 0, 0x5f, pszFormat, fmt::ArgList(fmt::internal::make_type(v0, v1, v2), args));
}
template <class T0, class T1, class T2, class T3>
inline void Unk_PlayRewardsLog(CLogString* pLog, const wchar_t* pszFormat, const T0& v0, const T1& v1, const T2& v2, const T3& v3)
{
    const fmt::internal::ArgArray<4>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v0),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v1),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v2),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v3)};
    pLog->FUN_1406535b0(0, 0, 0x5f, pszFormat, fmt::ArgList(fmt::internal::make_type(v0, v1, v2, v3), args));
}

// ---- GameEventDungeonHelpBonusReward ----
static ClassObjectRegistrar s_regDungeonHelpBonusReward(L"GameEventDungeonHelpBonusReward", (ClassObjectCreateFn)CreateGameEventDungeonHelpBonusReward);
// @gms 0x1402bc6b0 ?CreateGameEventDungeonHelpBonusReward@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventDungeonHelpBonusReward() { return new GameEventDungeonHelpBonusReward; }

// @gms 0x1402bc730 ?GetTypeName@GameEventDungeonHelpBonusReward@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventDungeonHelpBonusReward::GetTypeName() { return CStringW(L"GameEventDungeonHelpBonusReward"); }

// @gms 0x1402bc760 ??0GameEventDungeonHelpBonusReward@@QEAA@XZ
GameEventDungeonHelpBonusReward::GameEventDungeonHelpBonusReward()
{
    SetFlag(1);
}

// @gms 0x1402bc7b0 ?vfunc_2@GameEventDungeonHelpBonusReward@@UEAAXXZ
void GameEventDungeonHelpBonusReward::vfunc_2()
{
    m_d0.clear();
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFromString(&doc, m_68) == 0)
        return;
    TiXmlElement* pRoot = GetFirstChildElement(&doc);
    if (pRoot == NULL)
        return;
    for (TiXmlElement* pElem = GetFirstChildElement((TiXmlDocument*)pRoot); pElem; pElem = pElem->NextSiblingElement())
    {
        MS2Ptr<DungeonBonusRewardCtx> spContext(new DungeonBonusRewardCtx);
        spContext->Load(pElem);
        m_d0.push_back(spContext);
    }
}

// @gms 0x1402bc940 ?vfunc_3@GameEventDungeonHelpBonusReward@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventDungeonHelpBonusReward::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
}

// @gms 0x1402bc960 ?vfunc_4@GameEventDungeonHelpBonusReward@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventDungeonHelpBonusReward::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
}

// @gms 0x1402bc990 ?OnStart@GameEventDungeonHelpBonusReward@@UEAAXXZ
void GameEventDungeonHelpBonusReward::OnStart()
{
    for each (const MS2Ptr<DungeonBonusRewardCtx> spContext in m_d0)
        TSingleton<CGameRule>::GetInstance()->AddDungeonBonusRewardByDungeon(spContext);
}

// @gms 0x1402bca60 ?vfunc_6@GameEventDungeonHelpBonusReward@@UEAAXXZ
void GameEventDungeonHelpBonusReward::vfunc_6()
{
    for each (const MS2Ptr<DungeonBonusRewardCtx> spContext in m_d0)
        TSingleton<CGameRule>::GetInstance()->RemoveDungeonBonusRewardByDungeon(spContext);
}


// ---- GameEventMiniGameReward ----
static ClassObjectRegistrar s_regMiniGameReward(L"GameEventMiniGameReward", (ClassObjectCreateFn)CreateGameEventMiniGameReward);
// @gms 0x1402c58c0 ?CreateGameEventMiniGameReward@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventMiniGameReward() { return new GameEventMiniGameReward; }

// @gms 0x1402c5930 ?GetTypeName@GameEventMiniGameReward@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventMiniGameReward::GetTypeName() { return CStringW(L"GameEventMiniGameReward"); }

// @gms 0x1402c5960 ??0GameEventMiniGameReward@@QEAA@XZ
GameEventMiniGameReward::GameEventMiniGameReward()
    : m_d0(0)
{
    SetFlag(1);
}

// @gms 0x1402c59b0 ?vfunc_2@GameEventMiniGameReward@@UEAAXXZ
void GameEventMiniGameReward::vfunc_2()
{
    m_d0 = FUN_1407181a0(m_68);
}

// @gms 0x1402c59e0 ?OnStart@GameEventMiniGameReward@@UEAAXXZ
void GameEventMiniGameReward::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_8.SetValue(m_d0);
}

// @gms 0x1402c5a00 ?vfunc_6@GameEventMiniGameReward@@UEAAXXZ
void GameEventMiniGameReward::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_8.SetValue(0);
}


// ---- GameEventFieldBossReward ----
static ClassObjectRegistrar s_regFieldBossReward(L"GameEventFieldBossReward", (ClassObjectCreateFn)CreateGameEventFieldBossReward);
// @gms 0x1402c5a20 ?CreateGameEventFieldBossReward@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventFieldBossReward() { return new GameEventFieldBossReward; }

// @gms 0x1402c5a90 ?GetTypeName@GameEventFieldBossReward@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventFieldBossReward::GetTypeName() { return CStringW(L"GameEventFieldBossReward"); }

// @gms 0x1402c5ac0 ??0GameEventFieldBossReward@@QEAA@XZ
GameEventFieldBossReward::GameEventFieldBossReward()
    : m_d0(0)
{
    SetFlag(1);
}

// @gms 0x1402c5b10 ?vfunc_2@GameEventFieldBossReward@@UEAAXXZ
void GameEventFieldBossReward::vfunc_2()
{
    m_d0 = FUN_1407181a0(m_68);
}

// @gms 0x1402c5b40 ?OnStart@GameEventFieldBossReward@@UEAAXXZ
void GameEventFieldBossReward::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_40.SetValue(m_id, m_d0);
}

// @gms 0x1402c5b70 ?vfunc_6@GameEventFieldBossReward@@UEAAXXZ
void GameEventFieldBossReward::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_40.SetValue(m_id, 0);
}


// ---- GameEventGuildPartyDungeonReward ----
static ClassObjectRegistrar s_regGuildPartyDungeonReward(L"GameEventGuildPartyDungeonReward", (ClassObjectCreateFn)CreateGameEventGuildPartyDungeonReward);
// @gms 0x1402c5b90 ?CreateGameEventGuildPartyDungeonReward@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventGuildPartyDungeonReward() { return new GameEventGuildPartyDungeonReward; }

// @gms 0x1402c5c00 ?GetTypeName@GameEventGuildPartyDungeonReward@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventGuildPartyDungeonReward::GetTypeName() { return CStringW(L"GameEventGuildPartyDungeonReward"); }

// @gms 0x1402c5c30 ??0GameEventGuildPartyDungeonReward@@QEAA@XZ
GameEventGuildPartyDungeonReward::GameEventGuildPartyDungeonReward()
    : m_d4(0), m_d8(0)
{
    m_d0 = (Unk_DungeonGroupType)0;
    SetFlag(1);
}

// @gms 0x1402c5c80 ?vfunc_2@GameEventGuildPartyDungeonReward@@UEAAXXZ
void GameEventGuildPartyDungeonReward::vfunc_2()
{
    m_d0 = (Unk_DungeonGroupType)Parse_140218e60(m_68);
    m_d4 = FUN_1407181a0(m_70);
    m_d8 = FUN_1407181a0(m_78);
}

// @gms 0x1402c5cd0 ?OnStart@GameEventGuildPartyDungeonReward@@UEAAXXZ
void GameEventGuildPartyDungeonReward::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_dungeonGroup.Set(m_d0, m_d4, m_d8);
}

// @gms 0x1402c5d00 ?vfunc_6@GameEventGuildPartyDungeonReward@@UEAAXXZ
void GameEventGuildPartyDungeonReward::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_dungeonGroup.Set(m_d0, 0, 0);
}


// ---- GameEventRankDuelReward ----
static ClassObjectRegistrar s_regRankDuelReward(L"GameEventRankDuelReward", (ClassObjectCreateFn)CreateGameEventRankDuelReward);
// @gms 0x1402c5d30 ?CreateGameEventRankDuelReward@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventRankDuelReward() { return new GameEventRankDuelReward; }

// @gms 0x1402c5da0 ?GetTypeName@GameEventRankDuelReward@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventRankDuelReward::GetTypeName() { return CStringW(L"GameEventRankDuelReward"); }

// @gms 0x1402c5dd0 ??0GameEventRankDuelReward@@QEAA@XZ
GameEventRankDuelReward::GameEventRankDuelReward()
    : m_d0(0)
{
    SetFlag(1);
}

// @gms 0x1402c5e20 ?vfunc_2@GameEventRankDuelReward@@UEAAXXZ
void GameEventRankDuelReward::vfunc_2()
{
    m_d0 = FUN_1407181a0(m_68);
}

// @gms 0x1402c5e50 ?OnStart@GameEventRankDuelReward@@UEAAXXZ
void GameEventRankDuelReward::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_88.SetValue(m_d0);
}

// @gms 0x1402c5e70 ?vfunc_6@GameEventRankDuelReward@@UEAAXXZ
void GameEventRankDuelReward::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_88.SetValue(0);
}


// ---- GameEventNpcShopPremiumItemBonusCount ----
static ClassObjectRegistrar s_regNpcShopPremiumItemBonusCount(L"GameEventNpcShopPremiumItemBonusCount", (ClassObjectCreateFn)CreateGameEventNpcShopPremiumItemBonusCount);
// @gms 0x1402c6ac0 ?CreateGameEventNpcShopPremiumItemBonusCount@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventNpcShopPremiumItemBonusCount() { return new GameEventNpcShopPremiumItemBonusCount; }

// @gms 0x1402c6b20 ?GetTypeName@GameEventNpcShopPremiumItemBonusCount@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventNpcShopPremiumItemBonusCount::GetTypeName() { return CStringW(L"GameEventNpcShopPremiumItemBonusCount"); }

// @gms 0x1402c6b50 ??0GameEventNpcShopPremiumItemBonusCount@@QEAA@XZ
GameEventNpcShopPremiumItemBonusCount::GameEventNpcShopPremiumItemBonusCount()
{
    SetFlag(1);
}

// @gms 0x1402c6b90 ?vfunc_2@GameEventNpcShopPremiumItemBonusCount@@UEAAXXZ
void GameEventNpcShopPremiumItemBonusCount::vfunc_2()
{
}

// @gms 0x1402c6ba0 ?OnStart@GameEventNpcShopPremiumItemBonusCount@@UEAAXXZ
void GameEventNpcShopPremiumItemBonusCount::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_258.SetValue(1);
}

// @gms 0x1402c6bc0 ?vfunc_6@GameEventNpcShopPremiumItemBonusCount@@UEAAXXZ
void GameEventNpcShopPremiumItemBonusCount::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_258.SetValue(0);
}


// ---- GameEventNpcShopShowItem ----
static ClassObjectRegistrar s_regNpcShopShowItem(L"GameEventNpcShopShowItem", (ClassObjectCreateFn)CreateGameEventNpcShopShowItem);
// @gms 0x1402c7210 ?CreateGameEventNpcShopShowItem@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventNpcShopShowItem() { return new GameEventNpcShopShowItem; }

// @gms 0x1402c7290 ?GetTypeName@GameEventNpcShopShowItem@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventNpcShopShowItem::GetTypeName() { return CStringW(L"GameEventNpcShopShowItem"); }

// @gms 0x1402c72c0 ??0GameEventNpcShopShowItem@@QEAA@XZ
GameEventNpcShopShowItem::GameEventNpcShopShowItem()
{
    SetFlag(1);
}

// @gms 0x1402c7320 ?vfunc_2@GameEventNpcShopShowItem@@UEAAXXZ
void GameEventNpcShopShowItem::vfunc_2()
{
    m_d0 = FUN_140718200(m_68);
    FUN_140274fc0(m_70, &m_d8, L",");
}

// @gms 0x1402c7360 ?OnStart@GameEventNpcShopShowItem@@UEAAXXZ
void GameEventNpcShopShowItem::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_2d0.Add(m_d0, m_id);
}

// @gms 0x1402c7390 ?vfunc_6@GameEventNpcShopShowItem@@UEAAXXZ
void GameEventNpcShopShowItem::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_2d0.Remove(m_d0, m_id);
}


// ---- GameEventMeratMarketRecommendSwap ----
static ClassObjectRegistrar s_regMeratMarketRecommendSwap(L"GameEventMeratMarketRecommendSwap", (ClassObjectCreateFn)CreateGameEventMeratMarketRecommendSwap);
// @gms 0x1402c84b0 ?CreateGameEventMeratMarketRecommendSwap@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventMeratMarketRecommendSwap() { return new GameEventMeratMarketRecommendSwap; }

// @gms 0x1402c8520 ?GetTypeName@GameEventMeratMarketRecommendSwap@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventMeratMarketRecommendSwap::GetTypeName() { return CStringW(L"GameEventMeratMarketRecommendSwap"); }

// @gms 0x1402c8550 ??0GameEventMeratMarketRecommendSwap@@QEAA@XZ
GameEventMeratMarketRecommendSwap::GameEventMeratMarketRecommendSwap()
    : m_d0(0), m_d4(0), m_d8(0)
{
    SetFlag(1);
}

// @gms 0x1402c85a0 ?vfunc_2@GameEventMeratMarketRecommendSwap@@UEAAXXZ
void GameEventMeratMarketRecommendSwap::vfunc_2()
{
    m_d0 = FUN_140718200(m_68);
    m_d4 = FUN_140718200(m_70);
    m_d8 = FUN_140718200(m_78);
}

// @gms 0x1402c85f0 ?vfunc_3@GameEventMeratMarketRecommendSwap@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventMeratMarketRecommendSwap::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    out->WriteInt(m_d0);
    out->WriteInt(m_d4);
    out->WriteInt(m_d8);
}

// @gms 0x1402c8650 ?vfunc_4@GameEventMeratMarketRecommendSwap@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventMeratMarketRecommendSwap::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_d0 = MS2_GE_READ_INT(in);
    m_d4 = MS2_GE_READ_INT(in);
    m_d8 = MS2_GE_READ_INT(in);
}

// @gms 0x1402c86b0 ?OnStart@GameEventMeratMarketRecommendSwap@@UEAAXXZ
void GameEventMeratMarketRecommendSwap::OnStart()
{
    TSingleton<CGameRule>::GetInstance()->FUN_140478770(m_d0, m_d4, m_d8);
}

// @gms 0x1402c86e0 ?vfunc_6@GameEventMeratMarketRecommendSwap@@UEAAXXZ
void GameEventMeratMarketRecommendSwap::vfunc_6()
{
    TSingleton<CGameRule>::GetInstance()->FUN_1404788a0(m_d0, m_d4, m_d8);
}


// ---- GameEventShutdownDropId ----
static ClassObjectRegistrar s_regShutdownDropId(L"GameEventShutdownDropId", (ClassObjectCreateFn)CreateGameEventShutdownDropId);
// @gms 0x1402c96e0 ?CreateGameEventShutdownDropId@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownDropId() { return new GameEventShutdownDropId; }

// @gms 0x1402c9780 ?GetTypeName@GameEventShutdownDropId@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownDropId::GetTypeName() { return CStringW(L"GameEventShutdownDropId"); }

// @gms 0x1402c97b0 ??0GameEventShutdownDropId@@QEAA@XZ
GameEventShutdownDropId::GameEventShutdownDropId()
{
    SetFlag(1);
}

// @gms 0x1402c9820 ?vfunc_2@GameEventShutdownDropId@@UEAAXXZ
void GameEventShutdownDropId::vfunc_2()
{
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFromString(&doc, m_68) == 0)
        return;
    TiXmlElement* pRoot = GetFirstChildElement(&doc);
    if (pRoot == NULL)
        return;
    for (TiXmlElement* pNode = pRoot->FirstChildElement("v"); pNode; pNode = pNode->NextSiblingElement("v"))
    {
        unsigned nDropId = GetUIntAttr(pNode, "dropId", 0);
        if (nDropId != 0)
            m_d0.insert(nDropId);
    }
}

// @gms 0x1402c9950 ?OnStart@GameEventShutdownDropId@@UEAAXXZ
void GameEventShutdownDropId::OnStart()
{
    for (std::set<unsigned>::iterator it = m_d0.begin(), itEnd = m_d0.end(); it != itEnd; ++it)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownDropBox.AddShutdown(*it);
}

// @gms 0x1402c9a00 ?vfunc_6@GameEventShutdownDropId@@UEAAXXZ
void GameEventShutdownDropId::vfunc_6()
{
    for (std::set<unsigned>::iterator it = m_d0.begin(), itEnd = m_d0.end(); it != itEnd; ++it)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownDropBox.RemoveShutdown(*it);
}


// ---- GameEventShutdownQuest ----
static ClassObjectRegistrar s_regShutdownQuest(L"GameEventShutdownQuest", (ClassObjectCreateFn)CreateGameEventShutdownQuest);
// @gms 0x1402ca810 ?CreateGameEventShutdownQuest@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownQuest() { return new GameEventShutdownQuest; }

// @gms 0x1402ca8b0 ?GetTypeName@GameEventShutdownQuest@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownQuest::GetTypeName() { return CStringW(L"GameEventShutdownQuest"); }

// @gms 0x1402ca8e0 ??0GameEventShutdownQuest@@QEAA@XZ
GameEventShutdownQuest::GameEventShutdownQuest()
{
    SetFlag(1);
}

// @gms 0x1402ca950 ?vfunc_2@GameEventShutdownQuest@@UEAAXXZ
void GameEventShutdownQuest::vfunc_2()
{
    FUN_140274fc0(m_68, &m_d0, L",");
    FUN_140274fc0(m_70, &m_f0, L",");
}

// @gms 0x1402ca9a0 ?OnStart@GameEventShutdownQuest@@UEAAXXZ
void GameEventShutdownQuest::OnStart()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownQuest.FUN_1407d07a0(m_d0[i]);
    for (size_t i = 0; i < m_f0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownQuest.FUN_1407d0870((Unk_ShutdownQuestKey)m_f0[i]);
}

// @gms 0x1402caa50 ?vfunc_6@GameEventShutdownQuest@@UEAAXXZ
void GameEventShutdownQuest::vfunc_6()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownQuest.FUN_1407d0810(m_d0[i]);
    for (size_t i = 0; i < m_f0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownQuest.FUN_1407d08f0((Unk_ShutdownQuestKey)m_f0[i]);
}


// ---- GameEventShutdownItemTransfer ----
static ClassObjectRegistrar s_regShutdownItemTransfer(L"GameEventShutdownItemTransfer", (ClassObjectCreateFn)CreateGameEventShutdownItemTransfer);
// @gms 0x1402cab00 ?CreateGameEventShutdownItemTransfer@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownItemTransfer() { return new GameEventShutdownItemTransfer; }

// @gms 0x1402cab80 ?GetTypeName@GameEventShutdownItemTransfer@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownItemTransfer::GetTypeName() { return CStringW(L"GameEventShutdownItemTransfer"); }

// @gms 0x1402cabb0 ??0GameEventShutdownItemTransfer@@QEAA@XZ
GameEventShutdownItemTransfer::GameEventShutdownItemTransfer()
{
    SetFlag(1);
}

// @gms 0x1402cac10 ?vfunc_2@GameEventShutdownItemTransfer@@UEAAXXZ
void GameEventShutdownItemTransfer::vfunc_2()
{
    FUN_140274fc0(m_68, &m_d0, L",");
}

// @gms 0x1402cac30 ?OnStart@GameEventShutdownItemTransfer@@UEAAXXZ
void GameEventShutdownItemTransfer::OnStart()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownItemTransfer.FUN_1407d0a80(m_d0[i]);
}

// @gms 0x1402caca0 ?vfunc_6@GameEventShutdownItemTransfer@@UEAAXXZ
void GameEventShutdownItemTransfer::vfunc_6()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownItemTransfer.FUN_1407d0af0(m_d0[i]);
}


// ---- GameEventShutdownCoupleEmotion ----
static ClassObjectRegistrar s_regShutdownCoupleEmotion(L"GameEventShutdownCoupleEmotion", (ClassObjectCreateFn)CreateGameEventShutdownCoupleEmotion);
// @gms 0x1402cad10 ?CreateGameEventShutdownCoupleEmotion@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownCoupleEmotion() { return new GameEventShutdownCoupleEmotion; }

// @gms 0x1402cad90 ?GetTypeName@GameEventShutdownCoupleEmotion@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownCoupleEmotion::GetTypeName() { return CStringW(L"GameEventShutdownCoupleEmotion"); }

// @gms 0x1402cadc0 ??0GameEventShutdownCoupleEmotion@@QEAA@XZ
GameEventShutdownCoupleEmotion::GameEventShutdownCoupleEmotion()
{
    SetFlag(1);
}

// @gms 0x1402cae20 ?vfunc_2@GameEventShutdownCoupleEmotion@@UEAAXXZ
void GameEventShutdownCoupleEmotion::vfunc_2()
{
    FUN_140274fc0(m_68, &m_d0, L",");
}

// @gms 0x1402cae40 ?OnStart@GameEventShutdownCoupleEmotion@@UEAAXXZ
void GameEventShutdownCoupleEmotion::OnStart()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownCoupleEmotion.FUN_1407d0f30(m_d0[i]);
}

// @gms 0x1402caeb0 ?vfunc_6@GameEventShutdownCoupleEmotion@@UEAAXXZ
void GameEventShutdownCoupleEmotion::vfunc_6()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownCoupleEmotion.FUN_1407d0fa0(m_d0[i]);
}


// ---- GameEventShutdownWedding ----
static ClassObjectRegistrar s_regShutdownWedding(L"GameEventShutdownWedding", (ClassObjectCreateFn)CreateGameEventShutdownWedding);
// @gms 0x1402caf20 ?CreateGameEventShutdownWedding@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownWedding() { return new GameEventShutdownWedding; }

// @gms 0x1402cafc0 ?GetTypeName@GameEventShutdownWedding@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownWedding::GetTypeName() { return CStringW(L"GameEventShutdownWedding"); }

// @gms 0x1402caff0 ??0GameEventShutdownWedding@@QEAA@XZ
GameEventShutdownWedding::GameEventShutdownWedding()
{
    SetFlag(1);
}

// @gms 0x1402cb060 ?vfunc_2@GameEventShutdownWedding@@UEAAXXZ
void GameEventShutdownWedding::vfunc_2()
{
    FUN_140274fc0(m_68, &m_d0, L",");
    FUN_140274fc0(m_70, &m_f0, L",");
}

// @gms 0x1402cb0b0 ?OnStart@GameEventShutdownWedding@@UEAAXXZ
void GameEventShutdownWedding::OnStart()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
    {
        if (m_d0[i] >= 0 && m_d0[i] <= 6)
            FUN_1407d2210(&TSingleton<CGameEventValueManager>::GetInstance()->m_1400, (Unk_ShutdownDualKeyA)m_d0[i]);
    }
    for (size_t i = 0; i < m_f0.GetCount(); ++i)
    {
        if (m_f0[i] >= 0 && m_f0[i] <= 1)
            FUN_1407d2410(&TSingleton<CGameEventValueManager>::GetInstance()->m_1400, (Unk_ShutdownDualKeyB)m_f0[i]);
    }
}

// @gms 0x1402cb190 ?vfunc_6@GameEventShutdownWedding@@UEAAXXZ
void GameEventShutdownWedding::vfunc_6()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
    {
        if (m_d0[i] >= 0 && m_d0[i] <= 6)
            FUN_1407d2280(&TSingleton<CGameEventValueManager>::GetInstance()->m_1400, (Unk_ShutdownDualKeyA)m_d0[i]);
    }
    for (size_t i = 0; i < m_f0.GetCount(); ++i)
    {
        if (m_f0[i] >= 0 && m_f0[i] <= 1)
            FUN_1407d2480(&TSingleton<CGameEventValueManager>::GetInstance()->m_1400, (Unk_ShutdownDualKeyB)m_f0[i]);
    }
}


// ---- GameEventIDIP ----
static ClassObjectRegistrar s_regIDIP(L"GameEventIDIP", (ClassObjectCreateFn)CreateGameEventIDIP);
// @gms 0x1402cbcd0 ?CreateGameEventIDIP@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventIDIP() { return new GameEventIDIP; }

// @gms 0x1402cbd40 ?GetTypeName@GameEventIDIP@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventIDIP::GetTypeName() { return CStringW(L"GameEventIDIP"); }

// @gms 0x1402cbd70 ??0GameEventIDIP@@QEAA@XZ
GameEventIDIP::GameEventIDIP()
    : m_d0(0)
{
    SetFlag(1);
}

// @gms 0x1402cbdc0 ?vfunc_2@GameEventIDIP@@UEAAXXZ
void GameEventIDIP::vfunc_2()
{
    m_d0 = FUN_1407181a0(m_68);
}

// @gms 0x1402cbe60 ?vfunc_3@GameEventIDIP@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventIDIP::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    out->WriteInt(m_d0);
}

// @gms 0x1402cbea0 ?vfunc_4@GameEventIDIP@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventIDIP::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_d0 = MS2_GE_READ_INT(in);
}

// @gms 0x1402cbdf0 ?OnStart@GameEventIDIP@@UEAAXXZ
void GameEventIDIP::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_idipEvent.Add(m_id, m_d0, GetEndTime());
}

// @gms 0x1402cbe40 ?vfunc_6@GameEventIDIP@@UEAAXXZ
void GameEventIDIP::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_idipEvent.Remove(m_id);
}


// ---- GameEventShutdownItemRemakeOption ----
static ClassObjectRegistrar s_regShutdownItemRemakeOption(L"GameEventShutdownItemRemakeOption", (ClassObjectCreateFn)CreateGameEventShutdownItemRemakeOption);
// @gms 0x1402ce6a0 ?CreateGameEventShutdownItemRemakeOption@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownItemRemakeOption() { return new GameEventShutdownItemRemakeOption; }

// @gms 0x1402ce720 ?GetTypeName@GameEventShutdownItemRemakeOption@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownItemRemakeOption::GetTypeName() { return CStringW(L"GameEventShutdownItemRemakeOption"); }

// @gms 0x1402ce750 ??0GameEventShutdownItemRemakeOption@@QEAA@XZ
GameEventShutdownItemRemakeOption::GameEventShutdownItemRemakeOption()
{
    SetFlag(1);
}

// @gms 0x1402ce7b0 ?vfunc_2@GameEventShutdownItemRemakeOption@@UEAAXXZ
void GameEventShutdownItemRemakeOption::vfunc_2()
{
    FUN_140274fc0(m_68, &m_d0, L",");
}

// @gms 0x1402ce7d0 ?OnStart@GameEventShutdownItemRemakeOption@@UEAAXXZ
void GameEventShutdownItemRemakeOption::OnStart()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownItemRemakeOption.FUN_1407d1500(m_d0[i]);
}

// @gms 0x1402ce840 ?vfunc_6@GameEventShutdownItemRemakeOption@@UEAAXXZ
void GameEventShutdownItemRemakeOption::vfunc_6()
{
    for (size_t i = 0; i < m_d0.GetCount(); ++i)
        TSingleton<CGameEventValueManager>::GetInstance()->m_shutdownItemRemakeOption.FUN_1407d1570(m_d0[i]);
}


// ---- GameEventShutdownMapleSurvival ----
static ClassObjectRegistrar s_regShutdownMapleSurvival(L"GameEventShutdownMapleSurvival", (ClassObjectCreateFn)CreateGameEventShutdownMapleSurvival);
// @gms 0x1402d04a0 ?CreateGameEventShutdownMapleSurvival@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownMapleSurvival() { return new GameEventShutdownMapleSurvival; }

// @gms 0x1402d0510 ?GetTypeName@GameEventShutdownMapleSurvival@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownMapleSurvival::GetTypeName() { return CStringW(L"GameEventShutdownMapleSurvival"); }

// @gms 0x1402d0540 ??0GameEventShutdownMapleSurvival@@QEAA@XZ
GameEventShutdownMapleSurvival::GameEventShutdownMapleSurvival()
{
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d0580 ?vfunc_2@GameEventShutdownMapleSurvival@@UEAAXXZ
void GameEventShutdownMapleSurvival::vfunc_2()
{
}

// @gms 0x1402d0590 ?OnStart@GameEventShutdownMapleSurvival@@UEAAXXZ
void GameEventShutdownMapleSurvival::OnStart()
{
    AddId(&TSingleton<CGameEventValueManager>::GetInstance()->m_1240, m_id);
}

// @gms 0x1402d05b0 ?vfunc_6@GameEventShutdownMapleSurvival@@UEAAXXZ
void GameEventShutdownMapleSurvival::vfunc_6()
{
    RemoveId(&TSingleton<CGameEventValueManager>::GetInstance()->m_1240, m_id);
}


// ---- GameEventShutdownMapleSurvivalSquad ----
static ClassObjectRegistrar s_regShutdownMapleSurvivalSquad(L"GameEventShutdownMapleSurvivalSquad", (ClassObjectCreateFn)CreateGameEventShutdownMapleSurvivalSquad);
// @gms 0x1402d05d0 ?CreateGameEventShutdownMapleSurvivalSquad@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownMapleSurvivalSquad() { return new GameEventShutdownMapleSurvivalSquad; }

// @gms 0x1402d0640 ?GetTypeName@GameEventShutdownMapleSurvivalSquad@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownMapleSurvivalSquad::GetTypeName() { return CStringW(L"GameEventShutdownMapleSurvivalSquad"); }

// @gms 0x1402d0670 ??0GameEventShutdownMapleSurvivalSquad@@QEAA@XZ
GameEventShutdownMapleSurvivalSquad::GameEventShutdownMapleSurvivalSquad()
{
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d06b0 ?vfunc_2@GameEventShutdownMapleSurvivalSquad@@UEAAXXZ
void GameEventShutdownMapleSurvivalSquad::vfunc_2()
{
}

// @gms 0x1402d06c0 ?OnStart@GameEventShutdownMapleSurvivalSquad@@UEAAXXZ
void GameEventShutdownMapleSurvivalSquad::OnStart()
{
    FUN_1407d1960(&TSingleton<CGameEventValueManager>::GetInstance()->m_1280, m_id);
}

// @gms 0x1402d06e0 ?vfunc_6@GameEventShutdownMapleSurvivalSquad@@UEAAXXZ
void GameEventShutdownMapleSurvivalSquad::vfunc_6()
{
    FUN_1407d19d0(&TSingleton<CGameEventValueManager>::GetInstance()->m_1280, m_id);
}


// ---- GameEventShutdownMapleSurvivalPass ----
static ClassObjectRegistrar s_regShutdownMapleSurvivalPass(L"GameEventShutdownMapleSurvivalPass", (ClassObjectCreateFn)CreateGameEventShutdownMapleSurvivalPass);
// @gms 0x1402d0700 ?CreateGameEventShutdownMapleSurvivalPass@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownMapleSurvivalPass() { return new GameEventShutdownMapleSurvivalPass; }

// @gms 0x1402d0770 ?GetTypeName@GameEventShutdownMapleSurvivalPass@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownMapleSurvivalPass::GetTypeName() { return CStringW(L"GameEventShutdownMapleSurvivalPass"); }

// @gms 0x1402d07a0 ??0GameEventShutdownMapleSurvivalPass@@QEAA@XZ
GameEventShutdownMapleSurvivalPass::GameEventShutdownMapleSurvivalPass()
{
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d07e0 ?vfunc_2@GameEventShutdownMapleSurvivalPass@@UEAAXXZ
void GameEventShutdownMapleSurvivalPass::vfunc_2()
{
}

// @gms 0x1402d07f0 ?OnStart@GameEventShutdownMapleSurvivalPass@@UEAAXXZ
void GameEventShutdownMapleSurvivalPass::OnStart()
{
    FUN_1407d1800(&TSingleton<CGameEventValueManager>::GetInstance()->m_12c0, m_id);
}

// @gms 0x1402d0810 ?vfunc_6@GameEventShutdownMapleSurvivalPass@@UEAAXXZ
void GameEventShutdownMapleSurvivalPass::vfunc_6()
{
    FUN_1407d1870(&TSingleton<CGameEventValueManager>::GetInstance()->m_12c0, m_id);
}


// ---- GameEventShutdownSurvivalObserver ----
static ClassObjectRegistrar s_regShutdownSurvivalObserver(L"GameEventShutdownSurvivalObserver", (ClassObjectCreateFn)CreateGameEventShutdownSurvivalObserver);
// @gms 0x1402d0830 ?CreateGameEventShutdownSurvivalObserver@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventShutdownSurvivalObserver() { return new GameEventShutdownSurvivalObserver; }

// @gms 0x1402d08a0 ?GetTypeName@GameEventShutdownSurvivalObserver@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventShutdownSurvivalObserver::GetTypeName() { return CStringW(L"GameEventShutdownSurvivalObserver"); }

// @gms 0x1402d08d0 ??0GameEventShutdownSurvivalObserver@@QEAA@XZ
GameEventShutdownSurvivalObserver::GameEventShutdownSurvivalObserver()
{
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d0910 ?vfunc_2@GameEventShutdownSurvivalObserver@@UEAAXXZ
void GameEventShutdownSurvivalObserver::vfunc_2()
{
}

// @gms 0x1402d0920 ?OnStart@GameEventShutdownSurvivalObserver@@UEAAXXZ
void GameEventShutdownSurvivalObserver::OnStart()
{
    FUN_1407d1ac0(&TSingleton<CGameEventValueManager>::GetInstance()->m_1300, m_id);
}

// @gms 0x1402d0940 ?vfunc_6@GameEventShutdownSurvivalObserver@@UEAAXXZ
void GameEventShutdownSurvivalObserver::vfunc_6()
{
    FUN_1407d1b30(&TSingleton<CGameEventValueManager>::GetInstance()->m_1300, m_id);
}


// ---- GameEventSurvivalHotField ----
static ClassObjectRegistrar s_regSurvivalHotField(L"GameEventSurvivalHotField", (ClassObjectCreateFn)CreateGameEventSurvivalHotField);
// @gms 0x1402d0960 ?CreateGameEventSurvivalHotField@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalHotField() { return new GameEventSurvivalHotField; }

// @gms 0x1402d09a0 ?GetTypeName@GameEventSurvivalHotField@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalHotField::GetTypeName() { return CStringW(L"GameEventSurvivalHotField"); }

// @gms 0x1402d09d0 ??0GameEventSurvivalHotField@@QEAA@XZ
GameEventSurvivalHotField::GameEventSurvivalHotField()
{
    m_spContext.AssignRaw(new Unk_FieldObjectDropContext);
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d0ad0 ?vfunc_2@GameEventSurvivalHotField@@UEAAXXZ
void GameEventSurvivalHotField::vfunc_2()
{
}

// @gms 0x1402d0b00 ?vfunc_3@GameEventSurvivalHotField@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventSurvivalHotField::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    m_spContext->Write(MS2_GE_OUT(out));
}

// @gms 0x1402d0b40 ?vfunc_4@GameEventSurvivalHotField@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventSurvivalHotField::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_spContext->Read(*(CInPacket*)in);
}

// @gms 0x1402d0ae0 ?OnStart@GameEventSurvivalHotField@@UEAAXXZ
void GameEventSurvivalHotField::OnStart()
{
}

// @gms 0x1402d0af0 ?vfunc_6@GameEventSurvivalHotField@@UEAAXXZ
void GameEventSurvivalHotField::vfunc_6()
{
}


// ---- GameEventSurvivalDoubleHotField ----
static ClassObjectRegistrar s_regSurvivalDoubleHotField(L"GameEventSurvivalDoubleHotField", (ClassObjectCreateFn)CreateGameEventSurvivalDoubleHotField);
// @gms 0x1402d0b80 ?CreateGameEventSurvivalDoubleHotField@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalDoubleHotField() { return new GameEventSurvivalDoubleHotField; }

// @gms 0x1402d0ca0 ?GetTypeName@GameEventSurvivalDoubleHotField@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalDoubleHotField::GetTypeName() { return CStringW(L"GameEventSurvivalDoubleHotField"); }

// @gms 0x1402d0cd0 ??0GameEventSurvivalDoubleHotField@@QEAA@XZ
GameEventSurvivalDoubleHotField::GameEventSurvivalDoubleHotField()
{
    m_spOwnContext.AssignRaw(new Unk_FieldObjectDropContext);
    SetFlag(1);
    SetFlag(3);
}


// ---- GameEventSurvivalHotTime ----
static ClassObjectRegistrar s_regSurvivalHotTime(L"GameEventSurvivalHotTime", (ClassObjectCreateFn)CreateGameEventSurvivalHotTime);
// @gms 0x1402d0dd0 ?CreateGameEventSurvivalHotTime@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalHotTime() { return new GameEventSurvivalHotTime; }

// @gms 0x1402d0ef0 ?GetTypeName@GameEventSurvivalHotTime@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalHotTime::GetTypeName() { return CStringW(L"GameEventSurvivalHotTime"); }

// @gms 0x1402d0f20 ??0GameEventSurvivalHotTime@@QEAA@XZ
GameEventSurvivalHotTime::GameEventSurvivalHotTime()
{
    m_spOwnContext.AssignRaw(new Unk_FieldObjectDropContext);
    SetFlag(1);
    SetFlag(3);
}


// ---- GameEventLuckyChance ----
static ClassObjectRegistrar s_regLuckyChance(L"GameEventLuckyChance", (ClassObjectCreateFn)CreateGameEventLuckyChance);
// @gms 0x1402d1020 ?CreateGameEventLuckyChance@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventLuckyChance() { return new GameEventLuckyChance; }

// @gms 0x1402d1140 ?GetTypeName@GameEventLuckyChance@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventLuckyChance::GetTypeName() { return CStringW(L"GameEventLuckyChance"); }

// @gms 0x1402d1170 ??0GameEventLuckyChance@@QEAA@XZ
GameEventLuckyChance::GameEventLuckyChance()
{
    m_spContext.AssignRaw(new Unk_DayItemContext);
    SetFlag(1);
}

// @gms 0x1402d1270 ?vfunc_2@GameEventLuckyChance@@UEAAXXZ
void GameEventLuckyChance::vfunc_2()
{
}

// @gms 0x1402d12a0 ?vfunc_3@GameEventLuckyChance@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventLuckyChance::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    m_spContext->Write(MS2_GE_OUT(out));
}

// @gms 0x1402d12e0 ?vfunc_4@GameEventLuckyChance@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventLuckyChance::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_spContext->Read(*(CInPacket*)in);
}

// @gms 0x1402d1280 ?OnStart@GameEventLuckyChance@@UEAAXXZ
void GameEventLuckyChance::OnStart()
{
}

// @gms 0x1402d1290 ?vfunc_6@GameEventLuckyChance@@UEAAXXZ
void GameEventLuckyChance::vfunc_6()
{
}


// ---- GameEventSurvivalBox ----
static ClassObjectRegistrar s_regSurvivalBox(L"GameEventSurvivalBox", (ClassObjectCreateFn)CreateGameEventSurvivalBox);
// @gms 0x1402d1320 ?CreateGameEventSurvivalBox@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalBox() { return new GameEventSurvivalBox; }

// @gms 0x1402d1450 ?GetTypeName@GameEventSurvivalBox@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalBox::GetTypeName() { return CStringW(L"GameEventSurvivalBox"); }

// @gms 0x1402d1480 ??0GameEventSurvivalBox@@QEAA@XZ
GameEventSurvivalBox::GameEventSurvivalBox()
{
    m_spContext.AssignRaw(new Unk_FieldObjectDropListContext);
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d1590 ?vfunc_2@GameEventSurvivalBox@@UEAAXXZ
void GameEventSurvivalBox::vfunc_2()
{
}

// @gms 0x1402d15c0 ?vfunc_3@GameEventSurvivalBox@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventSurvivalBox::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    m_spContext->Write(MS2_GE_OUT(out));
}

// @gms 0x1402d1600 ?vfunc_4@GameEventSurvivalBox@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventSurvivalBox::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_spContext->Read(*(CInPacket*)in);
}

// @gms 0x1402d15a0 ?OnStart@GameEventSurvivalBox@@UEAAXXZ
void GameEventSurvivalBox::OnStart()
{
}

// @gms 0x1402d15b0 ?vfunc_6@GameEventSurvivalBox@@UEAAXXZ
void GameEventSurvivalBox::vfunc_6()
{
}


// ---- GameEventSurvivalMonster ----
static ClassObjectRegistrar s_regSurvivalMonster(L"GameEventSurvivalMonster", (ClassObjectCreateFn)CreateGameEventSurvivalMonster);
// @gms 0x1402d1640 ?CreateGameEventSurvivalMonster@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalMonster() { return new GameEventSurvivalMonster; }

// @gms 0x1402d1770 ?GetTypeName@GameEventSurvivalMonster@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalMonster::GetTypeName() { return CStringW(L"GameEventSurvivalMonster"); }

// @gms 0x1402d17a0 ??0GameEventSurvivalMonster@@QEAA@XZ
GameEventSurvivalMonster::GameEventSurvivalMonster()
{
    m_spContext.AssignRaw(new SurvivalHotMonsterContext);
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d18b0 ?vfunc_2@GameEventSurvivalMonster@@UEAAXXZ
void GameEventSurvivalMonster::vfunc_2()
{
}

// @gms 0x1402d18e0 ?vfunc_3@GameEventSurvivalMonster@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventSurvivalMonster::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    m_spContext->Write(MS2_GE_OUT(out));
}

// @gms 0x1402d1920 ?vfunc_4@GameEventSurvivalMonster@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventSurvivalMonster::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_spContext->Read(*(CInPacket*)in);
}

// @gms 0x1402d18c0 ?OnStart@GameEventSurvivalMonster@@UEAAXXZ
void GameEventSurvivalMonster::OnStart()
{
}

// @gms 0x1402d18d0 ?vfunc_6@GameEventSurvivalMonster@@UEAAXXZ
void GameEventSurvivalMonster::vfunc_6()
{
}


// ---- GameEventSurvivalPlayRewards ----
static ClassObjectRegistrar s_regSurvivalPlayRewards(L"GameEventSurvivalPlayRewards", (ClassObjectCreateFn)CreateGameEventSurvivalPlayRewards);
// @gms 0x1402d1960 ?CreateGameEventSurvivalPlayRewards@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalPlayRewards() { return new GameEventSurvivalPlayRewards; }

// @gms 0x1402d1a20 ?GetTypeName@GameEventSurvivalPlayRewards@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalPlayRewards::GetTypeName() { return CStringW(L"GameEventSurvivalPlayRewards"); }

// @gms 0x1402d1a50 ??0GameEventSurvivalPlayRewards@@QEAA@XZ
GameEventSurvivalPlayRewards::GameEventSurvivalPlayRewards()
{
    SetFlag(1);
    m_spContext = NULL;
}

// @gms 0x1402d1ae0 ?vfunc_2@GameEventSurvivalPlayRewards@@UEAAXXZ
void GameEventSurvivalPlayRewards::vfunc_2()
{
    m_spContext.AssignRaw(new Unk_GameRuleC00Context);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFromString(&doc, m_68) == 0)
        return;
    TiXmlElement* pRoot = ((TiXmlElement*)&doc)->FirstChildElement("rewards");
    if (pRoot == NULL)
        return;
    for (TiXmlElement* pNode = pRoot->FirstChildElement("v"); pNode; pNode = pNode->NextSiblingElement("v"))
    {
        CStringW strRanking;
        CStringW strRankRange;
        unsigned nItemId;
        unsigned nCount;
        int nGrade;
        XmlGetAttr(pNode, "itemID", nItemId);
        XmlGetAttr(pNode, "count", nCount);
        XmlGetAttr(pNode, "grade", nGrade);
        XmlGetAttr(pNode, "ranking", strRanking);
        XmlGetAttr(pNode, "rank_range", strRankRange);
        if (strRanking.IsEmpty() == strRankRange.IsEmpty())
            Unk_PlayRewardsLog(GetLogString(), L"{0} need to set one [ranking:{1}][rank_range:{2}] ge_id={2}", L"GameEventSurvivalPlayRewards::OnInit",
                               strRanking, strRankRange, (unsigned)m_id);

        ATL::CAtlArray<int> ranking;
        int nPos = 0;
        for (CStringW strToken = strRanking.Tokenize(L",", nPos); !strToken.IsEmpty(); strToken = strRanking.Tokenize(L",", nPos))
            ranking.Add(_wtoi(strToken));
        ATL::CAtlArray<int> range;
        int nRangePos = 0;
        for (CStringW strToken = strRankRange.Tokenize(L"-", nRangePos); !strToken.IsEmpty(); strToken = strRankRange.Tokenize(L"-", nRangePos))
            range.Add(_wtoi(strToken));

        ATL::CAtlArray<unsigned> ranks;
        if (range.GetCount() > 0)
        {
            unsigned nFirst = range[0];
            unsigned nLast = nFirst;
            if (range.GetCount() > 1)
                nLast = range[1];
            for (unsigned nRank = nFirst; nRank <= nLast; ++nRank)
                ranks.Add(nRank);
        }
        else
        {
            for (unsigned i = 0; i < ranking.GetCount(); ++i)
                ranks.Add(ranking[i]);
        }
        for (unsigned i = 0; i < ranks.GetCount(); ++i)
        {
            unsigned nRank = ranks[i];
            MS2Ptr<ItemEntity> spItem;
            if (m_spContext->m_items.Lookup(nRank, spItem))
            {
                Unk_PlayRewardsLog(GetLogString(), L"{0} duplicated rank value. [rank:{1}] ge_id={2}", L"GameEventSurvivalPlayRewards::OnInit", nRank, (unsigned)m_id);
                continue;
            }
            m_spContext->m_items.SetAt(nRank, MS2Ptr<ItemEntity>(new ItemEntity(nItemId, nGrade, nCount, false, false, false, false)));
        }
    }
}

// @gms 0x1402d2440 ?vfunc_3@GameEventSurvivalPlayRewards@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventSurvivalPlayRewards::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    m_spContext->Write(MS2_GE_OUT(out));
}

// @gms 0x1402d2480 ?vfunc_4@GameEventSurvivalPlayRewards@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventSurvivalPlayRewards::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_spContext->Read(*(CInPacket*)in);
}

// @gms 0x1402d23c0 ?OnStart@GameEventSurvivalPlayRewards@@UEAAXXZ
void GameEventSurvivalPlayRewards::OnStart()
{
    if (m_spContext)
        TSingleton<CGameRule>::GetInstance()->FUN_14047d3a0(m_spContext);
}

// @gms 0x1402d2400 ?vfunc_6@GameEventSurvivalPlayRewards@@UEAAXXZ
void GameEventSurvivalPlayRewards::vfunc_6()
{
    if (m_spContext)
        TSingleton<CGameRule>::GetInstance()->FUN_14047d3a0(NULL);
}


// ---- GameEventSurvivalKillExp ----
static ClassObjectRegistrar s_regSurvivalKillExp(L"GameEventSurvivalKillExp", (ClassObjectCreateFn)CreateGameEventSurvivalKillExp);
// @gms 0x1402d24c0 ?CreateGameEventSurvivalKillExp@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalKillExp() { return new GameEventSurvivalKillExp; }

// @gms 0x1402d2540 ?GetTypeName@GameEventSurvivalKillExp@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalKillExp::GetTypeName() { return CStringW(L"GameEventSurvivalKillExp"); }

// @gms 0x1402d2570 ??0GameEventSurvivalKillExp@@QEAA@XZ
GameEventSurvivalKillExp::GameEventSurvivalKillExp()
{
    SetFlag(1);
    SetFlag(3);
    m_d0 = 0;
}

// @gms 0x1402d25c0 ?vfunc_2@GameEventSurvivalKillExp@@UEAAXXZ
void GameEventSurvivalKillExp::vfunc_2()
{
    m_d0 = FUN_140718200(m_68);
}

// @gms 0x1402d2630 ?vfunc_3@GameEventSurvivalKillExp@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventSurvivalKillExp::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    out->WriteInt(m_d0);
}

// @gms 0x1402d2670 ?vfunc_4@GameEventSurvivalKillExp@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventSurvivalKillExp::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_d0 = MS2_GE_READ_INT(in);
}

// @gms 0x1402d25f0 ?OnStart@GameEventSurvivalKillExp@@UEAAXXZ
void GameEventSurvivalKillExp::OnStart()
{
    TSingleton<CGameRule>::GetInstance()->FUN_14047d490(m_d0);
}

// @gms 0x1402d2610 ?vfunc_6@GameEventSurvivalKillExp@@UEAAXXZ
void GameEventSurvivalKillExp::vfunc_6()
{
    TSingleton<CGameRule>::GetInstance()->FUN_14047d490(0);
}


// ---- GameEventSurvivalTimeExp ----
static ClassObjectRegistrar s_regSurvivalTimeExp(L"GameEventSurvivalTimeExp", (ClassObjectCreateFn)CreateGameEventSurvivalTimeExp);
// @gms 0x1402d26b0 ?CreateGameEventSurvivalTimeExp@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventSurvivalTimeExp() { return new GameEventSurvivalTimeExp; }

// @gms 0x1402d2730 ?GetTypeName@GameEventSurvivalTimeExp@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventSurvivalTimeExp::GetTypeName() { return CStringW(L"GameEventSurvivalTimeExp"); }

// @gms 0x1402d2760 ??0GameEventSurvivalTimeExp@@QEAA@XZ
GameEventSurvivalTimeExp::GameEventSurvivalTimeExp()
{
    SetFlag(1);
    SetFlag(3);
    m_d0 = 0;
}

// @gms 0x1402d27b0 ?vfunc_2@GameEventSurvivalTimeExp@@UEAAXXZ
void GameEventSurvivalTimeExp::vfunc_2()
{
    m_d0 = FUN_140718200(m_68);
}

// @gms 0x1402d2820 ?vfunc_3@GameEventSurvivalTimeExp@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventSurvivalTimeExp::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    out->WriteInt(m_d0);
}

// @gms 0x1402d2860 ?vfunc_4@GameEventSurvivalTimeExp@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventSurvivalTimeExp::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_d0 = MS2_GE_READ_INT(in);
}

// @gms 0x1402d27e0 ?OnStart@GameEventSurvivalTimeExp@@UEAAXXZ
void GameEventSurvivalTimeExp::OnStart()
{
    TSingleton<CGameRule>::GetInstance()->FUN_14047d570(m_d0);
}

// @gms 0x1402d2800 ?vfunc_6@GameEventSurvivalTimeExp@@UEAAXXZ
void GameEventSurvivalTimeExp::vfunc_6()
{
    TSingleton<CGameRule>::GetInstance()->FUN_14047d570(0);
}


// ---- GameEventMapleSurvivalPassBundle ----
static ClassObjectRegistrar s_regMapleSurvivalPassBundle(L"GameEventMapleSurvivalPassBundle", (ClassObjectCreateFn)CreateGameEventMapleSurvivalPassBundle);
// @gms 0x1402d57c0 ?CreateGameEventMapleSurvivalPassBundle@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventMapleSurvivalPassBundle() { return new GameEventMapleSurvivalPassBundle; }

// @gms 0x1402d5830 ?GetTypeName@GameEventMapleSurvivalPassBundle@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventMapleSurvivalPassBundle::GetTypeName() { return CStringW(L"GameEventMapleSurvivalPassBundle"); }

// @gms 0x1402d5860 ??0GameEventMapleSurvivalPassBundle@@QEAA@XZ
GameEventMapleSurvivalPassBundle::GameEventMapleSurvivalPassBundle()
{
    SetFlag(1);
    SetFlag(3);
}

// @gms 0x1402d58a0 ?vfunc_2@GameEventMapleSurvivalPassBundle@@UEAAXXZ
void GameEventMapleSurvivalPassBundle::vfunc_2()
{
    m_d0 = ParseInt64W(m_68);
    m_d8 = ParseInt64W(m_70);
    m_e0 = FUN_140718200(m_78);
}

// @gms 0x1402d5950 ?vfunc_3@GameEventMapleSurvivalPassBundle@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventMapleSurvivalPassBundle::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    out->WriteInt64(m_d0);
    out->WriteInt64(m_d8);
    out->WriteInt(m_e0);
}

// @gms 0x1402d59b0 ?vfunc_4@GameEventMapleSurvivalPassBundle@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventMapleSurvivalPassBundle::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_d0 = MS2_GE_R(in)->ReadInt64();
    m_d8 = MS2_GE_R(in)->ReadInt64();
    m_e0 = MS2_GE_READ_INT(in);
}

// @gms 0x1402d58f0 ?OnStart@GameEventMapleSurvivalPassBundle@@UEAAXXZ
void GameEventMapleSurvivalPassBundle::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_c50.Set(m_d0, m_d8, m_e0);
}

// @gms 0x1402d5930 ?vfunc_6@GameEventMapleSurvivalPassBundle@@UEAAXXZ
void GameEventMapleSurvivalPassBundle::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_c50.Clear();
}


// ---- GameEventLimitedQuantity ----
static ClassObjectRegistrar s_regLimitedQuantity(L"GameEventLimitedQuantity", (ClassObjectCreateFn)CreateGameEventLimitedQuantity);
// @gms 0x1402d6ce0 ?CreateGameEventLimitedQuantity@@YAPEAVGameEvent@@XZ
GameEvent* CreateGameEventLimitedQuantity() { return new GameEventLimitedQuantity; }

// @gms 0x1402d6d50 ?GetTypeName@GameEventLimitedQuantity@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW GameEventLimitedQuantity::GetTypeName() { return CStringW(L"GameEventLimitedQuantity"); }

// @gms 0x1402d6d80 ??0GameEventLimitedQuantity@@QEAA@XZ
GameEventLimitedQuantity::GameEventLimitedQuantity()
{
    SetFlag(1);
}

// @gms 0x1402d6dd0 ?vfunc_2@GameEventLimitedQuantity@@UEAAXXZ
void GameEventLimitedQuantity::vfunc_2()
{
    m_spContext.AssignRaw(new LimitedQuantityContext);
    m_spContext->ParseRange(m_68);
    m_spContext->LoadItems(m_70);
    m_spContext->m_eventId = m_id;
}

// @gms 0x1402d6e90 ?vfunc_3@GameEventLimitedQuantity@@UEAAXPEAVUnk_GEOut@@@Z
void GameEventLimitedQuantity::vfunc_3(Unk_GEOut* out)
{
    GameEvent::vfunc_3(out);
    if (m_spContext)
        m_spContext->Write(MS2_GE_OUT(out));
}

// @gms 0x1402d6ee0 ?vfunc_4@GameEventLimitedQuantity@@UEAAXPEAUUnk_GEIn@@@Z
void GameEventLimitedQuantity::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    m_spContext.AssignRaw(new LimitedQuantityContext);
    m_spContext->Read(*(CInPacket*)in);
}

// @gms 0x1402d6f80 ?OnStart@GameEventLimitedQuantity@@UEAAXXZ
void GameEventLimitedQuantity::OnStart()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_limitedQuantity.Add(m_spContext);
}

// @gms 0x1402d6fc0 ?vfunc_6@GameEventLimitedQuantity@@UEAAXXZ
void GameEventLimitedQuantity::vfunc_6()
{
    TSingleton<CGameEventValueManager>::GetInstance()->m_limitedQuantity.Remove(m_spContext);
}
#endif  // MS2_GMS2
