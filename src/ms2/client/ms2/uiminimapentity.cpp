// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The minimap window and its markers: see uiminimapentity.h. w508.
// MS2-UNIT: ?\uiminimapentity.cpp
// MS2-RANGE: 0x141a30f30-0x141a517d0 .text$mn
// MS2-RANGE: 0x140117c70-0x140118e40 .text$di
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIMinimapDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x141a47ab0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUIMinimapEntityPing@@@@QEAA@PEAVUIMinimapEntityPing@@@Z 0x141a47e30 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUIMinimapEntityProxyPortal@@@@QEAA@PEAVUIMinimapEntityProxyPortal@@@Z 0x141a47e60 ; unique
// MS2-PIN: ??1?$MS2Ptr@VUIMinimapEntityProxyPortal@@@@QEAA@XZ 0x141a48610 ; unique
// MS2-PIN: ??1?$MS2Ptr@VUIMinimapEntityTaxi@@@@QEAA@XZ 0x141a48640 ; unique
// MS2-PIN: ??8?$MS2Ptr@VUIMinimapEntityPing@@@@QEBA_NPEAVUIMinimapEntityPing@@@Z 0x141a48c20 ; unique
// MS2-PIN: ??8?$MS2Ptr@VUIMinimapEntityProxyPortal@@@@QEBA_NPEAVUIMinimapEntityProxyPortal@@@Z 0x141a48c60 ; unique
// MS2-PIN: ??C?$MS2Ptr@VUIMinimapEntityPing@@@@QEBAPEAVUIMinimapEntityPing@@XZ 0x141a48d50 ; unique
// MS2-PIN: ??C?$MS2Ptr@VUIMinimapEntityProxyPortal@@@@QEBAPEAVUIMinimapEntityProxyPortal@@XZ 0x141a48d60 ; unique
// MS2-PIN: ??C?$MS2Ptr@VUIMinimapEntityTaxi@@@@QEBAPEAVUIMinimapEntityTaxi@@XZ 0x141a48d70 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCNpcData@@@@QEBAPEAVCNpcData@@XZ 0x141a48d80 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$TPtrValue@V?$CAtlList@_KV?$CElementTraits@_K@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlList@_KV?$CElementTraits@_K@ATL@@@ATL@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141a4ac40 ; unique
// MS2-PIN: ?FUN_141a4b020@UIMinimapEntityProxyPortal@@QEBAHXZ 0x141a4b020 ; unique
// MS2-PIN: ?GetModuleInstance@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@XZ 0x141a4b030 ; order
// MS2-PIN: ?vfunc_4@UIMinimapEntity@@UEAAHXZ 0x141a4b200 ; unique
// MS2-PIN: ?vfunc_48@UIMinimapDialog@@UEAAHXZ 0x141a4b210 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@_KHV?$CElementTraits@_K@ATL@@V?$CElementTraits@H@2@@ATL@@QEAAPEAVCPair@12@_K@Z 0x141a4c6d0 ; unique
// MS2-PIN: ?SetField@UIMinimapEntityProxyPortal@@QEAAXAEBH@Z 0x141a50bc0 ; unique
// MS2-PIN: ?SetFlag@UIMinimapEntityProxyPortal@@QEAAX_N@Z 0x141a51030 ; unique
// MS2-PIN: ?SetState@UIMinimapEntityProxyPortal@@QEAAXH@Z 0x141a51050 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??__Es_strEliteBoss@@YAXXZ 0x140118000 ; gb19 "elite_boss" into 0x143af41c8; exe text order is NoIcon, EliteBoss, EmptyIcon ("empty" @0x140118030), so auto-order lands EmptyIcon right
// MS2-PIN: ??__Fs_strEliteBoss@@YAXXZ 0x142cc03d0 ; gb19 dtor of 0x143af41c8
#define NOMINMAX
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiminimapentity.cpp"    // assumed
#define MS2_TPTRVALUE_ASSIGN_VIA_TEMP   // AddPortalHome: `spHomes = Unk_GrNewTag(0)` converts into a temporary and assigns it
#include "ms2/placeholder/ms2stdafx.h"
#include "uiminimapentity.h"
#include <egf/Entity.h>
#include "ms2/client/ms2/portal.h"
#include "ms2/client/ms2/npcdatacli.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/ctaximanager.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/uiugceventdispatcher.h"
#include "ms2/placeholder/uibuddyeventdispatcher.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/client/ms2/uileveluppackagewidgetdialog.h"
#include "ms2/client/ms2/uicommunitydialog.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/client/ms2/interactobject.h"
#include "ms2/placeholder/cquestnavigator.h"
#include <efd/utf8string.h>
#include "ms2/fmt/format.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/placeholder/cpartymember.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/commonfiles/pvpinfo.h"
#include "ms2/client/ms2/hardwareinstancingservice.h"
#include "ms2/client/ms2/uiserverlistdialog.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/hideandseek.h"   // C3: HideAndSeek::Info
#include "ms2/ms2format.h"
#include "ms2/client/ms2/addresstable.h"
#include "ms2/placeholder/cinteractobjectdata.h"
#include "ms2/client/ms2/windowservice.h"
#include "ms2/client/ms2/physxhelper.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/client/ms2/maplesurvivalui.h"
__forceinline MS2Ptr<ASMovieClip> FUN_1409b40c0(int nMovieId, const Scaleform::GFx::Value& v);   // expanded at every use
template <> __forceinline Unk_ConstColor* Common::Constants::Value<Unk_ConstColor>::Get()       // expanded in the npc tooltip
{
    if (!m_defined)
        Error("constants is not set");
    return &m_value;
}
#endif  // MS2_GMS2
#ifndef MS2_GMS2
class Unk_ReportDialogAccess : public UIDialog { public: template<class T> MS2Ptr<T> GetChild(const CString& name); };   // C3: the child lookup 0x140ede180 (defined in uitencentuserreportdialog.cpp)
#else   // MS2_GMS2
class Unk_ReportScript : public CPtred    // the m_30 root script view (as in uitencentuserreportdialog.cpp)
{
public:
    template<class T> static MS2Ptr<T> NewEntity(int nUiId, const Scaleform::GFx::Value& root) { return MS2Ptr<T>(new T(root, nUiId)); }
    template<class T> __declspec(noinline) MS2Ptr<T> GetChild(const CString& name)
    {
        Scaleform::GFx::Value child = reinterpret_cast<AScript*>(this)->GetMember(name);
        if (child.IsObject())
            return NewEntity<T>(m_id, child);
        return MS2Ptr<T>(0);
    }
private:
    int m_id;
};
class Unk_ReportDialogAccess : public UIDialog
{
public:
    template<class T> __forceinline MS2Ptr<T> GetChild(const CString& name)
    {
        if (m_30 == NULL)
            return MS2Ptr<T>(0);
        return reinterpret_cast<Unk_ReportScript*>(m_30.operator->())->GetChild<T>(name);
    }
};
#endif  // !MS2_GMS2
// ---- unit-local views of exe objects ----


// The world's per-object proxy (RTTI .?AVCProxyGameObject@@, 0xe8). Unit-local typed view of
// placeholder/cproxygameobject.h: its +0x18 / +0x28 handles are MS2Ptr<CPortal> / MS2Ptr<NpcDataCli> here.
class CProxyGameObject : public CPtred
{
public:
    int IsSelf();                                            // the local player's own object
    int IsOtherPlayer();                                            // another player's object
    int FUN_1416c2090();                                            // has a template id
    int HasPortal();                                            // has a portal
    int FUN_1416c2110();                                            // the portal is shown on the minimap
    struct Unk_QmNpcQuestState* GetQuestState();                  // the quest guide (+0x88)
    MS2Ptr<NpcDataCli> GetNpcData();                             // the npc data
    void* GetCharacterId();                                          // the owner character id
    int GetTemplateId();                                            // the template (npc) id
    CStringW GetName();                                       // the name
    CString GetPortraitPath();                                        // the portrait path
    CStringW GetTodayMemo();                                       // the today word
    bool IsVisibleOnMinimap();                                           // visible on the minimap
    bool FUN_1416c2b70();                                           // the visibility follows the actor
    int FUN_1416c21c0();                                            // a pet
    Vector3 GetPosition();                                        // the position (C3: cproxygameobject.h's return type)

    MS2Ptr<CPortal> m_portal;                                       // +0x18
    MS2Ptr<NpcDataCli> m_npc;                                       // +0x28
    int m_proxyId;                                                  // +0x38 (object id)
    int m_pad_3c;
    __int64 m_charId;                                               // +0x40 owner character id
    __int64 m_48;
    CString m_50;
    CStringW m_name;                                                // +0x58
    __int64 m_60;
    int m_68;                                                       // +0x68 dead
    int m_6c;
    char m_pad_70[0xcc - 0x70];
    int m_cc;                                                       // +0xcc the actor state (0x3f: hidden)
};

// The entity list a world model lookup returns (worldservice.h declares it incomplete; the same view as uiworldmapdialog.cpp).
struct Unk_WsC_TagPtr
{
#ifndef MS2_GMS2
    ~Unk_WsC_TagPtr();                                                    // 0x1409f20e0
#else   // MS2_GMS2
    ~Unk_WsC_TagPtr()                                                     // the list is the value of a counted object (+0x18)
    {
        if (m_8 != 0) {
            CPtred* p = (CPtred*)((char*)m_8 - 0x18);
            if (CPtred::ReleasePtred(p) == 0) {
                CPtred::AddRefPtred(p);
                CPtred::DeletePtred(p);
            }
            m_8 = 0;
        }
    }
#endif  // !MS2_GMS2
    ATL::CAtlList<efd::SmartPointer<egf::Entity> >* get() const { return (ATL::CAtlList<efd::SmartPointer<egf::Entity> >*)m_8; }   // 0x1409f2170
#ifndef MS2_GMS2
    ATL::CAtlList<efd::SmartPointer<egf::Entity> >* operator->() const;     // 0x1409f2190 (worldservice_1.cpp)
#else   // MS2_GMS2
    ATL::CAtlList<efd::SmartPointer<egf::Entity> >* operator->() const { return get(); }
#endif  // !MS2_GMS2
    void* m_0;
    void* m_8;
};
class Unk_MmWorld : public WorldService                                                   // the world service (FUN_1403ed2d0)
{
public:
};

void* FUN_140764020();   // C3: was FUN_140764020
MS2Ptr<CNpcData> FindNpcData(int nNpcId);                         // the npc table row

class Unk_NpcTableCli* GetNpcDataTableCli();   // C3: was GetNpcDataTableCli

CStringW FUN_1401aa6a0(int nNpcId);                                 // the npc name
CStringW FUN_14183e930(const CStringW& strText, unsigned nColor);       // a coloured text
class Unk_MmConfig { };                                            // the colour option block
template <class T> struct Unk_NpcConstant;
unsigned NpcConstantValue(Unk_NpcConstant<unsigned>* p);         // npcdatacli.cpp
class Unk_MmConfigValue { public: };    // Value<unsigned int>::Get
class Unk_MmGameConfig                                              // Client::Constants (only the members read here)
{
public:
    char m_pad[0xae70 /*GMS2 0xb060*/];
    Unk_MmConfig m_colors;                                          // +0xae70 NameTagColorFriendly
    char m_pad_ae71[0xda48 /*GMS2 0xdc90*/ - 0xae71 /*GMS2 0xb061*/];
    Unk_MmConfigValue m_minimapCell;                                // +0xda48 MinimapScaleSkipSplitPixel
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
CString GetNpcMovieName(unsigned nKind);                                  // the minimap icon of an npc function
CStringW FUN_14028dee0(int nId, const fmt::ArgList& args);          // a string table text by id, formatted
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
template <class T> T* Unk_GaGetUI();   // C3: was FUN_141386800
CStringW GetStringByKey(CStringW strKey);
CString SelectStringByQuestKind(MS2Ptr<class CQuestData> spQuest, const CString& sEpic, const CString& sWorld, const CString& sRepeat, const CString& sEvent);
MS2Ptr<class CQuestData> GetQuestData(int nQuestId);
void FUN_140710590(COutPacket& packet);
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class GFxManager { public: int IsTextFieldFocused(int nMovieId); };   // C3: member view (gfxmanager.cpp)
class Unk_AltStringMgr* GetGFxManager();
class WorldMapManager { public: void BuildNpcRewardPreview(int npc, ASObj* script); };   // C3: member view (worldmapmanager.h)
class Unk_PcFieldTable* GetWorldMapManager();   // C3: was GetWorldMapManager
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
CStringW FUN_14016a730(const char* psz, int nLength);              // narrow -> wide
CStringW GetStringCommonByKey(const CStringW& strKey);                     // a common string
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& value);   // C3: was FUN_140408410; the index of a value or -1
extern ATL::CAtlArray<unsigned int> DAT_143ab3078;                     // the taxi stops the player has found
int FUN_141b71c00(unsigned short nValue);                           // the taxi tier of a level
int PlaySystemSound(const CString& strSound, const CString& strArg); // play a ui sound
int FUN_1418fd2f0();                                                // the minimap is suppressed (uicommon)
int InitNpcMovieNames();
extern int g_bAppActive;                                           // input enabled
class UIEnterEventFieldDialog;
class UIDTEventDialog;
template <class T> T* FindCliDialog(int id);   // gameeventcli.cpp
class Unk_UpperEvents                                            // UIEntityEventDispatcher (GetEntityEventDispatcher)
{
public:
    void FUN_1419308c0(UIEntityEventListener* pListener);           // register
    void FUN_141930950(UIEntityEventListener* pListener);           // unregister
};
class Unk_LsEntityEvents* GetEntityEventDispatcher();   // C3: was GetEntityEventDispatcher
UIQuestEventDispatcher* GetQuestEventDispatcher();
class Unk_Hud* GetUIServerEventDispatcher();   // C3: was GetUIServerEventDispatcher
class ASDialog : public ASUIComponent {};                             // the dialog root clip (UIDialog::m_90)

// The quest payload pointer (MS2Ptr<CQuest>).
class CQuest;
class Unk_MmQuestData                                               // the quest's data interface (CQuest +0x18)
{
public:
    virtual MS2Ptr<class CQuestData> vfunc_0();                     // 0 the quest data
    virtual int vfunc_1();                                          // 1 completable
};
class CQuest : public CPtred, public Unk_MmQuestData {};          // the interface is the second base (+0x18)

// The UI dialogs reached from the markers.
class UIBossRewardPreviewDialog : public UIDialog { public: int SetNpcId(int nNpcId); };
class UIDungeonRoomDialog : public UIDialog { public: bool OpenDungeonOrRoom(int nId); };
template <class T> T* Unk_GetUI(int nUiType);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uidteventdialog.h"
#include "ms2/client/ms2/uientereventfielddialog.h"
template <class T> MS2_GMS2_FIND_UI(T*, FindCliDialog, T, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GetUI, T, int)
#include "ms2/client/ms2/uihousemark.h"
#include "ms2/commonfiles/ugcmapdata.h"
#include "ms2/placeholder/scriptcontext.h"
#include <vector>
class CubeMapInformationService : public efd::ISystemService
{
public:
    static const efd::ClassID CLASS_ID = 0x06100017;
    __int64 FUN_1410c3180();
    void FUN_1410c3330(CStringW* pOut);   // the home name
    void GetSalesInfos(int nSellType, std::vector<MS2Ptr<SalesInfo> >& out);
};
int FUN_1408a0d30(int nGroup, Unk_UGCGroup& group, int nMapId);
#endif  // MS2_GMS2

// The open dialog of a ui id (COMDAT per T in this unit).
template <class T> T* Unk_MmFindDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// The AS function object (0x48; ctor 0x1422c8430, dtor 0x1422c85b0). The exe ctor stores the handler Ptr at +0x40.
class ASFunction : public AScript
{
public:
    ASFunction(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, __int64 nUser, int nMovieId);
    ~ASFunction();
private:
    void* m_spHandler;                          // +0x40 Scaleform::Ptr<FunctionHandler>
};
MS2_CHECK_SIZE(ASFunction, 0x48);

// ---- statics (.text$di order) ----

static CString s_strText = "text";
static CString s_strSortTypeNamesLike[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static CStringW s_strCenter = L"center";
static CStringW s_strLeft = L"left";
static CStringW s_strRight = L"right";
static CString s_strAlive = "alive";
static CString s_strApartment = "apartment";
static CString s_strApartmentMerat = "apartment_merat";
static CString s_strTaxiBest = "taxibest";
static CString s_strBgAlpha = "bgAlpha";
static CString s_strBoss = "boss";
static CString s_strBuddy = "buddy";
static CString s_strDie = "die";
// The exe's .CRT$XCU runs s_strEmptyIcon (#5212) right before s_strNoIcon (#5213), which copies it: define it first so the
// copy never reads a zero CString (the old order faulted in mfc140 CloneData at -0x18 in both the hook DLL and the full exe).
namespace { CString s_strEmptyIcon = "empty"; }
static CString s_strNoIcon = s_strEmptyIcon;
static CString s_strEliteBoss = "elite_boss";
static CString s_strEnemy = "enemy";
static CString s_strEventBoss = "event_boss";
static CString s_strFrame = "frame";
static CString s_strFriendHome = "friend_home";
static CString s_strFriendly = "friendly";
static CString s_strFullmap = "fullmap";
static CString s_strGatekeeper = "gatekeeper";
static CString s_strGuideName = "guideName";
static CString s_strGuild = "guild";
static CString s_strIconCheck = "iconcheck";
static CString s_strIdle = "idle";
static CString s_strLayer = "layer";
static CString s_strLayerApartment = "apartment";
static CString s_strLayerBlueTeam = "blueteam";
static CString s_strLayerBuddy = "buddy";
static CString s_strLayerFriendly = "friendly";
static CString s_strLayerGuild = "guild";
static CString s_strLayerHealingRegion = "healingregion";
static CString s_strLayerHome = "home";
static CString s_strLayerInteract = "interact";
static CString s_strLayerMyHome = "myhome";
static CString s_strLayerPlayer = "player";
static CString s_strLayerNpc = "npc";
static CString s_strLayerParty = "party";
static CString s_strLayerPc = "pc";
static CString s_strLayerPortal = "portal";
static CString s_strLayerQuest = "quest";
static CString s_strLayerQuestEpic = "quest_epic";
static CString s_strLayerQuestRepeat = "quest_repeat";
static CString s_strLayerQuestTarget = "quest_target";
static CString s_strLayerQuestWorld = "quest_world";
static CString s_strLayerRedTeam = "redteam";
static CString s_strLayerShop = "shop";
static CString s_strLayerTamingPet = "taming_pet";
static CString s_strLayerTaxi = "taxi";
static CString s_strLayerTelescope = "telescope";
static CString s_strLayerText = "text";
static CString s_strLayerTriggerObject = "triggerobject";
static CString s_strLayerWatchtower = "watchtower";
static CString s_strMapAlpha = "mapAlpha";
static CString s_strMcName = "mcname";
static CString s_strMinimize = "minimize";
static CString s_strMyHome = "my_home";
static CString s_strPlayer = "player";
static CString s_strName = "name";
static CString s_strNormal = "normal";
static CString s_strOther = "other";
static CString s_strParty = "party";
static CString s_strPartyChief = "party_chief";
static CStringW s_strPing = L"ping";
static CString s_strPortal = "portal";
static CString s_strQuest = "quest";
static CString s_strQuestComplete = "quest_complete";
static CString s_strQuestStart = "quest_start";
static CString s_strQuestTarget = "quest_target";
static CString s_strQuestTargetMonster = "quest_target_monster";
static CString s_strQuestTargetObject = "quest_target_object";
static CString s_strScale = "scale";
static CString s_strShowGuide = "showguide";
static CString s_strShowText = "showtext";
static CStringW s_strStorm = L"storm";
static CStringW s_strStormPreview = L"storm_preview";
static CString s_strTamingPet = "taming_pet";
static CString s_strTaxi = "taxi";
static CString s_strTooltip = "tooltip";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController;
static CString s_strBluePingSound = "System_BluePing_01";
static CString s_strRedPingSound = "System_RedPing_01";

#ifdef MS2_GMS2
static UICommon::CMyPCKeyInputController s_keyInputControl;
static UICommon::CMyPCKeyInputController s_keyInputControl2;
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";

#ifdef MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70_3(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeName3[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
static UICommon::CMyPCKeyInputController s_keyInputController2;

// ---- UIMinimapEntity ----

// @0x141a30f30
UIMinimapEntity::UIMinimapEntity(const int& nType)
    : m_clip(0), m_position(efd::Point3::ZERO)
{
    m_showText = false;
    m_showGuide = false;
    m_visible = false;
    m_inFieldNpc = false;
    m_type = nType;
    m_64 = false;
}

// @0x141a31040
UIMinimapEntity::~UIMinimapEntity()
{
}

// @0x141a310e0
void UIMinimapEntity::SetFromNpcData(NpcDataCli* pNpc)
{
    m_icon = GetNpcIcon(pNpc);
    m_state = GetStateForIcon(m_icon);
    m_layer = GetLayerForNpc(pNpc, m_icon);
    m_visible = !m_icon.IsEmpty() && m_icon != s_strNoIcon;
}
MS2_REPLACE_METHOD(0x141a310e0, UIMinimapEntity, SetFromNpcData, 389, 0x38FD60B2);

// @0x141a31270
void UIMinimapEntity::BuildData(ASObj& data, efd::SmartPointer<MinimapViewport> spViewport)
{
    if (spViewport == 0)
        return;
    data.SetStringMember(s_strMcName, m_icon);
    data.SetStringMember(s_strFrame, m_state);
    data.SetStringMember(s_strLayer, m_layer);
    data.SetBoolMember(s_strShowText, m_showText);
    data.SetBoolMember(s_strShowGuide, m_showGuide);
    data.SetWStringMember(s_strName, m_text);
    data.SetWStringMember(s_strGuideName, m_guideName);
    data.SetBoolMember("inFieldNpc", m_inFieldNpc);
    data.FUN_141a472c0("groupType", m_type);
    NiPoint3 kPos(efd::Point3::ZERO);
    NiPoint3 kWorld(m_position);
    bool bVisible = spViewport->WorldToMinimap(kWorld, kPos) && m_visible;
    data.SetMemberFloat("x", kPos.x);
    data.SetMemberFloat("y", kPos.y);
    data.SetBoolMember("visible", bVisible);
    ASFunction fn(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIMinimapEntity::OnUserFunction), 0, 2);
    data.FUN_1409adbe0("userFunction", Scaleform::GFx::Value(fn.GetValue()));
    vfunc_2(&data);
}
MS2_REPLACE_METHOD(0x141a31270, UIMinimapEntity, BuildData, 1101, 0x837C432C);

// @0x141a316d0
int UIMinimapEntity::FindPortalNpc(const int& nField, bool& bSpecial, CString& strIcon, CString& strLayer)
{
    unsigned int nNpcId = 0;
    Unk_QmNpcQuestState guide;
    ((class CQuestManager*)FUN_140764020())->GetBestNpcQuestState(nField, &guide);
    CString strQuestIcon;
    CString strQuestLayer;
    if (ResolveQuestIcon(&guide, strQuestIcon, strQuestLayer) && !bSpecial) {
        bSpecial = true;
        strIcon = strQuestIcon;
        strLayer = strQuestLayer;
        nNpcId = guide.m_npcId;
    }
    if (nNpcId > 0)
        return nNpcId;
    ATL::CAtlList<unsigned int> npcs(10);
    TSingleton<CFieldMetaTable>::GetInstance()->GetGroupNpcs(((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId(), nField, npcs);
    for (POSITION pos = npcs.GetHeadPosition(); pos != 0; npcs.GetNext(pos)) {
        int nId = npcs.GetAt(pos);
        if (TSingleton<CFieldMetaTable>::GetInstance()->IsNpcInField(nId, nField)) {
#ifndef MS2_GMS2
            MS2Ptr<NpcDataCli> spNpc = reinterpret_cast<NpcDataTableCli*>(GetNpcDataTableCli())->Find(nId);
#else   // MS2_GMS2
            MS2Ptr<CNpcData> spNpc = FindNpcData(nId);
#endif  // !MS2_GMS2
            if (spNpc == 0)
                continue;
            if (HasNpcMinimapInfo(spNpc) && nNpcId == 0) {
                bSpecial = false;
                strIcon = GetNpcIcon(spNpc /*GMS2 static_cast<NpcDataCli*>(spNpc.get())*/);
                strLayer = s_strLayerNpc;
                nNpcId = nId;
                break;
            }
        }
    }
    return nNpcId;
}
MS2_REPLACE_METHOD(0x141a316d0, UIMinimapEntity, FindPortalNpc, 780, 0x51BBD233);

// @0x141a319f0
CStringW UIMinimapEntity::GetNpcTooltip(NpcDataCli* pNpc, const CStringW& strAlign, bool bMultiRow)
{
    CStringW strFunction = TSingleton<CStringTable>::GetInstance()->FUN_141811980(10, pNpc->GetId());
    if (!strFunction.IsEmpty()) {
#ifndef MS2_GMS2
        int nColor = pNpc->GetFriendly() > 0 ? (int)NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&((class Unk_MmGameConfig*)GetClientConstants())->m_colors)) : ((class NpcDataCli*)(class NpcDataCli*)(pNpc))->GetClassConstant();
#else   // MS2_GMS2
        int nColor = pNpc->GetFriendly() != 0 ? (int)GetClientConstants()->NameTagColorFriendly.Get()->argb : pNpc->GetClassConstant();
#endif  // !MS2_GMS2
        CStringW strColored = FUN_14183e930(strFunction, nColor);
        CStringW strKey = bMultiRow ? L"s_minimap_tooltip_function_npc" : L"s_minimap_tooltip_function_npc_1row";
        const CStringW& strFormat = strKey;
        return FUN_14028dfa0<CStringW, CStringW, CStringW>(strFormat, strAlign, strColored, FUN_1401aa6a0(pNpc->GetId()));
    }
    return FUN_14028dfa0(L"s_minimap_tooltip_normal", FUN_1401aa6a0(pNpc->GetId()));
}
MS2_REPLACE_METHOD(0x141a319f0, UIMinimapEntity, GetNpcTooltip, 648, 0xB42DAA1D);


#ifdef MS2_GMS2
inline int FUN_14074b070(CQuestData* pData) { return *reinterpret_cast<const int*>(reinterpret_cast<const char*>(pData) + 0x34); }
#endif  // MS2_GMS2
// @0x141a31c80
bool UIMinimapEntity::ResolveQuestIcon(const Unk_QmNpcQuestState* pGuide, CString& strIcon, CString& strLayer)
{
    if (pGuide->m_icon != 0xb) {
        MS2Ptr<CQuest> spQuest(0);
        bool bSuffix = true;
        int nState = pGuide->m_state;
        int nQuestId = pGuide->m_questId;
        switch (nState) {
        case 1:
            spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
            if (static_cast<bool>(spQuest.get()) && spQuest->vfunc_1()) {
                strIcon = s_strQuestComplete;
                bSuffix = true;
            } else {
                strIcon = s_strQuestStart;
                bSuffix = false;
            }
            break;
        case 2:
            strIcon = s_strQuestComplete;
            break;
        case 0:
            strIcon = s_strQuest;
            break;
        default:
            return false;
        }
        MS2Ptr<CQuestData> spData = spQuest.get() ? spQuest->vfunc_0() : GetQuestData(nQuestId);
        const CString& strSuffix = SelectStringByQuestKind(spData, "_epic", "_world", "_repeat", "_event");
        if (bSuffix)
            strIcon += strSuffix;
        strLayer += s_strLayerQuest + strSuffix;
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x141a31c80, UIMinimapEntity, ResolveQuestIcon, 1165, 0xD673AD64);

// @0x141a32120
void UIMinimapEntity::OnUserFunction(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (params.ArgCount <= 0)
        return;
    ASData args;
    if (!args.SetArgsIfAny(params.pArgs, params.ArgCount))
        return;
    CStringW strName = args.FUN_1422b8f40();
    if (strName == L"tooltip") {
        ASObj tip(2);
        if (BuildTooltip(tip))
            *params.pRetVal = tip.GetValue();
    } else if (strName == L"click") {
        SendSetDebugMode();
    }
}
MS2_REPLACE_METHOD(0x141a32120, UIMinimapEntity, OnUserFunction, 312, 0x1DDD54D5);

// @0x141a32260
bool UIMinimapEntity::BuildTooltip(ASObj& data)
{
    CStringW strText;
    GetText(strText, data);
    if (!strText.IsEmpty()) {
        data.SetWStringMember(s_strText, strText);
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x141a32260, UIMinimapEntity, BuildTooltip, 190, 0x14DE07A2);

// @0x141a32330
void UIMinimapEntity::SendSetDebugMode()
{
    vfunc_3();
#ifndef MS2_GMS2
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsDebugMode() && m_position != efd::Point3::ZERO) {
        COutPacket packet(static_cast<int>(SendOp::SetDebugMode), 0);
        packet.Encode1(2);
        packet.WriteVector3Short(reinterpret_cast<const Vector3&>(m_position));
        FUN_140710590(packet);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141a32330, UIMinimapEntity, SendSetDebugMode, 164, 0x87D81A70);

// @0x141a323e0
void UIMinimapEntity::SetFromPortal(MS2Ptr<CPortal> spPortal)
{
    m_icon = spPortal->FUN_14169c5f0();
    m_layer = s_strLayerPortal;
    m_text = spPortal->GetName();
    m_visible = spPortal->FUN_14169d1d0();
    m_showText = m_visible;
    m_showGuide = m_visible;
}

// @0x141a32500
void UIMinimapEntity::GetText(CStringW& strText, ASObj& data)
{
    if (m_type == 3) {
        strText = m_text;
    } else if (m_type == 4) {
        MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
        if (pPC)
            strText = FormatStringId<CStringW>(0x70f, pPC->GetHomeAddress());
    } else if (m_type == 6 /*GMS2 7*/) {
        strText = m_text;
    } else {
        strText.Empty();
    }
}
MS2_REPLACE_METHOD(0x141a32500, UIMinimapEntity, GetText, 267, 0x2BEF602D);

// @0x141a32620
void UIMinimapEntity::vfunc_2(ASObj* pData)
{
}
MS2_REPLACE_METHOD(0x141a32620, UIMinimapEntity, vfunc_2, 11, 0x02239C70);

// @0x141a32640
bool UIMinimapEntity::HasNpcMinimapInfo(CNpcData* pNpc)
{
    CString strIcon = GetNpcMovieName(pNpc->GetKind());
    if (strIcon.IsEmpty())
        return false;
    if (pNpc->GetKind() == 0)
        return false;
    bool bEmpty = TSingleton<CStringTable>::GetInstance()->FUN_141811980(10, pNpc->GetId()).IsEmpty();
    if (bEmpty)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x141a32640, UIMinimapEntity, HasNpcMinimapInfo, 264, 0xE39CD148);

// @0x141a32750
CString UIMinimapEntity::GetNpcIcon(NpcDataCli* pNpc)
{
    if (!pNpc->IsMinimap())
        return s_strNoIcon;
    if (pNpc->m_strMinimapIcon /*GMS2 m_basic.m_strMinimapIcon*/ != "")
        return pNpc->m_strMinimapIcon /*GMS2 m_basic.m_strMinimapIcon*/;
    if (pNpc->HasPropertyTag(0xd))
        return s_strEventBoss;
#ifndef MS2_GMS2
    int nType = pNpc->GetNpcType();
#else   // MS2_GMS2
    int nType = GetNpcTypeOfKind(pNpc->m_basic.m_nKind);
#endif  // !MS2_GMS2
    switch (nType) {
    case 0:
        if (pNpc->IsBoss()) {
            int nClass = pNpc->GetClass();
            if (nClass == 3 || nClass == 7) {
                return s_strEliteBoss;
            } else {
                return s_strBoss;
            }
        }
        break;
    case 0x55:
        return s_strGatekeeper;
    }
    CString strIcon = GetNpcMovieName(pNpc->GetKind());
    if (!strIcon.IsEmpty())
        return strIcon;
#ifndef MS2_GMS2
    if (pNpc->GetFriendly() > 0)
#else   // MS2_GMS2
    if (pNpc->GetFriendly() != 0)
#endif  // !MS2_GMS2
        return s_strFriendly;
    return s_strEnemy;
}
MS2_REPLACE_METHOD(0x141a32750, UIMinimapEntity, GetNpcIcon, 638, 0x25D61A8E);

// @0x141a329e0
CString UIMinimapEntity::GetStateForIcon(const CString& strIcon)
{
    if (strIcon == s_strEliteBoss || strIcon == s_strBoss || strIcon == s_strEventBoss)
        return s_strAlive;
    return "";
}
MS2_REPLACE_METHOD(0x141a329e0, UIMinimapEntity, GetStateForIcon, 174, 0xA64ECAAB);

// @0x141a32aa0
CString UIMinimapEntity::GetLayerForNpc(NpcDataCli* pNpc, const CString& strIcon)
{
#ifndef MS2_GMS2
    switch (pNpc->GetNpcType()) {
#else   // MS2_GMS2
    switch (GetNpcTypeOfKind(pNpc->m_basic.m_nKind)) {
#endif  // !MS2_GMS2
    case 1:
        return s_strLayerShop;
    case 0x55:
        return s_strLayerInteract;
    }
    if (strIcon == s_strFriendly)
        return s_strLayerFriendly;
    return s_strLayerNpc;
}
MS2_REPLACE_METHOD(0x141a32aa0, UIMinimapEntity, GetLayerForNpc, 236, 0x6D436F94);

// @0x141a32ba0
CStringW UIMinimapEntity::GetFriendHomeTooltip(MS2Ptr<CBuddy> spBuddy)
{
    if (spBuddy == 0)
        return L"";
    CStringW strHome = CAddressTable::FormatChecked(spBuddy->FUN_1401cc3e0(), spBuddy->FUN_1401cc3a0(), spBuddy->FUN_1401cc3c0(), spBuddy->GetHomeName());
    return FUN_14028dfa0(L"s_worldmap_tooltip_friendhome", strHome);
}
MS2_REPLACE_METHOD(0x141a32ba0, UIMinimapEntity, GetFriendHomeTooltip, 390, 0x45717DE1);

// ---- UIMinimapEntityProxy ----

// @0x141a32d30
UIMinimapEntityProxy::UIMinimapEntityProxy(const int& nId, const int& nKind)
    : UIMinimapEntity(1)
{
    m_kind = nKind;
    m_id = nId;
}

// @0x141a32da0
MS2Ptr<CProxyGameObject> UIMinimapEntityProxy::GetProxy()
{
    if (m_id == 0)
        return MS2Ptr<CProxyGameObject>(0);
    return WorldService::GetInstance()->FindProxyObject(m_id);
}
MS2_REPLACE_METHOD(0x141a32da0, UIMinimapEntityProxy, GetProxy, 111, 0x93351C5B);

// @0x141a32e20
void UIMinimapEntityProxy::GetText(CStringW& strText, ASObj& data)
{
    MS2Ptr<CProxyGameObject> spProxy = GetProxy();
    if (spProxy == 0)
        return;
    vfunc_5(spProxy, strText, data);
}
MS2_REPLACE_METHOD(0x141a32e20, UIMinimapEntityProxy, GetText, 155, 0xDD25025D);

// @0x141a32ed0
void UIMinimapEntityProxy::vfunc_3()
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x1a))
        return;
    MS2Ptr<CProxyGameObject> spProxy = GetProxy();
    if (spProxy.get() != 0) {
    if (spProxy->HasPortal()) {
        MS2Ptr<CPortal> spPortal = spProxy->m_portal;
        if (spPortal->m_nType == 8) {
            UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
            if (pDialog) {
                TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4ebd);
                if (pDialog->OpenDungeonOrRoom(spPortal->m_nId))
                    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4ebd);
            }
        }
    } else if (spProxy->FUN_1416c2090()) {
        UIBossRewardPreviewDialog* pDialog = Unk_MmFindDialog<UIBossRewardPreviewDialog>(0x4efb);
        if (pDialog) {
            TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4efb);
            if (pDialog->SetNpcId(spProxy->GetTemplateId()))
                TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4efb);
        }
    }
    }
}
MS2_REPLACE_METHOD(0x141a32ed0, UIMinimapEntityProxy, vfunc_3, 389, 0xE3B4CF7E);

// @0x141a33060
int UIMinimapEntityProxy::vfunc_4()
{
    return m_kind;
}
MS2_REPLACE_METHOD(0x141a33060, UIMinimapEntityProxy, vfunc_4, 14, 0xD1D12A47);

// @0x141a33080
void UIMinimapEntityProxy::vfunc_5(MS2Ptr<CProxyGameObject> spProxy, CStringW& strText, ASObj& data)
{
    strText = m_text;
    if (spProxy->IsOtherPlayer()) {
        UIMinimapDialog* pDialog = Unk_GaGetUI<UIMinimapDialog>();
        if (pDialog) {
            unsigned int nQuest = 0;
            unsigned __int64 nCharId = 0;
            pDialog->FUN_141a3b4d0(nQuest, nCharId);
            if (nCharId == reinterpret_cast<__int64>(spProxy->GetCharacterId())) {
                CStringW strKey = StringFormat<unsigned int>(L"s_minimap_tooltip_quest_target_{0}", nQuest);
                strText = GetStringByKey(strKey);
            }
        }
    } else if (spProxy->FUN_1416c2090()) {
        Unk_QmNpcQuestState* pInfo = spProxy->GetQuestState();
        if (pInfo->m_icon != 0xb) {
            strText = pInfo->m_text;
        } else {
            MS2Ptr<NpcDataCli> spNpc = spProxy->GetNpcData();
            if (spNpc.get()) {
                if (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 4 || spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 6) {
                    if (spNpc->HasPropertyTag(3)) {
                        strText = FUN_14028dee0(0x71a, FUN_1401aa6a0(spNpc->GetId()), L"??");
                    } else {
#ifndef MS2_GMS2
                        unsigned short nLevel = spNpc->GetLevel();
                        strText = FUN_14028dee0<CStringW, unsigned short>(0x71a, FUN_1401aa6a0(spNpc->GetId()), nLevel);
#else   // MS2_GMS2
                        strText = FUN_14028dee0<CStringW, unsigned short>(0x734, FUN_1401aa6a0(spNpc->GetId()), reinterpret_cast<const unsigned short&>(spNpc->m_basic.m_nLevel));
#endif  // !MS2_GMS2
                    }
                    CStringW strFrame(L"boss");
                    if (spNpc->HasPropertyTag(0xd)) {
                        strFrame = L"event";
                    } else if (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ <= 3 || spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 7) {
                        strFrame = L"elite";
                    }
                    data.SetMemberUInt("npcID", spNpc->GetId());
                    data.SetWStringMember("bossFrameName", strFrame);
#ifndef MS2_GMS2
                    reinterpret_cast<WorldMapManager*>(GetWorldMapManager())->BuildNpcRewardPreview(spNpc->GetId(), &data);
#else   // MS2_GMS2
                    reinterpret_cast<WorldMapManager*>(GetWorldMapManager())->BuildNpcRewardPreview(spNpc->m_nId, &data);
#endif  // !MS2_GMS2
                } else {
                    strText = GetNpcTooltip(spNpc, s_strCenter, true);
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141a33080, UIMinimapEntityProxy, vfunc_5, 1357, 0x6DCA8BBE);

// ---- UIMinimapEntityProxyPortal ----

// @0x141a335e0
UIMinimapEntityProxyPortal::UIMinimapEntityProxyPortal(const int& nId)
    : UIMinimapEntityProxy(nId, 4)
{
    m_state = 0;
    m_field = 0;
    m_flag = false;
}

// @0x141a33650
void UIMinimapEntityProxyPortal::Reset()
{
    m_state = 0;
    m_field = 0;
    m_flag = false;
}
MS2_REPLACE_METHOD(0x141a33650, UIMinimapEntityProxyPortal, Reset, 39, 0xF292E240);

// @0x141a33680
void UIMinimapEntityProxyPortal::vfunc_5(MS2Ptr<CProxyGameObject> spProxy, CStringW& strText, ASObj& data)
{
    if (spProxy == 0 || spProxy->m_portal == 0)
        return;
    MS2Ptr<CPortal> spPortal = spProxy->m_portal;
    if (m_state == 2) {
        BuildHousingText(spPortal, strText);
    } else if (m_state == 1) {
        BuildFieldText(spPortal, strText);
    } else {
        CStringW strName = spPortal->GetName();
        if (!strName.IsEmpty())
            strText = FormatStringId<CStringW>(0x73d, strName);
    }
}
MS2_REPLACE_METHOD(0x141a33680, UIMinimapEntityProxyPortal, vfunc_5, 444, 0x1694A5EB);

// @0x141a33850
void UIMinimapEntityProxyPortal::BuildHousingText(MS2Ptr<CPortal> spPortal, CStringW& strText)
{
    if (spPortal == 0)
        return;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    CStringW strLabel;
    int nHome = 0;
    const int& nField = spPortal->FUN_14169d280();
    if (pPC->GetHomeMapId(&nHome) && nHome == nField)
        strLabel = FormatStringId<CStringW>(0x70f, pPC->GetHomeAddress());
    UIMinimapDialog* pDialog = Unk_GaGetUI<UIMinimapDialog>();
    if (pDialog) {
        CStringW strBuddies;
        UIMinimapDialog::HomeListPtr spHomes = pDialog->FindHomeList(nField);
        if (spHomes.get()) {
            size_t nTotal = spHomes->GetCount();
            size_t nCount = nTotal < 5 ? nTotal : 5;
            POSITION pos = spHomes->GetHeadPosition();
            for (size_t i = 0; i < nCount; i++) {
                __int64 nId = spHomes->GetAt(pos);
                MS2Ptr<CBuddy> spBuddy = CBuddyManager::GetInstance()->FindById(nId);
                if (spBuddy.get()) {
                    if (!strBuddies.IsEmpty())
                        strBuddies.Append(L"\n");
                    strBuddies.Append(GetFriendHomeTooltip(spBuddy));
                }
                spHomes->GetNext(pos);
            }
            if (nTotal > nCount) {
                if (!strBuddies.IsEmpty())
                    strBuddies.Append(L"\n");
                strBuddies.Append(FUN_14028dfa0(L"s_worldmap_tooltip_friendhome", L"..."));
            }
        }
        if (!strBuddies.IsEmpty()) {
            if (!strLabel.IsEmpty())
                strLabel.Append(L"\n");
            strLabel.Append(strBuddies);
        }
    }
    if (!strLabel.IsEmpty()) {
        CStringW strAligned = FUN_14028dfa0(L"s_minimap_tooltip_normal_alignleft", strLabel);
        strText = FUN_14028dfa0<CStringW, CStringW>(L"s_minimap_tooltip_function_portal", TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nField), strAligned);
    }
}
MS2_REPLACE_METHOD(0x141a33850, UIMinimapEntityProxyPortal, BuildHousingText, 1494, 0xAD2BDB4B);

// @0x141a33e30
void UIMinimapEntityProxyPortal::BuildFieldText(MS2Ptr<CPortal> spPortal, CStringW& strText)
{
    if (spPortal == 0)
        return;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    const int& nField = spPortal->FUN_14169d280();
    int nSelected = m_field;
    bool bQuest = m_flag;
    CStringW strLabel;
    ATL::CAtlList<unsigned int> quests(10);
    ((class CQuestManager*)FUN_140764020())->FUN_1416d16c0(nField, quests);
    ATL::CAtlList<unsigned int> npcs(10);
    TSingleton<CFieldMetaTable>::GetInstance()->GetGroupNpcs(((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId(), nField, npcs);
    ATL::CAtlList<unsigned int> visible(10);
    for (POSITION pos = npcs.GetHeadPosition(); pos != 0; npcs.GetNext(pos)) {
        unsigned int nId = npcs.GetAt(pos);
        if (TSingleton<CFieldMetaTable>::GetInstance()->IsNpcInField(nId, nField)) {
            MS2Ptr<CNpcData> spNpc = FindNpcData(nId);
            if (spNpc.get() != 0 && HasNpcMinimapInfo(static_cast<CNpcData*>(spNpc)))
                visible.AddTail(nId);
        }
    }
    if (bQuest) {
        Unk_QmNpcQuestState guide;
        guide.m_wantText = 1;
        ((class CQuestManager*)FUN_140764020())->GetNpcQuestState(nSelected, &guide, 0);
        strLabel = guide.m_text;
    } else {
#ifndef MS2_GMS2
        MS2Ptr<NpcDataCli> spNpc = reinterpret_cast<NpcDataTableCli*>(GetNpcDataTableCli())->Find(nSelected);
#else   // MS2_GMS2
        MS2Ptr<CNpcData> spNpc = FindNpcData(nSelected);
#endif  // !MS2_GMS2
        if (spNpc.get() != 0) {
            bool bMultiRow = false;
            CStringW strAlign = visible.GetCount() > 1 ? s_strLeft : s_strCenter;
            strLabel = GetNpcTooltip(static_cast<NpcDataCli*>(spNpc /*GMS2 spNpc.get()*/), strAlign, bMultiRow);
        }
    }
    if (!quests.IsEmpty()) {
        bool bInclude = true;
        for (POSITION pos = quests.GetHeadPosition(); pos != 0; quests.GetNext(pos)) {
            int nId = quests.GetAt(pos);
            if (bQuest)
                bInclude = nId != nSelected;
            if (!bInclude)
                continue;
            Unk_QmNpcQuestState guide;
            guide.m_wantText = 1;
            ((class CQuestManager*)FUN_140764020())->GetNpcQuestState(nId, &guide, 0);
            strLabel.Append(guide.m_text);
        }
    }
    if (!visible.IsEmpty()) {
        bool bInclude = true;
        for (POSITION pos = visible.GetHeadPosition(); pos != 0; visible.GetNext(pos)) {
            int nId = visible.GetAt(pos);
            if (!bQuest)
                bInclude = nId != nSelected;
            if (!bInclude)
                continue;
#ifndef MS2_GMS2
            MS2Ptr<NpcDataCli> spNpc = reinterpret_cast<NpcDataTableCli*>(GetNpcDataTableCli())->Find(nId);
#else   // MS2_GMS2
            MS2Ptr<CNpcData> spNpc = FindNpcData(nId);
#endif  // !MS2_GMS2
            if (spNpc == 0)
                continue;
            CStringW strTip = GetNpcTooltip(static_cast<NpcDataCli*>(spNpc /*GMS2 spNpc.get()*/), s_strLeft, false);
            strLabel.Append(strTip);
        }
    }
    strText = FUN_14028dfa0<CStringW, CStringW>(L"s_minimap_tooltip_function_portal", TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nField), strLabel);
}
MS2_REPLACE_METHOD(0x141a33e30, UIMinimapEntityProxyPortal, BuildFieldText, 1806, 0xFF202207);

// @0x141a34550
UIMinimapEntityBuddyHome::UIMinimapEntityBuddyHome(MS2Ptr<CBuddy> spBuddy)
    : UIMinimapEntity(5 /*GMS2 6*/), m_buddy(spBuddy)
{
}

// @0x141a345c0
void UIMinimapEntityBuddyHome::GetText(CStringW& strText, ASObj& data)
{
    if (m_buddy == 0)
        return;
    strText = GetFriendHomeTooltip(m_buddy);
}
MS2_REPLACE_METHOD(0x141a345c0, UIMinimapEntityBuddyHome, GetText, 161, 0x8388091F);

// @0x141a34670
UIMinimapEntityMapObject::UIMinimapEntityMapObject(const int& nId, efd::SmartPointer<egf::Entity> spEntity)
    : UIMinimapEntity(8 /*GMS2 9*/), m_id(nId), m_entity(spEntity)
{
}

// @0x141a34700
void UIMinimapEntityMapObject::GetText(CStringW& strText, ASObj& data)
{
    if (m_entity == 0)
        return;
    efd::utf8string strTooltip;
    m_entity->GetPropertyValue(0x794e257e, strTooltip);
    strText = GetStringByKey(FUN_14016a730(strTooltip.c_str(), 0));
}
MS2_REPLACE_METHOD(0x141a34700, UIMinimapEntityMapObject, GetText, 263, 0xD0921D42);

#ifdef MS2_GMS2
// @gms 0x140de5af0 ?GetText@UIMinimapEntityApart@@UEAAXAEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEAVAScript@@@Z
void UIMinimapEntityApart::GetText(CStringW& strText, ASObj& data)
{
    if (m_info != 0)
        strText = m_info->m_str;
}
#endif  // MS2_GMS2

// @0x141a34810
UIMinimapEntityTaxi::UIMinimapEntityTaxi(const efd::Point3& kPos)
    : UIMinimapEntity(2)
{
    Initialize(kPos);
}

// @0x141a34890
void UIMinimapEntityTaxi::Initialize(const efd::Point3& kPos)
{
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    int nField = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
    m_state = Unk_ArrayFind(reinterpret_cast<const ATL::CAtlArray<int>&>(DAT_143ab3078), nField) >= 0 ? "enabled" : "disabled";
    if (TSingleton<CTaxiManager>::GetInstance()->FUN_14085f730(nField)) {
        if (pPC->GetHomePrivilege()->FUN_14050da30() == 0)
            return;
        m_state = "enabled";
    }
    bool bBest = FUN_141b71c00((unsigned short)pPC->vfunc_78()) == 1;
    m_best = bBest;
    m_icon = bBest ? s_strTaxiBest : s_strTaxi;
    m_layer = s_strLayerTaxi;
    m_position = kPos;
    m_visible = true;
    m_text = bBest ? GetStringCommonByKey(L"s_word_besttaxistation") : GetStringCommonByKey(L"s_word_taxistation");
}
MS2_REPLACE_METHOD(0x141a34890, UIMinimapEntityTaxi, Initialize, 908, 0x75C22537);

// @0x141a34870
void UIMinimapEntityTaxi::SetBest(bool bBest)
{
    m_best = bBest;
}
MS2_REPLACE_METHOD(0x141a34870, UIMinimapEntityTaxi, SetBest, 23, 0x1A4301B5);

// @0x141a34c30
void UIMinimapEntityTaxi::GetText(CStringW& strText, ASObj& data)
{
    strText = m_best ? GetStringCommonByKey(L"s_word_besttaxistation") : GetStringCommonByKey(L"s_word_taxistation");
}
MS2_REPLACE_METHOD(0x141a34c30, UIMinimapEntityTaxi, GetText, 368, 0xC0965097);

// @0x141a34db0
UIMinimapEntityStorm::UIMinimapEntityStorm(int nId, const efd::Point3& kPos, const CStringW& strIcon)
    : UIMinimapEntity(9 /*GMS2 0xa*/), m_id(nId)
{
    Initialize(nId, kPos, strIcon);
}

// @0x141a34e30
void UIMinimapEntityStorm::Initialize(int nId, const efd::Point3& kPos, const CStringW& strIcon)
{
    m_icon = (const wchar_t*)strIcon;
    m_layer = s_strLayerInteract;
    m_position = kPos;
    m_visible = true;
}
MS2_REPLACE_METHOD(0x141a34e30, UIMinimapEntityStorm, Initialize, 113, 0xE51E0043);

// @0x141a34eb0
void UIMinimapEntityStorm::GetText(CStringW& strText, ASObj& data)
{
    strText.Empty();
}
MS2_REPLACE_METHOD(0x141a34eb0, UIMinimapEntityStorm, GetText, 35, 0xFDDC58CE);

// @0x141a34ee0
UIMinimapEntityPing::UIMinimapEntityPing(const efd::Point3& kPos)
    : UIMinimapEntity(10 /*GMS2 0xb*/)
{
    SetPing(kPos);
}

// @0x141a34f40
void UIMinimapEntityPing::SetPing(const efd::Point3& kPos)
{
    m_icon = (const wchar_t*)s_strPing;
    m_layer = s_strLayerPlayer;
    m_position = kPos;
    m_visible = true;
    m_showGuide = true;
    m_showText = true;
    m_state = "red_flag";
    m_guideName = L"";
}
MS2_REPLACE_METHOD(0x141a34f40, UIMinimapEntityPing, SetPing, 174, 0xC68B0059);

// @0x141a35000
void UIMinimapEntityPing::UpdatePing(unsigned __int64 nId, int nColor, const efd::Point3& kPos, const CStringW& strName)
{
    if (m_clip == 0)
        return;
    if (nColor == 0) {
        m_clip->Invoke("OnNotice");
        m_clip->SetPositionFloat(kPos.x, kPos.y);
        PlaySystemSound(s_strRedPingSound, "");
    } else if (nColor == 1) {
        m_clip->Invoke("OnAlert");
        m_clip->SetPositionFloat(kPos.x, kPos.y);
        PlaySystemSound(s_strBluePingSound, "");
    }
    m_guideName = strName;
    m_text = strName;
}
MS2_REPLACE_METHOD(0x141a35000, UIMinimapEntityPing, UpdatePing, 471, 0xECE9CD61);

// @0x141a351e0
void UIMinimapEntityPing::GetText(CStringW& strText, ASObj& data)
{
    strText = m_text;
}
MS2_REPLACE_METHOD(0x141a351e0, UIMinimapEntityPing, GetText, 47, 0x85DA9292);

// ---- UIMinimapDialog ----

// @0x141a35220
UIMinimapDialog::UIMinimapDialog()
    : m_forceMinimize(false), m_fullmap(false), m_1fa(false), m_1fb(false), m_1fc(false),
      m_scale(1.0f), m_channel(0), m_208(NiPoint2::ZERO),
      m_210(false), m_211(false), m_212(false), m_460(0), m_468(0), m_47c(1)
{
    m_viewport = EE_NEW MinimapViewport;
    m_80 = 1;
    m_7c = 0;
    m_88 = 1;
    FUN_1422dc3b0(1);
    BuildShowAttributes();
    SetFlag(0, 1);
    m_alignment = new UICommon::CAlignmentInfo(6, 0, 0);
}

// @0x141a358a0
UIMinimapDialog::~UIMinimapDialog()
{
    m_viewport = 0;
    m_data = 0;
    m_showAttrs.RemoveAll();
    m_clip228 = 0;
    ClearEntityContainers();
}

// @0x141a35ba0
CString UIMinimapDialog::GetTypeName()
{
    return "MinimapDialog";
}
MS2_REPLACE_METHOD(0x141a35ba0, UIMinimapDialog, GetTypeName, 61, 0xE2400997);

// @0x141a35bf0
void UIMinimapDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (FUN_1418fd2f0()) {
        vfunc_8(0);
        return;
    }
    FUN_141923680(1);
    BuildUIData();
    BuildField();
    ((class Unk_UpperEvents*)GetEntityEventDispatcher())->FUN_1419308c0(this);
    GetQuestEventDispatcher()->AddListener(this);
    TSingleton<UIUGCEventDispatcher>::GetInstance()->AddListener(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(this);
    TSingleton<UIBuddyEventDispatcher>::GetInstance()->AddListener(this);
    ((class UIServerEventDispatcher*)GetUIServerEventDispatcher())->AddListener(this);
    if (UIObject* pWindow = reinterpret_cast<UIObject*>(FindCliDialog<UIEnterEventFieldDialog>(0x4f00)))
        pWindow->FUN_1422dc450();
    if (UIObject* pWindow = reinterpret_cast<UIObject*>(FindCliDialog<UIDTEventDialog>(0x4f01)))
        pWindow->FUN_1422dc450();
    if (UILevelUpPackageWidgetDialog* pWindow = Unk_MmFindDialog<UILevelUpPackageWidgetDialog>(0x4f5e))
        pWindow->FUN_1422dc450();
    UpdatePlayerVisibility();
    if (IsPingAllowed()) {
        if (m_90.get()) {
            m_90->FUN_1422c2a70(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIMinimapDialog::FUN_141a456c0), static_cast<void*>(0));
            m_90->FUN_1422c2c30(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIMinimapDialog::FUN_141a45720), 0);
        }
    }
}
MS2_REPLACE_METHOD(0x141a35bf0, UIMinimapDialog, OnLoadComplete, 992, 0x16529FDF);

// @0x141a35fe0
void UIMinimapDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(this);
    ((class Unk_UpperEvents*)GetEntityEventDispatcher())->FUN_141930950(this);
    GetQuestEventDispatcher()->RemoveListener(this);
    TSingleton<UIUGCEventDispatcher>::GetInstance()->RemoveListener(this);
    TSingleton<UIBuddyEventDispatcher>::GetInstance()->RemoveListener(this);
    ((class UIServerEventDispatcher*)GetUIServerEventDispatcher())->RemoveListener(this);
    vfunc_63(0);
    m_forceMinimize = false;
    m_fullmap = false;
    m_1fa = false;
    m_1fb = false;
    m_1fc = false;
    m_scale = 1.0f;
    m_channel = 0;
    NiPoint2 kOrigin(NiPoint2::ZERO);
    m_208 = kOrigin;
    m_210 = false;
    m_211 = false;
    m_212 = false;
    m_data = 0;
    m_clip228 = 0;
    m_clip238 = 0;
    m_maxPanel = 0;
    ClearEntityContainers();
    m_460 = 0;
    m_468 = 0;
    m_timer46c.Init();
    m_timer474.Init();
    m_47c = 1;
}
MS2_REPLACE_METHOD(0x141a35fe0, UIMinimapDialog, vfunc_26, 707, 0xEB99CE5C);

// @0x141a362b0
void UIMinimapDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (m_30 == 0 || vfunc_64() == 1 || !m_1fc)
        return;
    if (!m_timer474.Check(60))
        return;
    RefreshLocalPlayer(m_player);
    for (POSITION pos = m_proxies.GetHeadPosition(); pos != 0; m_proxies.GetNext(pos)) {
        ProxyPtr spProxy(0);
        EntityPtr spEntity(0);
        m_proxies.GetAt(pos, spProxy, spEntity);
        if (spProxy == 0)
            continue;
        int nKind = spEntity->vfunc_4();
        if (nKind == m_47c)
            RefreshProxy(spProxy, spEntity, nKind);
        else
            UpdateProxyPosition(spProxy, spEntity, nKind);
    }
    if (m_210 && m_47c == 4)
        m_210 = false;
    ++m_47c;
    if (m_47c >= 5)
        m_47c = 1;
    if (m_211) {
        m_211 = false;
        RefreshNamed();
    }
    FUN_141a42bb0();
}
MS2_REPLACE_METHOD(0x141a362b0, UIMinimapDialog, vfunc_15, 916, 0x744426E4);

// @0x141a36650
void UIMinimapDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (m_timer46c.Check(1000)) {
        const std::pair<unsigned, __int64>& target = ((class CQuestManager*)FUN_140764020())->FindNearestQuestTarget();
        m_468 = target.first;
        m_460 = target.second;
    }
}
MS2_REPLACE_METHOD(0x141a36650, UIMinimapDialog, vfunc_72, 119, 0xABF169B7);

// The community dialog (COMDAT 0x141a46630).
template <class T> T* Unk_MmGetDialog()
{
    CUIService* pService = TSingleton<CUIService>::GetInstance();
    if (pService == 0)
        return 0;
    MS2Ptr<UIObject> obj = pService->FindObject(T::GetUIClassID());
    if (!obj)
        return 0;
    return dynamic_cast<T*>(obj.operator->());
}

int OnReport();                                                // OnReport (uicommon)
     // the fishing spot text of a field
class CFishingManager;

// @0x141a366d0
int UIMinimapDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("OnToggleMode", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            bool bEnabled = data.PopBool();
            FUN_141a458d0(bEnabled);
        }
        return 1;
    } else if (_stricmp("OnChangeMode", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            m_fullmap = data.PopBool();
            m_212 = true;
        }
        return 1;
    } else if (_stricmp("OnWorldMap", szMethod) == 0) {
        TSingleton<CUIService>::GetInstance()->ToggleDialog((eUIClassID)0x4e42);
        return 1;
    } else if (_stricmp("OnMorePlayers", szMethod) == 0) {
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e4d)) {
            UICommunityDialog* pDialog = Unk_MmGetDialog<UICommunityDialog>();
            if (pDialog != 0)
                pDialog->SetTab(0);
        }
        TSingleton<CUIService>::GetInstance()->ToggleDialog((eUIClassID)0x4e4d);
        return 1;
    } else if (_stricmp("OnCheckIcon", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            CString strName = data.FUN_1422b8d30();
            unsigned int nChecked = data.PopBool() != false ? 1 : 0;
            MS2Ptr<TShowAttr> spAttr(0);
            if (m_showAttrs.Lookup(strName, spAttr))
                spAttr->m_state = nChecked;
        }
        return 1;
    } else if (_stricmp("OnChangeChannel", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nChannel = data.PopInt();
            if (!((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bc80c0(nChannel))
                ApplySelectedChannel();
        }
        return 1;
    } else if (_stricmp("OnPopupMenu", szMethod) == 0) {
        if (!m_1fa) {
            ASData data;
            if (data.SetArgsIfAny(pArgs, nArgs)) {
                float x = data.PopFloat();
                float y = data.PopFloat();
                unsigned __int64 nId = _atoi64(data.FUN_1422b8d30());
                ShowPlayerMenu(x, y, nId);
            }
        }
        return 1;
    } else if (_stricmp("OnUpdateCenter", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            m_208.x = data.PopFloat();
            m_208.y = data.PopFloat();
            m_scale = data.PopFloat();
        }
        return 1;
    } else if (_stricmp("OnReport", szMethod) == 0) {
        return OnReport();
    } else if (_stricmp("OnWheelStepChange", szMethod) == 0) {
        m_212 = true;
        return 1;
    } else if (_stricmp("onFieldLoadComplete", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            Scaleform::GFx::Value value = data.PopValue();
            if (!((Scaleform::GFx::Value*)(void*)(&value))->IsNull()) {
                ASMovieClip clip(value, 2);
                if (static_cast<MinimapViewport*>(m_viewport) != 0)
                    m_viewport->InitFromFieldMinimap(clip.GetWidthCeil());
                m_1fc = true;
                BuildEntities();
            }
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141a366d0, UIMinimapDialog, vfunc_28, 1862, 0x371BD9E1);

// @0x141a36e50
bool UIMinimapDialog::vfunc_17()
{
    if (!UIDialog::vfunc_17())
        return false;
    vfunc_18();
    return true;
}
MS2_REPLACE_METHOD(0x141a36e50, UIMinimapDialog, vfunc_17, 56, 0xE31DC9A6);

// @0x141a36e90
void UIMinimapDialog::vfunc_43()
{
    m_1fa = false;
    ChangeStageSize();
    if (m_60 != 0) {
        if (m_alignment.get() != 0)
            m_alignment->FUN_141901cd0();
    }
    ApplyAlignment();
}
MS2_REPLACE_METHOD(0x141a36e90, UIMinimapDialog, vfunc_43, 108, 0x65931339);

// @0x141a36f10
int UIMinimapDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (m_30 == 0)
        return 0;
    if (m_1fb)
        return 0;
    if (m_1fa && g_bAppActive == 0) {
        OnTabKeyUp();
    } else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x49407, 0, 0)) {
        if (!reinterpret_cast<GFxManager*>(GetGFxManager())->IsTextFieldFocused(m_28))
            OnTabKeyDown();
    } else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyReleased(0x49407, 0, 0)) {
        OnTabKeyUp();
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141a36f10, UIMinimapDialog, vfunc_13, 242, 0x0AE9BAF2);

// @0x141a37010
void UIMinimapDialog::vfunc_18()
{
    if (static_cast<bool>(m_30.get()) && FUN_1422dc430()) {
        ChangeStageSize();
        ApplyAlignment();
    }
}
MS2_REPLACE_METHOD(0x141a37010, UIMinimapDialog, vfunc_18, 91, 0x42C557CB);

// @0x141a37080
void UIMinimapDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    if (vfunc_55() || m_30.IsNull())
        return;
    switch (static_cast<CInPacket*>(p)->GetOpcode()) {
    case 0x10:
        if (m_30.IsNull())
            return;
        int nResult = static_cast<CInPacket*>(p)->ReadUInt8();
        if (nResult != 0)
            ApplySelectedChannel();
        break;
    }
}
MS2_REPLACE_METHOD(0x141a37080, UIMinimapDialog, vfunc_79, 190, 0x7B420DBA);

// @0x141a37150
void UIMinimapDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    CString strTarget = pArgs->FUN_1422b8d30();
    if (strTarget == "m_fieldname") {
        ASTooltip tooltip(1, 2);
        {
            int nField = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
#ifndef MS2_GMS2
            MS2Ptr<CFieldDataCli> spData = CFieldDataCli::Find(nField);
            if (!spData)
#else   // MS2_GMS2
            MS2Ptr<CFieldData> spData = CFieldData::FindField(nField);
            if (!spData)
#endif  // !MS2_GMS2
                return;
            CStringW strText = FUN_14028dfa0<CStringW, unsigned>(CStringW(L"s_minimap_tooltip_field_info"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nField), spData->m_nMapLevel);
            CStringW strExtra = TSingleton<CFishingManager>::GetInstance()->GetSpotDescription(nField);
            if (strExtra.GetLength() > 0) {
                strText += L"\n";
                strText += strExtra;
            }
            tooltip.SetTooltipClass("export_common_tooltip_tooltipText");
            tooltip.SetOnDelay(300);
            tooltip.SetOffDelay(60000);
            tooltip.SetTooltipAlign(7);
            tooltip.SetText(strText);
        }
        *pRetVal = tooltip.GetValue();
    }
}
MS2_REPLACE_METHOD(0x141a37150, UIMinimapDialog, vfunc_49, 662, 0x279A0D2F);

// The settings xml readers / writers (UIDialog's "transform" section).
void XmlSetChildAttr(class TiXmlElement*, char const*, char const*, bool, bool);   // C3: was FUN_1408743d0
void XmlSetChildAttr(class TiXmlElement*, char const*, char const*, int, bool);   // C3: was FUN_140874440
void XmlSetChildAttr(class TiXmlElement*, char const*, char const*, float, bool);   // C3: was FUN_1408744b0
int XmlGetChildAttr(class TiXmlElement*, char const*, char const*, bool&);   // C3: was FUN_140874130
int XmlGetChildAttr(class TiXmlElement*, char const*, char const*, int&);   // C3: was FUN_1408741a0
int XmlGetChildAttr(class TiXmlElement*, char const*, char const*, float&);   // C3: was FUN_140874210
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};
float FUN_141276490(float fWidth, float fHeight);                   // UI scale
struct Unk_MmScaleInfo { __int64 m_pad_00; float m_fValue; };
class CGameOption;
class Unk_ChaosSettings   // C3: member view for the former free stand-ins
{
public:
    struct Unk_ChaosOpt* FUN_140e09150();
};
extern unsigned DAT_143af62d4;                                      // client area width
extern unsigned DAT_143af62d8;                                      // client area height

// @0x141a37480
int UIMinimapDialog::vfunc_53(void* pCfg)
{
    if (m_80 == 0)
        return 1;
    if (m_30.get() != 0) {
        float x = 0;
        float y = 0;
        float fScale = 1.0f;
        int nBgAlpha = 30;
        int nMapAlpha = 100;
        int nWidth = 0;
        int nHeight = 0;
        bool bFullmap = m_fullmap;
        bool bMinimize = vfunc_64() == 1;
        Scaleform::GFx::Value saveData = m_30->Invoke("getSaveData");
        AScript save(saveData, 2);
        if (!save.IsUndefinedOrNull()) {
            x = static_cast<float>(((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("x")))->GetNumber());
            y = static_cast<float>(((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("y")))->GetNumber());
            nWidth = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("width")))->GetInt();
            nHeight = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("height")))->GetInt();
            nMapAlpha = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("mapAlpha")))->GetInt();
            nBgAlpha = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("bgAlpha")))->GetInt();
            fScale = static_cast<float>(((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("scale")))->GetNumber());
            bFullmap = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("fullmap")))->GetBool();
            bMinimize = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(save.GetMember("minimize")))->GetBool();
        }
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", "x", x, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", "y", y, 1);
        float fRatio = FUN_141276490(static_cast<float>(DAT_143af62d4), ((struct Unk_MmScaleInfo*)((Unk_ChaosSettings*)TSingleton<CGameOption>::GetInstance())->FUN_140e09150())->m_fValue);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", "rateX", x / (static_cast<float>(DAT_143af62d4) * fRatio), 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", "rateY", y / (static_cast<float>(DAT_143af62d8) * fRatio), 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", "width", nWidth, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", "height", nHeight, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strScale, fScale, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strBgAlpha, nBgAlpha, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strMapAlpha, nMapAlpha, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strFullmap, bFullmap, 1);
        XmlSetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strMinimize, bMinimize, 1);
        if (static_cast<bool>(m_alignment.get()) && static_cast<bool>(m_90.get())) {
            float fLeft = static_cast<float>(m_90->FUN_1422c1500());
            float fTop = static_cast<float>(static_cast<ASDisplayObject*>(m_90.operator->())->FUN_1422c1530());
            m_alignment->FUN_141901880(m_30, static_cast<float>(nWidth), static_cast<float>(nHeight), fLeft, fTop);
            m_alignment->FUN_1419015e0(static_cast<TiXmlElement*>(pCfg));
        }
        for (POSITION pos = m_showAttrs.GetStartPosition(); pos != 0; m_showAttrs.GetNext(pos)) {
            MS2Ptr<TShowAttr> spAttr = m_showAttrs.GetValueAt(pos);
            if (spAttr == 0)
                continue;
            XmlSetChildAttr((class TiXmlElement*)(pCfg), s_strIconCheck, m_showAttrs.GetKeyAt(pos), spAttr->m_state, 1);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141a37480, UIMinimapDialog, vfunc_53, 2338, 0x38DA50FE);

// @0x141a37db0
int UIMinimapDialog::vfunc_54(void* pCfg)
{
    if (!UIDialog::vfunc_54(pCfg))
        return 0;
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strFullmap, *(bool*)(&m_fullmap));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strMinimize, *(int*)(&m_6c));
    float fScale = 1.0f;
    int nBgAlpha = 30;
    int nMapAlpha = 100;
    int nWidth = 0;
    int nHeight = 0;
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strScale, *(float*)(&fScale));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", "width", *(int*)(&nWidth));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", "height", *(int*)(&nHeight));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strBgAlpha, *(int*)(&nBgAlpha));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "transform", s_strMapAlpha, *(int*)(&nMapAlpha));
    m_data.AssignRaw(new AScript(2));
    static_cast<ASObj*>(m_data.operator->())->SetIntMember("width", nWidth);
    static_cast<ASObj*>(m_data.operator->())->SetIntMember("height", nHeight);
    static_cast<ASObj*>(m_data.operator->())->SetIntMember("mapAlpha", nMapAlpha);
    static_cast<ASObj*>(m_data.operator->())->SetIntMember("bgAlpha", nBgAlpha);
    static_cast<ASObj*>(m_data.operator->())->SetMemberFloat("scale", fScale);
    void* pSection = ((void*)((class Unk_XmlNode*)(void*)(pCfg))->FirstChild(s_strIconCheck));
    if (pSection != 0) {
        for (POSITION pos = m_showAttrs.GetStartPosition(); pos != 0; m_showAttrs.GetNext(pos)) {
            ShowAttrMap::CPair* pPair = m_showAttrs.GetAt(pos);
            if (pPair == 0)
                continue;
            MS2Ptr<TShowAttr> spAttr = pPair->m_value;
            if (spAttr == 0)
                continue;
            XmlGetChildAttr((class TiXmlElement*)(pCfg), s_strIconCheck, pPair->m_key, *(int*)(&spAttr->m_state));
        }
    }
    if (static_cast<bool>(m_alignment.get()) && static_cast<bool>(m_90.get())) {
        if (!m_alignment->FUN_141901660(static_cast<TiXmlElement*>(pCfg))) {
            float fLeft = static_cast<float>(m_90->FUN_1422c1500());
            float fTop = static_cast<float>(static_cast<ASDisplayObject*>(m_90.operator->())->FUN_1422c1530());
            m_alignment->FUN_141901880(m_30, static_cast<float>(nWidth), static_cast<float>(nHeight), fLeft, fTop);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141a37db0, UIMinimapDialog, vfunc_54, 1484, 0xF135E625);

// @0x141a373f0
int UIMinimapDialog::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    if (FUN_1418fd2f0()) {
        m_80 = 0;
        return 0;
    }
    m_80 = 1;
    InitNpcMovieNames();
    return 1;
}
MS2_REPLACE_METHOD(0x141a373f0, UIMinimapDialog, vfunc_65, 85, 0xB26CB77A);

// @0x141a37450
void UIMinimapDialog::vfunc_67()
{
    OnTabKeyUp();
    UIDialog::vfunc_67();
}
MS2_REPLACE_METHOD(0x141a37450, UIMinimapDialog, vfunc_67, 34, 0xCF85CBAA);

// @0x141a38390
int UIMinimapDialog::vfunc_52()
{
    return 1;
}
MS2_REPLACE_METHOD(0x141a38390, UIMinimapDialog, vfunc_52, 11, 0x30025ED0);

CString FUN_140719530(unsigned __int64 nId);                        // "%I64u"
CString GetProfileImagePath(CString strId, int bDefault);                 // the UGC profile image path
void FUN_1406c70a0(void* pActor);                                   // ~MS2Ptr<CProxyGameObject> (the by-value actor)

// @0x141a383b0
void UIMinimapDialog::vfunc_ugc_1(void* p, CString str)
{
    if (m_30.get() != 0) {
        CString strKey = FUN_140719530(reinterpret_cast<unsigned __int64>(p));
        m_30->FUN_1413127f0("changePlayer", strKey, GetProfileImagePath(str, 1));
    }
}
MS2_REPLACE_METHOD_VIA(0x141a383b0, UIMinimapDialog, UIUGCEventListener, vfunc_ugc_1, 320, 0x51752DA6);

// @0x141a38500
void UIMinimapDialog::vfunc_ugc_5()
{
    if (vfunc_55())
        return;
    UpdateReturn(false);
    FUN_141a39e60();
}
MS2_REPLACE_METHOD_VIA(0x141a38500, UIMinimapDialog, UIUGCEventListener, vfunc_ugc_5, 102, 0x66758822);

// @0x141a38570
void UIMinimapDialog::vfunc_ugc_6()
{
    if (vfunc_55())
        return;
    UpdateReturn(true);
    FUN_141a39e60();
}
MS2_REPLACE_METHOD_VIA(0x141a38570, UIMinimapDialog, UIUGCEventListener, vfunc_ugc_6, 102, 0x9D9C5CC7);

// @0x141a385e0
void UIMinimapDialog::vfunc_buddy_10(__int64 nId, int n)
{
    if (m_30 == 0)
        return;
    MS2Ptr<CBuddy> spBuddy = CBuddyManager::GetInstance()->FindById(nId);
    if (spBuddy == 0)
        return;
    int nField = spBuddy->FUN_1401cc3e0();
    if (static_cast<unsigned int>(nField) > 0) {
        int nCurrent = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
        if (nCurrent == nField) {
            EntityPtr spEntity(0);
            if (m_buddies.Lookup(nId, spEntity))
                RemoveEntity(spEntity);
            AddBuddyHome(spBuddy);
        } else {
            AddPortalHome(nField, reinterpret_cast<const unsigned __int64&>(nId));
        }
        if (static_cast<unsigned int>(n) > 0)
            RemovePortalHome(n, reinterpret_cast<const unsigned __int64&>(nId));
    } else {
        EntityPtr spEntity(0);
        if (m_buddies.Lookup(nId, spEntity))
            RemoveEntity(spEntity);
        else if (static_cast<unsigned int>(n) > 0)
            RemovePortalHome(n, reinterpret_cast<const unsigned __int64&>(nId));
    }
}
MS2_REPLACE_METHOD_VIA(0x141a385e0, UIMinimapDialog, UIBuddyEventListener, vfunc_buddy_10, 666, 0xD25223C1);

// @0x141a38880
void UIMinimapDialog::vfunc_buddy_5(__int64 nId)
{
    MS2Ptr<CBuddy> spBuddy = CBuddyManager::GetInstance()->FindById(nId);
    if (spBuddy == 0)
        return;
    RemoveBuddyHome(spBuddy);
}
MS2_REPLACE_METHOD_VIA(0x141a38880, UIMinimapDialog, UIBuddyEventListener, vfunc_buddy_5, 148, 0xE6AABD87);

// @0x141a38920
void UIMinimapDialog::vfunc_buddy_4(__int64 nId, int n)
{
    if (!n)
        return;
    MS2Ptr<CBuddy> spBuddy = CBuddyManager::GetInstance()->FindById(nId);
    if (spBuddy == 0)
        return;
    RemoveBuddyHome(spBuddy);
}
MS2_REPLACE_METHOD_VIA(0x141a38920, UIMinimapDialog, UIBuddyEventListener, vfunc_buddy_4, 165, 0xBDF902EA);

// @0x141a389d0
void UIMinimapDialog::vfunc_buddy_3(__int64 nId)
{
    vfunc_buddy_10(nId, 0);
}
MS2_REPLACE_METHOD_VIA(0x141a389d0, UIMinimapDialog, UIBuddyEventListener, vfunc_buddy_3, 56, 0xAA097725);

// @0x141a38a10
void UIMinimapDialog::vfunc_oa0_9(unsigned short a1)
{
    if (m_30 == 0)
        return;
    m_210 = true;
    FUN_141a3a200();
}
MS2_REPLACE_METHOD_VIA(0x141a38a10, UIMinimapDialog, UIStatusEventListener, vfunc_oa0_9, 80, 0x1B176E1B);

// @0x141a38a70
void UIMinimapDialog::vfunc_oa0_7(int a1, CStringW s)
{
    if (m_30 == 0)
        return;
    m_210 = true;
}
MS2_REPLACE_METHOD_VIA(0x141a38a70, UIMinimapDialog, UIStatusEventListener, vfunc_oa0_7, 96, 0x85711457);

// @0x141a38ae0
void UIMinimapDialog::vfunc_oa0_20(int a1)
{
    UpdatePlayerVisibility();
}
MS2_REPLACE_METHOD_VIA(0x141a38ae0, UIMinimapDialog, UIStatusEventListener, vfunc_oa0_20, 37, 0x92EE80B3);

// @0x141a38b10
int UIMinimapDialog::vfunc_oa0_1()
{
    if (vfunc_55())
        return 0;
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x141a38b10, UIMinimapDialog, UIStatusEventListener, vfunc_oa0_1, 69, 0x830FFD61);

// @0x141a38b60
void UIMinimapDialog::Notify()
{
    FUN_141a42800();
}
MS2_REPLACE_METHOD_VIA(0x141a38b60, UIMinimapDialog, UIServerEventListener, Notify, 33, 0x1C92923F);

// @0x141a38b90
void UIMinimapDialog::vfunc_3(ProxyPtr spActor)
{
    if (m_30 == 0) {
        return;
    }
    AddProxy(spActor);
}
MS2_REPLACE_METHOD_VIA(0x141a38b90, UIMinimapDialog, UIEntityEventListener, vfunc_3, 133, 0xC8D16EBF);

// @0x141a38c20
void UIMinimapDialog::vfunc_4(ProxyPtr spActor)
{
    if (m_30 == 0) {
        return;
    }
    RemoveProxy(spActor);
}
MS2_REPLACE_METHOD_VIA(0x141a38c20, UIMinimapDialog, UIEntityEventListener, vfunc_4, 133, 0xF5478FEC);

// @0x141a38cb0
void UIMinimapDialog::vfunc_o178_1(void* p)
{
    if (vfunc_55())
        return;
    if (p != 0 && static_cast<bool>(static_cast<CQuest*>(p)->vfunc_0().get()))
        InvalidateEntities();
}
MS2_REPLACE_METHOD_VIA(0x141a38cb0, UIMinimapDialog, UIQuestEventListener, vfunc_o178_1, 294, 0xA47B2DEF);

// @0x141a38de0
void UIMinimapDialog::vfunc_o178_2(void* p)
{
    if (vfunc_55())
        return;
    if (p != 0 && static_cast<bool>(static_cast<CQuest*>(p)->vfunc_0().get()))
        InvalidateEntities();
}
MS2_REPLACE_METHOD_VIA(0x141a38de0, UIMinimapDialog, UIQuestEventListener, vfunc_o178_2, 294, 0x0513889D);

// @0x141a38f10
void UIMinimapDialog::vfunc_o178_3(void* p)
{
    if (vfunc_55())
        return;
    if (p != 0 && static_cast<bool>(static_cast<CQuest*>(p)->vfunc_0().get()))
        InvalidateEntities();
}
MS2_REPLACE_METHOD_VIA(0x141a38f10, UIMinimapDialog, UIQuestEventListener, vfunc_o178_3, 294, 0xAB5504E1);

// @0x141a39040
void UIMinimapDialog::vfunc_o178_4(void* p)
{
}

// @0x141a39060
void UIMinimapDialog::vfunc_o178_7(int a1, int a2)
{
    if (vfunc_55())
        return;
    InvalidateEntities();
}
MS2_REPLACE_METHOD_VIA(0x141a39060, UIMinimapDialog, UIQuestEventListener, vfunc_o178_7, 90, 0xB4E6AB38);

// @0x141a390c0
void UIMinimapDialog::vfunc_o178_5(void* p)
{
    if (vfunc_55())
        return;
    if (p != 0 && static_cast<bool>(static_cast<CQuest*>(p)->vfunc_0().get()))
        InvalidateEntities();
}
MS2_REPLACE_METHOD_VIA(0x141a390c0, UIMinimapDialog, UIQuestEventListener, vfunc_o178_5, 294, 0x33501AE3);

MS2Ptr<ASMovieClip> FUN_1409b40c0(int nMovieId, const Scaleform::GFx::Value& v);   // the child clip of a value

// @0x141a391f0
void UIMinimapDialog::RefreshNamedObject(MS2Ptr<CInteractObject> spObject)
{
    if (FUN_1418fd2f0())
        return;
    EntityPtr spEntity(0);
    if (m_named.Lookup(spObject->GetName(), spEntity)) {
        if (spEntity == 0)
            return;
        CString strIcon = spEntity->m_icon;
        UpdateNamed(spObject, spEntity);
        if (strIcon != spEntity->m_icon) {
            if (spEntity->m_icon.IsEmpty()) {
                spEntity->m_visible = false;
                spEntity->m_clip->vfunc_4(false);
            } else {
                if (!strIcon.IsEmpty()) {
                    ASObj data(2);
                    spEntity->BuildData(data, m_viewport);
                    Scaleform::GFx::Value value = m_30->Invoke("changeEntityData", spEntity->m_clip->GetValue(), data.GetValue());
                    if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject())
                        return;
                    spEntity->m_clip = FUN_1409b40c0(m_28, value);
                }
                spEntity->m_clip->vfunc_4(spEntity->m_visible);
            }
            if (spEntity->m_64)
                m_212 = true;
        } else {
            spEntity->m_clip->vfunc_4(spEntity->m_visible);
        }
    } else {
        AddNamedObject(spObject);
    }
}
MS2_REPLACE_METHOD(0x141a391f0, UIMinimapDialog, RefreshNamedObject, 1396, 0xED7D2B0A);

// @0x141a39770
void UIMinimapDialog::AddNamedObject(MS2Ptr<CInteractObject> spObject)
{
    if (FUN_1418fd2f0())
        return;
    if (m_30 == 0)
        return;
    if (spObject == 0 || spObject->GetRow() == 0)
        return;
    bool bQuestObject = CQuestNavigator::GetInstance()->HasNpc(spObject->GetRowId()) == 1;
    if (spObject->GetRow()->m_display.m_strMinimapIcon.IsEmpty() && !bQuestObject)
        return;
    NamedMap::CPair* pPair = m_named.Lookup(spObject->GetName());
    if (pPair != 0)
        return;
    EntityPtr spEntity = new UIMinimapEntity(6 /*GMS2 7*/);
    UpdateNamed(spObject, spEntity);
    if (FUN_141a3e7d0(spEntity))
        m_named.SetAt(spObject->GetName(), spEntity);
    if (spEntity->m_64)
        m_212 = true;
}
MS2_REPLACE_METHOD(0x141a39770, UIMinimapDialog, AddNamedObject, 1141, 0x13204261);

// @0x141a39bf0
void UIMinimapDialog::RemoveNamedObject(MS2Ptr<CInteractObject> spObject)
{
    if (FUN_1418fd2f0())
        return;
    EntityPtr spEntity;
    if (m_named.Lookup(spObject->GetName(), spEntity)) {
        RemoveEntity(spEntity);
        m_named.RemoveKey(spObject->GetName());
    }
}
MS2_REPLACE_METHOD(0x141a39bf0, UIMinimapDialog, RemoveNamedObject, 325, 0xD354B6EA);

// @0x141a39d40
void UIMinimapDialog::SetTriggerVisible(int nId, int bVisible)
{
    if (FUN_1418fd2f0())
        return;
    EntityPtr spEntity(0);
    if (m_triggers.Lookup(nId, spEntity) && static_cast<bool>(static_cast<UIMinimapEntity*>(spEntity))) {
        if (static_cast<bool>(spEntity->m_clip.get()))
            spEntity->m_clip->vfunc_3(bVisible);
    }
}
MS2_REPLACE_METHOD(0x141a39d40, UIMinimapDialog, SetTriggerVisible, 240, 0x68BE3E46);

// @0x141a39e40
void UIMinimapDialog::FUN_141a39e40()
{
    FUN_1418fd2f0();
}
MS2_REPLACE_METHOD(0x141a39e40, UIMinimapDialog, FUN_141a39e40, 19, 0x7CB65D04);


// @0x141a39e60
void UIMinimapDialog::FUN_141a39e60()
{
    int nField = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
    if (!TSingleton<CTaxiManager>::GetInstance()->FUN_14085f730(nField))
        return;
    bool bDisabled = false;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0 || pPC->GetHomePrivilege()->FUN_14050da30() == 0)
        bDisabled = true;
    Unk_WsC_TagPtr list = ((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bd0420(0x85359406);
    if (static_cast<bool>(list.get()) && !list->IsEmpty()) {
        efd::SmartPointer<egf::Entity> spObject = list->GetAt(list->GetHeadPosition());
        if (spObject) {
            if (bDisabled) {
                RemoveEntity(m_taxi);
                m_taxi = 0;
            } else if (m_taxi == 0 || m_taxi->m_clip == 0) {
                Vector3 kPos = reinterpret_cast<const Vector3&>(efd::Point3::ZERO);
                spObject->GetPropertyValue<efd::Point3>(0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
                EntityPtr spEntity = new UIMinimapEntityTaxi(reinterpret_cast<const efd::Point3&>(kPos));
                if (FUN_141a3e7d0(spEntity))
                    m_taxi = spEntity;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141a39e60, UIMinimapDialog, FUN_141a39e60, 908, 0xF9B39C94);

// @0x141a3a200
void UIMinimapDialog::FUN_141a3a200()
{
    if (m_30 == 0)
        return;
    if (m_taxi == 0 || m_taxi->m_clip == 0)
        return;
    MS2Ptr<UIMinimapEntityTaxi> spTaxi = dynamic_cast<UIMinimapEntityTaxi*>(static_cast<UIMinimapEntity*>(m_taxi));
    if (spTaxi == 0)
        return;
    bool bBest = false;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC != 0)
        bBest = FUN_141b71c00((unsigned short)pPC->vfunc_78()) == 1;
    spTaxi->m_text = bBest ? GetStringCommonByKey(L"s_word_besttaxistation") : GetStringCommonByKey(L"s_word_taxistation");
    spTaxi->m_icon = bBest ? s_strTaxiBest : s_strTaxi;
    spTaxi->SetBest(bBest);
    ASObj data(2);
    data.SetWStringMember(s_strName, spTaxi->m_text);
    data.SetStringMember(s_strMcName, spTaxi->m_icon);
    Scaleform::GFx::Value value = m_30->Invoke("changeEntityData", spTaxi->m_clip->GetValue(), data.GetValue());
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject())
        spTaxi->m_clip = FUN_1409b40c0(m_28, value);
}

// The minimap's root AS object with the Invoke overloads only this unit instantiates.
class Unk_MmScript : public AScript
{
public:
    Scaleform::GFx::Value FUN_141a46a60(const char* szMethod, Scaleform::GFx::Value a1, const char* a2);
    Scaleform::GFx::Value Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, CStringW a3, CStringW a4);
};
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);
void SetString(Scaleform::GFx::Value* pValue, const char* sz);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

// @0x141a468e0
inline Scaleform::GFx::Value Unk_MmScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, CStringW a3, CStringW a4)
{
    ASArgList args;
    args.resize(4);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141a46a60
inline Scaleform::GFx::Value Unk_MmScript::FUN_141a46a60(const char* szMethod, Scaleform::GFx::Value a1, const char* a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141a46b60
inline Scaleform::GFx::Value AScript::FUN_141a46b60(const char* szMethod, Scaleform::GFx::Value a1, CString a2)
{
    ASArgList args;
    args.resize(2);
    SetValue(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141a3a780
void UIMinimapDialog::EnableTaxiFrame(int n)
{
    if (FUN_1418fd2f0())
        return;
    if (m_30 == 0 || m_taxi == 0)
        return;
    static_cast<Unk_MmScript*>(m_30.operator->())->FUN_141a46a60("changeEntityFrame", m_taxi->m_clip->GetValue(), "enabled");
}
MS2_REPLACE_METHOD(0x141a3a780, UIMinimapDialog, EnableTaxiFrame, 260, 0xD00E0BB7);

// @0x141a3a890
void UIMinimapDialog::EnableTelescopeFrame()
{
    if (FUN_1418fd2f0())
        return;
    if (m_30 == 0 || m_telescope == 0)
        return;
    static_cast<Unk_MmScript*>(m_30.operator->())->FUN_141a46a60("changeEntityFrame", m_telescope->m_clip->GetValue(), "enabled");
}
MS2_REPLACE_METHOD(0x141a3a890, UIMinimapDialog, EnableTelescopeFrame, 256, 0x45FFD4DF);

// @0x141a3a9a0
void UIMinimapDialog::UpdateReturn(bool bRemove)
{
    if (m_30 == 0)
        return;
    if (static_cast<UIMinimapEntity*>(m_return) != 0) {
        bool bShouldRemove = bRemove;
        if (!bRemove) {
            bShouldRemove = true;
            MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
            if (pPC != 0) {
                efd::Point3 kPos = efd::Point3::ZERO;
                if (pPC->GetHomePosition(kPos)) {
                    if (static_cast<ASMovieClip*>(m_return->m_clip) != 0) {
                        ProjectClip(kPos, m_return->m_clip);
                        bShouldRemove = false;
                    }
                }
            }
        }
        if (bShouldRemove) {
            m_30->Invoke("removeEntity", m_return->m_clip->GetValue());
            m_return = 0;
        }
    } else if (!bRemove) {
        BuildReturn();
    }
}
MS2_REPLACE_METHOD(0x141a3a9a0, UIMinimapDialog, UpdateReturn, 539, 0xFC7D3984);

// @0x141a3abd0
void UIMinimapDialog::OnTabKeyUp()
{
    if (m_30 == 0)
        return;
    if (!m_1fa)
        return;
    m_30->Invoke("onTabKeyUp");
    m_1fa = false;
    FUN_1422dc260(m_2c);
    GetUISwfEntityManager()->RemoveFromLayer(this, 3);
    GetUISwfEntityManager()->AddToLayer(this, m_e0);

#ifdef MS2_GMS2
    RefreshMark(s_strStorm);
    RefreshMark(s_strStormPreview);
#endif  // MS2_GMS2
}
MS2_REPLACE_METHOD(0x141a3abd0, UIMinimapDialog, OnTabKeyUp, 197, 0x23AC8E23);

// @0x141a3aca0
void UIMinimapDialog::OnTabKeyDown()
{
    if (m_30 == 0)
        return;
    if (m_forceMinimize)
        return;
    if (!m_1fc)
        return;
    m_30->Invoke("onTabKeyDown");
    m_1fa = true;
    FUN_1422dc260(0x1a);
    GetUISwfEntityManager()->RemoveFromLayer(this, m_e0);
    GetUISwfEntityManager()->AddToLayer(this, 3);

#ifdef MS2_GMS2
    RefreshMark(s_strStorm);
    RefreshMark(s_strStormPreview);
#endif  // MS2_GMS2
}
MS2_REPLACE_METHOD(0x141a3aca0, UIMinimapDialog, OnTabKeyDown, 215, 0x1D15CA91);

// @0x141a3ad80
void UIMinimapDialog::FUN_141a3ad80(bool b)
{
    m_1fb = b;
}
MS2_REPLACE_METHOD(0x141a3ad80, UIMinimapDialog, FUN_141a3ad80, 26, 0x8AB8E1D5);

// @0x141a3ada0
void UIMinimapDialog::InvalidateEntities()
{
    m_210 = true;
    m_211 = true;
    m_212 = true;
}
MS2_REPLACE_METHOD(0x141a3ada0, UIMinimapDialog, InvalidateEntities, 42, 0xE470E7BA);

struct Unk_MmQuestIconOptions                                       // the quest icon filter options
{
    char m_pad_00[0x20];
    bool m_epic;                                                    // +0x20
    bool m_world;                                                   // +0x21
    bool m_repeat;                                                  // +0x22
};
#include "ms2/placeholder/cgameoption.h"   // CGameOption::FUN_140c9b8b0 (C3: was the Unk_QnState view)
//
//
//
//

// @0x141a3add0
void UIMinimapDialog::RefreshQuestIconChecks()
{
    if (m_maxPanel == 0)
        return;
    Unk_MmQuestIconOptions* pOptions = ((struct Unk_MmQuestIconOptions*)TSingleton<CGameOption>::GetInstance()->GetEtc());
    if (pOptions == 0)
        return;
    ASArray icons(2);
    {
        ASObj epic(2);
        epic.SetStringMember("layer", s_strLayerQuestEpic);
        epic.SetBoolMember("check", pOptions->m_epic);
        icons.PushValue(epic.GetValue());
        ASObj world(2);
        world.SetStringMember("layer", s_strLayerQuestWorld);
        world.SetBoolMember("check", pOptions->m_world);
        icons.PushValue(world.GetValue());
        ASObj repeat(2);
        repeat.SetStringMember("layer", s_strLayerQuestRepeat);
        repeat.SetBoolMember("check", pOptions->m_repeat);
        icons.PushValue(repeat.GetValue());
    }
    m_maxPanel->Invoke("checkIcons", icons.GetValue());
    m_210 = true;
}

#ifdef MS2_GMS2
// The marks of the storm in a survival field: the name is the icon, the size follows the radius.
void SetHitTestDisable(const Scaleform::GFx::Value& value, bool bDisable);

// @gms 0x140deb9d0 ?AddMark@UIMinimapDialog@@QEAAXAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@IAEBVPoint3@efd@@@Z
void UIMinimapDialog::AddMark(const CStringW& strName, unsigned int nRadius, const efd::Point3& kPos)
{
    if (m_marks.Lookup(strName) != 0)
        return;
    EntityPtr spEntity = new UIMinimapEntityStorm(nRadius, kPos, strName);
    if (FUN_141a3e7d0(spEntity)) {
        if (spEntity->m_clip != 0)
            SetHitTestDisable(spEntity->m_clip->GetValue(), true);
        UpdateMark(spEntity, nRadius, kPos);
        m_marks.SetAt(strName, spEntity);
    }
}

// @gms 0x140debc10 ?RefreshMark@UIMinimapDialog@@QEAAXAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void UIMinimapDialog::RefreshMark(const CStringW& strName)
{
    EntityPtr spEntity(0);
    if (m_marks.Lookup(strName, spEntity)) {
        MS2Ptr<UIMinimapEntityStorm> spStorm = dynamic_cast<UIMinimapEntityStorm*>(static_cast<UIMinimapEntity*>(spEntity));
        if (spStorm == 0)
            return;
        UpdateMark(spEntity, spStorm->m_id, spStorm->m_position);
    }
}

// @gms 0x140debd40 ?MoveMark@UIMinimapDialog@@QEAAXAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@IAEBVPoint3@efd@@@Z
void UIMinimapDialog::MoveMark(const CStringW& strName, unsigned int nRadius, const efd::Point3& kPos)
{
    EntityPtr spEntity(0);
    if (m_marks.Lookup(strName, spEntity))
        UpdateMark(spEntity, nRadius, kPos);
}

// @gms 0x140debe00 ?UpdateMark@UIMinimapDialog@@QEAAXV?$MS2Ptr@VUIMinimapEntity@@@@IAEBVPoint3@efd@@@Z
void UIMinimapDialog::UpdateMark(EntityPtr spEntity, unsigned int nRadius, const efd::Point3& kPos)
{
    if (spEntity == 0)
        return;
    MS2Ptr<UIMinimapEntityStorm> spStorm = dynamic_cast<UIMinimapEntityStorm*>(static_cast<UIMinimapEntity*>(spEntity));
    if (spStorm == 0)
        return;
    unsigned int nWidth = 100;
    unsigned int nHeight = 100;
    GetMarkSize(nRadius, kPos, nWidth, nHeight);
    NiPoint3 kOut;
    m_viewport->WorldToMinimap(NiPoint3(kPos), kOut);
    spStorm->m_id = nRadius;
    spStorm->m_position = kPos;
    MS2Ptr<ASMovieClip> spClip = spStorm->m_clip;
    if (spClip != 0) {
        spClip->SetWidthUInt(nWidth);
        spClip->SetHeightUInt(nHeight);
        spClip->SetPositionFloat(kOut.x, kOut.y);
    }
}

// @gms 0x140dec070 ?RemoveMark@UIMinimapDialog@@QEAAXAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void UIMinimapDialog::RemoveMark(const CStringW& strName)
{
    EntityPtr spEntity(0);
    if (m_marks.Lookup(strName, spEntity))
        RemoveEntity(spEntity);
    m_marks.RemoveKey(strName);
}

// The size on the minimap: the distance between the centre and the centre moved by a tenth of the radius on both axes.
// @gms 0x140dec250 ?GetMarkSize@UIMinimapDialog@@QEAAXIAEBVPoint3@efd@@AEAI1@Z
void UIMinimapDialog::GetMarkSize(unsigned int nRadius, const efd::Point3& kPos, unsigned int& nWidth, unsigned int& nHeight)
{
    if (m_viewport != 0) {
        NiPoint3 kCenter;
        NiPoint3 kFrom(kPos.x, kPos.y, 0.0f);
        if (m_viewport->WorldToMinimap(kFrom, kCenter)) {
            float fMove = nRadius * 0.1f;
            NiPoint3 kEdge;
            NiPoint3 kMoved(fMove + kPos.x, fMove + kPos.y, 0.0f);
            if (m_viewport->WorldToMinimap(kMoved, kEdge)) {
                NiPoint2 kDiff(kCenter.x - kEdge.x, kCenter.y - kEdge.y);
                nWidth = nHeight = (unsigned int)(kDiff.Length() * 1.41f * 10.0f);
            }
        }
    }
}
#endif  // MS2_GMS2

// @0x141a3b130
void UIMinimapDialog::AddPing(unsigned __int64 nId, int nColor, const efd::Point3& kPos)
{
    if (IsPingAllowed()) {
        EntityPtr spEntity(0);
        if (m_pings.Lookup(nId, spEntity)) {
            UpdatePing(nId, nColor, spEntity, kPos);
        } else {
            spEntity.AssignRaw(new UIMinimapEntityPing(kPos));
            if (FUN_141a3e7d0(spEntity)) {
                m_30->Invoke("onTabKeyDown");
                m_30->Invoke("onTabKeyUp");
                m_pings.SetAt(nId, spEntity);
                UpdatePing(nId, nColor, spEntity, kPos);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141a3b130, UIMinimapDialog, AddPing, 599, 0x9F70BD80);

// @0x141a3b390
void UIMinimapDialog::UpdatePing(unsigned __int64 nId, int nColor, EntityPtr spEntity, const efd::Point3& kPos)
{
    if (spEntity == 0)
        return;
    MS2Ptr<UIMinimapEntityPing> spPing = dynamic_cast<UIMinimapEntityPing*>(static_cast<UIMinimapEntity*>(spEntity));
    if (spPing == 0)
        return;
    spPing->UpdatePing(nId, nColor, kPos, GetCharacterName(nId));
}

// @0x141a3b4d0
void UIMinimapDialog::FUN_141a3b4d0(unsigned int& nQuest, unsigned __int64& nId)
{
    nQuest = m_468;
    nId = m_460;
}
MS2_REPLACE_METHOD(0x141a3b4d0, UIMinimapDialog, FUN_141a3b4d0, 54, 0x63DECFAD);

// @0x141a3b510
UIMinimapDialog::EntityPtr UIMinimapDialog::FindEntityByProxy(ProxyPtr spProxy)
{
    if (m_30 == 0)
        return EntityPtr(0);
    if (spProxy == 0)
        return EntityPtr(0);
    EntityPtr spEntity(0);
    if (m_proxies.Lookup(spProxy, spEntity))
        return spEntity;
    return EntityPtr(0);
}

// @0x141a3b660
UIMinimapDialog::HomeListPtr UIMinimapDialog::FindHomeList(const int& nField)
{
    HomeListPtr spHomes(0);
    m_homes.Lookup(nField, spHomes);
    return spHomes;
}
MS2_REPLACE_METHOD(0x141a3b660, UIMinimapDialog, FindHomeList, 126, 0x41232F01);

// @0x141a3b6f0
void UIMinimapDialog::BuildShowAttributes()
{
    if (m_showAttrs.IsEmpty()) {
        m_showAttrs.SetAt(s_strLayerShop, new TShowAttr(1, 0, L"$s_minimap_shop"));
        m_showAttrs.SetAt(s_strLayerFriendly, new TShowAttr(0, 1, L"$s_minimap_friendly_npc"));
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x8d))
            m_showAttrs.SetAt(s_strLayerTamingPet, new TShowAttr(1, 2, L"$s_minimap_taming_pet"));
        m_showAttrs.SetAt(s_strLayerPortal, new TShowAttr(1, 3, L"$s_minimap_portal"));
        m_showAttrs.SetAt(s_strLayerBuddy, new TShowAttr(1, 4, L"$s_minimap_buddy"));
        m_showAttrs.SetAt(s_strLayerPc, new TShowAttr(1, 5, L"$s_minimap_other_pc"));
        m_showAttrs.SetAt(s_strLayerText, new TShowAttr(1, 6, L"$s_minimap_text"));
    }
}

CString FUN_141028be0(__int64 nCharId, const CString& strKey, int nFlag, CString strEmpty);   // the profile image key

// @0x141a3bda0
bool UIMinimapDialog::BuildPlayerData(ASObj& data, ProxyPtr spProxy)
{
    if (spProxy == 0)
        return false;
    CString strPath = FUN_141028be0(reinterpret_cast<__int64>(spProxy->GetCharacterId()), spProxy->GetPortraitPath(), 1, CString(""));
    CString strId = FUN_140719530(reinterpret_cast<__int64>(spProxy->GetCharacterId()));
    data.SetStringMember("imgpath", strPath);
    data.SetStringMember("charid", strId);
    CStringW strText = FUN_14028dfa0<CStringW, CStringW>(L"s_tooltip_todayword", spProxy->GetName(), spProxy->GetTodayMemo());
    ASObj tooltip(2);
    tooltip.FUN_1409c0dc0("className", "export_common_tooltip_tooltipText");
    tooltip.SetWStringMember("id", strText);
    tooltip.FUN_1409c0dc0("align", "bottomLeft");
    tooltip.SetIntMember("onDelay", 300);
    tooltip.SetIntMember("offDelay", 60000);
    data.FUN_1409eb270("tooltipData", tooltip);
    return true;
}
MS2_REPLACE_METHOD(0x141a3bda0, UIMinimapDialog, BuildPlayerData, 936, 0xFC9D3AA0);

// @0x141a44e60
void UIMinimapDialog::ChangeStageSize()
{
    OnTabKeyUp();
    if (m_30.get() != 0)
        m_30->Invoke("changeStageSize");
}
MS2_REPLACE_METHOD(0x141a44e60, UIMinimapDialog, ChangeStageSize, 93, 0xF5D0C6CA);

// @0x141a44ed0
void UIMinimapDialog::ApplySelectedChannel()
{
    if (m_30.get() != 0)
        m_30->Invoke("setSelectedChannel", m_channel);
}
MS2_REPLACE_METHOD(0x141a44ed0, UIMinimapDialog, ApplySelectedChannel, 95, 0x88554227);

// @0x141a44f40
void UIMinimapDialog::ApplyAlignment()
{
    if (m_30 == 0)
        return;
    if (m_alignment == 0)
        return;
    int nWidth = 0;
    int nHeight = 0;
    GetWindowSize(nWidth, nHeight);
    m_alignment->FUN_141901c10(m_30, nWidth, nHeight);
}
MS2_REPLACE_METHOD(0x141a44f40, UIMinimapDialog, ApplyAlignment, 210, 0x473BA9B2);

// The ridden mount of an actor, held while it is read.
typedef efd::SmartPointer<Ridee> Unk_MmRideeRef;

// @0x141a422c0
void UIMinimapDialog::RefreshPet(ProxyPtr spProxy, EntityPtr spEntity)
{
    if (m_30 == 0)
        return;
    if (spProxy == 0 || !spProxy->FUN_1416c21c0())
        return;
    if (spEntity == 0 || spEntity->m_clip == 0)
        return;
    UpdatePet(spProxy, spEntity);
    if (spEntity->m_visible) {
        if (!ProjectClip(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition())), spEntity->m_clip))
            spEntity->m_visible = false;
    }
    if (!spEntity->m_64)
        spEntity->m_clip->vfunc_4(spEntity->m_visible);
}

// @0x141a42600
void UIMinimapDialog::UpdateNamedFrame(MS2Ptr<CInteractObject> spObject, EntityPtr spEntity)
{
    if (m_30 == 0 || spObject == 0)
        return;
    if (spEntity == 0 || spEntity->m_clip == 0)
        return;
    CString strState = spObject->GetState() == 0 ? "enabled" : "disabled";
    static_cast<Unk_MmScript*>(m_30.operator->())->FUN_141a46b60("changeEntityFrame", spEntity->m_clip->GetValue(), strState);
}

// @0x141a42550
void UIMinimapDialog::RefreshNamed()
{
    ATL::CAtlArray<MS2Ptr<CInteractObject> > objects;
    WorldService::GetInstance()->GetInteractObjects(&objects);   // C3: WorldService (worldservice.h)
    for (size_t i = 0; i < objects.GetCount(); ++i)
        RefreshNamedObject(objects[i]);
}
MS2_REPLACE_METHOD(0x141a42550, UIMinimapDialog, RefreshNamed, 166, 0x38F4D24D);

extern int DAT_143ab0248;                                           // client country (2: no channel group)
int GetCurrentChannel();                                                // the current channel

// @0x141a42800
void UIMinimapDialog::FUN_141a42800()
{
    if (m_30 == 0)
        return;
    CStringW strGroup;
    if (DAT_143ab0248 != 2)
        strGroup = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x17, ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldChannelGroupId());
    m_channel = GetCurrentChannel();
    int nSelected = 0;
    ASArray channels(2);
    UIServerListDialog* pServerList = Unk_MmGetDialog<UIServerListDialog>();
    if (pServerList != 0)
        pServerList->FUN_141ad2f60(channels, &nSelected, m_channel);
    static_cast<Unk_MmScript*>(m_30.operator->())->Invoke("buildChannelList", channels.GetValue(), nSelected, GetStringCommonByKey(L"s_word_ch"), strGroup);
}
MS2_REPLACE_METHOD(0x141a42800, UIMinimapDialog, FUN_141a42800, 616, 0x8585C70C);


// @0x141a42bb0
void UIMinimapDialog::FUN_141a42bb0()
{
    if (m_30 == 0)
        return;
    if (!m_212)
        return;
    if (m_maxPanel == 0)
        return;
    double dPanelX = 0.0;
    double dPanelY = 0.0;
    if (!m_maxPanel->LocalToGlobal(&dPanelX, &dPanelY))
        return;
    float fScale = TSingleton<CUIService>::GetInstance()->GetUIScale();
    dPanelX /= fScale;
    dPanelY /= fScale;
    m_212 = false;
    ATL::CAtlMap<unsigned __int64, int> occupied;
    int nCell = *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((class Unk_MmGameConfig*)GetClientConstants())->m_minimapCell)->Get();
    ATL::CAtlArray<EntityPtr> entities;
    GatherOverlapEntities(entities);
    for (size_t i = 0; i < entities.GetCount(); ++i) {
        EntityPtr spEntity = entities[i];
        if (spEntity == 0)
            continue;
        NiPoint3 kOut;
        NiPoint3 kWorld(spEntity->m_position);
        if (m_viewport->WorldToMinimap(kWorld, kOut)) {
            double dX = 0.0;
            double dY = 0.0;
            if (!spEntity->m_clip->LocalToGlobal(&dX, &dY))
                continue;
            dX /= fScale;
            dY /= fScale;
            double dOffX = dX - dPanelX;
            double dOffY = dY - dPanelY;
            int nCellX = static_cast<int>(dOffX / nCell);
            int nCellY = static_cast<int>(dOffY / nCell);
            unsigned __int64 nKey = (static_cast<__int64>(nCellX) << 32) | static_cast<__int64>(nCellY);
            if (occupied.Lookup(nKey) != 0) {
                spEntity->m_visible = false;
            } else {
                occupied.SetAt(nKey, 1);
                spEntity->m_visible = true;
            }
            spEntity->m_clip->vfunc_4(spEntity->m_visible);
        }
    }
}
MS2_REPLACE_METHOD(0x141a42bb0, UIMinimapDialog, FUN_141a42bb0, 1058, 0xAC337C95);

// @0x141a42fe0
void UIMinimapDialog::GatherOverlapEntities(ATL::CAtlArray<EntityPtr>& entities)
{
    for (POSITION pos = m_proxies.GetHeadPosition(); pos != 0; m_proxies.GetNext(pos)) {
        EntityPtr spEntity = m_proxies.GetValueAt(pos);
        if (static_cast<bool>(static_cast<UIMinimapEntity*>(spEntity)) && spEntity->m_64)
            entities.Add(m_proxies.GetValueAt(pos));
    }
    for (POSITION pos = m_named.GetStartPosition(); pos != 0; m_named.GetNext(pos)) {
        CString strKey = m_named.GetKeyAt(pos);
        EntityPtr spEntity = m_named.GetValueAt(pos);
        if (static_cast<bool>(static_cast<UIMinimapEntity*>(spEntity)) && spEntity->m_64) {
            MS2Ptr<CInteractObject> spObject = WorldService::GetInstance()->FindProp(strKey);
            if (spObject == 0)
                continue;
            if (spObject->GetState() != 1)
                continue;
            entities.Add(m_named.GetValueAt(pos));
        }
    }
}
MS2_REPLACE_METHOD(0x141a42fe0, UIMinimapDialog, GatherOverlapEntities, 693, 0xCC18C194);

// @0x141a42a70
void UIMinimapDialog::UpdatePlayerVisibility()
{
    if (m_30 == 0)
        return;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    bool bVisible = true;
    Unk_MmRideeRef spRidee(pPC->GetRidee());
    if (spRidee.operator Ridee*()) {
        if (spRidee->GetData()->m_basic.m_nHidePCInfo != 0)
            bVisible = false;
    }
    m_30->Invoke("visiblePlayers", bVisible);
}
MS2_REPLACE_METHOD(0x141a42a70, UIMinimapDialog, UpdatePlayerVisibility, 310, 0xA88A9455);

// @0x141a43ac0
void UIMinimapDialog::UpdatePet(ProxyPtr spProxy, EntityPtr spEntity)
{
    spEntity->m_64 = false;
    spEntity->m_showGuide = false;
    spEntity->m_icon = s_strTamingPet;
    spEntity->m_state = s_strAlive;
    spEntity->m_layer = s_strLayerTamingPet;
    spEntity->m_visible = true;
}

// @0x141a44730
bool UIMinimapDialog::ProjectClip(const efd::Point3& kPos, MS2Ptr<ASMovieClip> spClip)
{
    if (spClip == 0)
        return false;
    NiPoint3 kOut;
    NiPoint3 kWorld(kPos);
    if (m_viewport->WorldToMinimap(kWorld, kOut)) {
        spClip->vfunc_4(true);
        spClip->SetPositionFloat(kOut.x, kOut.y);
        return true;
    }
    return false;
}

// @0x141a454d0
void UIMinimapDialog::AddPortalHome(const int& nField, const unsigned __int64& nHome)
{
    if (m_homes.IsEmpty())
        return;
    HomeListPtr spHomes(0);
    if (m_homes.Lookup(nField, spHomes)) {
        if (spHomes == 0)
            spHomes = Unk_GrNewTag(0);
        spHomes->AddTail(nHome);
        m_homes.SetAt(nField, spHomes);
    }
}
MS2_REPLACE_METHOD(0x141a454d0, UIMinimapDialog, AddPortalHome, 258, 0x35FA8FE3);

// @0x141a455e0
void UIMinimapDialog::RemovePortalHome(const int& nField, const unsigned __int64& nHome)
{
    if (m_homes.IsEmpty())
        return;
    HomeListPtr spHomes(0);
    if (m_homes.Lookup(nField, spHomes) && spHomes.get() != 0) {
        POSITION pos = spHomes->Find(nHome);
        if (pos)
            spHomes->RemoveAt(pos);
    }
}
MS2_REPLACE_METHOD(0x141a455e0, UIMinimapDialog, RemovePortalHome, 206, 0xFF96F73D);

class Unk_MmInput;                                                  // the input manager
void* FUN_140aadf80();   // C3: was FUN_140aadf80

// @0x141a456c0
void UIMinimapDialog::FUN_141a456c0(const Scaleform::GFx::FunctionHandler::Params& params)
{
    float x = 0;
    float y = 0;
    if (reinterpret_cast<CWindowService*>(FUN_140aadf80())->GetCursorClientPos(&x, &y))
        SendMinimapPing(0, x, y);
}
MS2_REPLACE_METHOD(0x141a456c0, UIMinimapDialog, FUN_141a456c0, 88, 0x1BA9816C);

// @0x141a45720
void UIMinimapDialog::FUN_141a45720(const Scaleform::GFx::FunctionHandler::Params& params)
{
    float x = 0;
    float y = 0;
    if (reinterpret_cast<CWindowService*>(FUN_140aadf80())->GetCursorClientPos(&x, &y))
        SendMinimapPing(1, x, y);
}
MS2_REPLACE_METHOD(0x141a45720, UIMinimapDialog, FUN_141a45720, 91, 0xCE3BFD94);

// @0x141a458d0
void UIMinimapDialog::FUN_141a458d0(bool b)
{
    vfunc_63(b != false);
}
MS2_REPLACE_METHOD(0x141a458d0, UIMinimapDialog, FUN_141a458d0, 68, 0xA6155441);

// @0x141a45ad0
bool UIMinimapDialog::GetWindowSize(int& nWidth, int& nHeight)
{
    nWidth = 0;
    nHeight = 0;
    if (m_30.get() != 0) {
        static_cast<ASObj*>(m_30.operator->())->TryGetInt("m_windowWidth", &nWidth);
        static_cast<ASObj*>(m_30.operator->())->TryGetInt("m_windowHeight", &nHeight);
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x141a45ad0, UIMinimapDialog, GetWindowSize, 148, 0xC31D8C09);

// @0x141a45c70
bool UIMinimapDialog::IsBossIcon(const CString& strIcon)
{
    if (strIcon == s_strBoss || strIcon == s_strEliteBoss || strIcon == s_strEventBoss)
        return 1;
    return 0;
}


// @0x141a45ce0
bool UIMinimapDialog::IsPingAllowed()
{
    bool bAllow = WorldService::GetInstance()->GetFieldData()->m_bMinimapPing;
    if (bAllow)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x141a45ce0, UIMinimapDialog, IsPingAllowed, 102, 0x620E2CE5);

void FUN_140763210(int nId, int nKind, CStringW& strText, CStringW& strExtra);   // the quest guide text

// @0x141a45ed0
CStringW UIMinimapDialog::GetQuestGuideText(const int& nId, int nKind)
{
    CStringW strText;
    CStringW strExtra;
    FUN_140763210(nId, nKind, strText, strExtra);
    return strText;
}
MS2_REPLACE_METHOD(0x141a45ed0, UIMinimapDialog, GetQuestGuideText, 151, 0xFEC1B993);

void EncodeVector3(COutPacket* pPacket, const Vector3* pPt);    // writes the three floats of a point

// @0x141a45020
void UIMinimapDialog::SendMinimapPing(int nKind, float x, float y)
{
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    if (m_30 == 0)
        return;
    if (!IsPingAllowed())
        return;
    NiPoint3 kPos(efd::Point3::ZERO);
    Scaleform::GFx::Value contains = m_30->Invoke("mouseContains");
    if (contains.IsBool() && ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(contains))->GetBool() && GetPingPosition(true, x, y, kPos)) {
        COutPacket packet(static_cast<int>(SendOp::MinimapPing), 0);
        packet.Encode8(pPC->FUN_141656a80());
        packet.Encode1((unsigned char)nKind);
        EncodeVector3(&packet, reinterpret_cast<const Vector3*>(&kPos));
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x141a45020, UIMinimapDialog, SendMinimapPing, 392, 0xEB54C408);

// The popup menu (uipartydialog.h has the full class; this unit only needs its RTTI and one entry point).
#ifndef MS2_GMS2
class Unk_PopupMenuInfo
{
public:
    Unk_PopupMenuInfo(float x, float y, int a, int b, int c, CString str, void* p);   // 0x140c302f0
    ~Unk_PopupMenuInfo /*GMS2 Unk_PopupMenuInfo() {} void GmsUnk_PopupMenuInfo*/();                                           // 0x140c304c0
private:
    float m_x, m_y;                                                 // the members are opaque here (no array: /GS)
    int m_a, m_b, m_c;
    void* m_str;                                                    // +0x18 CString
    void* m_p;
    __int64 m_28, m_30, m_38, m_40, m_48;                           // +0x28 info A
    __int64 m_50, m_58, m_60, m_68, m_70, m_78;                     // +0x50 info B
};
MS2_CHECK_SIZE(Unk_PopupMenuInfo, 0x80);
#else   // MS2_GMS2
#include "ms2/placeholder/popupmenuinfo_gms2.h"
#endif  // !MS2_GMS2
class UIPopUpMenu : public UIDialog
{
public:
    static eUIClassID GetUIClassID() { return (eUIClassID)0x4e39; }   // 0x141a4b230
    void FUN_141a7eb60(const Unk_PopupMenuInfo& info, MS2Ptr<CProxyGameObject> spProxy, int nType);   // the menu of a player in the field
};

// @0x141a45790
void UIMinimapDialog::ShowPlayerMenu(float x, float y, unsigned __int64 nId)
{
    UIPopUpMenu* pMenu = Unk_MmGetDialog<UIPopUpMenu>();
    if (pMenu != 0) {
        ProxyPtr spProxy = WorldService::GetInstance()->FindProxyObjectByOwner((void*)nId);
        if (static_cast<CProxyGameObject*>(spProxy) != 0) {
            Unk_PopupMenuInfo info(x, y, 3, 0x3f3fe /*GMS2 0x1f3fe*/, 1, CString(""), 0);
            pMenu->FUN_141a7eb60(info, spProxy, 9);
        }
    }
}
MS2_REPLACE_METHOD(0x141a45790, UIMinimapDialog, ShowPlayerMenu, 310, 0x37E80969);

class Unk_MmActor : public GameObject                                                   // a field actor
{
};

// @0x141a45b70
bool UIMinimapDialog::IsProxyVisible(ProxyPtr spProxy)
{
    if (spProxy == 0)
        return false;
    if (spProxy->FUN_1416c2b70()) {
        Unk_MmActor* pActor = reinterpret_cast<Unk_MmActor*>(WorldService::GetInstance()->FindNpcById(spProxy->m_proxyId));
        if (pActor != 0)
            return pActor->FUN_14123c660() == 0;
    }
    return spProxy->IsVisibleOnMinimap();
}

// @0x141a45d50
CStringW UIMinimapDialog::GetCharacterName(const unsigned __int64& nId)
{
    PCBase* pActor = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(nId));
    if (pActor)
        return pActor->vfunc_77();
    for (POSITION pos = m_proxies.GetHeadPosition(); pos; m_proxies.GetNext(pos)) {
        ProxyPtr spProxy = m_proxies.GetKeyAt(pos);
        if (static_cast<CProxyGameObject*>(spProxy) != 0 && spProxy->m_charId == nId)
            return spProxy->m_name;
    }
    return L"";
}
MS2_REPLACE_METHOD(0x141a45d50, UIMinimapDialog, GetCharacterName, 364, 0x1CEEB35C);

class Unk_MmCamera;                                                 // the field camera
class Unk_MmSpatial;                                                // the field's collision space
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper

// @0x141a451b0
bool UIMinimapDialog::GetPingPosition(bool bLocal, float x, float y, NiPoint3& kOut)
{
    if (bLocal) {
        if (m_30 == 0)
            return false;
        Scaleform::GFx::Value local = m_30->Invoke("getLocal");
        if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(local))->IsObject()) {
            Scaleform::GFx::Value valueX;
            Scaleform::GFx::Value valueY;
            if (local.GetMember("x", &valueX))
                kOut.x = static_cast<float>(((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(valueX))->GetNumber());
            if (local.GetMember("y", &valueY))
                kOut.y = static_cast<float>(((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(valueY))->GetNumber());
            return true;
        }
    } else {
        NiPoint2 kCursor(x, y);
        if (reinterpret_cast<CWindowService*>(FUN_140aadf80())->GetCursorClientPos(&kCursor.x, &kCursor.y)) {
            if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070()) {
                NiPoint3 kOrigin(efd::Point3::ZERO);
                NiPoint3 kDir(efd::Point3::ZERO);
                if (((class CameraMgr*)(class Unk_MmCamera*)(reinterpret_cast<Unk_MmCamera*>(TSingleton<CameraMgr>::GetInstance())))->ScreenToRay(kCursor, kOrigin, kDir)) {
                    NiPoint3 kHit(efd::Point3::ZERO);
                    if (reinterpret_cast<CPhysXHelper*>(GetPhysXHelper())->RayCastFromPoint(Vector3(reinterpret_cast<const Vector3&>(kOrigin)), reinterpret_cast<Vector3&>(kHit), Vector3(reinterpret_cast<const Vector3&>(kDir)), 10000.0f, 0x201)) {
                        m_viewport->WorldToMinimap(kHit, kOut);
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
MS2_REPLACE_METHOD(0x141a451b0, UIMinimapDialog, GetPingPosition, 787, 0x516BAE6F);

// @0x141a45920
float UIMinimapDialog::GetPlayerHeading(PCBase* pPC)
{
    efd::Point3 kUp(0.0f, -1.0f, 0.0f);
    efd::Point3 kDir;
    efd::Point3 kSide;
    float fAngle = 0.0f;
    float fRot = 0.0f;
    Unk_MmRideeRef spRidee(pPC->GetRidee());
    if (spRidee.operator Ridee*()) {
        spRidee->vfunc_67(&kDir, &kSide);
        fAngle = spRidee->FUN_14166dad0(kUp, kSide);
        fRot = spRidee->vfunc_20().z;
    } else {
        pPC->vfunc_67(&kDir, &kSide);
        fAngle = pPC->FUN_14166dad0(kUp, kSide);
        fRot = pPC->vfunc_20().z;
    }

#ifdef MS2_GMS2
    if (fAngle < 0.0f)
        fAngle += 360.0f;
    if (fAngle > 360.0f)
        fAngle -= 360.0f;
#endif  // MS2_GMS2
    return fAngle - fRot + 90.0f;
}
MS2_REPLACE_METHOD(0x141a45920, UIMinimapDialog, GetPlayerHeading, 425, 0x27EB4910);

// @0x141a3ced0
void UIMinimapDialog::BuildField()
{
    RemoveField();
    int nField = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nField);
    if (static_cast<bool>(spField.get())) {
        if (static_cast<bool>(spField->m_spMinimap.get())) {
            Scaleform::GFx::Value value = m_30->FUN_140e6b140("createFieldEntity", 0, spField->m_spMinimap->m_strImageName);
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(nField);
    if (static_cast<bool>(spField.get())) {
        if (static_cast<bool>(static_cast<CFieldDataCli*>(spField.get())->m_spMinimap.get())) {
            Scaleform::GFx::Value value = m_30->FUN_140e6b140("createFieldEntity", 0, static_cast<CFieldDataCli*>(spField.get())->m_spMinimap->m_strImageName);
#endif  // !MS2_GMS2
            if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject())
                m_clip228 = FUN_1409b40c0(m_28, value);
        }
    }
}
MS2_REPLACE_METHOD(0x141a3ced0, UIMinimapDialog, BuildField, 426, 0x8DA94486);

// @0x141a3dbb0
void UIMinimapDialog::BuildTaxi()
{
    Unk_WsC_TagPtr list = ((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bd0420(0x85359406);
    if (static_cast<bool>(list.get()) && !list->IsEmpty()) {
        efd::SmartPointer<egf::Entity> spObject = list->GetAt(list->GetHeadPosition());
        if (spObject) {
            Vector3 kPos = reinterpret_cast<const Vector3&>(efd::Point3::ZERO);
            spObject->GetPropertyValue<efd::Point3>(0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
            EntityPtr spEntity = new UIMinimapEntityTaxi(reinterpret_cast<const efd::Point3&>(kPos));
            if (FUN_141a3e7d0(spEntity))
                m_taxi = spEntity;
        }
    }
}
MS2_REPLACE_METHOD(0x141a3dbb0, UIMinimapDialog, BuildTaxi, 475, 0x65BF49F1);

// @0x141a3dda0
void UIMinimapDialog::BuildReturn()
{
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC != 0) {
        efd::Point3 kPos = efd::Point3::ZERO;
        if (pPC->GetHomePosition(kPos)) {
            EntityPtr spEntity = new UIMinimapEntity(4);
            spEntity->m_icon = s_strMyHome;
            spEntity->m_layer = s_strLayerMyHome;
            spEntity->m_position = kPos;
            spEntity->m_visible = true;
            if (FUN_141a3e7d0(spEntity))
                m_return = spEntity;
        }
    }
}

#ifdef MS2_GMS2
__forceinline UIHouseMark* FindHouseMark()   // expanded at its one use here
{
    if (TSingleton<CUIService>::GetInstance() == 0)
        return 0;
    MS2Ptr<UIObject> spFound = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)0x4e89);
    if (spFound.get() == 0)
        return 0;
    return dynamic_cast<UIHouseMark*>((UIObject*)spFound);
}

// The apartment buildings with a plot for sale; a price in merets has an own icon.
// @gms 0x140deebf0 ?BuildApartments@UIMinimapDialog@@QEAAXXZ
void UIMinimapDialog::BuildApartments()
{
    if (FindHouseMark() == 0)
        return;
    std::vector<MS2Ptr<SalesInfo> > infos;
    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    spService->GetSalesInfos(2, infos);
    if (infos.empty())
        return;
    for (size_t i = 0; i < infos.size(); ++i) {
        MS2Ptr<SalesInfo> spInfo = infos[i];
        if (spInfo == 0)
            continue;
        if (spInfo->m_showEmoticon) {
            bool bMerat = false;
            Unk_UGCGroup group;
            int nFieldId = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
            if (FUN_1408a0d30(spInfo->m_nA, group, nFieldId) != 0 && group.FUN_1408ad2f0() != 0)
                bMerat = true;
            EntityPtr spEntity = new UIMinimapEntityApart(spInfo);
            spEntity->m_icon = bMerat ? s_strApartmentMerat : s_strApartment;
            spEntity->m_layer = s_strLayerApartment;
            spEntity->m_position = spInfo->m_pos;
            spEntity->m_visible = true;
            if (FUN_141a3e7d0(spEntity))
                m_apartments.SetAt(spInfo->m_nA, spEntity);
        }
    }
}
#endif  // MS2_GMS2

// @0x141a3e2d0
void UIMinimapDialog::AddBuddyHome(MS2Ptr<CBuddy> spBuddy)
{
    if (spBuddy == 0 || !spBuddy->IsFriend())
        return;
    Vector3 kPos = reinterpret_cast<const Vector3&>(efd::Point3::ZERO);
    if (spBuddy->FUN_1401cc400(&kPos)) {
        EntityPtr spEntity = new UIMinimapEntityBuddyHome(spBuddy);
        spEntity->m_icon = s_strFriendHome;
        spEntity->m_layer = s_strLayerHome;
        spEntity->m_position = reinterpret_cast<const efd::Point3&>(kPos);
        spEntity->m_visible = true;
        if (FUN_141a3e7d0(spEntity))
            m_buddies.SetAt(spBuddy->GetId(), spEntity);
    }
}

// @0x141a3ed50
void UIMinimapDialog::BuildBuddyHomes()
{
    ATL::CAtlArray<MS2Ptr<CBuddy> > buddies;
    TSingleton<CBuddyManager>::GetInstance()->GetAllBuddies(buddies);
    int nCurrent = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
    size_t nCount = buddies.GetCount();
    for (size_t i = 0; i < nCount; ++i) {
        MS2Ptr<CBuddy> spBuddy = buddies[i];
        if (spBuddy == 0 || !spBuddy->IsFriend())
            continue;
        int nField = spBuddy->FUN_1401cc3e0();
        if (static_cast<unsigned int>(nField) > 0) {
            unsigned __int64 nHome = spBuddy->GetId();
            AddPortalHome(nField, nHome);
            if (nField == nCurrent)
                AddBuddyHome(spBuddy);
        }
    }
}
MS2_REPLACE_METHOD(0x141a3ed50, UIMinimapDialog, BuildBuddyHomes, 377, 0x077301A2);

#ifndef MS2_GMS2
namespace Common { template <class T> int FindElement(const ATL::CAtlArray<T>& arr, const T& value); }
#else   // MS2_GMS2
namespace Common
{
template <class T> __forceinline int FindElement(const ATL::CAtlArray<T>& arr, const T& v)   // index of the value, -1 = absent
{
    for (int i = 0; i < (int)arr.GetCount(); i++)
        if (arr[i] == v)
            return i;
    return -1;
}
}
#endif  // !MS2_GMS2
extern ATL::CAtlArray<int> DAT_143ab3128;                           // the telescopes the player has used
CStringW GetStringCommon(int nStringId);                               // a common string by id

// @0x141a3df40
void UIMinimapDialog::BuildTelescope()
{
    Unk_WsC_TagPtr list = ((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bd0420(0x62f7a42c);
    if (static_cast<bool>(list.get()) && !list->IsEmpty()) {
        for (POSITION pos = list->GetHeadPosition(); pos != 0; list->GetNext(pos)) {
            efd::SmartPointer<egf::Entity> spObject = list->GetAt(pos);
            Vector3 kPos;
            int nId = 0;
            spObject->GetPropertyValue<efd::Point3>(0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
            spObject->GetPropertyValue<int>(0xd460e9bc, nId);
            MS2Ptr<CInteractObjectData> spData = CInteractObjectData::Get(nId);
            if (static_cast<bool>(spData.get()) && spData->m_reward.m_firstExp.m_eType != 3)
                continue;
            EntityPtr spEntity = new UIMinimapEntity(3);
            spEntity->m_icon = "telescope";
            spEntity->m_layer = s_strLayerTelescope;
            spEntity->m_position = reinterpret_cast<const efd::Point3&>(kPos);
            spEntity->m_visible = true;
            spEntity->m_state = Common::FindElement<int>(DAT_143ab3128, nId) != -1 ? "enabled" : "disabled";
            spEntity->m_text = GetStringCommon(0x59b);
            if (FUN_141a3e7d0(spEntity))
                m_telescope = spEntity;
        }
    }
}
MS2_REPLACE_METHOD(0x141a3df40, UIMinimapDialog, BuildTelescope, 906, 0x6C5FA91F);


// @0x141a3e4e0
void UIMinimapDialog::AddTrigger(efd::SmartPointer<egf::Entity> spEntity)
{
    if (spEntity == 0)
        return;
    efd::utf8string strIcon;
    spEntity->GetPropertyValue(0x6814a50e, strIcon);
    if (strIcon.length() == 0)
        return;
    Vector3 kPos = reinterpret_cast<const Vector3&>(efd::Point3::ZERO);
    int nId = 0;
    bool bVisible = false;
    spEntity->GetPropertyValue<efd::Point3>(0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
    spEntity->GetPropertyValue<int>(0x6c37a861, nId);
    spEntity->GetPropertyValue<bool>(0xa0b6b179, bVisible);
    EntityPtr spMinimap = new UIMinimapEntity(7 /*GMS2 8*/);
    spMinimap->m_icon = "triggerobject";
    spMinimap->m_layer = s_strLayerTriggerObject;
    spMinimap->m_position = reinterpret_cast<const efd::Point3&>(kPos);
    spMinimap->m_visible = bVisible;
    spMinimap->m_state = strIcon.c_str();
    spMinimap->m_text = L"";
    if (FUN_141a3e7d0(spMinimap))
        m_triggers.SetAt(nId, spMinimap);
}

// @0x141a3ef80
void UIMinimapDialog::BuildTriggers()
{
    Unk_WsC_TagPtr first = ((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bd0420(0x74b363a7);
    if (static_cast<bool>(first.get()) && !first->IsEmpty()) {
        for (POSITION pos = first->GetHeadPosition(); pos != 0; first->GetNext(pos)) {
            efd::SmartPointer<egf::Entity> spObject = first->GetAt(pos);
            AddTrigger(spObject);
        }
    }
    Unk_WsC_TagPtr second = ((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bd0420(0x4714f9ea);
#ifndef MS2_GMS2
    if (static_cast<bool>(second.get()) && !second->IsEmpty()) {
        for (POSITION pos = second->GetHeadPosition(); pos != 0; second->GetNext(pos)) {
            efd::SmartPointer<egf::Entity> spObject = second->GetAt(pos);
            AddTrigger(spObject);
        }
    }
#else   // MS2_GMS2
    if (!static_cast<bool>(second.get()) || second->IsEmpty())
        return;
    for (POSITION pos = second->GetHeadPosition(); pos != 0; second->GetNext(pos)) {
        efd::SmartPointer<egf::Entity> spObject = second->GetAt(pos);
        AddTrigger(spObject);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141a3ef80, UIMinimapDialog, BuildTriggers, 567, 0xD23B9533);

void ToLower(CString& str);                                    // normalises the symbol name

// @0x141a3f1c0
void UIMinimapDialog::BuildMapObjects()
{
    Unk_WsC_TagPtr list = ((class Unk_MmWorld*)WorldService::GetInstance())->FUN_141bd0420(0x6fb4d420);
    if (static_cast<bool>(list.get()) && !list->IsEmpty()) {
        int nId = 0;
        for (POSITION pos = list->GetHeadPosition(); pos != 0; list->GetNext(pos)) {
            efd::SmartPointer<egf::Entity> spObject = list->GetAt(pos);
            if (spObject == 0)
                continue;
            Vector3 kPos = reinterpret_cast<const Vector3&>(efd::Point3::ZERO);
            efd::utf8string strIcon;
            efd::utf8string strUnused;
            spObject->GetPropertyValue<efd::Point3>(0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
            spObject->GetPropertyValue(0x6814a50e, strIcon);
            CString strSymbol(strIcon.c_str());
            ToLower(strSymbol);
            EntityPtr spEntity = new UIMinimapEntityMapObject(nId, spObject);
            spEntity->m_icon = strSymbol;
            spEntity->m_layer = s_strLayerInteract;
            spEntity->m_position = reinterpret_cast<const efd::Point3&>(kPos);
            spEntity->m_visible = true;
            spEntity->m_state = strSymbol;
            spEntity->m_text = L"";
            if (FUN_141a3e7d0(spEntity))
                m_objects.SetAt(nId, spEntity);
            ++nId;
        }
    }
}
MS2_REPLACE_METHOD(0x141a3f1c0, UIMinimapDialog, BuildMapObjects, 927, 0x9CACB9AE);

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<CProxyGameObject> >::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<CProxyGameObject> >::Add/1
#endif  // MS2_GMS2

// @0x141a3ea10
void UIMinimapDialog::BuildEntities()
{
    if (m_30 == 0)
        return;
    RemoveAllEntities();
    int nField = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
    ATL::CAtlArray<ProxyPtr> portals;
    ATL::CAtlMap<unsigned int, ProxyPtr>& proxies = *(ATL::CAtlMap<unsigned int, ProxyPtr>*)WorldService::GetInstance()->FUN_141bc9fb0();   // C3: WorldService (worldservice.h)
    for (POSITION pos = proxies.GetStartPosition(); pos != 0; proxies.GetNext(pos)) {
        ProxyPtr spProxy = proxies.GetValueAt(pos);
        if (spProxy.get()) {
            if (!spProxy->HasPortal()) {
                AddProxy(spProxy);
            } else {
                {
                    int nDest = spProxy->m_portal->FUN_14169d280();
#ifndef MS2_GMS2
                    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nDest);
#else   // MS2_GMS2
                    MS2Ptr<CFieldData> spField = CFieldData::FindField(nDest);
#endif  // !MS2_GMS2
                    if (spField.get() && spField->IsIndoor()) {
                        HomeListPtr spHomes(0);
                        m_homes.SetAt(nDest, spHomes);
                    }
                }
                portals.Add(spProxy);
            }
        }
    }
    BuildBuddyHomes();
    size_t nCount = portals.GetCount();
    for (size_t i = 0; i < nCount; ++i)
        AddProxy(portals[i]);
    if (TSingleton<CTaxiManager>::GetInstance()->FUN_14085f6e0(nField))
        BuildTaxi();
    BuildTelescope();
    BuildReturn();

#ifdef MS2_GMS2
    BuildApartments();
#endif  // MS2_GMS2
    BuildNamed();
    BuildTriggers();
    BuildMapObjects();
    m_30->Invoke("buildPlayers");
}
MS2_REPLACE_METHOD(0x141a3ea10, UIMinimapDialog, BuildEntities, 816, 0x8461D8E7);

// @0x141a3fe10
void UIMinimapDialog::RefreshProxy(ProxyPtr spProxy, EntityPtr spEntity, int n)
{
    if (spProxy == 0 || spEntity == 0)
        return;
    switch (n) {
    case 1:
        RefreshOtherPlayer(spProxy, spEntity);
        break;
    case 2:
        RefreshNpc(spProxy, spEntity);
        break;
    case 3:
        RefreshPet(spProxy, spEntity);
        break;
    case 4:
        RefreshPortal(spProxy, spEntity);
        break;
    }
}

// @0x141a400d0
void UIMinimapDialog::UpdateProxyPosition(ProxyPtr spProxy, EntityPtr spEntity, int n)
{
    if (spProxy == 0 || spEntity == 0)
        return;
    if (n == 4)
        return;
    if (spEntity->m_visible && (static_cast<ASMovieClip*>(spEntity->m_clip) ? true : false)) {
        if (!ProjectClip(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition())), spEntity->m_clip)) {
            spEntity->m_visible = false;
            spEntity->m_clip->vfunc_4(spEntity->m_visible);
        }
    }
}

// @0x141a402b0
void UIMinimapDialog::RefreshLocalPlayer(EntityPtr spEntity)
{
    if (spEntity == 0 || spEntity->m_clip == 0)
        return;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    if (m_viewport == 0)
        return;
    MS2Ptr<ASMovieClip> spClip = spEntity->m_clip;
    NiPoint3 kOut(efd::Point3::ZERO);
    NiPoint3 kPos(static_cast<const efd::Point3&>(pPC->vfunc_18()));
    if (m_viewport->WorldToMinimap(kPos, kOut)) {
        spClip->vfunc_4(true);
        spClip->SetPositionFloat(kOut.x, kOut.y);
    }
    if (!m_fullmap && static_cast<ASMovieClip*>(m_clip228) != 0) {
        float x = m_208.x - kOut.x * m_scale;
        float y = m_208.y - kOut.y * m_scale;
        m_clip228->vfunc_4(true);
        m_clip228->SetPositionFloat(x, y);
    }
    bool bDead = pPC->GetCurStateId() == 12;
    CString strState(bDead ? s_strDie : s_strIdle);
    if (strState != spEntity->m_state) {
        spEntity->m_state = strState;
        spClip->vfunc_15(strState);
    }
    if (m_clip238 == 0)
        m_clip238 = spClip->FUN_1409b4560("m_arrow");
    if (static_cast<ASMovieClip*>(m_clip238) != 0) {
        bool bAlive = !bDead;
        m_clip238->vfunc_4(bAlive);
        if (bAlive)
            m_clip238->SetRotation(GetPlayerHeading(pPC));
    }
}

// @0x141a407c0
void UIMinimapDialog::RefreshPortal(ProxyPtr spProxy, EntityPtr spEntity)
{
    if (m_30 == 0)
        return;
    if (spEntity == 0 || spEntity->m_clip == 0)
        return;
    if (spProxy == 0 || !spProxy->HasPortal())
        return;
    MS2Ptr<ASMovieClip> spClip = spEntity->m_clip;
    bool bUpdate = m_210;
    if (!bUpdate)
        bUpdate = spClip->GetVisible() != spProxy->m_portal->FUN_14169d1d0();
    if (bUpdate) {
        bool bVisible = spEntity->m_visible;
        CString strIcon = spEntity->m_icon;
        CString strState = spEntity->m_state;
        UpdatePortal(spProxy, spEntity, false);
        if (bVisible != spEntity->m_visible || strIcon != spEntity->m_icon || strState != spEntity->m_state) {
            ASObj data(2);
            spEntity->BuildData(data, m_viewport);
            Scaleform::GFx::Value value = m_30->Invoke("changeEntityData", spClip->GetValue(), data.GetValue());
            if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject())
                return;
            spClip = FUN_1409b40c0(m_28, value);
            spClip->vfunc_4(spEntity->m_visible);
            spEntity->m_clip = spClip;
        }
    }
}


// @0x141a40d90
void UIMinimapDialog::RefreshNpc(ProxyPtr spProxy, EntityPtr spEntity)
{
    if (m_30 == 0)
        return;
    if (spProxy == 0 || !spProxy->FUN_1416c2090() || spEntity == 0)
        return;
    CString strIcon = spEntity->m_icon;
    CString strState = spEntity->m_state;
    CString strLayer = spEntity->m_layer;
    CStringW strGuide = spEntity->m_guideName;
    UpdateNpc(spProxy, spEntity);
    unsigned int nChanged = 0;
    if (!spEntity->m_icon.IsEmpty()) {
        if (strIcon != spEntity->m_icon)
            nChanged |= 1;
        if (strState != spEntity->m_state)
            nChanged |= 2;
        if (strLayer != spEntity->m_layer)
            nChanged |= 8;
        if (strGuide != spEntity->m_guideName)
            nChanged |= 0x10;
    }
    if (nChanged != 0) {
        if (nChanged == 2) {
            spEntity->m_clip->vfunc_15(spEntity->m_state);
        } else {
            ASObj data(2);
            data.SetStringMember(s_strMcName, spEntity->m_icon);
            data.SetStringMember(s_strFrame, spEntity->m_state);
            data.SetStringMember(s_strLayer, spEntity->m_layer);
            data.SetBoolMember(s_strShowGuide, spEntity->m_showGuide);
            data.SetWStringMember(s_strGuideName, spEntity->m_guideName);
            Scaleform::GFx::Value value = m_30->Invoke("changeEntityData", spEntity->m_clip->GetValue(), data.GetValue());
            if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject())
                spEntity->m_clip = FUN_1409b40c0(m_28, value);
        }
    }
    if (spEntity->m_visible) {
        if (!ProjectClip(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition())), spEntity->m_clip))
            spEntity->m_visible = false;
    }
    if (!spEntity->m_64)
        spEntity->m_clip->vfunc_4(spEntity->m_visible);
}

class Unk_HsInfo : public CPtred { };   // hide and seek: the player is a seeker
#ifndef MS2_GMS2
class Unk_PvPRankEntry { public: bool HasRank(); };         // the player has a rank
#else   // MS2_GMS2
class Unk_PvPRankEntry                                       // a row of the pvp ranking
{
public:
    bool HasRank() { return m_score > 0; }                   // the player has a rank
private:
    char m_pad_00[0x20];
    __int64 m_score;                                         // +0x20
};
#endif  // !MS2_GMS2
class Unk_PvPRankService                                                 // the pvp ranking service (FUN_140f97ef0)
{
public:
    int FUN_1413437e0(__int64 nCharId);                             // the rank of a character
    Unk_PvPRankEntry* GetRankEntry(int nRank);                   // the row of a rank
};
class CPVPManager;
CStringW FUN_140719630(int n);

#ifdef MS2_GMS2
// The survival modes: another player is on the map only for the own squad or while the scan effect runs.
// @gms 0x140df6da0 ?IsShownInSurvival@UIMinimapDialog@@QEAA_NV?$MS2Ptr@VCProxyGameObject@@@@@Z
bool UIMinimapDialog::IsShownInSurvival(ProxyPtr spProxy)
{
    if (spProxy == 0 || !spProxy->IsOtherPlayer() || spProxy->m_68 == 1)
        return false;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return false;
    if (reinterpret_cast<SurvivalFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->IsSquadField()) {
        if (pPC->FUN_1415278d0(spProxy->GetCharacterId()) == 1)
            return true;
    }
    const unsigned& nScan = *GetClientConstants()->SurvivalScanAdditionalID.Get();
    unsigned short nLevel = 0;
    if (reinterpret_cast<AdditionalCliList*>(pPC->FUN_1416749a0())->FUN_140970020(nScan, nLevel, 0) != 0)
        return true;
    return false;
}

__forceinline bool IsSameTeam(const MS2Ptr<CPvPInfo>& spMine, const MS2Ptr<CPvPInfo>& spOther)
{
    int nTeam = spOther->GetPoint();
    return nTeam == spMine->GetPoint();
}
#endif  // MS2_GMS2

// @0x141a41560
void UIMinimapDialog::RefreshOtherPlayer(ProxyPtr spProxy, EntityPtr spEntity)
{
    if (m_30 == 0)
        return;
    if (spProxy == 0 || !spProxy->IsOtherPlayer() || spEntity == 0)
        return;
    MS2Ptr<ASMovieClip> spClip = spEntity->m_clip;
    if (spClip == 0)
        return;
    CString strState = spEntity->m_state;
    UpdateOtherPlayer(spProxy, spEntity);
    if (strState != spEntity->m_state) {
        ASObj data(2);
        data.SetStringMember(s_strFrame, spEntity->m_state);
        data.SetStringMember(s_strLayer, spEntity->m_layer);
        Scaleform::GFx::Value value = m_30->Invoke("changeEntityData", spEntity->m_clip->GetValue(), data.GetValue());
        if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject())
            return;
        spEntity->m_clip = FUN_1409b40c0(m_28, value);
        spClip = spEntity->m_clip;
    }
    bool bVisible = true;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC != 0) {
#ifndef MS2_GMS2
        int nPkMode = WorldService::GetInstance()->GetFieldData()->GetPkMode();
        if (nPkMode != 0) {
#else   // MS2_GMS2
        if (reinterpret_cast<SurvivalFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->IsSurvivalField()) {
            bVisible = IsShownInSurvival(spProxy);
            if (bVisible) {
                CString strFrame(s_strLayerRedTeam);
                if (reinterpret_cast<SurvivalFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->IsSquadField()
                    && pPC->FUN_1415278d0(spProxy->GetCharacterId()) != 0)
                    strFrame = s_strLayerBlueTeam;
                spClip->vfunc_15(strFrame);
            }
        } else if (int nPkMode = WorldService::GetInstance()->GetFieldData()->GetPkMode()) {
#endif  // !MS2_GMS2
            bVisible = pPC != 0 ? pPC->FUN_1415278d0(spProxy->GetCharacterId()) == 1 : false;
        } else {
            MS2Ptr<CPvPInfo> spPvP = pPC->GetPvPInfo();
            if (spPvP.get() != 0) {
#ifndef MS2_GMS2
                if (spPvP->IsMode2() || spPvP->IsOnePunchMode()) {
#else   // MS2_GMS2
                if (spPvP->IsMode2()) {
#endif  // !MS2_GMS2
                    __int64 nCharId = reinterpret_cast<__int64>(spProxy->GetCharacterId());
                    PC* pOther = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(reinterpret_cast<__int64>(spProxy->GetCharacterId())));
                    if (pOther != 0) {
                        bVisible = false;
#ifndef MS2_GMS2
                        int nRank = reinterpret_cast<Unk_PvPRankService*>(TSingleton<CPVPManager>::GetInstance())->FUN_1413437e0(nCharId);
#else   // MS2_GMS2
                        int nRank = reinterpret_cast<Unk_PvPRankService*>(reinterpret_cast<char*>(TSingleton<CPVPManager>::GetInstance()) + 8)->FUN_1413437e0(nCharId);
#endif  // !MS2_GMS2
                        if (nRank > 0) {
#ifndef MS2_GMS2
                            Unk_PvPRankEntry* pEntry = reinterpret_cast<Unk_PvPRankService*>(TSingleton<CPVPManager>::GetInstance())->GetRankEntry(nRank);
#else   // MS2_GMS2
                            Unk_PvPRankEntry* pEntry = reinterpret_cast<Unk_PvPRankService*>(reinterpret_cast<char*>(TSingleton<CPVPManager>::GetInstance()) + 8)->GetRankEntry(nRank);
#endif  // !MS2_GMS2
                            if (nRank <= 3 && pEntry != 0 && pEntry->HasRank())
                                bVisible = true;
                            if (bVisible) {
                                {
                                    CString strFrame("rank");
                                    spClip->vfunc_15(strFrame);
                                }
                                MS2Ptr<ASTextField> spText = spClip->FUN_1409b4620("textField");
                                if (spText.get() != 0)
                                    spText->SetTextW(FUN_140719630(nRank));
                            }
                        }
                    }
                } else if (spPvP->IsMode3()) {
                    PC* pOther = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(reinterpret_cast<__int64>(spProxy->GetCharacterId())));
                    if (pOther != 0) {
#ifndef MS2_GMS2
                        bVisible = pOther->GetPvPInfo()->GetPoint() == pPC->GetPvPInfo()->GetPoint();
#else   // MS2_GMS2
                        bVisible = IsSameTeam(pPC->GetPvPInfo(), pOther->GetPvPInfo());
#endif  // !MS2_GMS2
                        if (bVisible) {
                            const CString& strTeam = spPvP->GetPoint() == 0xc9 ? s_strLayerRedTeam : s_strLayerBlueTeam;
                            spClip->vfunc_15(strTeam);
                        }
                    }
                } else if (spPvP->IsMode1() || spPvP->IsMode10()) {
                    PC* pOther = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(reinterpret_cast<__int64>(spProxy->GetCharacterId())));
                    if (pOther != 0)
                        bVisible = pOther->FUN_141674bc0() == 0;
                } else if (spPvP->HasPoint()) {
                    PC* pOther = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(reinterpret_cast<__int64>(spProxy->GetCharacterId())));
                    if (pOther != 0) {
                        bVisible = pOther->vfunc_116() == pPC->vfunc_116() ? true : pOther->FUN_141674bc0() == 0;
                    }
                }
            }
            MS2Ptr<Unk_HsInfo> spHs = pPC->GetHideAndSeekInfo();
            if (static_cast<bool>(spHs.get()) && reinterpret_cast<HideAndSeek::Info*>(spHs.operator->())->FUN_14050a6a0() != 0)
                bVisible = pPC != 0 ? pPC->FUN_1415278d0(spProxy->GetCharacterId()) == 1 : false;
        }
    }
    if (spProxy->m_cc == 0x3f)
        bVisible = false;
    if (bVisible) {
        if (!ProjectClip(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition())), spClip))
            bVisible = false;
    }
    spEntity->m_visible = bVisible;
    spClip->vfunc_4(bVisible);
}

// @0x141a432a0
void UIMinimapDialog::UpdateOtherPlayer(ProxyPtr spProxy, EntityPtr spEntity)
{
    if (spProxy == 0 || spEntity == 0)
        return;
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    __int64 nId = reinterpret_cast<__int64>(spProxy->GetCharacterId());
    if (spProxy->IsSelf()) {
        spEntity->m_state = s_strIdle;
        spEntity->m_layer = s_strLayerPlayer;
    } else if (m_460 == nId) {
        spEntity->m_state = s_strQuestTarget;
        spEntity->m_layer = s_strLayerQuestTarget;
    } else {
        MS2Ptr<CPartyMember> spMember = CPartyManager::GetInstance()->FindMemberByCharId(nId);
        if (static_cast<CPartyMember*>(spMember) != 0) {
            spEntity->m_state = spMember->leader != 0 ? s_strPartyChief : s_strParty;
            spEntity->m_layer = s_strLayerParty;
        } else {
            MS2Ptr<CGuildMember> spGuild = CGuildManager::GetInstance()->FindMemberByName(spProxy->GetName());
            if (static_cast<CGuildMember*>(spGuild) != 0) {
                spEntity->m_state = s_strGuild;
                spEntity->m_layer = s_strLayerGuild;
            } else if (CBuddyManager::GetInstance()->FUN_140ae4d70(nId)) {
                spEntity->m_state = s_strBuddy;
                spEntity->m_layer = s_strLayerBuddy;
            } else {
                spEntity->m_state = s_strNormal;
                spEntity->m_layer = s_strLayerPc;
            }
        }
    }
    if (spProxy->m_68 != 0)
        spEntity->m_state = s_strDie;
}

// @0x141a43680
void UIMinimapDialog::UpdateNpc(ProxyPtr spProxy, EntityPtr spEntity)
{
    spEntity->m_64 = false;
    spEntity->m_showGuide = false;
    const Unk_QmNpcQuestState* pGuide = spProxy->GetQuestState();
#ifndef MS2_GMS2
    bool bBoss = false;
#endif  // !MS2_GMS2
    if (pGuide->m_icon != 0xb) {
        CString strState;
        CString strLayer;
        spEntity->ResolveQuestIcon(pGuide, strState, strLayer);
        spEntity->m_icon = s_strQuest;
        spEntity->m_state = strState;
        spEntity->m_layer = strLayer;
        spEntity->m_visible = IsProxyVisible(spProxy);
        spEntity->m_showGuide = true;
        spEntity->m_guideName = GetQuestGuideText(reinterpret_cast<const int&>(pGuide->m_questId), pGuide->m_state);
#ifndef MS2_GMS2
        return;
    }
#else   // MS2_GMS2
    } else {
#endif  // !MS2_GMS2
    MS2Ptr<NpcDataCli> spNpc = spProxy->GetNpcData();
#ifndef MS2_GMS2
    if (spNpc == 0)
        return;
    spEntity->SetFromNpcData(spNpc);
    if (spEntity->m_visible)
        spEntity->m_visible = IsProxyVisible(spProxy);
    if (spProxy->m_68 != 0) {
        bBoss = IsBossIcon(spEntity->m_icon);
        if (bBoss)
            spEntity->m_state = s_strDie;
        else
            spEntity->m_visible = false;
    }
    if (!bBoss) {
        if (CQuestNavigator::GetInstance()->HasMap(spProxy->GetTemplateId())) {
            spEntity->m_icon = s_strQuestTargetMonster;
            spEntity->m_layer = s_strLayerNpc;
            spEntity->m_64 = true;
        }
    }
#else   // MS2_GMS2
    // a dead boss shows the dead mark; a boss never gets the quest target mark
    bool bBoss = false;
    if (spNpc != 0) {
        spEntity->SetFromNpcData(spNpc);
        if (spEntity->m_visible)
            spEntity->m_visible = IsProxyVisible(spProxy);
        bBoss = IsBossIcon(spEntity->m_icon);
        if (bBoss && spProxy->m_68 != 0)
            spEntity->m_state = s_strDie;
    }
    if (!bBoss && CQuestNavigator::GetInstance()->HasMap(spProxy->GetTemplateId())) {
        spEntity->m_icon = s_strQuestTargetMonster;
        spEntity->m_layer = s_strLayerNpc;
        spEntity->m_64 = true;
    }
    }
#endif  // !MS2_GMS2
}

#ifdef MS2_GMS2
#include "ms2/commonfiles/questdatatable.h"

// Icon and layer of an npc from its data alone: its own icon, else the icon of its function, else friend or enemy when
// it is marked for the minimap or has quests. No caller is left in the image.
// @gms 0x140df4a10 ?SelectNpcIcon@UIMinimapDialog@@QEAAXV?$MS2Ptr@VNpcDataCli@@@@AEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@1@Z
void UIMinimapDialog::SelectNpcIcon(MS2Ptr<NpcDataCli> spNpc, CString& strIcon, CString& strLayer)
{
    if (spNpc == 0)
        return;
    if (!spNpc->m_basic.m_strMinimapIcon.IsEmpty()) {
        strIcon = spNpc->m_basic.m_strMinimapIcon;
    } else {
        strIcon = GetNpcMovieName(spNpc->m_basic.m_nKind);
        if (strIcon.IsEmpty() && spNpc->m_basic.m_bMinimap != 0 && spNpc->GetFriendly() != 0)
            strIcon = s_strFriendly;
        if (strIcon.IsEmpty() && QuestDataTable::GetQuestIdsByNpc(spNpc->GetId()).get() != 0) {
            strIcon = spNpc->GetFriendly() != 0 ? s_strFriendly : s_strEnemy;
        }
    }
    if (strIcon == s_strFriendly)
        strLayer = s_strLayerFriendly;
    else
        strLayer = s_strLayerNpc;
    switch (GetNpcTypeOfKind(spNpc->m_basic.m_nKind)) {
    case 0:
        if (spNpc->IsBossNpc()) {
            strIcon = s_strAlive;
            strLayer = s_strLayerNpc;
        }
        break;
    case 1:
        strLayer = s_strLayerShop;
        break;
    case 0x55:
        strIcon = "gatekeeper";
        strLayer = s_strLayerInteract;
        break;
    }
}
#endif  // MS2_GMS2

namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }   // the entity app framework
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)

// @0x141a43b80
void UIMinimapDialog::UpdatePortal(ProxyPtr spProxy, EntityPtr spEntity, bool bInit)
{
    if (spProxy == 0 || spEntity == 0)
        return;
    MS2Ptr<CPortal> spPortal = spProxy->m_portal;
    if (spPortal == 0)
        return;
    efd::SmartPointer<HardwareInstancingService> spService(((class HardwareInstancingService*)egf::g_bapiContext.GetSystemServiceAs<Unk_HwService>()));
    if (static_cast<bool>(spService)) {
        if (spService->FUN_1413d7d90(spPortal->m_idEntity) != 0)
            return;
    }
    MS2Ptr<UIMinimapEntityProxyPortal> spPortalEntity = dynamic_cast<UIMinimapEntityProxyPortal*>(static_cast<UIMinimapEntity*>(spEntity));
    if (spPortalEntity == 0)
        return;
    spPortalEntity->Reset();
    bool bEnabled = spPortal->IsShown();
    bool bVisible = spPortal->FUN_14169d1d0();
    int nDest = spPortal->FUN_14169d280();
    bool bHousing = false;
    if (nDest != 0) {
#ifndef MS2_GMS2
        MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nDest);
        if (spField == 0)
#else   // MS2_GMS2
        MS2Ptr<CFieldData> spField = CFieldData::FindField(nDest);
        if (spField == 0)
#endif  // !MS2_GMS2
            return;
        bHousing = spField->IsIndoor();
    }
    if (!bInit) {
        bool bChanged = spEntity->m_visible != bVisible;
        if (!bChanged && !bHousing)
            return;
    }
    if (bInit) {
        int nField = ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldId();
        if (nDest == nField)
            return;
        spEntity->SetFromPortal(spPortal);
        spEntity->m_position = *reinterpret_cast<const efd::Point3*>(&static_cast<const Vector3&>(spPortal->GetPosition()));
    }
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return;
    if (!bHousing) {
        spEntity->m_showText = true;
        spEntity->m_showGuide = true;
    }
    if (bHousing && spPortal->m_nType != 4) {
        bool bSpecial = false;
        CString strIcon;
        CString strLayer;
        int nNpc = spEntity->FindPortalNpc(nDest, bSpecial, strIcon, strLayer);
        bool bHandled = false;
        if (!bSpecial) {
            if (FUN_141a44850(spEntity, nDest, bEnabled)) {
                spPortalEntity->SetState(2);
                bHandled = true;
            }
        }
        if (!bHandled && nNpc != 0) {
            if (FUN_141a44c00(spEntity, nNpc, bSpecial, strIcon, strLayer, bEnabled, bVisible)) {
                spPortalEntity->SetState(1);
                spPortalEntity->SetFlag(bSpecial);
                spPortalEntity->SetField(nNpc);
            }
        }
    }
    if (spPortalEntity->FUN_141a4b020() == 0)
        spEntity->SetFromPortal(spPortal);
}

// @0x141a44380
void UIMinimapDialog::UpdateNamed(MS2Ptr<CInteractObject> spObject, EntityPtr spEntity)
{
    bool bOverlap = CQuestNavigator::GetInstance()->HasNpc(spObject->GetRowId()) == 1 && spObject->GetState() == 1;
    spEntity->m_icon = bOverlap ? s_strQuestTargetObject : spObject->GetRow()->m_display.m_strMinimapIcon;
    spEntity->m_layer = s_strLayerInteract;
    spEntity->m_position = *reinterpret_cast<const efd::Point3*>(&static_cast<const Vector3&>(spObject->GetPos()));
    spEntity->m_text = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x10, spObject->GetRowId());
    spEntity->m_64 = bOverlap;
    if (!spEntity->m_64)
        spEntity->m_visible = spObject->GetState() == 1 && !spEntity->m_icon.IsEmpty();
    if (spObject->vfunc_5() == 9) {
        spEntity->m_layer = s_strLayerWatchtower;
        spEntity->m_visible = true;
        UpdateNamedFrame(spObject, spEntity);
    }
}

// @0x141a44850
bool UIMinimapDialog::FUN_141a44850(EntityPtr spEntity, const int& nField, bool b)
{
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return false;
    CString strIcon;
    int nHome = 0;
    bool bMine = false;
    if (pPC->GetHomeMapId(&nHome) && nHome == nField) {
        bMine = true;
        strIcon = s_strMyHome;
    }
    HomeListPtr spHomes(0);
    if (m_homes.Lookup(nField, spHomes) && spHomes.get()) {
        bool bFound = false;
        CStringW strUnused;
        size_t nTotal = spHomes->GetCount();
        size_t nCount = nTotal < 5 ? nTotal : 5;
        POSITION pos = spHomes->GetHeadPosition();
        for (size_t i = 0; i < nCount; i++) {
            __int64 nId = spHomes->GetAt(pos);
            MS2Ptr<CBuddy> spBuddy = CBuddyManager::GetInstance()->FindById(nId);
            if (spBuddy.get()) {
                bFound = true;
                break;
            }
            spHomes->GetNext(pos);
        }
        if (bFound && strIcon.IsEmpty())
            strIcon = s_strFriendHome;
    }
    if (!strIcon.IsEmpty()) {
        spEntity->m_icon = strIcon;
        spEntity->m_text = "";
        spEntity->m_state = "";
        spEntity->m_layer = s_strLayerHome;
        spEntity->m_showText = false;
        spEntity->m_showGuide = false;
        spEntity->m_visible = b;
        spEntity->m_inFieldNpc = true;
        return true;
    }
    return false;
}

// @0x141a44c00
bool UIMinimapDialog::FUN_141a44c00(EntityPtr spEntity, const int& nField, bool b1, const CString& strIcon, const CString& strLayer, bool b2, bool b3)
{
    MyPC* pPC = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();   // C3: WorldService (worldservice.h)
    if (pPC == 0)
        return false;
    CStringW strText;
    bool bVisible = false;
    if (b1) {
        Unk_QmNpcQuestState guide;
        ((class CQuestManager*)FUN_140764020())->GetNpcQuestState(nField, &guide, 0);
        bVisible = b2;
        strText = GetQuestGuideText(reinterpret_cast<const int&>(guide.m_questId), guide.m_state);
    } else {
        bVisible = b3;
    }
    spEntity->m_icon = strIcon;
    if (b1) {
        spEntity->m_icon = s_strQuest;
        spEntity->m_showText = true;
        spEntity->m_showGuide = true;
        spEntity->m_guideName = strText;
    } else {
        spEntity->m_showText = true;
        spEntity->m_showGuide = false;
    }
    spEntity->m_state = strIcon;
    spEntity->m_layer = strLayer;
    spEntity->m_visible = bVisible;
    spEntity->m_inFieldNpc = true;
    return true;
}

class Unk_MmHome;
class Unk_AkoHouseSvc   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AkoHouseSvc* GetInstance();
};
#ifndef MS2_GMS2
class CubeMapInformationService   // C3: member view for the former free stand-ins
{
public:
    __int64 FUN_1410c3180();
    void FUN_1410c3330(CStringW* pOut);   // the home name
};
#endif  // !MS2_GMS2
extern __int64 DAT_143ab2820;                                       // the own account id

// @0x141a3c150
void UIMinimapDialog::BuildUIData()
{
    if (m_30 == 0)
        return;
    bool bForceMinimize = true;
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    if (static_cast<bool>(spField.get()) && static_cast<bool>(spField->m_spMinimap.get()))
        bForceMinimize = spField->m_nMinimapInvisible != 0 || spField->m_spMinimap->m_strImageName.IsEmpty();
#else   // MS2_GMS2
    if (static_cast<bool>(spField.get()) && static_cast<bool>(static_cast<CFieldDataCli*>(spField.get())->m_spMinimap.get()))
        bForceMinimize = spField->m_nMinimapInvisible != 0 || static_cast<CFieldDataCli*>(spField.get())->m_spMinimap->m_strImageName.IsEmpty();
#endif  // !MS2_GMS2
    m_forceMinimize = bForceMinimize;
    CStringW strName;
    ((class CubeMapInformationService*)(class Unk_MmHome*)(((class Unk_MmHome*)Unk_AkoHouseSvc::GetInstance())))->FUN_1410c3330(&strName);
    bool bReport = false;
    __int64 nOwner = ((class CubeMapInformationService*)(class Unk_MmHome*)(((class Unk_MmHome*)Unk_AkoHouseSvc::GetInstance())))->FUN_1410c3180();
    if (nOwner != 0 && nOwner != DAT_143ab2820)
        bReport = true;
    m_maxPanel = reinterpret_cast<Unk_ReportDialogAccess*>(this)->GetChild<ASGameEntity>("m_maxpanel");
    MS2Ptr<AScript> spData = m_data;
    if (spData == 0)
        spData.AssignRaw(new AScript(2));
    if (spData.get() != 0) {
        static_cast<ASObj*>(spData.operator->())->SetWStringMember("fieldname", strName);
        static_cast<ASObj*>(spData.operator->())->SetBoolMember("minimize", vfunc_64() == 1);
        static_cast<ASObj*>(spData.operator->())->SetBoolMember("fullmap", m_fullmap);
        static_cast<ASObj*>(spData.operator->())->SetBoolMember("forceMinimize", bForceMinimize);
        static_cast<ASObj*>(spData.operator->())->SetBoolMember("reportVisible", bReport);
        if (m_78 == 0) {
            static_cast<ASObj*>(spData.operator->())->SetIntMember("width", 0);
            static_cast<ASObj*>(spData.operator->())->SetIntMember("height", 0);
            static_cast<ASObj*>(spData.operator->())->SetMemberFloat("scale", 1.0f);
            static_cast<ASObj*>(spData.operator->())->SetIntMember("bgAlpha", 30);
            static_cast<ASObj*>(spData.operator->())->SetIntMember("mapAlpha", 100);
        }
#ifndef MS2_GMS2
        else {
            float fScale = 1.0f;
            int nBgAlpha = 30;
            int nMapAlpha = 100;
            int nWidth = 0;
            int nHeight = 0;
            nWidth = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(spData->GetMember("width")))->GetInt();
            nHeight = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(spData->GetMember("height")))->GetInt();
            nMapAlpha = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(spData->GetMember("mapAlpha")))->GetInt();
            nBgAlpha = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(spData->GetMember("bgAlpha")))->GetInt();
            fScale = static_cast<float>(((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(spData->GetMember("scale")))->GetNumber());
        }
#endif  // !MS2_GMS2
        ASArray showEntities(2);
        for (POSITION pos = m_showAttrs.GetStartPosition(); pos != 0; m_showAttrs.GetNext(pos)) {
            ASObj entry(2);
            ShowAttrMap::CPair* pPair = m_showAttrs.GetAt(pos);
            if (pPair != 0) {
                MS2Ptr<TShowAttr> spAttr = pPair->m_value;
                if (spAttr == 0)
                    continue;
                const CString& strKey = pPair->m_key;
                entry.SetStringMember("layer", strKey);
                entry.SetIntMember("state", spAttr->m_state);
                entry.SetWStringMember("textKey", spAttr->m_key);
                entry.SetIntMember("displayOrder", spAttr->m_order);
                entry.SetStringMember("iconSuffix", strKey);
            }
            showEntities.PushValue(entry.GetValue());
        }
        static_cast<ASObj*>(spData.operator->())->FUN_1409adbe0("showentity", Scaleform::GFx::Value(showEntities.GetValue()));
        int nSelected = 0;
        ASArray channels(2);
        m_channel = GetCurrentChannel();
        UIServerListDialog* pServerList = Unk_MmGetDialog<UIServerListDialog>();
        if (pServerList != 0)
            pServerList->FUN_141ad2f60(channels, &nSelected, m_channel);
        static_cast<ASObj*>(spData.operator->())->FUN_1409adbe0("channel", Scaleform::GFx::Value(channels.GetValue()));
        static_cast<ASObj*>(spData.operator->())->SetIntMember("selectedchannel", nSelected);
        CStringW strGroup;
        if (DAT_143ab0248 != 2)
            strGroup = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x17, ((class Unk_MmWorld*)WorldService::GetInstance())->GetFieldChannelGroupId());
        static_cast<ASObj*>(spData.operator->())->SetWStringMember("channelprefix", GetStringCommonByKey(L"s_word_ch"));
        static_cast<ASObj*>(spData.operator->())->SetWStringMember("channelgroup", strGroup);
        static_cast<ASObj*>(spData.operator->())->SetWStringMember("mapAlphaPrefix", GetStringCommonByKey(L"s_word_minimap_alpha"));
        static_cast<ASObj*>(spData.operator->())->SetWStringMember("bgAlphaPrefix", GetStringCommonByKey(L"s_word_mapbg_alpha"));
    }
    m_30->Invoke("initData", spData->GetValue());
}
MS2_REPLACE_METHOD(0x141a3c150, UIMinimapDialog, BuildUIData, 3442, 0x5796E527);

// @0x141a3d080
void UIMinimapDialog::AddProxy(ProxyPtr spProxy)
{
    if (m_30 == 0)
        return;
    if (m_proxies.Lookup(spProxy) != 0)
        return;
    if (spProxy->IsOtherPlayer() || spProxy->IsSelf()) {
        ASObj data(2);
        if (BuildPlayerData(data, spProxy))
            m_30->Invoke("createPlayer", data.GetValue());
    }
    EntityPtr spEntity(0);
    if (spProxy->IsSelf()) {
        spEntity.AssignRaw(new UIMinimapEntityProxy(spProxy->m_proxyId, 0));
        spEntity->m_icon = s_strPlayer;
        spEntity->m_layer = s_strLayerPlayer;
        spEntity->m_position = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition()));
        spEntity->m_visible = true;
        spEntity->m_state = s_strIdle;
        m_player = spEntity;
    } else if (spProxy->IsOtherPlayer()) {
        spEntity.AssignRaw(new UIMinimapEntityProxy(spProxy->m_proxyId, 1));
        spEntity->m_icon = s_strOther;
        spEntity->m_position = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition()));
        spEntity->m_visible = true;
        spEntity->m_text = spProxy->GetName();
        spEntity->m_showText = false;
        spEntity->m_showGuide = false;
        UpdateOtherPlayer(spProxy, spEntity);
    } else if (spProxy->FUN_1416c2090()) {
        spEntity.AssignRaw(new UIMinimapEntityProxy(spProxy->m_proxyId, 2));
        if (MS2Ptr<CNpcData /*GMS2 NpcDataCli*/> spNpc = spProxy->GetNpcData()) {
            spEntity->m_text = spProxy->GetName();
            spEntity->m_position = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition()));
            UpdateNpc(spProxy, spEntity);
        }
    } else if (spProxy->FUN_1416c21c0()) {
        spEntity.AssignRaw(new UIMinimapEntityProxy(spProxy->m_proxyId, 3));
        spEntity->m_text = spProxy->GetName();
        spEntity->m_position = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spProxy->GetPosition()));
        UpdatePet(spProxy, spEntity);
    } else if (spProxy->HasPortal()) {
        spEntity.AssignRaw(new UIMinimapEntityProxyPortal(spProxy->m_proxyId));
        if (spProxy->FUN_1416c2110())
            UpdatePortal(spProxy, spEntity, true);
    }
    if (FUN_141a3e7d0(spEntity))
        m_proxies.SetAt(spProxy, spEntity);
    if (spEntity->m_64)
        m_212 = true;
}

// @0x141a3e7d0
bool UIMinimapDialog::FUN_141a3e7d0(EntityPtr spEntity)
{
    if (m_30 == 0)
        return false;
    if (spEntity == 0 || spEntity->m_icon.IsEmpty())
        return false;
    ASObj data(2);
    spEntity->BuildData(data, m_viewport);
    Scaleform::GFx::Value value = m_30->Invoke("createEntity", data);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject()) {
        spEntity->m_clip = FUN_1409b40c0(m_28, value);
        if (static_cast<ASMovieClip*>(spEntity->m_clip) != 0)
            return true;
    }
    return false;
}

// @0x141a3eed0
void UIMinimapDialog::BuildNamed()
{
    ATL::CAtlArray<MS2Ptr<CInteractObject> > objects;
    WorldService::GetInstance()->GetInteractObjects(&objects);   // C3: WorldService (worldservice.h)
    for (size_t i = 0; i < objects.GetCount(); ++i)
        AddNamedObject(objects[i]);
}
MS2_REPLACE_METHOD(0x141a3eed0, UIMinimapDialog, BuildNamed, 166, 0x633A6A4C);

// @0x141a3f570
void UIMinimapDialog::RemoveField()
{
    if (m_30 == 0)
        return;
    if (static_cast<ASMovieClip*>(m_clip228) != 0) {
        m_30->Invoke("removeField");
        m_clip228 = 0;
    }
}
MS2_REPLACE_METHOD(0x141a3f570, UIMinimapDialog, RemoveField, 134, 0x60F6F4E1);

// @0x141a3f600
void UIMinimapDialog::RemoveProxy(ProxyPtr spProxy)
{
    if (spProxy == 0)
        return;
    EntityPtr spEntity(0);
    if (m_proxies.Lookup(spProxy, spEntity)) {
        FUN_141a3f730(spEntity->m_clip, spProxy);
        m_proxies.RemoveKey(spProxy);
    }
}

// @0x141a3f730
void UIMinimapDialog::FUN_141a3f730(MS2Ptr<ASMovieClip> spClip, ProxyPtr spProxy)
{
    if (m_30 == 0 || spClip == 0)
        return;
    CString strChar;
    if ((static_cast<CProxyGameObject*>(spProxy) != 0 ? true : false) && reinterpret_cast<__int64>(spProxy->GetCharacterId()) != 0)
        strChar = FUN_140719530(reinterpret_cast<__int64>(spProxy->GetCharacterId()));
    static_cast<Unk_MmScript*>(m_30.operator->())->FUN_141a46b60("removeEntity", spClip->GetValue(), strChar);
}

// @0x141a3f930
void UIMinimapDialog::RemoveEntity(EntityPtr spEntity)
{
    if (spEntity == 0)
        return;
    FUN_141a3f730(spEntity->m_clip, ProxyPtr(0));
}

// @0x141a46c90
void UIMinimapDialog::RemoveEntities(EntityMap& map)
{
    if (map.IsEmpty())
        return;
    for (POSITION pos = map.GetStartPosition(); pos != 0; map.GetNext(pos)) {
        EntityPtr spEntity = map.GetValueAt(pos);
        if (spEntity == 0)
            continue;
        FUN_141a3f730(spEntity->m_clip, ProxyPtr(0));
    }
}

// @0x141a46dc0
void UIMinimapDialog::RemoveNamedEntities(NamedMap& map)
{
    if (map.IsEmpty())
        return;
    for (POSITION pos = map.GetStartPosition(); pos != 0; map.GetNext(pos)) {
        EntityPtr spEntity = map.GetValueAt(pos);
        if (spEntity == 0)
            continue;
        FUN_141a3f730(spEntity->m_clip, ProxyPtr(0));
    }
}

// @0x141a46ef0
void UIMinimapDialog::RemoveProxyEntities(ProxyMap& map)
{
    if (map.IsEmpty())
        return;
    for (POSITION pos = map.GetHeadPosition(); pos != 0; map.GetNext(pos)) {
        ProxyPtr spProxy = map.GetKeyAt(pos);
        EntityPtr spEntity = map.GetValueAt(pos);
        if (spEntity == 0)
            continue;
        FUN_141a3f730(spEntity->m_clip, spProxy);
    }
}

// @0x141a47060
void UIMinimapDialog::RemoveBuddyEntities(BuddyMap& map)
{
    if (map.IsEmpty())
        return;
    for (POSITION pos = map.GetStartPosition(); pos != 0; map.GetNext(pos)) {
        EntityPtr spEntity = map.GetValueAt(pos);
        if (spEntity == 0)
            continue;
        FUN_141a3f730(spEntity->m_clip, ProxyPtr(0));
    }
}

// @0x141a47190
void UIMinimapDialog::RemovePingEntities(PingMap& map)
{
    if (map.IsEmpty())
        return;
    for (POSITION pos = map.GetHeadPosition(); pos != 0; map.GetNext(pos)) {
        EntityPtr spEntity = map.GetValueAt(pos);
        if (spEntity == 0)
            continue;
        FUN_141a3f730(spEntity->m_clip, ProxyPtr(0));
    }
}

#ifdef MS2_GMS2
void UIMinimapDialog::RemoveMarkEntities(MarkMap& map)
{
    if (map.IsEmpty())
        return;
    for (POSITION pos = map.GetHeadPosition(); pos != 0; map.GetNext(pos)) {
        EntityPtr spEntity = map.GetValueAt(pos);
        if (spEntity == 0)
            continue;
        FUN_141a3f730(spEntity->m_clip, ProxyPtr(0));
    }
}
#endif  // MS2_GMS2


// @0x141a472c0
void ASObj::FUN_141a472c0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}

// @0x141a3f9f0
void UIMinimapDialog::RemoveBuddyHome(MS2Ptr<CBuddy> spBuddy)
{
    if (spBuddy == 0)
        return;
    int nField = spBuddy->FUN_1401cc3e0();
    if (static_cast<unsigned int>(nField) > 0) {
        unsigned __int64 nHome = spBuddy->GetId();
        EntityPtr spEntity(0);
        if (m_buddies.Lookup(nHome, spEntity))
            RemoveEntity(spEntity);
        else
            RemovePortalHome(nField, nHome);
    }
}

// @0x141a3fb10
void UIMinimapDialog::RemoveAllEntities()
{
    RemoveEntity(m_taxi);
    RemoveEntity(m_return);
    RemoveEntity(m_telescope);
    RemoveEntity(m_player);
    m_clip238 = 0;
    RemoveProxyEntities(m_proxies);
    RemovePingEntities(m_pings);

#ifdef MS2_GMS2
    RemoveMarkEntities(m_marks);
#endif  // MS2_GMS2
    RemoveProxyEntities(m_proxies);
    RemoveBuddyEntities(m_buddies);
    RemoveNamedEntities(m_named);

#ifdef MS2_GMS2
    RemoveEntities(m_apartments);
#endif  // MS2_GMS2
    RemoveEntities(m_triggers);
    RemoveEntities(m_objects);
    ClearEntityContainers();
}
MS2_REPLACE_METHOD(0x141a3fb10, UIMinimapDialog, RemoveAllEntities, 513, 0xEBDDB7DE);

// @0x141a3fd20
void UIMinimapDialog::ClearEntityContainers()
{
    m_taxi = 0;
    m_return = 0;
    m_telescope = 0;
    m_player = 0;
    m_pings.RemoveAll();

#ifdef MS2_GMS2
    m_marks.RemoveAll();
#endif  // MS2_GMS2
    m_proxies.RemoveAll();
    m_buddies.RemoveAll();
    m_named.RemoveAll();

#ifdef MS2_GMS2
    m_apartments.RemoveAll();
#endif  // MS2_GMS2
    m_triggers.RemoveAll();
    m_objects.RemoveAll();
    m_homes.RemoveAll();
}
MS2_REPLACE_METHOD(0x141a3fd20, UIMinimapDialog, ClearEntityContainers, 231, 0x2297E1D9);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc01c0-0x142cc0d10 .text$yd
