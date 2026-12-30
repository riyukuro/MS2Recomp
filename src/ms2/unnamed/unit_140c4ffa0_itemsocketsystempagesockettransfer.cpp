// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The socket transfer page of the item socket dialog
// ("SocketTransferPage_*" bags; packet 0x88 operations 0xc / 0x10 / 0x11), the packet records it sends and the
// COMDAT glue of its callbacks.
// MS2-UNIT: unit_140c4ffa0
// MS2-RANGE: 0x140c4ffa0-0x140c54ee0 .text$mn
// MS2-RANGE: 0x1400cd7d0-0x1400cd9a0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSelectSound@@YAXXZ 0x1400cd890 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400cd8c0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400cd940 ; probe
// MS2-PIN: ??__Es_strSuccessSound@@YAXXZ 0x1400cd970 ; probe
// MS2-PIN: ??$?8PEAVItemSocketSystemPageSocketTransfer@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140c54430 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageSocketTransfer@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140c54480 ; prop
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageSocketTransfer@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YAAEBQ8ItemSocketSystemPageSocketTransfer@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@ZAEBQ81@EAAX0@Z@Z 0x140c545b0 ; unique
// MS2-PIN: ??$forward@AEBQEAVItemSocketSystemPageSocketTransfer@@@std@@YAAEBQEAVItemSocketSystemPageSocketTransfer@@AEBQEAV1@@Z 0x140c545d0 ; unique
// MS2-PIN: ??0Unk_SockItemPair@@QEAA@XZ 0x140c548a0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140c54d00 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140c54d60 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_GForceFillIngredient@CCItemSocketSystemPacket@@UEAAPEAXI@Z 0x140c54a40
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemsocketsystempagesockettransfer.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/itemsocketsystempagesockettransfer.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/iteminfoslot.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/itemslotbag_gms2.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/commonfiles/itemsocket.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422ce240
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/gfxui/dragslot.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/client/ms2/equipment.h"
#include "ms2/ms2format.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/cluaclient.h"
#include "ms2/commonfiles/luautil.h"
#endif  // MS2_GMS2

// The header statics of the original TU (the same set as the other pages of the family).
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSelectSound = "System_Gemstone_button_01";        // 0x143abec38
static CString s_strSuccessSound = "System_Gemstone_Success_01";      // 0x143abec88

class Unk_ItemEquipData : public CItemData {};   // CItem::FUN_140527840's record (as commonfiles\item.cpp)
class Unk_TrWorld;
class Unk_TrPlayer;
class Unk_TrInventory;
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
};
// The player's inventory (global 0x143ab2a90).
extern Unk_Inventory g_143ab2a90;
extern int DAT_143ab2914;

MS2Ptr<CItem> FUN_141425750(__int64 uid, bool* pbEquipped);
void FUN_1412752d0(const CStringW& key, int type);
int PlaySystemSound(const CString& sound, const CString& arg);
void DestroyItemInfoSlot(const CString& name);
void DestroyItemSlotBag(const CString& name);
void CreateItemInfoSlot(const CString& name, MS2Ptr<CItem> item, int a, int b, int c);
void ResizeItemSlotBag(ItemSlotBag* bag, int count);
class ASItemBag   // C3: member view for the former free stand-ins
{
public:
    void Update();
};
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
class Unk_TrDebug;
void* FUN_14025e7c0();
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};
// FUN_1422ce240 (set the click handler, 0x1422ce240) is ASButton::FUN_1422ce240(const Delegate&, void*), asbutton.h
class Unk_GsClip { public: MS2Ptr<Unk_SocketPageBag> GetItemBag(const CString&); };   // C3: gemstoneswappage's Unk_GsClip (0x140c4bc60)
CStringW GetStringCommonByKey(const CStringW& key);
CStringW FUN_1409404f0(__int64 v);
CStringW GetGemStoneName(unsigned id);
CStringW GetGemstoneOptionText(int itemId);
CStringW FUN_14062b310(MS2Ptr<TSocketGemStoneInfo> info);
int FUN_140628200(MS2Ptr<CItem> source, MS2Ptr<CItem> target);
int FUN_140627e80(MS2Ptr<CItem> item);
void GetSocketTransferCost(int level, int flag, int* itemId, int* price);
void FUN_140710590(COutPacket&);
MS2Ptr<CMsgBoxData> FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW text);
DragSlotBag* FUN_140c54570(const CString& name);
ItemSlotBag* FUN_140c54590(const CString& name);

// The packet records of the page (the encoders are free functions of commonfiles\itemsocketsystemutil.cpp).
struct Unk_SockUidPair {
    Unk_SockUidPair() : m_nFirst(0), m_nSecond(0) {}                // 0x140c54870
    __int64 m_nFirst;
    __int64 m_nSecond;
};
struct Unk_SockItemPair {
    Unk_SockItemPair() : m_spA(0), m_spB(0) {}                      // 0x140c548a0
    ~Unk_SockItemPair() {}                                          // 0x140c54970
    MS2Ptr<CItem> m_spA;
    MS2Ptr<CItem> m_spB;
};
namespace CCItemSocketSystemPacket {
class ForceFillIngredient {
public:
    ForceFillIngredient() : m_nType(0), m_nB(0), m_nUid(0), m_n18(0) {}     // 0x140c54820
    virtual ~ForceFillIngredient() {}                                       // 0x140c54950
    int m_nType;                        // +0x08
    int m_nB;                           // +0x0c
    __int64 m_nUid;                     // +0x10
    int m_n18;                          // +0x18
};
}
MS2_CHECK_SIZE(CCItemSocketSystemPacket::ForceFillIngredient, 0x20);
void FUN_140629340(Unk_SockUidPair&, COutputStream&);
void FUN_1406295b0(Unk_SockItemPair&, CInPacket&);
void WriteForceFillIngredient(CCItemSocketSystemPacket::ForceFillIngredient&, COutputStream&);

// @0x140c4ffa0
ItemSocketSystemPageSocketTransfer::ItemSocketSystemPageSocketTransfer()
    : m_state(0), m_sourceUid(0), m_highlightUid(0)
{
    m_sourceName = "SocketTransferPage_selectedSourceSlot";
    m_targetName = "SocketTransferPage_selectedTargetSlot";
    m_ingredientName = "SocketTransferPage_ingredient";
    m_slots0Name = "SocketTransferPage_slots0";
    m_slots1Name = "SocketTransferPage_slots1";
}

// @0x140c501a0
ItemSocketSystemPageSocketTransfer::~ItemSocketSystemPageSocketTransfer()
{
    FUN_140c52930();
}

// @0x140c50300
void ItemSocketSystemPageSocketTransfer::vfunc_1()
{
    ItemSocketSystemPageBase::vfunc_1();
    FUN_140c52930();
}

// @0x140c50330
void ItemSocketSystemPageSocketTransfer::vfunc_7(MS2Ptr<AScript> root)
{
    ItemSocketSystemPageBase::vfunc_7(root);
    if (root == 0)
        return;
    if (m_root == 0)
        m_root = root->FUN_1409b4560("m_socketTransferPage");
    if (m_root == 0)
        return;
    RefreshSourceItems();
    if (MS2Ptr<ASMovieClip> slots = m_root->FUN_1409b4560("m_slots0"))
        m_sourceControl = reinterpret_cast<Unk_GsClip*>(slots.operator->())->GetItemBag("m_itemBag");
    if (MS2Ptr<ASMovieClip> slots = m_root->FUN_1409b4560("m_slots1"))
        m_targetControl = reinterpret_cast<Unk_GsClip*>(slots.operator->())->GetItemBag("m_itemBag");
    bool isDebug = ((class CInputKeyHandler*)(class Unk_TrDebug*)(reinterpret_cast<Unk_TrDebug*>(FUN_14025e7c0())))->IsDebugMode();
    int debug = isDebug ? 1 : 0;
    m_debugButton = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnAction");
    if (m_debugButton.get() != 0) {
        m_debugButton->vfunc_3(debug);
        if (debug)
            m_debugButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketTransfer::OnDebugTransfer), 0);
    }
    m_debugFillButton = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnFillIngredient");
    if (m_debugFillButton.get() != 0) {
        m_debugFillButton->vfunc_3(debug);
        if (debug)
            m_debugFillButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketTransfer::SendItemSocketSystemMode16), 0);
    }
    FUN_140f6d450(m_slots0Name, m_sourceItems, 0x435, 0x20);
    FUN_140f6d450(m_slots1Name, m_targetItems, 0x415, 0x20);
    FUN_140f6d590(m_sourceName, m_source, 0x405, 0x20);
    ASObj data(2);
    data.SetStringMember("bagId0", m_slots0Name);
    data.SetStringMember("bagId1", m_slots1Name);
    data.SetStringMember("selectedSlotId", m_sourceName);
    m_root->Invoke("initData", data.GetValue());
    m_state = 0;
    ClearListSelection(m_sourceControl);
    ClearListSelection(m_targetControl);
}

// @0x140c50d20
void ItemSocketSystemPageSocketTransfer::vfunc_2()
{
    ItemSocketSystemPageBase::vfunc_2();
    FUN_140c52930();
}

// @0x140c50d50
void ItemSocketSystemPageSocketTransfer::vfunc_5(CInPacket* packet)
{
    ItemSocketSystemPageBase::vfunc_5(packet);
    int operation = packet->ReadUInt8();
    FUN_140f6d620(1);
    if (operation == 13)
        OnTransferResult(packet);
    else if (operation == 16)
        FUN_140c53920(packet);
    else if (operation == 18)
        vfunc_8(packet);
}

// @0x140c50e00
int ItemSocketSystemPageSocketTransfer::vfunc_3(const char* event, const Scaleform::GFx::Value* args, int count)
{
    if (_stricmp("onIndexChangeSlot0", event) == 0) {
        ASData data;
        if (data.SetArgsIfAny(args, count) != 0) {
            int index = data.PopInt();
            MS2Ptr<CItem> item = GetItemAt(m_sourceItems, index);
            SelectSourceItem(item);
        }
        return 1;
    } else if (_stricmp("onIndexChangeSlot1", event) == 0) {
        ASData data;
        if (data.SetArgsIfAny(args, count) != 0) {
            int index = data.PopInt();
            MS2Ptr<CItem> item = GetItemAt(m_targetItems, index);
            SelectTargetItem(item);
        }
        return 1;
    } else if (_stricmp("onClickAction", event) == 0) {
        if (m_state == 1)
            RequestTransfer();
        else if (m_state == 2)
            FUN_140c527d0();
    }
    return 0;
}

// @0x140c51050
void ItemSocketSystemPageSocketTransfer::RefreshSourceItems()
{
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (!player)
        return;
    m_sourceItems.RemoveAll();
    CAtlArray<MS2Ptr<CItem>> items;
    FUN_140c53f90(items);
    if (!items.IsEmpty()) {
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0)
                continue;
            if (!item->FUN_140529560())
                continue;
            if (!item->GetSocket())
                continue;
            if (!FUN_140627e80(MS2Ptr<CItem>(item)))
                continue;
            m_sourceItems.Add(item);
        }
    }
    CAtlList<MS2Ptr<CEquipItem>> equipped(10);
    Unk_TrInventory* inventory = ((class Unk_TrInventory*)((class PC*)(class Unk_TrPlayer*)(player))->GetEquipment());
    reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 1);
    for (POSITION pos = equipped.GetHeadPosition(); pos != 0; equipped.GetNext(pos)) {
        MS2Ptr<CEquipItem> equip(equipped.GetAt(pos));
        if (equip == 0)
            continue;
        MS2Ptr<CItem> item = equip->GetItem();
        if (item == 0)
            continue;
        if (!item->FUN_140529560())
            continue;
        if (!item->GetSocket())
            continue;
        if (!FUN_140627e80(MS2Ptr<CItem>(item)))
            continue;
        m_sourceItems.Add(item);
    }
}

// @0x140c51410
void ItemSocketSystemPageSocketTransfer::RefreshTargetItems()
{
    if (m_source == 0 || !m_source->GetSocket())
        return;
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (!player)
        return;
    m_targetItems.RemoveAll();
    CAtlArray<MS2Ptr<CItem>> items;
    FUN_140c53f90(items);
    if (!items.IsEmpty()) {
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0)
                continue;
            if (!FUN_140628200(MS2Ptr<CItem>(m_source), MS2Ptr<CItem>(item)))
                continue;
            m_targetItems.Add(item);
        }
    }
    ItemSlotBag* bag = FUN_140c54590(m_slots1Name);
    if (bag != 0) {
        ResizeItemSlotBag(bag, (int)m_targetItems.GetCount());
        if (m_targetControl.get() != 0)
            ((class ASItemBag*)(class Unk_SocketPageBag*)(m_targetControl.operator->()))->Update();
    }
}

// @0x140c51680
void ItemSocketSystemPageSocketTransfer::SelectSourceItem(MS2Ptr<CItem> item)
{
    ClearSelectedItems();
    if (m_root == 0)
        return;
    if (item == 0 || item->GetData() == 0)
        return;
    __int64 uid = item->GetItemUid();
    if (FUN_141425750(uid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    CItemSocket* socket = item->GetSocket();
    if (socket == 0 || socket->GetMaxSlot() == 0)
        return;
    PlaySystemSound(s_strSelectSound, "");
    socket->GetLockedSlotCount();
    m_source = item;
    SetInfoSlotItem(m_sourceName, m_source);
    ASObj data(2);
    data.SetWStringMember("itemName", m_source->FUN_140528160());
    FillIngredientData(data);
    m_root->Invoke("playSelect", data.GetValue());
    m_state = 1;
    m_sourceUid = m_source->GetItemUid();
    RefreshTargetItems();
    ClearListSelection(m_targetControl);
}

// @0x140c51a60
void ItemSocketSystemPageSocketTransfer::SelectTargetItem(MS2Ptr<CItem> item)
{
    if (m_root == 0 || m_source == 0)
        return;
    CItemSocket* socket = m_source->GetSocket();
    if (socket == 0 || socket->GetMaxSlot() == 0)
        return;
    if (item == 0 || item->GetData() == 0)
        return;
    if (m_state != 1 && m_state != 2) {
        ClearListSelection(m_targetControl);
        return;
    }
    PlaySystemSound(s_strSelectSound, "");
    if (m_state == 2) {
        FUN_140c527d0();
        return;
    }
    __int64 uid = item->GetItemUid();
    if (FUN_141425750(uid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer", 1);
        return;
    }
    CItemSocket* targetSocket = item->GetSocket();
    if (targetSocket == 0 || targetSocket->GetMaxSlot() == 0)
        return;
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    m_target = item;
    if (FUN_140628200(MS2Ptr<CItem>(m_source), MS2Ptr<CItem>(m_target)) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer", 1);
        return;
    }
    SetInfoSlotItem(m_targetName, m_target);
    ASObj data(2);
    data.SetWStringMember("targetName", m_target->FUN_140528160());
    m_root->Invoke("selectTarget", data.GetValue());
}

// @0x140c51fa0
void ItemSocketSystemPageSocketTransfer::RequestTransfer()
{
    if (m_source == 0 || m_source->GetData() == 0)
        return;
    __int64 sourceUid = m_source->GetItemUid();
    if (FUN_141425750(sourceUid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    CItemSocket* sourceSocket = m_source->GetSocket();
    if (sourceSocket == 0 || sourceSocket->GetMaxSlot() == 0)
        return;
    __int64 targetUid = 0;
    if (m_target == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer_null", 1);
        return;
    }
    targetUid = m_target->GetItemUid();
    if (g_143ab2a90.FindItemByUid(targetUid) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer", 1);
        return;
    }
    MS2Ptr<CItemData> sourceData(m_source->GetData());
    unsigned level = sourceSocket->GetOpenSlotCount();
    int flag = sourceData->GetSkinType();
    int itemId = 0;
    int price = 0;
#ifndef MS2_GMS2
    GetSocketTransferCost(level, flag, &itemId, &price);
#else   // MS2_GMS2
    if (!((CLua*)TSingleton<CLuaClient>::GetInstance())->CalcItemSocketTransferPrice(level, flag, &itemId, &price))   // the price is a script value
        return;
#endif  // !MS2_GMS2
    CIngredientContainer cost;
    ((class CIngredientContainer*)(class CIngredientContainer*)(&cost))->FUN_14026bd10(itemId, price);
    const std::vector<MS2Ptr<CIngredientInfo> >* entries =
        reinterpret_cast<const std::vector<MS2Ptr<CIngredientInfo> >*>(cost.FUN_14026c230());
    size_t count = entries->size();
    for (size_t i = 0; i < count; ++i) {
        MS2Ptr<CIngredientInfo> ingredient(entries->at(i));
        if (ingredient == 0)
            continue;
        int have = g_143ab2a90.FUN_140a5f180(ingredient->m_a, 0);
        if (ingredient->m_b != 0)
            have = g_143ab2a90.FUN_140a5f7b0(ingredient->m_b, 0);
        int need = ingredient->m_c;
        if (have < need) {
            FUN_1412752d0(L"s_itemsocketsystem_error_lack_price", 1);
            return;
        }
    }
    MS2Ptr<CItemData> targetData(m_target->GetData());
    if (targetData == 0)
        return;
    CItemSocket* targetSocket = m_target->GetSocket();
    if (targetSocket == 0)
        return;
    if (FUN_140628200(MS2Ptr<CItem>(m_source), MS2Ptr<CItem>(m_target)) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer", 1);
        return;
    }
    if (targetData->HasSkinType()) {
        if (reinterpret_cast<CItemTransfer*>(m_target->GetTransfer())->HasBinding() == 0 && targetSocket->GetOpenSlotCount() == 0) {
            MS2Ptr<CMsgBoxData> box = FUN_140d74090(
                Delegate<bool(int, const CMsgBoxData&)>(this, &ItemSocketSystemPageSocketTransfer::FUN_140c54210),
                L"s_itemsocketsystem_socketunlock_msg_ask_transfer_skin_first");
            if (box.get() != 0) {
                box->Append<__int64>(sourceUid);
                box->Append<__int64>(targetUid);
            }
            return;
        }
    }
    Unk_SockUidPair request;
    request.m_nFirst = sourceUid;
    request.m_nSecond = targetUid;
    SendItemSocketSystemMode12(request);
}

// @0x140c527d0
void ItemSocketSystemPageSocketTransfer::FUN_140c527d0()
{
    m_sourceUid = 0;
    m_source = 0;
    m_target = 0;
    SetInfoSlotItem(m_sourceName, m_source);
    ClearListSelection(m_sourceControl);
    ClearListSelection(m_targetControl);
    m_root->Invoke("playStart");
}

// @0x140c52930
void ItemSocketSystemPageSocketTransfer::FUN_140c52930()
{
    DestroyItemSlotBag(m_slots0Name);
    DestroyItemSlotBag(m_slots1Name);
    DestroyItemSlotBag(m_ingredientName);
    DestroyItemInfoSlot(m_sourceName);
    DestroyItemInfoSlot(m_targetName);
    m_source = 0;
    m_target = 0;
    m_ingredients.RemoveAll();
    m_sourceItems.RemoveAll();
    m_targetItems.RemoveAll();
    m_sourceUid = 0;
    m_highlightUid = 0;
    m_sourceControl = 0;
    m_targetControl = 0;
    m_debugButton = 0;
    m_debugFillButton = 0;
    m_state = 0;
}

// @0x140c52a80
void ItemSocketSystemPageSocketTransfer::ClearSelectedItems()
{
    m_source = 0;
    m_target = 0;
}

// @0x140c52ac0
void ItemSocketSystemPageSocketTransfer::FUN_140c52ac0()
{
    DestroyItemInfoSlot(m_targetName);
    DestroyItemSlotBag(m_ingredientName);
    m_target = 0;
    m_ingredients.RemoveAll();
}

// @0x140c52b20
void ItemSocketSystemPageSocketTransfer::FillIngredientData(ASObj& data)
{
    FUN_140c52ac0();
    if (m_source == 0 || m_source->GetData() == 0)
        return;
    CItemSocket* socket = m_source->GetSocket();
    if (socket == 0)
        return;
    MS2Ptr<CItemData> sourceData(m_source->GetData());
    unsigned level = socket->GetOpenSlotCount();
    int flag = sourceData->GetSkinType();
    int itemId = 0;
    int price = 0;
#ifndef MS2_GMS2
    GetSocketTransferCost(level, flag, &itemId, &price);
#else   // MS2_GMS2
    if (!((CLua*)TSingleton<CLuaClient>::GetInstance())->CalcItemSocketTransferPrice(level, flag, &itemId, &price))   // the price is a script value
        return;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    __int64 fee = 0;
#endif  // !MS2_GMS2
    CIngredientContainer cost(1);
    price = price < 0 ? 0 : price;
    ((class CIngredientContainer*)(class CIngredientContainer*)(&cost))->FUN_14026bd10(itemId, price);
#ifndef MS2_GMS2
    BuildIngredientRows(m_ingredientName, cost, data, m_ingredients, MS2Ptr<CItem>(m_source), &fee, MS2Ptr<SaleParam>(0));
#else   // MS2_GMS2
    BuildIngredientRows(m_ingredientName, cost, data, m_ingredients, MS2Ptr<CItem>(m_source), MS2Ptr<SaleParam>(0));
#endif  // !MS2_GMS2
    int slotFlags = 0x405;
    int slotSize = 0x20;
    CreateItemInfoSlot(m_targetName, MS2Ptr<CItem>(m_target), 0, slotFlags, slotSize);
    data.SetStringMember("ingredientEquipSlotId", m_targetName);
#ifndef MS2_GMS2
    if (fee != 0)
        data.SetWStringMember("transferFee", FUN_14028dfa0<CStringW>(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(fee)));
#endif  // !MS2_GMS2
}

// @0x140c52f10
void ItemSocketSystemPageSocketTransfer::FillSocketRows(MS2Ptr<CItem> item, ASObj& data, int unlockIndex)
{
    if (item == 0 || item->GetData() == 0)
        return;
    CItemSocket* socket = item->GetSocket();
    if (socket == 0)
        return;
    if (socket->GetMaxSlot() == 0)
        return;
    ASArray rows(2);
    unsigned open = socket->GetOpenSlotCount();
    CStringW emptyText;
    CStringW rowStat = GetStringCommonByKey(L"s_itemsocketsystem_socketunlock_row_socket_stat");
    for (unsigned i = 0; i < open; ++i) {
        CStringW text;
        MS2Ptr<TSocketGemStoneInfo> info = socket->GetGemInfo(i);
        if (info == 0 || info->IsEmpty()) {
            if (emptyText.IsEmpty())
                emptyText = GetStringCommonByKey(L"s_itemsocketsystem_socketunlock_row_socket_empty");
            text = emptyText;
        } else {
            int gemId = info->GetGemId();
            CStringW gemName = GetGemstoneOptionText(gemId);
            CStringW gemStat = FUN_14062b310(MS2Ptr<TSocketGemStoneInfo>(info));
            text = StringFormat<CStringW, CStringW, CStringW>(rowStat, GetGemStoneName(gemId), gemName, gemStat);
        }
        rows.PushWString(text);
    }
    unsigned left = socket->GetLockedSlotCount();
    if (left > 0) {
        CStringW lockText = GetStringCommonByKey(L"s_itemsocketsystem_socketunlock_row_socket_lock");
        for (unsigned i = 0; i < left; ++i)
            rows.PushWString(lockText);
    }
    data.FUN_1409adbe0("arrSocket", rows.GetValue());
    data.SetIntMember("unlockSocketIndex", unlockIndex);
}

// @0x140c533f0
void ItemSocketSystemPageSocketTransfer::OnTransferResult(CInPacket* packet)
{
    if (m_root == 0)
        return;
    if (m_source == 0 || m_target == 0)
        return;
    CItemSocket* socket = m_source->GetSocket();
    if (socket == 0)
        return;
    __int64 uid = m_source->GetItemUid();
    Unk_SockItemPair result;
    result.m_spA = m_source;
    result.m_spB = m_target;
    FUN_1406295b0(result, *packet);
    SetInfoSlotItem(m_sourceName, m_target);   // the exe refreshes the source-name slot (+0x38) with the target
    ASObj data(2);
    int unlockIndex = -1;
    data.SetIntMember("unlockSocketIndex", unlockIndex);
    FillSocketRows(MS2Ptr<CItem>(m_target), data, unlockIndex);
    {
        CStringW strName;   // unused in the exe, constructed and destroyed around the item name
        data.SetWStringMember("itemName", m_target->FUN_140528160());
    }
    m_sourceUid = 0;
    uid = m_target->GetItemUid();
    PlaySystemSound(s_strSuccessSound, "");
    m_root->Invoke("playSuccess", data.GetValue());
    m_state = 2;
    ClearListSelection(m_targetControl);
    ClearListSelection(m_sourceControl);
    FUN_140c54030();
    FUN_140f6e700(m_source->GetItemUid());
    FUN_140f6e700(m_target->GetItemUid());
    RefreshSourceItems();
    DragSlotBag* bag = FUN_140c54570(m_slots0Name);
    if (bag != 0) {
        ((class DragSlotBag*)(class DragSlotBag*)(bag))->ClearSlots();
        bag->vfunc_10((int)m_sourceItems.GetCount());
    }
    if (m_sourceControl.get() != 0)
        ((class ASItemBag*)(class Unk_SocketPageBag*)(m_sourceControl.operator->()))->Update();
    FUN_140c54100(uid);
}

// @0x140c53920
void ItemSocketSystemPageSocketTransfer::FUN_140c53920(CInPacket* packet)
{
    if (m_root == 0 || m_source == 0 || !m_source->GetData())
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
#ifndef MS2_GMS2
    __int64 price = 0;
    UpdateIngredientCounts(m_ingredientName, m_ingredients, MS2Ptr<CItem>(m_source), &price, MS2Ptr<SaleParam>(0));
#else   // MS2_GMS2
    UpdateIngredientCounts(m_ingredientName, m_ingredients, MS2Ptr<CItem>(m_source), MS2Ptr<SaleParam>(0));
#endif  // !MS2_GMS2
}

// @0x140c53a70
void ItemSocketSystemPageSocketTransfer::OnDebugTransfer(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_source == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    if (m_source == 0 || m_source->GetData() == 0)
        return;
    __int64 sourceUid = m_source->GetItemUid();
    if (FUN_141425750(sourceUid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    CItemSocket* socket = m_source->GetSocket();
    if (socket == 0 || socket->GetMaxSlot() == 0)
        return;
    __int64 targetUid = 0;
    if (m_target == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer_null", 1);
        return;
    }
    targetUid = m_target->GetItemUid();
    if (g_143ab2a90.FindItemByUid(targetUid) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer", 1);
        return;
    }
    if (FUN_140628200(MS2Ptr<CItem>(m_source), MS2Ptr<CItem>(m_target)) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_transfer", 1);
        return;
    }
    Unk_SockUidPair request;
    request.m_nFirst = sourceUid;
    request.m_nSecond = targetUid;
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0x11);
    FUN_140629340(request, out);
    FUN_140710590(out);
}

// @0x140c53e40
void ItemSocketSystemPageSocketTransfer::SendItemSocketSystemMode16(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_source == 0 || !m_source->GetSocket())
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    if (!FUN_140627e80(MS2Ptr<CItem>(m_source)))
        return;
    CCItemSocketSystemPacket::ForceFillIngredient fill;
    fill.m_nType = 0xc;
    fill.m_nUid = m_source->GetItemUid();
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0x10);
    WriteForceFillIngredient(fill, out);
    FUN_140710590(out);
}

// @0x140c53f90
void ItemSocketSystemPageSocketTransfer::FUN_140c53f90(CAtlArray<MS2Ptr<CItem>>& out)
{
    g_143ab2a90.GetItemsInCategory(1, out);
}

// @0x140c53fc0
void ItemSocketSystemPageSocketTransfer::SendItemSocketSystemMode12(Unk_SockUidPair& request)
{
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0xc);
    FUN_140629340(request, out);
    FUN_140710590(out);
}

// @0x140c54030
void ItemSocketSystemPageSocketTransfer::FUN_140c54030()
{
    int index = -1;
    MS2Ptr<CItem> found = FindItemByUid(m_sourceUid, m_sourceItems, &index);
    ClearListSelection(m_sourceControl);
    if (found == 0)
        m_sourceUid = 0;
}

// @0x140c54100
void ItemSocketSystemPageSocketTransfer::FUN_140c54100(__int64 uid)
{
    __int64 previous = m_highlightUid;
    if (previous != uid && previous != 0) {
        int index = -1;
        FindItemByUid(previous, m_sourceItems, &index);
        if (index >= 0)
            SetSlotNew(index, false);
    }
    if (uid != 0) {
        int index = -1;
        FindItemByUid(uid, m_sourceItems, &index);
        if (index >= 0)
            SetSlotNew(index, true);
    }
    m_highlightUid = uid;
}

// @0x140c54210
bool ItemSocketSystemPageSocketTransfer::FUN_140c54210(int result, const CMsgBoxData& box)
{
    if (result == 0) {
        __int64 first = box.FUN_141a02f10(0, 0);
        __int64 second = box.FUN_141a02f10(1, 0);
        Unk_SockUidPair request;
        request.m_nFirst = first;
        request.m_nSecond = second;
        SendItemSocketSystemMode12(request);
    }
    return true;
}

// @0x140c544d0
DragSlotBag* GetDragSlotBag(NotifyContext::BindData* p)
{
    DragSlotBag* bag = 0;
    if (p != 0 && p->TypeCast(0x6202736, (void**)&bag))
        return bag;
    else
        return 0;
}

// @0x140c54520
ItemSlotBag* GetItemSlotBag(NotifyContext::BindData* p)
{
    ItemSlotBag* bag = 0;
    if (p != 0 && p->TypeCast(0x620002e, (void**)&bag))
        return bag;
    else
        return 0;
}

// @0x140c54570
DragSlotBag* FUN_140c54570(const CString& name)
{
    return GetDragSlotBag(Unk_NotifyContext::FindBinding(name));
}

// @0x140c54590
ItemSlotBag* FUN_140c54590(const CString& name)
{
    return GetItemSlotBag(Unk_NotifyContext::FindBinding(name));
}

// Hooks (functions that build no callback delegates and read no unit statics).
MS2_REPLACE_METHOD(0x140C50300, ItemSocketSystemPageSocketTransfer, vfunc_1, 34, 0xA88F668C);
MS2_REPLACE_METHOD(0x140C50D20, ItemSocketSystemPageSocketTransfer, vfunc_2, 34, 0xF66F66F3);
MS2_REPLACE_METHOD(0x140C50E00, ItemSocketSystemPageSocketTransfer, vfunc_3, 570, 0x2306E369);
MS2_REPLACE_METHOD(0x140C50D50, ItemSocketSystemPageSocketTransfer, vfunc_5, 166, 0x59B3020E);
MS2_REPLACE_METHOD(0x140C51050, ItemSocketSystemPageSocketTransfer, RefreshSourceItems, 951, 0x7BDED608);
MS2_REPLACE_METHOD(0x140C51410, ItemSocketSystemPageSocketTransfer, RefreshTargetItems, 615, 0xFC56AB9C);
MS2_REPLACE_METHOD(0x140C527D0, ItemSocketSystemPageSocketTransfer, FUN_140c527d0, 332, 0x54CB44DE);
MS2_REPLACE_METHOD(0x140C52930, ItemSocketSystemPageSocketTransfer, FUN_140c52930, 322, 0x5C280B39);
MS2_REPLACE_METHOD(0x140C52A80, ItemSocketSystemPageSocketTransfer, ClearSelectedItems, 52, 0xB67C4D1C);
MS2_REPLACE_METHOD(0x140C52AC0, ItemSocketSystemPageSocketTransfer, FUN_140c52ac0, 86, 0x639902B4);
MS2_REPLACE_METHOD(0x140C52B20, ItemSocketSystemPageSocketTransfer, FillIngredientData, 995, 0x9CEADCBE);
MS2_REPLACE_METHOD(0x140C52F10, ItemSocketSystemPageSocketTransfer, FillSocketRows, 1237, 0x59CBBE94);
MS2_REPLACE_METHOD(0x140C53920, ItemSocketSystemPageSocketTransfer, FUN_140c53920, 319, 0x125C8A93);
MS2_REPLACE_METHOD(0x140C53A70, ItemSocketSystemPageSocketTransfer, OnDebugTransfer, 957, 0xE021B62B);
MS2_REPLACE_METHOD(0x140C53E40, ItemSocketSystemPageSocketTransfer, SendItemSocketSystemMode16, 326, 0x93DED7C3);
MS2_REPLACE_METHOD(0x140C53F90, ItemSocketSystemPageSocketTransfer, FUN_140c53f90, 41, 0x01CA403F);
MS2_REPLACE_METHOD(0x140C53FC0, ItemSocketSystemPageSocketTransfer, SendItemSocketSystemMode12, 95, 0x9F00587C);
MS2_REPLACE_METHOD(0x140C54030, ItemSocketSystemPageSocketTransfer, FUN_140c54030, 200, 0xDE335BE4);
MS2_REPLACE_METHOD(0x140C54100, ItemSocketSystemPageSocketTransfer, FUN_140c54100, 253, 0x87789B05);
MS2_REPLACE_METHOD(0x140C54210, ItemSocketSystemPageSocketTransfer, FUN_140c54210, 120, 0xB1E4E0BC);

// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x140c54720
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x140c54680
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140c54bd0
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketTransfer@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140c54b70
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca2e40-0x142ca2f10 .text$yd
