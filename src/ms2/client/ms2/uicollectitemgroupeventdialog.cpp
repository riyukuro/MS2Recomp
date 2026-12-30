// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The collect-item-group event window
// (UICollectItemGroupEventDialog, "CollectItemGroupEventDialog"). See uicollectitemgroupeventdialog.h.
// No __FILE__ in the range: the unit name is guessed (alphabetical between uiclosetdialog and uicommunitypopup; the TU
// follows uiclosetdialog.cpp after a mid-range memmove_s and repeats the shared header statics).
// MS2-UNIT: ?\uicollectitemgroupeventdialog.cpp
// MS2-RANGE: 0x140be6eb0-0x140be99c0 .text$mn
// MS2-RANGE: 0x1400cae10-0x1400cb070 .text$di
// MS2-RANGE: 0x142ca1d60-0x142ca1e40 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSortTypeNamesLike2@@YAXXZ 0x1400cae10 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400caed0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400caf00 ; probe
// MS2-PIN: ??__Es_strSortTypeNamesLike@@YAXXZ 0x1400cafb0 ; probe
// MS2-PIN: ??$?8PEAVUICollectItemGroupEventDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140be8ea0 ; prop
// MS2-PIN: ??$?8PEAVUICollectItemGroupEventDialog@@P80@EAAXPEAVGameEventVariable@@@Z@std@@YA_NAEBU?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@0@0@Z 0x140be8f10 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x140be9160 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@QEAA@AEBV01@@Z 0x140be9200 ; prop
// MS2-PIN: ??A?$vector@UItemEntity@@V?$allocator@UItemEntity@@@std@@@std@@QEAAAEAUItemEntity@@_K@Z 0x140be9400 ; unique
// MS2-PIN: ?vfunc_48@UICollectItemGroupEventDialog@@UEAAHXZ 0x140be95d0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140be9740 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140be97a0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140be9800 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@UEAAXPEAVGameEventVariable@@@Z 0x140be9830 ; unique
// MS2-PIN: ??$Call@VUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140be9860 ; prop
// MS2-PIN: ??$Call@VUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@CAXAEAU?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@PEAVGameEventVariable@@@Z 0x140be98a0 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140be98e0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUICollectItemGroupEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140be9940 ; unique
// MS2-PIN: ??__Fs_strSortTypeNamesLike2@@YAXXZ 0x142ca1d60 ; probe
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142ca1d90 ; probe
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142ca1db0 ; probe
// MS2-PIN: ??__Fs_strSortTypeNamesLike@@YAXXZ 0x142ca1e10 ; probe
// MS2-PINS-END tplpin
// MS2-PIN: ?_Tidy@?$vector@V?$MS2Ptr@VCollectItemGroupContext@@@@V?$allocator@V?$MS2Ptr@VCollectItemGroupContext@@@@@std@@@std@@AEAAXXZ 0x140be95f0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uicollectitemgroupeventdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uicollectitemgroupeventdialog.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asitemslot.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cserverstring.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/placeholder/inventoryitemkey.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/commonfiles/gameeventcontext.h"
#include "ms2/commonfiles/gameeventuservalue.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/placeholder/gameeventuservaluemanager.h"
#include "hook/ms2hook.h"

// ---- statics of the unit's headers (the same set uiclosetdialog.cpp and its neighbours repeat) ----

static CString s_strSortTypeNamesLike[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController;
static CString s_strSortTypeNamesLike2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- unit-local views of unrecovered callees ----

// The item event source the dialog listens to (a TSingleton; see uiitemeventlistener.h).
class Unk_CigItemEvents;
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_ItemEventSystem   // C3: member view for the former free stand-ins
{
public:
    void FUN_1419cae20(class UIItemEventListener*);
    void FUN_1419caeb0(class UIItemEventListener*);
};

// The game event hub: handlers per user value type.
class Unk_BonusBar* GetGameEventUserValueManager();   // C3: was GetGameEventUserValueManager

// The condition panel clip: its "m_slot" item slot child (COMDAT of uibingoeventdialog.cpp).
class Unk_BingoClip : public ASMovieClip
{
public:
    MS2Ptr<ASItemSlot> GetItemSlot(const CString& strName);
};

#ifdef MS2_GMS2
inline MS2Ptr<ASItemSlot> Unk_BingoClip::GetItemSlot(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASItemSlot>::Make<ASItemSlot>(v, FUN_14198f250(), 0);
    return MS2Ptr<ASItemSlot>(0);
}
#endif  // MS2_GMS2

// The worn equipment of the player (PC::FUN_1416561a0) and the worn gems (PC::FUN_14165f460).
struct Unk_CigEquipSet : public Unk_PCEquipSet
{
};
class Unk_MyPCEquip : public PCGemEquip {};

void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int nVisible);   // show/hide a named child
void* IntToUserData(int n);                                                // int -> delegate user data
int UserDataToInt(void* p);                                                // delegate user data -> int
CStringW FormatMonthDay(const CMsTime& time);                               // the date text of a time
#include "ms2/placeholder/wcformat.h"
bool SendPacketThrottled(COutPacket* packet, int key, int delay);                // send (rate limited)
__int64 ParseInt64W(const CStringW& value);                              // _wtoi64
extern Unk_Inventory g_143ab2a90;

// @0x140be9030
template <> inline __int64 GameEventVariable::GetValue<__int64>(const __int64& nDefault)
{
    CMsTime now(GetServerTime());
    if (m_time <= now)
        return nDefault;
    return ParseInt64W(m_value);
}

// @0x140be6eb0
UICollectItemGroupEventDialog::UICollectItemGroupEventDialog()
{
    SetTweenEnabled(1);
    m_selected = -1;
}

// @0x140be6fe0
UICollectItemGroupEventDialog::~UICollectItemGroupEventDialog()
{
}

// @0x140be70e0
CString UICollectItemGroupEventDialog::GetTypeName()
{
    return "CollectItemGroupEventDialog";
}
MS2_REPLACE_METHOD(0x140BE70E0, UICollectItemGroupEventDialog, GetTypeName, 61, 0x8B9212AF);

// @0x140be7130
void UICollectItemGroupEventDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    BindDragBar("m_dragBar");
    m_selected = -1;
    for (int i = 0; i < 3; ++i)
    {
        CString strName = StringFormat("m_eventButton{0}", i);
        m_eventButtons[i] = GetChild<ASButton>(strName);
        m_eventButtons[i]->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UICollectItemGroupEventDialog::OnEventButton), IntToUserData(i));
    }
    m_conditionItem = GetChild<ASMovieClip>("m_conditionItem");
    m_rewardPanel = GetChild<ASMovieClip>("m_rewardPanel");
    m_recieveItemButton = GetChild<ASButton>("m_recieveItemButton");
    m_recieveItemButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UICollectItemGroupEventDialog::OnReceive), 0);
    m_conditionItem->vfunc_4(false);
    RefreshEvents();
    SelectEvent(0);
    ((class GameEventUserValueManager*)GetGameEventUserValueManager())->RegisterListener(0x898, Delegate<void(GameEventVariable*)>(this, &UICollectItemGroupEventDialog::OnGameEvent));
    ((class Unk_ItemEventSystem*)(class Unk_CigItemEvents*)(((class Unk_CigItemEvents*)GetItemEventDispatcher())))->FUN_1419cae20(this);
}
MS2_REPLACE_METHOD(0x140BE7130, UICollectItemGroupEventDialog, OnLoadComplete, 1413, 0xAF19A091);

// @0x140be76c0
void UICollectItemGroupEventDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_contexts.clear();
    m_slots.clear();
    for (int i = 0; i < 3; ++i)
        m_eventButtons[i] = 0;
    m_conditionItem = 0;
    m_rewardPanel = 0;
    m_recieveItemButton = 0;
    ((class Unk_ItemEventSystem*)(class Unk_CigItemEvents*)(((class Unk_CigItemEvents*)GetItemEventDispatcher())))->FUN_1419caeb0(this);
    ((class GameEventUserValueManager*)GetGameEventUserValueManager())->UnregisterListener(0x898, Delegate<void(GameEventVariable*)>(this, &UICollectItemGroupEventDialog::OnGameEvent));
}
MS2_REPLACE_METHOD(0x140BE76C0, UICollectItemGroupEventDialog, vfunc_26, 410, 0x0B19841C);

// @0x140be7860
void UICollectItemGroupEventDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}
MS2_REPLACE_METHOD(0x140BE7860, UICollectItemGroupEventDialog, vfunc_67, 24, 0xE28CF352);

// @0x140be7880
void UICollectItemGroupEventDialog::RefreshEvents()
{
    m_contexts.clear();
    reinterpret_cast<CGameEventValueCollectItemGroup*>(CGameEventValueManager::GetInstance()->GetCollectItemGroup())->GetAll(m_contexts);
    for (size_t i = 0; i < 3; ++i)
    {
        if (m_contexts.size() > i)
        {
#ifndef MS2_GMS2
            MS2Ptr<CollectItemGroupContext> spContext = m_contexts[i];
#else   // MS2_GMS2
            MS2Ptr<CollectItemGroupContext> spContext = m_contexts.at(i);
#endif  // !MS2_GMS2
            if (spContext == 0)
                continue;
            CMsTime beginTime(spContext->m_beginTime);
            CMsTime endTime(spContext->m_endTime);
            CStringW strBegin = FormatMonthDay(beginTime);
            CStringW strEnd = FormatMonthDay(endTime);
            CStringW strName = CServerString::GetInstance()->GetGameEvent()->GetString(spContext->m_name);
            m_eventButtons[i]->vfunc_4(true);
            m_eventButtons[i]->FUN_1422cdfb0(FUN_14028dfa0<CStringW, CStringW, CStringW>(L"s_attendGift_title_name", strBegin, strEnd, strName));
        }
        else
        {
            m_eventButtons[i]->vfunc_4(false);
        }
    }
}
MS2_REPLACE_METHOD(0x140BE7880, UICollectItemGroupEventDialog, RefreshEvents, 723, 0xDEBA9AE8);

// @0x140be7b60
void UICollectItemGroupEventDialog::Refresh()
{
    if (m_conditionItem == 0)
        return;
    if (m_selected >= (int)m_contexts.size())
        return;
    m_conditionItem->vfunc_4(false);
    MS2Ptr<CollectItemGroupContext> spContext = m_contexts[m_selected];
    if (spContext == 0)
        return;
    m_slots.clear();
    HideItemPanels();
    __int64 nReceived = DAT_143ab2fc0.GetValue(0x898, spContext->m_eventId, (__int64)0);
#ifndef MS2_GMS2
    bool bReceived = nReceived > 0;
#endif  // !MS2_GMS2
    size_t nCount = spContext->m_conditions.size();
    if (nCount > 5 || nCount < 2)
        return;
    CString strPanel = StringFormat("item_panel{0}", nCount);
    MS2Ptr<ASMovieClip> spPanel = m_conditionItem->FUN_1409b4560(strPanel);
    if (spPanel == 0)
        return;
    m_conditionItem->vfunc_4(true);
    spPanel->vfunc_4(true);
    for (size_t i = 0; i < nCount; ++i)
    {
        ItemEntity& item = spContext->m_conditions[i];
#ifndef MS2_GMS2
        bool bHave = HasItem(item.vfunc_o18_0(), item.vfunc_o18_1(), item.vfunc_o18_2());
#else   // MS2_GMS2
        Unk_InventoryItemKey key;
        key.m_id = item.vfunc_o18_0();
        key.m_rarity = item.vfunc_o18_1();
        unsigned nHave = g_143ab2a90.GetItemCountByFilter(&key.m_id);
        unsigned nNeed = item.vfunc_o18_2();
        bool bHave = false;
        if (nHave >= nNeed)
            bHave = true;
#endif  // !MS2_GMS2
        CString strName = StringFormat("m_slotMovie{0}", i);
        MS2Ptr<ASMovieClip> spSlotMovie = spPanel->FUN_1409b4560(strName);
        if (spSlotMovie == 0)
            continue;
        if (bHave && !bReceived /*GMS2 (nReceived > 0)*/)
            spSlotMovie->vfunc_15("checking");
        else
            spSlotMovie->vfunc_15("normal");
        SetChildVisible((*spSlotMovie).FUN_1422bb890(), "m_recivedMovie", bReceived /*GMS2 (nReceived > 0)*/);
        MS2Ptr<ASItemSlot> spSlot = static_cast<Unk_BingoClip*>(spSlotMovie.operator->())->GetItemSlot("m_slot");
        if (spSlot == 0)
            continue;
        m_slots.push_back(spSlot);
        spSlot->SetItem(item.vfunc_o18_0(), item.vfunc_o18_1(), item.vfunc_o18_2());
    }
    MS2Ptr<ASItemSlot> spReward = static_cast<Unk_BingoClip*>(m_rewardPanel.operator->())->GetItemSlot("m_slot");
    if (spReward.get() != 0)
    {
        m_slots.push_back(spReward);
        spReward->SetItem(spContext->m_result.vfunc_o18_0(), spContext->m_result.vfunc_o18_1(), spContext->m_result.vfunc_o18_2());
    }
    bool bComplete = IsComplete(m_selected);
    if (bComplete && !bReceived /*GMS2 (nReceived > 0)*/)
        m_rewardPanel->vfunc_15("checking");
    else
        m_rewardPanel->vfunc_15("normal");
    SetChildVisible((*m_rewardPanel).FUN_1422bb890(), "m_recivedMovie", bReceived /*GMS2 (nReceived > 0)*/);
    bool bEnable = bComplete && !bReceived /*GMS2 (nReceived > 0)*/;
    MS2Ptr<ASMovieClip> spEffect = m_rewardPanel->FUN_1409b4560("m_effect");
    if (spEffect.get() != 0)
        spEffect->vfunc_4(bEnable);
    m_recieveItemButton->SetEnabled(bEnable);
}
MS2_REPLACE_METHOD(0x140BE7B60, UICollectItemGroupEventDialog, Refresh, 2683, 0xE0B5572C);

// @0x140be85f0
void UICollectItemGroupEventDialog::SelectEvent(int nIndex)
{
    if (nIndex >= (int)m_contexts.size())
        return;
    m_selected = nIndex;
    for (int i = 0; i < 3; ++i)
    {
        bool bSelected = m_selected == i ? TRUE : FALSE;
        m_eventButtons[i]->SetSelected(bSelected);
    }
    Refresh();
}
MS2_REPLACE_METHOD(0x140BE85F0, UICollectItemGroupEventDialog, SelectEvent, 196, 0xC43F2BD9);

// @0x140be86c0
bool UICollectItemGroupEventDialog::HasItem(int nItemId, int nRarity, int nCount)
{
    Unk_InventoryItemKey key;
    key.m_id = nItemId;
    key.m_rarity = nRarity;
    int nHave = g_143ab2a90.GetItemCountByFilter(&key.m_id);
    if (nHave < nCount)
    {
#ifndef MS2_GMS2
        bool bWorn = false;
        if (nCount == 1)
        {
            PC* pPlayer = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
            if (pPlayer != 0)
            {
                if (reinterpret_cast<CEquipment*>(static_cast<Unk_CigEquipSet*>(pPlayer->GetEquipment()))->FUN_1411e0c30(nItemId) == 1 || pPlayer->GetGemEquip()->HasItemId(nItemId) == true)
                    bWorn = true;
            }
        }
        if (!bWorn)
#endif  // !MS2_GMS2
            return false;
    }
    return true;
}
MS2_REPLACE_METHOD(0x140BE86C0, UICollectItemGroupEventDialog, HasItem, 200, 0xAC1797EA);

// @0x140be8790
bool UICollectItemGroupEventDialog::IsComplete(int nIndex)
{
    if (nIndex >= (int)m_contexts.size())
        return false;
    MS2Ptr<CollectItemGroupContext> spContext = m_contexts[nIndex];
    if (spContext == 0)
        return false;
    std::map<std::pair<unsigned, int>, unsigned>::iterator it = spContext->m_conditionKeys.begin();
    std::map<std::pair<unsigned, int>, unsigned>::iterator itEnd = spContext->m_conditionKeys.end();
    for (; it != itEnd; ++it)
    {
#ifndef MS2_GMS2
        unsigned nItemId = it->first.first;
        int nRarity = it->first.second;
        unsigned nAmount = it->second;
        if (!HasItem(nItemId, nRarity, nAmount))
#else   // MS2_GMS2
        Unk_InventoryItemKey key;
        key.m_id = it->first.first;
        key.m_rarity = it->first.second;
        if (g_143ab2a90.GetItemCountByFilter(&key.m_id) < (int)it->second)
#endif  // !MS2_GMS2
            return false;
    }
    return true;
}
MS2_REPLACE_METHOD(0x140BE8790, UICollectItemGroupEventDialog, IsComplete, 358, 0xB53B2675);

// @0x140be8900
void UICollectItemGroupEventDialog::HideItemPanels()
{
    if (m_conditionItem == 0)
        return;
    for (int i = 2; i <= 5; ++i)
    {
        CString strName = StringFormat("item_panel{0}", i);
        SetChildVisible((*m_conditionItem).FUN_1422bb890(), strName, 0);
    }
}
MS2_REPLACE_METHOD(0x140BE8900, UICollectItemGroupEventDialog, HideItemPanels, 208, 0xDAA951E0);

// @0x140be89e0
void UICollectItemGroupEventDialog::vfunc_2(void* pItem)
{
    if (m_30 == 0)
        return;
    Refresh();
}
MS2_REPLACE_METHOD_VIA(0x140BE89E0, UICollectItemGroupEventDialog, UIItemEventListener, vfunc_2, 68, 0xA312622A);

// @0x140be8a30
void UICollectItemGroupEventDialog::vfunc_3(void* pItem, bool bRemoved)
{
    if (m_30 == 0)
        return;
    Refresh();
}
MS2_REPLACE_METHOD_VIA(0x140BE8A30, UICollectItemGroupEventDialog, UIItemEventListener, vfunc_3, 73, 0x5ED2CDB1);

// @0x140be8a80
void UICollectItemGroupEventDialog::vfunc_4(void* pItem, int n)
{
    if (m_30 == 0)
        return;
    Refresh();
}
MS2_REPLACE_METHOD_VIA(0x140BE8A80, UICollectItemGroupEventDialog, UIItemEventListener, vfunc_4, 73, 0x7C5F2C40);

#ifndef MS2_GMS2
// @0x140be8ad0
void UICollectItemGroupEventDialog::vfunc_30(void* pItem)
{
    if (m_30 == 0)
        return;
    Refresh();
}
MS2_REPLACE_METHOD_VIA(0x140BE8AD0, UICollectItemGroupEventDialog, UIItemEventListener, vfunc_30, 68, 0xF06D45E4);
#endif  // !MS2_GMS2

// @0x140be8b20
void UICollectItemGroupEventDialog::OnGameEvent(GameEventVariable* pVariable)
{
    if (m_30 == 0)
        return;
    Refresh();
}
MS2_REPLACE_METHOD(0x140BE8B20, UICollectItemGroupEventDialog, OnGameEvent, 57, 0xB1F75E52);

// @0x140be8b60
void UICollectItemGroupEventDialog::OnEventButton(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nIndex = UserDataToInt(params.pUserData);
    SelectEvent(nIndex);
}
MS2_REPLACE_METHOD(0x140BE8B60, UICollectItemGroupEventDialog, OnEventButton, 51, 0xAEF86B47);

// @0x140be8ba0
void UICollectItemGroupEventDialog::OnReceive(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_selected >= (int)m_contexts.size())
        return;
    MS2Ptr<CollectItemGroupContext> spContext = m_contexts[m_selected];
    if (spContext == 0)
        return;
    if (!IsComplete(m_selected))
        return;
    COutPacket packet(static_cast<int>(SendOp::EventReward), 0);
    packet.Encode1(0x13);
    packet.Encode4(spContext->m_eventId);
    SendPacketThrottled(&packet, 0x13, 1000);
}
MS2_REPLACE_METHOD(0x140BE8BA0, UICollectItemGroupEventDialog, OnReceive, 300, 0x13C24159);
