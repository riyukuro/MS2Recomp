// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIDailyMissionDialog: see uidailymissiondialog.h.
// MS2-UNIT: ?\uidailymissiondialog.cpp
// MS2-RANGE: 0x1400cba40-0x1400cbbb0 .text$di
// MS2-RANGE: 0x140bff060-0x140c032b0 .text$mn
// MS2-GUESS-LOOKALIKES
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uidailymissiondialog.cpp"    // assumed
// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ascorelist.h"
#include "uidailymissiondialog.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/cconditioncommon.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/packethandlermanager.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <stdlib.h>

MS2_EMIT_CRT_MEMMOVE_S();

// The header statics of this unit (same shape as header_statics_a.h).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiservice.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/clientconstants.h"
#endif  // MS2_GMS2

// ---- unit-local views of exe types ----

// The group tab bar of the movie is an ASButtonBar (ctor 0x1422e2cd0, 0x88 bytes; asbuttonbar.h).

MS2_CHECK_SIZE(ASScrollingList, 0x88);

template <> MS2Ptr<ASUIComponent> UISwfEntity::GetChild<ASUIComponent>(const CString& strName);   // 0x140c02990, defined below

template<class T> MS2Ptr<T> Unk_DmCreate(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> sp(new T(v, nMovieId));
    return sp;
}

// @0x140be23c0
template<class T> MS2Ptr<T> AScript::FUN_140be23c0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_DmCreate<T>(m_nMovieId, v);
    return MS2Ptr<T>(0);
}

// @0x140bc7280
template<class T> MS2Ptr<T> AScript::FUN_140bc7280(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_DmCreate<T>(m_nMovieId, v);
    return MS2Ptr<T>(0);
}

struct Unk_DmActor { virtual void Unk_Slot0(); virtual void Unk_Slot1(); virtual void Unk_Slot2(); virtual void Unk_Slot3(); virtual void Unk_Slot4(); virtual void Unk_Slot5(); virtual void Unk_Slot6(); virtual void Unk_Slot7(); virtual void Unk_Slot8(); virtual void Unk_Slot9(); virtual void Unk_Slot10(); virtual void Unk_Slot11(); virtual void Unk_Slot12(); virtual void Unk_Slot13(); virtual void Unk_Slot14(); virtual void Unk_Slot15(); virtual void Unk_Slot16(); virtual void Unk_Slot17(); virtual void Unk_Slot18(); virtual void Unk_Slot19(); virtual void Unk_Slot20(); virtual void Unk_Slot21(); virtual void Unk_Slot22(); virtual void Unk_Slot23(); virtual void Unk_Slot24(); virtual void Unk_Slot25(); virtual void Unk_Slot26(); virtual void Unk_Slot27(); virtual void Unk_Slot28(); virtual void Unk_Slot29(); virtual void Unk_Slot30(); virtual void Unk_Slot31(); virtual void Unk_Slot32(); virtual void Unk_Slot33(); virtual void Unk_Slot34(); virtual void Unk_Slot35(); virtual void Unk_Slot36(); virtual void Unk_Slot37(); virtual void Unk_Slot38(); virtual void Unk_Slot39(); virtual void Unk_Slot40(); virtual void Unk_Slot41(); virtual void Unk_Slot42(); virtual void Unk_Slot43(); virtual void Unk_Slot44(); virtual void Unk_Slot45(); virtual void Unk_Slot46(); virtual void Unk_Slot47(); virtual void Unk_Slot48(); virtual void Unk_Slot49(); virtual void Unk_Slot50(); virtual void Unk_Slot51(); virtual void Unk_Slot52(); virtual void Unk_Slot53(); virtual void Unk_Slot54(); virtual void Unk_Slot55(); virtual void Unk_Slot56(); virtual void Unk_Slot57(); virtual void Unk_Slot58(); virtual void Unk_Slot59(); virtual void Unk_Slot60(); virtual void Unk_Slot61(); virtual void Unk_Slot62(); virtual void Unk_Slot63(); virtual void Unk_Slot64(); virtual void Unk_Slot65(); virtual void Unk_Slot66(); virtual void Unk_Slot67(); virtual void Unk_Slot68(); virtual void Unk_Slot69(); virtual void Unk_Slot70(); virtual void Unk_Slot71(); virtual void Unk_Slot72(); virtual void Unk_Slot73(); virtual void Unk_Slot74(); virtual void Unk_Slot75(); virtual void Unk_Slot76(); virtual void Unk_Slot77(); virtual unsigned short vfunc_78(); };   // the local player: only the level (slot 78, +0x270) is used
#define Unk_DmActorLevel(pActor) static_cast<Unk_DmActor*>(pActor)->vfunc_78()

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410

class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};
class Unk_DmUIMgr { public: void FUN_141adc530(int nUiId); };
bool FUN_140930b40();
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
UIQuestEventDispatcher* GetQuestEventDispatcher();
void* FUN_140764020();   // C3: was FUN_140764020
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
int FUN_14074b030(CQuestData* pData);                                       // the quest id
CStringW GetQuestSummary(int nQuestId, int nIndex);                           // the description text of a quest
__int64 FUN_140761ba0(int nQuestId, int nReward);                           // the experience reward
CStringW FUN_140763e10(int nValue);                                         // the text of a mission point
CStringW FUN_1409404f0(__int64 n);                                          // number with thousands separators
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
CString FUN_14021a8b0(int n);                                               // int to text
void ShowSystemNotice(const CStringW& text, int nA, int nB);                   // the warning bar
void FUN_140710590(COutPacket& packet);                                     // send
void CreateItemInfoSlot(const CString& strBindId, MS2Ptr<CItem> spItem, int a, int b, int c);   // bind the item to the id
void DestroyItemInfoSlot(const CString& strBindId);                               // release the bind
void SetTweenEnabled(UIDialog* p, int n);
extern int DAT_143abdf50;                                              // refresh flags: 1 guide bar / point, 2 list, 4 counts

// @0x140bff060
UIDailyMissionDialog::UIDailyMissionDialog()
{
    SetTweenEnabled(1);
    m_1b0 = 0;
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyGameStart", Delegate<void(NotifyObject*)>(this, &UIDailyMissionDialog::OnGameStart));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeMyPC", Delegate<void(NotifyObject*)>(this, &UIDailyMissionDialog::OnChangeMyPC));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x10b, Delegate<void(CInPacket&)>(this, &UIDailyMissionDialog::FUN_140bfff90));
}

// @0x140bff390
UIDailyMissionDialog::~UIDailyMissionDialog()
{
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyGameStart", Delegate<void(NotifyObject*)>(this, &UIDailyMissionDialog::OnGameStart));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeMyPC", Delegate<void(NotifyObject*)>(this, &UIDailyMissionDialog::OnChangeMyPC));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x10b, Delegate<void(CInPacket&)>(this, &UIDailyMissionDialog::FUN_140bfff90));
}

// @0x140bff660
CString UIDailyMissionDialog::GetTypeName() { return "DailyMissionDialog"; }

// @0x140bff6b0
int UIDailyMissionDialog::vfunc_65()
{
    if (!FUN_140bffff0())
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_daily_mission_lack_level_warn"), 1, 1);
        return 0;
    }
    if (UIDialog::vfunc_65() == 0)
        return 0;
    GetQuestEventDispatcher()->AddListener(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(this);
    m_1b0 = 0;
    return 1;
}

// @0x140bff7d0
void UIDailyMissionDialog::vfunc_67()
{
    GetQuestEventDispatcher()->RemoveListener(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(this);
    for (size_t i = 0; i < m_188.GetCount(); i++)
        DestroyItemInfoSlot(m_188[i]);
    m_188.RemoveAll();
    UIDialog::vfunc_67();
}

// @0x140bff8c0
void UIDailyMissionDialog::vfunc_72()
{
    if (vfunc_55() == 1)
        return;
    if (DAT_143abdf50 != 0)
    {
        if (DAT_143abdf50 & 1)
            RefreshLevelGuide();
        if (DAT_143abdf50 & 2)
            RefreshRecommendList();
        if (DAT_143abdf50 & 4)
            RefreshCounts();
        DAT_143abdf50 = 0;
    }
}

// @0x140bff950
void UIDailyMissionDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    RefreshGroupTabs();
    RefreshRecommendList();
    RefreshLevelGuide();
}

// @0x140bff990
int UIDailyMissionDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp(szMethod, "onReceiveItem") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nItem = data.PopUInt();
            SendQuest(nItem);
        }
    }
    else if (_stricmp(szMethod, "onChangeIndex") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nIndex = data.PopInt();
            if (m_1b0 >= 0 && m_1b0 < 6)
            {
                m_1b0 = nIndex;
                RefreshRecommendList();
            }
        }
    }
    return 0;
}

// @0x140c02f10
int UIDailyMissionDialog::vfunc_48() { return 0x4f53; }

// @0x140bffb20
void UIDailyMissionDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    CStringW strType = pArgs->FUN_1422b8f40();
    int nId = pArgs->PopUInt();
    MS2Ptr<CQuestData> spData = GetQuestData(nId);
    if (!spData)
        return;
    if (operator==(strType, "point") != 0)
    {
        ASTooltip tip(2);
        if (tip.ApplyTextTooltip(FUN_140763e10(spData->m_complete.m_missionPoint)))
        {
            tip.SetTooltipAlign(1);
            *pRetVal = tip.GetValue();
        }
    }
    else
    {
        ASTooltip tip(2);
        if (tip.ApplyTextTooltip(FUN_1409404f0(FUN_140761ba0(nId, 1))))
        {
            tip.SetTooltipAlign(1);
            *pRetVal = tip.GetValue();
        }
    }
}

// A daily mission quest changed: update its row and queue the point / count refresh.
// @0x140bffd70
void UIDailyMissionDialog::vfunc_o178_8(void* pQuestPtr)
{
    if (FUN_141924630() == 0)
        return;
    if (pQuestPtr == 0)
        return;
    if (((CQuest*)pQuestPtr)->GetData().IsNull())
        return;
    MS2Ptr<CQuestData> spData = ((CQuest*)pQuestPtr)->GetData();
    switch (spData->m_338.m_value)
    {
    case 3:
    case 4:
        DAT_143abdf50 |= 4;
        if (spData->m_338.m_4 == m_1b0)
            UpdateQuestRow((CQuest*)pQuestPtr);
        break;
    case 5:
        DAT_143abdf50 |= 1;
        break;
    }
}

// "NotifyGameStart": open the window once in the lobby.
// @0x140bffee0
void UIDailyMissionDialog::OnGameStart(NotifyObject* pNotify)
{
    if (WorldService::GetInstance()->HasTutorial())
        return;
    if (((class GFxSceneService*)CUserMail::GetGFxSceneService())->GetSubSceneId() != 0x620001d)
        return;
    if (!FUN_140bffff0())
        return;
    if (m_1a8 != 0)
        return;
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f53)));
    m_1a8 = 1;
}

// "NotifyChangeMyPC": allow the auto open again.
// @0x140bfff70
void UIDailyMissionDialog::OnChangeMyPC(NotifyObject* pNotify)
{
    m_1a8 = 0;
}

// packet 0x10b: show the window.
// @0x140bfff90
void UIDailyMissionDialog::FUN_140bfff90(CInPacket& rPacket)
{
    if (FUN_140930b40())
        return;
    if (!FUN_140bffff0())
        return;
    if (vfunc_55())
        FUN_141924680();
}

// @0x140bffff0
int UIDailyMissionDialog::FUN_140bffff0()
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x92))
        return 0;
    Unk_DmActor* pPlayer = static_cast<Unk_DmActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
#ifndef MS2_GMS2
    return pPlayer->vfunc_78() >= 1;
#else   // MS2_GMS2
    return pPlayer->vfunc_78() >= *Client::Constants::GetInstance()->DailyMissionRequireLevel.Get();
#endif  // !MS2_GMS2
}

// Request the reward of a finished quest.
// @0x140c00070
void UIDailyMissionDialog::SendQuest(int nQuestId)
{
    MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
    if (spQuest.IsNull())
        return;
    if (spQuest->IsComplete() == 0)
        return;
    MS2Ptr<CQuestData> spData = spQuest->GetData();
    if (!spData)
        return;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x18);
    packet.WriteInt32(nQuestId);
    FUN_140710590(packet);
}

// Fill the recommended list with the quests of the selected group.
// @0x140c001d0
void UIDailyMissionDialog::RefreshRecommendList()
{
#ifndef MS2_GMS2
    if (MS2Ptr<ASScrollingList> spList = GetScrollingList("m_recommendList"))
    {
#else   // MS2_GMS2
    MS2Ptr<ASScrollingList> spList = GetScrollingList("m_recommendList");
    if (!spList)
        return;
#endif  // !MS2_GMS2
        spList->FUN_1422dd1d0();
        ATL::CAtlArray<MS2Ptr<CQuest>> quests;
        ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 1, 0);
        ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 2, 0);
        for (size_t i = 0; i < quests.GetCount(); i++)
        {
            MS2Ptr<CQuest> spQuest = quests[i];
            switch (spQuest->GetData()->m_338.m_value)
            {
            case 1:
            case 2:
            case 5:
                continue;
            }
            if (spQuest->GetData()->m_338.m_4 != m_1b0)
                continue;
            ASObj row(2);
            FillQuestRow(row, spQuest.get());
            spList->AddItem(row);
        }
        spList->vfunc_24(true);
#ifndef MS2_GMS2
    }
#endif  // !MS2_GMS2
}

// Fill the level guide bar and the mission point gauge.
// @0x140c00500
void UIDailyMissionDialog::RefreshLevelGuide()
{
    if (m_30.IsNull())
        return;
    if (MS2Ptr<ASUIComponent> spBar = GetChild<ASUIComponent>("m_guideBar"))
        spBar->Invoke("removeAll");
    ATL::CAtlArray<MS2Ptr<CQuestData>> datas;
    TSingleton<QuestDataTable>::GetInstance()->CollectType3QuestsByGuideType(datas, 5);
    for (size_t i = 0; i < datas.GetCount(); i++)
    {
        MS2Ptr<CQuestData> spData = datas[i];
        if (spData->m_conditions.GetCount() > 0)
        {
            ASObj row(2);
            if (FillLevelGuideRow(row, FUN_14074b030(spData.operator->())) != 0)
                m_30->Invoke("addLevelGuide", row);
        }
    }
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    int nCur = FUN_140c01f50();
    int nMax = FUN_140c020d0();
    m_30->Invoke("setPC", nCur);
    if (MS2Ptr<ASMovieClip> spPoint = GetChild<ASMovieClip>("m_missionPoint"))
    {
        {
            CString strFrame(spPoint == 0 ? "off" : "on");
            spPoint->vfunc_13(strFrame);
        }
        if (MS2Ptr<ASTextField> spText = spPoint->FUN_1409b4620("textField"))
            spText->SetTextW(StringFormat(L"{0} / {1}", nCur, nMax));
    }
}

// Fill the group tabs.
// @0x140c009b0
void UIDailyMissionDialog::RefreshGroupTabs()
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    if (MS2Ptr<ASButtonBar> spTab = GetButtonBar("m_groupTab"))
    {
        for (size_t i = 0; i < 6; i++)
        {
            int nGroup = (int)i;
            CString strKey = FUN_14021a8b0(nGroup);
            if (nGroup == 2 && Unk_DmActorLevel(pPlayer) < 0x32)
                strKey = "newbee";
            ASObj row(2);
            ((class AScript&)(row)).SetWStringMember("label", GetStringCommonByKey(StringFormat(L"s_daily_mission_{0}", strKey)));
            ((class AScript&)(row)).SetIntMember /*GMS2 .PutInt*/("enabled", FUN_140c02320(nGroup));
            spTab.operator->()->AddItem(row);
        }
        spTab.operator->()->SetSelectedIndex(0);
        spTab.operator->()->vfunc_24(true);
    }
    RefreshCounts();
}

// Update one quest row.
// @0x140c00c10
void UIDailyMissionDialog::UpdateQuestRow(CQuest* pQuest)
{
    if (m_30.IsNull())
        return;
    ASObj row(2);
    FillQuestRow(row, pQuest);
    m_30->Invoke("updateQuest", row);
}

// Refresh the clear / satisfied counts and the point gauge.
// @0x140c00cd0
void UIDailyMissionDialog::RefreshCounts()
{
    ASArray clear(2);
    for (size_t i = 0; i < 6; i++)
    {
        int nGroup = (int)i;
        clear.PushInt(CountGroupQuests(nGroup));
    }
    m_30->InvokeWithArray("refreshClearCount", clear);
    ASArray satisfied(2);
    for (size_t i = 0; i < 6; i++)
    {
        int nGroup = (int)i;
        satisfied.PushInt(FUN_140c01d30(nGroup));
    }
    m_30->InvokeWithArray("refreshSatisfiedCount", satisfied);
    if (MS2Ptr<ASMovieClip> spPoint = GetChild<ASMovieClip>("m_missionPoint"))
    {
        {
            CString strFrame(spPoint == 0 ? "off" : "on");
            spPoint->vfunc_13(strFrame);
        }
        if (MS2Ptr<ASTextField> spText = spPoint->FUN_1409b4620("textField"))
        {
            int nMax = FUN_140c020d0();
            int nCur = FUN_140c01f50();
            spText->SetTextW(StringFormat(L"{0} / {1}", nCur, nMax));
        }
    }
}

// Fill the row of a quest.
// @0x140c01040
void UIDailyMissionDialog::FillQuestRow(ASObj& rRow, CQuest* pQuest)
{
    if (pQuest == 0)
        return;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    CString strIcon = pQuest->GetData()->m_338.m_8;
    CStringW strDesc = GetQuestSummary(pQuest->GetQuestId(), 0);
    strDesc.Replace(L"#5c2b00", L"#000000");
    rRow.SetMemberUInt("id", pQuest->GetQuestId());
    rRow.SetStringMember("icon", strIcon);
    ((class AScript&)(rRow)).SetWStringMember("desc", strDesc);
    ((class AScript&)(rRow)).SetIntMember("satisfied", pQuest->IsComplete());
    ((class AScript&)(rRow)).SetIntMember("completed", pQuest->IsRewarded());
    rRow.FUN_1409c1180("exp", FUN_140761ba0(pQuest->GetQuestId(), 1));
    BindRewardItem(rRow, pQuest->GetQuestId(), 1);
}

// Fill the row of a level guide entry; 0 when the quest is not shown.
// @0x140c012d0
int UIDailyMissionDialog::FillLevelGuideRow(ASObj& rRow, unsigned nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (spData.IsNull())
        return 0;
    if (m_30.IsNull())
        return 0;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
    if (spQuest.IsNull())
        return 0;
    if (spQuest->GetState() == 3)
        return 0;
    CString strState;
    if ((spQuest.get() ? true : false) && spQuest->IsComplete() != 0)
        strState = "active";
    else if ((spQuest.get() ? true : false) && spQuest->IsRewarded() != 0)
        strState = "inactive";
    else
        strState = "lock";
    if (spData->m_conditions.GetCount() == 0)
        return 0;
    int nLevel = (int)spData->m_conditions[0]->m_nGoal;
    CStringW strLevel;
    strLevel = FUN_14028dfa0<int>(CStringW(L"s_daily_mission_mission_point"), nLevel);
    rRow.SetMemberUInt("id", FUN_14074b030(spData.operator->()));
    rRow.SetStringMember("state", strState);
    ((class AScript&)(rRow)).SetIntMember("level", nLevel);
    ((class AScript&)(rRow)).SetWStringMember("levelStr", strLevel);
#ifndef MS2_GMS2
    BindRewardItem(rRow, FUN_14074b030(spData.operator->()), 0);
#else   // MS2_GMS2
    BindRewardItem(rRow, spData->m_id, 0);
#endif  // !MS2_GMS2
    return 1;
}

// Bind the reward item to the row.
// @0x140c01790
void UIDailyMissionDialog::BindRewardItem(ASObj& rRow, unsigned nQuestId, int bName)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (spData.IsNull())
        return;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    CQuestData::QuestRewardItem* pReward = 0;
    switch (spData->m_338.m_value)
    {
    case 3:
    case 4:
    case 5:
        if (spData->m_complete.m_choiceRewards.GetCount() == 0)
            return;
        pReward = &spData->m_complete.m_choiceRewards[0];
        break;
    }
    if (pReward == 0)
        return;
    MS2Ptr<CItem> spItem(new CItem);
    if (spItem->FUN_14052b130(pReward->m_itemId, pReward->m_count, 0) == 0)
        return;
    spItem->SetCountClamped(pReward->m_job);
    int nFlags = 0x415;
    CString strBind;
    strBind.Format("%s.%d", (LPCSTR)GetTypeName(), m_188.GetCount() + 1);
    CreateItemInfoSlot(strBind, spItem, 0, nFlags, 0x800);
    rRow.SetStringMember("binding", strBind);
    if (bName != 0)
        ((class AScript&)(rRow)).SetWStringMember("itemName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, pReward->m_itemId));
    m_188.Add(strBind);
}

// The number of quests of the group.
// @0x140c01b50
int UIDailyMissionDialog::CountGroupQuests(int nGroup)
{
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 2, 0);
    int nCount = 0;
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = quests[i];
        if (spQuest->GetData().IsNull())
            continue;
        if (spQuest->GetData()->m_338.m_4 != nGroup)
            continue;
        nCount = nCount + 1;
    }
    return nCount;
}

// The number of satisfied quests of the group.
// @0x140c01d30
int UIDailyMissionDialog::FUN_140c01d30(int nGroup)
{
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 1, 0);
    int nCount = 0;
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = quests[i];
        if (spQuest->GetData().IsNull())
            continue;
        if (spQuest->GetData()->m_338.m_4 != nGroup)
            continue;
        if (spQuest->IsComplete() == 0)
            continue;
        nCount = nCount + 1;
    }
    return nCount;
}

// The highest progress of the finished point quests.
// @0x140c01f50
int UIDailyMissionDialog::FUN_140c01f50()
{
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 4, 0);
    int nBest = 0;
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = quests[i];
        MS2Ptr<CQuestData> spData = spQuest->GetData();
        if (spData.IsNull())
            continue;
        if (spData->m_338.m_value != 5)
            continue;
        int nProgress = spQuest->GetProgress(0);
        if (nProgress > nBest)
            nBest = nProgress;
    }
    return nBest;
}

// The largest mission point of the open quests.
// @0x140c020d0
int UIDailyMissionDialog::FUN_140c020d0()
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return 0;
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 4, 5);
    int nBest = 0;
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = quests[i];
        if (spQuest->IsActive() == 0 && spQuest->IsRewarded() == 0)
            continue;
        MS2Ptr<CQuestData> spData = spQuest->GetData();
        if (!spData)
            continue;
        if (spData->m_conditions.GetCount() != 1)
            continue;
        if ((__int64)nBest < spData->m_conditions[0]->m_nGoal)
            nBest = (int)spData->m_conditions[0]->m_nGoal;
    }
    return nBest;
}

// The group has a quest that can be received.
// @0x140c02320
int UIDailyMissionDialog::FUN_140c02320(int nGroup)
{
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsByStateAndGrade(quests, 4, 0);
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest = quests[i];
        if (spQuest->GetData().IsNull())
            continue;
        MS2Ptr<CQuestData> spData = spQuest->GetData();
        if (!spData)
            continue;
        if (spData->m_338.m_value != 4 && spData->m_338.m_value != 3)
            continue;
        if (spData->m_338.m_4 != nGroup)
            continue;
        if (spQuest->IsActive() != 0)
            return 1;
        if (spQuest->IsRewarded() != 0)
            return 1;
    }
    return 0;
}

// The group tab / list / guide bar child lookups (one COMDAT per wrapper class).
// @0x140c02870
MS2Ptr<ASButtonBar> UIDailyMissionDialog::GetButtonBar(const CString& strName)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return MS2Ptr<ASButtonBar>(0);
    return m_30->FUN_140be23c0<ASButtonBar>(strName);
}

// @0x140c02900
MS2Ptr<ASScrollingList> UIDailyMissionDialog::GetScrollingList(const CString& strName)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return MS2Ptr<ASScrollingList>(0);
    return m_30->FUN_140bc7280<ASScrollingList>(strName);
}

// @0x140c02990
template <> MS2Ptr<ASUIComponent> UISwfEntity::GetChild<ASUIComponent>(const CString& strName)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return MS2Ptr<ASUIComponent>(0);
    return m_30->FUN_140accfb0<ASUIComponent>(strName);
}

// The default slot of the quest event listener (shared by every listener without an override).
// @0x140c02f20
void UIQuestEventListener::vfunc_o178_2(void*) {}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca2280-0x142ca2310 .text$yd
