// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The client's dungeon records: DungeonRecordCli (a
// DungeonRecord with the client-side counters: what is left today, the extra tickets, the bonus count) and the manager
// that owns them (DungeonRecordManagerCli: the room id -> record table, the rank reward table, the reward boost state,
// the packet handlers and the error notices), plus the container / MS2Ptr glue over them.
// MS2-UNIT: client\ms2\dungeonrecordcli.cpp
// MS2-GUESS-LOOKALIKES
// MS2-RANGE: 0x140b206b0-0x140b26ff0 .text$mn
// MS2-RANGE: 0x1400c7d40-0x1400c7e00 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??8?$MS2Ptr@VDungeonExtraRewardCountCtx@@@@QEBA_NPEAVDungeonExtraRewardCountCtx@@@Z 0x140b246a0 ; unique
// MS2-PIN: ??0?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@XZ 0x140b240b0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\dungeonrecordcli.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/client/ms2/dungeonrecordcli.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/uigamemenudialog.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/commonfiles/os.h"   // C3: Unk_OSInput::Read6..Read9
#include "ms2/commonfiles/gameevent.h"
#include "ms2/commonfiles/gamerule.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/clientconstants.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uidungeonexpenserewarddialog.h"
#endif  // MS2_GMS2

// ---- unit-local stand-ins ----

// The message box data (0x2a0 bytes; the owner is unit_140d73aa0). Only the pointer type is used here, so its
// MS2Ptr members stay the exe's (declared, not instantiated).
class CMsgBoxData;
typedef Delegate<bool(int, const CMsgBoxData&)> Unk_MsgBoxCallback;
template <> MS2Ptr<CMsgBoxData>::~MS2Ptr();
typedef MS2Ptr<CMsgBoxData> Unk_MsgBoxPtr;

// The end-of-dungeon photo dialog (owner: uidungeonclosingphotodialog.cpp; its header cannot be combined with
// ms2ptr_impl.h, so only the handler is declared here).
class UIDungeonClosingPhotoDialog : public UIObject
{
public:
    void OnClosingPhotoPacket(CInPacket& packet);
};

void* GetGameRule();   // C3: was GetGameRule

// Free functions of the exe, bound by their FUN_<va> names.
__int64 GetServerTime();
UIGameMenuDialog* FindGameMenuDialog(int nId);
CStringW GetStringCommonByKey(const CStringW& str);
void ShowSystemNotice(const CStringW& text, int nA, int nB);
void FUN_1412752d0(const CStringW& text, int nA);
CStringW GetStringByKey(CStringW str);
CStringW BlockFormat(int nId);
template <class A> CStringW FormatStringId(int nId, const A& a);
CStringW FormatMonthDayWeekday(const CMsTime& t);
void FUN_140d73ff0(CStringW text);
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
Unk_MsgBoxPtr ShowMessageBoxWithCallback(CStringW text, int nType, Unk_MsgBoxCallback cb);
extern __int64 DAT_143ab2828;

// Methods of the commonfiles units (their link symbols are not in the committed table), bound by VA: this first.
class DungeonRoomTable;
 // DungeonRoomTable::GetRoom


// the "the number of ... is in the order list" names (the .text$di initializer)
static CStringA s_orderNames[7] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- DungeonRecordCli ----

// @0x140b206b0
DungeonRecordCli::DungeonRecordCli()
{
}

// @0x140b206f0
DungeonRecordCli::DungeonRecordCli(unsigned nRoomID)
{
    m_dungeonRoomID = nRoomID;
    ResolveRoom();
}

// @0x140b20750
unsigned DungeonRecordCli::GetBonusRewardCountNow()
{
    return GetBonusRewardCount(GetServerTime());
}

// @0x140b20780
int DungeonRecordCli::GetMaxCount()
{
    if (m_pRoom == 0)
        return 0;
    if (IsExpired())
        return m_pRoom->m_rewardCount;
    return m_pRoom->m_rewardCount + m_bonusCount;
}

unsigned char FUN_140b24dc0(Unk_DungeonTimedValue<unsigned char>* p)
{
    return p->Get(GetServerTime());
}

// @0x140b207f0
unsigned DungeonRecordCli::GetExtraCountNow()
{
    return FUN_140b24dc0(&m_extraCount);
}

// @0x140b20820
long DungeonRecordCli::Get5c()
{
    return m_5c;
}

// @0x140b20840
int DungeonRecordCli::GetBonusCountNow()
{
    if (IsExpired())
        return 0;
    return m_bonusCount;
}

// @0x140b20880
__int64 DungeonRecordCli::GetExpire()
{
    return m_expire;
}

// @0x140b208a0
short DungeonRecordCli::Get60()
{
    return m_60;
}

// @0x140b208c0
short DungeonRecordCli::Get68(__int64 tNow)
{
#ifndef MS2_GMS2
    return m_68.Get(tNow);
#else   // MS2_GMS2
    return m_68Expire != 0 && m_68Expire > tNow ? m_68 : -1;     // no score; the KMS client answers 0
#endif  // !MS2_GMS2
}

// @0x140b208f0
bool DungeonRecordCli::HasCountLeft()
{
    if (IsExtraExhausted())
        return true;
    if (((class DungeonRecord*)(class DungeonRecord*)(this))->GetSubRewardCount() > 0)
    {
        if (((class DungeonRecord*)(class DungeonRecord*)(this))->GetClearCount(GetServerTime()) >= ((class DungeonRecord*)(class DungeonRecord*)(this))->GetSubRewardCount())
            return false;
    }
    return (unsigned)GetBonusRewardCountNow() < (unsigned)GetMaxCount();
}

// @0x140b20990
bool DungeonRecordCli::IsExtraExhausted()
{
    MS2Ptr<DungeonExtraRewardCountCtx> spEvent = ((CGameRule*)GetGameRule())->GetDungeonExtraRewardCount(m_dungeonRoomID);
    if (spEvent == 0)
        return false;
    return GetExtraCountNow() < spEvent->m_count;
}

// @0x140b20a40
unsigned short DungeonRecordCli::GetRaw68()
{
#ifndef MS2_GMS2
    return m_68.value;
#else   // MS2_GMS2
    return m_68;
#endif  // !MS2_GMS2
}

// @0x140b20a60
bool DungeonRecordCli::IsExpired()
{
    return GetServerTime() >= m_expire;
}

// ---- DungeonRecordManagerCli ----

// @0x140b20aa0
DungeonRecordManagerCli::DungeonRecordManagerCli()
    : m_records(10), m_rewards(17, 0.75f, 0.25f, 2.25f, 10), m_90(0), m_98(0), m_a0(1.0f), m_a4(1.0f)
{
}

// @0x140b20b70
size_t DungeonRecordManagerCli::GetRecordCount()
{
    return m_records.GetCount();
}

// @0x140b20ba0
void DungeonRecordManagerCli::Clear()
{
    m_records.RemoveAll();
    m_rewards.RemoveAll();
}

// @0x140b20be0
void DungeonRecordManagerCli::OnPacket(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 5:
        OnRecords(packet);
        break;
    case 6:
        OnAddRecord(packet);
        break;
    case 7:
        OnRewardNotice(packet);
        break;
    case 10 /*GMS2 0xb*/:
        OnClosingPhoto(packet);
        break;
    case 11 /*GMS2 0xc*/:
        OnOpenDialog(packet);
        break;

#ifdef MS2_GMS2
    case 9:
        OnExpenseReward(packet);
        break;
#endif  // MS2_GMS2
    case 0x12 /*GMS2 0x13*/:
        OnError(packet);
        break;
    case 0x13 /*GMS2 0x14*/:
        OnRewards(packet);
        break;
    case 0x14 /*GMS2 0x15*/:
        OnAddReward(packet);
        break;
    case 0x16 /*GMS2 0x17*/:
        OnBoostState(packet);
        break;
    }
}

// reads a count and that many (room id, record) pairs
// @0x140b22f40
CInputStream& ReadRecordMap(CInputStream& in, ATL::CRBMap<unsigned, DungeonRecordCliPtr>& map);
// @0x140b22ea0
CInputStream& ReadRankRewardMap(CInputStream& in, ATL::CAtlMap<unsigned, DungeonRankRewardPtr>& map);
CInputStream& ReadRankReward(CInputStream& in, DungeonRankRewardPtr& spReward);
CInputStream& ReadRecord(CInputStream& in, DungeonRecordCliPtr& spRecord);

// @0x140b20d40
void DungeonRecordManagerCli::OnRecords(CInPacket& packet)
{
    m_records.RemoveAll();
    ReadRecordMap(packet, m_records);
}

// @0x140b20d90
void DungeonRecordManagerCli::OnAddRecord(CInPacket& packet)
{
    DungeonRecordCliPtr spRecord(new DungeonRecordCli);
    packet >> *spRecord;
    m_records.SetAt(spRecord->GetDungeonRoomID(), spRecord);
    if (UIGameMenuDialog* pMenu = FindGameMenuDialog(0x4e28))
        pMenu->FUN_141938ae0(0x4f1c, 0);
}

// @0x140b20e80
void DungeonRecordManagerCli::OnRewardNotice(CInPacket& packet)
{
    int nKind = packet.ReadUInt8();
    int nValue = packet.ReadInt32();
    switch (nKind)
    {
    case 1:
        ShowSystemNotice(GetStringCommonByKey(L"s_room_dungeon_give_reward"), 1, 1);
        break;
    case 2:
        ShowSystemNotice(GetStringCommonByKey(L"s_room_dungeon_give_dungeonHelperReward"), 1, 1);
        break;
    case 3:
        ShowSystemNotice(GetStringCommonByKey(L"s_room_dungeon_reward_addExtraCount"), 1, 1);
        break;
    case 4:
        ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_room_dungeon_record_notify_change_expert", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nValue)), 1, 1);
        break;
    }
}

// the end-of-dungeon photo dialog, if open
// @0x140b23100
UIDungeonClosingPhotoDialog* FindClosingPhotoDialog(int nId)
{
    if (CUIService::GetInstance())
    {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIDungeonClosingPhotoDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x140b21150
void DungeonRecordManagerCli::OnClosingPhoto(CInPacket& packet)
{
    if (UIDungeonClosingPhotoDialog* pDlg = FindClosingPhotoDialog(0x4f19))
        pDlg->OnClosingPhotoPacket(packet);
}

// @0x140b21190
void DungeonRecordManagerCli::OnOpenDialog(CInPacket& packet)
{
    CUIService::GetInstance()->OpenDialog((eUIClassID)0x4ef9);
}

#ifdef MS2_GMS2
// the confirm box for the paid dungeon reward, if open
inline UIDungeonExpenseRewardDialog* FindExpenseRewardDialog(int nId)
{
    if (CUIService::GetInstance())
    {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIDungeonExpenseRewardDialog*>((UIObject*)p);
    }
    return 0;
}

// GMS2 only: the server shows the confirm box of a room's paid reward
// @gms 0x1405d45c0 ?OnExpenseReward@DungeonRecordManagerCli@@QEAAXAEAVCInPacket@@@Z
void DungeonRecordManagerCli::OnExpenseReward(CInPacket& packet)
{
    int nRoomId = packet.ReadInt32();
    int nCost = packet.ReadInt32();
    if (UIDungeonExpenseRewardDialog* pDlg = FindExpenseRewardDialog(0x4efb))
        pDlg->FUN_140f3ae40(nRoomId, nCost);
}
#endif  // MS2_GMS2

// @0x140b211c0
void DungeonRecordManagerCli::OnAddRecordExtra(CInPacket& packet)
{
    DungeonRecordCliPtr spRecord(new DungeonRecordCli);
    packet >> *spRecord;
    m_records.SetAt(spRecord->GetDungeonRoomID(), spRecord);
    ShowSystemNotice(GetStringCommonByKey(L"s_room_dungeon_reward_addExtraCount"), 1, 1);
    if (UIGameMenuDialog* pMenu = FindGameMenuDialog(0x4e28))
        pMenu->FUN_141938ae0(0x4f1c, 0);
}

// @0x140b21310
void DungeonRecordManagerCli::OnError(CInPacket& packet)
{
    int nError = packet.ReadInt32();
    int nArg = packet.ReadInt32();
    switch (nError)
    {
    case 1:
        FUN_140d73ff0(L"s_room_party_err_not_chief");
        break;
    case 2:
        FUN_140d73ff0(L"s_room_party_err_full_room");
        break;
    case 3:
        FUN_140d73ff0(L"s_room_dungeon_error_invalidPartyOID");
        break;
    case 4:
    {
        DungeonRoomPtr spRoom = reinterpret_cast<DungeonRoomTable*>(DungeonRoomTable::GetInstance())->GetRoom((unsigned)nArg);
        if (spRoom == 0)
            break;
        {
            DungeonRecordCliPtr spRecord = GetRecord(((class DungeonRoom*)(class DungeonRoom*)(spRoom.operator->()))->GetDungeonRoomID());
            if (spRecord.get())
                ShowMessageBox(FormatStringId<CStringW>(0x9a2, FormatMonthDayWeekday(spRecord->GetExpire())), 0, 0, L"");
        }
        break;
    }
    case 5:
        FUN_140d73ff0(L"s_room_dungeon_reward_CantUseExtraReward");
        break;
    case 7:
        FUN_140d73ff0(L"s_room_dungeon_max_reward_count");
        break;
    case 6:
        ShowLackExtraTicket(nArg);
        break;
    case 8:
        FUN_140d73ff0(L"s_room_dungeon_expired");
        break;
    case 9:
        FUN_140d73ff0(L"s_room_dungeon_commingSoon");
        break;
    case 10:
        FUN_140d73ff0(L"s_room_dungeon_canEnterOnDungeonMatch");
        break;
    case 0xb:
        FUN_140d73ff0(L"s_room_dungeon_canEnterTutorialField");
        break;
    case 0xc:
        FUN_140d73ff0(L"s_room_dungeon_canEnterDayOfWeeks");
        break;
    case 0xd:
        FUN_140d73ff0(L"s_room_dungeon_AlreadyChaosHall");
        break;
    case 0xe:
        FUN_140d73ff0(L"s_room_dungeon_AlreadyLapentaHall");
        break;
    case 0xf:
        FUN_140d73ff0(L"s_room_dungeon_AlreadyColosseumHall");
        break;
    case 0x10:
        FUN_140d73ff0(L"s_room_dungeon_CantEnterInDungeon");
        break;
    case 0x11:
        ShowMessageBoxWithCallback(FUN_14028dfa0<int>(CStringW(L"s_room_dungeon_OverMaxUserCount"), nArg), 0, Unk_MsgBoxCallback());
        break;
    case 0x12:
        ShowMessageBoxWithCallback(FUN_14028dfa0<int>(CStringW(L"s_room_dungeon_UnderMinUserCount"), nArg), 0, Unk_MsgBoxCallback());
        break;
    case 0x13:
        FUN_1412752d0(L"s_room_dungeon_noRewardDayOfWeeks", 1);
        break;
    case 0x14:
        FUN_140d73ff0(L"s_room_dungeon_HasNotLimitItem");
        break;
    case 0x15:
        FUN_140d73ff0(L"s_room_dungeon_NotAllowTime");
        break;
    case 0x16:
        FUN_140d73ff0(L"s_room_dungeon_CantUseAtDungeonRoom");
        break;
    case 0x17:
        FUN_140d73ff0(L"s_room_dungeon_notOpenTimeDungeon");
        break;
    case 0x18:
        FUN_140d73ff0(L"s_room_dungeon_cannot_giveup_yet");
        break;
    case 0x19:
        FUN_140d73ff0(L"s_room_dungeon_require_guild_partry");
        break;
    case 0x1a:
        FUN_140d73ff0(L"s_room_dungeon_require_guild_join_date");
        break;
    case 0x1b:
        FUN_140d73ff0(L"s_room_dungeon_shutdown_find_dungeon_helper");
        break;
    case 0x1c:
        FUN_140d73ff0(L"s_room_dungeon_is_not_open_period_date");
        break;
    case 0x1d:
        FUN_140d73ff0(L"s_room_dungeon_is_not_open_period");
        break;
    case 0x1e:
        FUN_140d73ff0(L"s_room_dungeon_cant_enter_in_partymember");
        break;
    case 0x1f:
        ShowSystemNotice(GetStringByKey(CStringW(L"s_room_dungeon_error_used_reset_united_reward")), 1, 1);
        break;
    case 0x20:
        ShowSystemNotice(GetStringByKey(CStringW(L"s_room_dungeon_error_still_have_united_reawrd")), 1, 1);
        break;
    case 0x21:
        ShowSystemNotice(GetStringByKey(CStringW(L"s_room_dungeon_error_shutdown_united_reawrd_reset")), 1, 1);
        break;
    default:
        MS2_ASSERT_AT(0x15c, 0);
        break;
    }
}

// @0x140b21f90
void DungeonRecordManagerCli::OnRewards(CInPacket& packet)
{
    m_rewards.RemoveAll();
    ReadRankRewardMap(packet, m_rewards);
}

// @0x140b21fe0
void DungeonRecordManagerCli::OnAddReward(CInPacket& packet)
{
    DungeonRankRewardPtr spReward(new DungeonRankReward);
    packet >> *spReward;
    m_rewards.SetAt(spReward->m_18, spReward);
}

// @0x140b220a0
void DungeonRecordManagerCli::OnBoostState(CInPacket& packet)
{
    reinterpret_cast<Unk_OSInput&>(static_cast<CInputStream&>(packet)).Read8(m_90);
    reinterpret_cast<Unk_OSInput&>(static_cast<CInputStream&>(packet)).Read7(m_98);
}

// @0x140b22100
void DungeonRecordManagerCli::OnRates(CInPacket& packet)
{
    reinterpret_cast<Unk_OSInput&>(static_cast<CInputStream&>(packet)).Read9(m_a0);
    reinterpret_cast<Unk_OSInput&>(static_cast<CInputStream&>(packet)).Read9(m_a4);
}

// @0x140b22160
DungeonRecordCliPtr DungeonRecordManagerCli::GetRecord(unsigned nRoomID)
{
    DungeonRecordCliPtr spRecord;
    if (m_records.Lookup(nRoomID, spRecord))
        return spRecord;
    spRecord.AssignRaw(new DungeonRecordCli(nRoomID));
    m_records.SetAt(nRoomID, spRecord);
    return spRecord;
}

// @0x140b22290
bool DungeonRecordManagerCli::CanEnter(unsigned nRoomID)
{
    DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
    if (spRecord == 0)
        return false;
    return spRecord->HasCountLeft();
}

// @0x140b22320
bool DungeonRecordManagerCli::HasProgress(unsigned nRoomID)
{
    {
        DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
        if (spRecord.get())
        {
            if (spRecord->GetBonusRewardCountNow() > 0)
                return true;
            else if (spRecord->GetExtraCountNow() > 0)
                return true;
        }
    }
    return false;
}

// @0x140b223d0
bool DungeonRecordManagerCli::CanClaimHelperReward(unsigned nRoomID)
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return false;
    DungeonRoomPtr spRoom = reinterpret_cast<DungeonRoomTable*>(DungeonRoomTable::GetInstance())->GetRoom(nRoomID);
    if (spRoom == 0)
        return false;
#ifndef MS2_GMS2
    if (spRoom->m_dungeonHelperRequireClearCount == 0)
        return false;
#else   // MS2_GMS2
    unsigned int nEasyLevel = *static_cast<Client::Constants*>(TSingleton<Client::Constants>::GetInstance())->FindDungeonHelpEasyDungeonLevel.Get();
    if (spRoom->m_groupType == 1 && spRoom->m_limitPlayerLevel < nEasyLevel && ((PCBase*)pPlayer)->vfunc_78() >= nEasyLevel)
        return true;
#endif  // !MS2_GMS2
    {
        DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
        if (spRecord.get() && spRecord->Get5c() >= spRoom->m_dungeonHelperRequireClearCount)
#ifndef MS2_GMS2
            return spRecord->TestFlag(0);
#else   // MS2_GMS2
            return spRoom->m_dungeonHelperManualChange ? spRecord->TestFlag(0) : true;
#endif  // !MS2_GMS2
    }
    return false;
}

// @0x140b22530
bool DungeonRecordManagerCli::IsBoostActive()
{
    if (DAT_143ab2828 != m_98)
        return false;
    __int64 tNow = GetServerTime();
    return tNow < (__int64)m_90;
}

// @0x140b225a0
bool DungeonRecordManagerCli::IsSeasonRoom(unsigned nRoomID)
{
    {
        DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
        if (spRecord.get())
            return spRecord->TestFlag(1);
    }
    return false;
}

// @0x140b22620
float DungeonRecordManagerCli::GetRateA()
{
    return m_a0;
}

// @0x140b22640
float DungeonRecordManagerCli::GetRateB()
{
    return m_a4;
}

// @0x140b22660
short DungeonRecordManagerCli::GetRoomScore60(unsigned nRoomID)
{
    DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
    if (spRecord == 0)
        return -1;
    return spRecord->Get60();
}

// @0x140b226f0
unsigned /*GMS2 signed*/ short DungeonRecordManagerCli::GetRoomScore68(unsigned nRoomID)
{
    {
        DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
        if (spRecord.get())
            return spRecord->Get68(GetServerTime());
    }
    return 0 /*GMS2 -1*/;
}

// @0x140b22780
int DungeonRecordManagerCli::GetTotalScore()
{
    int nTotal = 0;
    for (POSITION pos = m_records.GetHeadPosition(); pos != 0; m_records.GetNext(pos))
    {
        DungeonRecordCliPtr spRecord = m_records.GetValueAt(pos);
        if (!((class DungeonRecord*)(class DungeonRecord*)(spRecord.operator->()))->IsSeasonRankRoom())
            continue;
        int nScore = spRecord->Get68(GetServerTime());
#ifndef MS2_GMS2
        if (nScore <= 0)
#else   // MS2_GMS2
        if (nScore < 0)
#endif  // !MS2_GMS2
            continue;
        nTotal += nScore;
    }
    return nTotal;
}

// @0x140b22890
long DungeonRecordManagerCli::GetRoomValue5c(unsigned nRoomID)
{
    {
        DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
        if (spRecord.get())
            return spRecord->Get5c();
    }
    return 0;
}

// @0x140b22910
int DungeonRecordManagerCli::GetRankRewardCount(unsigned nRank)
{
    DungeonRankRewardPtr spReward;
    if (m_rewards.Lookup(nRank, spReward))
    {
        if (GetServerTime() < spReward->m_20)
            return spReward->m_1c;
    }
    return 0;
}

// @0x140b229c0
void DungeonRecordManagerCli::GetScoredRecords(std::vector<DungeonRecordCliPtr>& out)
{
    __int64 tNow = GetServerTime();
    for (POSITION pos = m_records.GetHeadPosition(); pos != 0; m_records.GetNext(pos))
    {
        DungeonRecordCliPtr spRecord = m_records.GetValueAt(pos);
        int nScore = spRecord->Get68(tNow);
#ifndef MS2_GMS2
        if (nScore <= 0)
#else   // MS2_GMS2
        if (nScore < 0)
#endif  // !MS2_GMS2
            continue;
        out.push_back(spRecord);
    }
}

// @0x140b22aa0
unsigned DungeonRecordManagerCli::GetExtraTicketCost(DungeonRoomPtr pRoom)
{
    if (pRoom == 0)
        return 0;
    int nBonus = GetRoomBonusCount(((class DungeonRoom*)(class DungeonRoom*)(pRoom.operator->()))->GetDungeonRoomID());
    return ((class DungeonRoom*)(class DungeonRoom*)(pRoom.operator->()))->GetExtraRewardTicketCost(nBonus);
}

// @0x140b22b40
int DungeonRecordManagerCli::GetRoomBonusCount(unsigned nRoomID)
{
    {
        DungeonRecordCliPtr spRecord = GetRecord(nRoomID);
        if (spRecord.get())
            return spRecord->GetBonusCountNow();
    }
    return 0;
}

// @0x140b22bc0
void DungeonRecordManagerCli::GetSeasonRooms(std::vector<DungeonRoomPtr>& out)
{
    for (POSITION pos = m_records.GetHeadPosition(); pos != 0; m_records.GetNext(pos))
    {
        DungeonRecordCliPtr spRecord = m_records.GetValueAt(pos);
        if (spRecord->TestFlag(1))
            out.push_back(spRecord->GetRoom());
    }
}

// @0x140b22cb0
void DungeonRecordManagerCli::ShowLackExtraTicket(unsigned nRoomID)
{
    DungeonRoomPtr spRoom = reinterpret_cast<DungeonRoomTable*>(DungeonRoomTable::GetInstance())->GetRoom(nRoomID);
    if (spRoom == 0)
        return;
    if (!((class DungeonRoom*)(class DungeonRoom*)(spRoom.operator->()))->CanBuyCouponInMeratMarket())
    {
        ShowSystemNotice(BlockFormat(0x31), 1, 1);
        return;
    }
    CStringW strItem = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ((class DungeonRoom*)(class DungeonRoom*)(spRoom.operator->()))->GetCouponBaseItemID());
    CStringW strText = FUN_14028dfa0<CStringW>(CStringW(L"s_dungeonRoom_lack_extra_ticket"), strItem);
    CUIService::GetInstance()->FUN_141add520(CStringW(strText), CStringW(strItem));
}

// @0x140b22ea0
CInputStream& ReadRankRewardMap(CInputStream& in, ATL::CAtlMap<unsigned, DungeonRankRewardPtr>& map)
{
    unsigned nCount = in.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        DungeonRankRewardPtr spReward;
        unsigned nKey;
        ReadRankReward(reinterpret_cast<CInputStream&>(reinterpret_cast<Unk_OSInput&>(in).Read6(nKey)), spReward);
        map.SetAt(nKey, spReward);
    }
    return in;
}

// @0x140b22f40
CInputStream& ReadRecordMap(CInputStream& in, ATL::CRBMap<unsigned, DungeonRecordCliPtr>& map)
{
    unsigned nCount = in.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        DungeonRecordCliPtr spRecord;
        unsigned nKey;
        ReadRecord(reinterpret_cast<CInputStream&>(reinterpret_cast<Unk_OSInput&>(in).Read6(nKey)), spRecord);
        map.SetAt(nKey, spRecord);
    }
    return in;
}

// @0x140b22fe0
CInputStream& ReadRankReward(CInputStream& in, DungeonRankRewardPtr& spReward)
{
    spReward.AssignRaw(new DungeonRankReward);
    in >> *spReward;
    return in;
}

// @0x140b23070
CInputStream& ReadRecord(CInputStream& in, DungeonRecordCliPtr& spRecord)
{
    spRecord.AssignRaw(new DungeonRecordCli);
    in >> *spRecord;
    return in;
}

// The empty message-box callback other units still call by this name. The exe has no such function: 0x140b240b0
// is the Delegate default ctor (pinned above), which callers reach directly when constructing the temp.
Unk_MsgBoxCallback FUN_140b240b0()
{
    return Unk_MsgBoxCallback();
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca0a50-0x142ca0a80 .text$yd
