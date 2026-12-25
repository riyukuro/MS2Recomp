// gameevent_gms2.h - the game events only the GMS2 client has: most are rewards, shut downs and Maple Survival (its battle royale). See
// gameevent.h for the base class and gms2/docs/common.md for the values and the packets. The class names are the registered ones;
// the member names are invented. The file name is invented.
#pragma once
#include "ms2/commonfiles/gameevent.h"
#include "ms2/commonfiles/gameeventcontext.h"
#include "ms2/commonfiles/gamerule.h"

// Extra reward of a dungeon cleared with helpers: value1 is the DungeonBonusRewardCtx XML list.
class GameEventDungeonHelpBonusReward : public GameEvent
{
public:
    GameEventDungeonHelpBonusReward();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    std::vector<MS2Ptr<DungeonBonusRewardCtx> > m_d0;       // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventDungeonHelpBonusReward, 0xe8);

// Mini game reward rate: value1.
class GameEventMiniGameReward : public GameEvent
{
public:
    GameEventMiniGameReward();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    int m_d0;                                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventMiniGameReward, 0xd8);

// Field boss reward rate, one per event id: value1.
class GameEventFieldBossReward : public GameEvent
{
public:
    GameEventFieldBossReward();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    int m_d0;                                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventFieldBossReward, 0xd8);

// Reward of a dungeon run with guild members: value1 the dungeon group type, value2 and value3 the two rates.
class GameEventGuildPartyDungeonReward : public GameEvent
{
public:
    GameEventGuildPartyDungeonReward();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    Unk_DungeonGroupType m_d0;                              // +0xd0
    int m_d4;                                               // +0xd4
    int m_d8;                                               // +0xd8
};
MS2_GMS2_CHECK_SIZE(GameEventGuildPartyDungeonReward, 0xe0);

// Ranked duel reward rate: value1.
class GameEventRankDuelReward : public GameEvent
{
public:
    GameEventRankDuelReward();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    int m_d0;                                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventRankDuelReward, 0xd8);

// A switch: more pieces of the premium items in the NPC shops.
class GameEventNpcShopPremiumItemBonusCount : public GameEvent
{
public:
    GameEventNpcShopPremiumItemBonusCount();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();
};
MS2_GMS2_CHECK_SIZE(GameEventNpcShopPremiumItemBonusCount, 0xd0);

// Shows hidden goods of an NPC shop: value1 the shop id, value2 a comma list.
class GameEventNpcShopShowItem : public GameEvent
{
public:
    GameEventNpcShopShowItem();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    unsigned m_d0;                                          // +0xd0
    ATL::CAtlArray<int> m_d8;                               // +0xd8
};
MS2_GMS2_CHECK_SIZE(GameEventNpcShopShowItem, 0xf8);

// Swaps a recommended item of the merat market: value1..value3.
class GameEventMeratMarketRecommendSwap : public GameEvent
{
public:
    GameEventMeratMarketRecommendSwap();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    int m_d0;                                               // +0xd0
    int m_d4;                                               // +0xd4
    int m_d8;                                               // +0xd8
};
MS2_GMS2_CHECK_SIZE(GameEventMeratMarketRecommendSwap, 0xe0);

// Switches drop boxes off: value1 is an XML list of <v dropId>.
class GameEventShutdownDropId : public GameEvent
{
public:
    GameEventShutdownDropId();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    std::set<unsigned> m_d0;                                // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownDropId, 0xe0);

// Switches quests off: value1 a comma list of quest ids, value2 one of quest kinds.
class GameEventShutdownQuest : public GameEvent
{
public:
    GameEventShutdownQuest();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    ATL::CAtlArray<int> m_d0;                               // +0xd0
    ATL::CAtlArray<int> m_f0;                               // +0xf0
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownQuest, 0x110);

// Switches item transfer off for a comma list of kinds.
class GameEventShutdownItemTransfer : public GameEvent
{
public:
    GameEventShutdownItemTransfer();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    ATL::CAtlArray<int> m_d0;                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownItemTransfer, 0xf0);

// Switches couple emotions off: a comma list.
class GameEventShutdownCoupleEmotion : public GameEvent
{
public:
    GameEventShutdownCoupleEmotion();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    ATL::CAtlArray<int> m_d0;                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownCoupleEmotion, 0xf0);

// Switches parts of the wedding content off: value1 kinds 0..6, value2 kinds 0..1.
class GameEventShutdownWedding : public GameEvent
{
public:
    GameEventShutdownWedding();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    ATL::CAtlArray<int> m_d0;                               // +0xd0
    ATL::CAtlArray<int> m_f0;                               // +0xf0
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownWedding, 0x110);

// An operator tool event (IDIP is the name of the publisher's interface): value1 the kind; runs to the end time.
class GameEventIDIP : public GameEvent
{
public:
    GameEventIDIP();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    int m_d0;                                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventIDIP, 0xd8);

// Switches options off in the item remake: a comma list.
class GameEventShutdownItemRemakeOption : public GameEvent
{
public:
    GameEventShutdownItemRemakeOption();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();

private:
    ATL::CAtlArray<int> m_d0;                               // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownItemRemakeOption, 0xf0);

// Switches Maple Survival off.
class GameEventShutdownMapleSurvival : public GameEvent
{
public:
    GameEventShutdownMapleSurvival();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownMapleSurvival, 0xd0);

// Switches the squad mode of Maple Survival off.
class GameEventShutdownMapleSurvivalSquad : public GameEvent
{
public:
    GameEventShutdownMapleSurvivalSquad();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownMapleSurvivalSquad, 0xd0);

// Switches the Maple Survival pass off.
class GameEventShutdownMapleSurvivalPass : public GameEvent
{
public:
    GameEventShutdownMapleSurvivalPass();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownMapleSurvivalPass, 0xd0);

// Switches the observer mode of Maple Survival off.
class GameEventShutdownSurvivalObserver : public GameEvent
{
public:
    GameEventShutdownSurvivalObserver();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void OnStart();
    virtual void vfunc_6();
};
MS2_GMS2_CHECK_SIZE(GameEventShutdownSurvivalObserver, 0xd0);

// Maple Survival fields with a better drop chance; the client only stores it (a tooltip or map mark would read it).
class GameEventSurvivalHotField : public GameEvent
{
public:
    GameEventSurvivalHotField();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

protected:
    MS2Ptr<Unk_FieldObjectDropContext> m_spContext;         // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalHotField, 0xe0);

// The second kind of hot field.
class GameEventSurvivalDoubleHotField : public GameEventSurvivalHotField
{
public:
    GameEventSurvivalDoubleHotField();
    virtual CStringW GetTypeName();

private:
    MS2Ptr<Unk_FieldObjectDropContext> m_spOwnContext;      // +0xe0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalDoubleHotField, 0xf0);

// A hot field for a time of the day.
class GameEventSurvivalHotTime : public GameEventSurvivalHotField
{
public:
    GameEventSurvivalHotTime();
    virtual CStringW GetTypeName();

private:
    MS2Ptr<Unk_FieldObjectDropContext> m_spOwnContext;      // +0xe0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalHotTime, 0xf0);

// Lucky chance: the client reads nothing but the id.
class GameEventLuckyChance : public GameEvent
{
public:
    GameEventLuckyChance();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    MS2Ptr<Unk_DayItemContext> m_spContext;                 // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventLuckyChance, 0xe0);

// Items in the boxes of Maple Survival.
class GameEventSurvivalBox : public GameEvent
{
public:
    GameEventSurvivalBox();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    MS2Ptr<Unk_FieldObjectDropListContext> m_spContext;     // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalBox, 0xe0);

// Items of the monsters of Maple Survival.
// The image has a class of its own for the monster drops, derived from the box context without new members (vftable 1418ad600).
class SurvivalHotMonsterContext : public Unk_FieldObjectDropListContext {};
class GameEventSurvivalMonster : public GameEvent
{
public:
    GameEventSurvivalMonster();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    MS2Ptr<Unk_FieldObjectDropListContext> m_spContext;     // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalMonster, 0xe0);

// Rewards by the place reached in Maple Survival: value1 is <rewards><v itemID count grade ranking="1,2" rank_range="3-10"/></rewards>.
class GameEventSurvivalPlayRewards : public GameEvent
{
public:
    GameEventSurvivalPlayRewards();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    MS2Ptr<Unk_GameRuleC00Context> m_spContext;             // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalPlayRewards, 0xe0);

// The exp of a kill in Maple Survival: value1.
class GameEventSurvivalKillExp : public GameEvent
{
public:
    GameEventSurvivalKillExp();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    unsigned m_d0;                                          // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalKillExp, 0xd8);

// The exp of the time survived in Maple Survival: value1.
class GameEventSurvivalTimeExp : public GameEvent
{
public:
    GameEventSurvivalTimeExp();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    unsigned m_d0;                                          // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventSurvivalTimeExp, 0xd8);

// Sale time of the pass bundle: value1 and value2 two times, value3 the goods id.
class GameEventMapleSurvivalPassBundle : public GameEvent
{
public:
    GameEventMapleSurvivalPassBundle();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    __int64 m_d0;                                           // +0xd0
    __int64 m_d8;                                           // +0xd8
    int m_e0;                                               // +0xe0
};
MS2_GMS2_CHECK_SIZE(GameEventMapleSurvivalPassBundle, 0xe8);

// Goods with a limited number of pieces: value1 a range, value2 the item list.
class GameEventLimitedQuantity : public GameEvent
{
public:
    GameEventLimitedQuantity();
    virtual CStringW GetTypeName();
    virtual void vfunc_2();
    virtual void vfunc_3(Unk_GEOut* out);
    virtual void vfunc_4(Unk_GEIn* in);
    virtual void OnStart();
    virtual void vfunc_6();

private:
    MS2Ptr<LimitedQuantityContext> m_spContext;             // +0xd0
};
MS2_GMS2_CHECK_SIZE(GameEventLimitedQuantity, 0xe0);
