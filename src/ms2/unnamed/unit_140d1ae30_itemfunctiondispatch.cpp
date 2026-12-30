// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CU name unknown: the item "use function" dispatch of the
// client. An item's <function name=...> selects one of the handlers registered by name in s_itemUseFuncs (0x143ac1a20);
// UseItem checks the item can be used now (cooldown, level, job, gender, VIP, binding), asks for a bind confirmation and
// runs the handler, which usually opens a dialog or a confirm box and finally sends the use request through the
// inventory. Handler names are the registration keys; the other function names are invented.
// MS2-UNIT: unit_140d1ae30
// MS2-RANGE: 0x1400d1f70-0x1400d2300 .text$di
// MS2-RANGE: 0x140d1ae30-0x140d2a7e0 .text$mn
// MS2-RANGE: 0x142ca49f0-0x142ca4bc0 .text$yd
// MS2-PIN: memmove_s 0x140d2a6c0
// MS2-PIN: ?GetUInt@CXmlData@@QEAAIAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEBH@Z 0x14054c530
// MS2-PIN: ??$GetItemUseDialog@VUIInteriorBuildDialog@@@@YAPEAVUIInteriorBuildDialog@@H@Z 0x140d27120
// MS2-PIN: ??$GetItemUseDialog@VUIItemBillBoardDialog@@@@YAPEAVUIItemBillBoardDialog@@H@Z 0x140d271c0
// MS2-PIN: ??$GetItemUseDialog@VUIItemBlueprintCreateDialog@@@@YAPEAVUIItemBlueprintCreateDialog@@H@Z 0x140d27260
// MS2-PIN: ??$GetItemUseDialog@VUIItemExtractionScrollDialog@@@@YAPEAVUIItemExtractionScrollDialog@@H@Z 0x140d27300
// MS2-PIN: ??$GetItemUseDialog@VUIItemGachaBoxDialog@@@@YAPEAVUIItemGachaBoxDialog@@H@Z 0x140d273a0
// MS2-PIN: ??$GetItemUseDialog@VUIItemLulluBoxDialog@@@@YAPEAVUIItemLulluBoxDialog@@H@Z 0x140d27440
// MS2-PIN: ??$GetItemUseDialog@VUIItemMergeRevertDialog@@@@YAPEAVUIItemMergeRevertDialog@@H@Z 0x140d274e0
// MS2-PIN: ??$GetItemUseDialog@VUIItemMultiOpenBoxDialog@@@@YAPEAVUIItemMultiOpenBoxDialog@@H@Z 0x140d27580
// MS2-PIN: ??$GetItemUseDialog@VUIItemPetBoxDialog@@@@YAPEAVUIItemPetBoxDialog@@H@Z 0x140d27620
// MS2-PIN: ??$GetItemUseDialog@VUIItemPetTrainingDialog@@@@YAPEAVUIItemPetTrainingDialog@@H@Z 0x140d276c0
// MS2-PIN: ??$GetItemUseDialog@VUIPetExtractionScrollDialog@@@@YAPEAVUIPetExtractionScrollDialog@@H@Z 0x140d27760
// MS2-PIN: ??$GetItemUseDialog@VUISelectItemBoxDialog@@@@YAPEAVUISelectItemBoxDialog@@H@Z 0x140d27800
// MS2-PIN: ??$GetItemUseDialog@VUIUGCCubeBillDialog@@@@YAPEAVUIUGCCubeBillDialog@@H@Z 0x140d278a0
#define MS2_THIS_FILE ""
// The exe's memcpy_s is a plain call (no /Oi expansion); the pragma must precede the inline copy.
#include <vcruntime_string.h>
#pragma function(memcpy)
#include "ms2/placeholder/ms2stdafx.h"

#include <algorithm>
#include <map>
#include <vector>

#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/uiitemmultiopenboxdialog.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/cshutdownevent.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cequipmentslotlayerinfo.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/commonfiles/gameeventcontext.h"
#include "ms2/client/ms2/cubespawnobject.h"
#include "ms2/client/ms2/uiitembillboarddialog.h"
#include "ms2/client/ms2/uiitemblueprintcreatedialog.h"
#include "ms2/client/ms2/uiugccubebilldialog.h"
#include "ms2/placeholder/ccashcallmanager.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/placeholder/weddingmanager.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/uiinteriorbuilddialog.h"
#include "ms2/client/ms2/uiitemexchangescrolldialog.h"
#include "ms2/client/ms2/uiitemextractionscrolldialog.h"
#include "ms2/client/ms2/uiitemlulluboxdialog.h"
#include "ms2/client/ms2/uiitemmergerevertdialog.h"
#include "ms2/client/ms2/uiavatarbase.h"               // UIAvatarPet (uiitempetboxdialog.h inline ctor)
#include "ms2/client/ms2/uiitempetboxdialog.h"
#include "ms2/client/ms2/uiitempettrainingdialog.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiitempetstudydialog.h"
#include "ms2/commonfiles/rideonaction.h"
#endif  // MS2_GMS2
#include "ms2/client/ms2/uiselectitemboxdialog.h"
#include "ms2/client/ms2/uiwebbrowser.h"
#include "ms2/client/ms2/costumemanager.h"           // fittingdollpc.h inline FUN_1409763e0 copies MS2Ptr<CostumeManager>
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/commonfiles/itemdroptable.h"
#include "ms2/client/ms2/stateplayinstrumentdata.h"
#include "ms2/client/ms2/portal.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/cquestmanagercommon.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/client/ms2/dungeonrecordcli.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/uiitemgachaboxdialog.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/gameeventmanagercli.h"
#include "ms2/client/ms2/invenslot.h"
#include "ms2/client/ms2/worldservice.h"
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)

// return types of the getters this unit calls
class GameEventManagerCli;
struct Unk_PmFixedItem;

// ---- unit-local views of the exe objects and unrecovered callees ----

class Unk_ItemEquipData : public CItemData {};              // CItem::FUN_140527840's record (as commonfiles\item.cpp)
// C3: ItemFunctionArgs (citemdata.h) replaces the local member view







class Unk_ItemOwnerRef : public CItemTransfer {};           // CItem::FUN_140527930's transfer state

typedef Delegate<bool(int, const CMsgBoxData&)> Unk_IuBoxCallback;

// The handler of an item function: the item (by value, the handler destroys it) and the local player.
typedef int (*Unk_ItemUseFunc)(MS2Ptr<CItem> spItem, PC* pPlayer);

class Unk_WsB_Marker : public CPtred { };                   // WorldService::FUN_141bc4f10, the field object of an entity
class Unk_IuWorld : public WorldService
{
public:
    MyPC* GetLocalPlayer();                                  // the local player
};

extern Unk_Inventory g_143ab2a90;                           // the player's inventory

// Notices and message boxes (unit_140d73aa0).
void ShowMessageBox(CStringW strText, int nType, void* pListener, CStringW strTag);
void FUN_140d73bc0(int nStringId, int nType, void* pListener, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strTag);
void ShowSystemNotice(const CStringW& strText, int nA, int nB);
void FUN_141275260(int nStringId, int nA, int nB);
void FUN_1412752d0(const CStringW& strText, int n);

// String table texts.
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nStringId);
CStringW GetStringByKey(CStringW strKey);
int FUN_14028cb70(const CStringW& strText, ATL::CAtlArray<CStringW>& arrOut, const wchar_t* pszSep, int nExpected);
bool ParseBoolW(const CStringW& str);
int FUN_1407181a0(const CStringW& str);

// Item helpers.
bool FUN_1406343b0(MS2Ptr<CItem> spItem, const __int64* pCharacterId);   // the item is bound to another character
MS2Ptr<CItemData> FUN_14053f870(int nItemId);              // the item table record

// Time helpers.
__int64 GetServerTime();                                    // the server time
int IsOlderThanDays(__int64 nLastTime, int nDays);         // nDays passed since nLastTime (the "do not ask again" check)
CStringW FormatTimeSpan(ATL::CTimeSpan span, bool bA, bool bB, bool bDays, bool bHours);
int FUN_14028e280(CMsTime& timeOut, const CStringA& strFormat, const CStringA& strText);

// The "blocked contents" flags of the client config.
struct Unk_IuConfig
{
    void* m_p00;
    CContentShutdown m_flags;                                  // +0x08
};
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0

// The drop table: the reward entries of a box (commonfiles/itemdroptable.h).
int FUN_1403bafd0(int nItemId);                             // the inventory tab of an item id
bool GetCurrencyAmountAndCap(int nTab, __int64* pnAmount, __int64* pnCap);   // a currency-like tab and its amount/cap

// The quest scroll: the quest client manager.
class Unk_IuQuest : public CPtred {};                       // CQuest (MS2Ptr<CQuest> in the exe: get 0x140747690, dtor 0x140747580)
class Unk_IuQuestList
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual MS2Ptr<Unk_IuQuest> vfunc_3(int nQuestId);      // 3 the quest
};
class Unk_IuQuestMgr
{
public:
    virtual void vfunc_0();
    virtual int vfunc_1(int nQuestId, int n);               // 1 the quest can be accepted
    void* m_p08;
    Unk_IuQuestList m_list;                                 // +0x10
};
void* FUN_140764020();   // C3: was FUN_140764020
CStringW GetQuestName(int nQuestId);                       // the quest name

// ItemChangeBeauty: the field object the player stands on (ridee.cpp's view of the same COMDATs).
class Unk_IuBody;
class GameObjectControllerHitReport                         // its header pulls PhysX
{
public:
    Unk_Entity* GetEntity() const;
};
class GameObjectController { public: GameObjectControllerHitReport* GetHitReport(); };   // C3: unit-local view

// CreateReactor / FestivalEvent / BlueprintImport.
bool CanCreateReactor(class PCBase*, int);   // C3: was CanCreateReactor
class CBreakableObject { public: bool FUN_140ae0700(); };   // C3: unit-local view (its header pulls PhysX)
//   C3: the Unk_QnState view is gone (CGameOption::FUN_140c9b8b0, cgameoption.h)
class CItemUgc   // C3: member view for the former free stand-ins
{
public:
    int FUN_1406321d0();
};
void FUN_141405440(MS2Ptr<CItem> spItem);                   // import the blueprint
class UIInventoryDialog : public UIDialog
{
public:
    bool FUN_14199ac30(int nButton, const CMsgBoxData& box);   // the couple effect receiver box result
};
template<class T> T* Unk_BreakDialog(int);   // C3: was FUN_1405344f0                  // Unk_BreakDialog<UIInventoryDialog> (itembreakmanager.cpp)

// The scroll / box dialogs and services the handlers open.
class UIPetExtractionScrollDialog : public UIDialog
{
public:
    void SetScrollUid(__int64 nScrollUid);                 // remember the scroll and open
};
UIItemExchangeScrollDialog* FUN_140b6ce30(int nId);         // the dialog getter of another unit (same template body)
UIWebBrowser* FindWebBrowser(int nId);                       // the dialog getter of another unit (same template body)
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager
void FUN_140a30ad0(const BlockPtr& spBlock, int nAction, unsigned __int64 n);   // the blocked action notice
CStringA FUN_14016a600(const wchar_t* psz, int nCodePage);                // wide to multibyte
void FUN_1418fe1c0(const CStringA& strUrl);                 // open the url in the external browser
CStringW BlockFormat(int nStringId);                        // a string table text (the item string table)
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStringId, void* pListener, CStringW strTag);
int FUN_1401e0800(unsigned short nLevel);                   // the ability reset is open at that level

// The box / potion handlers.
int PlaySystemSound(const CString& strChannel, const CString& strArg);   // the notice log
CMyCharacter* GetMyCharacter();
int SecondsToMs(int nSeconds);                              // seconds to ms
extern int DAT_143ab2914;                                   // the GM level

// OpenMassive.
bool FUN_140930b10();                                       // the player has a state that blocks it
bool FUN_140930b70();                                       // the player is idle
extern int DAT_143ab287c;                                   // the wedding progress state
class Unk_IuScene;
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};
unsigned MsToSeconds(unsigned nMs);                         // ms to seconds
CStringW FUN_141b708a0(unsigned nSeconds, bool b);           // a duration text

// OpenInstrument.
class CInstrumentManager { public: bool HasOtherFlags(unsigned nFlags); };   // C3: unit-local view (its header pulls PhysX)
struct Unk_PmFixedItem* GetInstrumentManager();   // C3: was GetInstrumentManager
class COutputStream;
void FUN_1401fbc40(unsigned char* payload, COutputStream& stream);   // C3: the use-item packet writer
struct Unk_InventoryUsePacket                               // inventory.cpp's use-item packet (0x19)
{
    Unk_InventoryUsePacket();
    ~Unk_InventoryUsePacket();
    __int64 id;
    CStringW argument;
};

// ---- the box helpers ----

void OpenItemBox(CItem* pItem, int nCount);
void OpenItemBoxSingle(CItem* pItem);
void OpenItemBoxContents(CItem* pItem, CStringW strArgs);
bool OnOpenItemBoxConfirm(int nButton, const CMsgBoxData& box);
bool OnOpenItemBoxCapacity(int nButton, const CMsgBoxData& box);
bool OnOpenItemBoxMulti(int nButton, const CMsgBoxData& box);
int UseItemCheckCapacity(CItem* pItem, CStringW& strTab, __int64* pnOver);

// The open dialog of a UI class id as T (13 instantiations at 0x140d27120..0x140d278a0).
template <class T> T* GetItemUseDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (spObject.get() != 0)
            return dynamic_cast<T*>(spObject.operator->());
    }
    return 0;
}

// The UCRT's `static __inline memmove_s` of this TU (kept alive by the pointer below).
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemmoveS)(void*, size_t, const void*, size_t) = &memmove_s;

// ---- dynamic initializers (.text$di) ----

// @0x1400d1f70
static /*GMS2 ::*/ ATL::CAtlMap<CStringW, Unk_ItemUseFunc, ATL::CStringElementTraits<CStringW> > s_itemUseFuncs;
// @0x1400d1fc0
static /*GMS2 ::*/ std::map<unsigned, DWORD> s_itemUseMap;   // item id -> last use tick (the exe type is map<unsigned,unsigned>; stand-in: worldservice.cpp claims the pair ctor names)
// @0x1400d1ff0
static CStringW s_strChangeCharName(L"changeCharName");
// @0x1400d2020
static CStringW s_strChangeGuildName(L"changeGuildName");
// @0x1400d2050
static CStringW s_strOpenMassive(L"openMassive");
// @0x1400d2080
static CStringW s_strUseFunctionItem(L"use_function_item");
// @0x1400d20b0
static CStringW s_strUseBindFuncItem(L"useBindFuncItem");
// @0x1400d20e0
static CString s_sortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400d21a0
static CString s_strSkill = "skill";
// @0x1400d21d0
static CString s_strStun = "stun";
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
// @0x1400d2200
static egf::EntityID s_pointer(0);
// @0x1400d2220
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);
// @0x1400d2270
static UICommon::CMyPCKeyInputController s_keyInput;
// @0x1400d22a0
static CString s_warningGender = "system_notice_error_warningGender";
// @0x1400d22d0
static CString s_warningNotThisPlace = "system_notice_error_warningNotThisPlace";

// ---- the handlers ----

int OpenItemBox(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenItemBoxWithKey(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenDungeonItemBox(MS2Ptr<CItem> spItem, PC* pPlayer);
int CallAirTaxi(MS2Ptr<CItem> spItem, PC* pPlayer);
int CallMedic(MS2Ptr<CItem> spItem, PC* pPlayer);
int CallBlackMarket(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenBank(MS2Ptr<CItem> spItem, PC* pPlayer);
int LevelPotion(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenInstrument(MS2Ptr<CItem> spItem, PC* pPlayer);
int ExpandInven(MS2Ptr<CItem> spItem, PC* pPlayer);
int ChangeCharName(MS2Ptr<CItem> spItem, PC* pPlayer);
int ChangeGuildName(MS2Ptr<CItem> spItem, PC* pPlayer);
int ChangeGender(MS2Ptr<CItem> spItem, PC* pPlayer);
int ResetAbilityCoolTime(MS2Ptr<CItem> spItem, PC* pPlayer);
int RecallGuild(MS2Ptr<CItem> spItem, PC* pPlayer);
int RecallWedding(MS2Ptr<CItem> spItem, PC* pPlayer);
int RecallParty(MS2Ptr<CItem> spItem, PC* pPlayer);
int EnchantScroll(MS2Ptr<CItem> spItem, PC* pPlayer);
int FishingRod(MS2Ptr<CItem> spItem, PC* pPlayer);
int UGCMapPackage(MS2Ptr<CItem> spItem, PC* pPlayer);
int SelectItemBox(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenItemBoxLullu(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenPetBox(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemRemakeScroll(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemRePackingScroll(MS2Ptr<CItem> spItem, PC* pPlayer);
int PetTraining(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenWebPage(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemSocketScroll(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemExchangeScroll(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemExtraction(MS2Ptr<CItem> spItem, PC* pPlayer);
int PetExtraction(MS2Ptr<CItem> spItem, PC* pPlayer);
int QuestScroll(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemMergeRevert(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenMassive(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemActiveCodiTab(MS2Ptr<CItem> spItem, PC* pPlayer);
int ItemChangeBeauty(MS2Ptr<CItem> spItem, PC* pPlayer);
int InstallBillBoard(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenCoupleEffectBox(MS2Ptr<CItem> spItem, PC* pPlayer);
int SuperWorldChat(MS2Ptr<CItem> spItem, PC* pPlayer);
int CreateReactor(MS2Ptr<CItem> spItem, PC* pPlayer);
int FestivalEvent(MS2Ptr<CItem> spItem, PC* pPlayer);
int BlueprintImport(MS2Ptr<CItem> spItem, PC* pPlayer);
int ChatEmoticonAdd(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenItemBoxLimitedQuantity(MS2Ptr<CItem> spItem, PC* pPlayer);
int OpenGachaBox(MS2Ptr<CItem> spItem, PC* pPlayer);
int QuestStart(MS2Ptr<CItem> spItem, PC* pPlayer);

#ifdef MS2_GMS2
int PetStudy(MS2Ptr<CItem> spItem, PC* pPlayer);
int SurvivalScan(MS2Ptr<CItem> spItem, PC* pPlayer);
int DefenseGuard(MS2Ptr<CItem> spItem, PC* pPlayer);

// Appends a message argument, expanded in the image.
CStringW FUN_140719a80(__int64);                       // number text
template <> __forceinline void CMsgBoxData::Append(__int64 v) { m_args.Add(FUN_140719a80(v)); }

CStringW FUN_140719900(CStringW str);                  // quotes a message argument
__forceinline void CMsgBoxData::AddStringArg(CStringW str) { m_args.Add(FUN_140719900(str)); }

// GetStringByKey where the image calls it (it is expanded at the other sites).
CStringW CallGetStringByKey(CStringW strKey);
#endif  // MS2_GMS2

// @0x140d1ae30
void RegisterItemUseFuncs()
{
    s_itemUseFuncs.SetAt(L"OpenItemBox", OpenItemBox);
    s_itemUseFuncs.SetAt(L"OpenItemBoxWithKey", OpenItemBoxWithKey);
    s_itemUseFuncs.SetAt(L"OpenDungeonItemBox", OpenDungeonItemBox);
    s_itemUseFuncs.SetAt(L"CallAirTaxi", CallAirTaxi);
    s_itemUseFuncs.SetAt(L"CallMedic", CallMedic);
    s_itemUseFuncs.SetAt(L"CallBlackMarket", CallBlackMarket);
    s_itemUseFuncs.SetAt(L"OpenBank", OpenBank);
    s_itemUseFuncs.SetAt(L"LevelPotion", LevelPotion);
    s_itemUseFuncs.SetAt(L"OpenInstrument", OpenInstrument);
    s_itemUseFuncs.SetAt(L"ExpandInven", ExpandInven);
    s_itemUseFuncs.SetAt(L"ChangeCharName", ChangeCharName);
    s_itemUseFuncs.SetAt(L"ChangeGuildName", ChangeGuildName);
    s_itemUseFuncs.SetAt(L"ChangeGender", ChangeGender);
    s_itemUseFuncs.SetAt(L"ResetAbilityCoolTime", ResetAbilityCoolTime);
    s_itemUseFuncs.SetAt(L"RecallGuild", RecallGuild);
    s_itemUseFuncs.SetAt(L"RecallWedding", RecallWedding);
    s_itemUseFuncs.SetAt(L"RecallParty", RecallParty);
    s_itemUseFuncs.SetAt(L"EnchantScroll", EnchantScroll);
    s_itemUseFuncs.SetAt(L"FishingRod", FishingRod);
    s_itemUseFuncs.SetAt(L"UGCMapPackage", UGCMapPackage);
    s_itemUseFuncs.SetAt(L"SelectItemBox", SelectItemBox);
    s_itemUseFuncs.SetAt(L"OpenItemBoxLullu", OpenItemBoxLullu);
    s_itemUseFuncs.SetAt(L"OpenItemBoxLulluSimple", OpenItemBoxLullu);
    s_itemUseFuncs.SetAt(L"OpenPetBox", OpenPetBox);
    s_itemUseFuncs.SetAt(L"ItemRemakeScroll", ItemRemakeScroll);
    s_itemUseFuncs.SetAt(L"ItemRePackingScroll", ItemRePackingScroll);
    s_itemUseFuncs.SetAt(L"PetTraining", PetTraining);

#ifdef MS2_GMS2
    s_itemUseFuncs.SetAt(L"PetStudy", PetStudy);
#endif  // MS2_GMS2
    s_itemUseFuncs.SetAt(L"OpenWebPage", OpenWebPage);
    s_itemUseFuncs.SetAt(L"ItemSocketScroll", ItemSocketScroll);
    s_itemUseFuncs.SetAt(L"ItemExchangeScroll", ItemExchangeScroll);
    s_itemUseFuncs.SetAt(L"ItemExtraction", ItemExtraction);
    s_itemUseFuncs.SetAt(L"PetExtraction", PetExtraction);
    s_itemUseFuncs.SetAt(L"QuestScroll", QuestScroll);
    s_itemUseFuncs.SetAt(L"ItemMergeRevert", ItemMergeRevert);
    s_itemUseFuncs.SetAt(L"OpenMassive", OpenMassive);
    s_itemUseFuncs.SetAt(L"ItemActiveCodiTab", ItemActiveCodiTab);
    s_itemUseFuncs.SetAt(L"ItemChangeBeauty", ItemChangeBeauty);
    s_itemUseFuncs.SetAt(L"InstallBillBoard", InstallBillBoard);
    s_itemUseFuncs.SetAt(L"OpenCoupleEffectBox", OpenCoupleEffectBox);
    s_itemUseFuncs.SetAt(L"SuperWorldChat", SuperWorldChat);
    s_itemUseFuncs.SetAt(L"WeddingChat", SuperWorldChat);
    s_itemUseFuncs.SetAt(L"TreasureMap", RecallParty);
    s_itemUseFuncs.SetAt(L"CreateReactor", CreateReactor);

#ifdef MS2_GMS2
    s_itemUseFuncs.SetAt(L"SurvivalScan", SurvivalScan);
    s_itemUseFuncs.SetAt(L"DefenseGuard", DefenseGuard);
#endif  // MS2_GMS2
    s_itemUseFuncs.SetAt(L"FestivalEvent", FestivalEvent);
    s_itemUseFuncs.SetAt(L"BlueprintImport", BlueprintImport);
    s_itemUseFuncs.SetAt(L"ChatEmoticonAdd", ChatEmoticonAdd);
    s_itemUseFuncs.SetAt(L"OpenItemBoxLimitedQuantity", OpenItemBoxLimitedQuantity);
    s_itemUseFuncs.SetAt(L"OpenGachaBox", OpenGachaBox);
#ifndef MS2_GMS2
    s_itemUseFuncs.SetAt(L"QuestStart", QuestStart);
#endif  // !MS2_GMS2
}

// Can the local player use the item now (cooldown, item lock, PC bang / VIP / wedding items, level, job, gender,
// character binding)? Shows the reason when not.
// MS2-FUNCTIONAL: behaviour-equivalent; temporaries, branch layout or callee typing differ from the exe
// @0x140d1b610
bool CanUseItem(MS2Ptr<CItem> spItem)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
    if (pPlayer->GetSkillSystem()->FUN_141765fe0(spItem->GetData()->GetSkillId(), 0) != 0.0f)
    {
        FUN_140d73bc0(0x55, 0, 0, L"");
        return false;
    }
    if (!spItem->FUN_140528980())
    {
        if (spItem->IsExpired())
            FUN_140d73bc0(0xe1, 0, 0, L"");
        else
            FUN_140d73bc0(0xea, 0, 0, L"");
        return false;
    }
    if (spItem->IsPCBangItem() != 0 && pPlayer->FUN_141658f30() == 0)
    {
        FUN_140d73bc0(0xe2, 0, 0, L"");
        return false;
    }
    if (spItem->FUN_140525db0() != 0 && pPlayer->IsVip() == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_item_err_puton_vip"), 0, 0, L"");
        return false;
    }
    if (spItem->HasWeddingLimit() != 0 && !pPlayer->vfunc_146())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_item_err_puton_wedding"), 0, 0, L"");
        return false;
    }
    if (!spItem->CanUseAtLevel((unsigned short)pPlayer->vfunc_78()))
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_err_not_enough_level"), 1, 1);
        return false;
    }
    if (!spItem->IsJobAllowed(pPlayer->GetJobGroupId()))
    {
        ShowMessageBox(GetStringCommonByKey(L"s_item_err_disable_job"), 0, 0, L"");
        return false;
    }
    if (!spItem->IsGenderAllowed(pPlayer->GetGender()))
    {
        FUN_140d73bc0(0x2d, 0, 0, L"");
        return false;
    }
    __int64 nCharacterId = pPlayer->FUN_141656a80();
    if (!FUN_1406343b0(spItem, &nCharacterId))
    {
        FUN_140d73bc0(0xfe, 0, 0, L"");
        return false;
    }
    return true;
}

// Use an item: checks, the bind-on-use confirmation (unless bConfirmed), then the item function's handler; an item
// without a registered handler is sent to the server as is.
// @0x140d1bd60
int UseItem(MS2Ptr<CItem> spItem, int bConfirmed)
{
    if (!CanUseItem(spItem))
        return 0;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (spItem->GetData() == 0)
        return 0;
    int nFunctionId = spItem->GetData()->GetItemId();
    if (TSingleton<CGameEventValueManager>::GetInstance()->ShutdownFunctionItem()->IsShutdown(nFunctionId) == true)
    {
        FUN_141275260(0x2f7, 1, 1);
        return 0;
    }

#ifdef MS2_GMS2
    if (spItem->GetData()->function.onlyShadowContinent != 0)
    {
        MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
        if (spField.get() == 0)
            return 0;
        if (spField->GetShadowContinent() == 0)
        {
            FUN_140d73bc0(0x2ae, 0, 0, L"");
            return 0;
        }
    }
#endif  // MS2_GMS2
    if (g_143ab2a90.FUN_140a661e0(spItem.get()) == 0)
        return 0;
    if (bConfirmed == 0 && spItem->GetTransfer()->HasBindingRule() != 0 && spItem->GetTransfer()->HasBinding() == 0)
    {
        CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_transfer_bind_when_use", pPlayer->vfunc_77());
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseBindFuncItem);
        if (spBox.get())
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    if (s_itemUseFuncs.GetCount() == 0)
        RegisterItemUseFuncs();
    CStringW strFunction = spItem->GetData()->function.name;
    Unk_ItemUseFunc pfnUse = 0;
    if (s_itemUseFuncs.Lookup(strFunction, pfnUse))
        return pfnUse(spItem, pPlayer);
    g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    return 1;
}

// Use an item of an inventory slot once its cooldown is over.
// @0x140d1c3a0
int InvenSlot::TryUseItem(MS2Ptr<CItem> spItem)
{
    if (FUN_141409060() > 0.0f)
    {
        FUN_140d73bc0(0x55, 0, 0, L"");
        return 0;
    }
    return UseItem(spItem, 0);
}

#ifdef MS2_GMS2
int FUN_140dffeb0(class Unk_OxArgs* pArgs);                // the ugc event item command

// Uses an item the player does not carry: only the "Client" command "ugcevent" is possible.
// @gms 0x1406ffda0 ?gms2_UseClientItem@@YAHV?$MS2Ptr@VCItemData@@@@@Z
int gms2_UseClientItem(MS2Ptr<CItemData> spData)
{
    ItemFunction& function = spData->function;
    if (function.name == L"Client")
    {
        if (function.parameter.FUN_1408d21c0(0, L"") == L"ugcevent")
            return FUN_140dffeb0(reinterpret_cast<Unk_OxArgs*>(&function.parameter));
    }
    return 0;
}
#endif  // MS2_GMS2

// The "do not ask again" check box of a confirm box ("<button>,<checked>" in the box text).
// @0x140d1c470
bool IsBoxNotAgainChecked(const CMsgBoxData& box)
{
    ATL::CAtlArray<CStringW> arrFields;
    if (FUN_14028cb70(box.FUN_141a02d50(), arrFields, L",", 2) == 0)
        return false;
    return ParseBoolW(arrFields[1]);
}

// Would opening the box overflow a currency-like inventory tab? Returns the tab name and the overflow.
// @0x140d1c550
int UseItemCheckCapacity(CItem* pItem, CStringW& strTab, __int64* pnOver)
{
    std::vector<ItemDropResult> drops;
    ItemDropContext context;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != 0)
    {
        context.m_gender = pPlayer->GetGender();
        context.m_job = pPlayer->GetJobGroupId();
    }
    Unk_ItemEquipData* pRecord = pItem->GetData();
    if (((ItemFunctionArgs&)(pRecord->function.parameter)).GetArgCount() != 0)
    {
        int nBoxId = 0;
        if (pRecord->function.name == L"OpenItemBox")
#ifndef MS2_GMS2
            nBoxId = pRecord->function.arg0;
#else   // MS2_GMS2
            nBoxId = pRecord->function.parameter.FUN_1408d1fd0(3, 0);
#endif  // !MS2_GMS2
        else if (pRecord->function.name == L"OpenItemBoxWithKey")
            nBoxId = ((ItemFunctionArgs&)(pRecord->function.parameter)).FUN_1408d1fd0(5, 0);
        TSingleton<ItemDropTable>::GetInstance()->GetBoxItems(nBoxId, context, drops, false);
    }
    for (std::vector<ItemDropResult>::const_iterator it = drops.begin(); it != drops.end(); ++it)
    {
        ItemDropResult& entry = const_cast<ItemDropResult&>(*it);
        MS2Ptr<CItemData> spData = FUN_14053f870(entry.m_itemId);
        if (spData == 0)
            continue;
        int nItemId = entry.vfunc_o18_0();
        unsigned nCount = entry.vfunc_o18_2();
        int nTab = FUN_1403bafd0(nItemId);
        if (nTab != 0x11)
        {
            __int64 nAmount = 0;
            __int64 nCap = 0;
            if (!GetCurrencyAmountAndCap(nTab, &nAmount, &nCap))
                continue;
            if (nTab == 0x10)
                continue;
            nCount = (std::max)(nCount, entry.m_maxCount);
            if (nCount + nAmount > nCap)
            {
                *pnOver = nCount + nAmount - nCap;
                strTab = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
                return 1;
            }
        }
    }
    return 0;
}

// The quest scroll confirm box: accept the scroll's quests (when none is in progress and all can be accepted).
// @0x140d1c8e0
bool OnQuestScrollConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton != 0)
        return true;
    __int64 nItemUid = box.FUN_141a02f10(0, 0);
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
    if (spItem.IsNull())
        return true;
    std::vector<int /*GMS2 unsigned*/> quests = spItem->GetData()->function.xml.GetIntArray(L"questID", std::vector<int /*GMS2 unsigned*/>());
    for (size_t i = 0; i < quests.size(); i++)
    {
        if (reinterpret_cast<CQuestManagerCommon*>(&reinterpret_cast<Unk_IuQuestMgr*>(((class Unk_IuQuestMgr*)FUN_140764020()))->m_list)->IsQuestActive(quests[i]) != 0)
        {
            FUN_140d73bc0(0x5f3, 0, 0, L"");
            return true;
        }
        if (reinterpret_cast<Unk_IuQuestMgr*>(((class Unk_IuQuestMgr*)FUN_140764020()))->vfunc_1(quests[i], 0) == 0)
        {
            FUN_140d73bc0(0x5f4, 0, 0, L"");
            return true;
        }
    }
    g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    return true;
}

// Open a box item: confirm first unless the player chose "do not ask again" in the last 7 days.
// @0x140d1cbd0
void OpenItemBox(CItem* pItem, int nCount)
{
    if (IsOlderThanDays(((Unk_GoEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_n10Time, 7) != 0)
    {
        CStringW strMsg;
        if (nCount > 1)
        {
            int nHave = g_143ab2a90.FUN_140a5f180(pItem->GetItemId(), 0);
            strMsg = FUN_14028dfa0<int, int>(L"s_msg_item_open_item_box_multi", nHave, nCount);
        }
        else
        {
            CStringW strKey = pItem->GetData()->function.xml.FUN_14042cad0(L"notifyBox", L"s_msg_item_open_item_box");
            strMsg = GetStringCommonByKey(strKey);
        } /*GMS2 {*/
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x1a, strMsg, 0, L"");
        if (spBox.get())
        {
            spBox->SetCallback(Unk_IuBoxCallback(OnOpenItemBoxConfirm));
            spBox->SetItemUid(pItem->GetItemUid());
            spBox->SetItemEntry(MS2Ptr<CItem>(pItem), pItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonPreset(1);
            spBox->SetCheckbox0(GetStringCommon(0x29e), 0);
            FUN_140d73c60(spBox);
        } /*GMS2 }*/
    }
    else
    {
        OpenItemBoxSingle(pItem);
    }
}

// Open one box: warn first when a currency tab would overflow (unless "do not ask again" in the last 7 days).
// @0x140d1d060
void OpenItemBoxSingle(CItem* pItem)
{
    __int64 nOver = 0;
    CStringW strTab;
    if (UseItemCheckCapacity(pItem, strTab, &nOver) != 0
        && IsOlderThanDays(((Unk_GoEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_n18Time, 7) != 0)
    {
        CStringW strMsg = FormatStringId<CStringW>(0x2a7, strTab);
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x1a, strMsg, 0, L"");
        if (spBox.get())
        {
            spBox->SetCallback(Unk_IuBoxCallback(OnOpenItemBoxCapacity));
            spBox->SetItemUid(pItem->GetItemUid());
            spBox->SetItemEntry(MS2Ptr<CItem>(pItem), pItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonPreset(2);
            spBox->SetCheckbox0(GetStringCommon(0x29e), 0);
            FUN_140d73c60(spBox);
        }
        return;
    }
    OpenItemBoxContents(pItem, L"");
}

// Send the open request; boxes that allow it ask for the count to open at once.
// @0x140d1d3f0
void OpenItemBoxContents(CItem* pItem, CStringW strArgs)
{
    if (((struct Unk_IuConfig*)FUN_14025e7b0())->m_flags.Get((CContentShutdown::Content)0x6e /*GMS2 0x71*/) != 0)
    {
        g_143ab2a90.FUN_140a63880(pItem, strArgs);
        return;
    }
    int nMultiOpen = ((ItemFunctionArgs&)(pItem->GetData()->function.parameter)).FUN_1408d1fd0(4, 1);
#ifndef MS2_GMS2
    unsigned int bSingle = pItem->FUN_140529640();
    int nCount = g_143ab2a90.FUN_140a5f410(MS2Ptr<CItem>(pItem));
#else   // MS2_GMS2
    int nCount = g_143ab2a90.FUN_140a5f180(pItem->GetItemId(), 0);
#endif  // !MS2_GMS2
    if (nCount < 0)
        nCount = 0;
    if (nCount > *TSingleton<Client::Constants>::GetInstance()->ItemBoxMultiOpenLimitCount.Get())
        nCount = *TSingleton<Client::Constants>::GetInstance()->ItemBoxMultiOpenLimitCount.Get();
#ifndef MS2_GMS2
    if (bSingle > 0)
        nCount = 1;
#endif  // !MS2_GMS2
    if (nMultiOpen == 1 && nCount > 1)
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x29, GetStringByKey /*GMS2 CallGetStringByKey*/(L"s_msg_item_open_item_box_multiopen_msg"), 0, L"");
        if (spBox.get())
        {
            MS2Ptr<CMsgBoxDataItem> spEntry(new CMsgBoxDataItem);
            spEntry->SetName(pItem->FUN_140527b10(), true, pItem->GetRarity());
            spEntry->m_nUnitCount = 1;
            spEntry->m_nCount = nCount /*GMS2 1*/;
            spEntry->m_nMax = nCount;
            spEntry->m_spItem.AssignRaw(pItem);
            spBox->SetItem(spEntry);
            spBox->SetTitle(GetStringCommonByKey(L"s_msg_item_open_item_box_multiopen_title"));
            spBox->SetButtonLabels(GetStringCommonByKey(L"s_msg_item_open_item_box_multiopen_ok"), GetStringCommonByKey(L"s_word_cancel"), L"");
            spBox->AddStringArg(strArgs);
            spBox->SetCallback(Unk_IuBoxCallback(OnOpenItemBoxMulti));
            spBox->FUN_141a024a0(0);
            spBox->SetItemUid(pItem->GetItemUid());
            FUN_140d73c60(spBox);
        }
    }
    else
    {
        g_143ab2a90.FUN_140a63880(pItem, strArgs);
    }
}

// @0x140d1da90
bool OnOpenItemBoxConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton != 0)
        return true;
    if (IsBoxNotAgainChecked(box))
    {
#ifndef MS2_GMS2
        ((Unk_GoEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_n10Time = GetServerTime();
#else   // MS2_GMS2
        __int64 nNow = GetServerTime();
        ((Unk_GoEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_n10Time = nNow;
#endif  // !MS2_GMS2
        TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
    }
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(box.FUN_141a02c20());
    if (spItem.get() != 0)
        OpenItemBoxSingle(spItem.get());
    return true;
}

// @0x140d1db60
bool OnOpenItemBoxCapacity(int nButton, const CMsgBoxData& box)
{
    if (nButton != 0)
        return true;
    if (IsBoxNotAgainChecked(box))
    {
#ifndef MS2_GMS2
        ((Unk_GoEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_n18Time = GetServerTime();
#else   // MS2_GMS2
        __int64 nNow = GetServerTime();
        ((Unk_GoEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_n18Time = nNow;
#endif  // !MS2_GMS2
        TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
    }
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(box.FUN_141a02c20());
    if (spItem.get() != 0)
        OpenItemBoxContents(spItem.get(), L"");
    return true;
}

// The multi-open count box: open that many boxes (through the multi open dialog for more than one).
// @0x140d1dc60
bool OnOpenItemBoxMulti(int nButton, const CMsgBoxData& box)
{
    if (nButton != 0)
        return true;
    __int64 nItemUid = box.FUN_141a02c20();
    CStringW strArgs = box.FUN_141a02fd0(0, CStringW());
    ATL::CAtlArray<CStringW> arrFields;
    if (FUN_14028cb70(box.FUN_141a02d50(), arrFields, L",", 2) == 0)
        return true;
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
    if (spItem.IsNull())
        return true;
    int nCount = FUN_1407181a0(arrFields[1]);
    if (nCount < 0)
        nCount = 0;
    if (nCount > *TSingleton<Client::Constants>::GetInstance()->ItemBoxMultiOpenLimitCount.Get())
        nCount = *TSingleton<Client::Constants>::GetInstance()->ItemBoxMultiOpenLimitCount.Get();
    if (nCount > 1)
    {
        UIItemMultiOpenBoxDialog* pDialog = GetItemUseDialog<UIItemMultiOpenBoxDialog>(0x4f88);
        if (pDialog != 0 && pDialog->FUN_141924630() == 0)
            pDialog->FUN_140c3f9d0(spItem->GetItemId(), spItem->GetRarity(), strArgs, nCount);
    }
    else
    {
        g_143ab2a90.FUN_140a63880(spItem.get(), strArgs);
    }
    return true;
}

// @0x140d1df70
int RecallParty(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    return 1;
}

// The codi (outfit) tab item: activate the tab or extend its period.
// @0x140d1dfa0
int ItemActiveCodiTab(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (spItem == 0 || spItem->GetData() == 0 || pPlayer == 0)
        return 0;
    int nDays = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(0, 0);
    MS2Ptr<CEquipmentSlotLayerInfo> spTitle = pPlayer->GetEquipment()->GetTitle();
    if (spTitle == 0)
        return 0;
    unsigned nState = spTitle->GetPeriodState();
    if (nState == 0)
        return 0;
    CStringW strMsg;
    bool bLimitless = nDays == 0;
    if (nState == 2)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_item_active_codi_tab_already_limitless"), 0, 0, L"");
        return 1;
    }
    else if (nState == 1)
    {
        if (bLimitless)
        {
            strMsg = GetStringCommonByKey(L"s_msg_item_active_codi_tab_already_period_use_limitless");
        }
        else
        {
            CMsTime end(spTitle->m_end);
            AddDays(end, nDays);
            CMsTime newEnd(end);
            CMsTime start(spTitle->m_start);
            ATL::CTimeSpan span(newEnd.Get() - start.Get());
            unsigned nSpan = (unsigned)span.GetDays();
            int nMax = spTitle->GetCodiTabMaxDay();
            if (nSpan > nMax || (nSpan == nMax && span.GetSeconds() > 0))
            {
                ShowMessageBox(FUN_14028dfa0<unsigned>(L"s_msg_item_active_codi_tab_max", (unsigned&)nMax), 0, 0, L"");
                return 1;
            }
            strMsg = FUN_14028dfa0<unsigned>(L"s_msg_item_active_codi_tab_add_period", (unsigned&)nDays);
        }
    }
    else if (bLimitless)
    {
        strMsg = GetStringCommonByKey(L"s_msg_item_active_codi_tab_limitless");
    }
    else
    {
        strMsg = FUN_14028dfa0<unsigned>(L"s_msg_item_active_codi_tab_period", (unsigned&)nDays);
    }
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->FUN_141a024a0(0);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 1;
}

// The beauty change item: only while the player stands normally, outside a beauty-blocking field object.
// @0x140d1e8d0
int ItemChangeBeauty(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (spItem == 0 || spItem->GetData() == 0 || pPlayer == 0)
        return 0;
    int nParam = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(0, 0);
    if (nParam == 0)
        return 0;
    if (pPlayer->GetScale() <= 0.9f || pPlayer->GetScale() >= 1.1f)
    {
        FUN_1412752d0(L"s_msg_item_err_change_beauty_invalid_state", 1);
        return 0;
    }
    if (((class PCBase*)(class PC*)(pPlayer))->IsDead() != 0 || pPlayer->vfunc_65() != 0 || ((class PC*)(class PC*)(pPlayer))->IsInCubeMode() != 0 || ((class PC*)(class PC*)(pPlayer))->FUN_141659690() != 0)
    {
        FUN_1412752d0(L"s_msg_item_err_change_beauty_invalid_state", 1);
        return 0;
    }
    egf::EntityPtr spEntity((egf::Entity*)((GameObjectController*)((class PCBase*)(class PCBase*)(pPlayer))->GetPhysicsBody())->GetHitReport()->GetEntity());
    if (spEntity != 0)
    {
        MS2Ptr<Unk_WsB_Marker> spObj = WorldService::GetInstance()->FindMarkerByEntity((egf::Entity*)spEntity.data());
        if ((spObj.get() ? true : false) && reinterpret_cast<CBreakableObject*>(spObj.operator->())->FUN_140ae0700())
        {
            FUN_1412752d0(L"s_msg_item_err_change_beauty_invalid_state", 1);
            return 0;
        }
    }
    if (static_cast<MyPC*>(pPlayer)->FUN_141527160(0x25) == 0)
    {
        FUN_1412752d0(L"s_msg_item_err_change_beauty_invalid_state", 1);
        return 0;
    }
    CStringW strMsg = GetStringCommonByKey(L"s_msg_item_change_beauty");
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->FUN_141a024a0(0);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 0;
}

// @0x140d1ef50
int CreateReactor(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    int nReactorId = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(0, 0);
    if (!CanCreateReactor((class PCBase*)(pPlayer), nReactorId))
        return 0;
    static_cast<MyPC*>(pPlayer)->FUN_14152e0c0();
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// The festival item: only in its fields and while its game event (and festival kind) runs.
// @0x140d1f030
int FestivalEvent(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    int bValid = 0;
    int nFieldId = reinterpret_cast<Unk_IuWorld*>(WorldService::GetInstance())->GetFieldId();
    std::vector<int /*GMS2 unsigned*/> vFields = spItem->GetData()->function.xml.GetIntArray(L"fieldID", std::vector<int /*GMS2 unsigned*/>());
    for (size_t i = 0; i < vFields.size(); ++i)
    {
        if (vFields[i] == 0 || vFields[i] == nFieldId)
        {
            bValid = 1;
            break;
        }
    }
    if (bValid == 0)
    {
        ShowMessageBox(GetStringByKey(L"s_item_invalid_function_item_this_field"), 0, 0, L"");
        return 0;
    }
    CStringW strEvent = spItem->GetData()->function.xml.FUN_14042cad0(L"gameEvent", L"");
    if (!TSingleton<GameEventManagerCli>::GetInstance()->IsEnabled(strEvent))
    {
        ShowMessageBox(GetStringByKey(L"s_item_invalid_function_item_event_not_start"), 0, 0, L"");
        return 0;
    }
    int nDefault = 0;
    int nUseType = spItem->GetData()->function.xml.GetInt(L"itemUseType", nDefault);
    int bFound = 0;
    ATL::CAtlArray<MS2Ptr<FestivalContext> > arrFestivals;
    reinterpret_cast<CGameEventValueFestival*>(TSingleton<CGameEventValueManager>::GetInstance()->GetFestival())->GetAll(arrFestivals);
    for (size_t i = 0; i < arrFestivals.GetCount(); ++i)
    {
        if (arrFestivals[i].get() != 0)
        {
            if (nUseType == 0 || arrFestivals[i]->m_1c == nUseType)
            {
                bFound = 1;
                break;
            }
        }
    }
    if (bFound == 0)
    {
        ShowMessageBox(GetStringByKey(L"s_item_invalid_function_not_use_item"), 0, 0, L"");
        return 0;
    }
    g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    return 1;
}

// The blueprint item: create its image first, else confirm and import it.
// @0x140d1f6d0
int BlueprintImport(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (spItem == 0)
        return 0;
    Unk_ItemUgcInfo* pUgc = spItem->GetUgcInfo();
    if (pUgc == 0)
        return 0;
    if (pUgc->m_nUgcUid == 0)
    {
        if (((class CItemUgc*)(class Unk_ItemUgcInfo*)(pUgc))->FUN_1406321d0() != 0)
        {
            FUN_141405440(spItem);
        }
        else
        {
            UIItemBlueprintCreateDialog* pDialog = GetItemUseDialog<UIItemBlueprintCreateDialog>(0x4f7b);
            if (pDialog != 0 && pDialog->vfunc_55() != 0)
                pDialog->OpenForItem(spItem->GetItemUid());
        }
    }
    else
    {
        UIUGCCubeBillDialog* pDialog = GetItemUseDialog<UIUGCCubeBillDialog>(0x4f29);
        if (pDialog != 0)
        {
            CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_item_open_blueprint", spItem->FUN_140527b10());
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
            if (spBox.get() != 0)
            {
                spBox->SetItemUid(spItem->GetItemUid());
                spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
                spBox->FUN_141a024a0(0);
                spBox->SetButtonLabelIds(0x477, 0x478, 0);
                spBox->SetCallback(Unk_IuBoxCallback(pDialog, &UIUGCCubeBillDialog::FUN_140ee8000));
                FUN_140d73c60(spBox);
            }
        }
    }
    return 1;
}

// The chat emoticon item: describe its period and confirm.
// @0x140d1fba0
int ChatEmoticonAdd(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_chat_emoticon_item_use_description", spItem->FUN_140527b10());
    MS2Ptr<CItemData> spData(spItem->GetData());
    if (!spData)
        return 0;
    CXmlData* pXml = &spData->function.xml;
    if (pXml->HasKey(L"endDate"))
    {
        CStringA strDate = pXml->GetString(L"endDate", "");
        CMsTime end;
        CStringA strFormat = "%04d-%02d-%02d-%02d-%02d-%02d";
        if (FUN_14028e280(end, strFormat, strDate) == 0)
            return 0;
        strMsg += FUN_14028dfa0<int, int, int, int, int>(L"s_msg_chat_emoticon_item_use_description_enddate", end.GetYear(), end.GetMonth(), end.GetDay(), end.GetHour(), end.GetMinute());
    }
    else if (pXml->HasKey(L"durationSec"))
    {
        __int64 nDefault = 0;
        __int64 nDuration = pXml->GetInt64(L"durationSec", nDefault);
        ATL::CTimeSpan span(nDuration);
        CStringW strSpan = FormatTimeSpan(span, true, true, true, true);
        strMsg += FUN_14028dfa0<CStringW>(L"s_msg_chat_emoticon_item_use_description_duration", strSpan);
    }
    strMsg += GetStringByKey(L"s_msg_chat_emoticon_item_use_description_warning");
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemById(spItem->GetItemId(), spItem->GetRarity(), 0);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 1;
}

// The super world chat (and wedding chat) item: ask the server to open the chat.
// @0x140d20350
int SuperWorldChat(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    int nItemId = spItem->GetItemId();
    COutPacket packet(static_cast<int>(SendOp::SuperWorldChat), 0);
    packet.WriteUInt8(0);
    packet.WriteInt32(nItemId);
    FUN_140710590(packet);
    return 1;
}

// The couple effect box: ask for the receiver's name.
// @0x140d203f0
int OpenCoupleEffectBox(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIInventoryDialog* pDialog = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pDialog != 0)
    {
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, GetStringCommonByKey(L"s_coupleeffect_recevie_name"), 0, L""))
        {
            CStringW strEmpty(L"");
            spBox->SetInput(2, strEmpty, 0xc, 0, 0);
            spBox->Append<__int64>(spItem->GetItemUid());
            spBox->SetCallback(Unk_IuBoxCallback(pDialog, &UIInventoryDialog::FUN_14199ac30));
            FUN_140d73c60(spBox);
        }
    }
    return 1;
}

// @0x140d20690
int InstallBillBoard(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIItemBillBoardDialog* pDialog = GetItemUseDialog<UIItemBillBoardDialog>(0x4f4f);
    if (pDialog != 0 && pDialog->CanInstallBillboard() == true)
        pDialog->FUN_140c32360(spItem->GetItemUid());
    return 1;
}

// @0x140d21480
int ItemMergeRevert(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIItemMergeRevertDialog* pDialog = GetItemUseDialog<UIItemMergeRevertDialog>(0x4f3d);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return 1;
        pDialog->SetItemUid(spItem.get());
        pDialog->FUN_141924680();
    }
    return 1;
}

// The quest scroll: warn first when the item says so, else accept its quests.
// @0x140d21520
int QuestScroll(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    CStringW strWarn = spItem->GetData()->function.xml.FUN_14042cad0(L"warnMsg", L"");
    if (strWarn.GetLength() != 0)
    {
        {
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommonByKey(strWarn), 0, L"");
            if (spBox.get() != 0)
            {
                spBox->Append<__int64>(spItem->GetItemUid());
                spBox->SetCallback(Unk_IuBoxCallback(OnQuestScrollConfirm));
                FUN_140d73c60(spBox);
            }
        }
        return 1;
    }
    std::vector<int /*GMS2 unsigned*/> quests = spItem->GetData()->function.xml.GetIntArray(L"questID", std::vector<int /*GMS2 unsigned*/>());
    for (size_t i = 0; i < quests.size(); ++i)
    {
        if (reinterpret_cast<CQuestManagerCommon*>(&reinterpret_cast<Unk_IuQuestMgr*>(((class Unk_IuQuestMgr*)FUN_140764020()))->m_list)->IsQuestActive(quests[i]) != 0)
        {
            FUN_140d73bc0(0x5f3, 0, 0, L"");
            return 0;
        }
        if (reinterpret_cast<Unk_IuQuestMgr*>(((class Unk_IuQuestMgr*)FUN_140764020()))->vfunc_1(quests[i], 0) == 0)
        {
            FUN_140d73bc0(0x5f4, 0, 0, L"");
            return 0;
        }
    }
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// @0x140d21a10
int PetExtraction(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x6c))
    {
        UIPetExtractionScrollDialog* pDialog = GetItemUseDialog<UIPetExtractionScrollDialog>(0x4f4a);
        if (pDialog != 0)
        {
            if (pDialog->FUN_141924630() != 0)
                return 1;
            pDialog->SetScrollUid(spItem->GetItemUid());
            pDialog->FUN_141924680();
        }
    }
    return 1;
}

// @0x140d21ad0
int ItemExtraction(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x8f))
    {
        UIItemExtractionScrollDialog* pDialog = GetItemUseDialog<UIItemExtractionScrollDialog>(0x4f49);
        if (pDialog != 0)
        {
            if (pDialog->FUN_141924630() != 0)
                return 1;
            pDialog->SetScrollUid(spItem->GetItemUid());
            pDialog->FUN_141924680();
        }
    }
    return 1;
}

// @0x140d21b90
int ItemExchangeScroll(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIItemExchangeScrollDialog* pDialog = FUN_140b6ce30(0x4f14);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return 1;
        pDialog->SetScrollItem(spItem.get());
        pDialog->FUN_141924680();
    }
    return 1;
}

// @0x140d21c30
int ItemSocketScroll(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4f10))
    {
        ShowMessageBox(GetStringCommonByKey(L"s_itemsocket_scroll_already_open"), 0, 0, L"");
        return 0;
    }
    g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    return 1;
}

// The web page item: the in-game browser ("maview") or the external one.
// @0x140d21d70
int OpenWebPage(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    CStringA strUrl = FUN_14016a600(((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d21c0(0, L""), 0);
    CStringW strKind = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d21c0(1, L"");
    if (strKind == L"maview")
    {
        UIWebBrowser* pBrowser = FindWebBrowser(0x4e6a);
        if (pBrowser == 0)
            return 1;
        pBrowser->Navigate(strUrl, true);
    }
    else
    {
        FUN_1418fe1c0(strUrl);
    }
    return 1;
}

// @0x140d21f50
int PetTraining(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4f12) != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_pet_training_dialog_already_open"), 0, 0, L"");
        return 0;
    }
    UIItemPetTrainingDialog* pDialog = GetItemUseDialog<UIItemPetTrainingDialog>(0x4f12);
    if (pDialog != 0)
    {
        pDialog->SetOwner(spItem->GetItemUid());
        pDialog->FUN_141924680();
    }
    return 1;
}

#ifdef MS2_GMS2
// Opens the pet study window for the scroll.
// @gms 0x140705960 ?PetStudy@@YAHV?$MS2Ptr@VCItem@@@@PEAVPC@@@Z
int PetStudy(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4f16) != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_pet_study_dialog_already_open"), 0, 0, L"");
        return 0;
    }
    UIItemPetStudyDialog* pDialog = GetItemUseDialog<UIItemPetStudyDialog>(0x4f16);
    if (pDialog != 0)
    {
        pDialog->SetOwner(spItem->GetItemUid());
        pDialog->FUN_141924680();
    }
    return 1;
}

// The scan of the survival fields: a rider dismounts first and uses the item afterwards.
// @gms 0x1407034c0 ?SurvivalScan@@YAHV?$MS2Ptr@VCItem@@@@PEAVPC@@@Z
int SurvivalScan(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((PCBase*)pPlayer)->GetRidee() != 0)
    {
        MS2Ptr<RideOffActionUseFunctionItem> spAction(new RideOffActionUseFunctionItem(0));
        spAction->m_n28 = spItem->GetItemUid();
        ((MyPC*)pPlayer)->SendRequestRideMode1(spAction.get());
        return 1;
    }
    g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    return 1;
}

// @gms 0x140702190 ?DefenseGuard@@YAHV?$MS2Ptr@VCItem@@@@PEAVPC@@@Z
int DefenseGuard(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}
#endif  // MS2_GMS2

// @0x140d22090
int ItemRePackingScroll(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4f11) != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_item_repacking_scroll_already_open"), 0, 0, L"");
        return 0;
    }
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// @0x140d221c0
int ItemRemakeScroll(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4f09) != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_itemremake_scroll_already_open"), 0, 0, L"");
        return 0;
    }
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// @0x140d222f0
int OpenPetBox(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIItemPetBoxDialog* pDialog = GetItemUseDialog<UIItemPetBoxDialog>(0x4f2c);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return 1;
        pDialog->SetBoxItemId(spItem->GetItemId());
        pDialog->FUN_141924680();
    }
    return 1;
}

// @0x140d22390
int OpenItemBoxLullu(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIItemLulluBoxDialog* pDialog = GetItemUseDialog<UIItemLulluBoxDialog>(0x4f2b);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return 1;
        pDialog->SetBoxItemId(spItem->GetItemId());
        pDialog->FUN_141924680();
    }
    return 1;
}

// @0x140d22430
int SelectItemBox(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UISelectItemBoxDialog* pDialog = GetItemUseDialog<UISelectItemBoxDialog>(0x4eff);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return 1;
        pDialog->SetItemUid(spItem->GetItemUid());
        pDialog->FUN_141924680();
    }
    return 1;
}

// @0x140d224d0
int UGCMapPackage(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIInteriorBuildDialog* pDialog = GetItemUseDialog<UIInteriorBuildDialog>(0x4ee8);
    if (pDialog != 0)
        pDialog->FUN_140f4b4c0(spItem->GetItemUid());
    return 1;
}

// @0x140d22540
int FishingRod(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb))
        TSingleton<CFishingManager>::GetInstance()->ToggleFishing(spItem);
    return 1;
}

// @0x140d225d0
int EnchantScroll(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4ee0) != 0)
    {
        FUN_140d73bc0(0xb68, 0, 0, L"");
        return 0;
    }
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// The guild recall: call the other guild members.
// @0x140d226b0
int RecallGuild(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((struct Unk_IuConfig*)FUN_14025e7b0())->m_flags.Get((CContentShutdown::Content)0x1a) != 0)
    {
        FUN_140d73bc0(0x2f7, 0, 0, L"");
        return 0;
    }
    if (TSingleton<CGuildManager>::GetInstance()->IsInGuild() == 0)
    {
        FUN_140d73bc0(0xb5a, 0, 0, L"");
        return 0;
    }
    ATL::CAtlMap<__int64, __int64> mapMembers;
    int nTotal = TSingleton<CGuildManager>::GetInstance()->FUN_1404d3400(&mapMembers);
    int nCount = nTotal - 1;
    if (nCount <= 0)
    {
        FUN_140d73bc0(0xb5c, 0, 0, L"");
        return 0;
    }
    return TSingleton<CCashCallManager>::GetInstance()->FUN_140b04430(spItem->GetItemUid(), nCount);
}

// The wedding recall: call the partner.
// @0x140d228e0
int RecallWedding(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((struct Unk_IuConfig*)FUN_14025e7b0())->m_flags.Get((CContentShutdown::Content)0x1a) != 0)
    {
        FUN_140d73bc0(0x2f7, 0, 0, L"");
        return 0;
    }
    if (!((class WeddingManager*)(class WeddingManager*)(TSingleton<WeddingManager>::GetInstance()))->IsInProgress())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_err_cash_recall_not_marriage"), 0, 0, L"");
        return 0;
    }
    if (!TSingleton<WeddingManager>::GetInstance()->ApplyPartner())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_err_cash_recall_not_marriage"), 0, 0, L"");
        return 0;
    }
    return TSingleton<CCashCallManager>::GetInstance()->FUN_140b04430(spItem->GetItemUid(), 1);
}

// @0x140d22b50
int ResetAbilityCoolTime(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (FUN_1401e0800((unsigned short)pPlayer->vfunc_78()) == 0)
    {
        FUN_140d73bc0(0xc63, 0, 0, L"");
        return 0;
    }
    if (reinterpret_cast<CQuestManagerCommon*>(&reinterpret_cast<Unk_IuQuestMgr*>(((class Unk_IuQuestMgr*)FUN_140764020()))->m_list)->IsQuestRewarded(*TSingleton<Client::Constants>::GetInstance()->CharacterAbilityOpenQuestID.Get()) == 0)
    {
        FUN_140d73bc0(0xc63, 0, 0, L"");
        return 0;
    }
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(1, 0xc62, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->FUN_141a024a0(0);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 0;
}

// @0x140d22dd0
int ChangeGender(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x104))
    {
        if (TSingleton<WeddingManager>::GetInstance() == 0)
        {
            CStringW strMsg = BlockFormat(0x2f5);
            ShowMessageBox(strMsg, 0, 0, L"");
            return 1;
        }
        int nState = TSingleton<WeddingManager>::GetInstance()->GetWeddingProxy()->m_nState;
        bool bFree = nState == 0 || nState == 5;
        if (!bFree)
        {
            CStringW strMsg = GetStringCommonByKey(L"s_change_gender_err_wedding");
            ShowMessageBox(strMsg, 0, 0, L"");
            return 1;
        }
    }
    if (((class MyPC*)(class PC*)(pPlayer))->FUN_14152e7f0())
    {
        CStringW strMsg = BlockFormat(0x2f3);
        ShowMessageBox(strMsg, 0, 0, L"");
        return 1;
    }
    CStringW strText = FormatStringId<CStringW>(0x2f2, pPlayer->vfunc_77());
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strText, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->FUN_141a024a0(0);
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 0;
}

// @0x140d233d0
int ChangeGuildName(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CGuildManager>::GetInstance()->IsMaster(pPlayer->vfunc_77()) == 0)
    {
        ShowSystemNotice(GetStringCommon(0x416), 1, 1);
        return 0;
    }
    int nMax = *TSingleton<Client::Constants>::GetInstance()->GuildNameLengthMax.Get();
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, FUN_14028dfa0<int>(L"s_guild_ui_change_name", nMax), 0, s_strChangeGuildName);
        if (spBox.get() != 0)
        {
            CStringW strEmpty(L"");
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetInput(0, strEmpty, nMax, 0, 0);
            FUN_140d73c60(spBox);
        }
    }
    return 0;
}

// @0x140d236a0
int ChangeCharName(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    {
        BlockPtr spBlock = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(10);
        if (spBlock.get() != 0)
        {
            FUN_140a30ad0(spBlock, 10, 0);
            return 1;
        }
    }
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(10, 1, 0, s_strChangeCharName);
        if (spBox.get() != 0)
        {
            CStringW strEmpty(L"");
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetInput(2, strEmpty, 0xc, 0, 0);
            FUN_140d73c60(spBox);
        }
    }
    return 1;
}

// The inventory expansion item: name the tab it expands.
// @0x140d23870
int ExpandInven(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    CStringW strMsg = BlockFormat(0x29c);
    CStringW strTab;
    if (g_143ab2a90.FUN_140a5ce30(strTab))
    {
        if (strTab.GetLength() != 0 && ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).GetArgCount() == 1)
            strMsg = FormatStringId<CStringW>(0x2a6, strTab);
    }
    else
    {
        FUN_140d73bc0(0x2a3, 0, 0, L"");
        return 0;
    }
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->FUN_141a024a0(0);
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 0;
}

// @0x140d24cc0
int OpenBank(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    TSingleton<CCashCallManager>::GetInstance()->FUN_140b03d70(spItem->GetItemUid());
    return 1;
}

// @0x140d24d30
int CallBlackMarket(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    TSingleton<CCashCallManager>::GetInstance()->FUN_140b03980(spItem->GetItemUid());
    return 1;
}

// @0x140d24da0
int CallMedic(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    TSingleton<CCashCallManager>::GetInstance()->FUN_140b03590(spItem->GetItemUid());
    return 1;
}

// @0x140d24e10
int CallAirTaxi(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e42) != 0)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4e42);
    return 1;
}

// @0x140d24900
int LevelPotion(MS2Ptr<CItem> spItem, PC* pPlayer)
{
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
#endif  // !MS2_GMS2
    if (spField == 0)
        return 0;
    if (spField->HasTutorialType())
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_tutorial_levelup_item_not_use"), 1, 1);
        return 0;
    }
    int nDefault = 0;
    unsigned short nLevel = (unsigned short)spItem->GetData()->function.xml.GetInt(L"targetLevel", nDefault);
    if (nLevel == 0)
        return 0;
    if ((int)nLevel <= (int)(unsigned short)pPlayer->vfunc_78())
    {
        ShowMessageBox(FUN_14028dfa0<unsigned short>(L"s_err_cannot_already_target_level_potion", nLevel), 0, 0, L"");
        return 0;
    }
    if (((class PCBase*)(class PC*)(pPlayer))->IsDead() != 0)
    {
        FUN_140d73bc0(0x54, 0, 0, L"");
        return 0;
    }
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// The dungeon reward box: only while the dungeon's reward count isn't used up.
// @0x140d24e70
int OpenDungeonItemBox(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    CStringW strMsg;
    int nDungeon = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(0, 0);
    int nIndex = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(1, 0);
    DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nDungeon, nIndex);
    if (spRoom == 0)
        return 0;
    DungeonRecordCliPtr spRecord = GetMyCharacter()->GetRecord()->GetRecord(spRoom->GetRewardRoomID());
    unsigned nNow = spRecord->GetBonusRewardCountNow();
    int nMax = spRecord->GetMaxCount();
    if (nNow >= (unsigned)nMax)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_dungeon_item_open_dungeon_count"), 0, 0, L"");
        return 0;
    }
    strMsg = GetStringCommonByKey(L"s_msg_item_open_dungeon_item_box");
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return 0;
}

// The box opened with keys: needs the key count and the right gender.
// @0x140d25430
int OpenItemBoxWithKey(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    int nKeyId = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(0, 0);
    int nNeed = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(1, 0);
    int nHave = g_143ab2a90.FUN_140a5f180(nKeyId, 0);
    if (nNeed > nHave)
    {
        ShowMessageBox(FUN_14028dfa0(L"s_msg_item_open_item_box_with_key_no_key_count", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nKeyId), nHave, nNeed), 0, 0, L"");
        return 1;
    }
    if (spItem->IsGenderAllowed(pPlayer->GetGender()) != 0)
    {
        CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_item_open_item_box_with_key", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nKeyId));
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    else
    {
        PlaySystemSound(s_warningGender, "");
        FUN_140d73bc0(0x2d, 0, 0, L"");
        return 1;
    }
    return 0;
}

// @0x140d259d0
int OpenItemBox(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (spItem->IsGenderAllowed(pPlayer->GetGender()) == 0)
    {
        PlaySystemSound(s_warningGender, "");
        FUN_140d73bc0(0x2d, 0, 0, L"");
        return 1;
    }
    int nCount = 1;
    if (((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).GetArgCount() > 4)
        nCount = ((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).FUN_1408d1fd0(4, 1);
    int nHave = g_143ab2a90.FUN_140a5f180(spItem->GetItemId(), 0);
    if (nCount > nHave)
    {
        ShowMessageBox(FUN_14028dfa0<int, int>(L"s_msg_item_open_item_box_multi_no_having_count", nHave, nCount), 0, 0, L"");
        return 1;
    }
    OpenItemBox(spItem.get(), nCount);
    return 1;
}

// The limited quantity box: a per-item cooldown between uses (GMs skip it).
// @0x140d25c50
int OpenItemBoxLimitedQuantity(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    CXmlData* pXml = &spItem->GetData()->function.xml;
    int nCooldown = 0;
    if (!pXml->IsEmpty())
    {
        int nDefault = 0;
        nCooldown = pXml->GetInt(L"cooldownTime", nDefault);
    }
    if (nCooldown > 0 && DAT_143ab2914 < 0x32)
    {
        unsigned nNow = GetTickCountMs2();
        unsigned nLast = s_itemUseMap[spItem->GetItemId()];
        if (nNow - nLast < (unsigned)SecondsToMs(nCooldown))
            return 0;
        s_itemUseMap[spItem->GetItemId()] = nNow;
    }
    g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    return 1;
}

// @0x140d25e10
int OpenGachaBox(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    UIItemGachaBoxDialog* pDialog = GetItemUseDialog<UIItemGachaBoxDialog>(0x4f8b);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return 1;
        pDialog->SetBoxItemId(spItem->GetItemId());
        pDialog->FUN_141924680();
    }
    return 1;
}

// The quest start item: level, start and repeat checks, then confirm.
// @0x140d25eb0
int QuestStart(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    MS2Ptr<CItemData> spData(spItem->GetData());
    if (spData == 0)
        return 0;
    if (!spData->HasFunction())
        return 0;
    unsigned nQuestId = ((ItemFunctionArgs&)(spData->function.parameter)).FUN_1408d1f60(0, 0);
    unsigned short nLevel = (unsigned short)((ItemFunctionArgs&)(spData->function.parameter)).FUN_1408d1f60(1, 0);
    if (nLevel == 0)
        nLevel = 10;
    if ((unsigned short)pPlayer->vfunc_78() < nLevel)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_quest_start_err_level"), 0, 0, L"");
        return 0;
    }
    if (reinterpret_cast<CQuestManagerCommon*>(&reinterpret_cast<Unk_IuQuestMgr*>(reinterpret_cast<MyPC*>(pPlayer)->GetQuestManager())->m_list)->CanAcceptQuest(nQuestId, 0) == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_quest_start_err_invalid"), 0, 0, L"");
        return 0;
    }
    MS2Ptr<Unk_IuQuest> spQuest = (&reinterpret_cast<Unk_IuQuestMgr*>(reinterpret_cast<MyPC*>(pPlayer)->GetQuestManager())->m_list)->vfunc_3(nQuestId);
    if (spQuest.get() != 0 && reinterpret_cast<Unk_IuQuestMgr*>(reinterpret_cast<MyPC*>(pPlayer)->GetQuestManager())->vfunc_1(nQuestId, 0) == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_quest_start_err_completed"), 0, 0, L"");
        return 0;
    }
    CStringW strTitle = GetStringCommonByKey(L"s_quest_start_title");
    CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_quest_start_msg", GetQuestName(nQuestId));
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(2, strMsg, 0, s_strUseFunctionItem);
        if (spBox.get() != 0)
        {
            spBox->SetTitle(strTitle);
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->FUN_141a024a0(0);
            spBox->SetButtonLabelIds(0x477, 0x478, 0);
            FUN_140d73c60(spBox);
            return 1;
        }
    }
    return g_143ab2a90.FUN_140a63880(spItem.get(), L"");
}

// ---- inline members of other classes instantiated here ----

// @0x140d29440
MS2Ptr<CEquipmentSlotLayerInfo> Unk_PCEquipSet::GetTitle()
{
    return m_spTitle;
}

// @0x140d295d0
WeddingProxy* WeddingManager::GetWeddingProxy()
{
    return &m_proxy;
}

// The massive event portal item: open a portal (wedding party or event field) where none is.
// @0x140d20710
int OpenMassive(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (((struct Unk_IuConfig*)FUN_14025e7b0())->m_flags.Get((CContentShutdown::Content)0x3b) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
        return 0;
    }
    ATL::CAtlArray<MS2Ptr<CPortal> > arrPortals;
    WorldService::GetInstance()->FUN_141bc2c90(pPlayer->vfunc_18(), &arrPortals);
    if (arrPortals.GetCount() > 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_error_another_portal"), 1, 1);
        return 0;
    }
    int nTipped = 0;
    std::vector<int> vIds;
    WorldService::GetInstance()->GetFieldObjectIds(&vIds);
    for (size_t i = 0; i < vIds.size(); ++i)
    {
        MS2Ptr<CPortal> spPortal = WorldService::GetInstance()->FUN_141bc2800(vIds[i]);
        if (spPortal == 0)
            continue;
        if (spPortal->m_strTip.GetLength() > 0)
            ++nTipped;
    }
    if (nTipped >= 10)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_error_too_many_portal"), 1, 1);
        return 0;
    }
    if (WorldService::GetInstance()->GetFieldData() == 0)
        return 0;
    if (FUN_140930b10())
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_cant_open"), 1, 1);
        return 0;
    }
    if (WorldService::GetInstance()->GetFieldData()->m_nMassiveEventField == 1)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_cant_open"), 1, 1);
        return 0;
    }
    bool bDefault = false;
    bool bWedding = spItem->GetData()->function.xml.GetBool(L"weddingParty", bDefault);
    if (!bWedding)
    {
        if (!FUN_140930b70())
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_cant_open"), 1, 1);
            return 0;
        }
    }
    else if (DAT_143ab287c != 0xf)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_cant_open"), 1, 1);
        return 0;
    }
    if (((class PCBase*)(class PC*)(pPlayer))->GetCurStateId() != 1)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_invalid_state"), 1, 1);
        return 0;
    }
    if (((class GFxSceneService*)(class Unk_IuScene*)(((Unk_IuScene*)CUserMail::GetGFxSceneService())))->GetSubSceneId() != 0x620001d)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_invalid_state"), 1, 1);
        return 0;
    }
    CStringW strKey = bWedding ? L"s_msg_item_open_massive_open_wedding" : L"s_msg_item_open_massive_open";
    int nFieldDefault = 0;
    int nFieldId = spItem->GetData()->function.xml.GetUInt(L"fieldID", nFieldDefault);
    unsigned long nTickDefault = 60000;
    unsigned long nDuration = spItem->GetData()->function.xml.GetULong(L"portalDurationTick", nTickDefault);
    int nMaxDefault = 1;
    int nMaxCount = spItem->GetData()->function.xml.GetInt(L"maxCount", nMaxDefault);
    CStringW strDuration = FUN_141b708a0(MsToSeconds(nDuration), false);
    CStringW strMsg = FUN_14028dfa0(strKey, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nFieldId), nMaxCount, strDuration);
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(5, strMsg, 0, s_strOpenMassive);
        if (spBox.get() != 0)
        {
            CStringW strEmpty(L"");
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetInput(5, strEmpty, 6, 0, 0);
            FUN_140d73c60(spBox);
        }
    }
    return 1;
}

// The instrument item: play it where the field and the player's state allow.
// @0x140d23c50
int OpenInstrument(MS2Ptr<CItem> spItem, PC* pPlayer)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(10))
        return 0;
    if (((struct Unk_IuConfig*)FUN_14025e7b0())->m_flags.Get((CContentShutdown::Content)5) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
        return 0;
    }

#ifdef MS2_GMS2
    if (((ItemFunctionArgs&)(spItem->GetData()->function.parameter)).GetArgCount() < 1)
        return 0;
#endif  // MS2_GMS2
    if (pPlayer == 0)
        return 0;
    if (((class PCBase*)(class PC*)(pPlayer))->IsDead() != 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_state"), 1, 1);
        return 0;
    }
    if (((class PCBase*)(class PC*)(pPlayer))->GetCurStateId() != 1)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_state"), 1, 1);
        return 0;
    }
    bool bMovable = false;
    if (((class PCBase*)(class PC*)(pPlayer))->FUN_14166cc80() == 1)
        bMovable = true;
    else if (((class PCBase*)(class PC*)(pPlayer))->FUN_14166cc80() >= 2 && ((class PCBase*)(class PC*)(pPlayer))->FUN_14166cc80() <= 5)
        bMovable = true;
    if (!bMovable)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_state"), 1, 1);
        return 0;
    }
    if (((void*)((class PC*)(class PC*)(pPlayer))->GetHeldItem()) != 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_state"), 1, 1);
        return 0;
    }
    egf::EntityPtr spEntity((egf::Entity*)((GameObjectController*)((class PCBase*)(class PCBase*)(pPlayer))->GetPhysicsBody())->GetHitReport()->GetEntity());
    if (spEntity != 0)
    {
        MS2Ptr<Unk_WsB_Marker> spObj = WorldService::GetInstance()->FindMarkerByEntity((egf::Entity*)spEntity.data());
        if ((spObj.get() ? true : false) && reinterpret_cast<CBreakableObject*>(spObj.operator->())->FUN_140ae0700())
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_position"), 1, 1);
            return 0;
        }
    }
    {
        BlockPtr spBlock = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(0xf);
        if (spBlock.get() != 0)
        {
            FUN_140a30ad0(spBlock, 0xf, 0);
            return 0;
        }
    }
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), 0);
#endif  // !MS2_GMS2
    if (spField == 0)
        return 0;
    if ((spField->m_nLimitContent & 8) != 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_map"), 1, 1);
        return 0;
    }
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4eed) != 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_cant_while_write_music"), 1, 1);
        return 0;
    }
    if (((CInstrumentManager*)GetInstrumentManager())->HasOtherFlags(0))
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_cant_while_pre_listening"), 1, 1);
        return 0;
    }
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4eec) != 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_invalid_state"), 1, 1);
        return 0;
    }
    if (reinterpret_cast<Unk_IuWorld*>(WorldService::GetInstance())->FUN_141bdb660(3) != 0)
    {
        ShowSystemNotice(BlockFormat(0x62), 1, 1);
        PlaySystemSound(s_warningNotThisPlace, "");
        return 0;
    }
    if (!reinterpret_cast<Unk_IuWorld*>(WorldService::GetInstance())->FUN_141bcada0(pPlayer->FUN_141656a80()))
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_play_instrument_cant_doesnt_register"), 1, 1);
        return 0;
    }
#ifndef MS2_GMS2
    __int64 nItemUid = spItem->GetItemUid();
    pPlayer->vfunc_59(0x2f, new StatePlayInstrumentData(MS2Ptr<CItemData>(spItem->GetData()), nItemUid), 0x7d, 0);
#else   // MS2_GMS2
    int nInstrument = spItem->GetData()->function.parameter.FUN_1408d1f60(0, 0);
    __int64 nItemUid = spItem->GetItemUid();
    pPlayer->vfunc_59(0x2f, new StatePlayInstrumentData(nInstrument, nItemUid), 0x7d, 0);
#endif  // !MS2_GMS2
    Unk_InventoryUsePacket use;
    use.id = nItemUid;
    COutPacket packet(static_cast<int>(SendOp::RequestItemUse), 0);
    FUN_1401fbc40((unsigned char*)&use, (COutputStream&)packet);
    FUN_140710590(packet);
    return 1;
}
