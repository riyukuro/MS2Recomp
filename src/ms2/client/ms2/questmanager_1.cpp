// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CQuest object.
// MS2-UNIT: client\ms2\questmanager.cpp#1
// MS2-RANGE: 0x1416c6210-0x1416c7fd0 .text$mn
// MS2-RANGE: 0x1400fe730-0x1400fe8a0 .text$di
// MS2-RANGE: 0x142cb58b0-0x142cb5990 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$MS2Ptr@VCConditionCommonData@@@@QEAA@H@Z 0x1416c7cf0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\quest.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "questmanager_1.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/questcondition.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uimainplayerinfo.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/client/ms2/equipment.h"
#include "ms2/client/ms2/equipitem.h"   // C3: CEquipItem (was the stand-in Unk_QuestSkill and a member view)
#include "ms2/placeholder/clientconstants.h"

// This object's header statics omit the sort-name array in header_statics_a.h.
static CString s_skill = "skill";
static CString s_stun = "stun";
static ATL::CAtlMap<unsigned int, CString, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<CString> > s_headerMap(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_accept = "quest_accept";
static CString s_complete = "quest_complete";
static CString s_progress = "quest_progress";
static CString s_reward = "quest_reward";

MS2Ptr<CQuestData> GetQuestData(int);
int FUN_14074b790(int);
int IsConditionTypeCounted(int);
__int64 GetServerTime();
bool FUN_140930b70();
bool FUN_1409312f0();
extern int DAT_143ab2880;
int PlaySystemSound(const CString&, const CString&);
CStringW GetQuestName(int);
void ShowSystemNotice(const CStringW&, int, int);

class WorldService   // C3: static member view for the former free stand-ins
{
public:
    static class WorldService* GetInstance();
public:
    void* GetLocalPlayer();   // C3: was free GetLocalPlayer
};
class PC   // C3: member view for the former free stand-ins
{
public:
    int GetJobGroupId();
    struct Unk_PCEquipSet* GetEquipment();
    int GetGender();
    int FUN_141658f30();
    int FUN_141661c50();
};

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};

CStringW GetQuestSummary(int, int);
CStringW GetQuestConditionText(int, int);
void StripTags(CStringW&);
void FUN_14025a680(CStringW&, ATL::CAtlArray<CStringW>&, const wchar_t*);
extern const wchar_t DAT_142f5515c[];
UIMainPlayerInfo* FindMainPlayerInfo(int);

UIRewardNotify* FindRewardNotify(int);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIMainPlayerInfo*, FindMainPlayerInfo, UIMainPlayerInfo, int)
MS2_GMS2_FIND_UI(UIRewardNotify*, FindRewardNotify, UIRewardNotify, int)
#endif  // MS2_GMS2
void* GetGameRule();
class CGameRule   // C3: member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    int FUN_1404774a0(unsigned int, int);
#else   // MS2_GMS2
    float FUN_1404774a0(unsigned int, int);
    float GetHotTimeRate(unsigned int, int);
#endif  // !MS2_GMS2
    unsigned int GetQuestAdditionalRewardRate(unsigned int, unsigned int, int);
    unsigned int GetQuestAdditionalRewardItemRate(unsigned int, unsigned int, unsigned int);
};
int FUN_14074b070(CQuestData*);
int FUN_14074b050(CQuestData*);
int FUN_140748050(CQuestData::QuestRewardItem*, int);
__int64 FUN_140761ba0(int, int);
__int64 FUN_140761cc0(int, int);
CStringW GetStringCommonByKey(const CStringW&);
void FUN_1412751b0(const CStringW&, int);


// @0x1416c6210
CQuest::CQuest() : m_state(3), m_data(0), m_startTime(0), m_completeTime(0),
    m_68(0), m_trackingState(1), m_trackedValue(0) {}

// @0x1416c62e0
CQuest::~CQuest() { m_data = 0; }

// @0x1416c6360
MS2Ptr<CQuestData> CQuest::GetData() { return m_data; }

// @0x1416c63b0
int CQuest::IsComplete() const
{
    if (GetState() != 1) return 0;
    for (size_t i = 0; i < m_progress.GetCount(); ++i) {
        if (static_cast<const ATL::CAtlArray<__int64, ATL::CElementTraits<__int64> >&>(m_progress)[i] < m_data->m_conditions.GetAt(i)->m_nGoal) return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1416C6360, CQuest, CQuestCommon, GetData, 65, 0x751C8574);
MS2_REPLACE_METHOD_VIA(0x1416C63B0, CQuest, CQuestCommon, IsComplete, 184, 0xB165BA86);

// @0x1416c6470
int CQuest::IsActive() { return GetState() == 1; }
// @0x1416c64b0
int CQuest::IsRewarded() { return GetState() == 2; }
MS2_REPLACE_METHOD_VIA(0x1416C6470, CQuest, CQuestCommon, IsActive, 58, 0x37339AA1);
// @0x1416c64f0
__int64 CQuest::GetStartTime() { return m_startTime; }
MS2_REPLACE_METHOD_VIA(0x1416C64B0, CQuest, CQuestCommon, IsRewarded, 58, 0x34FA2306);

// @0x1416c6510
int CQuest::Init(int id, int state)
{
    m_data = GetQuestData(id);
    if (((MS2Ptr<CQuestData>*)&(m_data))->IsNull()) return 0;
    m_68 = 0;
    m_completeTime = 0;
    m_state = state;
    for (size_t i = 0; i < m_data->m_conditions.GetCount(); ++i) m_progress.Add(0);
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1416C64F0, CQuest, CQuestCommon, GetStartTime, 15, 0x8B0075C1);
MS2_REPLACE_METHOD(0x1416C6510, CQuest, Init, 247, 0xE7D98F49);

// @0x1416c6610
unsigned char /*GMS2 int*/ CQuest::GetFlag() { return m_data->m_flag; }
// @0x1416c6640
__int64 CQuest::GetProgress(int index) const
{
    if (index >= (int)m_progress.GetCount()) return 0;
    return static_cast<const ATL::CAtlArray<__int64, ATL::CElementTraits<__int64> >&>(m_progress)[index];
}
MS2_REPLACE_METHOD(0x1416C6610, CQuest, GetFlag, 35, 0x7487077B);
MS2_REPLACE_METHOD(0x1416C6640, CQuest, GetProgress, 70, 0xF8DB8031);
// @0x1416c6690
void CQuest::SetProgress(int index, __int64 count)
{
    if (index >= (int)m_progress.GetCount()) return;
    m_progress[index] = count;
}
MS2_REPLACE_METHOD(0x1416C6690, CQuest, SetProgress, 78, 0xA488EC14);
// @0x1416c66f0
int CQuest::IsConditionComplete(int index)
{
    if (GetState() != 1) return 0;
    if (index >= (int)m_progress.GetCount()) return 0;
    if (index >= (int)m_data->m_conditions.GetCount()) return 0;
    return m_progress[index] >= m_data->m_conditions[index]->m_nGoal;
}
MS2_REPLACE_METHOD(0x1416C66F0, CQuest, IsConditionComplete, 231, 0xDACD67C9);

// No hook: constructs a ConditionUserFindContext with DLL-local RTTI.
// @0x1416c67e0
int CQuest::CheckUserFind(PCBase* actor)
{
    if (!actor) return 0;
    PCBase* mine = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (!mine) return 0;
    ConditionUserFindContext context;
    context.m_job = ((class PC*)(class PCBase*)(actor))->GetJobGroupId();
    context.m_level = (unsigned short)actor->vfunc_78();
    context.m_myKind = ((class PC*)(class PCBase*)(mine))->GetGender();
    context.m_targetKind = ((class PC*)(class PCBase*)(actor))->GetGender();
    context.m_gender = ((class PC*)(class PCBase*)(actor))->FUN_141661c50();
    context.m_24 = ((class PCBase*)(class PCBase*)(actor))->GetRideeId();
    ATL::CAtlList<MS2Ptr<CEquipItem>> skills(10);
    reinterpret_cast<CEquipment*>(((class PC*)(class PCBase*)(actor))->GetEquipment())->CollectShownItemsInLayer(skills, 0);
    reinterpret_cast<CEquipment*>(((class PC*)(class PCBase*)(actor))->GetEquipment())->CollectShownItemsInLayer(skills, 1);
    reinterpret_cast<CEquipment*>(((class PC*)(class PCBase*)(actor))->GetEquipment())->CollectShownItemsInLayer(skills, 2);
    for (POSITION pos = skills.GetHeadPosition(); pos; skills.GetNext(pos)) {
        MS2Ptr<CEquipItem> skill(skills.GetAt(pos));
        if (!skill) continue;
        context.m_skills.Add(((class CEquipItem*)(skill))->FUN_1411dc820());
    }
    CQuestConditionCheckerUserFind checker;
    MS2Ptr<CConditionCommonData> unused(0);
    size_t count = m_data->m_conditions.GetCount();
    for (size_t i = 0; i < count; ++i) {
        MS2Ptr<CConditionCommonData> condition(m_data->m_conditions[i]);
        if (condition.IsNull()) continue;
        if (condition->m_nType != 0x11f /*GMS2 0x11e*/) continue;
        if ((&checker)->Check(condition, &context) == 1) return 1;
    }
    return 0;
}

// @0x1416c6b70
int CQuest::GetTrackingState()
{
    if (FUN_14074b790(GetQuestId()) != 0) return 1;
    return m_trackingState;
}
MS2_REPLACE_METHOD(0x1416C6B70, CQuest, GetTrackingState, 50, 0x24E2DF98);
// @0x1416c6bb0
int CQuest::GetTrackedValue() { return m_trackedValue; }
// @0x1416c6bd0
void CQuest::SetTrackingState(int state) { m_trackingState = state; }
MS2_REPLACE_METHOD(0x1416C6BB0, CQuest, GetTrackedValue, 14, 0x81E2A10F);
// @0x1416c6bf0
void CQuest::RequestTrackingState(int state)
{
    if (FUN_14074b790(GetQuestId()) != 0) return;
    if (GetTrackingState() == state) return;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.COutPacket::WriteUInt8(9);
    packet.COutPacket::WriteInt32(GetQuestId());
    packet.COutPacket::WriteUInt8((unsigned char)state);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1416C6BD0, CQuest, SetTrackingState, 22, 0x0E4CDE77);
MS2_REPLACE_METHOD(0x1416C6BF0, CQuest, RequestTrackingState, 163, 0x6404A25E);
// @0x1416c6ca0
void CQuest::SetTrackedValue(int value) { m_trackedValue = value; }

// @0x1416c6cc0
int CQuest::HasMultiUserRoom(int field)
{
    if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0xdc)) return 0;
    if (FUN_1407443e0(field) == 0) return 0;
    int roomId = m_data->m_30c.m_roomId;
    if (roomId == 0) return 0;
    DungeonRoomPtr room = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(roomId);
    if (!room) return 0;
    if (room->m_maxUserCount <= 1) return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1416C6CA0, CQuest, SetTrackedValue, 22, 0x161CE143);
MS2_REPLACE_METHOD(0x1416C6CC0, CQuest, HasMultiUserRoom, 279, 0xA5783223);

// @0x1416c6de0
int CQuest::FUN_1407443e0(int field)
{
    if (CQuestCommon::FUN_1407443e0(field) == 0) return 0;
    int id = m_data->m_30c.m_fieldId;
    int roomId = m_data->m_30c.m_roomId;
    if (roomId != 0 && !FUN_140930b70()) return 0;
    if (id != 0 && id == DAT_143ab2880) return 0;
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1416C6DE0, CQuest, CQuestCommon, FUN_1407443e0, 148, 0x98F2F50E);
// @0x1416c6e80
int CQuest::FUN_140744670(int field)
{
    if (CQuestCommon::FUN_140744670(field) == 0) return 0;
    return FUN_1409312f0();
}
MS2_REPLACE_METHOD_VIA(0x1416C6E80, CQuest, CQuestCommon, FUN_140744670, 51, 0x2E71EEB5);

// @0x1416c6ec0
void CQuest::ShowProgress(int index)
{
    if (index >= (int)m_data->m_conditions.GetCount()) return;
    CString category;
    CStringW text;
    switch (GetQuestType()) {
    case 3:
        category = "guide";
        text = GetQuestSummary(GetQuestId(), index);
        break;
    case 10:
        category = "wedding";
        text = GetQuestSummary(GetQuestId(), index);
        break;
    default:
        category = "quest";
        text = GetQuestConditionText(GetQuestId(), index);
        break;
    }
    StripTags(text);
    UIMainPlayerInfo* dialog = FindMainPlayerInfo(0x4e5f);
    if (dialog) {
        ATL::CAtlArray<CStringW> lines;
        FUN_14025a680(text, lines, DAT_142f5515c);
        if (lines.GetCount() > 0) dialog->AppendMessage(lines[0], category);
    }
}
MS2_REPLACE_METHOD(0x1416C6EC0, CQuest, ShowProgress, 609, 0x0BFA9F42);

// @0x1416c7130
void CQuest::PlayAcceptSound()
{
    CString name(m_data->m_2d0.m_accept);
    if (name.GetLength() == 0) name = s_accept;
    PlaySystemSound(name, "");
}
MS2_REPLACE_METHOD(0x1416C7130, CQuest, PlayAcceptSound, 152, 0x076016A7);
// @0x1416c71d0
void CQuest::PlayProgressSound()
{
    PlaySystemSound(IsComplete() ? s_complete : s_progress, "");
}
MS2_REPLACE_METHOD(0x1416C71D0, CQuest, PlayProgressSound, 143, 0x9CA37571);
// @0x1416c7270
void CQuest::PlayRewardSound()
{
    CString name(m_data->m_2d0.m_reward);
    if (name.GetLength() == 0) name = s_reward;
    PlaySystemSound(name, "");
}
MS2_REPLACE_METHOD(0x1416C7270, CQuest, PlayRewardSound, 152, 0x1390298C);


#ifdef MS2_GMS2
static __forceinline int HasAdditionalReward(int type, int subtype)
{
    for (size_t i = 0; i < 8; ++i) {
        if (((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardRate(type, subtype, (int)i) != 0)
            return 1;
    }
    return 0;
}
#endif  // MS2_GMS2
// @0x1416c7310
void CQuest::ShowRewards(int reward)
{
    PCBase* mine = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (!mine) return;
    if (((MS2Ptr<CQuestData>*)&(m_data))->IsNull()) return;
    int id = GetQuestId();
    int type = FUN_14074b050(m_data.operator->());
    int subtype = FUN_14074b070(m_data.operator->());
#ifndef MS2_GMS2
    int eventBonus = 0;
    for (size_t i = 0; i < 8; ++i) {
        if (((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardRate(type, subtype, (int)i) != 0) {
            eventBonus = 1;
            break;
        }
    }
#else   // MS2_GMS2
    int eventBonus = HasAdditionalReward(type, subtype);
#endif  // !MS2_GMS2
    UIRewardNotify* dialog = FindRewardNotify(0x4e5d);
    if (dialog) {
        int useBonus = 1;
        if (m_data->m_level < *GetClientConstants()->QuestRewardSAIgnoreLevel.Get()) useBonus = 0;
        __int64 experience = FUN_140761ba0(id, reward);
        if (experience != 0) {
            float multiplier = 0.0f;
            unsigned bonus = ((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardRate(type, subtype, 0);
            if (bonus != 0) multiplier = (float)bonus / 10000.0f;
            __int64 extra = 0;
            if (useBonus) {
#ifndef MS2_GMS2
                float rate = 1.0f + (float)((class CGameRule*)(void*)(GetGameRule()))->FUN_1404774a0(0x31, ((class PC*)(class PCBase*)(mine))->FUN_141658f30()) / 1000.0f;
                extra = (__int64)((float)experience * rate - (float)experience);
#else   // MS2_GMS2
                float rate = 1.0f + ((class CGameRule*)(void*)(GetGameRule()))->GetHotTimeRate(0x31, ((class PC*)(class PCBase*)(mine))->FUN_141658f30());
                __int64 value = (__int64)((class CGameRule*)(void*)(GetGameRule()))->FUN_1404774a0(0x31, ((class PC*)(class PCBase*)(mine))->FUN_141658f30());
                extra = (__int64)((float)experience * rate + (float)value - (float)experience);
#endif  // !MS2_GMS2
            }
            experience = (__int64)((float)experience * (1.0f + multiplier));
            dialog->FUN_141abf230(experience, extra);
        }
        __int64 money = FUN_140761cc0(id, reward);
        if (money != 0) {
            float multiplier = 0.0f;
            unsigned bonus = ((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardRate(type, subtype, 1);
            if (bonus != 0) multiplier = (float)bonus / 10000.0f;
            __int64 extra = 0;

#ifdef MS2_GMS2
            if (useBonus) {
                float rate = 1.0f + ((class CGameRule*)(void*)(GetGameRule()))->GetHotTimeRate(0x32, ((class PC*)(class PCBase*)(mine))->FUN_141658f30());
                __int64 value = (__int64)((class CGameRule*)(void*)(GetGameRule()))->FUN_1404774a0(0x32, ((class PC*)(class PCBase*)(mine))->FUN_141658f30());
                extra = (__int64)((float)money * rate + (float)value - (float)money);
            }
#endif  // MS2_GMS2
            money = (__int64)((float)money * (1.0f + multiplier));
            dialog->FUN_141abf450(money, extra);
        }
#ifndef MS2_GMS2
        if (reward != 0) {
            PCBase* actor = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
            if (actor) {
                for (size_t i = 0; i < m_data->m_complete.m_choiceRewards.GetCount(); ++i) {
                    CQuestData::QuestRewardItem* item = &m_data->m_complete.m_choiceRewards[i];
                    if (item->m_itemId != 0) {
                        if (FUN_140748050(item, ((class PC*)(class PCBase*)(actor))->GetJobGroupId()) != 0) {
                            int itemId = m_data->m_complete.m_choiceRewards[i].m_itemId;
                            int count = m_data->m_complete.m_choiceRewards[i].m_count;
                            dialog->FUN_141abf6e0(itemId, count);
                            if (((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardItemRate(type, subtype, itemId) != 0) eventBonus = 1;
                        }
                    }
                }
            }
        } else {
            for (size_t i = 0; i < m_data->m_rewards.size(); ++i) {
                int item = m_data->m_rewards[i].m_itemId;
                int count = m_data->m_rewards[i].m_count;
                dialog->FUN_141abf6e0(item, count);
                if (((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardItemRate(type, subtype, item) != 0) eventBonus = 1;
            }
        }
#else   // MS2_GMS2
        CQuestData::CompleteReward& rewards = reward != 0 ? m_data->m_complete : m_data->m_accept;
        for (size_t i = 0; i < rewards.m_choiceRewards.GetCount(); ++i) {
            int item = rewards.m_choiceRewards[i].m_itemId;
            int rank = rewards.m_choiceRewards[i].m_count;
            dialog->FUN_141abf6e0(item, rank);
            if (((class CGameRule*)(void*)(GetGameRule()))->GetQuestAdditionalRewardItemRate(type, subtype, item) != 0) eventBonus = 1;
        }
        PCBase* actor = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
        if (actor) {
            for (size_t i = 0; i < rewards.m_jobRewards.GetCount(); ++i) {
                CQuestData::QuestRewardItem& item = rewards.m_jobRewards[i];
                if (item.m_itemId != 0 && FUN_140748050(&item, ((class PC*)(class PCBase*)(actor))->GetJobGroupId()) != 0)
                    dialog->FUN_141abf6e0(rewards.m_jobRewards[i].m_itemId, rewards.m_jobRewards[i].m_count);
            }
        }
#endif  // !MS2_GMS2
    }
    if (eventBonus && reward != 0)
        FUN_1412751b0(GetStringCommonByKey(L"s_quest_additional_reward_event"), 0x14);
}
MS2_REPLACE_METHOD(0x1416C7310, CQuest, ShowRewards, 1598, 0x3053843A);

// @0x1416c7960
void CQuest::DecodeStart(CInPacket& packet)
{
    if (m_data == (CQuestData*)0) return;
    size_t count = (unsigned)packet.ReadInt32();
    for (size_t i = 0; i < count; ++i) {
        int value = packet.ReadInt32();
        SetProgress((int)i, value);
    }
    m_startTime = GetServerTime();
    ShowRewards(0);
    PlayAcceptSound();
}
MS2_REPLACE_METHOD(0x1416C7960, CQuest, DecodeStart, 237, 0xABC6DCF6);
// @0x1416c7a60
void CQuest::DecodeProgress(CInPacket& packet)
{
    size_t count = (unsigned)packet.ReadInt32();
    for (size_t i = 0; i < count; ++i) {
        int value = packet.ReadInt32();
        int changed = 0;
        if (i >= m_data->m_conditions.GetCount()) continue;
        if (IsConditionTypeCounted(m_data->m_conditions[i]->m_nType) != 0) {
            if (value != GetProgress((int)i)) changed = 1;
            SetProgress((int)i, value);
        }
        if (changed) ShowProgress((int)i);
    }
    PlayProgressSound();
}
MS2_REPLACE_METHOD(0x1416C7A60, CQuest, DecodeProgress, 354, 0xAA353D3D);
// @0x1416c7bd0
void CQuest::Complete(CInPacket& packet)
{
    if (m_data == (CQuestData*)0) return;
    m_completeTime = GetServerTime();
    ShowRewards(1);
    PlayRewardSound();
}
MS2_REPLACE_METHOD(0x1416C7BD0, CQuest, Complete, 98, 0x87AAF937);
// @0x1416c7c40
void CQuest::ShowExpired()
{
    ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_quest_expired_auto_giveup", GetQuestName(GetQuestId())), 1, 1);
}
MS2_REPLACE_METHOD(0x1416C7C40, CQuest, ShowExpired, 176, 0xBA04D5B7);

// @0x1416c7d10
CQuestCommon::CQuestCommon() {}

// @0x1416c7d30
ConditionContext::ConditionContext() {}
// @0x1416c7d50
ConditionUserFindContext::ConditionUserFindContext() : m_user(0), m_level(0),
    m_targetKind(3), m_myKind(3), m_job(0), m_gender(0), m_24(0) {}

MS2_EMIT_CRT_MEMMOVE_S();
