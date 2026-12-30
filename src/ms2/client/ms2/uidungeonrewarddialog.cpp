// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Dungeon rewards.
// MS2-UNIT: client\ms2\uidungeonrewarddialog.cpp
// MS2-RANGE: 0x140e20ae0-0x140e26c20 .text$mn
// MS2-RANGE: 0x1400d7740-0x1400d78e0 .text$di
// MS2-RANGE: 0x142ca6520-0x142ca65c5 .text$yd
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x140e26450
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140e26880
// MS2-PIN: ??_GUIDungeonRewardDialog@@UEAAPEAXI@Z 0x140e267c0
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x140e264f0
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140e268e0
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x140e26940
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140e26970
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140e26a20
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140e26a80
// MS2-PIN: ??$Call@VUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x140e269a0
// MS2-PIN: ??$Call@VUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIDungeonRewardDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140e269e0
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400d7800
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400d7830
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142ca6550
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142ca6570
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uidungeonrewarddialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uidungeonrewarddialog.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/ms2format.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/dungeonmissioncli.h"
#include "ms2/client/ms2/roomstagedungeoncli.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/packethandlermanager.h"  // C3: PacketHandlerManager::RegisterHandler/UnregisterHandler
#include "ms2/client/ms2/uirenderview.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uidungeonclosingphotodialog.h"
#endif  // MS2_GMS2
#include "ms2/commonfiles/os.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2

template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);   // 0x140ba7930, owned by unit_140ba6b20
#ifndef MS2_HOOK_DLL   // s_winSound: the exe's object at 0x143ac5988, which other units reach as DAT_143ac5988 (the hook DLL binds it)
CString DAT_143ac5988="BattleField_Win";
#else
extern CString DAT_143ac5988;
#endif
void SetString(Scaleform::GFx::Value*,const char*);
class Unk_RewardStream {
public: virtual bool vfunc_0(); virtual unsigned char vfunc_1(); virtual short vfunc_2(); virtual int vfunc_3();
};
class CInPacket { public: void* m_0; void* m_stream; };
MS2_CHECK_OFFSET(CInPacket,m_stream,8);
class Unk_RewardPackets {
public: void FUN_140da5180(int,Delegate<void(CInPacket&)>); void FUN_140da51e0(int,Delegate<void(CInPacket&)>);
};
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
void DestroyItemSlotBag(const CString&);
class Unk_RewardClip : public ASMovieClip {};
// The child clip lookup is uicashattenddialog's Unk_CadNode::FUN_140bc7400<Unk_CadCheck> (0x140bc7450): the exe folds the
// movie clip instantiations into that one body. Its result is MS2Ptr<Unk_CadCheck>; this view of it is MS2Ptr<ASMovieClip>
// for every member, and its dtor is the same body (0x1409b4a90, folded with MS2Ptr<ASMovieClip>'s).
#ifndef MS2_GMS2
class Unk_CadCheck;
template<> class MS2Ptr<Unk_CadCheck> : public MS2Ptr<ASMovieClip> { public: ~MS2Ptr(); };
class Unk_CadNode : public ASDisplayObjectContainer { public:
    template<class T> MS2Ptr<T> FUN_140bc7400(const CString& strName);
#else   // MS2_GMS2
#include "ms2/placeholder/finderdeep_gms2.h"
typedef ASMovieClip Unk_CadCheck;
class Unk_CadNode : public ASDisplayObjectContainer
{
public:
    template <class T> MS2Ptr<T> FUN_140bc7400(const CString& strName) { return FUN_140bc74a0<T>(m_value, strName); }
    template <class T> MS2_GMS2_FINDER_DEEP_AS(FUN_140bc74a0, FUN_140bc74a0<T>, T)
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
class Unk_Finder : public ASDisplayObjectContainer { public: MS2Ptr<ASTextField> FindTextField(const CString&); };   // C3: was Unk_RewardClip::FindTextField
#else   // MS2_GMS2
#include "ms2/placeholder/finderdeep_gms2.h"
#include "ms2/placeholder/astextfield.h"
class Unk_Finder : public ASDisplayObjectContainer
{
public:
    MS2_GMS2_FINDER_DEEP(FUN_140d02c80, ASTextField)
    MS2Ptr<ASTextField> FindTextField(const CString& strName) { return FUN_140d02c80(m_value, strName); }
};
#endif  // !MS2_GMS2
class Unk_RewardMission { public: };
class Unk_RewardMissionPtr {
public: bool operator==(Unk_RewardMission*) const; Unk_RewardMission* get() const {return m_p;}
private: void* m_0;Unk_RewardMission* m_p;
};
class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter

class Unk_RewardOtherDialog : public UIDialog {
public: bool FUN_140e26860();
};
class UIMassiveEvent { public: void HidePanel(); void FUN_1419f6a70(int,CStringW,int); };   // C3: member view (uimassiveevent.h), hide the panel
class UIMassiveEvent* FindMassiveEvent(int);   // C3: was FindMassiveEvent
 void* FUN_140764020();
class ASTooltip : public AScript {
#ifndef MS2_GMS2
public: ASTooltip(int,int); virtual ~ASTooltip(); int ApplyTextTooltip(const CStringW&);
#else   // MS2_GMS2
public: ASTooltip(int,int); int ApplyTextTooltip(const CStringW&);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
private: void* m_40; void* m_48; void* m_50; void* m_58;
};
#else   // MS2_GMS2
private: __int64 m_40; unsigned m_48; CStringW m_50;   // m_50: text, 0x58 bytes as in astooltip.h
};
MS2_CHECK_SIZE(ASTooltip, 0x58);
#endif  // !MS2_GMS2
class Unk_RewardThing : public PCGemEquip { };
class Unk_ModelViewCamera   // uimodelview.h's camera preset (0x30), unit-local field names
{ public:
    Unk_ModelViewCamera(); void ApplyCharCamera();
    efd::Point3 eye, target;
#ifndef MS2_GMS2
    float f18, f1c, f20;
    int n24, n28, n2c;
#else   // MS2_GMS2
    float f18, f1c, f20, f24;
    int n28, n2c;
#endif  // !MS2_GMS2
};
typedef Unk_ModelViewCamera Unk_PetBoxCameraData; MS2_CHECK_SIZE(Unk_ModelViewCamera, 0x30);

#ifdef MS2_GMS2
// The camera preset is set up in place in the global client.
__forceinline Unk_ModelViewCamera::Unk_ModelViewCamera()
    : eye(NiPoint3::ZERO), target(NiPoint3::ZERO)
{
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 0.0f;
    f24 = 0.0f;
    n28 = 1;
    n2c = 0;
}
#endif  // MS2_GMS2
// C3: Unk_ModelViewCamera::ApplyCharCamera (uimodelview.h, 0x141b48530) is declared in the camera class above
class ClonePC { public: void FUN_1410885b0(bool b); };   // C3: member view (clonepc.h)
class PC { public: class Unk_MyPCEquip* GetGemEquip(); int GetSubJob(); };   // C3: member view (pc.cpp)
class Unk_RewardActor
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int);
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual efd::Point3 vfunc_18();
};
class Unk_RewardCamera
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int);
    virtual void vfunc_13(const Unk_PetBoxCameraData&);
};
class UIAvatarBase
{
public:
    efd::SmartPointer<UIRenderView> GetView();
};
class Unk_RewardAvatar
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1(IUIAvatarEventListener*);
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int);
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
    virtual Unk_RewardActor* vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual int vfunc_27(const char*, const Scaleform::GFx::Value*, unsigned int);
    virtual void vfunc_28(void*, TPtr<Unk_UISwfEntity_25>, void*, void*);
    void FUN_1418ba340(int);
    int FUN_1418b9b80();
    void FUN_1418bcf60(int, unsigned short);
};
class UIAvatarPC : public Unk_RewardAvatar
{
public:
    void FUN_1418bce80(int nValue);   // C3: the real member (uiavatarbase.h)
    UIAvatarPC(class PC*, bool);
    void FUN_1418bc790(int,int);
    class AvatarPC* GetAvatarPC();
private:
    void* m_8;
    void* m_10;
    void* m_18;
    void* m_20;
    void* m_28;
    void* m_30;
    void* m_38;
    void* m_40;
    void* m_48;
    void* m_50;
    void* m_58;
    void* m_60;
    void* m_68;
    void* m_70;
    void* m_78;
    void* m_80;
    void* m_88;
    void* m_90;
    void* m_98;
    void* m_a0;
    void* m_a8;
    void* m_b0;
    void* m_b8;
    void* m_c0;
    void* m_c8;
    void* m_d0;
    void* m_d8;
    void* m_e0;
    void* m_e8;
};
MS2_CHECK_SIZE(UIAvatarPC, 0xf0);
// `m_avatar = 0` is this unit's inline COMDAT.
template<> inline MS2Ptr<UIAvatarPC>& MS2Ptr<UIAvatarPC>::operator=(int) { Release(); return *this; }
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2
int GetRandomRange(int,int);
class Unk_RewardPActor;
class Unk_RewardPlayer {public:Unk_RewardPActor* GetLocalPlayer();};


// ---- declarations for the reward population routines ----
class CItem {
public:
    CItem();
    int FUN_14052b130(int nId, int nRarity, int nFlag);
    void SetCountClamped(int nCount);
private:
    void* m_0; void* m_8; void* m_10; void* m_18; void* m_20; void* m_28; void* m_30; void* m_38;
    void* m_40; void* m_48; void* m_50; void* m_58; void* m_60; void* m_68; void* m_70; void* m_78;
    void* m_80; void* m_88; void* m_90; void* m_98; void* m_a0; void* m_a8; void* m_b0; void* m_b8;
    void* m_c0; void* m_c8; void* m_d0; void* m_d8; void* m_e0; void* m_e8; void* m_f0; void* m_f8;
    void* m_100; void* m_108; void* m_110; void* m_118; void* m_120; void* m_128; void* m_130; void* m_138;
    void* m_140; void* m_148; void* m_150; void* m_158; void* m_160; void* m_168; void* m_170; void* m_178;
    void* m_180; void* m_188; void* m_190; void* m_198;
};
MS2_CHECK_SIZE(CItem, 0x1a0);
class CPartyManager;
// @0x140e26600
template<> inline MS2Ptr<DungeonRoom>& MS2Ptr<DungeonRoom>::operator=(int) { Release(); return *this; }
class DungeonRoomTable;
int PlaySystemSound(const CString& strSound, const CString& strArg);   // C3: this was the sound name
CStringW GetStringCommonByKey(const CStringW&);
CStringW FUN_1409404f0(__int64);
CStringW FUN_1409eb450(int);

#ifdef MS2_GMS2
CStringW FUN_1407196b0(long n);
CStringW FUN_14083cb20(const CStringW& str);
inline CStringW FUN_1409eb450(int n) { return FUN_14083cb20(FUN_1407196b0(n)); }
#endif  // MS2_GMS2
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
CStringW GetWeeklyRewardCountText(int);
void SetChildText(const Scaleform::GFx::Value&,CString,CStringW);
void SetChildHtmlText(const Scaleform::GFx::Value&,CString,CStringW);
void FUN_140cff310(const Scaleform::GFx::Value&,CString,CString,CStringW);
void FUN_140cffca0(const Scaleform::GFx::Value&,CString,CString);
void CreateItemSlotBag(const CString&,int,void*,MS2Ptr<CItem>(*)(void*,int),int,int);
MS2Ptr<CItem> GetItemFromArray(void*,int);
enum Unk_ClosingJob { Unk_ClosingJob_None };   // same enum as uidungeonclosingphotodialog.cpp (job id; StringFormat<Unk_ClosingJob> 0x140e10af0)
class Unk_RewardPActor {
public:
 virtual void vfunc_0();
 virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
 virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
 virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
 virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
 virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49();
 virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59();
 virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68(); virtual void vfunc_69();
 virtual void vfunc_70(); virtual void vfunc_71(); virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76();
 virtual CStringW vfunc_77();
};

// @0x140e26860
// MS2: the exe reads one byte at +0xa8, which UIDialog declares as the first pointer of a vector (m_a8); the real owner of this flag is unproven.
bool Unk_RewardOtherDialog::FUN_140e26860() { return *reinterpret_cast<const bool*>(&m_a8); }
MS2_REPLACE_METHOD(0x140E26860, Unk_RewardOtherDialog, FUN_140e26860, 18, 0x2CB8DA8D);
// @0x140e26660
bool Unk_RewardMissionPtr::operator==(Unk_RewardMission* p) const { return m_p==p; }
MS2_REPLACE_METHOD(0x140E26660, Unk_RewardMissionPtr, operator==, 55, 0x3A11F2EB);
// @0x140e262c0
Scaleform::GFx::Value AScript::FUN_140e262c0(const char* method,const char* arg) {
 ASArgList args;
 args.resize(1);
 SetString(&args[0],arg);
 return FUN_1422bb8f0(method,args);
}
MS2_REPLACE_METHOD(0x140E262C0, AScript, FUN_140e262c0, 148, 0x7E9B9EE2);
// @0x140e20ae0
UIDungeonRewardDialog::UIDungeonRewardDialog() {
 ResetState(); m_268="DungeonReward_gainItems"; m_2c=0x1b;

#ifdef MS2_GMS2
 SetFlag(1,1);
#endif  // MS2_GMS2
 ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x1b,Delegate<void(CInPacket&)>(this,&UIDungeonRewardDialog::OnPacket));
}
// @0x140e20da0
UIDungeonRewardDialog::~UIDungeonRewardDialog() {
 DestroyItemSlotBag(m_268);
 ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x1b,Delegate<void(CInPacket&)>(this,&UIDungeonRewardDialog::OnPacket));
}
// @0x140e21000
CString UIDungeonRewardDialog::GetTypeName() { return "DungeonRewardDialog"; }
MS2_REPLACE_METHOD(0x140E21000, UIDungeonRewardDialog, GetTypeName, 61, 0x76DD8AEE);

// @0x140e21050
void UIDungeonRewardDialog::vfunc_26() { UIDialog::vfunc_26(); m_labels.clear(); ResetState(); }
MS2_REPLACE_METHOD(0x140E21050, UIDungeonRewardDialog, vfunc_26, 53, 0x294469C5);

// @0x140e21090
void UIDungeonRewardDialog::OnLoadComplete() {
 UIDialog::OnLoadComplete();
 m_180=GetChild<ASMovieClip>("m_rewardAvatar");
 MS2Ptr<ASMovieClip> reward=GetChild<ASMovieClip>("m_rewardAni");
#ifndef MS2_GMS2
 m_190=reward->FUN_1409b4560("m_rewardInfo");
#else   // MS2_GMS2
 m_190=reward->FUN_140accef0<ASMovieClip>("m_rewardInfo");
#endif  // !MS2_GMS2
 MS2Ptr<ASMovieClip> rank=GetChild<ASMovieClip>("m_rankAni");
#ifndef MS2_GMS2
 m_1a0=rank->FUN_1409b4560("m_rankInfo");
#else   // MS2_GMS2
 m_1a0=rank->FUN_140accef0<ASMovieClip>("m_rankInfo");
#endif  // !MS2_GMS2
 if(MS2Ptr<ASMovieClip> buttons=GetChild<ASMovieClip>("m_buttonArea")) {
 do { buttons->FUN_140bbe640("m_closeButton",m_1c0);
#ifndef MS2_GMS2
 if(m_1c0==0) throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,116,__FUNCTION__)); } while(0);
#else   // MS2_GMS2
 if(m_1c0==0) throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError")); } while(0);
#endif  // !MS2_GMS2
 do { buttons->FUN_140bbe640("m_partyLeaveButton",m_1d0);
#ifndef MS2_GMS2
 if(m_1d0==0) throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}","SwfLoadError",MS2_THIS_FILE,117,__FUNCTION__)); } while(0);
#else   // MS2_GMS2
 if(m_1d0==0) throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError")); } while(0);
#endif  // !MS2_GMS2
 m_1c0->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this,&UIDungeonRewardDialog::OnCloseButton),0);
 if((m_room.get()?true:false)&&m_room->m_isLeaveAfterCloseReward)m_1c0->FUN_1422cdfb0(L"$s_dungeonReward_leave");
 m_1d0->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this,&UIDungeonRewardDialog::OnPartyLeaveButton),0);
 m_1d0->vfunc_4(false);
 }
 m_1b0=GetChild<ASMovieClip>("m_title");
 m_timer1.Reset();m_timer2.Reset();
 CreateAvatar();SetCharacterInfo();FUN_140e22820();
 switch(m_type) {case 1:FUN_140e22d70();break;case 2:UpdateMinigameStage();break;case 3:ShowMinigame();break;case 4:FUN_140e250e0();break;}
 MS2Ptr<RoomStageDungeonCli> mission=GetMyCharacter()->GetStage();
 if(reinterpret_cast<Unk_RewardMissionPtr&>(mission).get()&&mission->GetMaxScore()>0) {FUN_140e24060();FUN_140e24c50(true);}else FUN_140e24c50(false);
 Unk_RewardOtherDialog* dialog=((class Unk_RewardOtherDialog*)FindMassiveEvent(20044));
 if(dialog&&dialog->FUN_140e26860()) {dialog->vfunc_8(0);m_restore=true;}
}
MS2_REPLACE_METHOD(0x140E21090, UIDungeonRewardDialog, OnLoadComplete, 2637, 0xE1F9D4BE);
// @0x140e21b30
void UIDungeonRewardDialog::vfunc_67() {
 bool restore=m_restore; UIDialog::vfunc_67(); Unk_RewardOtherDialog* dialog=((class Unk_RewardOtherDialog*)FindMassiveEvent(20044));
 if(dialog) { if(restore) { if(dialog->FUN_140e26860()) { dialog->vfunc_8(1);m_restore=false; } } reinterpret_cast<UIMassiveEvent*>(dialog)->HidePanel(); }
 reinterpret_cast<CQuestManager*>(FUN_140764020())->MarkField180();
}
MS2_REPLACE_METHOD(0x140E21B30, UIDungeonRewardDialog, vfunc_67, 145, 0x23BD740F);

// @0x140e21bd0
void UIDungeonRewardDialog::vfunc_72() {
 UIDialog::vfunc_72();
 if(m_timer1.IsExpired()) { const int delay=1000; m_timer1.Reset(); Unk_RewardOtherDialog* dialog=((class Unk_RewardOtherDialog*)FindMassiveEvent(20044));
 if(dialog) reinterpret_cast<UIMassiveEvent*>(dialog)->FUN_1419f6a70(3,L"",delay); m_timer2.Start(delay);
 } else if(m_timer2.IsExpired()) {m_timer2.Reset();FUN_140e23690();}
}
MS2_REPLACE_METHOD(0x140E21BD0, UIDungeonRewardDialog, vfunc_72, 238, 0x43986A41);

// @0x140e21cd0
void UIDungeonRewardDialog::vfunc_45(Scaleform::GFx::Value* out,const CString& method,ASData* args) {
 if((method == "getTooltip")) { CString name=args->FUN_1422b8d30();
 if((name == "m_bonusDetail")) { ASTooltip tip(1,2); if(tip.ApplyTextTooltip(m_tip)) *out=tip.GetValue();return;} }
}
MS2_REPLACE_METHOD(0x140E21CD0, UIDungeonRewardDialog, vfunc_45, 233, 0xE42702C8);

// @0x140e21dc0
void UIDungeonRewardDialog::vfunc_25(void* p1,TPtr<Unk_UISwfEntity_25> p2,void* p3,void* p4) {
 if(m_avatar==0)return;
 Unk_RewardActor* actor=m_avatar->vfunc_24();if(!actor)return;
 m_avatar->vfunc_28(p1,p2,p3,p4);
 Unk_PetBoxCameraData data;reinterpret_cast<Unk_ModelViewCamera*>(&data)->ApplyCharCamera();data.f1c=300.0f;
 data.target+=actor->vfunc_18();data.eye+=data.target;reinterpret_cast<Unk_RewardCamera*>(reinterpret_cast<UIAvatarBase*>(m_avatar.operator->())->GetView().operator->())->vfunc_13(data);
 switch(m_type) {case 1:case 4:
 if(m_win)reinterpret_cast<UIAvatarPC*>(m_avatar.operator->())->FUN_1418bc790(14,85);
 else if(reinterpret_cast<std::vector<unsigned int>*>(static_cast<char*>(((void*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())))+0xe7e0 /*GMS2 0xeb40*/)->size()>0) {
 int index=GetRandomRange(static_cast<int>(reinterpret_cast<std::vector<unsigned int>*>(static_cast<char*>(((void*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())))+0xe7e0 /*GMS2 0xeb40*/)->size()),0);
 reinterpret_cast<UIAvatarPC*>(m_avatar.operator->())->FUN_1418bce80((*reinterpret_cast<std::vector<int>*>(static_cast<char*>(((void*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())))+0xe7e0 /*GMS2 0xeb40*/))[index]);
 }
 break; }
}
// @0x140e220c0
void UIDungeonRewardDialog::vfunc_16() { UISwfEntity::vfunc_16(); UnloadRenderTarget(); }
MS2_REPLACE_METHOD(0x140E220C0, UIDungeonRewardDialog, vfunc_16, 34, 0xEF7B9CCD);

// @0x140e220f0
bool UIDungeonRewardDialog::vfunc_17() { if(!UIDialog::vfunc_17())return false;LoadRenderTarget();return true; }
MS2_REPLACE_METHOD(0x140E220F0, UIDungeonRewardDialog, vfunc_17, 47, 0xFB4D1030);

// @0x140e22130
void UIDungeonRewardDialog::OnPacket(CInPacket& packet) {
 if(FUN_141924630()) vfunc_68(); ResetState();
 int type=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_1();switch(type) {case 0:OnRewardPacket(packet);break;case 1:OnRoundPacket(packet);break;case 2:FUN_140e22650(packet);break;case 3:FUN_140e226b0(packet);break;}
}
MS2_REPLACE_METHOD(0x140E22130, UIDungeonRewardDialog, OnPacket, 207, 0xFEDD4A03);

// @0x140e225a0
void UIDungeonRewardDialog::OnRoundPacket(CInPacket& packet) {
 m_type=2; m_round=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_3();
 m_stage=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_3();
 m_1e8.Read(packet); FUN_141924680();
}
MS2_REPLACE_METHOD(0x140E225A0, UIDungeonRewardDialog, OnRoundPacket, 158, 0x20BABF9A);

// @0x140e22650
void UIDungeonRewardDialog::FUN_140e22650(CInPacket& packet) { m_type=3;m_1e8.Read(packet);FUN_140e22820();ShowMinigame(); }
MS2_REPLACE_METHOD(0x140E22650, UIDungeonRewardDialog, FUN_140e22650, 78, 0x7488FBD7);

// @0x140e226b0
void UIDungeonRewardDialog::FUN_140e226b0(CInPacket& packet) {
 m_type=4; reinterpret_cast<Unk_OSInput*>(&packet.m_stream)->Read0(m_win);
 m_1e8.Read(packet);if(FUN_141924630())vfunc_68();FUN_141924680();
}
MS2_REPLACE_METHOD(0x140E226B0, UIDungeonRewardDialog, FUN_140e226b0, 129, 0xC00E4923);

// @0x140e22740
void UIDungeonRewardDialog::OnCloseButton(const Scaleform::GFx::FunctionHandler::Params&) { if(m_30==0)return; RequestClose(); }
MS2_REPLACE_METHOD(0x140E22740, UIDungeonRewardDialog, OnCloseButton, 57, 0x917EAC9F);

// @0x140e22780
void UIDungeonRewardDialog::OnPartyLeaveButton(const Scaleform::GFx::FunctionHandler::Params&) { if(m_30==0)return; if(!m_party)return;TSingleton<CPartyManager>::GetInstance()->SendPartyMode3();SendDungeonReward(); }
MS2_REPLACE_METHOD(0x140E22780, UIDungeonRewardDialog, OnPartyLeaveButton, 88, 0x89DB46B2);

// @0x140e227e0
int UIDungeonRewardDialog::vfunc_o178_1(void* avatar) { if(!avatar)return 0;LoadRenderTarget();return 1; }
MS2_REPLACE_METHOD_VIA(0x140E227E0, UIDungeonRewardDialog, IUIAvatarEventListener, vfunc_o178_1, 55, 0x208A69DD);

// @0x140e24060
void UIDungeonRewardDialog::FUN_140e24060() {
 if(m_1a0==0)return;
 MS2Ptr<RoomStageDungeonCli> mission=GetMyCharacter()->GetStage();
 if(reinterpret_cast<Unk_RewardMissionPtr&>(mission)==0)return;
 std::vector<MS2Ptr<DungeonMissionCli> > entries;
 mission->GetMissions(entries);
 int cur=mission->GetScore();
 int max=mission->GetMaxScore();
 int rank=mission->GetRank();
 {
 CString rankName=GetRankName(rank);
 MS2Ptr<ASMovieClip> gauge=m_1a0->FUN_1409b4560("m_rankGauge");
 if(gauge) {
  const int fullWidth=0x126;
  float ratio=(float)cur/(float)max;
  if(ratio<0.0f)ratio=0.0f;
  if(1.0f<ratio)ratio=1.0f;
  int width=(int)(294.0f*ratio);
  MS2Ptr<ASMovieClip> mask=gauge->FUN_1409b4560("m_mask");
  if(mask) mask->SetWidthInt(width);
  MS2Ptr<ASMovieClip> eff=gauge->FUN_1409b4560("m_eff");
  if(eff) {
#ifndef MS2_GMS2
   float base=(float)width;
   eff->SetXFloat((base+mask->GetX())-10.0f);
#else   // MS2_GMS2
   eff->SetXFloat((mask->GetX()+(float)width)-10.0f);
#endif  // !MS2_GMS2
  }
 }
 MS2Ptr<ASMovieClip> movie=m_1a0->FUN_1409b4560("m_rankMovie");
 MS2Ptr<ASMovieClip> rankClip=movie->FUN_1409b4560("m_rank");
 MS2Ptr<ASMovieClip> rankEffect=movie->FUN_1409b4560("m_rankEffect");
 rankClip->vfunc_15(rankName);
 rankEffect->vfunc_15(rankName);
 MS2Ptr<ASMovieClip> s1=movie->FUN_1409b4560("m_RankSEffect1");
 MS2Ptr<ASMovieClip> s2=movie->FUN_1409b4560("m_RankSEffect2");
 if(s1.get()&&s2.get()) {
  bool show=rank>=4;
  s1->vfunc_4(show);
  s2->vfunc_4(show);
 }
 MS2Ptr<ASMovieClip> sa=movie->FUN_1409b4560("m_rankSAEffect");
 if(sa) {
  bool show=rank>=3;
  sa->vfunc_4(show);
 }
 MS2Ptr<ASMovieClip> rec=movie->FUN_1409b4560("m_effNewRecord");
 if(rec) {
  bool show=m_294<m_298;
  rec->vfunc_4(show);
 }
 MS2Ptr<ASTextField> total=m_1a0->FUN_1409b4620("m_missionScoreTotal");
 if(total) total->SetTextW(StringFormat(L"{0}/{1}",cur,max));
 }
 CreateMissionLabels(entries.size());
 for(size_t i=0;i<m_labels.size();i++) {
  MS2Ptr<ASMovieClip> label=m_labels[i];
  if(label==0)continue;
  if(i>=entries.size()) {label->vfunc_4(false);continue;}
  MS2Ptr<ASTextField> name=label->FUN_1409b4620("m_missionName");
  MS2Ptr<ASTextField> score=label->FUN_1409b4620("m_missionScore");
  if(name==0||score==0)continue;
  MS2Ptr<DungeonMissionCli> entry=entries[i];
  if(entry==0)continue;
  name->SetTextW(entry->GetName());
  score->SetTextW(StringFormat(L"{0}/{1}",entry->GetScore(),entry->GetMaxScore()));   // StringFormat<short,short> (0x140b1f230)
 }
}
MS2_REPLACE_METHOD(0x140E24060, UIDungeonRewardDialog, FUN_140e24060, 3047, 0x98D9CB8A);

// @0x140e24c50
void UIDungeonRewardDialog::FUN_140e24c50(bool show) {
 MS2Ptr<ASMovieClip> avatar=GetChild<ASMovieClip>("m_rewardAvatar");
 MS2Ptr<ASMovieClip> reward=GetChild<ASMovieClip>("m_rewardAni");
 MS2Ptr<ASMovieClip> rank=GetChild<ASMovieClip>("m_rankAni");
 if(avatar==0||reward==0||rank==0)return;
 if(show) {rank->vfunc_4(true);avatar->SetPositionInt(484,242);reward->SetPositionInt(896,242);rank->SetPositionInt(1516,242);}
 else {rank->vfunc_4(false);avatar->SetPositionInt(714,242);reward->SetPositionInt(1126,242);}
}
MS2_REPLACE_METHOD(0x140E24C50, UIDungeonRewardDialog, FUN_140e24c50, 547, 0x1EAF7A1A);

// @0x140e24e80
void UIDungeonRewardDialog::UpdateMinigameStage() { if(m_type!=2)return;if(m_stage==1)FUN_140e24fc0();else SetMinigameRound(); }
MS2_REPLACE_METHOD(0x140E24E80, UIDungeonRewardDialog, UpdateMinigameStage, 66, 0x3D1638AF);

// @0x140e24ed0
void UIDungeonRewardDialog::SetMinigameRound() { if(m_190==0)return;m_190->vfunc_15("_minigame_stage"); reinterpret_cast<Unk_RewardClip*>(m_30.operator->())->FUN_1409ba0d0("setRound",m_round,m_stage); }
MS2_REPLACE_METHOD(0x140E24ED0, UIDungeonRewardDialog, SetMinigameRound, 221, 0x65C5AAE8);

// @0x140e24fc0
void UIDungeonRewardDialog::FUN_140e24fc0() { if(m_190==0)return;m_190->vfunc_15("_minigame"); }
MS2_REPLACE_METHOD(0x140E24FC0, UIDungeonRewardDialog, FUN_140e24fc0, 129, 0x3BA1C82D);

// @0x140e25050
void UIDungeonRewardDialog::ShowMinigame() { if(m_190==0)return;m_190->vfunc_15("_minigame"); }
MS2_REPLACE_METHOD(0x140E25050, UIDungeonRewardDialog, ShowMinigame, 129, 0x8315C59C);

// @0x140e250e0
void UIDungeonRewardDialog::FUN_140e250e0() { if(m_190==0)return;m_190->vfunc_15("_minigame"); }
MS2_REPLACE_METHOD(0x140E250E0, UIDungeonRewardDialog, FUN_140e250e0, 129, 0x95081669);

// @0x140e25420
void UIDungeonRewardDialog::CreateAvatar() {
 void* actor=((Unk_RewardPActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());if(!actor)return;
 UIAvatarPC* avatar=new UIAvatarPC(static_cast<PC*>(actor),false);
 reinterpret_cast<ClonePC*>(avatar->GetAvatarPC())->FUN_1410885b0(1);
 ((Unk_RewardThing*)reinterpret_cast<PC*>(avatar->GetAvatarPC())->GetGemEquip())->FUN_141270610();
 m_avatar.AssignRaw(avatar);m_avatar->vfunc_1(this);
}
MS2_REPLACE_METHOD(0x140E25420, UIDungeonRewardDialog, CreateAvatar, 281, 0x730F075B);

// @0x140e25540
void UIDungeonRewardDialog::LoadRenderTarget() { if(m_180.get())reinterpret_cast<AScript*>(m_180.operator->())->FUN_140e262c0("loadRenderTarget",""); }
MS2_REPLACE_METHOD(0x140E25540, UIDungeonRewardDialog, LoadRenderTarget, 94, 0x191710D4);

// @0x140e255b0
void UIDungeonRewardDialog::UnloadRenderTarget() { if(m_180.get())m_180->Invoke("unloadRenderTarget"); }
MS2_REPLACE_METHOD(0x140E255B0, UIDungeonRewardDialog, UnloadRenderTarget, 87, 0xC69DB589);

// @0x140e25610
void UIDungeonRewardDialog::ResetState() {
 m_avatar=0; m_1e8.Clear();m_228.Clear();m_tip.Empty();UnloadRenderTarget();
 m_180=0;m_190=0;m_1a0=0;m_1b0=0;m_1c0=0;m_1d0=0;m_type=0;m_room=0;m_party=false;
 m_278=0;m_294=0;m_298=0;m_win=true;m_round=0;m_stage=0;m_restore=false;
}
MS2_REPLACE_METHOD(0x140E25610, UIDungeonRewardDialog, ResetState, 376, 0x95F7B099);

// @0x140e25790
void UIDungeonRewardDialog::RequestClose() { if((m_room.get()?true:false)&&m_room->m_isLeaveAfterCloseReward)SendDungeonReward();else reinterpret_cast<AScript*>(m_30.operator->())->FUN_140e262c0("gotoAndPlay","close"); }
MS2_REPLACE_METHOD(0x140E25790, UIDungeonRewardDialog, RequestClose, 155, 0xBA656490);

// @0x140e25ff0
void UIDungeonRewardDialog::SendDungeonReward() { COutPacket packet(static_cast<int>(SendOp::DungeonReward),0);packet.Encode1(6);FUN_140710590(packet); }
MS2_REPLACE_METHOD(0x140E25FF0, UIDungeonRewardDialog, SendDungeonReward, 75, 0x31064D84);


#ifdef MS2_GMS2
inline UIDungeonClosingPhotoDialog* FindClosingPhoto(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0) {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (spObject == 0)
            return 0;
        return dynamic_cast<UIDungeonClosingPhotoDialog*>(spObject.get());
    }
    return 0;
}
#endif  // MS2_GMS2
// @0x140e22210
void UIDungeonRewardDialog::OnRewardPacket(CInPacket& packet) {
 m_type=1; m_tip.Empty();
 m_win=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_0();
 int roomId=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_3();
 m_room=TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(roomId);
 m_party=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_0();
 m_278=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_3();
 m_294=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_3();
 m_298=reinterpret_cast<Unk_RewardStream*>(&packet.m_stream)->vfunc_3();
 m_bits.Read(reinterpret_cast<Unk_RewardStream*>(&packet.m_stream));
 m_1e8.Read(packet); m_228.Read(packet);
 for(int i=0;i<10;i++) {
  if(m_bits[i]) {
   CStringW text=FUN_140e25840(i);
   if(text.GetLength()>0) {
    if(m_tip.GetLength()>0) m_tip+="\n";
    m_tip+=text;
   }
  }
 }
#ifndef MS2_GMS2
 if(m_win) PlaySystemSound(DAT_143ac5988, "");
 FUN_140e22820(); FUN_140e22d70(); FUN_141924680();
#else   // MS2_GMS2
 FUN_140e22820(); FUN_140e22d70();
 // not while the closing photo runs or is open; without its window the reward window stays closed
 UIDungeonClosingPhotoDialog* photo=FindClosingPhoto(0x4f1c);
 if(photo!=0 && !photo->FUN_140e0ea40()) FUN_141924680();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140E22210, UIDungeonRewardDialog, OnRewardPacket, 896, 0x03E608C4);

// @0x140e22820
void UIDungeonRewardDialog::FUN_140e22820() {
 if(m_190==0) return;
 {
  MS2Ptr<ASTextField> meso=reinterpret_cast<Unk_Finder*>(m_190.operator->())->FindTextField("m_mesoText");
  MS2Ptr<ASTextField> exp=reinterpret_cast<Unk_Finder*>(m_190.operator->())->FindTextField("m_expText");
  MS2Ptr<ASMovieClip> bonus=m_190->FUN_1409b4560("m_bonusText");
  MS2Ptr<ASMovieClip> detail=m_190->FUN_1409b4560("m_bonusDetail");
  if(meso.get()) meso->SetTextW(FUN_1409404f0(m_1e8.GetMeso()));
  if(exp.get()) exp->SetTextW(FUN_14028dfa0<CStringW>(L"s_format_exp",FUN_1409404f0(m_1e8.GetExp())));
  bool normal=false;
  if(m_type==1) normal=true;
  if(bonus.get()) bonus->vfunc_4(normal);
  if(detail.get()) detail->vfunc_4(normal);
  FUN_140e23e10(false);
  ATL::CAtlArray<MS2Ptr<CItem> > items;
  BuildRewardItems(items,m_1e8);
  DestroyItemSlotBag(m_268);
  MS2Ptr<CItem> (*getter)(void*,int)=GetItemFromArray;
  CreateItemSlotBag(m_268,(int)items.GetCount(),(void*)&items,getter,0x415,0x800);
  ASObj obj(2);
  obj.SetStringMember("bagId",m_268);
  m_30->Invoke("initRewardItemData",obj.GetValue());
 }
}
MS2_REPLACE_METHOD(0x140E22820, UIDungeonRewardDialog, FUN_140e22820, 1343, 0x0E723790);

// @0x140e22d70
void UIDungeonRewardDialog::FUN_140e22d70() {
 if(m_190==0) return;
 {
  m_190->vfunc_15("_dungeon");
  {
   if(MS2Ptr<ASMovieClip> timeMovie=m_190->FUN_1409b4560("m_timeMovie")) {
    int sec=m_278%60; int min=m_278/60;
    SetChildText((*timeMovie).FUN_1422bb890(),"textField",FormatStringId<int, int>(0x97e,min,sec));
   }
  }
  {
   if(MS2Ptr<ASMovieClip> guild=m_190->FUN_1409b4560("m_rewardGuild")) {
    if((m_room.get()?true:false)&&m_room->m_groupType==6) {
     guild->vfunc_3(1);
     SetChildText((*guild).FUN_1422bb890(),"m_guildFund",FUN_1409eb450(m_1e8.GetReward(4)));
     SetChildText((*guild).FUN_1422bb890(),"m_guildExp",FUN_1409eb450(m_1e8.GetReward(5)));
    } else guild->vfunc_3(0);
   }
  }
  if(m_228.HasRewards()) m_timer1.Start(500);
  if(m_win) {
   SetChildHtmlText((*m_1b0).FUN_1422bb890(),"m_name",GetStringCommonByKey(L"s_dungeon_reward_title_success"));
   FUN_140cff310((*m_190).FUN_1422bb890(),"m_timeMovie","m_clearTimeName",GetStringCommonByKey(L"s_dungeon_reward_clear_time"));
  } else {
   SetChildHtmlText((*m_1b0).FUN_1422bb890(),"m_name",GetStringCommonByKey(L"s_dungeon_reward_title_fail"));
   FUN_140cff310((*m_190).FUN_1422bb890(),"m_timeMovie","m_clearTimeName",GetStringCommonByKey(L"s_dungeon_reward_fail_time"));
  }
  if(m_party) m_1d0->vfunc_4(true);
 }
}
MS2_REPLACE_METHOD(0x140E22D70, UIDungeonRewardDialog, FUN_140e22d70, 2325, 0x9AA3C1FA);

// @0x140e23690
void UIDungeonRewardDialog::FUN_140e23690() {
 if(m_190==0) return;
 {
  MS2Ptr<ASTextField> meso=reinterpret_cast<Unk_Finder*>(m_190.operator->())->FindTextField("m_mesoText");
  MS2Ptr<ASTextField> exp=reinterpret_cast<Unk_Finder*>(m_190.operator->())->FindTextField("m_expText");
  if(meso.get()) meso->SetTextW(FUN_1409404f0(m_1e8.GetMeso()+m_228.GetMeso()));
  if(exp.get()) exp->SetTextW(FUN_14028dfa0<CStringW>(L"s_format_exp",FUN_1409404f0(m_1e8.GetExp()+m_228.GetExp())));
  {
   if(MS2Ptr<ASMovieClip> guild=m_190->FUN_1409b4560("m_rewardGuild")) {
    if((m_room.get()?true:false)&&m_room->m_groupType==6) {
     guild->vfunc_3(1);
     SetChildText((*guild).FUN_1422bb890(),"m_guildFund",FUN_1409eb450(m_1e8.GetReward(4)+m_228.GetReward(4)));
     SetChildText((*guild).FUN_1422bb890(),"m_guildExp",FUN_1409eb450(m_1e8.GetReward(5)+m_228.GetReward(5)));
    } else guild->vfunc_3(0);
   }
  }
  FUN_140e23e10(true);
  ATL::CAtlArray<MS2Ptr<CItem> > items;
  BuildRewardItems(items,m_1e8);
  BuildRewardItems(items,m_228);
  DestroyItemSlotBag(m_268);
  MS2Ptr<CItem> (*getter)(void*,int)=GetItemFromArray;
  CreateItemSlotBag(m_268,(int)items.GetCount(),(void*)&items,getter,0x415,0x800);
  ASObj obj(2);
  obj.SetStringMember("bagId",m_268);
  m_30->Invoke("initRewardItemData",obj.GetValue());
 }
}
MS2_REPLACE_METHOD(0x140E23690, UIDungeonRewardDialog, FUN_140e23690, 1905, 0x6596C708);

// @0x140e23e10
void UIDungeonRewardDialog::FUN_140e23e10(bool both) {
 MS2Ptr<Unk_CadCheck> mesoEff=reinterpret_cast<Unk_CadNode*>(m_190.operator->())->FUN_140bc7400<Unk_CadCheck>("m_mesoEffect");
 MS2Ptr<Unk_CadCheck> expEff=reinterpret_cast<Unk_CadNode*>(m_190.operator->())->FUN_140bc7400<Unk_CadCheck>("m_expEffect");
 bool showMeso=both&&m_228.GetMeso()>0;
 bool showExp=both&&m_228.GetExp()>0;
 if(showMeso) {mesoEff->vfunc_4(true);mesoEff->vfunc_12(1);}
 else mesoEff->vfunc_4(false);
 if(showExp) {expEff->vfunc_4(true);expEff->vfunc_12(1);}
 else expEff->vfunc_4(false);
}
MS2_REPLACE_METHOD(0x140E23E10, UIDungeonRewardDialog, FUN_140e23e10, 573, 0x9C930F31);

// @0x140e25170
void UIDungeonRewardDialog::SetCharacterInfo() {
 Unk_RewardPActor* actor=((Unk_RewardPActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
 if(!actor) return;
 if(m_180==0) return;
 MS2Ptr<ASMovieClip> info=m_180->FUN_1409b4560("m_characterInfo");
 if(info==0) return;
 MS2Ptr<ASMovieClip> charInfo=info->FUN_1409b4560("m_charInfo");
 if(charInfo.get()) {
  SetChildText((*charInfo).FUN_1422bb890(),"m_charName",actor->vfunc_77()); /*GMS2 {*/
  Unk_ClosingJob job=(Unk_ClosingJob)((PC*)(void*)actor)->GetSubJob();
  CString jobStr=StringFormat("_{0}",job);
  FUN_140cffca0((*charInfo).FUN_1422bb890(),"m_jobMovie",jobStr); /*GMS2 }*/
 }
}
MS2_REPLACE_METHOD(0x140E25170, UIDungeonRewardDialog, SetCharacterInfo, 669, 0xC754DD4F);

// @0x140e25840
CStringW UIDungeonRewardDialog::FUN_140e25840(int kind) {
 switch(kind) {
 case 0: return L"";
 case 1:
  if(m_room.get()) { CStringW count=GetWeeklyRewardCountText(m_room->GetRewardRoomID()); return FUN_14028dfa0<CStringW>(L"s_dungeon_reward_dungeon_reward_count",count); }
 case 2: return GetStringCommonByKey(L"s_dungeon_reward_bonus_event");
 case 3: return GetStringCommonByKey(L"s_dungeon_reward_mission_rank");
 case 4: return GetStringCommonByKey(L"s_dungeon_reward_dungeon_helper");
 case 5: return GetStringCommonByKey(L"s_dungeon_reward_dungeon_helper_event");
 case 6: return GetStringCommonByKey(L"s_dungeon_reward_mentor");
 case 7: return GetStringCommonByKey(L"s_dungeon_reward_mentee");
 case 8: return GetStringCommonByKey(L"s_dungeon_reward_mentee_party_gift");
 case 9: return GetStringCommonByKey(L"s_dungeon_reward_united_weekly");
 default: MS2_ASSERT_AT(0x331,0); return L"";
 }
}
MS2_REPLACE_METHOD(0x140E25840, UIDungeonRewardDialog, FUN_140e25840, 956, 0x2638E62E);

// @0x140e25c30
void UIDungeonRewardDialog::BuildRewardItems(ATL::CAtlArray<MS2Ptr<CItem> >& out,DungeonRewardInfo& info) {
 const std::vector<ItemEntity>& list=info.m_28;
 std::vector<ItemEntity>::const_iterator end=list.end();
 for(std::vector<ItemEntity>::const_iterator it=list.begin();it!=end;++it) {
  ItemEntity entity(*it);
  MS2Ptr<CItem> item(new CItem);
  if(item->FUN_14052b130(entity.vfunc_o18_0(),entity.vfunc_o18_1(),0)) {
   item->SetCountClamped(entity.vfunc_o18_2());
   out.Add(item);
  }
 }
}
MS2_REPLACE_METHOD(0x140E25C30, UIDungeonRewardDialog, BuildRewardItems, 387, 0x4D9708E2);

// @0x140e25dc0
void UIDungeonRewardDialog::CreateMissionLabels(size_t count) {
 if(m_labels.size()>count) return;
 if(m_1a0==0) return;
 const int top=0x115; const int step=0x24;
 CString name="UIDungeonRewardDialog_MissionLabel";
 for(size_t i=m_labels.size();i<count;i++) {
  MS2Ptr<ASMovieClip> label(new ASMovieClip(name,2));
  m_1a0->AddChild((*label).FUN_1422bb890());
  label->SetPositionInt(0,(int)i*step+top);
  m_labels.push_back(label);
 }
}
MS2_REPLACE_METHOD(0x140E25DC0, UIDungeonRewardDialog, CreateMissionLabels, 549, 0xC23D10DF);

// @0x140e26800
void Unk_RewardBits::Read(Unk_RewardStream* s) { for(int i=0;i<4;i++) m_d[i]=s->vfunc_1(); }
MS2_REPLACE_METHOD(0x140E26800, Unk_RewardBits, Read, 77, 0x0478B94F);
