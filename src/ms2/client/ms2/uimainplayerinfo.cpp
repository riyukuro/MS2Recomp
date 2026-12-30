// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Original: ?\uimainplayerinfo.cpp (.text$mn
// 0x1419ee140-0x1419f55d0, .text$di 0x140116360-0x1401166e0).
//
// UIMainPlayerInfo: the HUD panel of the local player (see uimainplayerinfo.h). The tail of the unit is template glue:
// the CAtlMap<int, MS2Ptr<AdditionalCli> > of the pending buffs, the Delegate<void(NotifyObject*)> impl of the three
// notice handlers, UISwfEntity::GetChild<ASEffectManager> and the (CStringW, float) localized-string formatter.
// MS2-UNIT: ?\uimainplayerinfo.cpp
// MS2-RANGE: 0x140116360-0x1401166e0 .text$di
// MS2-RANGE: 0x1419ee140-0x1419f55d0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VAdditionalCli@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VAdditionalCli@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1419f4670 ; unique
// MS2-PIN: ?vfunc_48@UIMainPlayerInfo@@UEAAHXZ 0x1419f4800 ; unique
// MS2-PINS-END tplpin
#include "ms2/placeholder/ms2stdafx.h"
#include "uimainplayerinfo.h"
#include "ms2/client/ms2/additionalcli.h"   // AdditionalCli / AdditionalCustomCli (the buff records)
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/notifykeytable.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/ms2format.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ms2ptr_impl.h"

// ---- statics (the exe runs them in this order: the refresh timer, the shared header, the handle, the condition, the
// key input, the error text, then a second copy of the shared header without the handle) ----

static Unk_AsTimer s_refreshTimer;                                                         // @0x140116360
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/uimainplayerinfo_statics.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/cubecraft_2.h"
#include "ms2/client/ms2/skillslot.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/skillslotbag_gms2.h"
#endif  // MS2_GMS2
#include "ms2/client/ms2/skillsystem.h"   // C3: CSkillSystem::GetSkillSet
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above
#include "ms2/client/ms2/uirenderview.h"
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/placeholder/ssquickentry.h"
#include "ms2/placeholder/cskillsettable.h"
#include "ms2/placeholder/intervaltimer.h"  // C3: Unk_IntervalTimer::Check (0x140268870)
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/commonfiles/achievedata.h"
#include "ms2/gfxui/notifyhandler.h"
#include "ms2/placeholder/crideedata.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#endif  // MS2_GMS2
class CubeMapInformationService;   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#undef MS2_STATICS_A_BEFORE_CONDITION
static UICommon::CMyPCKeyInputController s_keyInput;                                       // @0x140116510
static CString s_strNotThisPlace = "system_notice_error_warningNotThisPlace";              // @0x140116540
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // @0x140116570
static CString s_strSkill2 = "skill";                                                      // @0x140116630
static CString s_strStun2 = "stun";                                                        // @0x140116660
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);                        // @0x140116690

// ---- unit-local views of exe types (names assumed; layouts only as far as this unit reads them) ----

class Unk_LgRoot { public: Scaleform::GFx::Value FUN_140ea5e70(const char* szMethod, unsigned short a1); };   // the (string, ushort) invoke helper, defined by uileveluppackagedialog.cpp
class Unk_MpScript : public AScript
{
public:
    // the AS objects of the movie (helpers of the Invoke family that only this unit uses)
    MS2Ptr<ASEffectManager> GetEffectManager(const CString& strName);
};
// The (int, int, int) invoke helper, defined as Unk_EpEntity:: by uiepprogress.cpp.
class Unk_EpEntity { public: Scaleform::GFx::Value FUN_141931d80(const char* szMethod, int a1, int a2, int a3); };
#define MP_AS(p) reinterpret_cast<Unk_MpScript*>((p).operator->())
class Unk_RsScript { public: Scaleform::GFx::Value FUN_14129cce0(const char* szMethod, int a1, CStringW a2); };   // C3: unit-local view (def in unit_14129ba60); Invoke(int, string)

// The portrait clip: slot 24 shows it.
class Unk_MpInfoClip : public ASUIComponent
{
public:
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23();
    virtual void vfunc_24(bool bShow);
};

class ASDialog : public ASDisplayObject
{
public:
};

// The shortkey slots of the slot manager.
class Unk_MpWnd;
class Unk_MpSlot
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void vfunc_10();                                            // refresh
    virtual void vfunc_11();                                            // clear the cooldown
};
class Unk_MpSlotBar : public SkillSlotBag
{
public:
};
class Unk_MpSlotBox
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void vfunc_11(void* p);
    virtual void vfunc_12(void* p);
};
SkillSlotBag* FUN_141763cb0(NotifyContext::BindData* pWnd);
DragSlotBag* GetDragSlotBag(NotifyContext::BindData* pWnd);
class SkillSlot* FUN_141761e60(class DragSlot*);   // C3: was FUN_141761e60
void FUN_1417634a0(const CString& strName);                             // drop the slot bar
void FUN_1417633f0(const CString& strName, int nCount);                 // create the slot bar


// The skill set of the player.

// The key table.
// C3: Unk_MpKeyPages was CKeyTable::m_quickSlots (ckeytable.h), CAtlArray<CAtlMap<unsigned, Unk_SsQuickEntry>>
class CKeyTable   // C3: member view (real class not in this TU)
{
public:
    int FindKeyBySlotAndPriority(int, int);
    __int64 GetKeyAction(int);
    int FindQuickSlotBySkillAndItemUid(int, __int64);
    void FUN_14142f1c0(int, int, __int64);
    void SetQuickSlotPage(int, bool);
    void SendKeyTableMode1(int);
    int FindKeyByActionAndPriority(__int64, int);
    void LoadKeySetting(CString);
    CStringW FUN_141431820(int);
    bool GetQuickSlotEntry(unsigned nSlot, Unk_SsQuickEntry& entry);
    void ApplySkillSetToQuickSlots(MS2Ptr<CSkillSet> spSet);
    int FUN_140a700b0();                                    // the current quick slot page

#ifdef MS2_GMS2
    void FUN_14142ef50(int nSkillId, int nItemId, __int64 nItemUid, unsigned nCount);
#endif  // MS2_GMS2
};

#ifdef MS2_GMS2
inline int CKeyTable::FUN_140a700b0()
{
    return *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x1a8);   // the page
}

int IsSubtype2ItemId(int nItemId);

class Unk_MpGmsItem     // the item member only this window calls
{
public:
// @gms 0x140338800 ?IsSurvivalItem@Unk_MpGmsItem@@QEAAHXZ
    int IsSurvivalItem();
};
#endif  // MS2_GMS2
class Unk_MpKeyTable
{
public:
    int GetPageCount();
    char m_pad_00[0x1a0 /*GMS2 0x1b0*/];
    ATL::CAtlArray<ATL::CAtlMap<unsigned int, Unk_SsQuickEntry> > m_1a0;   // +0x1a0 the pages (CKeyTable::m_quickSlots)
};
class Unk_SoundSink* GetKeyTable();   // C3: was GetKeyTable

// @0x1419f4760
int Unk_MpKeyTable::GetPageCount()
{
    return (int)m_1a0.GetCount();
}

void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
struct Unk_MpCfgData { bool m_bExpand; bool m_bShowSkillName; };
struct Unk_GpState; class Unk_GpSettings;
Unk_GpState* GetGamepadState(Unk_GpSettings* p);   // C3: the real function (0x140a58500, gameoptiongamepad.cpp)
class MS2InputService* FUN_140a58540();   // C3: was FUN_140a58540
class CMyCharacter   // C3: member view (cmycharacter.h needs MS2_THIS_FILE via stream.h)
{
public:
    bool FUN_140d9f5d0(int nIndex);
    CStringW FUN_140d9f600(int nIndex);
};
class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410

class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class Unk_ItemEventSystem   // C3: member view (real class not in this TU)
{
public:
    void FUN_1419cae20(UIItemEventListener*);
    void FUN_1419caeb0(UIItemEventListener*);
};
class Unk_MpItemEvents
{
public:
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher

// The mount of the player.
class Ridee : public PCBase { public: MS2SvrPtr<CRideeData> GetData(); };   // C3: member view (held through efd::SmartPointer<Ridee>)

// The ridee avatar (UIAvatarRidee, 0xd8; slot 1 binds the event listener, slot 28 forwards the render target).
class Unk_ModelViewCamera   // C3: uimodelview.h's camera preset (0x30); was Unk_MpCamData (typedef below)
{ public:
    Unk_ModelViewCamera();                                              // 0x140cb13b0
    NiPoint3 m_eye;
    NiPoint3 m_target;
    float m_18, m_1c, m_20, m_24;                                       // the ctor zeroes +0x18..+0x24
    int m_28;                                                           // 1
    int m_2c;                                                           // 0
}; typedef Unk_ModelViewCamera Unk_MpCamData;

#ifdef MS2_GMS2
// The camera preset is set up in place in the global client.
__forceinline Unk_ModelViewCamera::Unk_ModelViewCamera()
    : m_eye(NiPoint3::ZERO), m_target(NiPoint3::ZERO)
{
    m_18 = 0.0f;
    m_1c = 0.0f;
    m_20 = 0.0f;
    m_24 = 0.0f;
    m_28 = 1;
    m_2c = 0;
}
#endif  // MS2_GMS2
class Unk_MpCamera
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void vfunc_13(const Unk_MpCamData& data);
};
class UIAvatarBase
{
public:
    efd::SmartPointer<UIRenderView> GetView();
};
class UIAvatarRidee
{
public:
    UIAvatarRidee(MS2SvrPtr<CRideeData> spMount);                       // 0x1418bdfd0 (the mount by value)
    virtual void s0();
    virtual void vfunc_1(void* pListener);
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void s26(); virtual void s27();
    virtual void vfunc_28(void* p1, TPtr<Unk_UISwfEntity_25> p2, void* p3, void* p4);
    MS2SvrPtr<CRideeData> GetRow();                                     // 0x1418be810
    char m_pad_08[0xd0];
};
MS2_CHECK_SIZE(UIAvatarRidee, 0xd8);

// The ride-off request (0x28 bytes, ctor(int) 0x14031b2a0).
class RideOffActionRidingUI { public: RideOffActionRidingUI(int n); char m_pad_00[0x28]; };   // C3: view (rideonaction.h needs MS2_THIS_FILE)

// The ridee controller of the player ("remove" / "create" messages).
class Unk_MpRideeCtl : public Unk_PCCubeCraft
{
};
struct Unk_MpWeaponRow { char m_pad_00[0x18]; __int64 m_18; };
class Cube;
template <> MS2Ptr<Cube>::MS2Ptr(Cube* p /*GMS2 p, int bAddRef*/);                              // 0x140884fb0
template <> MS2Ptr<Cube>::~MS2Ptr();                                    // 0x140885120
template <> MS2Ptr<Cube>::operator Cube*() const;                       // 0x140885330
template <> Cube* MS2Ptr<Cube>::operator->() const;                     // 0x140885350
class CubeMapInformationService { public: Cube* GetCubeAtPoint(Vector3 pt); };   // C3: member view (cubemapinformationservice_3.h)
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* pObject);   // 0x1401cd0b0
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();                             // 0x1401cd150
template <> efd::SmartPointer<CubeMapInformationService>::operator CubeMapInformationService*() const;        // 0x140885310
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext

#ifndef MS2_GMS2
// The actor state of the player.
class JobSystem   // C3: member view (jobsystem.h needs MS2_THIS_FILE)
{
public:
    JobDataPtr GetJobData();
};
#else   // MS2_GMS2
#include "ms2/commonfiles/jobsystem_gms2.h"
#endif  // !MS2_GMS2
#include "ms2/client/ms2/additionalclilist.h"   // C3: AdditionalCliList (the local member view is gone)
//
//
//
//
//
class Unk_MpStat { public:   };

class Unk_MpPC : public MyPC
{
public:
};
class Unk_MpWorld : public WorldService { public: Unk_MpPC* GetLocalPlayer();};


// The achievement of a progress notice.
class CAchieve   // C3: member view (real class not in this TU)
{
public:
    __int64 GetGoal();
    unsigned int GetId();
    __int64 GetProgress();
    int GetState();
    MS2Ptr<CAchieveData> GetDataRef();

#ifdef MS2_GMS2
    char m_pad_00[0x20];
    MS2Ptr<CAchieveData> m_pData;                                       // +0x20
    char m_pad_30[0x18];
    unsigned int m_nId;                                                 // +0x48
    int m_nState;                                                       // +0x4c
    char m_pad_50[0x18];
    __int64 m_nCount;                                                   // +0x68
#endif  // MS2_GMS2
};

#ifdef MS2_GMS2
__forceinline unsigned int CAchieve::GetId() { return m_nId; }
__forceinline __int64 CAchieve::GetProgress() { return m_nCount; }
__forceinline int CAchieve::GetState() { return m_nState; }
__forceinline MS2Ptr<CAchieveData> CAchieve::GetDataRef() { return m_pData; }
#endif  // MS2_GMS2
class Unk_MpAchieve
{
public:
    char m_pad_00[0x18];
    float m_18;                                                         // +0x18 last notified percentage
};

class CItemData;
class CItem
{
public:
    class Unk_ItemEquipData* GetData();   // citem.h's return type; the callers cast to CItemData
    __int64 GetItemUid();
    int GetItemId();
    int HasCubeTextureMesh();
    int FUN_140526010();
};
class CItemData   // C3: member view for the former free stand-ins
{
public:
    int GetSkillId();
    bool FUN_14053e460();
};
#define MP_ITEM(p) static_cast<CItem*>(p)

void FUN_14151f200();
bool FUN_140930d70();
int FUN_1418dd0c0();
int FUN_1418dd110();
int GetServerTick();
void FUN_141b706a0(unsigned int, unsigned int*, unsigned int*, unsigned int*);   // C3: was FUN_141b706a0
bool IsNearlyEqual(float a, float b);
void ShowSystemNotice(const CStringW& str, int a, int b);
CStringW GetStringByKey(CStringW strKey);
CStringW BlockFormat(int nId);
int PlaySystemSound(const CString& a, const CString& b);
CStringW FUN_14093b970(int nId);
extern unsigned int DAT_143af3960;                                      // pending refresh flags of the panel

// The localized-string formatter (see partyvotecli.cpp): the (CStringW, float) instance is this unit's COMDAT.
CStringW FUN_14028dfa0(const CStringW&, const fmt::ArgList&);
namespace fmt { namespace internal {
struct Unk_MpFormatter { typedef wchar_t Char; };
template <typename T> inline ULongLong mp_make_type(const T& arg) { return MakeValue<Unk_MpFormatter>::type(arg); }
struct Unk_MpArgType {
    ULongLong type;
    Unk_MpArgType() : type(0) {}
    template <typename T> Unk_MpArgType(const T& arg) : type(mp_make_type(arg)) {}
};
inline ULongLong mp_make_type(Unk_MpArgType t0 = Unk_MpArgType(), Unk_MpArgType t1 = Unk_MpArgType(), Unk_MpArgType t2 = Unk_MpArgType(),
                              Unk_MpArgType t3 = Unk_MpArgType(), Unk_MpArgType t4 = Unk_MpArgType(), Unk_MpArgType t5 = Unk_MpArgType(),
                              Unk_MpArgType t6 = Unk_MpArgType(), Unk_MpArgType t7 = Unk_MpArgType(), Unk_MpArgType t8 = Unk_MpArgType(),
                              Unk_MpArgType t9 = Unk_MpArgType(), Unk_MpArgType t10 = Unk_MpArgType(), Unk_MpArgType t11 = Unk_MpArgType(),
                              Unk_MpArgType t12 = Unk_MpArgType(), Unk_MpArgType t13 = Unk_MpArgType(), Unk_MpArgType t14 = Unk_MpArgType()) {
    return t0.type | (t1.type << 4) | (t2.type << 8) | (t3.type << 12) | (t4.type << 16) | (t5.type << 20) |
           (t6.type << 24) | (t7.type << 28) | (t8.type << 32) | (t9.type << 36) | (t10.type << 40) |
           (t11.type << 44) | (t12.type << 48) | (t13.type << 52) | (t14.type << 56);
}
} }
#define MP_REF(n) fmt::internal::MakeValue<fmt::internal::Unk_MpFormatter>(v##n)
#define MP_WRAP(n) \
    template <FMT_GEN(n, FMT_MAKE_TEMPLATE_ARG)> \
    inline CStringW FUN_14028dfa0(CStringW arg1, FMT_GEN(n, FMT_MAKE_ARG)) { \
        const fmt::internal::ArgArray<n>::Type array = {FMT_GEN(n, MP_REF)}; \
        return FUN_14028dfa0(arg1, fmt::ArgList(fmt::internal::mp_make_type(FMT_GEN(n, FMT_MAKE_REF2)), array)); \
    }
MP_WRAP(2)

void XmlSetAttr(class TiXmlElement*, char const*, int);   // C3: was FUN_140873ca0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
void FUN_1419f37f0(unsigned int nFlags);
Unk_MpRideeCtl* FUN_1419f3810();

// ---- template glue ----

// @0x1419f3990
MS2Ptr<ASEffectManager> CreateEffectManager(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<ASEffectManager> sp(new ASEffectManager(v, nMovieId));
    return sp;
}

// @0x1419f3a40
MS2Ptr<ASEffectManager> Unk_MpScript::GetEffectManager(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(v))->IsObject())
        return CreateEffectManager(m_nMovieId, v);
    return MS2Ptr<ASEffectManager>(0);
}

// @0x1419f3b00
template <> MS2Ptr<ASEffectManager> UISwfEntity::GetChild<ASEffectManager>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASEffectManager>(0);
    return MP_AS(m_30)->GetEffectManager(strName);
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#ifdef MS2_GMS2
// the map of waiting buffs: the removal by key is expanded at its three uses
// MS2_GMS2_LIB forceinline ATL::CAtlMap<int, MS2Ptr<AdditionalCli> >::RemoveKey
#endif  // MS2_GMS2

// @0x1419ee140
UIMainPlayerInfo::UIMainPlayerInfo()
    : m_playerInfo(0), m_effectManager(0), m_pending(17, 0.75f, 0.25f, 2.25f, 10), m_strSlotName("SlotInfo.skill"),
      m_nLastTick(0), m_bInfinity(0), m_bSkillMinimize(0), m_bCommonMinimize(0), m_nSlotMode(0), m_nHideMask(0),
      m_ridee(0), m_camera(0)
{
    ResetGauges();
    m_80 = 1;
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyDebugState", Delegate<void(NotifyObject*)>(this, &UIMainPlayerInfo::OnDebugStateNotify));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyShortkeyPage", Delegate<void(NotifyObject*)>(this, &UIMainPlayerInfo::OnShortkeyPageNotify));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifySkillSetMode", Delegate<void(NotifyObject*)>(this, &UIMainPlayerInfo::OnSkillSetModeNotify));
}

// @0x1419ee5d0
UIMainPlayerInfo::~UIMainPlayerInfo()
{
    m_effectManager = 0;
    m_playerInfo = 0;
    m_pending.RemoveAll();
    m_ridee = 0;
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    ((Unk_ItemEventSystem*)(Unk_MpItemEvents*)(((class Unk_MpItemEvents*)GetItemEventDispatcher())))->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyDebugState", Delegate<void(NotifyObject*)>(this, &UIMainPlayerInfo::OnDebugStateNotify));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyShortkeyPage", Delegate<void(NotifyObject*)>(this, &UIMainPlayerInfo::OnShortkeyPageNotify));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifySkillSetMode", Delegate<void(NotifyObject*)>(this, &UIMainPlayerInfo::OnSkillSetModeNotify));
}

// @0x1419eea30
CString UIMainPlayerInfo::GetTypeName()
{
    return "MainPlayerInfo";
}

// @0x1419eea80
int UIMainPlayerInfo::vfunc_il1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}

// @0x1419eead0
int UIMainPlayerInfo::vfunc_oa0_1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}

// @0x1419eeb20
int UIMainPlayerInfo::vfunc_53(void* pCfg)
{
    XmlSetAttr((class TiXmlElement*)(pCfg), "skillMinimize", m_bSkillMinimize);
    XmlSetAttr((class TiXmlElement*)(pCfg), "commonMinimize", m_bCommonMinimize);
    return 1;
}

// @0x1419eeb80
int UIMainPlayerInfo::vfunc_54(void* pCfg)
{
    XmlGetAttr((class TiXmlElement*)(pCfg), "skillMinimize", m_bSkillMinimize);
    XmlGetAttr((class TiXmlElement*)(pCfg), "commonMinimize", m_bCommonMinimize);
    return 1;
}

// @0x1419eebe0
int UIMainPlayerInfo::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

// @0x1419eec10
void UIMainPlayerInfo::vfunc_67()
{
    UIBuiltInDialog::vfunc_67();
    FUN_1417634a0(GetSlotName());
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    ((Unk_ItemEventSystem*)(Unk_MpItemEvents*)(((class Unk_MpItemEvents*)GetItemEventDispatcher())))->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    m_effectManager = 0;
    m_playerInfo = 0;
    m_ridee = 0;
    m_pending.RemoveAll();
    m_nHideMask = 0;
}

// @0x1419eed40
void UIMainPlayerInfo::OnLoadInit()
{
    UIBuiltInDialog::OnLoadInit();
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    m_nEP[0] = pPc->FUN_141670a00(10);
    m_nHP[0] = pPc->FUN_141670a00(4);
    m_nSP[0] = pPc->FUN_141670a00(7);
    m_nEP[1] = pPc->FUN_141670a30(10);
    m_nHP[1] = pPc->FUN_141670a30(4);
    m_nSP[1] = pPc->FUN_141670a30(7);
    if ((m_effectManager = GetChild<ASEffectManager>("m_effectManager")).get())
    {
        int nMax = 0x15;
        int nColumns = 7;
        bool bUp = true;
        m_effectManager->SetE0(5);
        m_effectManager->SetMax(0x15);
        m_effectManager->SetColumns(7);
        m_effectManager->SetUp(true);
        UpdateEffectPositions();
        for (POSITION pos = m_pending.GetStartPosition(); pos != 0; m_pending.GetNext(pos))
            AddBuffEffect(m_pending.GetValueAt(pos));
        m_pending.RemoveAll();
    }
    SetInfinity(!((AdditionalCliList*)(Unk_MpStat*)(((Unk_MpStat*)((PCBase*)(Unk_MpPC*)(pPc))->FUN_1416749a0())))->IsInfinitySP() ? 1 : 0, 1);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
    ((Unk_ItemEventSystem*)(Unk_MpItemEvents*)(((class Unk_MpItemEvents*)GetItemEventDispatcher())))->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
}

// @0x1419ef110
void UIMainPlayerInfo::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    m_nSlotMode = 0;
    m_playerInfo = GetChild<ASUIComponent>("m_playerInfo");
    ChangeSkillSlot(reinterpret_cast<Unk_MpCfgData*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance())))->m_bExpand);
    InitPlayerInfo();
    RefreshQuickSlots();
    vfunc_oa0_20(pPc->IsRiding());
    if (ASDialog* dialog = dynamic_cast<ASDialog*>((AScript*)m_30))
    {
#ifndef MS2_GMS2
        dialog->Invoke("enabledExpansionSlotToggle", 1);
        dialog->FUN_1409ba0d0("expansionSlotActive", m_bSkillMinimize, m_bCommonMinimize);
#else   // MS2_GMS2
        MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), false);
        if (!(spField.get() && spField->IsSurvivalField()))
        {
            dialog->Invoke("enabledExpansionSlotToggle", 1);
            dialog->FUN_1409ba0d0("expansionSlotActive", m_bSkillMinimize, m_bCommonMinimize);
        }
        else
        {
            dialog->FUN_1409ba0d0("expansionSlotActive", 0, 1);
            dialog->Invoke("enabledExpansionSlotToggle", 0);
        }
#endif  // !MS2_GMS2
    }
    int nPage = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FUN_140a700b0() + 1;
    SetShortkeyPageNumber(nPage);
}

// @0x1419ef330
void UIMainPlayerInfo::vfunc_26()
{
    UIDialog::vfunc_26();
    m_effectManager = 0;
    UnloadRenderTarget();
}

// @0x1419ef370
void UIMainPlayerInfo::vfunc_43()
{
    if (ASDialog* dialog = dynamic_cast<ASDialog*>((AScript*)m_30))
        dialog->vfunc_2(2, 0, (FUN_1418dd0c0() + FUN_1418dd110()) * -1);
}

// @0x1419ef400
int UIMainPlayerInfo::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (pMsg->FUN_1422e4520() == 0)
    {
        int nType = pMsg->PopInt();
        if (nType == 0)
        {
            CStringW strCmd = pMsg->FUN_1422b8f40();
            if (strCmd == "remove")
            {
                if (Unk_MpRideeCtl* pCtl = FUN_1419f3810())
                {
                    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd4))
                    {
                        efd::SmartPointer<CubeMapInformationService> phys(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
                        if (phys.operator CubeMapInformationService*() != 0)
                        {
                            MS2Ptr<Cube> weapon(reinterpret_cast<CubeMapInformationService*>(phys.operator->())->GetCubeAtPoint(pCtl->GetPtCell()));
                            if (weapon.operator Cube*() != 0)
                            {
                                if (Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()))
                                    pPc->FUN_14152f140(reinterpret_cast<Unk_MpWeaponRow*>(weapon.operator->())->m_18);
                            }
                        }
                    }
                    pCtl->FUN_1410abb40();
                }
            }
            else if (strCmd == "create")
            {
                if (Unk_MpRideeCtl* pCtl = FUN_1419f3810())
                    pCtl->ConfirmPlacement();
            }
        }
        FUN_14151f200();
    }
    return 1;
}

// @0x1419ef5f0
int UIMainPlayerInfo::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData args;
    if (_stricmp("OnToggleSkillExpansionSlot", szMethod) == 0)
    {
#ifndef MS2_GMS2
        if (args.SetArgsIfAny(pArgs, nArgs) != 0)
            m_bSkillMinimize = args.PopBool();
#else   // MS2_GMS2
        // a survival field has a fixed slot layout
        MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), false);
        if (!(spField.get() && spField->IsSurvivalField()) && args.SetArgsIfAny(pArgs, nArgs) != 0)
            m_bSkillMinimize = args.PopBool();
#endif  // !MS2_GMS2
        return 1;
    }
    else if (_stricmp("OnToggleCommonExpansionSlot", szMethod) == 0)
    {
#ifndef MS2_GMS2
        if (args.SetArgsIfAny(pArgs, nArgs) != 0)
            m_bCommonMinimize = args.PopBool();
#else   // MS2_GMS2
        // a survival field has a fixed slot layout
        MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), false);
        if (!(spField.get() && spField->IsSurvivalField()) && args.SetArgsIfAny(pArgs, nArgs) != 0)
            m_bCommonMinimize = args.PopBool();
#endif  // !MS2_GMS2
        return 1;
    }
    else if (_stricmp("onRideOff", szMethod) == 0)
    {
        OnRideOff();
        return 1;
    }
    else if (_stricmp("onPrevPage", szMethod) == 0)
    {
        OnPrevPage();
        return 1;
    }
    else if (_stricmp("onNextPage", szMethod) == 0)
    {
        OnNextPage();
        return 1;
    }
    return 0;
}

// @0x1419ef820
void UIMainPlayerInfo::vfunc_15()
{
    if (FUN_1422dc2d0() == 0)
        return;
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    m_effectManager->Update();
    int nEnd = ((PC*)(Unk_MpPC*)(pPc))->FUN_141661a80();
    if (nEnd != 0)
    {
        int nNow = GetServerTick();
        if ((unsigned)(nNow - m_nLastTick) > 1000)
        {
            m_nLastTick = nNow;
            int nHour = 0;
            int nMin = 0;
            int nSec = 0;
            FUN_141b706a0(nEnd - nNow, (unsigned int*)(&nHour), (unsigned int*)(&nMin), (unsigned int*)(&nSec));
        }
    }
    if (reinterpret_cast<Unk_IntervalTimer&>(s_refreshTimer).Check(200) != 0)
        FUN_1419f3590();
}

// @0x1419ef930
int UIMainPlayerInfo::vfunc_13()
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    if (pPc->FUN_141659690() != 0)
        return 0;
    if (pPc->IsCubeMode1() != 0)
        return 0;
    if (((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x493e1, 0, 0) && reinterpret_cast<Unk_MpWorld*>(WorldService::GetInstance())->FUN_141bdb660(0) != 0)
    {
        ShowSystemNotice(BlockFormat(0x60), 1, 1);
        PlaySystemSound(s_strNotThisPlace, "");
    }
    if (FUN_1419f2b60())
        return 1;
    return 0;
}

// @0x1419efa60
void UIMainPlayerInfo::vfunc_25(void* p1, TPtr<Unk_UISwfEntity_25> p2, void* p3, void* p4)
{
    if (p2.get() == 0 || p3 == 0)
        return;
    m_camera = 0;
    if (m_ridee.get() != 0)
    {
        m_ridee->vfunc_28(p1, p2, p3, p4);
        m_camera = reinterpret_cast<UIAvatarBase*>(m_ridee.operator->())->GetView();
        MS2SvrPtr<CRideeData> spMount = m_ridee->GetRow();
        Unk_MpCamData data;
        data.m_target = spMount->m_faceCamera.m_vLookAtPosition;
        data.m_eye = spMount->m_faceCamera.m_vCameraPosition;
        reinterpret_cast<Unk_MpCamera*>(m_camera.operator->())->vfunc_13(data);
    }
}

// @0x1419efcb0
void UIMainPlayerInfo::vfunc_16()
{
    UISwfEntity::vfunc_16();
    UnloadRenderTarget();
}

// @0x1419efce0
bool UIMainPlayerInfo::vfunc_17()
{
    if (!UIDialog::vfunc_17())
        return false;
    if (m_nSlotMode != 1)
        return true;
    LoadRenderTarget();
    return true;
}

// @0x1419efd30
void UIMainPlayerInfo::vfunc_oa0_7(int nJob, CStringW s)
{
    if (m_playerInfo.get() != 0)
        reinterpret_cast<Unk_RsScript /*GMS2 AScript*/*>(m_playerInfo.operator->())->FUN_14129cce0 /*GMS2 InvokeHere*/("setJob", nJob, s);
}

// @0x1419efe00
void UIMainPlayerInfo::vfunc_oa0_8(CStringW s)
{
    UpdateName();
}

// @0x1419efe50
void UIMainPlayerInfo::vfunc_oa0_9(unsigned short nLevel)
{
    if (m_playerInfo.get() != 0)
        reinterpret_cast<Unk_LgRoot /*GMS2 AScript*/*>(m_playerInfo.operator->())->FUN_140ea5e70 /*GMS2 InvokeHere*/("setLevel", nLevel);
    FUN_1419f37f0(1);
}

// @0x1419efec0
void UIMainPlayerInfo::vfunc_oa0_3(int nCur, int nMax)
{
    if (m_nHP[0] == nCur && m_nHP[1] == nMax)
        return;
    if (m_playerInfo.get() != 0)
    {
        m_playerInfo->Invoke("setHP", nCur, nMax);
        m_nHP[0] = nCur;
        m_nHP[1] = nMax;
    }
    if (Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()))
    {
        if (!IsNearlyEqual(((AdditionalCliList*)(Unk_MpStat*)(((Unk_MpStat*)((PCBase*)(Unk_MpPC*)(pPc))->FUN_1416749a0())))->GetSpConsumeChangeHpRate(), 0.0f))
            FUN_1419f37f0(1);
    }
}

// @0x1419effe0
void UIMainPlayerInfo::vfunc_oa0_4(int nCur, int nMax)
{
    if (m_nSP[0] == nCur && m_nSP[1] == nMax)
        return;
    if (m_playerInfo.get() != 0)
    {
        m_playerInfo->Invoke("setSP", nCur, nMax);
        m_nSP[0] = nCur;
        m_nSP[1] = nMax;
    }
    FUN_1419f37f0(1);
}

// @0x1419f00d0
void UIMainPlayerInfo::vfunc_oa0_5(int nCur, int nMax)
{
    if (m_nEP[0] == nCur && m_nEP[1] == nMax)
        return;
    if (m_playerInfo.get() != 0)
    {
#ifndef MS2_GMS2
        reinterpret_cast<Unk_EpEntity*>(m_playerInfo.operator->())->FUN_141931d80("setEP", m_nEP[0], nCur, nMax);
#else   // MS2_GMS2
        reinterpret_cast<AScript*>(m_playerInfo.operator->())->InvokeHere("setEP", (unsigned int)m_nEP[0], (unsigned int)nCur, (unsigned int)nMax);
#endif  // !MS2_GMS2
        m_nEP[0] = nCur;
        m_nEP[1] = nMax;
    }
    FUN_1419f37f0(1);
}

// @0x1419f01f0
void UIMainPlayerInfo::vfunc_oa0_24(int n)
{
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
        pBar->FUN_141763b00(n);
}

// @0x1419f0280
void UIMainPlayerInfo::vfunc_oa0_25(void* p)
{
    if (Unk_MpSlotBox* pBox = (Unk_MpSlotBox*)GetDragSlotBag(Unk_NotifyContext::FindBinding(GetSlotName())))
        pBox->vfunc_11(p);
}

// @0x1419f0320
void UIMainPlayerInfo::vfunc_oa0_26(void* p)
{
    if (Unk_MpSlotBox* pBox = (Unk_MpSlotBox*)GetDragSlotBag(Unk_NotifyContext::FindBinding(GetSlotName())))
        pBox->vfunc_12(p);
}

// @0x1419f03c0
void UIMainPlayerInfo::vfunc_oa0_27(int a1, int a2)
{
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
        pBar->FUN_141763bd0(a1, a2);
}

// @0x1419f0460
void UIMainPlayerInfo::vfunc_oa0_20(int bRiding)
{
    if (m_playerInfo == 0)
        return;
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (FUN_1419f16b0() == 0)
        return;
    UnloadRenderTarget();
    m_ridee = 0;
    int nMode = 0;
    ASObj obj(2);
    obj.SetIntMember("riding", bRiding);
    obj.FUN_1409c1180("curHP", pPc->FUN_141670a00(4));
    obj.FUN_1409c1180("maxHP", pPc->FUN_141670a30(4));
    obj.FUN_1409c1180("curSP", pPc->FUN_141670a00(7));
    obj.FUN_1409c1180("maxSP", pPc->FUN_141670a30(7));
    do
    {
        if (bRiding == 0)
            break;
        efd::SmartPointer<Ridee> holder(((Ridee*)((PCBase*)(Unk_MpPC*)(pPc))->GetRidee()));
        if (holder == 0)
            break;
        bool bNoAvatar = holder->GetData()->m_basic.m_nUseRidingUI == 0;
        if (bNoAvatar)
            break;
        nMode = 1;
        obj.SetIntMember("rideOff", holder->GetData()->m_basic.m_nEnableRideOffUI);
        obj.SetWStringMember("rideeName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x31, holder->GetData()->m_basic.m_nId));
        m_ridee.AssignRaw(new UIAvatarRidee(holder->GetData()));
        m_ridee->vfunc_1(0);
    } while (0);
    if (m_nSlotMode == nMode)
        return;
    m_nSlotMode = nMode;
    SyncSlotMode();
    m_playerInfo->Invoke("onRiding", obj);
    if (m_nSlotMode == 1)
        LoadRenderTarget();
}

// @0x1419f0960
void UIMainPlayerInfo::vfunc_21(void* pItem)
{
    UpdateSlotForItem(MP_ITEM(pItem));
    FUN_1419f37f0(1);
}

// @0x1419f09a0
void UIMainPlayerInfo::vfunc_22(void* pItem)
{
    ClearSlotForItem(MP_ITEM(pItem));
    FUN_1419f37f0(1);
}

// @0x1419f09e0
void UIMainPlayerInfo::vfunc_2(void* pItem)
{
#ifndef MS2_GMS2
    if (((class CItemData*)(class CItemData*)(MP_ITEM(pItem)->GetData()))->FUN_14053e460())
        RefreshSlotForItem(MP_ITEM(pItem));
    ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FUN_14142f1c0(((class CItemData*)(class CItemData*)(MP_ITEM(pItem)->GetData()))->GetSkillId(), MP_ITEM(pItem)->GetItemId(), MP_ITEM(pItem)->GetItemUid());
#else   // MS2_GMS2
    if (reinterpret_cast<Unk_GmsItem*>(pItem)->F_1403387d0())
        RefreshSlotForItem(MP_ITEM(pItem));
    bool bSurvival = WorldService::GetInstance()->GetFieldData()->IsSurvivalField();
    if (bSurvival)
    {
        if (!reinterpret_cast<Unk_MpGmsItem*>(pItem)->IsSurvivalItem())
            return;
        // survival field: a found item goes to a free quick slot; one that is used up by its skill, or a
        // plain one, is stored with its uid
        __int64 nUid = 0;
        int bUseItem = 0;
        MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(reinterpret_cast<Unk_GmsItem*>(pItem)->F_14033aa90(), 1);
        if (spLevel.get())
            bUseItem = spLevel->m_consume.m_bUseItem;
        if (!IsSubtype2ItemId(MP_ITEM(pItem)->GetItemId()) || bUseItem)
            nUid = MP_ITEM(pItem)->GetItemUid();
        ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FUN_14142ef50(reinterpret_cast<Unk_GmsItem*>(pItem)->F_14033aa90(), MP_ITEM(pItem)->GetItemId(), nUid, 0x19);
    }
    else
    {
        ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FUN_14142f1c0(reinterpret_cast<Unk_GmsItem*>(pItem)->F_14033aa90(), MP_ITEM(pItem)->GetItemId(), MP_ITEM(pItem)->GetItemUid());
    }
#endif  // !MS2_GMS2
}

// @0x1419f0a80
void UIMainPlayerInfo::vfunc_3(void* pItem, bool b)
{
#ifndef MS2_GMS2
    if (((class CItemData*)(class CItemData*)(MP_ITEM(pItem)->GetData()))->FUN_14053e460())
#else   // MS2_GMS2
    if (reinterpret_cast<Unk_GmsItem*>(pItem)->F_1403387d0())
#endif  // !MS2_GMS2
    {
#ifndef MS2_GMS2
        int nKey = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FindKeyBySlotAndPriority(((class CItemData*)(class CItemData*)(MP_ITEM(pItem)->GetData()))->GetSkillId(), 0);
#else   // MS2_GMS2
        int nKey = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FindKeyBySlotAndPriority(reinterpret_cast<Unk_GmsItem*>(pItem)->F_14033aa90(), 0);
#endif  // !MS2_GMS2
        ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->SendKeyTableMode1(nKey);
        RefreshSlotForItem(MP_ITEM(pItem));
    }
}

// @0x1419f0b10
void UIMainPlayerInfo::vfunc_4(void* pItem, int n)
{
    if (pItem == 0)
        return;
#ifndef MS2_GMS2
    if (((class CItemData*)(class CItemData*)(MP_ITEM(pItem)->GetData()))->FUN_14053e460())
#else   // MS2_GMS2
    if (reinterpret_cast<Unk_GmsItem*>(pItem)->F_1403387d0())
#endif  // !MS2_GMS2
        RefreshSlotForItem(MP_ITEM(pItem));
}

// @0x1419f0b70
void UIMainPlayerInfo::vfunc_33(int nClassId, int)
{
    if (nClassId == 0x6200004)
        FUN_1419f37f0(1);
}

// @0x1419f0bb0
void UIMainPlayerInfo::FUN_1419f0bb0(Unk_MpAchieve* pAchieve)
{
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(0x16) != 0)
        return;
    if (((CAchieve*)(Unk_MpAchieve*)(pAchieve))->GetState() != 2)
        return;
    float fPercent = (float)((CAchieve*)(Unk_MpAchieve*)(pAchieve))->GetProgress() / (float)((CAchieve*)(Unk_MpAchieve*)(pAchieve))->GetGoal() * 100.0f;
    if (fPercent >= 99.0f)
    {
        CStringW strMessage = FUN_14028dfa0(CStringW(L"s_achieve_progress_notify_float"), FUN_14093b970(((CAchieve*)(Unk_MpAchieve*)(pAchieve))->GetId()), fPercent);
        AppendMessage(strMessage, "achieve");
    }
    else
    {
        int nStep = (float)(int)fPercent - pAchieve->m_18;
        float /*GMS2 int*/ fStep = nStep;
        bool bNotify = fStep >= (float)((CAchieve*)(Unk_MpAchieve*)(pAchieve))->GetDataRef()->m_nNoticePercent && fPercent >= 1.0f;
        if (bNotify)
        {
            pAchieve->m_18 = fPercent;
            int nPercent = (int)fPercent;
            CStringW strMessage = FUN_14028dfa0<CStringW, int>(CStringW(L"s_achieve_progress_notify_integer"), FUN_14093b970(((CAchieve*)(Unk_MpAchieve*)(pAchieve))->GetId()), nPercent);
            AppendMessage(strMessage, "achieve");
        }
    }
}

// @0x1419f0ef0
void UIMainPlayerInfo::AppendMessage(const CStringW& strMessage, const CString& strType)
{
    if (m_30.get() != 0)
        ((AScript*)(Unk_MpScript*)(MP_AS(m_30)))->Invoke("appendMessage", strMessage, strType);
}

// @0x1419f0fe0
void UIMainPlayerInfo::AddBuffEffect(MS2Ptr<AdditionalCli> spBuff)
{
    if (m_effectManager.get() != 0)
        m_effectManager->AddEffect(spBuff);
    else
        m_pending.SetAt(spBuff.operator->()->GetKey(), spBuff);
    FUN_1419f37f0(5);
}

// @0x1419f10b0
void UIMainPlayerInfo::UpdateBuffEffect(MS2Ptr<AdditionalCli> spBuff)
{
    if (m_effectManager.get() != 0)
        m_effectManager->UpdateEffect(spBuff);
    else
        m_pending.SetAt(spBuff.operator->()->GetKey(), spBuff);
    FUN_1419f37f0(5);
}

// @0x1419f1180
void UIMainPlayerInfo::RemoveBuffEffect(int nBuffId)
{
    if (m_effectManager.get() != 0)
        m_effectManager->RemoveEffect(nBuffId);
    else
        m_pending.RemoveKey(nBuffId);
    FUN_1419f37f0(5);
}

// @0x1419f1200
void UIMainPlayerInfo::AddCustomBuffEffect(int nId, int nLevel)
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    RemoveCustomBuffEffect(nId);
    MS2Ptr<AdditionalCli> spBuff(new AdditionalCustomCli((PCBase*)pPc, GetBuffEffectId(nId), nId, nLevel, 1));
    if ((bool)spBuff.get() && spBuff.operator->()->IsValid())
        AddBuffEffect(spBuff);
    FUN_1419f37f0(5);
}

// @0x1419f1370
void UIMainPlayerInfo::RemoveCustomBuffEffect(int nId)
{
    RemoveBuffEffect(GetBuffEffectId(nId));
    FUN_1419f37f0(5);
}

// @0x1419f13b0
void UIMainPlayerInfo::SetInfinity(int bInfinity, int bForce)
{
    if (m_bInfinity == bInfinity && bForce == 0)
        return;
    if (m_ridee.get() != 0)
        return;
    if (m_playerInfo == 0)
        return;
    {
        m_bInfinity = bInfinity;
        if (m_bInfinity != 0)
            m_playerInfo->Invoke("onHideInfinity");
        else
            m_playerInfo->Invoke("onShowInfinity");
    }
}

// @0x1419f14b0
void UIMainPlayerInfo::OnDebugStateNotify(NotifyObject* pNotify)
{
    UpdateName();
}

// @0x1419f14e0
void UIMainPlayerInfo::OnShortkeyPageNotify(NotifyObject* pNotify)
{
    NotifyShortkeyPage* pPage = dynamic_cast<NotifyShortkeyPage*>(pNotify);
    if (pPage == 0)
        return;
    SetShortkeyPageNumber(pPage->m_nCur + 1);
    bool bChanged = pPage->m_nPrev != pPage->m_nCur ? true : false;
    UpdateQuickSlots(bChanged);
}

// @0x1419f1580
void UIMainPlayerInfo::OnSkillSetModeNotify(NotifyObject* pNotify)
{
    NotifySkillSetMode* pMode = dynamic_cast<NotifySkillSetMode*>(pNotify);
    if (pMode == 0)
        return;
    EnablePageButton(pMode->m_bMode == 0);
}

// @0x1419f1600
void UIMainPlayerInfo::UpdateName()
{
    if (m_playerInfo == 0)
        return;
    m_playerInfo->Invoke("setName", GetPlayerNameWithTitles());
}

// @0x1419f16b0
int UIMainPlayerInfo::FUN_1419f16b0()
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    int bVisible = 1;
    efd::SmartPointer<Ridee> holder(((Ridee*)((PCBase*)(Unk_MpPC*)(pPc))->GetRidee()));
    int nType = 0;
    if (holder != 0)
    {
        nType = holder->GetData()->m_basic.m_nHidePCInfo;
        if (nType != 0)
            bVisible = 0;
    }
    bool bShow = true;
    if (nType == 2)
        bShow = false;
    if (m_playerInfo.get() != 0)
        m_playerInfo->Invoke("visibleTag", bVisible);
    SetHideReason(4, bShow);
    return bShow;
}

// @0x1419f1820
void UIMainPlayerInfo::PlayHit()
{
    if (m_playerInfo.get() != 0)
        m_playerInfo->Invoke("hit");
}

// @0x1419f1880
void UIMainPlayerInfo::SetBattle(int bBattle)
{
    if (m_playerInfo.get() != 0)
        m_playerInfo->Invoke("setBattle", bBattle);
}

// @0x1419f18f0
void UIMainPlayerInfo::SyncSlotMode()
{
    if (MS2Ptr<ASUIComponent> spSlot = GetChild<ASUIComponent>("m_slot"))
        spSlot->Invoke("onSlotModeChange", m_nSlotMode);
    FUN_1419f37f0(1);
}

// @0x1419f19c0
void UIMainPlayerInfo::RefreshQuickSlots()
{
    FUN_1417634a0(GetSlotName());
    FUN_1417633f0(GetSlotName(), 0x19);
    if (MS2Ptr<ASUIComponent> spSlot = GetChild<ASUIComponent>("m_slot"))
        spSlot->Invoke("updateBindSlot", reinterpret_cast<Unk_MpCfgData*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance())))->m_bExpand);
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    MS2Ptr<CSkillSet> spSet = ((MyPC*)(Unk_MpPC*)(pPc))->GetSkillSystem()->GetSkillSet();
    if (spSet.get() != 0)
    {
        ((CKeyTable*)GetKeyTable())->ApplySkillSetToQuickSlots(spSet);
        if (spSet->m_nSlotLock == 0)
        {
            CString strName = Unk_SocketFormat("SkillSet{0}_{1}", reinterpret_cast<const unsigned&>(spSet->m_nId), spSet->m_nVersion);
            ((CKeyTable*)GetKeyTable())->LoadKeySetting(strName);
        }
    }
}

// @0x1419f1c80
void UIMainPlayerInfo::FUN_1419f1c80()
{
    unsigned nCount = 0x19;
    for (unsigned i = 0; i < nCount; i++)
    {
        int nKey = i + 500001;
        if (((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(nKey, 0, 0))
        {
            if (Unk_MpSlot* pSlot = GetSlot(i))
                ((SkillSlot*)(Unk_MpSlot*)(pSlot))->FUN_14175f200();
        }
    }
}

// @0x1419f1d10
void UIMainPlayerInfo::SetHideReason(unsigned int nMask, bool bShow)
{
    if (!bShow)
        m_nHideMask |= nMask;
    else
        m_nHideMask &= ~nMask;
    if (m_nHideMask == 0)
        UIDialog::vfunc_8(1);
    else
        UIDialog::vfunc_8(0);
}

// @0x1419f1da0
void UIMainPlayerInfo::ChangeSkillSlot(int nSlot)
{
    if (m_30 == 0)
        return;
    int bShowKey = FUN_140a58540()->GetPadKind() == 2 ? 0 : 1;
    MP_AS(m_30)->FUN_1409ba0d0("changeSkillSlot", nSlot, bShowKey);
    UpdateModifiedKeys();
    UpdateEffectPositions();
    SyncSlotMode();
}

// @0x1419f1e60
void UIMainPlayerInfo::UpdateModifiedKeys()
{
    if (m_30 == 0)
        return;
    if (reinterpret_cast<Unk_MpCfgData*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance())))->m_bExpand)
    {
        int nKey1 = ((CKeyTable*)GetKeyTable())->FindKeyByActionAndPriority(800001, 2);
        int nKey2 = ((CKeyTable*)GetKeyTable())->FindKeyByActionAndPriority(800002, 2);
        int nKey3 = ((CKeyTable*)GetKeyTable())->FindKeyByActionAndPriority(800003, 2);
        CStringW strKey1 = ((CKeyTable*)GetKeyTable())->FUN_141431820(nKey1).MakeUpper();
        CStringW strKey2 = ((CKeyTable*)GetKeyTable())->FUN_141431820(nKey2).MakeUpper();
        CStringW strKey3 = ((CKeyTable*)GetKeyTable())->FUN_141431820(nKey3).MakeUpper();
        ASObj obj(2);
        obj.SetWStringMember("modifiedKey1", strKey1);
        obj.SetWStringMember("modifiedKey2", strKey2);
        obj.SetWStringMember("modifiedKey3", strKey3);
        m_30->Invoke("setModifiedKey", obj.GetValue());
    }
}

// @0x1419f21b0
void UIMainPlayerInfo::UpdateEffectPositions()
{
    if (m_effectManager == 0)
        return;
    int x = -395;
    int y = -12;
    if (reinterpret_cast<Unk_MpCfgData*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance())))->m_bExpand)
    {
        x = -478;
        y = -60;
    }
    m_effectManager->SetPosA(x, y);
    x = 0x48;
    y = -12;
    if (reinterpret_cast<Unk_MpCfgData*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance())))->m_bExpand)
    {
        x = 0x5d;
        y = -60;
    }
    m_effectManager->SetPosB(x, y);
}

// @0x1419f22a0
void UIMainPlayerInfo::ShowModifiedKeySelect(int nKey, int bPress)
{
    if (m_30.IsNull())
        return;
    __int64 nSlotKey = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->GetKeyAction(nKey);
    int nIndex = nSlotKey - 800001;
    int nFirst = nIndex * 8;
    ASObj obj(2);
    obj.SetIntMember("index", nIndex);
    obj.SetIntMember("bPress", bPress);
    obj.SetBoolMember("showSkillName", reinterpret_cast<Unk_MpCfgData*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance())))->m_bShowSkillName);
    ASArray names(2);
    for (int i = nFirst; i < nFirst + 8; i++)
    {
        Unk_MpSlot* pSlot = GetSlot(i);
        if (pSlot != 0)
            names.PushWString(((SkillSlot*)(Unk_MpSlot*)(pSlot))->GetDisplayName());
        else
            names.PushString("");
    }
    obj.FUN_1409eb1d0("slotNames", names);
    m_30->Invoke("showModifiedKeySelect", obj.GetValue());
}

// @0x1419f24f0
void UIMainPlayerInfo::SetShortkeyPageNumber(int nPage)
{
    if (m_30.IsNull())
        return;
    m_30->Invoke("setShortkeyPageNumber", nPage);
}

// @0x1419f2560
void UIMainPlayerInfo::UpdateQuickSlots(bool bForce)
{
    static int s_order[25] = {4, 5, 6, 7, 0, 1, 2, 3, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24};
    int* pOrder = s_order;
    for (int i = 0; i < 0x19u; i++)
    {
        int nSlot = pOrder[i];
        Unk_MpSlot* pSlot = GetSlot(nSlot);
        if (pSlot == 0)
            continue;
        Unk_SsQuickEntry data;
        if (!((CKeyTable*)GetKeyTable())->GetQuickSlotEntry(nSlot, data))
        {
            pSlot->vfunc_11();
            pSlot->vfunc_10();
            continue;
        }
        if (!bForce && ((SkillSlot*)(Unk_MpSlot*)(pSlot))->GetSkillId() == data.m_nSkillId && ((SkillSlot*)(Unk_MpSlot*)(pSlot))->GetItemUid() == data.m_nItemUid && ((SkillSlot*)(Unk_MpSlot*)(pSlot))->GetItemId() == data.m_nItemId)
            continue;
        pSlot->vfunc_11();
        ((SkillSlot*)(Unk_MpSlot*)(pSlot))->SetSkillId(data.m_nSkillId);
        ((SkillSlot*)(Unk_MpSlot*)(pSlot))->SetItemUid(data.m_nItemUid);
        ((SkillSlot*)(Unk_MpSlot*)(pSlot))->SetItemId(data.m_nItemId);
        pSlot->vfunc_10();
    }
}

// @0x1419f26b0
void UIMainPlayerInfo::EnablePageButton(bool bEnable)
{
    if (m_30.IsNull())
        return;
    m_30->Invoke("enablePageButton", bEnable);
}

// @0x1419f2720
void UIMainPlayerInfo::SetHideAndSeekSlotMode(bool bHideAndSeek)
{
    if (m_playerInfo == 0)
        return;
    int nMode = 0;
    if (bHideAndSeek)
        nMode = 1;
    if (m_nSlotMode == nMode)
        return;
    m_nSlotMode = nMode;
    SyncSlotMode();
    m_playerInfo->Invoke("onHideAndSeek", bHideAndSeek);
}

// @0x1419f27e0
Unk_MpSlot* UIMainPlayerInfo::FindSlotForItem(CItem* pItem)
{
    if (pItem == 0)
        return 0;
    __int64 nUid = 0;
    if (pItem->HasCubeTextureMesh() != 0 || pItem->FUN_140526010() != 0)
        nUid = pItem->GetItemUid();
    Unk_MpSlot* pSlot = 0;
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
        pSlot = ((Unk_MpSlot*)((SkillSlotBag*)(Unk_MpSlotBar*)(pBar))->FindSlotByItemId(pItem->GetItemId()));
    if (pSlot == 0)
    {
        int nSlot = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FindQuickSlotBySkillAndItemUid(((class CItemData*)(class CItemData*)(pItem->GetData()))->GetSkillId(), nUid);
        pSlot = GetSlot(nSlot);
    }
    return pSlot;
}

// @0x1419f2930
Unk_MpSlot* UIMainPlayerInfo::GetSlot(int nIndex)
{
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
        return ((class Unk_MpSlot*)FUN_141761e60((class DragSlot*)(((Unk_MpWnd*)((DragSlotBag*)(Unk_MpSlotBar*)(pBar))->GetSlot(nIndex)))));
    return 0;
}

// @0x1419f29c0
int UIMainPlayerInfo::FUN_1419f29c0()
{
    static int s_order[25] = {4, 5, 6, 7, 0, 1, 2, 3, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24};
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
    {
        for (unsigned i = 0; i < 0x19; i++)
        {
            Unk_MpSlot* pSlot = ((class Unk_MpSlot*)FUN_141761e60((class DragSlot*)(((Unk_MpWnd*)((DragSlotBag*)(Unk_MpSlotBar*)(pBar))->GetSlot(s_order[i])))));
            if (pSlot != 0 && ((SkillSlot*)(Unk_MpSlot*)(pSlot))->GetSkillId() == 0)
                return 0;
        }
    }
    return 1;
}

// @0x1419f2a90
void UIMainPlayerInfo::ClearQuickSlots()
{
    static int s_order[25] = {4, 5, 6, 7, 0, 1, 2, 3, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24};
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
    {
        for (unsigned i = 0; i < 0x19; i++)
        {
            Unk_MpSlot* pSlot = ((class Unk_MpSlot*)FUN_141761e60((class DragSlot*)(((Unk_MpWnd*)((DragSlotBag*)(Unk_MpSlotBar*)(pBar))->GetSlot(s_order[i])))));
            if (pSlot == 0)
                continue;
            pSlot->vfunc_11();
        }
    }
}

// @0x1419f2b60
int UIMainPlayerInfo::FUN_1419f2b60()
{
    if (FUN_140930d70())
    {
        bool bKey = ((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x49411, 0, 0) || ((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x4940e, 0, 0) ||
                    ((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x4940f, 0, 0) || ((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x49410, 0, 0) ? true : false;
        if (bKey)
        {
            ShowSystemNotice(GetStringByKey(CStringW(L"s_err_cannot_change_shortkey_page")), 1, 1);
            return 1;
        }
        return 0;
    }
    if (((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x4940e, 0, 0))
    {
        ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->SetQuickSlotPage(0, true);
        return 1;
    }
    else if (((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x4940f, 0, 0))
    {
        ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->SetQuickSlotPage(1, true);
        return 1;
    }
    else if (((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x49410, 0, 0))
    {
        ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->SetQuickSlotPage(2, true);
        return 1;
    }
    else if (((CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x49411, 0, 0))
    {
        OnNextPage();
        return 1;
    }
    return 0;
}

// @0x1419f2d90
void UIMainPlayerInfo::UpdateSlotForItem(CItem* pItem)
{
    if (pItem == 0)
        return;
    Unk_MpSlot* pSlot = FindSlotForItem(pItem);
    if (pSlot != 0)
    {
#ifndef MS2_GMS2
        ((SkillSlot*)(Unk_MpSlot*)(pSlot))->SetSkillId(((class CItemData*)(class CItemData*)(pItem->GetData()))->GetSkillId());
#else   // MS2_GMS2
        ((SkillSlot*)(Unk_MpSlot*)(pSlot))->SetSkillId(reinterpret_cast<Unk_GmsItem*>(pItem)->F_14033aa90());
#endif  // !MS2_GMS2
        pSlot->vfunc_10();
    }
    else
    {
        RefreshQuickSlots();
    }
}

// @0x1419f2e10
void UIMainPlayerInfo::RefreshSlotForItem(CItem* pItem)
{
    if (pItem == 0)
        return;
    if (Unk_MpSlot* pSlot = FindSlotForItem(pItem))
        pSlot->vfunc_10();
}

// @0x1419f2e60
void UIMainPlayerInfo::ClearSlotForItem(CItem* pItem)
{
    if (pItem == 0)
        return;
    if (Unk_MpSlot* pSlot = FindSlotForItem(pItem))
        pSlot->vfunc_11();
}

// @0x1419f2eb0
void UIMainPlayerInfo::InitPlayerInfo()
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
#ifndef MS2_GMS2
    if (((JobSystem*)((PC*)(Unk_MpPC*)(pPc))->GetJobSystem())->GetJobData() == 0)
        return;
#else   // MS2_GMS2
    JobClassPtr spJob = ((JobSystem*)((PC*)(Unk_MpPC*)(pPc))->GetJobSystem())->GetJobClass();
    if (spJob == 0)
        return;
#endif  // !MS2_GMS2
    if (m_playerInfo.get() != 0)
    {
        reinterpret_cast<Unk_MpInfoClip*>(m_playerInfo.operator->())->vfunc_24(true);
        ASObj obj(2);
        obj.SetIntMember("riding", pPc->IsRiding());
        obj.FUN_1409c48f0("level", pPc->vfunc_78());
        obj.FUN_140bd0d90 /*GMS2 obj.PutInt*/("jobCode", pPc->GetSubJob());
        obj.SetWStringMember("jobName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(6, pPc->GetSubJob()));
        obj.SetWStringMember("name", GetPlayerNameWithTitles());
        obj.FUN_1409c1180("curHP", pPc->FUN_141670a00(4));
        obj.FUN_1409c1180("curSP", pPc->FUN_141670a00(7));
        obj.FUN_1409c1180("curEP", pPc->FUN_141670a00(10));
        obj.FUN_1409c1180("maxEP", pPc->FUN_141670a30(10));
        obj.SetIntMember("battle", pPc->vfunc_65());
        obj.FUN_1409c1180("maxHP", pPc->FUN_141670a30(4));
        obj.FUN_1409c1180("maxSP", pPc->FUN_141670a30(7));
        m_playerInfo->Invoke("init", obj);
    }
    UpdateName();
}

// @0x1419f31f0
CString UIMainPlayerInfo::GetSlotName()
{
    CString str;
    str.Format("%s.%d", (const char*)m_strSlotName, 0);
    return str;
}

// @0x1419f3280
void UIMainPlayerInfo::LoadRenderTarget()
{
    if (m_playerInfo == 0)
        return;
    m_playerInfo->Invoke("loadRenderTarget");
}

// @0x1419f32f0
void UIMainPlayerInfo::UnloadRenderTarget()
{
    m_camera = 0;
    if (m_playerInfo == 0)
        return;
    m_playerInfo->Invoke("unloadRenderTarget");
}

// @0x1419f3370
void UIMainPlayerInfo::OnRideOff()
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return;
    ((MyPC*)(Unk_MpPC*)(pPc))->SendRequestRideMode1((RideOffAction*)(RideOffActionRidingUI*)(new RideOffActionRidingUI(0)));
}

// @0x1419f3400
int UIMainPlayerInfo::GetBuffEffectId(int nId)
{
    return nId + 1000000000;
}

// @0x1419f3420
CStringW UIMainPlayerInfo::GetPlayerNameWithTitles()
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return L"";
    CStringW strName = pPc->vfunc_77();
#ifndef MS2_GMS2
    for (int i = 0; i < 7; i++)
    {
        if (GetMyCharacter()->FUN_140d9f5d0(i))
            strName += StringFormat<CStringW>(L" {0}", GetMyCharacter()->FUN_140d9f600(i));
    }
#endif  // !MS2_GMS2
    return strName;
}

// @0x1419f3590
void UIMainPlayerInfo::FUN_1419f3590()
{
    if (DAT_143af3960 == 0)
        return;
    if (Unk_MpSlotBar* pBar = (Unk_MpSlotBar*)FUN_141763cb0(Unk_NotifyContext::FindBinding(GetSlotName())))
        ((SkillSlotBag*)(Unk_MpSlotBar*)(pBar))->RefreshAllSlots(DAT_143af3960);
    DAT_143af3960 = 0;
}

// @0x1419f3630
bool UIMainPlayerInfo::OnPrevPage()
{
    if (FUN_140930d70())
        return false;
    int nPages = ((class Unk_MpKeyTable*)GetKeyTable())->GetPageCount();
    if (nPages <= 0)
        return false;
    int nCur = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FUN_140a700b0();
    int nPage = nCur - 1;
    if (nPage < 0)
        nPage = nPages + nPage;
    ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->SetQuickSlotPage(nPage, true);
    return true;
}

// @0x1419f36c0
bool UIMainPlayerInfo::OnNextPage()
{
    if (FUN_140930d70())
        return false;
    int nPages = ((class Unk_MpKeyTable*)GetKeyTable())->GetPageCount();
    if (nPages <= 0)
        return false;
    int nCur = ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->FUN_140a700b0();
    int nNext = (nCur + 1) % nPages;
    ((CKeyTable*)(Unk_MpKeyTable*)(((class Unk_MpKeyTable*)GetKeyTable())))->SetQuickSlotPage(nNext, true);
    return true;
}

// @0x1419f3740
void UIMainPlayerInfo::ResetGauges()
{
    m_nHP[1] = 0;
    m_nHP[0] = 0;
    m_nSP[1] = 0;
    m_nSP[0] = 0;
    m_nEP[1] = 0;
    m_nEP[0] = 0;
}

// @0x1419f37f0
void FUN_1419f37f0(unsigned int nFlags)
{
    DAT_143af3960 |= nFlags;
}

// @0x1419f3810
Unk_MpRideeCtl* FUN_1419f3810()
{
    Unk_MpPC* pPc = ((Unk_MpPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    return ((Unk_MpRideeCtl*)((MyPC*)(Unk_MpPC*)(pPc))->GetActiveCubeCraft());
}

// s63 L5: m_ridee is MS2Ptr<UIAvatarRidee>; its operator=(int) (0x1419f41d0) and AssignRaw (0x1419f4200) are
// the generic ms2ptr_impl.h bodies.
// MS2-PIN: ??4?$MS2Ptr@VUIAvatarRidee@@@@QEAAAEAV0@H@Z 0x1419f41d0 ; s63: `m_ridee = 0` (UIMainPlayerInfo)
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VUIAvatarRidee@@@@QEAAAEAV1@PEAVUIAvatarRidee@@@Z 0x1419f4200 ; s63: m_ridee.AssignRaw (UIMainPlayerInfo)
//
//
//
//
//
//
//
//
//
//
//
//

// ---- hooks ----
MS2_REPLACE_METHOD(0x1419EEA30, UIMainPlayerInfo, GetTypeName, 61, 0x5EF64259);
MS2_REPLACE_METHOD_VIA(0x1419EEA80, UIMainPlayerInfo, UIItemEventListener, vfunc_il1, 69, 0x830FFD61);
MS2_REPLACE_METHOD_VIA(0x1419EEAD0, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_1, 69, 0x93DD6E81);
MS2_REPLACE_METHOD(0x1419EEB20, UIMainPlayerInfo, vfunc_53, 82, 0x25F910F7);
MS2_REPLACE_METHOD(0x1419EEB80, UIMainPlayerInfo, vfunc_54, 86, 0xD78E7073);
MS2_REPLACE_METHOD(0x1419EEBE0, UIMainPlayerInfo, vfunc_65, 37, 0x9F0544ED);
MS2_REPLACE_METHOD(0x1419EEC10, UIMainPlayerInfo, vfunc_67, 288, 0x7E1D8C00);
MS2_REPLACE_METHOD(0x1419EED40, UIMainPlayerInfo, OnLoadInit, 966, 0xAD035A76);
MS2_REPLACE_METHOD(0x1419EF110, UIMainPlayerInfo, OnLoadComplete, 529, 0xBB565A9A);
MS2_REPLACE_METHOD(0x1419EF330, UIMainPlayerInfo, vfunc_26, 55, 0x3423E3F5);
MS2_REPLACE_METHOD(0x1419EF370, UIMainPlayerInfo, vfunc_43, 138, 0x9DCE8942);
MS2_REPLACE_METHOD_VIA(0x1419EF400, UIMainPlayerInfo, IMessageListener, OnMessage, 478, 0x41BEAABF);
MS2_REPLACE_METHOD(0x1419EF5F0, UIMainPlayerInfo, vfunc_28, 533, 0xFBB69F6C);
MS2_REPLACE_METHOD(0x1419EFA60, UIMainPlayerInfo, vfunc_25, 578, 0xF459F540);
MS2_REPLACE_METHOD(0x1419EFCB0, UIMainPlayerInfo, vfunc_16, 34, 0xFCD56621);
MS2_REPLACE_METHOD(0x1419EFCE0, UIMainPlayerInfo, vfunc_17, 65, 0xA83D4020);
MS2_REPLACE_METHOD_VIA(0x1419EFD30, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_7, 191, 0xBD19E377);
MS2_REPLACE_METHOD_VIA(0x1419EFE00, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_8, 59, 0x7C590124);
MS2_REPLACE_METHOD_VIA(0x1419EFE50, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_9, 104, 0x842772B7);
MS2_REPLACE_METHOD_VIA(0x1419EFEC0, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_3, 280, 0x434C6D3A);
MS2_REPLACE_METHOD_VIA(0x1419EFFE0, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_4, 224, 0x2594EA56);
MS2_REPLACE_METHOD_VIA(0x1419F00D0, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_5, 269, 0xFA26EB8F);
MS2_REPLACE_METHOD_VIA(0x1419F01F0, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_24, 132, 0xB93EF935);
MS2_REPLACE_METHOD_VIA(0x1419F0280, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_25, 140, 0x7B3234B9);
MS2_REPLACE_METHOD_VIA(0x1419F0320, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_26, 140, 0xA7569D65);
MS2_REPLACE_METHOD_VIA(0x1419F03C0, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_27, 142, 0xFF557233);
MS2_REPLACE_METHOD_VIA(0x1419F0460, UIMainPlayerInfo, UIStatusEventListener, vfunc_oa0_20, 1263, 0x7E0C27D0);
MS2_REPLACE_METHOD_VIA(0x1419F0960, UIMainPlayerInfo, UIItemEventListener, vfunc_21, 53, 0x6A058ADF);
MS2_REPLACE_METHOD_VIA(0x1419F09A0, UIMainPlayerInfo, UIItemEventListener, vfunc_22, 53, 0xF42AF2CF);
MS2_REPLACE_METHOD_VIA(0x1419F09E0, UIMainPlayerInfo, UIItemEventListener, vfunc_2, 153, 0xF2D0BFB6);
MS2_REPLACE_METHOD_VIA(0x1419F0A80, UIMainPlayerInfo, UIItemEventListener, vfunc_3, 138, 0xD3C75819);
MS2_REPLACE_METHOD_VIA(0x1419F0B10, UIMainPlayerInfo, UIItemEventListener, vfunc_4, 83, 0xDCAC17BD);
MS2_REPLACE_METHOD_VIA(0x1419F0B70, UIMainPlayerInfo, UIItemEventListener, vfunc_33, 43, 0xB8DCC875);
MS2_REPLACE_METHOD(0x1419F0BB0, UIMainPlayerInfo, FUN_1419f0bb0, 823, 0x9BF67C5F);
MS2_REPLACE_METHOD(0x1419F0EF0, UIMainPlayerInfo, AppendMessage, 222, 0x263E63E5);
MS2_REPLACE_METHOD(0x1419F0FE0, UIMainPlayerInfo, AddBuffEffect, 190, 0x7C987E59);
MS2_REPLACE_METHOD(0x1419F10B0, UIMainPlayerInfo, UpdateBuffEffect, 190, 0xC67F1BD0);
MS2_REPLACE_METHOD(0x1419F1180, UIMainPlayerInfo, RemoveBuffEffect, 108, 0x761E4F33);
MS2_REPLACE_METHOD(0x1419F1200, UIMainPlayerInfo, AddCustomBuffEffect, 349, 0x8B1F721E);
MS2_REPLACE_METHOD(0x1419F1370, UIMainPlayerInfo, RemoveCustomBuffEffect, 54, 0x9DB578D2);
MS2_REPLACE_METHOD(0x1419F13B0, UIMainPlayerInfo, SetInfinity, 246, 0x5A39A3D8);
MS2_REPLACE_METHOD(0x1419F14B0, UIMainPlayerInfo, OnDebugStateNotify, 29, 0xD55DF626);
MS2_REPLACE_METHOD(0x1419F14E0, UIMainPlayerInfo, OnShortkeyPageNotify, 144, 0x2F1083FC);
MS2_REPLACE_METHOD(0x1419F1580, UIMainPlayerInfo, OnSkillSetModeNotify, 108, 0x1B831F22);
MS2_REPLACE_METHOD(0x1419F1600, UIMainPlayerInfo, UpdateName, 157, 0x34C03AC0);
MS2_REPLACE_METHOD(0x1419F16B0, UIMainPlayerInfo, FUN_1419f16b0, 349, 0xE5B867E5);
MS2_REPLACE_METHOD(0x1419F1820, UIMainPlayerInfo, PlayHit, 87, 0x667862EF);
MS2_REPLACE_METHOD(0x1419F1880, UIMainPlayerInfo, SetBattle, 96, 0xDCB1F1C6);
MS2_REPLACE_METHOD(0x1419F18F0, UIMainPlayerInfo, SyncSlotMode, 198, 0x57B33E07);
MS2_REPLACE_METHOD(0x1419F19C0, UIMainPlayerInfo, RefreshQuickSlots, 697, 0x9C99E173);
MS2_REPLACE_METHOD(0x1419F1C80, UIMainPlayerInfo, FUN_1419f1c80, 134, 0x22C63536);
MS2_REPLACE_METHOD(0x1419F1D10, UIMainPlayerInfo, SetHideReason, 137, 0x1C97C8F6);
MS2_REPLACE_METHOD(0x1419F1DA0, UIMainPlayerInfo, ChangeSkillSlot, 183, 0x5402C73D);
MS2_REPLACE_METHOD(0x1419F1E60, UIMainPlayerInfo, UpdateModifiedKeys, 827, 0xBBCC7252);
MS2_REPLACE_METHOD(0x1419F21B0, UIMainPlayerInfo, UpdateEffectPositions, 223, 0x89B31DC3);
MS2_REPLACE_METHOD(0x1419F22A0, UIMainPlayerInfo, ShowModifiedKeySelect, 581, 0xB96455DF);
MS2_REPLACE_METHOD(0x1419F24F0, UIMainPlayerInfo, SetShortkeyPageNumber, 96, 0x1555250E);
MS2_REPLACE_METHOD(0x1419F2560, UIMainPlayerInfo, UpdateQuickSlots, 326, 0x786BC2A8);
MS2_REPLACE_METHOD(0x1419F26B0, UIMainPlayerInfo, EnablePageButton, 97, 0x7B8BEE4A);
MS2_REPLACE_METHOD(0x1419F2720, UIMainPlayerInfo, SetHideAndSeekSlotMode, 172, 0x6C5F70FB);
MS2_REPLACE_METHOD(0x1419F27E0, UIMainPlayerInfo, FindSlotForItem, 319, 0x2FEBCF48);
MS2_REPLACE_METHOD(0x1419F2930, UIMainPlayerInfo, GetSlot, 135, 0x3F90CB89);
MS2_REPLACE_METHOD(0x1419F29C0, UIMainPlayerInfo, FUN_1419f29c0, 202, 0xA12B305E);
MS2_REPLACE_METHOD(0x1419F2A90, UIMainPlayerInfo, ClearQuickSlots, 197, 0x5DCAC1E1);
MS2_REPLACE_METHOD(0x1419F2B60, UIMainPlayerInfo, FUN_1419f2b60, 533, 0x342FE6D6);
MS2_REPLACE_METHOD(0x1419F2D90, UIMainPlayerInfo, UpdateSlotForItem, 115, 0x678D1F9A);
MS2_REPLACE_METHOD(0x1419F2E10, UIMainPlayerInfo, RefreshSlotForItem, 73, 0xD95939D7);
MS2_REPLACE_METHOD(0x1419F2E60, UIMainPlayerInfo, ClearSlotForItem, 73, 0xF047AE4F);
MS2_REPLACE_METHOD(0x1419F2EB0, UIMainPlayerInfo, InitPlayerInfo, 821, 0xA5BAA5BC);
MS2_REPLACE_METHOD(0x1419F31F0, UIMainPlayerInfo, GetSlotName, 135, 0x5DB83B85);
MS2_REPLACE_METHOD(0x1419F3280, UIMainPlayerInfo, LoadRenderTarget, 93, 0x7BA66163);
MS2_REPLACE_METHOD(0x1419F32F0, UIMainPlayerInfo, UnloadRenderTarget, 114, 0x5EB8B805);
MS2_REPLACE_METHOD(0x1419F3370, UIMainPlayerInfo, OnRideOff, 127, 0x36031C45);
MS2_REPLACE_METHOD(0x1419F3400, UIMainPlayerInfo, GetBuffEffectId, 19, 0x06877B61);
MS2_REPLACE_METHOD(0x1419F3420, UIMainPlayerInfo, GetPlayerNameWithTitles, 356, 0x96096A55);
MS2_REPLACE_METHOD(0x1419F3590, UIMainPlayerInfo, FUN_1419f3590, 142, 0xCC7D34E8);
MS2_REPLACE_METHOD(0x1419F3630, UIMainPlayerInfo, OnPrevPage, 130, 0x0A1506CF);
MS2_REPLACE_METHOD(0x1419F36C0, UIMainPlayerInfo, OnNextPage, 114, 0x49D79FEE);
MS2_REPLACE_METHOD(0x1419F3740, UIMainPlayerInfo, ResetGauges, 156, 0xD5EE2B40);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbf3f0-0x142cbf550 .text$yd
