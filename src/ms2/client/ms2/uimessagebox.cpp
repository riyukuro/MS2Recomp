// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Original: client\ms2\uimessagebox.cpp.
//
// UIMessageBox: the HUD layer that shows the CMsgBoxData queue one box at a time (uimessageboxdata.h) and runs the
// result handlers of the tagged boxes (HandlePlainTag: plain tags, FUN_1419fa910: "tag,arg" tags).
// MS2-UNIT: client\ms2\uimessagebox.cpp
// MS2-RANGE: 0x1419f71e0-0x141a00db0 .text$mn
// MS2-RANGE: 0x1401167a0-0x1401174d0 .text$di
// MS2-RANGE: 0x142cbf5d0-0x142cbfe15 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?IsNull@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEBA_NXZ 0x141a00c60 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimessagebox.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/gfxui/uimsg.h"
#include <shellapi.h>
#include <vector>
#include "uimessagebox.h"
#include "uimessageboxdata.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/networkservice.h"
#include "ms2/client/ms2/tabcontentspetevolution.h"
#include "ms2/client/ms2/uiattendgiftdialog.h"
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/petsystemtabcontents.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/state.h"
#include "ms2/commonfiles/commonstringtable.h"   // C3: CommonString::GetChecker, CBanTextChecker
#include "hook/ms2hook.h"

// ---- statics (.text$di): the box tags, in the exe's initializer order ----
static CStringW s_143af3c68=L"alreadyReconnect";
static CStringW s_143af3c78=L"autoExternalBlock";
static CStringW s_143af3d78=L"changeCharName";
static CStringW s_143af3d88=L"changeGuildName";
static CStringW s_143af3d80=L"changeInvalidCharName";
static CStringW s_143af3d30=L"bannerClose";
static CStringW s_143af3cd8=L"composeBindPet";
static CStringW s_143af3ca8=L"confirmChangeCharName";
static CStringW s_143af3c38=L"confirmCommend";
static CStringW s_143af3da0=L"currency_overflow_ask";
static CStringW s_143af3c98=L"destroy_item";
static CStringW s_143af3db0=L"destroy_doll_item";
static CStringW s_143af3da8=L"destroy_store_item";
static CStringW s_143af3cc0=L"drop";
static CStringW s_143af3ce0=L"evolutionBindPet";
static CStringW s_143af3c70=L"externalBlock";
static CStringW s_143af3c20=L"forcelogin";
static CStringW s_143af3ba8=L"gameexit";
static CStringW s_143af3c00=L"groupEdit";
static CStringW s_143af3c10=L"groupExit";
static CStringW s_143af3c08=L"groupList";
static CStringW s_143af3c48=L"guildArenaJoin";
static CStringW s_143af3c40=L"guildinvite";
static CStringW s_143af3c50=L"individualArenaJoin";
static CStringW s_143af3cb8=L"itemlock_confirm";
static CStringW s_143af3ca0=L"learn_emotion";
static CStringW s_143af3c88=L"learn_skill";
static CStringW s_143af3c60=L"maintenanceExit";
static CStringW s_143af3d90=L"openMassive";
static CStringW s_143af3c28=L"partyinvite";
static CStringW s_143af3bf8=L"rankArenaJoin";
static CStringW s_143af3c30=L"recallconfirm";
static CStringW s_143af3cb0=L"recallscrollconfirm";
static CStringW s_143af3cf8=L"remakeOptionBindPet";
static CStringW s_143af3d00=L"remakeOptionScrollBindPet";
static CStringW s_143af3c58=L"requestTradeEx";
static CStringW s_143af3d40=L"coupleDanceRequest";
static CStringW s_143af3d28=L"coupleEmotion";
static CStringW s_143af3d38=L"rpsGameRequest";
static CStringW s_143af3cc8=L"sell";
static CStringW s_143af3d70=L"sellconfirm";
static CStringW s_143af3c18=L"startbypass";
static CStringW s_143af3cf0=L"studyBindPet";
static CStringW s_143af3cd0=L"summonBindPet";
static CStringW s_143af3d58=L"swapstorein-";
static CStringW s_143af3d60=L"swapstoreout-";
static CStringW s_143af3d68=L"tradein";
static CStringW s_143af3ce8=L"trainingBindPet";
static CStringW s_143af3c80=L"unlockcash";
static CStringW s_143af3c90=L"use_function_item";
static CStringW s_143af3d98=L"use_function_item_ask";
static CStringW s_143af3d48=L"usestorein";
static CStringW s_143af3d50=L"usestoreout";
static CStringW s_143af3d18=L"useBindEquipItem";
static CStringW s_143af3d10=L"useBindFuncItem";
static CStringW s_143af3d20=L"useBindGemEquipItem";
static CStringW s_143af3d08=L"useBindItemSkill";
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/pvpmanager.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/uicashshopdialog.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cwebbrowserservice.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/uicartoondialog.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/uicharacterlistdialog.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/uitradedialogex.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/jobsystemcli.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/portal.h"
#include "ms2/placeholder/uidialogeventdispatcher.h"
#include "ms2/placeholder/gfxservice.h"
#include "ms2/client/ms2/trademanagerex.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/commonfiles/os.h"

#ifdef MS2_GMS2
#include <efd/ServiceManager.h>
#endif  // MS2_GMS2

static UICommon::CMyPCKeyInputController s_keys;
static CString s_close = "dialog_close";                       // the close sound event
static CString s_warning = "system_notice_error_warningBag";
#ifdef MS2_HOOK_DLL
extern Unk_MessageBoxStatic g_messageBoxState;                  // 0x143af3df8 the remembered modaless box position
#else
// @0x140117450
Unk_MessageBoxStatic g_messageBoxState;
#endif
#ifndef MS2_HOOK_DLL   // s_index: the exe's object at 0x143af3e30, which other units reach as DAT_143af3e30 (the hook DLL binds it)
CString DAT_143af3e30 = "index";
#else
extern CString DAT_143af3e30;
#endif
#ifndef MS2_HOOK_DLL   // s_label: the exe's object at 0x143af3e28, which other units reach as DAT_143af3e28 (the hook DLL binds it)
CString DAT_143af3e28 = "label";
#else
extern CString DAT_143af3e28;
#endif

// ---- callees (unit-local views) ----
#ifndef MS2_GMS2
class ASDialog : public ASDisplayObject {};
#else   // MS2_GMS2
class ASDialog : public ASDisplayObject { public: ASDialog(const Scaleform::GFx::Value& v, int nMovieId); void* m_80; };
#endif  // !MS2_GMS2
// The message box root clip: ASGameEntity with the movie-clip slots after ASDisplayObject's.
class Unk_MessageBoxEntity : public ASGameEntity
{
public:
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();                                    // gotoAndStop the top layer
};
class Unk_MessageBoxKeys : public CInputKeyHandler   // C3: the key tests are CInputKeyHandler's
{
};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
void FUN_141901470(int bBlock, int nUiId);
void FUN_141901390(int bBlock, int nUiId);
void FUN_1419013c0(int bBlock, int nUiId);
int FUN_14151f8b0();
int FUN_14151f9c0();
int PlaySystemSound(const CString& strEvent, const CString& strArg);   // play a UI sound
void FUN_1418fe1c0(const CString& strUrl);                            // open a web page

// The message box queue (uimessageboxdata.cpp's callers).
void FUN_14151f200();                                           // show the next queued box
void RemoveFromQueue(MS2Ptr<CMsgBoxData> spData);
int FUN_14151f6e0();
MS2Ptr<CMsgBoxData> FUN_14151f820();
UIMessageBox* GetMessageBoxLayer();
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* p, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spData);
void ShowMessageBox(CStringW strText, int nType, void* p, CStringW strTag);
CStringW GetStringCommon(int nId);                                // string table text
CStringW GetStringCommonByKey(const CStringW& strKey);                 // the "s_..." key text
template <class A> CStringW FormatStringId(int nId, const A& a);        // formatted string table text
void ShowSystemNotice(const CStringW& strText, int nA, int nB);     // system message
void FUN_141275260(int nId, int nA, int nB);
int FUN_14028cb70(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szDelim, int nMax);
bool ParseBoolW(const CStringW& str);                        // "1", "o" or "t"
__time64_t GetServerTime();

class Unk_MessageBoxSound { public: virtual void vfunc_0(); virtual void vfunc_1(int nUiId); };
template <class T> T* Unk_UgcGetDialog(int nId);   // C3: was FUN_141876420
template <class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v);   // C3: was FUN_140e43fe0 (T = ASDialog)

UICashShopDialog* FindCashShopDialog(int nId);
class CGuildManager;
class Unk_MessageBoxSocket : public CNetworkService
{
};
class CNetworkService* GetNetworkService();   // C3: was GetNetworkService
void FUN_1416a0e70();
extern int DAT_143ab2858;                                       // nonzero: the login dialog is the front end
extern bool DAT_143ab2942;

class UISceneEntity { public: virtual ~UISceneEntity(); };
class UISceneLogin : public UISceneEntity { public: void FUN_141acf470(); };
class CStateService;

class Unk_MessageBoxUI
{
public:
};
template <class T> inline T* Unk_MessageBoxDialog(int nId)
{
    if (reinterpret_cast<Unk_MessageBoxUI*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>(p.operator->());
    }
    return 0;
}
class UILoginDialog : public UIDialog { public: bool HandleMessageBoxResult(int n); };
class UIItemRemakeScrollDialog : public UIDialog { public: void SendRemakeRequest(unsigned __int64 nUid, int n); };
class Unk_MessageBoxGuideDialog : public UICartoonDialog { public: };
class UICartoonDialog* FindCartoonDialog(int);   // C3: was FindCartoonDialog
class CWebBrowserService;
void* FUN_140aadf80();   // C3: was FUN_140aadf80
class CPartyManager;
class CItemLockManager { public: int SendRequestItemLockMode3(); };   // C3: member view (unit_1406125d0.h)
class Unk_140166410* FUN_140166410();   // the CFeatureManager instance (0x140166410, the definer's signature)
class Unk_MessageBoxShutdown { public: int FUN_1402c4c90(int nId); };
class Unk_MessageBoxContents { public: void* m_0; Unk_MessageBoxShutdown m_shutdown; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
class Unk_MessageBoxNameDialog : public UICharacterListDialog { public: };
template <class T> T* Unk_MMDialog(int nId);          // mentoringmanager.cpp
template <class T> T* Unk_InvGetDialogById(int nId);   // C3: was FUN_14140e820
void PlayItemSoundByUid(__int64 nUid);
void RequestSellItem(__int64, int, void*);   // C3: was RequestSellItem
void FUN_1409e4950(MS2Ptr<CItem> spItem, CStringW& strOut, bool* pOut);
#ifndef MS2_GMS2
template <class T> void Unk_AkoMessage(int, int, int, const T&);   // C3: was FUN_140961010
#else   // MS2_GMS2
#include "ms2/ms2format.h"
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
template <class T> __forceinline void Unk_AkoMessage(int nStringId, int nA, int nB, const T& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
#endif  // !MS2_GMS2
int FUN_141276a30(const CStringW& strName, CStringW& strError);  // validate a character name
bool RequestCoupleEmotion(__int64, int);   // C3: was FUN_140b845a0
int UseItem(MS2Ptr<CItem> spItem, int n);
bool EquipGem(MS2Ptr<CItem> spItem, int nSlot, int n);
bool FUN_140930b10();

class Unk_MessageBoxGameOption { public: char m_pad_00[0x10]; __time64_t m_nFuncItemAsk; __time64_t m_nCurrencyAsk; };
class Unk_MessageBoxGameOptions : public CGameOption { public: };

// Game constants table slots (0x58 bytes each: Common::Constants::Value<T>).
struct Unk_MessageBoxConstSlot { char m_pad_00[0x58]; };
struct Unk_MessageBoxConsts
{
    char m_pad_00[0xc130 /*GMS2 0xc320*/];
    Unk_MessageBoxConstSlot m_sellConfirmPrice;                 // +0xc130
    char m_pad_c188[0xd2f8 /*GMS2 0xd540*/ - 0xc188 /*GMS2 0xc378*/];
    Unk_MessageBoxConstSlot m_guideUrl;                         // +0xd2f8
    char m_pad_d350[0x8];
    Unk_MessageBoxConstSlot m_guideId;                          // +0xd358
};
MS2_CHECK_OFFSET(Unk_MessageBoxConsts, m_guideId, 0xd358 /*GMS2 0xd5a0*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants()); C3: was Unk_MessageBoxConsts* FUN_1401d3200()

// Item sound transform (NiTransform: rotate, translate, scale).
struct Unk_MessageBoxPt3 { float x, y, z; };
struct Unk_MessageBoxRot { float m[3][3]; };
struct Unk_MessageBoxXform
{
    Unk_MessageBoxRot m_rotate;                                 // +0x00
    Unk_MessageBoxPt3 m_translate;                              // +0x24
    float m_fScale;                                             // +0x30
};
MS2_CHECK_SIZE(Unk_MessageBoxXform, 0x34);

#include <NiTransform.h>
namespace efd { class Matrix3; }
extern const efd::Matrix3 DAT_143a09600;                  // identity rotation
class CItemDataTable;

// The skill a bound item casts (avatarpc.cpp / inventory.cpp layout).
// The points are efd::Point3, not float arrays: an array would give HandleUseBindItemSkillButton a GS cookie the exe does not have.
struct Unk_InventorySkillRequest {
    Unk_InventorySkillRequest(int, unsigned short);
    int skill;
    unsigned short level;
    unsigned __int64 tick;
    unsigned serial, unknown14;
    efd::Point3 origin, direction;
    unsigned unknown30, unknown34;
    bool remap, suppressDispatch, itemUse;
    __int64 item;
};
MS2_CHECK_SIZE(Unk_InventorySkillRequest, 0x48);
class CSkillRecord : public CPtred
{
public:
#ifndef MS2_GMS2
    char m_pad_18[0x94];
    bool m_bItemSkill;                                          // +0xac
    char m_pad_ad[0x113];
#else   // MS2_GMS2
    char m_pad_18[0x108 - 0x18];
    __int64 m_n1b8;                                             // +0x108 uid of the item used
    int m_bItemSkill;                                           // +0x110
    char m_pad_114[0x1d0 - 0x118];
#endif  // !MS2_GMS2
};
MS2_CHECK_OFFSET(CSkillRecord, m_bItemSkill, 0xac /*GMS2 0x110*/);
MS2_CHECK_SIZE(CSkillRecord, 0x1c0 /*GMS2 0x1d0*/);

#ifdef MS2_GMS2
int FUN_140463cb0(int nSkillId);   // the player's normal attack for a normal-attack skill, else the id itself
#endif  // MS2_GMS2
class Unk_MessageBoxSkills : public CSkillSystem { };
class StateMicroGameRpsData : public StateData
{
public:
    StateMicroGameRpsData(int nTarget);                         // 0x1417c1520
    char m_pad_18[0x18];
};
MS2_CHECK_SIZE(StateMicroGameRpsData, 0x30);
class StateMicroGameCoupleDanceData : public StateData
{
public:
    StateMicroGameCoupleDanceData(int nTarget);                 // 0x1417c1830
    char m_pad_18[0x10];
};
MS2_CHECK_SIZE(StateMicroGameCoupleDanceData, 0x28);
class Unk_MessageBoxActor : public PCBase { };   // the character id
class Unk_MessageBoxPC : public MyPC
{
public:
};
class Unk_MessageBoxWorld
{
public:
    Unk_MessageBoxPC* GetLocalPlayer();                          // the local player
};
extern Unk_Inventory g_143ab2a90;
#include "ms2/client/ms2/store.h"     // DAT_143ab2d80, the store table (CStore)
#include "ms2/client/ms2/uipetsystemdialog.h"
#include "ms2/client/ms2/uiitempettrainingdialog.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiitempetstudydialog.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above
#include <efd/Win32/Win32PlatformService.h>  // C3: efd::Win32PlatformService::GetWindowRef
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)
class TabContentsPetCompose : public PetSystemTabContents { public: void SendComposeRequest(int bUsePoint); };
class TabContentsPetRemakeOption : public PetSystemTabContents { public: void FUN_140b95280(int bUsePoint); };
template <class T> T* Unk_PetGetDialog(int nId);   // C3: was FUN_140b99ba0
template <class T> T* GetItemUseDialog(int nId);   // C3: was FUN_140d276c0

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/itemsoundtable_gms2.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_UgcGetDialog, T, int)
template <> MS2_GMS2_FIND_UI_CALLED(UIBannerAdvertisingDialog*, Unk_UgcGetDialog<UIBannerAdvertisingDialog>, UIBannerAdvertisingDialog, int)
MS2_GMS2_FIND_UI(UICashShopDialog*, FindCashShopDialog, UICashShopDialog, int)
MS2_GMS2_FIND_UI_CALLED(UICartoonDialog*, FindCartoonDialog, UICartoonDialog, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_MMDialog, T, int)
template <> MS2_GMS2_FIND_UI_CALLED(UICharacterListDialog*, Unk_MMDialog<UICharacterListDialog>, UICharacterListDialog, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_InvGetDialogById, T, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_PetGetDialog, T, int)
template <> MS2_GMS2_FIND_UI_CALLED(UIPetSystemDialog*, Unk_PetGetDialog<UIPetSystemDialog>, UIPetSystemDialog, int)
template <class T> MS2_GMS2_FIND_UI(T*, GetItemUseDialog, T, int)
#endif  // MS2_GMS2

// @0x141a00840
template <> inline bool Delegate<bool(int, const CMsgBoxData&)>::operator==(const Delegate& o) const
{
    if (m_pImpl == 0 && o.m_pImpl == 0)
        return true;
    if (m_pImpl == 0 || o.m_pImpl == 0)
        return false;
    return m_pImpl->vfunc_3(o.m_pImpl);
}

// @0x1419f71e0
UIMessageBox::UIMessageBox() : m_count(0), m_layer(4), m_closing(0), m_data(0)
{
    m_58 = 0;
    m_2c = 25;
    m_layer = 0;
    FUN_1422dc3b0(1);
}

// @0x1419f72a0
UIMessageBox::~UIMessageBox()
{
    m_data = 0;
}

// @0x1419f7320
void UIMessageBox::vfunc_2()
{
    UIHeadUpDisplay::vfunc_2();
}
MS2_REPLACE_METHOD(0x1419F7320, UIMessageBox, vfunc_2, 24, 0xB4310325);

// @0x1419f7340
void UIMessageBox::vfunc_3()
{
    m_count = 0;
    m_data = 0;
    UIHeadUpDisplay::vfunc_3();
}
MS2_REPLACE_METHOD(0x1419F7340, UIMessageBox, vfunc_3, 57, 0x7379E71C);

// @0x1419f7380
CString UIMessageBox::GetTypeName()
{
    return "MessageBox";
}
MS2_REPLACE_METHOD(0x1419F7380, UIMessageBox, GetTypeName, 61, 0xEE6CD44A);

// @0x1419f73d0
void UIMessageBox::vfunc_8(int bVisible)
{
    vfunc_47(bVisible == 0);
    MS2Ptr<ASDisplayObject> root(dynamic_cast<ASDisplayObject*>(static_cast<AScript*>(m_30)));
    if (root.get())
        root->vfunc_3(bVisible);
}
MS2_REPLACE_METHOD(0x1419F73D0, UIMessageBox, vfunc_8, 199, 0xAD059E8F);

// @0x1419f74a0
void UIMessageBox::vfunc_43()
{
    MS2Ptr<ASGameEntity> root(dynamic_cast<ASGameEntity*>(static_cast<AScript*>(m_30)));
    if (root.get())
        static_cast<Unk_MessageBoxEntity*>(root.operator->())->vfunc_25();
}
MS2_REPLACE_METHOD(0x1419F74A0, UIMessageBox, vfunc_43, 146, 0xAE8947D0);

// @0x1419f7540
void UIMessageBox::OnLoadComplete()
{
    UIObject::OnLoadComplete();
}
MS2_REPLACE_METHOD(0x1419F7540, UIMessageBox, OnLoadComplete, 24, 0x9B1A4878);

// @0x1419f7560
int UIMessageBox::vfunc_13()
{
    if (FUN_1419f8270())
        return 0;
    if (m_data.IsNull() || m_30.IsNull())
        CloseAll(0);
    CString method = "";
    if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->IsEnterPressed(m_data->HasDefaultButton()))
    {
        if (m_data->FUN_141a03090())
            method = "onEnterKey";
        else
            return 1;
    }
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->IsEscapePressed())
    {
        if (m_data->FUN_141a03100())
            method = "onEscapeKey";
        else
            return 1;
    }
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->WasKeyPressed(0x79, 0, 0))
        method = "onUpKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->IsActionKeyPressed(0x30d41, 0, 0))
        method = "onUpKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->WasKeyPressed(0x7b, 0, 0))
        method = "onLeftKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->IsActionKeyPressed(0x30d43, 0, 0))
        method = "onLeftKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->WasKeyPressed(0x7e, 0, 0))
        method = "onDownKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->IsActionKeyPressed(0x30d42, 0, 0))
        method = "onDownKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->WasKeyPressed(0x7c, 0, 0))
        method = "onRightKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->IsActionKeyPressed(0x30d44, 0, 0))
        method = "onRightKey";
    else if (((class Unk_MessageBoxKeys*)FUN_14025e7c0())->WasKeyPressed(15, 0, 0))
        method = "onTabKey";
    if (!method.IsEmpty())
    {
        m_30->Invoke("onProcessKey", method);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419F7560, UIMessageBox, vfunc_13, 1043, 0xA6912204);

// @0x1419f7980
int UIMessageBox::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISwfEntity::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    CString name = szMethod;
    if (!_stricmp("OnClick", name))
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nButton = data.PopInt();
            int nBoxId = data.PopUInt();
            CStringW strTag = data.FUN_1422b8f40();
            Scaleform::GFx::Value extra = data.PopValue();
            if (m_data.get())
                m_data->SetClickedTag(strTag);
            FUN_1419f9410(nButton, nBoxId, strTag, extra);
        }
        return 1;
    }
    else if (!_stricmp("OnChangeTime", name))
    {
        if (m_data.get())
        {
            ASData data;
            if (data.SetArgsIfAny(pArgs, nArgs))
            {
                int nSec = data.PopInt();
                m_data->OnChangeTime(this, nSec);
            }
        }
        return 1;
    }
    else if (!_stricmp("OnTopMostLayer", name))
    {
        AttachToLayer();
        return 1;
    }
    else if (!_stricmp("OnPopupTimerComplete", name))
    {
        if (m_data == 0)
            return 0;
        m_data->OnPopupTimerComplete(this);
        if (IMessageListener* pListener = m_data->GetListener())
        {
            UIMsg msg(2002);
            msg.AddWString(m_data->GetExtra());
            pListener->OnMessage(this, &msg);
            return 1;
        }
    }
#ifndef MS2_GMS2
    else if (!_stricmp("onHyperLinkClick", name))
    {
        if (m_data == 0)
            return 0;
        CString strLink = m_data->GetLinkUrl();
        if (!strLink.IsEmpty())
            FUN_1418fe1c0(strLink);
        return 1;
    }
#endif  // !MS2_GMS2
    return 0;
}
MS2_REPLACE_METHOD(0x1419F7980, UIMessageBox, vfunc_28, 1382, 0x80B4CD48);

// @0x1419f7f00
void UIMessageBox::vfunc_47(int bBlock)
{
    if (m_data.get())
    {
        if (!FUN_14151f8b0() || !m_data->FUN_141a03050())
            FUN_141901390(bBlock, vfunc_48());
        if (!FUN_14151f9c0() || !m_data->IsModaless())
            FUN_1419013c0(bBlock, vfunc_48());
    }
    else
        FUN_141901470(bBlock, vfunc_48());
}
MS2_REPLACE_METHOD(0x1419F7F00, UIMessageBox, vfunc_47, 224, 0x0A28E066);

// @0x1419f7ff0
int UIMessageBox::ShowMessage(MS2Ptr<CMsgBoxData> spData)
{
    if (m_30.IsNull())
        return 0;
    if (IsSameBox(spData))
        return 0;
    m_closing = 0;
    if (!FUN_1419f8270())
        FUN_1419f9250(false);
    FUN_1419f8ec0(spData);
    return 1;
}
MS2_REPLACE_METHOD(0x1419F7FF0, UIMessageBox, ShowMessage, 296, 0x5EB61E8B);

// @0x1419f8120
void /*GMS2 int*/ UIMessageBox::FUN_1419f8120()
{
    int bClose = 0;
    if (m_closing)
        bClose = 1;
    FUN_1419f9250(bClose);
#ifndef MS2_GMS2
    FUN_1419f8270();
#else   // MS2_GMS2
    return FUN_1419f8270();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1419F8120, UIMessageBox, FUN_1419f8120, 65, 0x31213ACE);

#ifdef MS2_GMS2
// AScript::Invoke(name, int), expanded at this one place.
static __forceinline Scaleform::GFx::Value InvokeCloseAll(AScript* pScript, const char* szMethod, int a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return pScript->FUN_1422bb8f0(szMethod, args);
}
#endif  // MS2_GMS2

// @0x1419f8170
void UIMessageBox::CloseAll(int nResult)
{
    if (m_30.get())
    {
        m_closing = 1;
#ifndef MS2_GMS2
        m_30->Invoke("closeAll", nResult);
#else   // MS2_GMS2
        InvokeCloseAll(m_30.get(), "closeAll", nResult);
#endif  // !MS2_GMS2
    }
    FUN_1419f88e0(1);
}
MS2_REPLACE_METHOD(0x1419F8170, UIMessageBox, CloseAll, 119, 0x4834C06E);

// @0x1419f81f0
void UIMessageBox::ShowIfIdle(MS2Ptr<CMsgBoxData> spData)
{
    if (FUN_1419f8270())
        return;
    FUN_1419f9250(false);
    FUN_1419f8ec0(spData);
}
MS2_REPLACE_METHOD(0x1419F81F0, UIMessageBox, ShowIfIdle, 122, 0x4CDA3CBB);

// @0x1419f8270
int UIMessageBox::FUN_1419f8270()
{
    return m_count == 0;
}
MS2_REPLACE_METHOD(0x1419F8270, UIMessageBox, FUN_1419f8270, 44, 0x346395F5);

// @0x1419f82b0
void UIMessageBox::UpdateErrorMessage(const CStringW& strText)
{
    if (m_30.get())
        m_30->Invoke("onProcessFunction", "updateErrorMsg", strText);
}
MS2_REPLACE_METHOD(0x1419F82B0, UIMessageBox, UpdateErrorMessage, 171, 0x7D43612C);

// @0x1419f8370
void UIMessageBox::UpdateMessage(const CStringW& strText)
{
    if (m_30.get())
    {
        if (m_data.get())
            m_data->SetMsg(strText);
        m_30->Invoke("onProcessFunction", "updateMsg", strText);
    }
}
MS2_REPLACE_METHOD(0x1419F8370, UIMessageBox, UpdateMessage, 240, 0x1109672B);

// @0x1419f8470
MS2Ptr<CMsgBoxData> UIMessageBox::GetCurrentBox()
{
    return m_data;
}
MS2_REPLACE_METHOD(0x1419F8470, UIMessageBox, GetCurrentBox, 67, 0xE0100933);

// @0x1419f84c0
int UIMessageBox::IsSameBox(MS2Ptr<CMsgBoxData> spData)
{
    if (spData.IsNull() || m_data.IsNull())
        return 0;
    CStringW strCur = m_data.get() ? m_data->GetExtra() : CStringW(L"");
    CStringW strNew = spData.get() ? spData->GetExtra() : CStringW(L"");
    if (!strNew.IsEmpty() && !strCur.IsEmpty() && strCur.Compare(strNew) == 0)
        return 1;
    if (!spData->FUN_141a02da0().IsNull() && !m_data->FUN_141a02da0().IsNull() &&
        spData->FUN_141a02da0() == m_data->FUN_141a02da0())
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419F84C0, UIMessageBox, IsSameBox, 1043, 0x42470F2E);

// @0x1419f88e0
void UIMessageBox::FUN_1419f88e0(int bBlock)
{
    FUN_141901470(bBlock, vfunc_48());
}
MS2_REPLACE_METHOD(0x1419F88E0, UIMessageBox, FUN_1419f88e0, 48, 0x9F3089AC);

// Sell an item: asks first when the item is rare or the price is over the confirm limit.
// @0x1419f8920
void SellItem(MS2Ptr<CItem> spItem, unsigned int nCount)
{
    if (!spItem)
        return;
    int bAsk = 0;
    if (spItem.get())
    {
#ifndef MS2_GMS2
        if (spItem->GetRarity() > 3)
#else   // MS2_GMS2
        if (spItem->GetRarity() >= 3)
#endif  // !MS2_GMS2
            bAsk = 1;
        else if (spItem->HasSkin() != 0 ||
                 spItem->GetSellPrice() * (int)nCount >= *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&reinterpret_cast<Unk_MessageBoxConsts*>(GetClientConstants())->m_sellConfirmPrice)->Get())
            bAsk = 1;
    }
    if (bAsk != 0)
    {
        CStringW strTag;
        strTag.Format(L"%s,%d", (const wchar_t*)s_143af3d70, nCount);
        CStringW strAsk = GetStringCommon(0x28c);
        CStringW strMsg;
        CStringW strExtra;
        bool bExtra = false;
        FUN_1409e4950(spItem, strExtra, &bExtra);
        if (bExtra == true && strExtra.GetLength() > 0)
        {
            strMsg.Append(strExtra);
            strMsg.Append(L"\n");
        }
        strMsg.Append(strAsk);
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, strMsg, 0, strTag);
        if (spBox.get())
        {
            MS2Ptr<CItem> spCopy = spItem->Clone();
            spCopy->SetCountClamped(nCount);
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(spCopy, spCopy->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonLabelIds(0x47e, 0x476, 0);
            FUN_140d73c60(spBox);
        }
    }
    else
    {
        RequestSellItem(spItem->GetItemUid(), nCount, (void*)(spItem.get()));
    }
}

// @0x1419f8de0
void UIMessageBox::AttachToLayer()
{
    GetUISwfEntityManager()->BringToFront(this, m_layer);
}
MS2_REPLACE_METHOD(0x1419F8DE0, UIMessageBox, AttachToLayer, 41, 0x2CD98C0B);

// @0x1419f8e10
void UIMessageBox::PlayMessageSound(MS2Ptr<CMsgBoxData> spData)
{
    if (spData.get())
    {
        CString strSound = spData->GetSound();
        if (!strSound.IsEmpty())
            PlaySystemSound(strSound, "");
    }
}
MS2_REPLACE_METHOD(0x1419F8E10, UIMessageBox, PlayMessageSound, 163, 0xBFB98928);

// @0x1419f8ec0
void UIMessageBox::FUN_1419f8ec0(MS2Ptr<CMsgBoxData> spData)
{
    m_count = 1;
    GetUISwfEntityManager()->AddToLayer(this, m_layer);
    GetUISwfEntityManager()->BringToFront(this, m_layer);
    reinterpret_cast<Unk_MessageBoxSound*>(TSingleton<UIDialogEventDispatcher>::GetInstance())->vfunc_1(0x4e48);
    m_data = spData;
    PlayMessageSound(spData);
    if (static_cast<bool>(m_data.get()))
    {
        if (m_data->GetExtra() == s_143af3ba8)
        {
            UIBannerAdvertisingDialog* pBanner = Unk_UgcGetDialog<UIBannerAdvertisingDialog>(0x4eca);
            if (pBanner)
                pBanner->FUN_141031260();
        }
    }
    if (m_data.get())
    {
        ASObj obj(FUN_1422db730());
        m_data->FillObj(obj);
        m_30->Invoke("open", obj);
        vfunc_8(1);
    }
}
MS2_REPLACE_METHOD(0x1419F8EC0, UIMessageBox, FUN_1419f8ec0, 571, 0xFAAAA2EC);

// @0x1419f9110
void UIMessageBox::ResetAfterClose()
{
    if (!FUN_1419f8270())
    {
        vfunc_8(0);
        GetUISwfEntityManager()->RemoveFromLayer(this, 4);
        PlaySystemSound(s_close, "");
    }
    if (m_data.get() ? true : false)
    {
        if (m_data->GetExtra() == s_143af3ba8)
        {
            UIBannerAdvertisingDialog* pBanner = Unk_UgcGetDialog<UIBannerAdvertisingDialog>(0x4eca);
            if (pBanner)
                pBanner->FUN_1410312d0();
        }
    }
    m_data = 0;
    m_count = 0;
    m_closing = 0;
}
MS2_REPLACE_METHOD(0x1419F9110, UIMessageBox, ResetAfterClose, 299, 0x70757C1F);

// @0x1419f9250
void UIMessageBox::FUN_1419f9250(int nResult)
{
    if (static_cast<bool>(m_30.get()) && static_cast<bool>(m_data.get()))
    {
        m_data->FUN_141a03470();
        Scaleform::GFx::Value ret = m_30->Invoke("closeCurrent", (long)m_data->GetId(), nResult);
        if (m_data->IsModaless())
        {
            MS2Ptr<ASDialog> spBox = Unk_ASCreate<ASDialog>(m_28, ret);
            if (spBox.get())
                m_data->SaveModalessPosition(spBox);
        }
    }
    ResetAfterClose();
}
MS2_REPLACE_METHOD(0x1419F9250, UIMessageBox, FUN_1419f9250, 434, 0xCED33908);

// OnClick: the callback boxes call their delegate, the others go to the listener and the tag handlers.
// @0x1419f9410
void UIMessageBox::FUN_1419f9410(int nButton, int nBoxId, CStringW strTag, Scaleform::GFx::Value& extra)
{
    if (m_data == 0 || m_data->GetId() != nBoxId)
    {
        FUN_14151f200();
        return;
    }
    bool bClose = m_closing == 1 ? true : false;
    MS2Ptr<CMsgBoxData> spData = m_data;
    if (spData->HasCallback())
    {
        if (spData->InvokeCallback(nButton, &extra))
        {
            if (spData == m_data.get())
                FUN_14151f200();
            else
                RemoveFromQueue(spData);
        }
    }
    else
    {
        int bHandled = 1;
        IMessageListener* pListener = m_data->GetListener();
        if (pListener)
        {
            UIMsg msg(0);
            msg.AddInt(nButton);
            msg.AddWString(strTag);
            bHandled = pListener->OnMessage(this, &msg);
        }
        int bConsumed = FUN_1419f97a0(nButton, nBoxId, strTag, extra);
        if (strTag == s_143af3bf8 && bHandled == 0 && m_closing == 0)
            return;
        if (bConsumed || !bHandled)
            bClose = true;
    }
    if (bClose && FUN_14151f6e0() == 0)
    {
        MS2Ptr<CMsgBoxData> spNext = FUN_14151f820();
        if (spNext.get())
        {
            if (spNext->GetId() == nBoxId)
                FUN_14151f200();
            else
                RemoveFromQueue(spData);
        }
    }
}
MS2_REPLACE_METHOD(0x1419F9410, UIMessageBox, FUN_1419f9410, 903, 0x9CF56E02);

// @0x1419f97a0
int UIMessageBox::FUN_1419f97a0(int nButton, int nBoxId, CStringW strTag, Scaleform::GFx::Value& extra)
{
    if (m_data == 0)
        return 1;
    if (strTag.IsEmpty())
    {
        if (FUN_1419f8270())
            return 0;
        return 1;
    }
    MS2Ptr<CMsgBoxData> spData = m_data;
    if (HandlePlainTag(nButton, nBoxId, strTag, extra))
        return 1;
    if (FUN_1419fa910(nButton, nBoxId, strTag, extra))
        return 1;
    IMessageListener* pListener = spData->GetListener();
    if (pListener)
    {
        ATL::CAtlList<CStringW> groups(10);
        groups.AddTail(s_143af3c00);
        groups.AddTail(s_143af3c08);
        groups.AddTail(s_143af3c10);
        for (POSITION pos = groups.GetHeadPosition(); pos; groups.GetNext(pos))
        {
            CStringW strGroup = groups.GetAt(pos);
            if (strTag.Find(strGroup) != -1)
            {
                UIMsg msg(0x7d1);
                msg.AddWString(strGroup);
                msg.AddInt(nButton);
                msg.AddValue(extra);
                pListener->OnMessage(this, &msg);
            }
        }
    }
    if (!spData->GetType())
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419F97A0, UIMessageBox, FUN_1419f97a0, 1009, 0x3894B590);

// @0x1419f9ba0
int UIMessageBox::HandlePlainTag(int nButton, int nBoxId, CStringW strTag, Scaleform::GFx::Value& extra)
{
    if (strTag == s_143af3ba8 && HandleGameexitButton(nButton))
        return 1;
    if (strTag == s_143af3c18)
    {
        if (HandleStartbypassButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c20)
    {
        if (HandleForceloginButton())
            return 1;
    }
    else if (strTag.Find(s_143af3c28) == 0)
    {
        if (HandlePartyinviteButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c30)
    {
        if (HandleRecallconfirmButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c38)
    {
        if (SendRequestCube(nButton))
            return 1;
    }
    else if (strTag == s_143af3c40)
    {
        if (HandleGuildinviteButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c48)
    {
        if (HandleGuildArenaJoinButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c50)
    {
        if (OnConfirmCancelPvpRequest(nButton))
            return 1;
    }
    else if (strTag == s_143af3c58)
    {
        if (HandleRequestTradeExButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c60)
    {
        if (HandleMaintenanceExitButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c68)
    {
        if (HandleAlreadyReconnectButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c70 || strTag == s_143af3c78)
    {
        if (HandleExternalBlockButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c80)
    {
        if (HandleUnlockcashButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c88)
    {
        if (HandleLearnSkillButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3c90)
    {
        if (FUN_1419fc810(nButton))
            return 1;
    }
    else if (strTag == s_143af3c98)
    {
        if (HandleDestroyItemButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3ca0)
    {
        if (HandleLearnEmotionButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3ca8)
    {
        if (HandleConfirmChangeCharNameButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3cb0)
    {
        if (HandleRecallscrollconfirmButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3cb8)
    {
        if (HandleItemlockConfirmButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3cc0)
    {
        if (HandleDropButton(nButton, 1))
            return 1;
    }
    else if (strTag == s_143af3cc8)
    {
        if (HandleSellButton(nButton, 1))
            return 1;
    }
    else if (strTag == s_143af3cd0)
    {
        if (HandleSummonBindPetButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3cd8)
    {
        if (HandleComposeBindPetButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3ce0)
    {
        if (HandleEvolutionBindPetButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3ce8)
    {
        if (HandleTrainingBindPetButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3cf0)
    {
        // The exe does nothing for studyBindPet.

#ifdef MS2_GMS2
        if (HandleStudyPetButton(nButton))
            return 1;
#endif  // MS2_GMS2
    }
    else if (strTag == s_143af3cf8)
    {
        if (HandleStudyBindPetButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d00)
    {
        if (HandleRemakeOptionScrollBindPetButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d08)
    {
        if (HandleUseBindItemSkillButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d10)
    {
        if (HandleUseBindFuncItemButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d18)
    {
        if (HandleUseBindEquipItemButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d20)
    {
        if (HandleUseBindGemEquipItemButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d28)
    {
        if (HandleCoupleEmotionButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d30)
    {
        if (HandleBannerCloseButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d38)
    {
        if (HandleRpsGameRequestButton(nButton))
            return 1;
    }
    else if (strTag == s_143af3d40)
    {
        if (HandleCoupleDanceRequestButton(nButton))
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419F9BA0, UIMessageBox, HandlePlainTag, 3430, 0x6E7FC896);

// @0x1419fa910
int UIMessageBox::FUN_1419fa910(int nButton, int nBoxId, CStringW strTag, Scaleform::GFx::Value& extra)
{
    ATL::CAtlArray<CStringW> tokens;
    if (!FUN_14028cb70(strTag, tokens, L",", 2))
        return 0;
    if (tokens[0] == s_143af3d48)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleUseStoreInButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3d50)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleUseStoreOutButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3d58)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleSwapStoreInButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3d60)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleSwapStoreOutButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3cc0)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleDropButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3cc8)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleSellButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3d68)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleTradeInButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3d70)
    {
        int nValue = _wtoi(tokens[1]);
        if (HandleSellConfirmButton(nButton, nValue))
            return 1;
    }
    else if (tokens[0] == s_143af3d78)
    {
        if (HandleChangeCharNameButton(nButton, tokens[1]))
            return 1;
    }
    else if (tokens[0] == s_143af3d80)
    {
        if (HandleChangeInvalidCharNameButton(nButton, tokens[1]))
            return 1;
    }
    else if (tokens[0] == s_143af3d88)
    {
        if (HandleChangeGuildNameButton(nButton, tokens[1]))
            return 1;
    }
    else if (tokens[0] == s_143af3d90)
    {
        if (HandleOpenMassiveButton(nButton, tokens[1]))
            return 1;
    }
    else if (tokens[0] == s_143af3d98)
    {
        bool bDontAsk = ParseBoolW(tokens[1]);
        if (bDontAsk == true && nButton == 0)
        {
            __time64_t tNow = GetServerTime();
            reinterpret_cast<Unk_MessageBoxGameOption*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_nFuncItemAsk = tNow;
            reinterpret_cast<Unk_MessageBoxGameOptions*>(TSingleton<CGameOption>::GetInstance())->SaveCharacterSettings();
        }
        if (FUN_1419fc810(nButton))
            return 1;
    }
    else if (tokens[0] == s_143af3da0)
    {
        bool bDontAsk = ParseBoolW(tokens[1]);
        if (bDontAsk == true && nButton == 0)
        {
            __time64_t tNow = GetServerTime();
            reinterpret_cast<Unk_MessageBoxGameOption*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_nCurrencyAsk = tNow;
            reinterpret_cast<Unk_MessageBoxGameOptions*>(TSingleton<CGameOption>::GetInstance())->SaveCharacterSettings();
        }
        if (HandleCurrencyOverflowAskButton(nButton))
            return 1;
    }
    else if (tokens[0] == s_143af3da8)
    {
        if (HandleDestroyStoreItemButton(nButton, strTag))
            return 1;
    }
    else if (tokens[0] == s_143af3db0)
    {
        if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xd4))
            return 0;
        if (HandleDestroyDollItemButton(nButton, strTag))
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419FA910, UIMessageBox, FUN_1419fa910, 2716, 0x7FE1CD7E);

// @0x1419fb3c0
int UIMessageBox::HandleForceloginButton()
{
    if (((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSceneId() == 0x620000d)
    {
        ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestQuitAndDisconnect();
        FUN_1416a0e70();
        PostQuitMessage(0);
        return 0;
    }
    if (TSingleton<CStateService>::GetInstance()->FUN_1417e25a0(0x6200009) == 0 && ((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSceneId() == 0x6200009)
    {
        UISceneLogin* pLogin = dynamic_cast<UISceneLogin*>(((GFxSceneService*)CUserMail::GetGFxSceneService())->GetScene());
        if (pLogin)
            pLogin->FUN_141acf470();
    }
    return 1;
}

// @0x1419fb480
int UIMessageBox::HandleGameexitButton(int nButton)
{
    if (nButton == 0)
    {
        if (DAT_143ab2942 == false)
            FUN_140d86260()->vfunc_22(0x3f2, "GameEnd");
        ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestQuitAndDisconnect();
        FUN_1416a0e70();
        PostQuitMessage(0);
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FB480, UIMessageBox, HandleGameexitButton, 112, 0x6AFEFB11);

// @0x1419fb500
int UIMessageBox::HandleStartbypassButton(int nButton)
{
    if (nButton == 0)
    {
        if (((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSceneId() == 0x6200009)
        {
            if (DAT_143ab2858 != 0)
            {
                UILoginDialog* pDialog = Unk_MessageBoxDialog<UILoginDialog>(0x4e22);
                if (pDialog)
                    pDialog->HandleMessageBoxResult(0);
            }
            else
            {
                CStringW strCommon = GetStringCommon(0xd28);
                CStringW strText = FormatStringId<CStringW>(0x20f, strCommon);
                ShowMessageBox(strText, 0, 0, L"");
            }
            return 0;
        }
    }
    return 1;
}

// @0x1419fb630
int UIMessageBox::FUN_1419fb630(int nButton)
{
    if (nButton == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e69)));
    }
    else if (nButton == 2)
    {
        Unk_MessageBoxGuideDialog* pDialog = ((class Unk_MessageBoxGuideDialog*)FindCartoonDialog(0x4e87));
        if (pDialog)
            pDialog->OpenBook(*reinterpret_cast<Common::Constants::Value<int>*>(&reinterpret_cast<Unk_MessageBoxConsts*>(GetClientConstants())->m_guideId)->Get(), 0x22, m_layer);
        return 0;
    }
    else if (nButton == 3)
    {
        CString strUrl;
        TSingleton<CWebBrowserService>::GetInstance()->ExpandUrlPrefix(strUrl, *reinterpret_cast<Common::Constants::Value<CString>*>(&reinterpret_cast<Unk_MessageBoxConsts*>(GetClientConstants())->m_guideUrl)->Get());
        FUN_1418fe1c0(strUrl);
        return 0;
    }
    Unk_MessageBoxGuideDialog* pDialog = ((class Unk_MessageBoxGuideDialog*)FindCartoonDialog(0x4e87));
    if (pDialog && !pDialog->vfunc_55() && pDialog->GetBookId() == *reinterpret_cast<Common::Constants::Value<int>*>(&reinterpret_cast<Unk_MessageBoxConsts*>(GetClientConstants())->m_guideId)->Get())
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e87);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FB630, UIMessageBox, FUN_1419fb630, 363, 0x8A536F36);

#ifdef MS2_GMS2
// The global client asks the item itself, which answers from its table row.
class Unk_InventoryItem : public CItem
{
public:
    int GetSkillId();                   // 0x14033aa90
    unsigned short GetSkillLevel();     // 0x14033aab0
};
#endif  // MS2_GMS2

// @0x1419fb7b0
int UIMessageBox::HandleLearnSkillButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPlayer)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem.get())
#ifndef MS2_GMS2
            pPlayer->GetJobSystem()->RequestSkill(nUid, ((class CItemData*)(class Unk_ItemEquipData*)(spItem->GetData()))->GetSkillId(), ((class CItemData*)(class Unk_ItemEquipData*)(spItem->GetData()))->GetSkillLevel());
#else   // MS2_GMS2
            pPlayer->GetJobSystem()->RequestSkill(nUid, ((Unk_InventoryItem*)spItem.get())->GetSkillId(), ((Unk_InventoryItem*)spItem.get())->GetSkillLevel());
#endif  // !MS2_GMS2
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FB7B0, UIMessageBox, HandleLearnSkillButton, 298, 0xB81A151D);

// @0x1419fb8e0
int UIMessageBox::HandleUnlockcashButton(int nButton)
{
    if (nButton == 0)
    {
        UICashShopDialog* pPeer = FindCashShopDialog(20156);
        if (pPeer)
            pPeer->FUN_1410356f0();
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FB8E0, UIMessageBox, HandleUnlockcashButton, 63, 0x97A78D53);

// @0x1419fb930
int UIMessageBox::HandlePartyinviteButton(int nButton)
{
    int nResult = nButton == 0 ? 1 : 9;
    if (nResult == 9)
    {
        if (m_closing != 0)
            nResult = 21;
        else if (static_cast<bool>(m_data.get()) && m_data->GetTimer().m_nButton != 0)
            nResult = 12;
    }
    TSingleton<CPartyManager>::GetInstance()->SendPartyMode2(nResult);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FB930, UIMessageBox, HandlePartyinviteButton, 187, 0xF39E0C2D);

// @0x1419fba00
int UIMessageBox::HandleGuildinviteButton(int nButton)
{
    int bAccept = nButton == 0 ? 1 : 0;
    TSingleton<CGuildManager>::GetInstance()->SendGuildMode5(bAccept);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FBA00, UIMessageBox, HandleGuildinviteButton, 73, 0xDD738340);


// @0x1419fba50
int UIMessageBox::HandleDestroyItemButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPlayer)
        return 1;
    if (nButton == 0)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(m_data->GetItemUid());
        if (spItem.get())
        {
            ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestItemInventoryMode5(spItem->GetItemUid());
            Unk_MessageBoxXform xf;
            reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
            xf.m_fScale = 1.0f;
            reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<const efd::Point3&>(pPlayer->vfunc_18());
            Unk_MessageBoxRot rot;
            reinterpret_cast<Unk_NiMatrix3*>(&rot)->Unk_NiMatrix3::Unk_NiMatrix3(reinterpret_cast<const Unk_EfdMatrix3&>(DAT_143a09600));
            xf.m_rotate = rot;
#ifndef MS2_GMS2
            CString strSound = TSingleton<CItemDataTable>::GetInstance()->GetDefaultUiMaterialSound();
#else   // MS2_GMS2
            CString strSound = TSingleton<CItemSoundTable>::GetInstance()->GetDestroySound(((class CItemData*)(class Unk_ItemEquipData*)(spItem->GetData()))->drop.typeID);
#endif  // !MS2_GMS2
            if (!strSound.IsEmpty())
                TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"), CString(strSound), CString(""), 1, (NiTransform*)&xf, 1.0f, 0);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FBA50, UIMessageBox, HandleDestroyItemButton, 735, 0x7B0CE74D);

// @0x1419fbd40
int UIMessageBox::HandleDestroyStoreItemButton(int nButton, CStringW strTag)
{
    ATL::CAtlArray<CStringW> tokens;
    if (!FUN_14028cb70(strTag, tokens, L",", 2))
        return 0;
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 1;
    bool bOk = ParseBoolW(tokens[1]);
    if (bOk == true && nButton == 0)
    {
        MS2Ptr<CItem> spItem = DAT_143ab2d80.Find(m_data->GetItemUid());
        if (spItem.get())
        {
            ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestItemStorage(spItem->GetItemUid());
            Unk_MessageBoxXform xf;
            reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
            xf.m_fScale = 1.0f;
            reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<const efd::Point3&>(pPlayer->vfunc_18());
            Unk_MessageBoxRot rot;
            reinterpret_cast<Unk_NiMatrix3*>(&rot)->Unk_NiMatrix3::Unk_NiMatrix3(reinterpret_cast<const Unk_EfdMatrix3&>(DAT_143a09600));
            xf.m_rotate = rot;
#ifndef MS2_GMS2
            CString strSound = TSingleton<CItemDataTable>::GetInstance()->GetDefaultUiMaterialSound();
#else   // MS2_GMS2
            CString strSound = TSingleton<CItemSoundTable>::GetInstance()->GetDestroySound(((class CItemData*)(class Unk_ItemEquipData*)(spItem->GetData()))->drop.typeID);
#endif  // !MS2_GMS2
            if (!strSound.IsEmpty())
                TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"), CString(strSound), CString(""), 1, (NiTransform*)&xf, 1.0f, 0);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FBD40, UIMessageBox, HandleDestroyStoreItemButton, 1004, 0x279431D3);

// @0x1419fc140
int UIMessageBox::HandleDestroyDollItemButton(int nButton, CStringW strTag)
{
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 1;
    ATL::CAtlArray<CStringW> tokens;
    if (!FUN_14028cb70(strTag, tokens, L",", 2))
        return 0;
    if (m_data == 0)
        return 1;
    bool bOk = ParseBoolW(tokens[1]);
    if (bOk == true && nButton == 0)
    {
        __int64 nSlot = 0;
        MS2Ptr<CItem> spItem(pPlayer->FUN_14152efa0(m_data->GetItemUid(), &nSlot));
        if (spItem.get())
        {
            ((class Unk_MessageBoxSocket*)GetNetworkService())->SendFittingDoll(nSlot, spItem->GetItemUid());
            Unk_MessageBoxXform xf;
            reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
            xf.m_fScale = 1.0f;
            reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<const efd::Point3&>(pPlayer->vfunc_18());
            Unk_MessageBoxRot rot;
            reinterpret_cast<Unk_NiMatrix3*>(&rot)->Unk_NiMatrix3::Unk_NiMatrix3(reinterpret_cast<const Unk_EfdMatrix3&>(DAT_143a09600));
            xf.m_rotate = rot;
#ifndef MS2_GMS2
            CString strSound = TSingleton<CItemDataTable>::GetInstance()->GetDefaultUiMaterialSound();
#else   // MS2_GMS2
            CString strSound = TSingleton<CItemSoundTable>::GetInstance()->GetDestroySound(((class CItemData*)(class Unk_ItemEquipData*)(spItem->GetData()))->drop.typeID);
#endif  // !MS2_GMS2
            if (!strSound.IsEmpty())
                TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"), CString(strSound), CString(""), 1, (NiTransform*)&xf, 1.0f, 0);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC140, UIMessageBox, HandleDestroyDollItemButton, 1021, 0xB1DBE34C);

// @0x1419fc550
int UIMessageBox::HandleLearnEmotionButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPlayer)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        FUN_14151f200();
        if (MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid))
            g_143ab2a90.SendEmotion(spItem.get());
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC550, UIMessageBox, HandleLearnEmotionButton, 221, 0xF5CE1574);

// @0x1419fc640
int UIMessageBox::HandleRecallconfirmButton(int nButton)
{
    int bAccept = nButton == 0 ? 1 : 0;
    ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRecallUserReply(bAccept);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC640, UIMessageBox, HandleRecallconfirmButton, 73, 0x0185AFFF);

// @0x1419fc690
int UIMessageBox::SendRequestCube(int nButton)
{
    FUN_14151f200();
    if (nButton == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.Encode1(0x19);
        FUN_140710590(packet);
        return 1;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC690, UIMessageBox, SendRequestCube, 112, 0x3F0B35F5);

// @0x1419fc710
int UIMessageBox::HandleGuildArenaJoinButton(int nButton)
{
    if (nButton == 0)
        TSingleton<CGuildManager>::GetInstance()->SendPVPMode3();
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC710, UIMessageBox, HandleGuildArenaJoinButton, 43, 0x27E625D8);

// @0x1419fc750
int UIMessageBox::HandleRequestTradeExButton(int nButton)
{
    __int64 nId = m_data->FUN_141a02f10(0, 0);
    int bAccept = nButton == 0 ? 1 : 0;
    TSingleton<CTradeManagerEx>::GetInstance()->FUN_14185b8e0(nId, bAccept);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC750, UIMessageBox, HandleRequestTradeExButton, 116, 0x9F204CD0);

// @0x1419fc7d0
int UIMessageBox::HandleMaintenanceExitButton(int nButton)
{
    if (nButton == 0)
    {
        ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestQuitAndDisconnect();
        FUN_1416a0e70();
        PostQuitMessage(0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC7D0, UIMessageBox, HandleMaintenanceExitButton, 56, 0xA10A6BE4);

// @0x1419fc810
// MS2-FUNCTIONAL: stack frame / temporary slot layout differs from the exe
int UIMessageBox::FUN_1419fc810(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        int bAsk = 0;
        m_data->GetArg(0, bAsk);
        if (bAsk != 0)
        {
            {
                MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
                if (spItem.get())
                {
                    CStringW strName;
                    __int64 nAmount = 0;
                    m_data->FUN_140b76a70(1, strName);
                    m_data->FUN_140e01c50(2, nAmount);
                    CStringW strMsg = FormatStringId<CStringW>(0x2a7, strName);
                    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x1a, strMsg, 0, s_143af3da0);
                    if (spBox.get())
                    {
                        spBox->SetItemUid(spItem->GetItemUid());
                        spBox->SetItemEntry(spItem, spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
                        spBox->SetButtonPreset(2);
                        spBox->SetCheckbox0(GetStringCommon(0x29e), 0);
                        FUN_140d73c60(spBox);
                    }
                }
            }
            return 1;
        }
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem.get())
        {
            CStringW strEmpty(L"");
            g_143ab2a90.FUN_140a63880(spItem.get(), strEmpty);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FC810, UIMessageBox, FUN_1419fc810, 1112, 0xC18E5FC1);

// @0x1419fcc70
int UIMessageBox::HandleAlreadyReconnectButton(int nButton)
{
    if (nButton == 0)
        GetNetworkService()->ConnectToConfiguredServer();
    return 1;
}
MS2_REPLACE_METHOD(0x1419FCC70, UIMessageBox, HandleAlreadyReconnectButton, 43, 0x23E8BDFB);

// @0x1419fccb0
int UIMessageBox::HandleExternalBlockButton(int nButton)
{
    if (nButton != 0)
        return 1;
    int nType = -1;
    m_data->FUN_141a00450(0, nType);
    SHELLEXECUTEINFOA info = {};
    info.cbSize = sizeof(info);
    info.fMask = 0;
    info.hwnd = ((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef();
    info.lpVerb = "Open";
    info.lpFile = "IEXPLORE.EXE";
    info.lpDirectory = 0;
    info.nShow = SW_SHOWNORMAL;
    info.hInstApp = 0;
    switch (nType)
    {
    case 0:
        info.lpParameters = "http://maplestory2.nexon.com/Auth/Certify";
        ShellExecuteExA(&info);
        ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestQuitAndDisconnect();
        FUN_1416a0e70();
        PostQuitMessage(0);
        break;
    case 1:
        info.lpParameters = "http://maplestory2.nexon.com/auth/identification";
        ShellExecuteExA(&info);
        break;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FCCB0, UIMessageBox, HandleExternalBlockButton, 295, 0x4EBD3D32);

// @0x1419fcde0
int UIMessageBox::OnConfirmCancelPvpRequest(int nButton)
{
    if (nButton == 0)
        TSingleton<CPVPManager>::GetInstance()->SendCancelRequest();
    return 1;
}
MS2_REPLACE_METHOD(0x1419FCDE0, UIMessageBox, OnConfirmCancelPvpRequest, 43, 0x51639961);

// @0x1419fce20
int UIMessageBox::HandleConfirmChangeCharNameButton(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->FUN_141a02f10(0, 0);
        const CStringW& strName = m_data->FUN_141a02fd0(1, CStringW());
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem.get())
            g_143ab2a90.FUN_140a63880(spItem.get(), strName);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FCE20, UIMessageBox, HandleConfirmChangeCharNameButton, 312, 0xCA9D1AA7);

// @0x1419fcf60
int UIMessageBox::HandleRecallscrollconfirmButton(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::RecallScroll), 0);
        packet.Encode1(m_data->FUN_141a02e50(0, 0));
        packet.COutPacket::WriteUnicodeString(m_data->FUN_141a02fd0(1, CStringW()));
        packet.Encode4(m_data->FUN_141a02e90(2, 0));
        FUN_140710590(packet);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FCF60, UIMessageBox, HandleRecallscrollconfirmButton, 356, 0x82A9A7B6);

// @0x1419fd0d0
int UIMessageBox::HandleItemlockConfirmButton(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
        TSingleton<CItemLockManager>::GetInstance()->SendRequestItemLockMode3();
    return 1;
}
MS2_REPLACE_METHOD(0x1419FD0D0, UIMessageBox, HandleItemlockConfirmButton, 78, 0x7F02717F);

// @0x1419fd130
int UIMessageBox::HandleSummonBindPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        pPlayer->FUN_14152aa90(spItem, 1);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FD130, UIMessageBox, HandleSummonBindPetButton, 283, 0x693778D4);

// @0x1419fd260
int UIMessageBox::HandleComposeBindPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UIPetSystemDialog* pDialog = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
        if (pDialog)
        {
            if (pDialog->vfunc_55())
                return 0;
            MS2Ptr<PetSystemTabContents> spTab = pDialog->GetShownPage();
            if (spTab == 0)
                return 0;
            MS2Ptr<TabContentsPetCompose> spCompose(dynamic_cast<TabContentsPetCompose*>((PetSystemTabContents*)spTab));
            if (spCompose == 0)
                return 0;
            spCompose->SendComposeRequest(1);
        }
    }
    return 1;
}

// @0x1419fd4a0
int UIMessageBox::HandleEvolutionBindPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UIPetSystemDialog* pDialog = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
        if (pDialog)
        {
            if (pDialog->vfunc_55())
                return 0;
            MS2Ptr<PetSystemTabContents> spTab = pDialog->GetShownPage();
            if (spTab == 0)
                return 0;
            MS2Ptr<TabContentsPetEvolution> spEvolution(dynamic_cast<TabContentsPetEvolution*>((PetSystemTabContents*)spTab));
            if (spEvolution == 0)
                return 0;
            spEvolution->OnPetEnchant(1);
        }
    }
    return 1;
}

// @0x1419fd6e0
int UIMessageBox::HandleTrainingBindPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UIItemPetTrainingDialog* pDialog = GetItemUseDialog<UIItemPetTrainingDialog>(0x4f12);
        if (pDialog)
        {
            if (pDialog->vfunc_55())
                return 0;
            pDialog->SendTrainingRequest();
            return 1;
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FD6E0, UIMessageBox, HandleTrainingBindPetButton, 326, 0xEB79FDCB);

#ifdef MS2_GMS2
// The answer to "studyBindPet": the pet to study is bound to the character; the Korean client has no answer for it.
// @gms 0x140dc5ef0 ?HandleStudyPetButton@UIMessageBox@@QEAAHH@Z
int UIMessageBox::HandleStudyPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UIItemPetStudyDialog* pDialog = GetItemUseDialog<UIItemPetStudyDialog>(0x4f16);
        if (pDialog)
        {
            if (pDialog->vfunc_55())
                return 0;
            pDialog->SendStudyRequest();
            return 1;
        }
    }
    return 1;
}
#endif  // MS2_GMS2

// @0x1419fd830
int UIMessageBox::HandleStudyBindPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UIPetSystemDialog* pDialog = Unk_PetGetDialog<UIPetSystemDialog>(0x4f38);
        if (pDialog)
        {
            if (pDialog->vfunc_55())
                return 0;
            MS2Ptr<PetSystemTabContents> spTab = pDialog->GetShownPage();
            if (spTab == 0)
                return 0;
            MS2Ptr<TabContentsPetRemakeOption> spRemake(dynamic_cast<TabContentsPetRemakeOption*>((PetSystemTabContents*)spTab));
            if (spRemake == 0)
                return 0;
            spRemake->FUN_140b95280(1);
        }
    }
    return 1;
}

// @0x1419fda70
int UIMessageBox::HandleRemakeOptionScrollBindPetButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UIItemRemakeScrollDialog* pDialog = Unk_MessageBoxDialog<UIItemRemakeScrollDialog>(0x4f09);
        if (pDialog)
        {
            if (pDialog->vfunc_55())
                return 0;
            __int64 nScroll = 0;
            m_data->FUN_140b19130(0, nScroll);
            pDialog->SendRemakeRequest(nScroll, 1);
        }
    }
    return 1;
}

// @0x1419fdbe0
int UIMessageBox::HandleUseBindItemSkillButton(int nButton)
{
    if (m_data == 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
#ifndef MS2_GMS2
        int nSkill = 0;
        m_data->GetIntArg(0, nSkill);
#else   // MS2_GMS2
        // the skill comes from the item, not from the first argument of the message
        int nSkill = reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_14033aa90();
#endif  // !MS2_GMS2
        MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(nSkill, 1);
        if (spLevel == 0)
            return 0;
#ifndef MS2_GMS2
        Unk_InventorySkillRequest request(nSkill, 1);
        request.remap = spLevel->HasSequenceName();
        request.item = spItem->GetItemUid();
        MS2Ptr<CSkillRecord> spRecord = pPlayer->GetSkillSystem()->CreateSkillRecord(request);
        if (spRecord == 0)
            return 0;
        spRecord->m_bItemSkill = true;
        return pPlayer->vfunc_102(spRecord);
#else   // MS2_GMS2
        int nRemap = spLevel->HasSequenceName() != 0;
        MS2Ptr<CSkillRecord> spRecord = pPlayer->GetSkillSystem()->CreateSkillRecord(FUN_140463cb0(nSkill), 0, nRemap, 1, 0);
        if (spRecord == 0)
            return 0;
        spRecord->m_n1b8 = spItem->GetItemUid();
        spRecord->m_bItemSkill = 1;
        return pPlayer->vfunc_102(spRecord, nRemap);
#endif  // !MS2_GMS2
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FDBE0, UIMessageBox, HandleUseBindItemSkillButton, 662, 0x412AD453);

// @0x1419fde80
int UIMessageBox::HandleUseBindFuncItemButton(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        UseItem(spItem, 1);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FDE80, UIMessageBox, HandleUseBindFuncItemButton, 244, 0x4AC492C7);

// @0x1419fdf80
int UIMessageBox::HandleUseBindEquipItemButton(int nButton)
{
    if (m_data == 0)
        return 1;
    __int64 nUid = m_data->GetItemUid();
    int nResult = 0;
    if (nButton == 0)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        int nArg0 = m_data->FUN_141a02e90(0, 0);
        int nArg1 = m_data->FUN_141a02e90(1, 0);
        nResult = g_143ab2a90.RequestEquipItem(spItem.get(), nArg0, nArg1, 1);
    }
    if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xe8) && nResult == 0 && g_143ab2a90.FUN_140a66f20() == nUid)
        g_143ab2a90.FUN_140a66f40(0);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FDF80, UIMessageBox, HandleUseBindEquipItemButton, 387, 0x7E745354);

// @0x1419fe110
int UIMessageBox::HandleUseBindGemEquipItemButton(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem == 0)
            return 0;
        int nCount = m_data->FUN_141a02e50(0, 0);
        EquipGem(spItem, nCount, 1);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE110, UIMessageBox, HandleUseBindGemEquipItemButton, 288, 0xC7608C36);

static int FUN_141a00250(__int64 nUid, int nCount);
static int FUN_141a002b0(__int64 nUid, int nCount);

// @0x1419fe240
int UIMessageBox::HandleUseStoreInButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a002b0(nUid, nCount))
            return 1;
        FUN_140de2dc0(&DAT_143ab2d80, nUid, 0, nCount, MS2Ptr<CItemData>(0));
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE240, UIMessageBox, HandleUseStoreInButton, 198, 0x8FFC0149);

// @0x1419fe310
int UIMessageBox::HandleUseStoreOutButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a00250(nUid, nCount))
            return 1;
        MS2Ptr<CItem> spItem = DAT_143ab2d80.Find(nUid);
        if (!spItem)
            return 1;
        int nSlot = g_143ab2a90.FUN_140a617f0(spItem);
        int nResult = g_143ab2a90.FUN_140a612b0(nSlot, spItem, nCount);
        if (nResult == -1)
        {
            Unk_AkoMessage<CStringW>(0x44, 1, 1, TSingleton<CStringTable>::GetInstance()->GetInventoryTabName(nSlot));
            {
                CString strEmpty("");
                PlaySystemSound(s_warning, strEmpty);
            }
            return 1;
        }
        FUN_140de31f0(&DAT_143ab2d80, nUid, nResult, nCount, MS2Ptr<CItemData>(0));
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE310, UIMessageBox, HandleUseStoreOutButton, 624, 0x8F2EFD69);

// @0x1419fe590
int UIMessageBox::HandleSwapStoreInButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        int nSlot = m_data->FUN_141a02c60();
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a002b0(nUid, nCount))
            return 1;
        FUN_140de2dc0(&DAT_143ab2d80, nUid, nSlot, nCount, MS2Ptr<CItemData>(0));
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE590, UIMessageBox, HandleSwapStoreInButton, 235, 0x3212ADF6);

// @0x1419fe690
int UIMessageBox::HandleSwapStoreOutButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        int nSlot = m_data->FUN_141a02c60();
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a00250(nUid, nCount))
            return 1;
        FUN_140de31f0(&DAT_143ab2d80, nUid, nSlot, nCount, MS2Ptr<CItemData>(0));
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE690, UIMessageBox, HandleSwapStoreOutButton, 235, 0xA5B54A09);

// @0x1419fe790
int UIMessageBox::HandleDropButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a002b0(nUid, nCount))
            return 1;
        ((class Unk_MessageBoxSocket*)GetNetworkService())->SendRequestItemInventoryMode4(nUid, nCount);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE790, UIMessageBox, HandleDropButton, 150, 0x0DABE3E9);

// @0x1419fe830
int UIMessageBox::HandleSellButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a002b0(nUid, nCount))
            return 1;
        FUN_14151f200();
        SellItem(g_143ab2a90.FindItemByUid(nUid), nCount);
        return 1;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE830, UIMessageBox, HandleSellButton, 193, 0xB5EC7C67);

// @0x1419fe900
int UIMessageBox::HandleTradeInButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a002b0(nUid, nCount))
            return 1;
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e83) == 0)
        {
            UITradeDialogEx* pDialog = Unk_InvGetDialogById<UITradeDialogEx>(0x4e83);
            if (pDialog)
            {
                int nSlot = 0;
                if (pDialog->FUN_141b283f0(&nSlot))
                {
                    TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode8(nUid, nCount, nSlot);
                    PlayItemSoundByUid(nUid);
                }
            }
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FE900, UIMessageBox, HandleTradeInButton, 244, 0xEB4B35A3);

// @0x1419fea00
int UIMessageBox::HandleSellConfirmButton(int nButton, int nCount)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        if (!FUN_141a002b0(nUid, nCount))
            return 1;
        RequestSellItem(nUid, nCount, (void*)(g_143ab2a90.FindItemByUid(nUid).get()));
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FEA00, UIMessageBox, HandleSellConfirmButton, 218, 0x20D8B1E2);

// @0x1419feae0
int UIMessageBox::HandleChangeCharNameButton(int nButton, const CStringW& strName)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        MS2Ptr<CMsgBoxData> spData = m_data;
        if (strName.IsEmpty())
        {
            UIMessageBox* pBox = GetMessageBoxLayer();
            if (pBox)
                pBox->UpdateErrorMessage(GetStringCommon(0xd));
            return 0;
        }
        CStringW strError;
        if (FUN_141276a30(strName, strError) == 0)
        {
            UIMessageBox* pBox = GetMessageBoxLayer();
#ifndef MS2_GMS2
            if (pBox)
                pBox->UpdateErrorMessage(strError);
#else   // MS2_GMS2
            if (pBox && pBox->m_30.get())
                pBox->m_30->Invoke("onProcessFunction", "updateErrorMsg", strError);
#endif  // !MS2_GMS2
            return 0;
        }
        __int64 nUid = spData->GetItemUid();
        COutPacket packet(static_cast<int>(SendOp::CheckCharName), 0);
        packet.COutPacket::WriteUnicodeString(strName);
        packet.Encode8(nUid);
        FUN_140710590(packet);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FEAE0, UIMessageBox, HandleChangeCharNameButton, 471, 0x6BA83DA0);

// @0x1419fecc0
int UIMessageBox::HandleChangeInvalidCharNameButton(int nButton, const CStringW& strName)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        MS2Ptr<CMsgBoxData> spData = m_data;
        if (strName.IsEmpty())
        {
            UIMessageBox* pBox = GetMessageBoxLayer();
            if (pBox)
                pBox->UpdateErrorMessage(GetStringCommon(0xd));
            return 0;
        }
        CStringW strError;
        if (FUN_141276a30(strName, strError) == 0)
        {
            UIMessageBox* pBox = GetMessageBoxLayer();
#ifndef MS2_GMS2
            if (pBox)
                pBox->UpdateErrorMessage(strError);
#else   // MS2_GMS2
            if (pBox != 0 && pBox->m_30.get() != 0)
                pBox->m_30->Invoke("onProcessFunction", "updateErrorMsg", strError);
#endif  // !MS2_GMS2
            return 0;
        }
        Unk_MessageBoxNameDialog* pDialog = static_cast<Unk_MessageBoxNameDialog*>(Unk_MMDialog<UICharacterListDialog>(0x4ef1));
        if (pDialog)
        {
            __int64 nUid = spData->FUN_141a02ed0(0, 0);
            pDialog->SendCharacterManagementMode5(nUid, strName);
        }
    }
    else
    {
        Unk_MessageBoxNameDialog* pDialog = static_cast<Unk_MessageBoxNameDialog*>(Unk_MMDialog<UICharacterListDialog>(0x4ef1));
        if (pDialog)
            pDialog->FUN_1418f20d0();
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FECC0, UIMessageBox, HandleChangeInvalidCharNameButton, 490, 0x65602E3E);

// @0x1419feeb0
int UIMessageBox::HandleChangeGuildNameButton(int nButton, const CStringW& strName)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        MS2Ptr<CMsgBoxData> spData = m_data;
        if (strName.IsEmpty())
        {
            UIMessageBox* pBox = GetMessageBoxLayer();
            if (pBox)
                pBox->UpdateErrorMessage(GetStringCommon(0xd));
            return 0;
        }
        if (CBanTextChecker* pFilter = TSingleton<CommonString>::GetInstance()->GetChecker().get())
        {
            CStringW strMsg;
            if (pFilter->CheckGuildName(strName, strMsg))
            {
                ShowSystemNotice(strMsg, 1, 1);
                return 0;
            }
        }
        __int64 nUid = spData->GetItemUid();
        CItem* pItem = g_143ab2a90.FindItemByUid(nUid).get();
        if (!pItem)
            return 0;
        g_143ab2a90.FUN_140a63880(pItem, strName);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FEEB0, UIMessageBox, HandleChangeGuildNameButton, 630, 0x2C053356);

// @0x1419ff130
int UIMessageBox::HandleOpenMassiveButton(int nButton, const CStringW& strName)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        if (((CContentShutdown*)&((class Unk_MessageBoxContents*)FUN_14025e7b0())->m_shutdown)->Get((CContentShutdown::Content)0x3b))
        {
            FUN_141275260(0x2f7, 1, 1);
            return 0;
        }
        MS2Ptr<CMsgBoxData> spData = m_data;
        __int64 nUid = spData->GetItemUid();
        CItem* pItem = g_143ab2a90.FindItemByUid(nUid);
        if (!pItem)
            return 0;
        Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (!pPlayer)
            return 0;
        ATL::CAtlArray<MS2Ptr<CPortal> > portals;
        WorldService::GetInstance()->FUN_141bc2c90(pPlayer->vfunc_18(), &portals);
        if (portals.GetCount() > 0)
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_error_another_portal"), 1, 1);
            return 0;
        }
        if (FUN_140930b10())
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_cant_open"), 1, 1);
            return 0;
        }
        if (((class PCBase*)(class PC*)(pPlayer))->GetCurStateId() != 1)
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_invalid_state"), 1, 1);
            return 0;
        }
#ifndef MS2_GMS2
        if (((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSubSceneId() != 0x620001d)
#else   // MS2_GMS2
        if (reinterpret_cast<UISwfEntity*>(CUserMail::GetGFxSceneService())->GetLayer() != 0x620001d)
#endif  // !MS2_GMS2
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_invalid_state"), 1, 1);
            return 0;
        }
        int nOpen = 0;
        std::vector<int> ids;
        WorldService::GetInstance()->GetFieldObjectIds(&ids);   // C3: WorldService (worldservice.h)
        for (size_t i = 0; i < ids.size(); i++)
        {
            MS2Ptr<CPortal> spPortal = WorldService::GetInstance()->FUN_141bc2800(ids[i]);
            if (spPortal == 0)
                continue;
            if (spPortal->m_strTip.GetLength() > 0)
                nOpen++;
        }
        if (nOpen >= 10)
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_msg_item_open_massive_error_too_many_portal"), 1, 1);
            return 0;
        }
        g_143ab2a90.FUN_140a63880(pItem, strName);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FF130, UIMessageBox, HandleOpenMassiveButton, 1684, 0x88C3FDCA);

// @0x1419ff7d0
int UIMessageBox::HandleBannerCloseButton(int nButton)
{
    if (nButton != 0)
        return 1;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPlayer)
    {
        (void)((!!(0)) || (_wassert(L"0", _CRT_WIDE(MS2_THIS_FILE), 0x8a9), 0));
        return 1;
    }
    pPlayer->vfunc_59(1, 0, 0, 0);
    return 1;
}
MS2_REPLACE_METHOD(0x1419FF7D0, UIMessageBox, HandleBannerCloseButton, 142, 0xBBEC0EC1);

// @0x1419ff870
int UIMessageBox::HandleCoupleEmotionButton(int nButton)
{
    if (m_data == 0)
        return 1;
    unsigned int nEmotion = m_data->FUN_141a02e90(0, 0);
    __int64 nId = m_data->FUN_141a02f10(1, 0);
    CStringW strName = m_data->FUN_141a02fd0(2, CStringW());
    int bAccept = nButton == 0;
    if (!bAccept)
    {
        COutPacket packet(static_cast<int>(SendOp::BuddyEmote), 0);
        packet.Encode1(4);
        packet.Encode4(nEmotion);
        packet.Encode8(nId);
        FUN_140710590(packet);
        return 1;
    }
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (((class PCBase*)(class PC*)(pPlayer))->IsRiding())
    {
        MS2Ptr<RideOffActionCoupleEmotion> spAction(new RideOffActionCoupleEmotion(0));
        spAction->m_n28 = nEmotion;
        spAction->m_n30 = nId;
        pPlayer->SendRequestRideMode1(spAction.get());
        return 1;
    }
    RequestCoupleEmotion(nId, nEmotion);
    return 1;
}

// @0x1419ffb20
int UIMessageBox::HandleRpsGameRequestButton(int nButton)
{
    if (m_data == 0)
        return 1;
    CStringW strName = m_data->FUN_141a02fd0(0, CStringW());
    int bAccept = nButton == 0;
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    Unk_MessageBoxActor* pTarget = reinterpret_cast<Unk_MessageBoxActor*>(WorldService::GetInstance()->FUN_141bd1420(strName));   // C3: WorldService (worldservice.h)
    if (!pPlayer || !pTarget)
    {
        (void)((!!(0)) || (_wassert(L"0", _CRT_WIDE(MS2_THIS_FILE), 0x8be), 0));
        return 1;
    }
    if (bAccept == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::Microgame), 0);
        packet.Encode2(3);
        packet.Encode8(pTarget->FUN_141656a80());
        FUN_140710590(packet);
        return 1;
    }
    COutPacket packet(static_cast<int>(SendOp::Microgame), 0);
    packet.Encode2(2);
    packet.Encode8(pTarget->FUN_141656a80());
    FUN_140710590(packet);
    pPlayer->vfunc_59(0x3c, new StateMicroGameRpsData(((class GameObject*)(void*)(pTarget))->GetObjectId()), 0x99, 0);
    return 1;
}

// @0x1419ffe20
int UIMessageBox::HandleCurrencyOverflowAskButton(int nButton)
{
    if (m_data == 0)
        return 1;
    if (nButton == 0)
    {
        __int64 nUid = m_data->GetItemUid();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem.get())
        {
            CStringW strEmpty(L"");
            g_143ab2a90.FUN_140a63880(spItem.get(), strEmpty);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419FFE20, UIMessageBox, HandleCurrencyOverflowAskButton, 223, 0x879EDE35);

// @0x1419fff10
int UIMessageBox::HandleCoupleDanceRequestButton(int nButton)
{
    if (m_data == 0)
        return 1;
    unsigned int nRound = m_data->FUN_141a02e90(0, 0);
    __int64 nId = 0;
    m_data->FUN_140b19130(1, nId);
    Unk_MessageBoxPC* pPlayer = ((Unk_MessageBoxPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    Unk_MessageBoxActor* pTarget = reinterpret_cast<Unk_MessageBoxActor*>(WorldService::GetInstance()->FUN_141bd1530(nId));
    if (!pPlayer || !pTarget)
    {
        (void)((!!(0)) || (_wassert(L"0", _CRT_WIDE(MS2_THIS_FILE), 0x8e2), 0));
        return 1;
    }
    if (nButton != 0)
    {
        COutPacket packet(static_cast<int>(SendOp::Microgame), 0);
        packet.Encode2(0x11);
        packet.Encode4(nRound);
        packet.Encode8(pTarget->FUN_141656a80());
        FUN_140710590(packet);
        return 1;
    }
    COutPacket packet(static_cast<int>(SendOp::Microgame), 0);
    packet.Encode2(0xf);
    packet.Encode4(nRound);
    packet.Encode8(pTarget->FUN_141656a80());
    FUN_140710590(packet);
    pPlayer->vfunc_59(0x45, new StateMicroGameCoupleDanceData(((class GameObject*)(void*)(pTarget))->GetObjectId()), 0xa9, 0);
    return 1;
}

// ---- template / helper zone ----

// The count check of the store / inventory "tag,count" boxes (defined in itembreakmanager.cpp).
#ifndef MS2_GMS2
template <class A, class B> inline void Unk_BreakMessage(int nId, int nA, int nB, const A& a, const B& b);
#else   // MS2_GMS2
template <class A, class B> __forceinline void Unk_BreakMessage(int nId, int nA, int nB, const A& a, const B& b)
{
    const fmt::internal::ArgArray<2>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a), fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b)};
    FUN_141275460(nId, nA, nB, fmt::ArgList(fmt::internal::make_type(a, b), values));
}
#endif  // !MS2_GMS2

// @0x141a00180
static int IsItemCountValid(MS2Ptr<CItem> spItem, int nCount)
{
    if (!spItem)
        return 1;
    int nHave = spItem->GetCount();
    if (nCount <= 0 || nCount > nHave)
    {
        int nOne = 1;
        Unk_BreakMessage(0xee /*GMS2 0xed*/, 1, 1, nOne, nHave);
        return 0;
    }
    return 1;
}

// @0x141a00250
static int FUN_141a00250(__int64 nUid, int nCount)
{
    if (nUid == 0)
        return 1;
    return IsItemCountValid(DAT_143ab2d80.Find(nUid), nCount);
}

// @0x141a002b0
static int FUN_141a002b0(__int64 nUid, int nCount)
{
    if (nUid == 0)
        return 1;
    return IsItemCountValid(g_143ab2a90.FindItemByUid(nUid), nCount);
}

int Parse_1402180a0(const CStringW& value);                     // the block type of a name (commonenum.cpp)

// @0x141a00450
inline bool CMsgBoxData::FUN_141a00450(unsigned int nIndex, int& nOut) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    nOut = Parse_1402180a0(m_args.GetAt(nIndex));
    return true;
}

void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetString(Scaleform::GFx::Value* pValue, const char* psz);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

// @0x141a004c0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, long a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141a00580
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const char* a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    return FUN_1422bb8f0(szMethod, args);
}

MS2_EMIT_CRT_MEMMOVE_S();  // memmove_s 0x141a00c90

// The header/unit CString initializers and atexit thunks are byte look-alikes; pinned since DAT_143af3e30/28 left the auto pairing.
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x140117310 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x140117340 ; probe
// MS2-PIN: ??__Es_close@@YAXXZ 0x1401173f0 ; probe
// MS2-PIN: ??__Es_warning@@YAXXZ 0x140117420 ; probe
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142cbfd20 ; probe
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142cbfd40 ; probe
// MS2-PIN: ??__Fs_close@@YAXXZ 0x142cbfda0 ; probe
// MS2-PIN: ??__Fs_warning@@YAXXZ 0x142cbfdc0 ; probe
