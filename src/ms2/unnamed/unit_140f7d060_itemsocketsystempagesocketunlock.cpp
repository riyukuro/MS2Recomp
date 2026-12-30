// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The socket unlock page of the item socket dialog
// ("SocketUnlockPage_*" bags; packet 0x88 operations 0 / 2 / 0xe / 0x10), the packet records it sends and the COMDAT glue
// of its callbacks.
// MS2-UNIT: unit_140f7d060
// MS2-RANGE: 0x140f7d060-0x140f83ff0 .text$mn
// MS2-RANGE: 0x1400e09d0-0x1400e0c00 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSelectSound@@YAXXZ 0x1400e0a90 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400e0ac0 ; probe
// MS2-PIN: ??__Es_keyInput1@@YAXXZ 0x1400e0b40 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400e0b70 ; probe
// MS2-PIN: ??__Es_strSuccessSound@@YAXXZ 0x1400e0ba0 ; probe
// MS2-PIN: ??$?8PEAVItemSocketSystemPageSocketUnlock@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140f83810 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageSocketUnlock@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140f83880 ; prop
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageSocketUnlock@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YAAEBQ8ItemSocketSystemPageSocketUnlock@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@ZAEBQ81@EAAX0@Z@Z 0x140f838f0 ; unique
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageSocketUnlock@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8ItemSocketSystemPageSocketUnlock@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140f83900 ; unique
// MS2-PIN: ??0Unk_SockUidList@@QEAA@XZ 0x140f83b00 ; unique
// MS2-PIN: ??1Unk_SockUidList@@QEAA@XZ 0x140f83bd0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VUnk_SocketPageBag@@@@QEBA_NPEAVUnk_SocketPageBag@@@Z 0x140f83c10 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x140f83cb0 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x140f83cf0 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f83f30 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f83f90 ; unique
// MS2-PINS-END tplpin
// fx14: byte-identical copy ctor / clone pairs, bound from the exe vftables (0x142e86110 Params, 0x142e86138 CMsgBoxData)
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x140f839c0 ; vftable
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x140f83a60 ; vftable
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f83d80 ; vftable
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageSocketUnlock@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f83de0 ; vftable
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemsocketsystempagesocketunlock.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/itemsocketsystempagesocketunlock.h"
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
#include "ms2/commonfiles/itemsocketsystemutil.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/gfxui/dragslot.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/asevent.h"

// return types of the getters this unit calls
class Unk_InventoryListener;

// The header statics of the original TU (the same set as the other pages of the family).
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput1;               // 0x143acb7c0
static CString s_strSelectSound = "System_Gemstone_button_01";      // 0x143acb768
static CString s_strSuccessSound = "System_Gemstone_Success_01";    // 0x143acb7b8
static UICommon::CMyPCKeyInputController s_keyInput2;               // 0x143acb810

class Unk_ItemEquipData : public CItemData {};   // CItem::FUN_140527840's record (as commonfiles\item.cpp)
class Unk_TrWorld;
class Unk_TrPlayer;
class Unk_TrInventory;
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
    int FUN_141658f30();
    unsigned int IsVip();
};
enum SAType;   // C3: the special ability type (commonfiles/additionalactionadditional.h)
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)

#ifdef MS2_GMS2
#include "ms2/placeholder/cluaclient.h"
#include "ms2/commonfiles/luautil.h"
#endif  // MS2_GMS2
// The player's inventory (global 0x143ab2a90).
extern Unk_Inventory g_143ab2a90;
extern int DAT_143ab2914;
extern __int64 DAT_143ab2898;

MS2Ptr<CItem> FUN_141425750(__int64 uid, bool* pbEquipped);
void FUN_1412752d0(const CStringW& key, int type);
int PlaySystemSound(const CString& sound, const CString& arg);
void DestroyItemInfoSlot(const CString& name);
void DestroyItemSlotBag(const CString& name);
void CreateItemInfoSlot(const CString& name, MS2Ptr<CItem> item, int a, int b, int c);
void ResizeItemSlotBag(ItemSlotBag* bag, int count);
NotifyContext::BindData* FindBinding(const CString& name);
class Unk_TrDebug;
void* FUN_14025e7c0();
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};
class Unk_GsClip { public: MS2Ptr<Unk_SocketPageBag> GetItemBag(const CString&); };   // C3: gemstoneswappage's Unk_GsClip (0x140c4bc60)
CStringW GetStringCommonByKey(const CStringW& key);
CStringW FUN_1409404f0(__int64 v);
CStringW GetIngredientCountText(unsigned a, unsigned b);
CStringW GetGemStoneName(unsigned id);
CStringW GetGemstoneOptionText(int itemId);
CStringW FUN_14062b310(MS2Ptr<TSocketGemStoneInfo> info);
int FUN_140628350();
int FUN_140627ac0(int flag, unsigned* pRate, unsigned bonus);
int FUN_140627b80(int count, unsigned rate);
bool FUN_140627c10(MS2Ptr<CItem> item);
void GetSocketUnlockCost(int level, unsigned short rate, int count, CIngredientContainer* cost);
void FUN_140710590(COutPacket&);
void FUN_1409e4950(MS2Ptr<CItem>, CStringW&, bool*);
MS2Ptr<CMsgBoxData> CreateMessageBox(int type, CStringW text, void* pListener, CStringW b);
MS2Ptr<CMsgBoxData> FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW text);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
DragSlotBag* FUN_140c54570(const CString& name);
ItemSlotBag* FUN_140c54590(const CString& name);

#ifdef MS2_GMS2
__forceinline ItemSlotBag* FindItemSlotBag(const CString& strName)     // FUN_140c54590 is expanded in its user
{
    NotifyContext::BindData* pBind = FindBinding(strName);
    ItemSlotBag* pBag = 0;
    if (pBind != 0 && pBind->TypeCast(0x620002e, (void**)&pBag))
        return pBag;
    return 0;
}
#endif  // MS2_GMS2
class Unk_ItemEventSystem {
public:
    void FUN_1419cae20(UIItemEventListener* listener);      // register (once)
    void FUN_1419caeb0(UIItemEventListener* listener);      // unregister
};
Unk_InventoryListener* GetItemEventDispatcher();

// The ingredient control of the page: the multi select list (RTTI ASMultiSelectTileCacheList over ASItemBag).
class ASItemBag : public Unk_SocketPageBag {public:
    void Update();   // C3: was free Update
};
class ASMultiSelectTileCacheList : public ASItemBag {
public:
    unsigned GetSelectedCount();                       // the selected count
    void GetSelectedList(std::vector<unsigned>& indices);    // the selected row indices
};

MS2_CHECK_SIZE(ASListItemRenderer, 0x88);

// The packet records of the page (the encoders are free functions of commonfiles\itemsocketsystemutil.cpp).
struct Unk_SockUidList {
#ifndef MS2_GMS2
    Unk_SockUidList() : m_nUid(0) {}                                // 0x140f83b00
#else   // MS2_GMS2
    Unk_SockUidList() : m_nUid(0) {}
#endif  // !MS2_GMS2
    ~Unk_SockUidList() {}                                           // 0x140f83bd0
    __int64 /*GMS2 unsigned __int64*/ m_nUid;
    std::vector<__int64 /*GMS2 unsigned __int64*/> m_aUids;
};
struct Unk_SockItemMsg {
    Unk_SockItemMsg() : m_bValid(false), m_spItem(0), m_nByte(-1) {}   // 0x140f83b30
    ~Unk_SockItemMsg() {}                                           // 0x140f83bf0
    bool m_bValid;                          // +0
    MS2Ptr<CItem> m_spItem;                 // +8
    int m_nByte;                            // +0x18
};
namespace CCItemSocketSystemPacket {
class GemStoneInEquip {
public:
    GemStoneInEquip() : m_nUid(0), m_nSlot(-1) {}
    virtual bool vfunc_0();
    unsigned __int64 m_nUid;            // +0x08
    int m_nSlot;                        // +0x10
};
class SelectItem : public GemStoneInEquip {
public:
    SelectItem() : m_nGemUid(0) {}
    virtual ~SelectItem() {}
    __int64 m_nGemUid;                  // +0x18
};
class SelectItemResult : public GemStoneInEquip {
public:
    SelectItemResult() : m_nGemUid(0), m_fProb(0) {}
    virtual ~SelectItemResult() {}
    __int64 m_nGemUid;                  // +0x18
    float m_fProb;                      // +0x20
};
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
MS2_CHECK_OFFSET(CCItemSocketSystemPacket::SelectItemResult, m_fProb, 0x20);
void FUN_140628c80(Unk_SockUidList&, COutputStream&);
void SetItemUids(Unk_SockUidList&, const __int64&, const std::vector<MS2Ptr<CItem> >&);
// The exe indexes the ingredient vector through the identical-code operator[] COMDAT copy at 0x140f0ba50;
// symbols.tsv binds std::vector<MS2Ptr<CItem>>::operator[] to the 0x140a69f20 copy.
void SetUids(Unk_SockUidList&, const __int64&, const std::vector<__int64 /*GMS2 unsigned __int64*/>&);
void FUN_140629140(Unk_SockItemMsg&, CInPacket&);
void FUN_140629c50(struct Unk_SockMsgI64&, class COutputStream&);   // C3: was FUN_140629c50
void FUN_140629d60(struct Unk_SockMsgF&, class CInPacket&);   // C3: was FUN_140629d60
void WriteForceFillIngredient(CCItemSocketSystemPacket::ForceFillIngredient&, COutputStream&);

// ASListEvent's implicit dtor 0x140f83bb0 is emitted here (asevent.h).

// @0x140f7d060
ItemSocketSystemPageSocketUnlock::ItemSocketSystemPageSocketUnlock()
    : m_state(0), m_selectedUid(0), m_highlightUid(0)
{
    m_selectedName = "SocketUnlockPage_selectedSlot";
    m_ingredientSlotName = "SocketUnlockPage_selectedIngredientSlot";
    m_ingredientName = "SocketUnlockPage_ingredient";
    m_slots0Name = "SocketUnlockPage_slots0";
    m_slots1Name = "SocketUnlockPage_slots1";
}

// @0x140f7d280
ItemSocketSystemPageSocketUnlock::~ItemSocketSystemPageSocketUnlock()
{
    FUN_140f80f30();
}

// @0x140f7d400
void ItemSocketSystemPageSocketUnlock::vfunc_1()
{
    ItemSocketSystemPageBase::vfunc_1();
    FUN_140f80f30();
}

// @0x140f7d430
void ItemSocketSystemPageSocketUnlock::vfunc_7(MS2Ptr<AScript> root)
{
    ItemSocketSystemPageBase::vfunc_7(root);
    if (root == 0)
        return;
    if (m_root == 0)
        m_root = root->FUN_1409b4560("m_socketUnlockPage");
    if (m_root == 0)
        return;
    FUN_140f7e8d0();
    FUN_140f7ec20();
    int multiCount = FUN_140628350();
    bool multi = 1 < multiCount;
    MS2Ptr<ASMovieClip> slots0 = m_root->FUN_1409b4560("m_slots0");
    {
        if (slots0.get() != 0) {
            m_sourceControl = reinterpret_cast<Unk_GsClip*>(slots0.operator->())->GetItemBag("m_itemBag");
            if (m_sourceControl.get() != 0)
                reinterpret_cast<ASCoreList*>(m_sourceControl.operator->())->AddListIndexChangeHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketUnlock::FUN_140f82d50), 0);
        }
    }
    MS2Ptr<ASMovieClip> slots1 = m_root->FUN_1409b4560("m_slots1");
    {
        if (slots1.get() != 0) {
            m_ingredientControl = reinterpret_cast<AScript*>(slots1.operator->())->FUN_140e159f0<ASMultiSelectTileCacheList>("m_itemBag");
            if (m_ingredientControl.get() != 0) {
                if (multi)
                    reinterpret_cast<ASCoreList*>(m_ingredientControl.operator->())->AddItemClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketUnlock::FUN_140f82ba0), 0);
                else
                    reinterpret_cast<ASCoreList*>(m_ingredientControl.operator->())->AddListIndexChangeHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketUnlock::FUN_140f82e10), 0);
            }
        }
    }
    m_actionButton = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_btnAction");
    if (m_actionButton.get() != 0)
        m_actionButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketUnlock::OnActionButtonClick), 0);
    bool isDebug = ((class CInputKeyHandler*)(class Unk_TrDebug*)(reinterpret_cast<Unk_TrDebug*>(FUN_14025e7c0())))->IsDebugMode();
    int debug = isDebug ? 1 : 0;
    m_debugButton = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnAction");
    if (m_debugButton.get() != 0) {
        m_debugButton->vfunc_3(debug);
        if (debug != 0)
            m_debugButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketUnlock::SendItemSocketSystemMode14), 0);
    }
    m_debugFillButton = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnFillIngredient");
    if (m_debugFillButton.get() != 0) {
        m_debugFillButton->vfunc_3(debug);
        if (debug != 0)
            m_debugFillButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageSocketUnlock::SendItemSocketSystemMode16), 0);
    }
    FUN_140f6d450(m_slots0Name, m_sourceItems, 0x435, 0x20);
    FUN_140f6d450(m_slots1Name, m_ingredientEquips, 0x415, 0x20);
    FUN_140f6d590(m_selectedName, m_selected, 0x405, 0x20);
    ASObj data(2);
    data.SetStringMember("bagId0", m_slots0Name);
    data.SetStringMember("bagId1", m_slots1Name);
    data.SetStringMember("selectedSlotId", m_selectedName);
    {
        ASObj bag1(2);
        int maxCount = 1;
        bool toggle = false;
        if (multi) {
            maxCount = multiCount;
            toggle = true;
        }
        bag1.SetIntMember("maxSelectedCount", maxCount);
        bag1.SetBoolMember("toggleRenderer", toggle);
        data.FUN_1409adbe0("bag1Data", bag1.GetValue());
    }
    m_root->Invoke("initData", data.GetValue());
    m_state = 0;
    reinterpret_cast<Unk_ItemEventSystem*>(GetItemEventDispatcher())->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    ClearListSelection(m_sourceControl);
    ClearListSelection(m_ingredientControl);
}

// @0x140f7e340
void ItemSocketSystemPageSocketUnlock::vfunc_2()
{
    ItemSocketSystemPageBase::vfunc_2();
    FUN_140f80f30();
}

// @0x140f7e370
void ItemSocketSystemPageSocketUnlock::vfunc_5(CInPacket* packet)
{
    ItemSocketSystemPageBase::vfunc_5(packet);
    int operation = packet->ReadUInt8();
    FUN_140f6d620(1);
    if (operation == 1)
        OnUnlockResult(packet);
    else if (operation == 3)
        OnSelectItemResult(packet);
    else if (operation == 16)
        FUN_140f826b0(packet);
    else if (operation == 18)
        vfunc_8(packet);
}

// @0x140f7e440
int ItemSocketSystemPageSocketUnlock::vfunc_3(const char* event, const Scaleform::GFx::Value* args, int count)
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
            MS2Ptr<CItem> item = GetItemAt(m_ingredientEquips, index);
            SelectIngredientEquip(item);
        }
        return 1;
    } else if (_stricmp("onClickAction", event) == 0) {
        if (m_state == 1)
            RequestUnlock();
        else if (m_state == 2)
            FUN_140f80d70();
    }
    return 0;
}

// @0x140f7e690
// The item listener's item removed / changed: redraw the slot of the item in both lists.
void ItemSocketSystemPageSocketUnlock::vfunc_3(void* p, bool bFlag)
{
    if (p == 0)
        return;
    if (m_root == 0 || m_sourceItems.IsEmpty())
        return;
    if (!bFlag)
    {
        int index = -1;
        FindItemByUid(static_cast<CItem*>(p)->GetItemUid(), m_sourceItems, &index);
        if (index >= 0)
            RemoveItemAt(index, m_slots0Name, m_sourceItems, m_sourceControl);
        index = -1;
        FindItemByUid(static_cast<CItem*>(p)->GetItemUid(), m_ingredientEquips, &index);
        if (index >= 0)
            RemoveItemAt(index, m_slots1Name, m_ingredientEquips, m_ingredientControl);
    }
}

// @0x140f7e8d0
void ItemSocketSystemPageSocketUnlock::FUN_140f7e8d0()
{
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    m_sourceItems.RemoveAll();
    CAtlArray<MS2Ptr<CItem>> items;
    FUN_140f82ed0(items);
    if (!items.IsEmpty()) {
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0)
                continue;
            if (item->GetSocket() == 0 || item->FUN_140529560() == 0)
                continue;
            if (item->GetSocket()->GetMaxSlot() == 0)
                continue;
            m_sourceItems.Add(item);
        }
    }
    CAtlList<MS2Ptr<CEquipItem>> equipped(10);
    Unk_TrInventory* inventory = ((class Unk_TrInventory*)((class PC*)(class Unk_TrPlayer*)(player))->GetEquipment());
    reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 0);
    reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 1);
    for (POSITION pos = equipped.GetHeadPosition(); pos != 0; equipped.GetNext(pos)) {
        MS2Ptr<CEquipItem> equip(equipped.GetAt(pos));
        if (equip == 0)
            continue;
        MS2Ptr<CItem> item = equip->GetItem();
        if (item == 0)
            continue;
        if (item->GetSocket() == 0)
            continue;
        if (item->GetSocket()->GetMaxSlot() == 0)
            continue;
        m_sourceItems.Add(item);
    }
}

// @0x140f7ec20
void ItemSocketSystemPageSocketUnlock::FUN_140f7ec20()
{
    if (m_selected == 0 || m_selected->GetSocket() == 0)
        return;
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    m_ingredientEquips.RemoveAll();
    bool enable = FUN_140627c10(MS2Ptr<CItem>(m_selected));
    if (!enable)
        return;
    CAtlArray<MS2Ptr<CItem>> items;
    FUN_140f82ed0(items);
    if (!items.IsEmpty()) {
        CItemSocketSystemUtil::EnableSocketUnlockFunction func;
        func.Init(MS2Ptr<CItem>(m_selected), ((class PC*)(class Unk_TrPlayer*)(player))->FUN_141658f30(), ((class PC*)(class Unk_TrPlayer*)(player))->IsVip());
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0)
                continue;
            if (item->FUN_140529560() == 0)
                continue;
            if (!func.Matches(MS2Ptr<CItem>(item)))
                continue;
            m_ingredientEquips.Add(item);
        }
    }
    ItemSlotBag* bag = FUN_140c54590 /*GMS2 FindItemSlotBag*/(m_slots1Name);
    if (bag != 0) {
        ResizeItemSlotBag(bag, (int)m_ingredientEquips.GetCount());
        if (m_ingredientControl.get() != 0)
            ((class ASItemBag*)(class Unk_SocketPageBag*)(m_ingredientControl.operator->()))->Update();
    }
}

// @0x140f7ef70
void ItemSocketSystemPageSocketUnlock::SelectSourceItem(MS2Ptr<CItem> item)
{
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
    if (socket->GetLockedSlotCount() == 0) {
        SetSelectedItem(item);
        return;
    }
    CCItemSocketSystemPacket::SelectItem msg;
    msg.m_nGemUid = uid;
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(2);
    FUN_140629c50(*(struct Unk_SockMsgI64*)&static_cast<class CCItemSocketSystemPacket::SelectItem&>(msg), out);
    FUN_140710590(out);
    FUN_140f6d620(0);
}

// @0x140f7f210
void ItemSocketSystemPageSocketUnlock::SetSelectedItem(MS2Ptr<CItem> item)
{
    ClearIngredients();
    if (item == 0)
        return;
    m_selected = item;
    SetInfoSlotItem(m_selectedName, m_selected);
    ASObj data(2);
    data.SetWStringMember("itemName", m_selected->FUN_140528160());
    data.FUN_1409c0e60("unlockAllNotice", L"$s_itemsocketsystem_socketunlock_msg_unlock_all");
    FillSocketRows(data, -1);
    m_root->Invoke("playSelect", data.GetValue());
    m_state = 1;
    m_selectedUid = m_selected->GetItemUid();
}

// @0x140f7f420
void ItemSocketSystemPageSocketUnlock::SelectIngredientEquip(MS2Ptr<CItem> item)
{
    if (m_root == 0 || m_selected == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0 || socket->GetMaxSlot() == 0)
        return;
    if (item == 0 || item->GetData() == 0)
        return;
    if (socket->GetLockedSlotCount() == 0) {
        ClearListSelection(m_ingredientControl);
        return;
    }
    if (m_state != 1 && m_state != 2) {
        ClearListSelection(m_ingredientControl);
        return;
    }
    CStringW highSa;
    char bHighSa = 0;
    FUN_1409e4950(MS2Ptr<CItem>(item), highSa, reinterpret_cast<bool *>(&bHighSa));
    if (item->GetRarity() >= 5 && static_cast<unsigned char>(bHighSa) == 1) {
        CStringW ask = GetStringCommonByKey(L"s_itemsocketsystem_socketunlock_msg_ask_high_sa_option_item");
        CStringW text;
        text.Append(highSa);
        text.Append(L"\n");
        text.Append(ask);
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x11, CStringW(text), 0, CStringW(L""));
        if (box.get() != 0) {
#else   // MS2_GMS2
        if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x10, CStringW(text), 0, CStringW(L""))) {
#endif  // !MS2_GMS2
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &ItemSocketSystemPageSocketUnlock::FUN_140f83560));
            box->SetItemUid(item->GetItemUid());
            box->SetItemEntry(MS2Ptr<CItem>(item), item->FUN_140527b10(), 1, 0, -1, -1, 1);
            box->SetButtonLabelIds(0x475, 0x476, 0);
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(box));
        }
    } else {
        ConfirmIngredientEquip(item);
    }
}

// @0x140f7fa20
void ItemSocketSystemPageSocketUnlock::ConfirmIngredientEquip(MS2Ptr<CItem> item)
{
    if (m_root == 0 || m_selected == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0 || socket->GetMaxSlot() == 0)
        return;
    if (item == 0 || item->GetData() == 0)
        return;
    if (socket->GetLockedSlotCount() == 0) {
        ClearListSelection(m_ingredientControl);
        return;
    }
    if (m_state != 1 && m_state != 2) {
        ClearListSelection(m_ingredientControl);
        return;
    }
    PlaySystemSound(s_strSelectSound, "");
    if (m_state == 2) {
        FUN_140f80d70();
        return;
    }
    __int64 uid = item->GetItemUid();
    if (FUN_141425750(uid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_ingredient", 1);
        return;
    }
    CItemSocket* itemSocket = item->GetSocket();
    if (itemSocket == 0 || itemSocket->GetMaxSlot() == 0)
        return;
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    CItemSocketSystemUtil::EnableSocketUnlockFunction func;
    if (!func.InitPair(MS2Ptr<CItem>(m_selected), MS2Ptr<CItem>(item), ((class PC*)(class Unk_TrPlayer*)(player))->FUN_141658f30(), ((class PC*)(class Unk_TrPlayer*)(player))->IsVip())) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_ingredient", 1);
        return;
    }
    SetInfoSlotItem(m_ingredientSlotName, item);
    m_root->Invoke("selectIngredientEquip");
    UpdateIngredientEquipCount();
}

// @0x140f7ff50
void ItemSocketSystemPageSocketUnlock::FUN_140f7ff50(const CStringW& text, __int64* uid, std::vector<MS2Ptr<CItem> >& items)
{
    MS2Ptr<CMsgBoxData> box = FUN_140d74090(
        Delegate<bool(int, const CMsgBoxData&)>(this, &ItemSocketSystemPageSocketUnlock::FUN_140f83440), CStringW(text));
    if (box == 0)
        return;
    box->Append<__int64>(*uid);
    unsigned __int64 count = items.size();
    box->Append<__int64>(count);
    for (unsigned __int64 i = 0; i < count; ++i) {
        MS2Ptr<CItem> item(items.at(i));
        if (item.get() != 0)
            box->Append<__int64>(item->GetItemUid());
        else
            box->Append<int>(0);
    }
}

// @0x140f80160
void ItemSocketSystemPageSocketUnlock::RequestUnlock()
{
    if (m_selected == 0 || m_selected->GetData() == 0)
        return;
    if (m_ingredientControl == 0)
        return;
    __int64 uid = m_selected->GetItemUid();
    if (FUN_141425750(uid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0 || socket->GetMaxSlot() == 0)
        return;
    if (socket->GetLockedSlotCount() == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_socket_unlock_all", 1);
        return;
    }
    std::vector<MS2Ptr<CItem> > ingredients;
    bool multi = FUN_140627c10(MS2Ptr<CItem>(m_selected));
    if (multi) {
        int need = FUN_140628350();
        MS2Ptr<ASMultiSelectTileCacheList> list(dynamic_cast<ASMultiSelectTileCacheList*>(static_cast<ASItemBag*>(m_ingredientControl.get())));
        if (list.get() != 0) {
            std::vector<unsigned> selected;
            list->GetSelectedList(selected);
            if (selected.empty()) {
                FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_ingredient_null", 1);
                return;
            }
            int count = (int)selected.size();
            if (count != need) {
                FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_ingredient_count", 1);
                return;
            }
            for (int i = 0; i < count; ++i) {
                int index = (int)selected[i];
                MS2Ptr<CItem> item = GetItemAt(m_ingredientEquips, index);
                if (item == 0 || g_143ab2a90.FindItemByUid(item->GetItemUid()) == 0) {
                    FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target_ingredient", 1);
                    return;
                }
                ingredients.push_back(item);
            }
        }
    }
    MS2Ptr<CItemData> data(m_selected->GetData());
    unsigned rate = 0;
    unsigned bonus = 0;
    int flag = data->GetSkinType();
    Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player != 0)
        bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_TrInventory*)((class PC*)(class Unk_TrPlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xb3) * 10000.0f);
    int sale = FUN_140627ac0(flag, &rate, bonus);
#ifndef MS2_GMS2
    CIngredientContainer cost;
    GetSocketUnlockCost(m_selected->GetRarity(), m_selected->GetRequiredLevel(), flag, &cost);
#else   // MS2_GMS2
    int type = data->GetModelCategory();
    unsigned openCount = socket->GetOpenSlotCount();
    CIngredientContainer cost;
    if (!((CLua*)TSingleton<CLuaClient>::GetInstance())->CalcItemSocketUnlockIngredient(type, m_selected->GetRarity(), m_selected->GetRequiredLevel(), openCount, flag, cost))
        return;
#endif  // !MS2_GMS2
    const std::vector<MS2Ptr<CIngredientInfo> >* entries =
        reinterpret_cast<const std::vector<MS2Ptr<CIngredientInfo> >*>(cost.FUN_14026c230());
    size_t entryCount = entries->size();
    for (size_t i = 0; i < entryCount; ++i) {
        MS2Ptr<CIngredientInfo> ingredient(entries->at(i));
        if (ingredient == 0)
            continue;
        int have = g_143ab2a90.FUN_140a5f180(ingredient->m_a, 0);
        if (ingredient->m_b != 0)
            have = g_143ab2a90.FUN_140a5f7b0(ingredient->m_b, 0);
        int baseNeed = ingredient->m_c;
        int need = sale != 0 ? FUN_140627b80(baseNeed, rate) : baseNeed;
        if (have < need) {
#ifndef MS2_GMS2
            if (ingredient->m_b == 0x60) {
                unsigned missing = need - have;
                __int64 fee = missing * 1000;
                if (fee <= DAT_143ab2898)
                    continue;
            }
#endif  // !MS2_GMS2
            FUN_1412752d0(L"s_itemsocketsystem_error_lack_price", 1);
            return;
        }
    }
    if (multi) {
        for (size_t i = 0; i < ingredients.size(); ++i) {
            MS2Ptr<CItem> item(ingredients.at(i));
            if (item == 0)
                continue;
            CItemSocket* itemSocket = item->GetSocket();
            if (itemSocket == 0)
                continue;
            unsigned open = itemSocket->GetOpenSlotCount();
            if (socket->GetOpenSlotCount() != open)
                continue;
            for (unsigned j = 0; j < open; ++j) {
                if (itemSocket->GetGemId(j) != 0) {
                    FUN_140f7ff50(L"s_itemsocketsystem_socketunlock_msg_ask_unlock_ingredient_in_gemstone", &uid, ingredients);
                    return;
                }
            }
        }
    }
    if (data->HasSkinType()) {
        if (reinterpret_cast<CItemTransfer*>(m_selected->GetTransfer())->HasBinding() == 0 && socket->GetOpenSlotCount() == 0) {
            FUN_140f7ff50(L"s_itemsocketsystem_socketunlock_msg_ask_unlock_skin_first", &uid, ingredients);
            return;
        }
    }
    Unk_SockUidList request;
    SetItemUids(request, uid, ingredients);
    SendItemSocketSystemMode0(request);
}

// @0x140f80d70
void ItemSocketSystemPageSocketUnlock::FUN_140f80d70()
{
    if (m_selectedUid != 0) {
        MS2Ptr<CItem> found = FUN_141425750(m_selectedUid, 0);
        if ((bool)found.get() && found->GetSocket() != 0 && (unsigned)found->GetSocket()->GetLockedSlotCount() > 0) {
            FUN_140f832f0();
            return;
        }
    }
    m_selectedUid = 0;
    m_selected = 0;
    SetInfoSlotItem(m_selectedName, m_selected);
    ClearListSelection(m_sourceControl);
    m_root->Invoke("playStart");
}

// @0x140f80f30
void ItemSocketSystemPageSocketUnlock::FUN_140f80f30()
{
    DestroyItemSlotBag(m_slots0Name);
    DestroyItemSlotBag(m_slots1Name);
    DestroyItemSlotBag(m_ingredientName);
    DestroyItemInfoSlot(m_selectedName);
    DestroyItemInfoSlot(m_ingredientSlotName);
    m_selected = 0;
    m_ingredients.RemoveAll();
    m_sourceItems.RemoveAll();
    m_ingredientEquips.RemoveAll();
    m_selectedUid = 0;
    m_highlightUid = 0;
    m_sourceControl = 0;
    m_ingredientControl = 0;
    m_actionButton = 0;
    m_debugButton = 0;
    m_debugFillButton = 0;
    reinterpret_cast<Unk_ItemEventSystem*>(GetItemEventDispatcher())->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    m_state = 0;
}

// @0x140f810b0
void ItemSocketSystemPageSocketUnlock::ClearIngredients()
{
    DestroyItemInfoSlot(m_ingredientSlotName);
    DestroyItemSlotBag(m_ingredientName);
    m_ingredients.RemoveAll();
}

// @0x140f81100
void ItemSocketSystemPageSocketUnlock::FUN_140f81100(ASObj& data)
{
    ClearIngredients();
    if (m_selected == 0 || m_selected->GetData() == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0)
        return;
    MS2Ptr<CItemData> itemData(m_selected->GetData());
#ifndef MS2_GMS2
    CIngredientContainer cost;
    int flag = itemData->GetSkinType();
    GetSocketUnlockCost(m_selected->GetRarity(), m_selected->GetRequiredLevel(), flag, &cost);
#else   // MS2_GMS2
    int type = itemData->GetModelCategory();
    unsigned openCount = socket->GetOpenSlotCount();
    CIngredientContainer cost;
    int flag = itemData->GetSkinType();
    if (!((CLua*)TSingleton<CLuaClient>::GetInstance())->CalcItemSocketUnlockIngredient(type, m_selected->GetRarity(), m_selected->GetRequiredLevel(), openCount, flag, cost))
        return;
#endif  // !MS2_GMS2
    MS2Ptr<SaleParam> sale(new SaleParam);
    if (sale.get() != 0) {
        unsigned bonus = 0;
        Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (player != 0)
            bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_TrInventory*)((class PC*)(class Unk_TrPlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xb3) * 10000.0f);
        sale->enabled = FUN_140627ac0(flag, reinterpret_cast<unsigned*>(&sale->rate), bonus);
    }
#ifndef MS2_GMS2
    __int64 fee = 0;
    BuildIngredientRows(m_ingredientName, cost, data, m_ingredients, MS2Ptr<CItem>(m_selected), &fee, MS2Ptr<SaleParam>(sale));
    if (fee != 0)
        data.SetWStringMember("unlockFee", FUN_14028dfa0<CStringW>(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(fee)));
#else   // MS2_GMS2
    BuildIngredientRows(m_ingredientName, cost, data, m_ingredients, MS2Ptr<CItem>(m_selected), MS2Ptr<SaleParam>(sale));
#endif  // !MS2_GMS2
    int icon = 0x405;
    int flags = 0x20;
    MS2Ptr<CItem> equipItem(0);
    bool showEffect = true;
    int needCount = FUN_140628350();
    if (1 < needCount) {
        showEffect = false;
        icon = 0x415;
        flags = 0x6800;
        equipItem.AssignRaw(new CItem);
        equipItem->FUN_14052b130(m_selected->GetItemId(), m_selected->GetRarity(), 0);
        CItemSocket* itemSocket = m_selected->GetSocket();
        if (itemSocket != 0)
            equipItem->FUN_14052b420(itemSocket->GetOpenSlotCount());
    }
    CreateItemInfoSlot(m_ingredientSlotName, MS2Ptr<CItem>(equipItem), 0, icon, flags);
    data.SetStringMember("ingredientEquipSlotId", m_ingredientSlotName);
    data.SetBoolMember("showIngredientEquipSlotEffect", showEffect);
    data.SetIntMember("needIngredientEquipCount", needCount);
    CStringW countText;
    if (1 < needCount)
        countText = GetIngredientCountText(0, needCount);
    data.SetWStringMember("ingredientEquipCountText", countText);
    CStringW saleDesc;
    if (sale.get() != 0) {
        if (sale->enabled == 1) {
            float percent = (float)(unsigned)sale->rate * 0.01f;
            saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemsocketsystem_gemstoneupgrade_sale_desc"), percent);
        } else if (sale->enabled == 2) {
            float percent = (float)(unsigned)sale->rate * 0.01f;
            saleDesc = FUN_14028dfa0<float>(CStringW(L"s_itemsocketsystem_gemstoneupgrade_sa_sale_desc"), percent);
        }
    }
    data.SetWStringMember("saleDesc", saleDesc);
}

// @0x140f81a40
void ItemSocketSystemPageSocketUnlock::FillSocketRows(ASObj& data, int unlockIndex)
{
    if (m_selected == 0 || m_selected->GetData() == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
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
            CStringW name = GetGemstoneOptionText(gemId);
            CStringW stat = FUN_14062b310(info);
            text = StringFormat<CStringW, CStringW, CStringW>(rowStat, GetGemStoneName(gemId), name, stat);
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

// @0x140f81f00
void ItemSocketSystemPageSocketUnlock::OnSelectItemResult(CInPacket* packet)
{
    if (m_root == 0)
        return;
    CCItemSocketSystemPacket::SelectItemResult result;
    FUN_140629d60(*(struct Unk_SockMsgF*)&static_cast<class CCItemSocketSystemPacket::SelectItemResult&>(result), *packet);
    __int64 uid = result.m_nGemUid;
    m_selected = FUN_141425750(uid, 0);
    if (m_selected == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    SetInfoSlotItem(m_selectedName, m_selected);
    ASObj data(2);
    data.SetWStringMember("itemName", m_selected->FUN_140528160());
    {
        CStringW prob = FUN_14028dfa0<float>(CStringW(L"s_itemsocketsystem_success_prob"), result.m_fProb);
        data.SetWStringMember("successProb", prob);
        bool enable = FUN_140627c10(MS2Ptr<CItem>(m_selected));
        data.SetBoolMember("noSelect", !enable);
        FUN_140f81100(data);
        FillSocketRows(data, -1);
    }
    m_root->Invoke("playSelect", data.GetValue());
    m_state = 1;
    m_selectedUid = m_selected->GetItemUid();
    FUN_140f7ec20();
    ClearListSelection(m_ingredientControl);
}

// @0x140f82340
void ItemSocketSystemPageSocketUnlock::OnUnlockResult(CInPacket* packet)
{
    if (m_root == 0)
        return;
    if (m_selected == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0)
        return;
    __int64 highlight = m_selected->GetItemUid();
    Unk_SockItemMsg msg;
    msg.m_spItem = m_selected;
    FUN_140629140(msg, *packet);
    SetInfoSlotItem(m_selectedName, m_selected);
    ASObj data(2);
    bool success = msg.m_bValid;
    int index = msg.m_nByte;
    data.SetIntMember("unlockSocketIndex", index);
    FillSocketRows(data, index);
    CString method;
    if (success) {
        method = "playSuccess";
        PlaySystemSound(s_strSuccessSound, "");
    } else {
        method = "playFail";
        highlight = 0;
    }
    m_root->Invoke((const char*)method, data.GetValue());
    m_state = 2;
    ClearListSelection(m_ingredientControl);
    ClearSourceSelection();
    SetHighlightUid(highlight);
    FUN_140f6e700(m_selected->GetItemUid());
}

// @0x140f826b0
void ItemSocketSystemPageSocketUnlock::FUN_140f826b0(CInPacket*)
{
    if (m_root == 0 || m_selected == 0 || m_selected->GetData() == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    FUN_140f7ec20();
    MS2Ptr<SaleParam> sale(new SaleParam);
    if (sale.get() != 0) {
        unsigned bonus = 0;
        Unk_TrPlayer* player = ((class Unk_TrPlayer*)((class WorldService*)(class Unk_TrWorld*)(reinterpret_cast<Unk_TrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (player != 0)
            bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_TrInventory*)((class PC*)(class Unk_TrPlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xb3) * 10000.0f);
        int flag = m_selected->GetData()->GetSkinType();
        sale->enabled = FUN_140627ac0(flag, reinterpret_cast<unsigned*>(&sale->rate), bonus);
    }
#ifndef MS2_GMS2
    __int64 price = 0;
    UpdateIngredientCounts(m_ingredientName, m_ingredients, MS2Ptr<CItem>(m_selected), &price, MS2Ptr<SaleParam>(sale));
#else   // MS2_GMS2
    UpdateIngredientCounts(m_ingredientName, m_ingredients, MS2Ptr<CItem>(m_selected), MS2Ptr<SaleParam>(sale));
#endif  // !MS2_GMS2
}

// @0x140f82940
void ItemSocketSystemPageSocketUnlock::SendItemSocketSystemMode14(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_selected == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    std::vector<__int64 /*GMS2 unsigned __int64*/> uids;
    Unk_SockUidList request;
    __int64 uid = m_selected->GetItemUid();
    SetUids(request, uid, uids);
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0xe);
    FUN_140628c80(request, out);
    FUN_140710590(out);
}

// @0x140f82a50
void ItemSocketSystemPageSocketUnlock::SendItemSocketSystemMode16(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_selected == 0 || m_selected->GetSocket() == 0)
        return;
    if (DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket->GetMaxSlot() == 0)
        return;
    CCItemSocketSystemPacket::ForceFillIngredient fill;
    fill.m_nType = 0;
    fill.m_nUid = m_selected->GetItemUid();
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0x10);
    WriteForceFillIngredient(fill, out);
    FUN_140710590(out);
}

// @0x140f82ba0
void ItemSocketSystemPageSocketUnlock::FUN_140f82ba0(const Scaleform::GFx::FunctionHandler::Params& params)
{
    ASListEvent evt(params);
    Scaleform::GFx::Value row = evt.GetItemRenderer();
    ASListItemRenderer renderer(row, 2);
    if (renderer.IsUndefinedOrNull())
        return;
    unsigned index = evt.GetIndex();
    if (reinterpret_cast<ASButton*>(&renderer)->IsSelected()) {
        MS2Ptr<CItem> item = GetItemAt(m_ingredientEquips, index);
        SelectIngredientEquip(item);
    } else {
        UpdateIngredientEquipCount();
    }
}

// @0x140f82d00
void ItemSocketSystemPageSocketUnlock::OnActionButtonClick(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_state == 1)
        RequestUnlock();
    else if (m_state == 2)
        FUN_140f80d70();
}

// @0x140f82d50
void ItemSocketSystemPageSocketUnlock::FUN_140f82d50(const Scaleform::GFx::FunctionHandler::Params& params)
{
    ASListEvent evt(params);
    unsigned index = evt.GetIndex();
    MS2Ptr<CItem> item = GetItemAt(m_sourceItems, index);
    SelectSourceItem(item);
}

// @0x140f82e10
void ItemSocketSystemPageSocketUnlock::FUN_140f82e10(const Scaleform::GFx::FunctionHandler::Params& params)
{
    ASListEvent evt(params);
    unsigned index = evt.GetIndex();
    MS2Ptr<CItem> item = GetItemAt(m_ingredientEquips, index);
    SelectIngredientEquip(item);
}

// @0x140f82ed0
void ItemSocketSystemPageSocketUnlock::FUN_140f82ed0(CAtlArray<MS2Ptr<CItem>>& out)
{
    g_143ab2a90.GetItemsInCategory(0, out);
    g_143ab2a90.GetItemsInCategory(1, out);
}

// @0x140f82f20
void ItemSocketSystemPageSocketUnlock::SendItemSocketSystemMode0(Unk_SockUidList& request)
{
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0);
    FUN_140628c80(request, out);
    FUN_140710590(out);
}

// @0x140f82f90
void ItemSocketSystemPageSocketUnlock::ClearSourceSelection()
{
    int index = -1;
    MS2Ptr<CItem> found = FindItemByUid(m_selectedUid, m_sourceItems, &index);
    ClearListSelection(m_sourceControl);
    if (found == 0)
        m_selectedUid = 0;
}

// @0x140f83060
void ItemSocketSystemPageSocketUnlock::SetHighlightUid(__int64 uid)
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

// @0x140f83170
void ItemSocketSystemPageSocketUnlock::UpdateIngredientEquipCount()
{
    if (m_ingredientControl == 0)
        return;
    unsigned need = FUN_140628350();
    if (need <= 1)
        return;
    MS2Ptr<ASMultiSelectTileCacheList> list(dynamic_cast<ASMultiSelectTileCacheList*>(static_cast<ASItemBag*>(m_ingredientControl.get())));
    if (list == 0)
        return;
    unsigned count = list->GetSelectedCount();
    CStringW text = GetIngredientCountText(count, need);
    m_root->Invoke("updateIngredientEquipCount", count, need, CStringW(text));
}

// @0x140f832f0
void ItemSocketSystemPageSocketUnlock::FUN_140f832f0()
{
    int index = -1;
    MS2Ptr<CItem> found = FindItemByUid(m_selectedUid, m_sourceItems, &index);
    if (found == 0) {
        ClearListSelection(m_sourceControl);
        m_selectedUid = 0;
    } else {
        if (((class ASCoreList*)(class Unk_SocketPageBag*)(m_sourceControl.operator->()))->GetSelectedIndex() != index) {
            ((class ASCoreList*)(class Unk_SocketPageBag*)(m_sourceControl.operator->()))->SetSelectedIndex(index);
            m_sourceControl->vfunc_24(false);
        }
    }
}

// @0x140f83440
bool ItemSocketSystemPageSocketUnlock::FUN_140f83440(int result, const CMsgBoxData& box)
{
    if (result == 0) {
        __int64 uid = box.FUN_141a02f10(0, 0);
        std::vector<__int64 /*GMS2 unsigned __int64*/> uids;
        unsigned __int64 count = box.FUN_141a02f10(1, 0);
        for (unsigned __int64 i = 0; i < count; ++i) {
            __int64 /*GMS2 unsigned __int64*/ value = const_cast<CMsgBoxData&>(box).FUN_141a02ed0(i + 2, 0);
            uids.push_back(value);
        }
        Unk_SockUidList request;
        SetUids(request, uid, uids);
        SendItemSocketSystemMode0(request);
    }
    return true;
}

// @0x140f83560
bool ItemSocketSystemPageSocketUnlock::FUN_140f83560(int result, const CMsgBoxData& box)
{
    if (result == 0) {
        __int64 uid = box.FUN_141a02c20();
        int index = 0;
        MS2Ptr<CItem> found = FindItemByUid(uid, m_ingredientEquips, &index);
        if (found.get() != 0)
            ConfirmIngredientEquip(found);
    }
    return true;
}

// Hooks (functions that build no callback delegates, read no unit statics and cast through no RTTI).
MS2_REPLACE_METHOD(0x140F7D400, ItemSocketSystemPageSocketUnlock, vfunc_1, 34, 0xB4985E8C);
MS2_REPLACE_METHOD(0x140F7E340, ItemSocketSystemPageSocketUnlock, vfunc_2, 34, 0xEE66478F);
MS2_REPLACE_METHOD(0x140F7E370, ItemSocketSystemPageSocketUnlock, vfunc_5, 190, 0x7F2D3383);
MS2_REPLACE_METHOD(0x140F7E8D0, ItemSocketSystemPageSocketUnlock, FUN_140f7e8d0, 842, 0x319E6E61);
MS2_REPLACE_METHOD(0x140F7EC20, ItemSocketSystemPageSocketUnlock, FUN_140f7ec20, 833, 0x701D098A);
MS2_REPLACE_METHOD(0x140F7F210, ItemSocketSystemPageSocketUnlock, SetSelectedItem, 520, 0x1249B769);
MS2_REPLACE_METHOD(0x140F80D70, ItemSocketSystemPageSocketUnlock, FUN_140f80d70, 438, 0xECAEDA60);
MS2_REPLACE_METHOD(0x140F80F30, ItemSocketSystemPageSocketUnlock, FUN_140f80f30, 373, 0x975064D0);
MS2_REPLACE_METHOD(0x140F810B0, ItemSocketSystemPageSocketUnlock, ClearIngredients, 65, 0x5B596625);
MS2_REPLACE_METHOD(0x140F81100, ItemSocketSystemPageSocketUnlock, FUN_140f81100, 2362, 0x89F66170);
MS2_REPLACE_METHOD(0x140F81A40, ItemSocketSystemPageSocketUnlock, FillSocketRows, 1200, 0x5B4E074A);
MS2_REPLACE_METHOD(0x140F81F00, ItemSocketSystemPageSocketUnlock, OnSelectItemResult, 1074, 0x6C036DA4);
MS2_REPLACE_METHOD(0x140F826B0, ItemSocketSystemPageSocketUnlock, FUN_140f826b0, 637, 0x4E69FD08);
MS2_REPLACE_METHOD(0x140F82940, ItemSocketSystemPageSocketUnlock, SendItemSocketSystemMode14, 265, 0xD82C5B61);
MS2_REPLACE_METHOD(0x140F82A50, ItemSocketSystemPageSocketUnlock, SendItemSocketSystemMode16, 316, 0xA5F94481);
MS2_REPLACE_METHOD(0x140F82D00, ItemSocketSystemPageSocketUnlock, OnActionButtonClick, 63, 0xAB13AB14);
MS2_REPLACE_METHOD(0x140F82D50, ItemSocketSystemPageSocketUnlock, FUN_140f82d50, 178, 0x8CA9523E);
MS2_REPLACE_METHOD(0x140F82E10, ItemSocketSystemPageSocketUnlock, FUN_140f82e10, 178, 0x89C8085C);
MS2_REPLACE_METHOD(0x140F82ED0, ItemSocketSystemPageSocketUnlock, FUN_140f82ed0, 60, 0x0C919240);
MS2_REPLACE_METHOD(0x140F82F20, ItemSocketSystemPageSocketUnlock, SendItemSocketSystemMode0, 95, 0x27AA6D34);
MS2_REPLACE_METHOD(0x140F82F90, ItemSocketSystemPageSocketUnlock, ClearSourceSelection, 200, 0xD31CE18E);
MS2_REPLACE_METHOD(0x140F83060, ItemSocketSystemPageSocketUnlock, SetHighlightUid, 253, 0xCB4FF49C);
MS2_REPLACE_METHOD(0x140F832F0, ItemSocketSystemPageSocketUnlock, FUN_140f832f0, 327, 0x39B1FAC1);
MS2_REPLACE_METHOD(0x140F83440, ItemSocketSystemPageSocketUnlock, FUN_140f83440, 270, 0x68123107);
MS2_REPLACE_METHOD(0x140F83560, ItemSocketSystemPageSocketUnlock, FUN_140f83560, 205, 0x9565FF57);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca9ee0-0x142ca9ff0 .text$yd
