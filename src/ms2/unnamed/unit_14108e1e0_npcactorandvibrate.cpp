// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The npc actor: CNpcVibrate (the hit shake, 0x14108e1e0..)
// and CNpc (RTTI CNpc -> PCBase, class id 0x06200028; vftables 0x142ea8b58 / 0x142ea8f68), followed by the COMDAT
// tail of the templates it instantiates. Layout: placeholder/cnpc.h (members 0xd40..0xf40 from the ctor 0x14108e420 /
// dtor 0x14108ef30). CNpc::ms_ClassInfo is registered in unit_1400e53e0. Names are the FUN_<va> / vfunc_<slot>
// spellings of the shared header unless the exe names them.
// MS2-UNIT: unit_14108e1e0
// MS2-RANGE: 0x14108e1e0-0x14109b6b0 .text$mn
// MS2-RANGE: 0x1400e56b0-0x1400e59d0 .text$di
// MS2-RANGE: 0x142cabd60-0x142cabe80 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSortTypeNames1@@YAXXZ 0x1400e56b0 ; probe
// MS2-PIN: ??__Es_strSkill1@@YAXXZ 0x1400e5770 ; probe
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x1400e57a0 ; probe
// MS2-PIN: ??__Es_condition1@@YAXXZ 0x1400e57f0 ; prop
// MS2-PIN: ??__Es_strSortTypeNames2@@YAXXZ 0x1400e5840 ; probe
// MS2-PIN: ??__Es_strStun1@@YAXXZ 0x1400e5900 ; probe
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x1400e5930 ; probe
// MS2-PIN: ??__Es_condition2@@YAXXZ 0x1400e5980 ; prop
// MS2-PIN: ??$?4VNpcDataCli@@@?$MS2Ptr@VCNpcData@@@@QEAAAEAV0@AEBV?$MS2Ptr@VNpcDataCli@@@@@Z 0x141099b40 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUnk_PCBaseComp_a78@@@@QEAA@AEBV0@@Z 0x141099e00 ; prop
// MS2-PIN: ??0?$MS2Ptr@VStateSpawnData@@@@QEAA@PEAVStateSpawnData@@@Z 0x141099e70 ; prop
// MS2-PIN: ??4?$MS2Ptr@VUnk_PCBaseComp_a58@@@@QEAAAEAV0@AEBV0@@Z 0x14109a150 ; prop
// MS2-PIN: ?IsNull@?$MS2Ptr@VNpcDataCli@@@@QEBA_NXZ 0x14109a230 ; unique
// MS2-PIN: ??8?$MS2Ptr@VUnk_PCBaseComp_a58@@@@QEBA_NPEAVUnk_PCBaseComp_a58@@@Z 0x14109a2e0 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VUnk_PCBaseComp_a58@@@@QEBAPEAVUnk_PCBaseComp_a58@@XZ 0x14109a390 ; prop
// MS2-PIN: ??C?$MS2Ptr@VUnk_PCBaseComp_a58@@@@QEBAPEAVUnk_PCBaseComp_a58@@XZ 0x14109a3d0 ; prop
// MS2-PIN: ?GetBaseMap@NiTexturingProperty@@QEAAPEAVMap@1@XZ 0x14109a6b0 ; unique
// MS2-PIN: ?GetClassDesc@CNpc@@UEBAPEBVClassInfo@efd@@XZ 0x14109a6e0 ; unique
// MS2-PIN: ?GetInstance@?$TSingleton@VCDPSMeterSystem@@@@SAPEAVCDPSMeterSystem@@XZ 0x14109a6f0 ; prop
// MS2-PIN: ?FUN_14109ac50@COptimizer@@QEAAXH@Z 0x14109ac50 ; unique
// MS2-PIN: ?TypeCast@CNpc@@UEBA_NIPEAPEAX@Z 0x14109ad20 ; unique
// MS2-PIN: ?TypeCast@CNpc@@UEBA_NIPEAPEBX@Z 0x14109ad70 ; unique
// MS2-PIN: ?UnitCross@Point3@efd@@QEBA?AV12@AEBV12@@Z 0x14109adc0 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VUnk_PCBaseComp_a98@@@@AEBAXXZ 0x14109af90 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VStateSpawnData@@@@AEBAXXZ 0x14109b080 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCDotDamageRecord@@@@AEBAXPEAX@Z 0x14109b1a0 ; unique
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUnk_PCBaseComp_a98@@@@AEBAXPEAX@Z 0x14109b230 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VStateSpawnData@@@@AEBAXPEAX@Z 0x14109b320 ; prop
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCDotDamageRecord@@@@AEAAXPEAX@Z 0x14109b520 ; unique
// MS2-PIN: ??__Fs_strSortTypeNames1@@YAXXZ 0x142cabd60 ; probe
// MS2-PIN: ??__Fs_strSkill1@@YAXXZ 0x142cabd90 ; probe
// MS2-PIN: ??__Fs_strSkill2@@YAXXZ 0x142cabdb0 ; probe
// MS2-PIN: ??__Fs_strSortTypeNames2@@YAXXZ 0x142cabdf0 ; probe
// MS2-PIN: ??__Fs_strStun1@@YAXXZ 0x142cabe20 ; probe
// MS2-PIN: ??__Fs_strStun2@@YAXXZ 0x142cabe40 ; probe
// MS2-PINS-END tplpin
// MS2-PIN: ??_7CNpc@@6BIBase@efd@@@ 0x142ea8b58
// MS2-PIN: ??_7CNpc@@6BCallbackObject@NiActorManager@@@ 0x142ea8f68
// MS2-PIN: ??_7CNpcVibrate@@6B@ 0x142ea8b48
// The byte-identical MS2Ptr instantiations, told apart by the exe call graph (ApplySyncBlock's hit data, the splash
// record of vfunc_35) and the header statics' initializer order.
// MS2-PIN: ??0?$MS2Ptr@VStateHitData@@@@QEAA@PEAVStateHitData@@@Z 0x141099e40
// MS2-PIN: ?AddRef@?$MS2Ptr@VStateHitData@@@@AEBAXXZ 0x14109b050
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VStateHitData@@@@AEBAXPEAX@Z 0x14109b2f0
// MS2-PIN: ?Reference@?$MS2Ptr@VStateHitData@@@@CAXPEAVStateHitData@@@Z 0x14109b130
// MS2-PIN: ??1?$MS2Ptr@VStateHitData@@@@QEAA@XZ 0x141099f60
// MS2-PIN: ?Release@?$MS2Ptr@VStateHitData@@@@AEAAXXZ 0x14109b450
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VStateHitData@@@@AEAAXPEAX@Z 0x14109b610
// MS2-PIN: ??C?$MS2Ptr@VStateHitData@@@@QEBAPEAVStateHitData@@XZ 0x14109a3e0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCSplashDamageRecord@@@@AEBAXPEAX@Z 0x14109b200
// MS2-PIN: ?Reference@?$MS2Ptr@VCSplashDamageRecord@@@@CAXPEAVCSplashDamageRecord@@@Z 0x14109b0f0
// MS2-PIN: ??0?$MS2Ptr@VUnk_PCBaseComp_a58@@@@QEAA@AEBV0@@Z 0x141099dc0
// MS2-PIN: ??4?$MS2Ptr@VUnk_PCBaseComp_a78@@@@QEAAAEAV0@AEBV0@@Z 0x14109a190
// MS2-PIN: ??B?$SmartPointer@VCObjectShadow@@@efd@@QEBAPEAVCObjectShadow@@XZ 0x14109a360
// MS2-PIN: ?get@?$Unk_UmValuePtr@UUnk_UmDescRow@@@@QEBAPEAUUnk_UmDescRow@@XZ 0x14109a370
// MS2-PIN: ?get@?$MS2Ptr@VUnk_PCBaseComp_a88@@@@QEBAPEAVUnk_PCBaseComp_a88@@XZ 0x14109a380
// MS2-PIN: ?get@?$MS2Ptr@VStateHitData@@@@QEBAPEAVStateHitData@@XZ 0x14109a3a0
// MS2-PIN: ?get@?$MS2Ptr@VStateSpawnData@@@@QEBAPEAVStateSpawnData@@XZ 0x14109a3b0
// MS2-PIN: ??__Es_pointer1@@YAXXZ 0x1400e57d0
// MS2-PIN: ??__Es_pointer2@@YAXXZ 0x1400e5960
#define NOMINMAX
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\npc.cpp"
#define MS2_TPTRVALUE_ASSIGN_VIA_TEMP
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cnpc.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/client/ms2/functioncubeobject.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/stateidle.h"
#include "ms2/client/ms2/statewalk.h"
#include "ms2/client/ms2/statedead.h"
#include "ms2/client/ms2/stateskill.h"
#include "ms2/client/ms2/statehit.h"
#include "ms2/client/ms2/statestun.h"
#include "ms2/client/ms2/statetalk.h"
#include "ms2/client/ms2/statespawn.h"
#include "ms2/client/ms2/statesummon.h"
#include "ms2/client/ms2/randomtargeteffect.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/commonfiles/maid.h"
#include "ms2/placeholder/cusermaidmanager.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/cpet.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/client/ms2/randomeffectparam.h"
#include "ms2/client/ms2/physxhelper.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/itemdatatable.h"
#include <NiPhysXTypes.h>
#include <NiTexturingProperty.h>
#include <NiMesh.h>
#include "ms2/commonfiles/skillattackdata.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/client/ms2/dpsmetersystem.h"
#include "ms2/client/ms2/additionalcli.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/placeholder/gostate.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/client/ms2/effectservice.h"

// return types of the getters this unit calls
class CameraMgr;
class Unk_NpcTableCli;

class CEffectService;
int GetRandomRange(int nMax, int nMin);                              // random integer
float FUN_140768090();                                              // random float in [0, 1)

// ---- unit-local placeholders ----

// The lazily created per-actor components (pcbase.cpp names; the exe types are UIHpBar / UINameTag / UIEmoticon /
// UIBuffBalloon / UIChatBalloon ::Entity).
#include "ms2/client/ms2/uihpbar.h"
#include "ms2/client/ms2/uinametag.h"
#include "ms2/client/ms2/uiemoticon.h"
#include "ms2/client/ms2/uichatballoon.h"
#include "ms2/unnamed/unit_14128e7f0.h"
class Unk_PCBaseComp_a58 : public UIHpBar::Entity {};
class Unk_PCBaseComp_a78 : public UINameTag::Entity {};
class Unk_PCBaseComp_a88 : public UIEmoticon::Entity {};
class Unk_PCBaseComp_a98 : public UIBuffBalloon::Entity {};
class Unk_PCBaseComp_aa8 : public UIChatBalloon::Entity {};
MS2Ptr<UIHpBar::Entity> GetHpBarEntity(int nObjectId);           // new hp bar
MS2Ptr<UINameTag::Entity> CreateNameTagEntity(int nObjectId);           // new name tag
MS2Ptr<UIEmoticon::Entity> GetEmoticonEntity(int nObjectId);           // new emoticon (uiemoticon.cpp)
MS2Ptr<UIBuffBalloon::Entity> GetBuffBalloonEntity(int nObjectId);           // new buff balloon
MS2Ptr<UIChatBalloon::Entity> GetChatBalloonEntity(int nObjectId);           // new chat balloon

// The actor's ground shadow (GameObject +0x58; unit_14160fb10).
class CObjectShadow : public NiRefObject
{
public:
    CObjectShadow(void* pOwner, int nLodHi, int nLodLo, float fSize, float fAlpha);   // 0x14160fc90
    // @0x14109a720
    bool FUN_14109a720() { return m_bVisible; }
private:
    char m_pad_10[0x35 - sizeof(NiRefObject)];
    bool m_bVisible; char m_pad_36[0x58 - 0x36];                  // +0x35 (the exe allocates 0x58 at 0x141096664)
};

// The buffs (AdditionalCliList, pcbase.h's Unk_PCBaseBuffs view).
class Unk_PCBaseBuffs : public AdditionalCliList
{
};

class COptimizer { public: int FUN_1409f7ea0(); void AddSuppressor(egf::EntityID kId); void RemoveSuppressor(egf::EntityID kId); void FUN_14109ac50(int n) { m_n68 = n; } int FUN_14109a9d0(); private: char m_pad[0x68]; int m_n68; };
class Unk_AvModeSvc;   // C3: the getter's stand-in pointee; FUN_1409f7ea0 is COptimizer's
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
class CEmotionTable { public: void LoadTextures(unsigned int nId, CString strDir); };   // preload the npc's effects
class CEmotionManager { public: CEmotionTable* GetNpcTable(); };
class CLua { public: float CalcNpcAsiR(long long a, float b); };
class Unk_BmPriceMgr* GetLuaClient();   // C3: was GetLuaClient
bool IsNearlyEqual(float a, float b);                               // a != b (with epsilon)

class CFieldMaidManager { public: MS2Ptr<CMaid> GetMaid(unsigned __int64 nId); };   // the field maids (before the user's own)
// @0x14109a700
static CFieldMaidManager* GetFieldMaidManager()
{
    return TSingleton<CFieldMaidManager>::s_instance;
}
class Unk_ArcMover { public: bool IsMoving() const; CStringA GetName() const; void Advance(float fTime, Vector3* pPos, float* pYaw); };   // Unk_NpcBeam getters
CStringW FUN_1401aa6a0(int nNpcId);                                     // the npc name of the string table
class CQuestMaskTable { public: int HasNpcMask(void* pNpc); int CheckNpcObject(void* pNpc); };
// @0x14109a710
static CQuestMaskTable* GetQuestMaskTable()
{
    return TSingleton<CQuestMaskTable>::s_instance;
}
Unk_NpcTableCli* GetNpcDataTableCli();
class UIDamageText { public: void FUN_141912a80(GameObject* pObj, int nValue, int n); };
#ifndef MS2_GMS2
template<class T> T* Unk_DmgFindUI(int nUiId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_DmgFindUI, T, int)
#endif  // !MS2_GMS2
class CStringTable { public: CStringW FUN_141811980(int nKind, int nId); };
// The views of pc.cpp: the world's object relation, the effect service's hit sounds / event effects, the local player.
class MyPC { public: void FUN_14152e240(unsigned n); int FUN_14152e280(unsigned n); };
struct Unk_WsC_NpcAnim;
// The world service: the spawn animation of a spawn id (worldservice.h).
class WorldService { public: static WorldService* GetInstance(); void RemoveCombatBgmTracker(egf::EntityID kId); int FUN_141bcfff0(int id, Unk_WsC_NpcAnim* out); public:
    void StartCombatBgm(egf::EntityID key);
    void AddCombatBgmTracker(egf::EntityID key);
    void FUN_141bc7fe0(egf::EntityID key);
    void FUN_141bc8e00();
    void* GetLocalPlayer();                                          // the local player
    int FUN_141bd19d0(int nObjectId);                               // the relation of an object (1: the local player)
    class Unk_WsC_GameObj* FUN_141bd1200(int id);   // C3: the real member (0x141bd1200, an object by id)
    class Unk_WsC_GameObj* FindPCById(int);   // C3: was free FindPCById
};
// The green / blue of the hit colour boost (npc.cpp data; the red is the npc's DamagedColorScale).
static float DAT_1439f6ff4 = 0.1f;
static float DAT_1439f6ff8 = 0.1f;
float FromPercent(float fValue);                                  // * 0.01 (game units -> PhysX)
namespace egmAnimation { class AnimationService { public: NiActorManager* GetActorManager(const egf::EntityID& kId); }; }   // the actor manager of an entity's model
egmAnimation::AnimationService* FUN_141b6f910();
// The collision groups the dead bodies cycle through (so neighbouring corpses don't collide).
static unsigned s_aDeadGroupMask[] = { 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000, 0x10000, 0x20000 };
static int s_nDeadGroupMask = 8;
static int s_nDeadActorSerial;
// game point -> PhysX point; the exe takes the Vector3 as this and the hidden return slot in rdx (a free declaration swapped them)
// The maid description table (the row's +0x08 is the maid npc's title); the 16 byte row pointer of the maid tables
// (uimanufacturedialog.cpp), its members are COMDATs of other units.
template <class T> class Unk_UmValuePtr
{
public:
    ~Unk_UmValuePtr();                                              // 0x140680b50
    T* operator->() const;                                          // 0x1406810d0
    // @0x14109a370
    T* get() const { return m_p; }
private:
    void* m_pad;
    T* m_p;
};
struct Unk_UmDescRow
{
    char m_pad_00[0x8];
    CStringW m_08;                                                  // +0x08
};
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);
void SetShadowCaster(NiAVObject* pObj, bool b);
void FUN_1412751b0(const CStringW& str, int nLevel);              // debug log
void FUN_1410943b0(PCBase* pActor, int n);
// Talk scripts (FUN_140856fa0(npc id, n), as in cubespawnobject.cpp); the pointer members are COMDATs of other objs.
#include <atlcoll.h>
#include "ms2/commonfiles/scriptptr.h"
class CScriptContent
{
public:
    char m_pad[0x18];
    CStringW m_strText;                                             // +0x18
    CString m_strSound;                                             // +0x20
};
typedef CAtlArray<Unk_TalkContentPtr<CScriptContent>, CElementTraits<Unk_TalkContentPtr<CScriptContent> > > Unk_ScriptContents;
class CTalkScript
{
public:
    char m_pad[0x68];
    Unk_ScriptContents m_contents;                                  // +0x68
};
Unk_ScriptPtr<CTalkScript> FUN_140856fa0(int nNpcId, int n);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);                  // the item data of an id
CString FUN_140cc2ba0(const CString& strRoot, const CString& strFile);   // path join
void ToLower(CString& str);                                   // fixes up a resource path
// The nif / texture cache (nifeffectparam.h).
class CNifLoadingService
{
public:
    efd::SmartPointer<NiAVObject> Load(CString strPath, bool bFlag, int nClass, int nMyRefs, int nOtherRefs);
    efd::SmartPointer<NiTexture> GetTexture(CString strPath, int nClass);
};
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService
// Depth-first walker over a scene graph (util.cpp).
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);                              // 0x14098cb80
    ~Unk_NodeQueue();                                             // 0x14098cf00
    NiAVObject* Next(bool bDescend);                                // 0x14098e0d0
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18; void* m_pad_20; void* m_pad_28; void* m_pad_30;
};
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_SceneWalker;   // C3: was a local stand-in for Unk_NodeQueue

class Unk_Svc764020;
void* FUN_140764020();
// The object vfunc_26 places at the actor every frame (as in gameobject.cpp).
class Unk_GoAttachment
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3(NiPoint3 kPos, NiPoint3 kDir, float fScale);
};
// CBoxCollision's placement slot (vfunc 3) seen with the NiPoint3 by-value parameters the exe call site uses.
class Unk_BoxCollisionPlace
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3(NiPoint3 kPos, NiPoint3 kDir, float fScale);
};
class Unk_EmoNpcTable { public: int FUN_14035b0a0(int nNpcType); };
Unk_EmoNpcTable* GetFameTable();
#include "ms2/client/ms2/store.h"     // DAT_143ab2d80, the store table (CStore)
#include "ms2/placeholder/cgraphicoptiontable.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/cmainsystem.h"
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)

// the singleton classes whose TSingleton<T>::s_instance this unit uses (only the pointer)
class T;

extern int DAT_143abdc30;                                           // the npc id of the last 0x4f50 dialog

class WorldService;

class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper

unsigned int FUN_140a35ca0(struct MS2Tick*);   // C3: was FUN_140a35ca0
class Unk_UisSceneMgr;
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int FUN_1422b9ea0();
};
class UITalkManager { public: int GetTalking(); void ShowNpcMonologue(int nObjectId, int nFriendly); };                // a talk is open
__int64 FUN_14028d260(float f);                                         // float -> int (ms)
float NormalizeAngle(float fAngle);                                  // normalise an angle
float FUN_14059d930(float f);                                       // fabs
extern int DAT_143ae2b4c;                                           // the optimizer's turn-smoothing option

// (a CMaid member in the exe: the maid arrives as this)
struct Unk_NpcMaid : CMaid { CStringW GetTitle(); };

// The maid's profile title.
// @0x14109a730
CStringW Unk_NpcMaid::GetTitle()
{
    return m_profile.title;
}

// @0x14109a9d0
int COptimizer::FUN_14109a9d0()
{
    return DAT_143ae2b4c;
}

// @0x14109ac70
static float GetSign(float f)
{
    float fSign;
    if (f > 0.0f)
        fSign = 1.0f;
    else
        fSign = (f < 0.0f) ? -1.0f : 0.0f;
    return fSign;
}

// @0x14109a9e0
int FUN_14109a9e0()
{
    return rand();
}

// @0x14109ace0
float FUN_14109ace0()
{
    return -1.0f + (2.0f * (float)FUN_14109a9e0()) / 32767.0f;
}

class CCameraMode { public: virtual ~CCameraMode(); };
class CTargetCameraMode : public CCameraMode {};
class CBossTargetCamera : public CTargetCameraMode { public: void FUN_140a38550(int nObjectId); };
class CameraMgr { public: int GetModeType(); CCameraMode* GetMode(); };   // (inline getters)
class GameObjectController { public: void SetGroups(unsigned int nFlags); public:
    void SetCollisionGroup(unsigned short);   // C3: was free FUN_14123fbf0
};
class PCBase;
class UIUpperHpBar { public: void FUN_141b4c510(PCBase* pNpc, int nTargetId); };
#ifndef MS2_GMS2
template<class T> T* Unk_AcFindUI(eUIClassID nClass);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_AcFindUI, T, eUIClassID)
#endif  // !MS2_GMS2
extern int g_upperTargetId;                                         // 0x143ab2864

MS2Ptr<CNpcData> FindNpcData(int nNpcId);                         // the common npc row
class SkillDataTableCli;
int IsPercentStat(int nStat);                                       // the stat is 64-bit

struct Unk_ICCApp;
class CMainSystem;
// the class's own unit defines s_instance / GetInstance out of line (explicit specializations): only declared here, so
// this obj does not instantiate a second copy (LNK2005 in the full-exe link)
template<> class TSingleton<CameraMgr> { public: static CameraMgr* s_instance; static CameraMgr* GetInstance(); };
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
template<class T> struct Unk_NpcConstant;
unsigned int NpcConstantValue(Unk_NpcConstant<unsigned>* pValue);

#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))

// ---- header statics (two copies: the unit holds two objs' initializers) ----

static CString s_strSortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill1 = "skill";

#ifdef MS2_GMS2
static CString s_strStunTag("stun");
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
static CString s_strStun1 = "stun";

#ifdef MS2_GMS2
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag2("skill");
#endif  // MS2_GMS2
static egf::EntityID s_pointer1(0);
static Unk_1402a9d70 s_condition1(17, 0.75f, 0.25f, 2.25f, 10);

static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

#ifdef MS2_GMS2
static CString s_strSkillTag("skill");
#endif  // MS2_GMS2
static CString s_strSkill2 = "skill";

#ifdef MS2_GMS2
static CString s_strStunTag2("stun");
#endif  // MS2_GMS2
static CString s_strStun2 = "stun";
static egf::EntityID s_pointer2(0);
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);

// ---- CNpcVibrate ----

// @0x14108e1e0
CNpcVibrate::CNpcVibrate()
{
    m_fStart = 0.0f;
    m_fEnd = 0.0f;
    m_fAmp = 0.0f;
    m_bActive = 0;
}

// @0x14108e250
CNpcVibrate::~CNpcVibrate()
{
}

// @0x14108e280
int CNpcVibrate::IsActive()
{
    return m_bActive;
}

// @0x14108e2a0
void CNpcVibrate::Start(float fStart, float fEnd, float fAmp)
{
    m_fStart = fStart;
    m_fEnd = fEnd;
    m_fAmp = fAmp;
    m_bActive = 1;
}

// @0x14108e300
void CNpcVibrate::Update(float fTime, efd::Point3& kPos, CNpc* pOwner)
{
    if (m_bActive == 0)
        return;
    if (fTime < m_fEnd) {
        efd::Point3 kOffset = efd::Point3::ZERO;
        float fX = ((float)(unsigned int)GetRandomRange(2, 0) - 0.5f) * 2.0f;
        float fY = ((float)(unsigned int)GetRandomRange(2, 0) - 0.5f) * 2.0f;
        kOffset.x = FUN_140768090() * fX;
        kOffset.y = FUN_140768090() * fY;
        kOffset.Unitize();
        kPos += kOffset * m_fAmp;
    } else {
        m_bActive = 0;
    }
}

// ---- CNpc ----

#ifdef MS2_GMS2
inline void Unk_QmNpcQuestState::Reset()
{
    m_icon = 0xb;
    m_state = 4;
    m_questId = 0;
    m_text = "";
    m_npcId = 0;
}
#endif  // MS2_GMS2

// @0x14108e420
CNpc::CNpc()
    : m_pD60(0), m_pD68(0), m_cEAC(0), m_nEB0(0), m_nEB4(0), m_nOwnerId(0), m_nEC0(0), m_nEC4(0), m_spF28(0), m_cF38(0)
{
    m_spSkillRow = 0;
    m_nD80 = 3;
    m_nD84 = 4;
    m_bUnkB8 = 1;
    m_nDAC = 0;
    m_unk_b0 = 1;
    m_posD40 = efd::Point3::ZERO;
    m_spNpcData = 0;
    m_unkD88.MakeIdentity();
    m_spStateMgr.AssignRaw(new CStateManager(this));
    m_spStateMgr->RegisterState(1, new StateIdleNPC(this));
    m_spStateMgr->RegisterState(2, new StateWalkNPC(this));
    m_spStateMgr->RegisterState(0xc, new StateDeadNPC(this));
    m_spStateMgr->RegisterState(6, new StateJumpNpc(this));
    m_spStateMgr->RegisterState(0x10, new StateSkill(this));
    m_spStateMgr->RegisterState(0xd, new StateHitNPC(this));
    m_spStateMgr->RegisterState(0x12, new StateStun(this));
    m_spStateMgr->RegisterState(0x16, new StateTalkNpc(this));
    m_spStateMgr->RegisterState(0x11, new StateSpawn(this));
    m_spStateMgr->RegisterState(0x17, new StateRegen(this));
    m_spStateMgr->RegisterState(0x23, new StatePuppetNpc(this));
    m_spStateMgr->RegisterState(0x38, new StateSummonPortal(this));
    m_f164 = GetClientConstants()->OffsetNpcHpbar.Read();
    m_f168 = GetClientConstants()->OffsetNpcChatballoon.Read();
    m_f16c = GetClientConstants()->OffsetNpcNametag.Read();
    m_f170 = 0.0f;
    m_f174 = 0.0f;
    m_f178 = GetClientConstants()->OffsetNpcDamagenumber.Read();
    m_nDE0 = 0;
    m_nDE4 = 0;
    m_nE60 = 0;
    m_nE10 = 0;
#ifndef MS2_GMS2
    m_cE40 = 0;
#else   // MS2_GMS2
    m_spQuestIds = 0;
#endif  // !MS2_GMS2
    m_nE48 = 0;
    m_nE14 = 0;
    m_cE50 = 0;
    m_nE54 = 0;
    m_nE58 = 0;
    m_nEA8 = 0;
    m_spC40 = 0;
    m_nDE8 = 0;
    m_nEB8 = 0;
    m_nEE0 = 0;
    m_nF20 = 0;
}

#ifdef MS2_GMS2
struct Unk_CameraModeView
{
    virtual void vfunc_0();
    virtual int vfunc_1();
};
// The type of the current camera mode, expanded in the image.
inline int CameraMgr::GetModeType()
{
    Unk_CameraModeView* pMode = *(Unk_CameraModeView**)((char*)this + 0x120);
    if (pMode != 0)
        return pMode->vfunc_1();
    return 0;
}
// A client constant, expanded in the functions below (the others call Value::Get).
template <class T> __forceinline T& ReadConstant(Common::Constants::Value<T>& kValue)
{
    if (!kValue.m_defined)
        kValue.Error("constants is not set");
    return kValue.m_value;
}
// The value once loaded, else the caller's default.
template <class T> __forceinline const T& ReadConstant(Common::Constants::Value<T>& kValue, const T& kDefault)
{
    if (kValue.m_loaded)
        return kValue.m_value;
    if (!kValue.HasKey())
        kValue.Error("constants has no key");
    return kDefault;
}
void FUN_140a38a50(class Unk_CachedEntity* pEntity, unsigned int nId, const efd::Point3& kValue);
inline StateDeadNPCData::StateDeadNPCData(bool b) { m_b18 = b; }
#endif  // MS2_GMS2

// @0x14108ef30
CNpc::~CNpc()
{

#ifdef MS2_GMS2
    m_spQuestIds = 0;
#endif  // MS2_GMS2
    if (m_nE54 > 0)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->FUN_1411a6060(m_nE54);
    ReleaseOwnerEffect();
}

// @0x14108f0a0
int CNpc::vfunc_10()
{
    if (PCBase::vfunc_10() == 0)
        return 0;
    if (IsBoss()) {
        if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0x12) {
            CBossTargetCamera* pCamera = dynamic_cast<CBossTargetCamera*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (pCamera != NULL)
                pCamera->FUN_140a38550(GetObjectId());
        }
        WorldService::GetInstance()->AddCombatBgmTracker(GetEntityID());
        ((class COptimizer*)GetOptimizer())->AddSuppressor(GetEntityID());
        if ((m_spNpcData->m_nClass /*GMS2 m_basic.m_nClass*/ == 3 || m_spNpcData->m_nClass /*GMS2 m_basic.m_nClass*/ == 4) && vfunc_116 /*GMS2 gms_vfunc_136*/() == 0)
            ((class COptimizer*)GetOptimizer())->FUN_14109ac50(0);
    }
    m_strED0 = m_spNpcData->m_dead.GetRandomDefaultAction();
    reinterpret_cast<GameObjectController*>(m_unk_150)->SetGroups(0x38d);
    vfunc_126(m_unk_15c == 0, 0);
    UpdateQuestVisibility();
    if (m_unk_15c == 0) {
        BuildCollision();
        if (!m_spNpcData->m_strKeepEffect /*GMS2 m_basic.m_strKeepEffect*/.IsEmpty()) {
            NoticeMessage kQuery;
            kQuery.m_strName = m_spNpcData->m_strKeepEffect /*GMS2 m_basic.m_strKeepEffect*/;
            kQuery.SetActor(GetObjectId());
            kQuery.m_nObject = m_spNpcData->IsBoss() ? 6 /*GMS2 4*/ : 5 /*GMS2 3*/;
            m_nE54 = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kQuery));
        }
        if (!m_spNpcData->m_strCreateEffect /*GMS2 m_basic.m_strCreateEffect*/.IsEmpty()) {
            NoticeMessage kQuery;
            kQuery.m_strName = m_spNpcData->m_strCreateEffect /*GMS2 m_basic.m_strCreateEffect*/;
            kQuery.SetActor(GetObjectId());
            kQuery.m_nObject = m_spNpcData->IsBoss() ? 6 /*GMS2 4*/ : 5 /*GMS2 3*/;
            TSingleton<CEffectService>::GetInstance()->InsertEffect(reinterpret_cast<Unk_EffectTarget&>(kQuery));
        }
        FUN_1410947e0();
    }
    Unk_PCBaseComp_a88* pEmoticon;
    Unk_PCBaseComp_a88* pDead = pEmoticon = static_cast<Unk_PCBaseComp_a88*>(vfunc_83().get());   // dead copy, as in the exe
    if (pEmoticon != NULL) {
        if (!m_spNpcData->m_strIcon /*GMS2 m_basic.m_strIcon*/.IsEmpty()) {
            if (m_spNpcData->m_strIcon /*GMS2 m_basic.m_strIcon*/ != "empty") {
                pEmoticon->FUN_140f49470();
                pEmoticon->FUN_14192f8b0(0);
                pEmoticon->FUN_14192f8d0(m_spNpcData->m_strIcon /*GMS2 m_basic.m_strIcon*/);
                pEmoticon->vfunc_2();
            }
        } else if (0 < m_spNpcData->GetKind()) {
            pEmoticon->FUN_140f49470();
            pEmoticon->FUN_14192f8b0(0);
            pEmoticon->vfunc_2();
        }
        RefreshQuestState();
    }
    UIUpperHpBar* pUpper;
#ifndef MS2_GMS2
    if (m_spNpcData->HasPropertyTag(4 /*GMS2 3*/) == true && (pUpper = Unk_AcFindUI<UIUpperHpBar>((eUIClassID)0x4e3d)) != NULL && IsDead() == 0)
#else   // MS2_GMS2
    if (m_spNpcData->HasPropertyTag(4 /*GMS2 3*/) == true && (pUpper = Unk_AcFindUI<UIUpperHpBar>((eUIClassID)0x4e3d)) != NULL && IsDeadState() == 0)
#endif  // !MS2_GMS2
        pUpper->FUN_141b4c510(reinterpret_cast<PCBase*>(this), g_upperTargetId);
    return 1;
}

// @0x14108f710
void CNpc::vfunc_12()
{
    PCBase::vfunc_12();
    bool bAllAdded = true;   // set but never read, as in the exe
    for (unsigned __int64 i = 0; i < m_spNpcData->m_effectDummies.size(); i++) {
        if (!FUN_141674ef0(m_spNpcData->m_effectDummies[i]))
            bAllAdded = false;
    }
    if (IsNearlyEqual(FUN_1416749a0()->ComputeAlphaBlending(), 1.0f)) {
        int nSpawnAlpha = GetNpcData()->m_model.m_nSpawnAlphaAnimation;
        if (nSpawnAlpha != 0)
            vfunc_40(0.0f, 1.0f, 0.0f, 0.5f);
    }
    vfunc_119();
    FUN_141675980();
    vfunc_82();
    if (GetNpcData()->HasPropertyTag(2)) {
        if (IsDead() == 0 && (vfunc_80().get() ? true : false)) {
            vfunc_80()->FUN_141992140(1);
            vfunc_80()->FUN_141992180(FUN_141670a00(4), FUN_141670a30(4));
        }
    }
}

// @0x14108fb00
void CNpc::vfunc_14()
{
    if (IsBoss() != 0) {
        WorldService::GetInstance()->RemoveCombatBgmTracker(GetEntityID());
        ((class COptimizer*)GetOptimizer())->RemoveSuppressor(GetEntityID());
    }
    ReleaseDeadPhysXActor();
    FUN_141099ab0();
    PCBase::vfunc_14();
}

// @0x14108fbb0
void CNpc::vfunc_45(float f)
{
    GameObject::vfunc_45(f);
}

// @0x14108fbe0
float CNpc::vfunc_46(const efd::Point3& kPos)
{
    return GameObject::vfunc_46(kPos);
}

// @0x14108fc10
void CNpc::vfunc_47(bool b)
{
#ifndef MS2_GMS2
    if (m_spNpcData->IsBossNpc())
        GameObject::vfunc_47(false);
    else
        GameObject::vfunc_47(b);
#else   // MS2_GMS2
    GameObject::vfunc_47(m_spNpcData->m_basic.m_nSkipFrame == 0 ? false : b);
#endif  // !MS2_GMS2
}

// @0x14108fc70
void CNpc::vfunc_27(ATL::CAtlArray<MS2Ptr<CBoxCollision> >& kArr)
{
    kArr.Copy(m_arrE68);
}

// @0x14108fcb0
void CNpc::vfunc_28(void* p)
{
    static_cast<ATL::CAtlArray<MS2Ptr<CBoxCollision> >*>(p)->Copy(m_arrE88);
}

// @0x14108fcf0
int CNpc::vfunc_58()
{
    if (GetNpcData()->IsBoss())
        return 6 /*GMS2 4*/;
    return 5 /*GMS2 3*/;
}

// @0x14108fd60
Unk_PCBaseFxLib* CNpc::vfunc_70()
{
    return reinterpret_cast<Unk_PCBaseFxLib*>(TSingleton<CEmotionManager>::GetInstance()->GetNpcTable());
}

// @0x14108fd90
int CNpc::vfunc_64()
{
    return m_spNpcData->m_nHitImmune /*GMS2 m_basic.m_nHitImmune*/;
}

// @0x14108fdc0
unsigned short CNpc::vfunc_78()
{
    if (m_nE58 == 0)
        return m_spNpcData->GetLevel();
    return (unsigned short)m_nE58;
}

// @0x14108fe10
unsigned short CNpc::vfunc_79()
{
    if (m_spNpcData == 0)
        return 0;
    if (m_spNpcData->HasPropertyTag(3))
        return 0;
    return vfunc_78();
}

// The hp bar (created when the npc row shows one).
// @0x14108fe90
MS2Ptr<Unk_PCBaseComp_a58> CNpc::vfunc_80()
{
    if (((class COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0 && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a58>(0);
    if (m_spA58 == 0) {
        bool bHpBar = GetNpcData()->m_bHpBar /*GMS2 m_basic.m_bHpBar*/;
        if (bHpBar) {
            Unk_PCBaseComp_a58* pBar = (m_spA58 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a58>&>(static_cast<const MS2Ptr<UIHpBar::Entity>&>(GetHpBarEntity(m_unk_70)))).get();
            if (pBar != 0)
                m_spA58->FUN_141992140(0);
        }
    }
    return m_spA58;
}

// The name tag.
// @0x141090030
MS2Ptr<Unk_PCBaseComp_a78> CNpc::vfunc_82()
{
    if (((class COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0 && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a78>(0);
    if (m_spA78.get() != 0)
        return m_spA78;
#ifndef MS2_GMS2
    if (GetNpcData().operator->()->GetNametag()) {
#else   // MS2_GMS2
    if (GetNpcData().operator->()->m_basic.m_bNametag) {
#endif  // !MS2_GMS2
        Unk_PCBaseComp_a78* pTag = (m_spA78 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a78>&>(static_cast<const MS2Ptr<UINameTag::Entity>&>(CreateNameTagEntity(m_unk_70)))).get();
        if (pTag != 0) {
#ifndef MS2_GMS2
            m_spA78->FUN_141a5e4c0(GetNpcData()->GetUnknown12());
#else   // MS2_GMS2
            m_spA78->FUN_141a5e4c0(GetNpcData()->m_basic.m_nNametagSize);
#endif  // !MS2_GMS2
            m_spA78->FUN_141a5e500(((class NpcDataCli*)(class NpcDataCli*)(GetNpcData().operator->()))->GetClassConstant());
            m_spA78->vfunc_2();
        }
    }
    return m_spA78;
}

// The buff balloon.
// @0x1410902f0
MS2Ptr<Unk_PCBaseComp_a98> CNpc::vfunc_84()
{
    if (m_spA98 == 0)
        m_spA98 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a98>&>(static_cast<const MS2Ptr<UIBuffBalloon::Entity>&>(GetBuffBalloonEntity(m_unk_70)));
    return m_spA98;
}

// The emoticon.
// @0x1410903b0
MS2Ptr<Unk_PCBaseComp_a88> CNpc::vfunc_83()
{
    if (((class COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0 && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a88>(0);
#ifndef MS2_GMS2
    if (m_spA88.IsNull() && vfunc_116 /*GMS2 gms_vfunc_136*/() > 0)
#else   // MS2_GMS2
    if (m_spA88.IsNull() && gms_vfunc_136() != 0)
#endif  // !MS2_GMS2
        m_spA88 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a88>&>(static_cast<const MS2Ptr<UIEmoticon::Entity>&>(GetEmoticonEntity(m_unk_70)));
    return m_spA88;
}

// The chat balloon.
// @0x1410904c0
MS2Ptr<Unk_PCBaseComp_aa8> CNpc::vfunc_85()
{
    if (((class COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0 && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_aa8>(0);
    if (m_spAA8 == 0)
        m_spAA8 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_aa8>&>(static_cast<const MS2Ptr<UIChatBalloon::Entity>&>(GetChatBalloonEntity(m_unk_70)));
    return m_spAA8;
}

// @0x1410905c0
const char* CNpc::vfunc_123(int n)
{
    if (n == 0x34 && !m_strED0.IsEmpty())
        return m_strED0;
    return PCBase::vfunc_123(n);
}

// @0x141090620
#ifndef MS2_GMS2
void CNpc::vfunc_111(void* p, int a, int b, efd::Point3 kPos)
#else   // MS2_GMS2
// @gms 0x140907680 ?vfunc_111@CNpc@@UEAAXHHHVPoint3@efd@@@Z
void CNpc::vfunc_111(int p, int a, int b, efd::Point3 kPos)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    if (IsDead() != 0 && GetNpcData()->GetCorpseHitAble() != 0)
#else   // MS2_GMS2
    if (IsDeadState() != 0 && GetNpcData()->GetCorpseHitAble() != 0)
#endif  // !MS2_GMS2
        return;
    PCBase::vfunc_111(p, a, b, kPos);
}

// @0x141090740
#ifndef MS2_GMS2
void CNpc::vfunc_112(void* p, int n)
#else   // MS2_GMS2
// @gms 0x140907790 ?vfunc_112@CNpc@@UEAAXHH@Z
void CNpc::vfunc_112(int p, int n)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    if (IsDead() != 0 && GetNpcData()->GetCorpseHitAble() != 0)
#else   // MS2_GMS2
    if (IsDeadState() != 0 && GetNpcData()->GetCorpseHitAble() != 0)
#endif  // !MS2_GMS2
        return;
    PCBase::vfunc_112(p, n);
}

// @0x141090820
void CNpc::vfunc_113(void* p)
{
    PCBase::vfunc_113(p);
}

// @0x141090850
float CNpc::vfunc_115(float a, float b, float c, float d, int nFlag, int* pOut)
{
    *pOut = 0;
    float fRate = 1.0f;
    float fSpeed = 1.0f;
    if (vfunc_65() != 0) {
        if (0.0f < b)
            fRate = a / b;
    } else if (0.0f < c) {
        fRate = a / c;
    }
    if (nFlag == 0)
        fSpeed = vfunc_97();
    if (m_unk_968 != 0)
        fRate = 1.0f;
    return d * fRate * fSpeed;
}

// @0x141090950
float CNpc::vfunc_98(float f)
{
    return ((class CLua*)GetLuaClient())->CalcNpcAsiR(FUN_141670a00(0xd), f);
}

// @0x141090ba0
int CNpc::vfunc_116()
{
    return m_spNpcData->GetFriendly();
}

#ifdef MS2_GMS2
// The friendly value again, as its own slot; some callers use this one.
// @gms 0x140906740 ?gms_vfunc_136@CNpc@@UEAAHXZ
int CNpc::gms_vfunc_136()
{
    return m_spNpcData->GetFriendly();
}
#endif  // MS2_GMS2

// @0x141090bd0
CStringW CNpc::vfunc_77()
{
    if (vfunc_128())
        return GetName();
    if (!m_strW918.IsEmpty())
        return m_strW918;
    if (m_spNpcData.get() != 0)
        return GetName();
    return L"";
}

// @0x141090cd0
void CNpc::vfunc_32(bool b)
{
    if ((CObjectShadow*)m_spShadow != NULL && m_spShadow->FUN_14109a720()) {
        if (reinterpret_cast<GameObject*>(this)->FUN_140f4a450() < 200000.0f)
            vfunc_93(false);
    }
    PCBase::vfunc_32(b);
}

// @0x141090d60 (vfunc_124) - see below

// @0x1410916a0
void CNpc::vfunc_126(int a, int b)
{
    if (m_spNpcData.IsNull())
        return;
    if (m_nEB8 != 0 && b == 0)
        return;
    if (a != 0 && m_spNpcData->m_capsule.m_nIgnore == 0)
        ((class GameObjectController*)(class Unk_PCBaseBody*)(m_unk_150))->SetCollisionGroup(4);
    else
        ((class GameObjectController*)(class Unk_PCBaseBody*)(m_unk_150))->SetCollisionGroup(5);
}

// @0x141091740
int CNpc::vfunc_127()
{
    return 1;
}

// @0x141091760
int CNpc::vfunc_128()
{
    return (unsigned __int64)m_nE48 > 0 ? 1 : 0;
}

// The index of a value in an array (-1: none).
// @0x141099bd0
static int FindIndex(const ATL::CAtlArray<Unk_RequireState>& arr, const int& nValue)
{
    for (int i = 0; i < (int)arr.GetCount(); i++) {
        if (arr[i] == nValue)
            return i;
    }
    return -1;
}

#ifdef MS2_GMS2
// Not exact: two flags and the scaled speed are in other registers in the image.
#endif  // MS2_GMS2

// Applies a sync block of the npc: the animation (or a jump arc), the position / rotation / velocity, then the state
// change when the state serial moved on.
// @0x1410918e0
void CNpc::ApplySyncBlock(CByteBuffer& buf)
{
    if (m_unk_b4 == 0)
        return;
    CString strAnim;
    unsigned char nFlags = buf.ReadUInt8();
    int bRotate = (nFlags & 1) == 1;
    int bEmotion = (nFlags & 2) == 2;
    Vector3 ptPos = buf.ReadVector3Short();
    float fRotZ = buf.ReadShortDiv10();
    Vector3 ptVel = buf.ReadVector3Short();
    float fSpeed = buf.ReadShortDivScaled(100);
    int nOwnerActor = 0;
    if (IsBoss())
        nOwnerActor = buf.ReadInt32();
    int nState = buf.ReadUInt8();
    m_nDE8 = buf.ReadInt16();
    unsigned nSerial = (unsigned short)buf.ReadInt16();
    if ((short)m_nDE8 == -2) {
        strAnim = "Jump_A";
    } else if ((short)m_nDE8 == -3) {
        strAnim = "Jump_B";
    } else {
        efd::SmartPointer<NiActorManager> spManager = FUN_141b6f910()->GetActorManager(GetEntityID());
        if (spManager) {
            NiSequenceData* pSeq = spManager->GetSequenceData((short)m_nDE8);
            if (pSeq != NULL)
                strAnim = (const char*)pSeq->GetName();
        }
    }
    ptPos.z = ptPos.z + 4.0f;
    bool bPlace = true;
    if (!strAnim.IsEmpty()) {
        if ((short)m_nDE8 == -2 || (short)m_nDE8 == -3) {
            if (buf.ReadUInt8()) {
                Vector3 ptFrom = buf.ReadVector3();
                Vector3 ptTo = buf.ReadVector3();
                float fWidth = buf.ReadFloat();
                float fScale = buf.ReadFloat();
                ptTo.z = ptTo.z + 2.0f;
                m_unkDB0.Set(reinterpret_cast<const efd::Point3&>(ptFrom), reinterpret_cast<const efd::Point3&>(ptTo), fWidth, fScale, strAnim);
            } else {
                Vector3 ptTo = buf.ReadVector3();
                ptTo.z = ptTo.z + 2.0f;
                m_unkDB0.Set(reinterpret_cast<efd::Point3&>(ptPos), reinterpret_cast<const efd::Point3&>(ptTo), strAnim);
                PlayAnimation((const char*)strAnim, fSpeed, true, false);
            }
        } else {
            if (strAnim.Find("Run_", 0) == 0) {
#ifndef MS2_GMS2
                float fRunSpeed = GetNpcData()->m_model.m_fAniSpeed * vfunc_97();
                fSpeed = fRunSpeed;
                float fDist = (static_cast<const efd::Point3&>(vfunc_18()) - reinterpret_cast<efd::Point3&>(ptPos)).Length();
                if (30.0f < fDist) {
#else   // MS2_GMS2
                fSpeed = GetNpcData()->m_model.m_fAniSpeed;
                bool bFixedSpeed = GetNpcData()->m_model.m_bAniSpeedFix;
                if (!bFixedSpeed)
                    fSpeed *= vfunc_97();
                float fDistSqr = (static_cast<const efd::Point3&>(vfunc_18()) - reinterpret_cast<efd::Point3&>(ptPos)).SqrLength();
                if (900.0f < fDistSqr) {
#endif  // !MS2_GMS2
                    efd::Point3 kAhead = reinterpret_cast<efd::Point3&>(ptPos) + reinterpret_cast<efd::Point3&>(ptVel) * 0.3f;
                    float fFromSelf = (kAhead - static_cast<const efd::Point3&>(vfunc_18())).Length();
                    float fFromPos = (kAhead - reinterpret_cast<efd::Point3&>(ptPos)).Length();
                    float fRatio = fFromSelf / fFromPos;
                    if (fRatio < 2.0f) {
                        float fMax = 1.2f;
                        float fScale = std::min(fMax, fRatio);
                        float fMin = 0.8f;
                        fScale = std::max(fMin, fScale);
                        if (1.03f < fScale || fScale < 0.97f) {
                            fSpeed = fSpeed * fRatio;
                            reinterpret_cast<efd::Point3&>(ptVel) *= fScale;
                            bPlace = false;
                        }
                    }
                }
            }
            if (reinterpret_cast<AdditionalCliList*>(FUN_1416749a0())->FUN_1409709b0() == 0 && nState != 0x11) {
                FUN_141092d40(CString(strAnim));
                PlayAnimation((const char*)strAnim, fSpeed, false, false);
            }
        }
    }
    SetOwnerEffectActor(nOwnerActor);
    SetEmotion(bEmotion);
    if (!reinterpret_cast<Unk_ArcMover*>(&m_unkDB0)->IsMoving() && m_pD60 == NULL) {
        if (GetCurStateId() == 0xd)
            ptPos.z = static_cast<const efd::Point3&>(vfunc_18()).z;
        if (bPlace)
            vfunc_19(reinterpret_cast<efd::Point3&>(ptPos));
        else
            FUN_14166d260();
        SetTargetYaw(fRotZ);
        if (bRotate)
            vfunc_21(efd::Point3(0.0f, 0.0f, fRotZ));
    }
    m_posD40 = reinterpret_cast<efd::Point3&>(ptVel);
    if (nSerial == (unsigned)m_nDAC)
        return;
    m_nDAC = nSerial;
    if (nState == 0x11) {
        int nSpawn = buf.ReadInt32();
        if (nSpawn != 0 && GetCurStateId() != nState) {
            MS2Ptr<StateSpawnData> spData(new StateSpawnData);
            if (WorldService::GetInstance()->FUN_141bcfff0(nSpawn,
                    reinterpret_cast<Unk_WsC_NpcAnim*>(spData.get())) != 0) {
                vfunc_59(nState, spData.get(), 0, 0);
                return;
            }
        }
    } else if (nState == 0x16) {
        int nTalking = TSingleton<UITalkManager>::GetInstance()->GetTalking();
        if (FUN_14166cc80() == 0x49 && nTalking == 0) {
            if (GetNpcData()->m_bLookAtMyPCWhenTalking /*GMS2 m_lookTarget.m_bLookAtMyPCWhenTalking*/) {
                if (reinterpret_cast<CQuestManager*>(FUN_140764020())->IsPortalSummonRequestActive() != 0) {
                    Vector3 ptTarget = reinterpret_cast<CQuestManager*>(FUN_140764020())->GetTargetObjectPosition();
                    if (reinterpret_cast<const efd::Point3&>(ptTarget) != efd::Point3::ZERO)
                        LookAtPoint(reinterpret_cast<const efd::Point3&>(ptTarget), 0);
                }
            }
            return;
        }
        if (FUN_14166cc80() == 0x48 && nTalking != 0) {
            if (GetNpcData()->m_bLookAtMyPCWhenTalking /*GMS2 m_lookTarget.m_bLookAtMyPCWhenTalking*/) {
                PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
                if (pPlayer != NULL)
                    LookAtPoint(static_cast<const efd::Point3&>(pPlayer->vfunc_18()), 0);
            }
            return;
        }
        vfunc_59(nState, 0, 0, 1);
        return;
    } else if (nState == 0x38) {
        if (reinterpret_cast<CQuestManager*>(FUN_140764020())->IsPortalSummonRequestActive() != 0) {
            if (GetNpcData()->m_bLookAtMyPCWhenTalking /*GMS2 m_lookTarget.m_bLookAtMyPCWhenTalking*/) {
                Vector3 ptTarget = reinterpret_cast<CQuestManager*>(FUN_140764020())->GetTargetObjectPosition();
                if (reinterpret_cast<const efd::Point3&>(ptTarget) != efd::Point3::ZERO)
                    LookAtPoint(reinterpret_cast<const efd::Point3&>(ptTarget), 0);
            }
        }
    } else if (nState == 0xd) {
        MS2Ptr<StateHitData> spData(new StateHitData);
        spData->m_f1c = buf.ReadFloat();
        spData->m_f24 = buf.ReadFloat();
        spData->m_f28 = buf.ReadFloat();
        spData->m_n2c = buf.ReadUInt8() != 0;
        PlayAnimation((const char*)strAnim, fSpeed, true, false);
        vfunc_59(nState, spData.get(), 0, 1);
        return;
    } else if (nState == 0x12 || reinterpret_cast<AdditionalCliList*>(FUN_1416749a0())->FUN_1409709b0() != 0) {
        return;
    }
    ATL::CAtlArray<Unk_RequireState> aSkip;
    Unk_RequireState nNone = gosNone;
    aSkip.Add(nNone);
    if (FindIndex(aSkip, nState) == -1)
        vfunc_59(nState, 0, 0, 0);
}

// @0x141092c50
void CNpc::FUN_141092c50(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0) {
        __int64 nId = packet.ReadInt64();
        FUN_141095240(nId);
    }
    else if (nMode == 1)
        m_nF20 = packet.ReadInt32();
    else if (nMode == 2)
        m_nF20 = 0;
}

// @0x141092d20
bool /*GMS2 void*/ CNpc::vfunc_68(void* a, double t, int b, unsigned c, int d)
{
#ifndef MS2_GMS2
    return false;
#endif  // !MS2_GMS2
}

// @0x141092d40
void /*GMS2 __declspec(noinline) void*/ CNpc::FUN_141092d40(CString strAnim)
{
    if ((unsigned char)m_cEAC != 0) {
        if (FUN_14166dc50() != "Bore_A" && strAnim == "Bore_A") {
            m_nEB0++;
            FUN_1412751b0(StringFormat(L"OnPreStartAnimation Bore ani:{0} / emo:{1}", (unsigned&)m_nEB0, (unsigned&)m_nEB4), 0x14);
        }
        if (FUN_14166dc50() == "Bore_A" && strAnim != "Bore_A")
            FUN_1412751b0(StringFormat(L"Not Bore!! {0}/{1}", (unsigned&)m_nEB0, (unsigned&)m_nEB4), 0x14);
    }
}

// @0x141092fa0
int CNpc::GetNpcId()
{
    if (m_spNpcData.get() != 0)
        return m_spNpcData->GetId();
    return 0;
}

// @0x141092ff0
int CNpc::IsBoss()
{
    return m_spNpcData->IsBoss();
}

// @0x141093030
int CNpc::IsClass4Or6()
{
    int nKind = GetNpcClass();
    if (nKind == 4 || nKind == 6)
        return 1;
    return 0;
}

// @0x141093070
bool CNpc::IsMinimap()
{
    return m_spNpcData->IsMinimap();
}

// @0x1410930a0
int CNpc::FUN_1410930a0()
{
    if (FUN_141670a00(4) != 0)
        return 0;
    if (GetCurStateId() != 0xc)
        return 0;
    bool bNoHit = GetNpcData()->GetCorpseHitAble() == 0;
    if (bNoHit)
        return 0;
    return 1;
}

// @0x141093160
int CNpc::IsKind2()
{
    if (m_spNpcData.get() != 0 && m_spNpcData->GetKind() == 2)
        return 1;
    return 0;
}

// @0x1410931c0
int CNpc::IsKind3()
{
    if (m_spNpcData.get() != 0 && m_spNpcData->GetKind() == 3)
        return 1;
    return 0;
}

// @0x141093220
int CNpc::IsShopKind()
{
    if (m_spNpcData.get() != 0)
        return m_spNpcData->IsShopKind();
    return 0;
}

// @0x141093270
MS2Ptr<NpcDataCli> CNpc::GetNpcData()
{
    return m_spNpcData;
}

// @0x1410932c0
void CNpc::FUN_1410932c0(bool b)
{
    NiAVObject* pObj = FUN_141b6efc0(GetEntity());
    if (pObj != NULL)
        SetShadowCaster(pObj, b);
}

// @0x141093310
CStringW CNpc::GetName()
{
    if (vfunc_128()) {
        MS2Ptr<CMaid> spMaid = GetFieldMaidManager()->GetMaid(m_nE48);
        if (spMaid.IsNull())
            spMaid = CUserMaidManager::GetInstance()->GetMaid(m_nE48);
        if (spMaid.get() != 0) {
            if (!spMaid->FUN_1409eeda0().IsEmpty())
                return spMaid->FUN_1409eeda0();
        }
    }
    return FUN_1401aa6a0(GetNpcId());
}

// @0x1410934c0
int CNpc::GetNpcClass()
{
    if (m_spNpcData == 0)
        return 0;
    return m_spNpcData->m_nClass /*GMS2 m_basic.m_nClass*/;
}

// @0x141093510
unsigned short CNpc::FUN_141093510()
{
    return m_nDE8;
}

// @0x141093530
CStringA CNpc::FUN_141093530()
{
    if (!reinterpret_cast<Unk_ArcMover*>(&m_unkDB0)->IsMoving())
        return CStringA();
    return reinterpret_cast<Unk_ArcMover*>(&m_unkDB0)->GetName();
}

// @0x1410935b0
void CNpc::vfunc_66(int n)
{
    PCBase::vfunc_66(n);
    if (n != 0)
    {
#ifndef MS2_GMS2
        if (IsDead() == 0 && (vfunc_80().get() ? true : false))
#else   // MS2_GMS2
        if (IsDeadState() == 0 && (vfunc_80().get() ? true : false))
#endif  // !MS2_GMS2
            vfunc_80()->FUN_141992180(FUN_141670a00(4), FUN_141670a30(4));
        FUN_1410943b0(this, 1);
    }
}

// @0x141093760
int CNpc::GetNpcType()
{
    if (m_spNpcData.get() != 0)
        return m_spNpcData->GetNpcType();
    return 0;
}

// @0x1410937b0
int CNpc::GetKind()
{
    if (m_spNpcData.get() != 0)
        return m_spNpcData->GetKind();
    return 0;
}

// @0x141093800
MS2Ptr<CMaid> CNpc::GetMaid()
{
    if (!vfunc_128())
        return MS2Ptr<CMaid>(0);
    MS2Ptr<CMaid> spMaid = GetFieldMaidManager()->GetMaid(m_nE48);
    if (spMaid.IsNull())
        spMaid = CUserMaidManager::GetInstance()->GetMaid(m_nE48);
    return spMaid;
}

// @0x141093910
void CNpc::FlushDamageText()
{
    if (0 < m_nE60) {
        UIDamageText* pText = Unk_DmgFindUI<UIDamageText>(0x4e32);
        if (pText != NULL)
            pText->FUN_141912a80(this, (int)m_nE60, 0);
    }
    m_nE60 = 0;
}

// The name shown for the npc: a maid's own title, else the title of its maid row, else the npc name string.
// @0x141093980
CStringW CNpc::GetTitle()
{
    auto pMaid = GetMaid().get();
    if (pMaid != 0) {
        bool bEmpty = static_cast<Unk_NpcMaid*>(GetMaid().operator->())->GetTitle().IsEmpty();
        if (bEmpty) {
            if (TPtrValue<MaidDesc> spDesc = TSingleton<CMaidDescTable>::GetInstance()->Find(GetMaid()->m_nMaidId)) return spDesc->title;
        } else return static_cast<Unk_NpcMaid*>(GetMaid().operator->())->GetTitle();
    }
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(10, GetNpcId());
}

// @0x141093c20
unsigned int CNpc::GetQuestId()
{
    return m_questState.m_questId;
}

// @0x141093c40
int CNpc::GetQuestIcon()
{
    return m_questState.m_icon;
}

// @0x141093c60
int CNpc::GetQuestState()
{
    return m_questState.m_state;
}

// Refreshes the npc's quest icon state and the emoticon when it changed.
// @0x141093c80
void CNpc::RefreshQuestState()
{
    m_nE10 = 0;
    int nIcon = m_questState.m_icon;
    int nState = m_questState.m_state;
    bool bNoData = GetNpcData().IsNull();
    if (bNoData) return;
    if (vfunc_116() == 0) return;
#ifndef MS2_GMS2
    if ((unsigned char)m_cE40 == 0) return;
#else   // MS2_GMS2
    if (m_spQuestIds.get() == 0 || m_spQuestIds->GetCount() == 0) return;
#endif  // !MS2_GMS2
    m_questState.Reset();
    ((class CQuestManager*)(class Unk_Svc764020*)(reinterpret_cast<Unk_Svc764020*>(FUN_140764020())))->GetNpcQuestState(GetNpcId(), &m_questState, 0);
    if (nIcon != m_questState.m_icon || nState != m_questState.m_state) {
        auto pBalloon = vfunc_83().get();
        if (pBalloon != 0)
            static_cast<Unk_PCBaseComp_a88*>(vfunc_83().operator->())->FUN_14192f910();
    }
}

// @0x141093e90
void CNpc::FUN_141093e90()
{
    m_nE10 = 1;
}

// Turns toward the owner actor's model node.
// @0x141093eb0
void CNpc::FUN_141093eb0()
{
    if (m_nF20 == 0)
        return;
    PCBase* pOwner = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1200(m_nF20));
    if (pOwner != NULL) {
        efd::SmartPointer<NiAVObject> spNode = pOwner->FUN_141675930();
        if (spNode != 0) {
            efd::Point3 kPos = reinterpret_cast<const efd::Point3&>(spNode.operator->()->GetWorldTranslate());
            vfunc_19(kPos);
        }
    }
}

// @0x141093fa0
void CNpc::PlayStartSound()
{
    if (m_spNpcData.get() != 0)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->PlayVoiceAt(m_spNpcData->m_strSoundStart /*GMS2 m_basic.m_strSoundStart*/, *(class NiPoint3 const*)&static_cast<class efd::Point3 const&>(vfunc_18()));
}

// @0x141094050
void CNpc::PlayEndSound()
{
    if (MS2Ptr<Unk_PCBaseComp_aa8> spBalloon = vfunc_85())
        spBalloon->vfunc_3();
    if (m_spNpcData.get() != 0)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->PlayVoiceAt(m_spNpcData->m_strSoundEnd /*GMS2 m_basic.m_strSoundEnd*/, *(class NiPoint3 const*)&static_cast<class efd::Point3 const&>(vfunc_18()));
}

// The ui an npc type opens on talk (0: none).
// @0x141094170
int CNpc::GetTalkUiId()
{
    int nType = GetNpcType();
    switch (nType)
    {
    case 3:
        return 0x4e4a;
    case 2:
        return 0x4e47;
    case 1:
        return 0x4e3b;
    case 0x56:
        return 0x4e97;
    case 0x58:
        return 0x4f55;
    default:
        if (GetFameTable()->FUN_14035b0a0(nType) != 0)
            return 0x4f50;
        return 0;
    }
}

// @0x141094200
int CNpc::OpenTalkUi()
{
    int nUiId = GetTalkUiId();
    if (nUiId == 0x4e4a) {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4a);
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e49);
    } else if (nUiId == 0x4e47) {
        if (DAT_143ab2d80.Ready() == 0) {
            DAT_143ab2d80.RequestLoad();
            return nUiId;
        }
        DAT_143ab2d80.Reset();
    } else if (nUiId == 0x4f50) {
        DAT_143abdc30 = GetNpcId();
    }
    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)nUiId);
    return nUiId;
}

// @0x1410942c0
void CNpc::CloseTalkUi()
{
    int nUiId = GetTalkUiId();
    if (nUiId != 0)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)nUiId);
}

// In talk range of the camera (always for property tag 0x1a).
// @0x141094300
bool CNpc::IsInTalkRange()
{
    if (m_spNpcData->HasPropertyTag(0x1a))
        return true;
    float fDefault = 400.0f;
#ifndef MS2_GMS2
    float fRange = reinterpret_cast<Common::Constants::Value<float>*>((char*)GetClientConstants() + 0x218)->Get(fDefault) + m_spNpcData->m_capsule.m_fRadius;
#else   // MS2_GMS2
    float fRange = ReadConstant(GetClientConstants()->TalkableDistance, fDefault) + m_spNpcData->m_capsule.m_fRadius;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    if (reinterpret_cast<GameObject*>(this)->FUN_140f4a450() > fRange)
        return false;
    return true;
#else   // MS2_GMS2
    if (fRange >= reinterpret_cast<GameObject*>(this)->FUN_140f4a450())
        return true;
    return false;
#endif  // !MS2_GMS2
}

// Shows the npc's talk script line n: the balloon text (names filled in for a maid) and the line's sound, then restarts
// the monologue timer.
// @0x1410943b0
void FUN_1410943b0(PCBase* pActor, int n)
{
    {
        Unk_ScriptPtr<CTalkScript> spScript = FUN_140856fa0(static_cast<CNpc*>(pActor)->GetNpcId(), n);
        if (spScript.get() != 0) {
            if (spScript->m_contents.GetCount() > 0) {
                CStringW strText = static_cast<const Unk_ScriptContents&>(spScript->m_contents)[0]->m_strText;
                if (strText.GetLength() > 0) {
                    if (static_cast<CNpc*>(pActor)->vfunc_128())
                        TSingleton<CReservedWordTable>::GetInstance()->FUN_1416fb400(strText, static_cast<CNpc*>(pActor));
                    static_cast<CNpc*>(pActor)->ShowChatBalloon(strText);
                }
                if (static_cast<const Unk_ScriptContents&>(spScript->m_contents)[0]->m_strSound.GetLength() > 0)
                    ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->PlayVoiceAt(spScript->m_contents[0]->m_strSound, *(class NiPoint3 const*)&static_cast<class efd::Point3 const&>(static_cast<CNpc*>(pActor)->vfunc_18()));
            }
        }
    }
    static_cast<CNpc*>(pActor)->ResetMonologueTimer();
}

// @0x1410945c0
void CNpc::vfunc_43(float f)
{
    GameObject::vfunc_43(f);
    if (f > 0.0f) {
        vfunc_126(0, 0);
    } else {
#ifndef MS2_GMS2
        if (IsDead() == 0)
#else   // MS2_GMS2
        if (IsDeadState() == 0)
#endif  // !MS2_GMS2
            vfunc_126(1, 0);
    }
}


#ifdef MS2_GMS2
// Not exact: the image joins the null test with the release of the returned pointer.
#endif  // MS2_GMS2
// The emotion id of the npc row (the npc id when the row has none).
// @0x141094640
int CNpc::vfunc_69()
{
    MS2Ptr<CNpcData /*GMS2 NpcDataCli*/> spData;
    spData = GetNpcData();
#ifndef MS2_GMS2
    if (spData == 0)
        return 0;
    if (spData->m_nEmotionId != 0)
        return spData->m_nEmotionId;
    return spData->GetId();
#else   // MS2_GMS2
    if (spData.get() == 0)
        return 0;
    if (spData->m_basic.m_nEmotionId != 0)
        return spData->m_basic.m_nEmotionId;
    return spData->GetId();
#endif  // !MS2_GMS2
}

// @0x141094730
void CNpc::SendInteractNpc()
{
    COutPacket packet(static_cast<int>(SendOp::InteractNpc), 0);
    packet.WriteInt32(GetObjectId());
    FUN_140710590(packet);
}

// @0x141094790
void CNpc::SetMaidUid(__int64 nUid)
{
    m_nE48 = nUid;
}

// @0x1410947c0
__int64 CNpc::GetMaidUid()
{
    return m_nE48;
}

// Hangs the reward item box (the item's grade box with the item icon) under "Eff_UI" once.
// @0x1410947e0
void CNpc::FUN_1410947e0()
{
    if (m_nEA8 == 0)
        return;
    if (m_spC40)
        return;
    CString strUnused;
    MS2Ptr<CItemData> spItem = FUN_14053f870(m_nEA8);
    if (spItem == 0)
        return;
#ifndef MS2_GMS2
    CString strNif = CItemDataTable::GetInstance()->GetGradeNif((ItemGradeKey)1);
#else   // MS2_GMS2
    CString strNif;                             // the item's own box, else the grade's
    if (spItem->drop.assetName.IsEmpty())
        strNif = CItemDataTable::GetInstance()->GetGradeNif((ItemGradeKey)1);
    else
        strNif = spItem->drop.assetName;
#endif  // !MS2_GMS2
    strNif += ".nif";
    m_spC40 = ((class CNifLoadingService*)GetNifLoadingService())->Load(FUN_140cc2ba0("Item", strNif), false, 5, 0, 0);
    efd::SmartPointer<NiNode> spRoot = (NiNode*)FUN_141675150("Eff_UI");
    {
        Unk_SceneWalker kWalker((NiAVObject*)(m_spC40));
        NiAVObject* pObj;
        while ((pObj = kWalker.Next(true)) != 0) {
            NiRenderObject* pRender = NiDynamicCast(NiRenderObject, pObj);
            if (pRender != 0 && pRender->GetName() == "Editable Mesh")
                pRender->SetName("Item_Box");
        }
    }
    if ((spRoot ? true : false) && (m_spC40 ? true : false)) {
        spRoot->AttachChild(m_spC40, false);
        NiAVObject* pIcon;
        NiAVObject* pDead = pIcon = m_spC40->GetObjectByName("Item_Icon:0");
        if (pIcon != 0 && NiIsExactKindOf(NiMesh, pIcon)) {
            NiTexturingProperty* pTexturing = NiDynamicCast(NiTexturingProperty, pIcon->GetProperty(8));
            NiTexturingProperty::Map* pMap;
            if (pTexturing != 0 && (pMap = pTexturing->GetBaseMap()) != 0) {
#ifndef MS2_GMS2
                CString strIcon = spItem->GetIconPath();
#else   // MS2_GMS2
                CString strIcon(spItem->property.slotIcon);
#endif  // !MS2_GMS2
                ToLower(strIcon);
                if (!strIcon.IsEmpty())
                    pMap->SetTexture(((class CNifLoadingService*)GetNifLoadingService())->GetTexture(CString(strIcon), 5));
            }
        }
        m_spC40->UpdateEffects();
        m_spC40->UpdateProperties();
    }
}

// @0x141094dc0
void CNpc::FUN_141094dc0(__int64 n)
{
    m_nE60 = n;
}

// @0x141094df0
void CNpc::FUN_141094df0(__int64 n)
{
    m_nE60 += n;
}

// @0x141094e20
__int64 CNpc::FUN_141094e20()
{
    return m_nE60;
}

// @0x141094e40
void CNpc::SetDebugMode(bool b)
{
    m_cEAC = b;
}

// Hides the npc while its portal quest condition fails.
// @0x141094e60
void CNpc::UpdateQuestVisibility()
{
    if (m_nEB8 != 0 && m_unk_b4 != 0) {
        int nInQuest = GetQuestMaskTable()->CheckNpcObject(this);
        if (nInQuest != 0)
            RemoveHideReason(5);
        else
            AddHideReason(5);
        vfunc_126(nInQuest != 0 && m_unk_15c == 0 ? 1 : 0, 1);
    }
}

// @0x141094f20
void CNpc::SetOwnerId(int nOwnerId)
{
    m_nOwnerId = nOwnerId;
}

// @0x141094f40
int CNpc::GetOwnerId()
{
    return m_nOwnerId;
}

// @0x141094f60
PCBase* CNpc::GetOwner()
{
    return ((class PCBase*)((class WorldService*)(class WorldService*)(WorldService::GetInstance()))->FindPCById(m_nOwnerId));
}

// @0x141094f90
void CNpc::SetOwnerEffect(CString strEffect)
{
    m_strEC8 = strEffect;
    ReleaseOwnerEffect();
    AttachOwnerEffect();
}

// @0x141094ff0
void CNpc::SetOwnerEffectActor(int nActor)
{
    int nOld = m_nEC0;
    m_nEC0 = nActor;
    if (m_nEC0 != nOld) {
        ReleaseOwnerEffect();
        AttachOwnerEffect();
    }
}

// Attaches the +0xec8 effect to the +0xec0 actor.
// @0x141095050
void CNpc::AttachOwnerEffect()
{
    PCBase* pActor = ((class PCBase*)((class WorldService*)(class WorldService*)(WorldService::GetInstance()))->FindPCById(m_nEC0));
    if (pActor == NULL)
        return;
    if (m_strEC8.GetLength() < 1)
        return;
    NoticeMessage kQuery;
    kQuery.m_strName = m_strEC8;
    kQuery.m_nObject = 6 /*GMS2 4*/;
    kQuery.SetActor(pActor->GetObjectId());
    kQuery.m_bFlag31 = true;
    m_nEC4 = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kQuery));
}

// @0x141095140
void CNpc::ReleaseOwnerEffect()
{
    if (m_nEC4 != 0)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->FUN_1411a6060(m_nEC4);
    m_nEC4 = 0;
}

// @0x141095190
void CNpc::FUN_141095190(const CString& strKfm)
{
    m_strED8 = strKfm;
}

// @0x1410951d0
void CNpc::FUN_1410951d0(const CString& strKfm)
{
    FUN_141095190(strKfm);
    ChangeModel("urn:gamebryo-animation:" + m_strED8);
}

// @0x141095240
void CNpc::FUN_141095240(__int64 n)
{
    m_nEE0 = n;
}

// @0x141095270
__int64 CNpc::FUN_141095270()
{
    return m_nEE0;
}

// @0x141095290
void CNpc::FUN_141095290(int n)
{
    m_nF20 = n;
}

// @0x1410952b0
void CNpc::FUN_1410952b0(bool b)
{
    m_cF38 = b;
}

// @0x1410952d0
bool CNpc::FUN_1410952d0()
{
    return m_cF38;
}

// Builds the npc's collision: the body box ("box" shape) and one box per node collision of the npc row (green, bound
// to model nodes) and per server node collision (orange, placed at the actor), then the terrain actor.
// @0x141096730
void CNpc::BuildCollision()
{
    if (m_spNpcData->m_collision.m_strShape == "box") {
        efd::Point3 kSize(m_spNpcData->m_collision.m_fWidth, m_spNpcData->m_collision.m_fDepth * 0.5f, m_spNpcData->m_collision.m_fHeight);
        efd::Point3 kOffset(0.0f, m_spNpcData->m_collision.m_fDepth * 0.5f, 0.0f);
        FUN_141670fd0(kSize, kOffset);
    }
    if (!m_spNpcData->m_aNodeCollision.IsEmpty()) {
        for (unsigned i = 0; i < m_spNpcData->m_aNodeCollision.GetCount(); i++) {
            MS2Ptr<CNpcData::NodeCollision> spNode = m_spNpcData->m_aNodeCollision[i];
            if (spNode == 0)
                continue;
            MS2Ptr<CBoxCollision> spBox(new CBoxCollision);
            spBox->m_strName = spNode->m_strTargetNode;
            Vector3 ptBox(spNode->m_vVolume.x, spNode->m_vVolume.y * 0.5f, spNode->m_vVolume.z);
            Vector3 ptSize(0.0f, spNode->m_vVolume.y * 0.5f, 0.0f);
            spBox->m_ptBox = ptBox;
            spBox->m_ptSize = ptSize;
            spBox->m_ptDir = spNode->m_vOffset;
            spBox->m_kColor = NiColorA(0.0f, 1.0f, 0.0f, 1.0f);
            spBox->vfunc_4();
            m_arrE68.Add(spBox);
        }
    }
    if (!m_spNpcData->m_aNodeServerCollision.IsEmpty()) {
        for (unsigned i = 0; i < m_spNpcData->m_aNodeServerCollision.GetCount(); i++) {
            MS2Ptr<CNpcData::NodeCollision> spNode = m_spNpcData->m_aNodeServerCollision[i];
            if (spNode == 0)
                continue;
            MS2Ptr<CBoxCollision> spBox(new CBoxCollision);
            Vector3 ptBox(spNode->m_vVolume.x, spNode->m_vVolume.y * 0.5f, spNode->m_vVolume.z);
            Vector3 ptSize(0.0f, spNode->m_vVolume.y * 0.5f, 0.0f);
            spBox->m_ptBox = ptBox;
            spBox->m_ptSize = ptSize;
            spBox->m_ptDir = spNode->m_vOffset;
            spBox->m_kColor = NiColorA(1.0f, 0.5f, 0.0f, 1.0f);
            spBox->vfunc_4();
            m_arrE88.Add(spBox);
        }
    }
    NxTerrainPhsyx();
}

// Creates the dead body's PhysX actor (+0xd60): a box pushed back / up by the killing skill's knockback (scaled by the
// npc's push values, randomised by NPCRandomDeadPushRate, turned by the hit direction), then picks the dead animation
// (the "up" one when pushed up and the model has it).
// @0x141096f00
void CNpc::MakeDeadPhysXActor()
{
    s_nDeadActorSerial++;
    int nGroup = s_nDeadActorSerial % s_nDeadGroupMask;
    float fUpScale = 1.0f;
    float fBackScale = 1.0f;
    float fDensity = 1.0f;
    float fBack = 0.0f;
    float fUp = 0.2f;
    float fPushBack = 0.0f;
    float fPushUp = 0.0f;
    efd::Matrix3 kRot;
    kRot.MakeIdentity();
    if (m_spSkillRow.get() != 0) {
#ifndef MS2_GMS2
        fPushUp = FromPercent(m_spSkillRow->GetSkill()->m_block170.m_fUp) * m_spNpcData->m_push.m_fUp;
        fPushBack = FromPercent(m_spSkillRow->GetSkill()->m_block170.m_fBack) * m_spNpcData->m_push.m_fBack;
#else   // MS2_GMS2
        fPushUp = FromPercent(m_spSkillRow->m_push.m_fUp) * m_spNpcData->m_push.m_fUp;
        fPushBack = FromPercent(m_spSkillRow->m_push.m_fBack) * m_spNpcData->m_push.m_fBack;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        static float s_fRate = GetClientConstants()->NPCRandomDeadPushRate.Read();
#else   // MS2_GMS2
        static float s_fRate = ReadConstant(GetClientConstants()->NPCRandomDeadPushRate);
#endif  // !MS2_GMS2
        fPushBack = fPushBack * (1.0f + FUN_14109ace0() * s_fRate);
        fPushUp = fPushUp * (1.0f + FUN_14109ace0() * s_fRate);
        if (IsNearlyEqual(fPushBack, 0.0f) && IsNearlyEqual(fPushUp, 0.0f))
            return;
        if (m_nD80 == 2) {
            const int nRange = 3;
            const float fStep = 30.0f;
            int nStep = rand() % nRange > 1 ? rand() % nRange : 1;
            float fAngle = (float)nStep * fStep;
            kRot.MakeZRotation((fAngle * 3.1415927f) / 180.0f);
        } else if (m_nD80 == 1) {
            const int nRange = 3;
            const float fStep = 30.0f;
            int nStep = rand() % nRange > 1 ? rand() % nRange : 1;
            float fAngle = (float)nStep * fStep;
            kRot.MakeZRotation((-fAngle * 3.1415927f) / 180.0f);
        } else if (m_nD80 == 3) {
            const int nRange = 3;
            const float fStep = 30.0f;
            int nStep = rand() % nRange;
            float fAngle = (float)nStep * fStep;
            if (rand() % 2 != 0)
                fAngle = -fAngle;
            kRot.MakeZRotation((fAngle * 3.1415927f) / 180.0f);
        }
    }
    fBack = fBack + fPushBack;
    fUp = fUp + fPushUp;
    NxScene* pScene = ((class CPhysXHelper*)GetPhysXHelper())->GetNxScene();
    if (pScene == NULL)
        return;
    ReleaseDeadPhysXActor();
    NxVec3 kGravity;
    pScene->getGravity(kGravity);
    float fGravity = -kGravity.z;
    float fTime = efd::Sqrt((fUpScale * fUp * 2.0f) / fGravity);
    float fUpSpeed = fTime * fGravity;
    efd::Matrix3 kDir = m_unkD88 * kRot;
    efd::Point3 kVel = (kDir * efd::Point3::UNIT_Y) * ((fBackScale * fBack) / (fTime * 2.0f));
    NxBodyDesc kBodyDesc;
    kBodyDesc.angularDamping = 0.0f;
    kBodyDesc.linearDamping = 0.0f;
    kBodyDesc.linearVelocity = NxVec3(kVel.x, kVel.y, fUpSpeed);
    kBodyDesc.flags |= NX_BF_FROZEN_ROT;
    NxBoxShapeDesc kBoxDesc;
    kBoxDesc.dimensions.set(m_spNpcData->m_collision.m_fWidth, m_spNpcData->m_collision.m_fDepth,
        m_spNpcData->m_collision.m_fHeight);
    kBoxDesc.dimensions = kBoxDesc.dimensions * 0.01f * 0.5f;
    kBoxDesc.groupsMask.bits0 = s_aDeadGroupMask[nGroup];
    NxActorDesc kActorDesc;
    kActorDesc.shapes.pushBack(&kBoxDesc);
    kActorDesc.body = &kBodyDesc;
    kActorDesc.density = fDensity;
    NiPoint3 kPos = vfunc_18();
    kActorDesc.globalPose.t = NxVec3(kPos.x, kPos.y, kPos.z);
    kActorDesc.globalPose.t = kActorDesc.globalPose.t * 0.01f;
    kActorDesc.globalPose.t.z = kActorDesc.globalPose.t.z + kBoxDesc.dimensions.z + 0.05f;
    kActorDesc.globalPose.M.rotZ((vfunc_20().z * 3.1415927f) / 180.0f);
    ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
    m_pD60 = pScene->createActor(kActorDesc);
    if (m_pD60 != NULL)
        m_pD60->setName("CNpc::MakeDeadPhysXActor");
    ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
    FUN_141097b40(6);
    CString strAnim = m_spNpcData->m_dead.GetRandomDefaultAction();
    if (0.0f < fPushUp) {
        CString strUp = m_spNpcData->m_dead.GetRandomUpAction();
        if (!strUp.IsEmpty()) {
            efd::SmartPointer<NiActorManager> spManager = FUN_141b6f910()->GetActorManager(GetEntityID());
            if (spManager) {
                if (spManager->FindSequenceID((const char*)strUp) != NiActorManager::INVALID_SEQUENCE_ID)
                    strAnim = strUp;
            }
        }
    }
    m_strED0 = strAnim;
}

// Releases the dead body's PhysX actor.
// @0x1410979a0
void CNpc::ReleaseDeadPhysXActor()
{
    if (m_pD60 != NULL) {
        NxScene* pScene = ((class CPhysXHelper*)GetPhysXHelper())->GetNxScene();
        if (pScene != NULL) {
            ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
            pScene->releaseActor(*m_pD60);
            ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
            m_pD60 = NULL;
        }
    }
}

// Moves the npc to its dead body's PhysX pose.
// @0x141097a30
void CNpc::FUN_141097a30()
{
    if (m_pD60 == NULL)
        return;
    NxMat34 kPose = m_pD60->getGlobalPose();
    efd::Point3 kPos(kPose.t.x, kPose.t.y, kPose.t.z);
    kPos *= 100.0f;
    kPos.z = kPos.z - m_spNpcData->m_collision.m_fHeight * 0.5f;
    GameObject::vfunc_19(kPos);
}

// Moves the dead body's shapes to a collision group.
// @0x141097b40
void CNpc::FUN_141097b40(unsigned short nGroup)
{
    if (m_nD84 == nGroup)
        return;
    if (m_pD60 == NULL)
        return;
    ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
    unsigned int nShapes = m_pD60->getNbShapes();
    NxShape* const* ppShapes = m_pD60->getShapes();
    for (unsigned int i = 0; i < nShapes; i++)
    {
        NxShape* pShape = ppShapes[i];
        pShape->setGroup(nGroup);
    }
    ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
}

// A hit: the hit numbers, buff triggers, the boss camera, the hit effect / colour / shake / sound, the knockback record
// (+0xd70 / +0xd80), the hit direction basis (+0xd88), the death (corpse actor, boss kill effects), the dps meter.
// @0x141097c40
void CNpc::vfunc_33(void* a, efd::Point3 kHit)
{
    float fNow = (float)((class CMainSystem*)(class CMainSystem*)(reinterpret_cast<CMainSystem*>(TSingleton<CMainSystem>::GetInstance())))->GetGameTime();
    GameObject::vfunc_33(a, kHit);
    FUN_141671c20(MS2Ptr<CDamageRecord>(static_cast<CDamageRecord*>(a)));
    PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    int nOwnerRel = WorldService::GetInstance()->FUN_141bd19d0(static_cast<CDamageRecord*>(a)->m_nOwnerId);
    bool bBoss = GetNpcData()->IsBoss();
#ifndef MS2_GMS2
    SkillAttackData* pAttack = static_cast<CDamageRecord*>(a)->GetAttackData();
    if (pAttack != 0 && pAttack->m_damage.m_nInvokeEffectDisable == 0)
#else   // MS2_GMS2
    SkillAttackData* pAttack = static_cast<CDamageRecord*>(a)->GetAttackData();
    if (pAttack != 0 && pAttack->m_damage.m_nInvokeEffectDisable == 0)
#endif  // !MS2_GMS2
        reinterpret_cast<AdditionalCliList&>(m_unk_748).PlayInvokeEffectsByEvent(1);
    if (bBoss && nOwnerRel == 1) {
        if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0x12) {
            CBossTargetCamera* pCamera = dynamic_cast<CBossTargetCamera*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (pCamera != NULL)
                pCamera->FUN_140a38550(GetObjectId());
        }
    }
    if (static_cast<CDamageRecord*>(a)->GetTotalDamage() < 0) {
#ifndef MS2_GMS2
        FUN_141098fb0(1);
#else   // MS2_GMS2
        FUN_141098fb0(static_cast<CDamageRecord*>(a)->gms_vfunc_10());
#endif  // !MS2_GMS2
        FUN_14166ccb0()->vfunc_6();
        if (nOwnerRel == 1) {
            float fFadeIn = DAT_1439f6ff4;
            float fFadeOut = DAT_1439f6ff8;
            AddColorBoost(m_spNpcData->m_fDamagedColorScale /*GMS2 m_basic.m_fDamagedColorScale*/, fFadeIn, fFadeOut);
            float fAmp = m_spNpcData->m_fDamagedVibrateAmp /*GMS2 m_basic.m_fDamagedVibrateAmp*/;
#ifndef MS2_GMS2
            if (pAttack != 0)
                fAmp = fAmp * pAttack->m_damage.m_fDamagedVibrateRatio;
#else   // MS2_GMS2
            SkillAttackData* pHit = static_cast<CDamageRecord*>(a)->GetAttackData();
            if (pHit != 0)
                fAmp = fAmp * pHit->m_damage.m_fDamagedVibrateRatio;
#endif  // !MS2_GMS2
            if (0.0f < m_spNpcData->m_fDamagedVibrateDuration /*GMS2 m_basic.m_fDamagedVibrateDuration*/ && 0.0f < fAmp)
                m_vibrate.Start(fNow, fNow + m_spNpcData->m_fDamagedVibrateDuration /*GMS2 m_basic.m_fDamagedVibrateDuration*/, fAmp);
            if (bBoss)
                reinterpret_cast<MyPC*>(pPlayer)->FUN_14152e240(GetObjectId());
        }
        m_spSkillRow = static_cast<CDamageRecord*>(a)->m_spLevel;
        m_nD80 = static_cast<CDamageRecord*>(a)->GetAttackData()->m_nDirection;
        if (pPlayer != NULL && static_cast<CDamageRecord*>(a)->m_nOwnerId != pPlayer->GetObjectId()) {
#ifndef MS2_GMS2
            Common::Constants::Value<float>* pVolume = nOwnerRel != 1 && nOwnerRel != 2 ? &GetClientConstants()->VolumePcToNpc : &GetClientConstants()->VolumeMyPcToNpc;
            float fVolume = pVolume->Read();
#else   // MS2_GMS2
            Common::Constants::Value<float>* pVolume = nOwnerRel == 1 ? &GetClientConstants()->VolumeMyPcToNpc : &GetClientConstants()->VolumePcToNpc;
            float fVolume = ReadConstant(*pVolume);
#endif  // !MS2_GMS2
            TSingleton<CEffectService>::GetInstance()->PlayHitSound(static_cast<CDamageRecord*>(a)->GetAttackMaterial(),
                m_spNpcData->m_nDefenceMaterial /*GMS2 m_basic.m_nDefenceMaterial*/, nOwnerRel, vfunc_18(), fVolume);
        }
    }
    if (kHit == efd::Point3::ZERO) {
        m_unkD88.MakeIdentity();
    } else {
        efd::Point3 kRight = kHit.UnitCross(efd::Point3::UNIT_Z);
        efd::Point3 kForward = -kRight.UnitCross(efd::Point3::UNIT_Z);
        m_unkD88.SetCol(0, kRight);
        m_unkD88.SetCol(1, kForward);
        m_unkD88.SetCol(2, efd::Point3::UNIT_Z);
    }
#ifndef MS2_GMS2
    if (IsDead() == 0 && FUN_141670a00(4) == 0) {
#else   // MS2_GMS2
    if (IsDeadState() == 0 && FUN_141670a00(4) == 0) {
#endif  // !MS2_GMS2
        MakeDeadPhysXActor();
        vfunc_125(1);
        if (nOwnerRel == 1) {
            if (bBoss)
                TSingleton<CEffectService>::GetInstance()->PlayEventVoice(2, pPlayer);
        } else if (pPlayer != NULL && bBoss && pPlayer->IsDead() == 0) {
            if (reinterpret_cast<GameObject*>(this)->FUN_140f4a450() <= *Client::Constants::GetInstance()->BossKillSoundRange.Get()) {
                if (reinterpret_cast<MyPC*>(pPlayer)->FUN_14152e280(GetObjectId()) != 0)
                    TSingleton<CEffectService>::GetInstance()->PlayEventVoice(1, pPlayer);
            }
        }
    }
#ifndef MS2_GMS2
    CDPSMeterSystem::GetInstance()->OnDamage(MS2Ptr<CDamageRecord>(static_cast<CDamageRecord*>(a)));
#endif  // !MS2_GMS2
    vfunc_113(static_cast<CDamageRecord*>(a));
}

// A DoT tick: the tick numbers, buff triggers, the boss camera, the buff's sound, the death, the dps meter.
// @0x141098390
void CNpc::vfunc_34(void* p)
{
    GameObject::vfunc_34(p);
    OnDotDamageRecord(MS2Ptr<CDotDamageRecord>(static_cast<CDotDamageRecord*>(p)));
    reinterpret_cast<AdditionalCliList&>(m_unk_748).PlayInvokeEffectsByEvent(0);
    int nOwnerRel = WorldService::GetInstance()->FUN_141bd19d0(static_cast<CDotDamageRecord*>(p)->m_nOwnerId);
    bool bBoss = GetNpcData()->IsBoss();
    if (bBoss && nOwnerRel == 1) {
        if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0x12) {
            CBossTargetCamera* pCamera = dynamic_cast<CBossTargetCamera*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (pCamera != NULL)
                pCamera->FUN_140a38550(GetObjectId());
        }
    }
    do {
        MS2Ptr<AdditionalCli> spBuff = reinterpret_cast<AdditionalCliList&>(m_unk_748).FUN_14096fc80(static_cast<CDotDamageRecord*>(p)->m_nEffectLevel);
        if (spBuff.IsNull())
            break;
        int nMaterial = spBuff->GetLevelData()->m_dotDamage /*GMS2 m_prop.m_dotDamage*/.m_nSoundMaterial;
        if (nMaterial == 0)
            break;
#ifndef MS2_GMS2
        Common::Constants::Value<float>* pVolume = nOwnerRel != 1 && nOwnerRel != 2 ? &GetClientConstants()->VolumePcToNpc : &GetClientConstants()->VolumeMyPcToNpc;
        float fVolume = pVolume->Read();
#else   // MS2_GMS2
        Common::Constants::Value<float>* pVolume = nOwnerRel == 1 ? &GetClientConstants()->VolumeMyPcToNpc : &GetClientConstants()->VolumePcToNpc;
        float fVolume = ReadConstant(*pVolume);
#endif  // !MS2_GMS2
        TSingleton<CEffectService>::GetInstance()->PlayHitSound(nMaterial, m_spNpcData->m_nDefenceMaterial /*GMS2 m_basic.m_nDefenceMaterial*/,
            nOwnerRel, vfunc_18(), fVolume);
    } while (0);
#ifndef MS2_GMS2
    if (IsDead() == 0 && FUN_141670a00(4) == 0) {
#else   // MS2_GMS2
    if (IsDeadState() == 0 && FUN_141670a00(4) == 0) {
#endif  // !MS2_GMS2
        vfunc_125(1);
        PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
        if (nOwnerRel == 1) {
            if (pPlayer != NULL && GetNpcData()->IsBoss())
                TSingleton<CEffectService>::GetInstance()->PlayEventVoice(2, pPlayer);
        } else if (pPlayer != NULL && GetNpcData()->IsBoss() && pPlayer->IsDead() == 0) {
            if (reinterpret_cast<GameObject*>(this)->FUN_140f4a450() <= *Client::Constants::GetInstance()->BossKillSoundRange.Get()) {
                if (reinterpret_cast<MyPC*>(pPlayer)->FUN_14152e280(GetObjectId()) != 0)
                    TSingleton<CEffectService>::GetInstance()->PlayEventVoice(1, pPlayer);
            }
        }
    }
#ifndef MS2_GMS2
    CDPSMeterSystem::GetInstance()->OnDotDamage(MS2Ptr<CDotDamageRecord>(static_cast<CDotDamageRecord*>(p)));
#endif  // !MS2_GMS2
    vfunc_113(static_cast<CDotDamageRecord*>(p));
}

// A splash hit: like vfunc_33 without the shake / hit direction (the hit numbers as a normal hit for npcs with
// property tag 0x1d).
// MS2-FUNCTIONAL: written from the decompile
// @0x141098940
void CNpc::vfunc_35(void* p)
{
    GameObject::vfunc_35(p);
    if (m_spNpcData.get() != 0 && m_spNpcData->HasPropertyTag(0x1d /*GMS2 0x1c*/))
        FUN_141671c20(MS2Ptr<CDamageRecord>(static_cast<CSplashDamageRecord*>(p)));
    else
        OnSplashDamageRecord(MS2Ptr<CSplashDamageRecord>(static_cast<CSplashDamageRecord*>(p)));
    int nOwnerRel = WorldService::GetInstance()->FUN_141bd19d0(static_cast<CSplashDamageRecord*>(p)->m_nOwnerId);
    SkillAttackData* pAttack = static_cast<CSplashDamageRecord*>(p)->GetAttackData();
    if (pAttack != 0 && pAttack->m_damage.m_nInvokeEffectDisable == 0)
        reinterpret_cast<AdditionalCliList&>(m_unk_748).PlayInvokeEffectsByEvent(1);
    bool bBoss = GetNpcData()->IsBoss();
    if (bBoss && nOwnerRel == 1) {
        if (TSingleton<CameraMgr>::GetInstance()->GetModeType() == 0x12) {
            CBossTargetCamera* pCamera = dynamic_cast<CBossTargetCamera*>(TSingleton<CameraMgr>::GetInstance()->GetMode());
            if (pCamera != NULL)
                pCamera->FUN_140a38550(GetObjectId());
        }
    }
    if (static_cast<CSplashDamageRecord*>(p)->GetTotalDamage() < 0) {
#ifndef MS2_GMS2
        FUN_141098fb0(1);
#else   // MS2_GMS2
        FUN_141098fb0(static_cast<CSplashDamageRecord*>(p)->gms_vfunc_10());
#endif  // !MS2_GMS2
        FUN_14166ccb0()->vfunc_6();
#ifndef MS2_GMS2
        Common::Constants::Value<float>* pVolume = nOwnerRel != 1 && nOwnerRel != 2 ? &GetClientConstants()->VolumePcToNpc : &GetClientConstants()->VolumeMyPcToNpc;
        float fVolume = pVolume->Read();
#else   // MS2_GMS2
        Common::Constants::Value<float>* pVolume = nOwnerRel == 1 ? &GetClientConstants()->VolumeMyPcToNpc : &GetClientConstants()->VolumePcToNpc;
        float fVolume = ReadConstant(*pVolume);
#endif  // !MS2_GMS2
        TSingleton<CEffectService>::GetInstance()->PlayHitSound(static_cast<CSplashDamageRecord*>(p)->GetAttackMaterial(),
            m_spNpcData->m_nDefenceMaterial /*GMS2 m_basic.m_nDefenceMaterial*/, nOwnerRel, vfunc_18(), fVolume);
        m_spSkillRow = static_cast<CSplashDamageRecord*>(p)->m_spLevel;
        m_nD80 = static_cast<CSplashDamageRecord*>(p)->GetAttackData()->m_nDirection;
    }
#ifndef MS2_GMS2
    if (IsDead() == 0 && FUN_141670a00(4) == 0) {
#else   // MS2_GMS2
    if (IsDeadState() == 0 && FUN_141670a00(4) == 0) {
#endif  // !MS2_GMS2
        MakeDeadPhysXActor();
        vfunc_125(1);
        PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
        if (nOwnerRel == 1) {
            if (pPlayer != NULL && GetNpcData()->IsBoss())
                TSingleton<CEffectService>::GetInstance()->PlayEventVoice(2, pPlayer);
        } else if (pPlayer != NULL && GetNpcData()->IsBoss() && pPlayer->IsDead() == 0) {
            if (reinterpret_cast<GameObject*>(this)->FUN_140f4a450() <= *Client::Constants::GetInstance()->BossKillSoundRange.Get()) {
                if (reinterpret_cast<MyPC*>(pPlayer)->FUN_14152e280(GetObjectId()) != 0)
                    TSingleton<CEffectService>::GetInstance()->PlayEventVoice(1, pPlayer);
            }
        }
    }
#ifndef MS2_GMS2
    CDPSMeterSystem::GetInstance()->OnSplashDamage(MS2Ptr<CSplashDamageRecord>(static_cast<CSplashDamageRecord*>(p)));
#endif  // !MS2_GMS2
    vfunc_113(static_cast<CSplashDamageRecord*>(p));
}

// Plays the dead (0) / damage (1) effect of the npc row.
// @0x141098fb0
void CNpc::FUN_141098fb0(int nKind)
{
    CString strEffect;
    if (nKind == 0)
        strEffect = m_spNpcData->m_strDeadEffect /*GMS2 m_basic.m_strDeadEffect*/;
    else if (nKind == 1)
        strEffect = m_spNpcData->m_strDamageEffect /*GMS2 m_basic.m_strDamageEffect*/;
    if (!strEffect.IsEmpty()) {
        NoticeMessage kQuery;
        kQuery.m_strName = strEffect;
        kQuery.m_nObject = GetNpcData()->IsBoss() ? 6 /*GMS2 4*/ : 5 /*GMS2 3*/;
        kQuery.SetActor(GetObjectId());
        TSingleton<CEffectService>::GetInstance()->InsertEffect(reinterpret_cast<Unk_EffectTarget&>(kQuery));
    }
    if (nKind == 0 && m_nE54 > 0) {
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->FUN_1411a6060(m_nE54);
        m_nE54 = 0;
    }
}

#ifdef MS2_GMS2
// @gms 0x14090c540 ?TurnTowardYaw@CNpc@@QEAAXM@Z
#endif  // MS2_GMS2

// Turns toward the target yaw (+0x934) at the row's rotation speed.
// @0x141099170
void CNpc::TurnTowardTargetYaw /*GMS2 TurnTowardYaw*/(float fTime)
{
    NiPoint3 kRot = vfunc_20();
    if (((class COptimizer*)GetOptimizer())->FUN_14109a9d0() != 0 && IsNearlyEqual(kRot.z, m_f934))
        return;
#ifndef MS2_GMS2
    SetTargetYaw(NormalizeAngle(m_f934));
    float fDelta = m_f934 - kRot.z;
#else   // MS2_GMS2
    m_f934 = NormalizeAngle(m_f934);
    float fDelta = m_f934 - kRot.z;
#endif  // !MS2_GMS2
    fDelta = NormalizeAngle(fDelta);
    float fSpeed = FUN_14059d930(fDelta) / 0.1f;
#ifndef MS2_GMS2
    float fRate = fSpeed > m_spNpcData->m_fRotationSpeed ? m_spNpcData->m_fRotationSpeed : fSpeed;
#else   // MS2_GMS2
    float fRate = m_spNpcData->m_fRotationSpeed < fSpeed ? m_spNpcData->m_fRotationSpeed : fSpeed;
#endif  // !MS2_GMS2
    float fStep = GetSign(fDelta) * fRate * fTime;
    if (FUN_14059d930(fDelta) < FUN_14059d930(fStep))
        kRot.z = m_f934;
    else
        kRot.z = kRot.z + fStep;
    kRot.z = NormalizeAngle(kRot.z);
    vfunc_21(reinterpret_cast<efd::Point3&>(kRot));
}

// The idle monologue balloon timer.
// @0x141099370
void CNpc::UpdateMonologue(float fTime)
{
    if (((class GFxSceneService*)(class Unk_UisSceneMgr*)(((Unk_UisSceneMgr*)CUserMail::GetGFxSceneService())))->FUN_1422b9ea0() != 0) return;
    if (m_questState.m_state != 4) return;
    MS2Ptr<Unk_PCBaseComp_aa8> spBalloon = vfunc_85();
    if (spBalloon.IsNull()) return;
    if (spBalloon->FUN_1418fb6b0())
        return;
    int nRandom = FUN_140a35ca0(GetClientConstants()->MonologueRandom.Get());
    if (spBalloon->FUN_140f48d40() != 0) {
        m_nDE0 += (int)FUN_14028d260(fTime);
        if ((unsigned int)m_nDE0 >= (unsigned int)FUN_140a35ca0(GetClientConstants()->MonologueShowTime.Get())) {
            spBalloon->vfunc_3();
            ResetMonologueTimer();
        }
    } else {
        m_nDE0 += (int)FUN_14028d260(fTime);
        if ((unsigned int)(m_nDE0 + m_nDE4) >= (unsigned int)(FUN_140a35ca0(GetClientConstants()->MonologueInterval.Get()) + nRandom)) {
            TSingleton<UITalkManager>::GetInstance()->ShowNpcMonologue(GetObjectId(), vfunc_116());
            ResetMonologueTimer();
        }
    }
}

// @0x141099580
void CNpc::ResetMonologueTimer()
{
    m_nDE0 = 0;
#ifndef MS2_GMS2
    unsigned int nRandom = FUN_140a35ca0(GetClientConstants()->MonologueRandom.Get());
    if (nRandom != 0) {
        int nObjectId = GetObjectId();
        Unk_Random kRandom(nObjectId * GetRandomRange(nRandom, 0));
#else   // MS2_GMS2
    unsigned int nRandom = ReadConstant(GetClientConstants()->MonologueRandom).value;
    if (nRandom != 0) {
        int nRoll = GetRandomRange(nRandom, 0);
        nRoll *= GetObjectId();
        Unk_Random kRandom(nRoll);
#endif  // !MS2_GMS2
        m_nDE4 = kRandom.FUN_1407684c0() % nRandom;
    }
}

#ifdef MS2_GMS2
// The converting assignment of the pointer class, called in the image.
__declspec(noinline) MS2Ptr<NpcDataCli>& AssignNpcData(MS2Ptr<NpcDataCli>& spTo, const MS2Ptr<NpcDataCli>& spFrom)
{
    spTo = spFrom;
    return spTo;
}
#endif  // MS2_GMS2

// Sets the npc up from its table row: model, name, collision size, quest flag and the random-target effect.
// @0x141090d60
int CNpc::vfunc_124(int nNpcId)
{
    m_posD40 = efd::Point3::ZERO;
#ifndef MS2_GMS2
    m_spNpcData = reinterpret_cast<NpcDataTableCli*>(GetNpcDataTableCli())->Find(nNpcId);
    if (m_spNpcData.IsNull())
        return 0;
    if (m_strED8.IsEmpty())
#else   // MS2_GMS2
    AssignNpcData(m_spNpcData, reinterpret_cast<const MS2Ptr<NpcDataCli>&>(static_cast<const MS2Ptr<CNpcData>&>(FindNpcData(nNpcId))));
    if (m_spNpcData.IsNull())
        return 0;
    if (m_strED8.IsEmpty())
#endif  // !MS2_GMS2
        FUN_141095190(m_spNpcData->m_model.m_strKfm);
    if (m_strED8.IsEmpty())
        return 0;
    SetModelPath("urn:gamebryo-animation:" + m_strED8);
    CStringW strName = FUN_1401aa6a0(m_spNpcData->GetId());
    if (!strName.IsEmpty() && m_spNpcData.operator->()->GetNametag())
        vfunc_76(CStringW(strName));
    FUN_141670d50(efd::Point2(m_spNpcData->m_capsule.m_fRadius, m_spNpcData->m_capsule.m_fHeight));
    vfunc_59(0, 0, 0, 0);
    m_fScaleAC = m_spNpcData->m_model.m_fScale;
    if (m_spNpcData->GetFriendly() != 0)
#ifndef MS2_GMS2
        m_cE40 = TSingleton<QuestDataTable>::GetInstance()->HasNpcQuests(nNpcId);
#else   // MS2_GMS2
        m_spQuestIds = QuestDataTable::GetQuestIdsByNpc(nNpcId);
#endif  // !MS2_GMS2
    m_nEB8 = GetQuestMaskTable()->HasNpcMask(this);
    PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer != NULL) {
        NiPoint3 kPos = pPlayer->vfunc_18();
        efd::SmartPointer<Ridee> spRidee(pPlayer->GetRidee());
        if (spRidee != 0)
            kPos = spRidee->vfunc_18();
        FUN_14123daa0(kPos);
    }
    ResetMonologueTimer();
    m_timerEE8.Reset();
    m_spF28.AssignRaw(new CRandomTargetEffect(this));
    return 1;
}

// Dies: the dead state, the dead effect / sound and the corpse collision box.
// @0x141091210
void CNpc::vfunc_125(int bShow)
{
    m_unk_15c = 1;
    FUN_141099ab0();
    bool bBoss = false;
    if (bShow == 0 && IsBoss())
        bBoss = true;
    vfunc_59(0xc, new StateDeadNPCData(bBoss), 0, 0);
    if (bShow != 0) {
        FUN_141098fb0(0);
        if (m_spNpcData.get() != 0)
            ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()))->PlayVoiceAt(m_spNpcData->m_strSoundDead /*GMS2 m_basic.m_strSoundDead*/, *(class NiPoint3 const*)&static_cast<class efd::Point3 const&>(vfunc_18()));
    }
    if (GetNpcData()->GetCorpseHitAble()) {
        float fWidth = m_spNpcData->m_corpse.m_shape.m_fWidth;
        float fDepth = m_spNpcData->m_corpse.m_shape.m_fDepth;
        float fHeight = m_spNpcData->m_corpse.m_shape.m_fHeight;
        float fAdded = m_spNpcData->m_corpse.m_fAdded;
        efd::Point3 kSize(fWidth, fDepth, fHeight);
        efd::Point3 kOffset(0.0f, fAdded, 0.0f);
        FUN_141670fd0(kSize, kOffset);
        m_f16c = m_spNpcData->m_corpse.m_fOffsetNametag;
        MS2Ptr<Unk_PCBaseComp_a78> spTag = vfunc_82();
        if (spTag.get() != 0)
            spTag->FUN_141a5e540("Eff_Body");
    }
    if (IsBoss())
        WorldService::GetInstance()->RemoveCombatBgmTracker(GetEntityID());
    if (m_nEA8 != 0)
        DetachEffectUiNode();
#ifndef MS2_GMS2
    m_timerEE8.Start(Client::Constants::GetInstance()->NameColorDeadDuration.Read());
#else   // MS2_GMS2
    m_timerEE8.Start(ReadConstant(GetClientConstants()->NameColorDeadDuration));
#endif  // !MS2_GMS2
}

// Places the collision boxes: the model-bound boxes at their named nodes, the free boxes at the actor, and the corpse
// attachment at the actor turned by the corpse rotation of the dead animation.
// The free boxes are placed through Unk_BoxCollisionPlace: the exe passes the position and direction as Point3 values
// converted implicitly into by-value NiPoint3 slots, and CBoxCollision::vfunc_3 takes Vector3, whose Point3 ctor is
// explicit (nipoint3.h is off limits).
// @0x141095bd0
void CNpc::vfunc_50()
{
    NiNode* pRoot = NiDynamicCast(NiNode, FUN_141b6efc0(GetEntity()));
    if (pRoot != NULL) {
        for (unsigned i = 0; i < m_arrE68.GetCount(); i++) {
            MS2Ptr<CBoxCollision> spBox = m_arrE68[i];
            if (spBox == 0)
                continue;
            NiAVObject* pNode = pRoot->GetObjectByName((const char*)spBox->m_strName);
            if (pNode != NULL)
                spBox->vfunc_2(pNode->GetWorldTranslate(), pNode->GetWorldRotate(), 1.0f);
        }
    }
    for (unsigned i = 0; i < m_arrE88.GetCount(); i++) {
        MS2Ptr<CBoxCollision> spBox = m_arrE88[i];
        if (spBox == 0)
            continue;
        reinterpret_cast<Unk_BoxCollisionPlace*>(spBox.operator->())->vfunc_3(
            static_cast<const efd::Point3&>(vfunc_18()) + efd::Point3(0.0f, 0.0f, m_unk_108),
            static_cast<const efd::Point3&>(vfunc_20()), GetScale());
    }
#ifndef MS2_GMS2
    if (IsDead() != 0 && GetNpcData()->GetCorpseHitAble() != 0) {
#else   // MS2_GMS2
    if (IsDeadState() != 0 && GetNpcData()->GetCorpseHitAble() != 0) {
#endif  // !MS2_GMS2
        Unk_GoAttachment* pAttachment = vfunc_26();
        if (pAttachment == NULL)
            return;
        if (GetCurStateId() != 0xc)
            return;
        StateDeadNPC* pState = (StateDeadNPC*)FUN_14166ccb0();
        int nIndex = 0;
        int nRot = 0;
        if (pState->m_strAnim == "Dead_A")
            nIndex = 0;
        else if (pState->m_strAnim == "Dead_B")
            nIndex = 1;
        else if (pState->m_strAnim == "Dead_C")
            nIndex = 2;
        int nCount = (int)m_spNpcData->m_corpse.m_aRotation.GetCount();
        if (nCount == 0)
            return;
        if (nIndex >= nCount)
            nIndex = nCount - 1;
        nRot = m_spNpcData->m_corpse.m_aRotation[nIndex];
        efd::Point3 kDir = static_cast<const efd::Point3&>(vfunc_20()) + efd::Point3(0.0f, 0.0f, (float)nRot);
        pAttachment->vfunc_3(static_cast<const efd::Point3&>(vfunc_18()) + efd::Point3(0.0f, 0.0f, m_unk_108), kDir, 1.0f);
    } else {
        GameObject::vfunc_50();
    }
}

// The attachment offset: toward the owner object when bound to one, else the npc's collision offset turned to its
// facing.
// MS2-FUNCTIONAL: the Point3 temporaries are built in a different order
// @0x141096340
void CNpc::vfunc_51(efd::Point3* pOffset)
{
    if (m_nF20 != 0) {
        PCBase* pTarget = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1200(m_nF20));
        if (pTarget != NULL) {
            *pOffset = static_cast<const efd::Point3&>(pTarget->vfunc_18()) - static_cast<const efd::Point3&>(vfunc_18());
            return;
        }
    }
    if (m_spNpcData->m_collision.m_nWidthOffset == 0 && m_spNpcData->m_collision.m_nDepthOffset == 0 &&
        m_spNpcData->m_collision.m_nHeightOffset == 0) {
        GameObject::vfunc_51(pOffset);
        return;
    } else {
        pOffset->x = (float)m_spNpcData->m_collision.m_nWidthOffset;
        pOffset->y = (float)m_spNpcData->m_collision.m_nDepthOffset;
        pOffset->z = (float)m_spNpcData->m_collision.m_nHeightOffset + m_unk_108;
        float fYaw = DirectionToNegYawRadians(GetForwardDirection());
        efd::Matrix3 kRot;
        kRot.MakeZRotation(fYaw + 3.1415927f);
        *pOffset = kRot * *pOffset;
    }
}

// @0x1410965d0
void CNpc::vfunc_49()
{
    CGraphicOptionTable* pMgr = TSingleton<CGraphicOptionTable>::GetInstance();
    int nKind = IsBoss() ? 3 : 2;
    int nLodHi = pMgr->GetShadowOption(nKind);
    int nLodLo = pMgr->GetShadowOptionOffset(nKind);
    float fUnused = 1.0f;
    m_spShadow = NiNew CObjectShadow(this, nLodHi, nLodLo, m_spNpcData->m_fShadowScale, 1.0f /*GMS2 m_spNpcData->m_fShadowBias*/);
    SetShadowVisible(m_bUnkB8);
}

// The npc's stats from a packet.
// @0x1410909a0
void CNpc::vfunc_90(void* p)
{
    unsigned char nType = static_cast<CInPacket*>(p)->ReadUInt8();
    if (nType == 1) {
        int nStat = static_cast<CInPacket*>(p)->ReadUInt8();
        for (int i = 0; i < 3; i++) {
            __int64 nValue = 0;
            if (IsPercentStat(nStat) != 0)
                nValue = static_cast<CInPacket*>(p)->ReadInt64();
            else
                nValue = (unsigned int)static_cast<CInPacket*>(p)->ReadInt32();
            SetStat(i, nStat, nValue);
        }
    } else {
        for (int i = 0; i < 3; i++) {
            __int64 nHp = static_cast<CInPacket*>(p)->ReadInt64();
            SetStat(i, 4, nHp);
            __int64 nSp = (unsigned int)static_cast<CInPacket*>(p)->ReadInt32();
            SetStat(i, 0xd, nSp);
        }
    }
}

#ifdef MS2_GMS2
// The global client calls this for each npc a map can hold; it does nothing.
// @gms 0x140904690 ?FUN_140904690@@YAXI@Z
__declspec(noinline) void FUN_140904690(unsigned int nNpcId)
{
}
#endif  // MS2_GMS2

// Preloads an npc's skills and effects.
// @0x1410917a0
void PreloadNpcData(unsigned int nNpcId)
{
    MS2Ptr<CNpcData> spData = FindNpcData(nNpcId);
    if (spData.get() != 0) {
#ifndef MS2_GMS2
        for (unsigned __int64 i = 0; i < spData->m_skill.GetCount(); i++) {
            const std::pair<unsigned int, unsigned short>& kSkill = spData->m_skill.GetSkill(i);
            ((class SkillDataTableCli*)(class SkillDataTableCli*)(TSingleton<SkillDataTableCli>::GetInstance()))->PreloadSkill(kSkill.first, kSkill.second, 4);
        }
#else   // MS2_GMS2
        for (int i = 0; i < spData->m_skill.Count(); i++) {
            Unk_NpcSkill::Row kSkill = spData->m_skill.GetAt(i);
            SkillDataTableCli::PreloadSkill(kSkill.m_nId, kSkill.m_nLevel, 4);
        }
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        TSingleton<CEmotionManager>::GetInstance()->GetNpcTable()->LoadTextures(spData->GetId(), "");
#else   // MS2_GMS2
        TSingleton<CEmotionManager>::GetInstance()->GetNpcTable()->LoadTextures(spData->m_nId, "");
#endif  // !MS2_GMS2
    }
}

// Creates the npc's body actor (+0xd68): a box of the npc's collision size standing on its position, turned to its
// facing, for npcs with property tag 0x13 and a "box" shape.
// @0x141099640
void CNpc::NxTerrainPhsyx()
{
    if (m_pD68 != NULL)
        return;
    if (!GetNpcData()->HasPropertyTag(0x13))
        return;
    if (m_spNpcData->m_collision.m_strShape != "box")
        return;
    NxScene* pScene = ((class CPhysXHelper*)GetPhysXHelper())->GetNxScene();
    if (pScene == NULL)
        return;
    NxVec3 kUnused;
    NiPhysXTypes::NiPoint3ToNxVec3(vfunc_18(), kUnused);
    NxBoxShapeDesc kBoxDesc;
    kBoxDesc.dimensions.set(m_spNpcData->m_collision.m_fWidth, m_spNpcData->m_collision.m_fDepth,
        m_spNpcData->m_collision.m_fHeight);
    kBoxDesc.dimensions = kBoxDesc.dimensions * 0.01f * 0.5f;
    kBoxDesc.groupsMask.bits0 = 0xffffffff;
    kBoxDesc.shapeFlags &= ~0x120000;
    NxActorDesc kActorDesc;
    kActorDesc.shapes.pushBack(&kBoxDesc);
    NiPoint3 kPos = vfunc_18();
    kActorDesc.globalPose.t = NxVec3(kPos.x, kPos.y, kPos.z);
    kActorDesc.globalPose.t = kActorDesc.globalPose.t * 0.01f;
    kActorDesc.globalPose.t.z += kBoxDesc.dimensions.z;
    kActorDesc.globalPose.M.rotZ((vfunc_20().z * 3.1415927f) / 180.0f);
    ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
    m_pD68 = pScene->createActor(kActorDesc);
    if (m_pD68 != NULL) {
        m_pD68->setName("CNpc::NxTerrainPhsyx");
        unsigned int nShapes = m_pD68->getNbShapes();
        NxShape* const* ppShapes = m_pD68->getShapes();
        for (unsigned int i = 0; i < nShapes; i++) {
            NxShape* pShape = ppShapes[i];
            pShape->setGroup(0);
        }
    }
    ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
}

// Releases the npc's body actor (+0xd68).
// @0x141099ab0
void CNpc::FUN_141099ab0()
{
    if (m_pD68 != NULL) {
        NxScene* pScene = ((class CPhysXHelper*)GetPhysXHelper())->GetNxScene();
        if (pScene != NULL) {
            ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(0);
            pScene->releaseActor(*m_pD68);
            WorldService::GetInstance()->FUN_141bc8e00();
            ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
            m_pD68 = NULL;
        }
    }
}

#ifdef MS2_GMS2
// The turn of TurnTowardTargetYaw as the step function of the npc has it: compiled into it.
static __forceinline void TurnNpcToTargetYaw(CNpc& npc, float fTime)
{
    NiPoint3 kRot = npc.vfunc_20();
    if (((class COptimizer*)GetOptimizer())->FUN_14109a9d0() != 0 && IsNearlyEqual(kRot.z, npc.m_f934))
        return;
    npc.m_f934 = NormalizeAngle(npc.m_f934);
    float fDelta = NormalizeAngle(npc.m_f934 - kRot.z);
    float fAbs = FUN_14059d930(fDelta);
    CNpcData* pData = npc.m_spNpcData.get();
    float fSpeed = fAbs / 0.1f;
    float fMax = pData->m_fRotationSpeed;
    float fRate = fMax < fSpeed ? fMax : fSpeed;
    float fStep = GetSign(fDelta) * fTime * fRate;
    if (FUN_14059d930(fDelta) < FUN_14059d930(fStep))
        kRot.z = npc.m_f934;
    else
        kRot.z = kRot.z + fStep;
    kRot.z = NormalizeAngle(kRot.z);
    npc.vfunc_21(reinterpret_cast<efd::Point3&>(kRot));
}
#endif  // MS2_GMS2

// @0x1410952f0
void CNpc::vfunc_53(float fTime)
{
    PCBase::vfunc_53(fTime);
    float fNow = (float)((class CMainSystem*)(class CMainSystem*)(reinterpret_cast<CMainSystem*>(TSingleton<CMainSystem>::GetInstance())))->GetGameTime();
    if (IsBoss() && m_unk_15c == 0 && m_spNpcData.get() != 0) {
        if (m_unk_c4 <= m_spNpcData->m_fBossSoundDistance /*GMS2 m_basic.m_fBossSoundDistance*/)
            WorldService::GetInstance()->StartCombatBgm(GetEntityID());
        else if (m_unk_c4 >= m_spNpcData->m_fBossSoundEndDistance /*GMS2 m_basic.m_fBossSoundEndDistance*/)
            WorldService::GetInstance()->FUN_141bc7fe0(GetEntityID());
    }
    if (m_pD60 == NULL) {
        if (reinterpret_cast<Unk_ArcMover*>(&m_unkDB0)->IsMoving()) {
            efd::Point3 kPos;
            float fYaw = GetTargetYaw();
            reinterpret_cast<Unk_ArcMover*>(&m_unkDB0)->Advance(fTime, reinterpret_cast<Vector3*>(&kPos), &fYaw);
            vfunc_19(kPos);
            SetTargetYaw(fYaw);
        } else {
            efd::Point3 kNewPos = vfunc_18() + m_posD40 * fTime;
            vfunc_19(kNewPos);
        }
    }
#ifndef MS2_GMS2
    TurnTowardTargetYaw(fTime);
#else   // MS2_GMS2
    TurnNpcToTargetYaw(*this, fTime);
#endif  // !MS2_GMS2
    FUN_141097a30();
    UpdateMonologue(fTime);
#ifndef MS2_GMS2
    if ((unsigned char)m_cE40 != 0 && 1000 < (unsigned int)(GetTickCountMs2() - m_nE14)) {
#else   // MS2_GMS2
    if (m_spQuestIds.get() != 0 && 1000 < (unsigned int)(GetTickCountMs2() - m_nE14)) {
#endif  // !MS2_GMS2
        m_nE14 = GetTickCountMs2();
        m_nE10 = 1;
    }
    if (m_nE10 != 0)
        RefreshQuestState();
    if (m_spA78.get() != 0) {
        if (vfunc_116() != 2) {
            PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
            if (pPlayer != NULL) {
                if (vfunc_122(pPlayer) != 0) {
                    if (m_timerEE8.IsExpired() != 0 && static_cast<Unk_PCBaseComp_a78*>(m_spA78.operator->())->FUN_141a5e690() != 0) {
                        static_cast<Unk_PCBaseComp_a78*>(m_spA78.operator->())->FUN_140f48dc0(0);
                        m_timerEE8.Reset();
#ifndef MS2_GMS2
                    } else if (IsDead() != 0) {
#else   // MS2_GMS2
                    } else if (IsDeadState() != 0) {
#endif  // !MS2_GMS2
                        m_spA78->FUN_141a5e500(NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&Client::Constants::GetInstance()->NameTagColorDead)));
                    } else {
                        m_spA78->FUN_141a5e500(((class NpcDataCli*)(class NpcDataCli*)(GetNpcData().operator->()))->GetClassConstant());
                    }
                } else {
                    unsigned int nColor = NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&Client::Constants::GetInstance()->NameTagColorFriendly));
                    CPet* pPet = EE_DYNAMIC_CAST(CPet, this);
                    if (pPet != NULL) {
                        PC* pOwner = static_cast<PC*>(GetOwner());
                        if (pOwner != NULL) {
                            MS2Ptr<CItem> spItem = pOwner->GetPetItem();
                            if (((MS2Ptr<CItem>*)(void*)(&spItem))->get() != NULL && ((MS2Ptr<CItem>*)(void*)(&spItem))->get() != NULL)
                                nColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColor((ItemGradeKey)((CItem*)spItem)->GetRarity());
                        }
                    }
                    m_spA78->FUN_141a5e500(nColor);
                }
            }
        }
    } else {
        if (reinterpret_cast<unsigned char&>(GetClientConstants()->m_unk8) != 0) {
            Unk_PCBaseComp_a78* pTag = (m_spA78 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a78>&>(static_cast<const MS2Ptr<UINameTag::Entity>&>(CreateNameTagEntity(m_unk_70)))).get();
            if (pTag != 0) {
    #ifndef MS2_GMS2
            m_spA78->FUN_141a5e4c0(GetNpcData()->GetUnknown12());
#else   // MS2_GMS2
            m_spA78->FUN_141a5e4c0(GetNpcData()->m_basic.m_nNametagSize);
#endif  // !MS2_GMS2
                m_spA78->FUN_141a5e500(((class NpcDataCli*)(class NpcDataCli*)(GetNpcData().operator->()))->GetClassConstant());
                m_spA78->vfunc_2();
            }
        }
    }
    if (m_vibrate.IsActive() != 0) {
        NiPoint3 kPos = vfunc_18();
        m_vibrate.Update(fNow, reinterpret_cast<efd::Point3&>(kPos), this);
        if (m_unk_80 != NULL)
#ifndef MS2_GMS2
            static_cast<egf::Entity*>(m_unk_80)->SetPropertyValue<efd::Point3>(0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
#else   // MS2_GMS2
            FUN_140a38a50(reinterpret_cast<Unk_CachedEntity*>(m_unk_80), 0xfd95ca52, reinterpret_cast<efd::Point3&>(kPos));
#endif  // !MS2_GMS2
    }
    FUN_141093eb0();
    if (m_spF28.get() != 0)
        m_spF28->UpdatePosition();
}

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_METHOD(0x14108e280, CNpcVibrate, IsActive, 14, 0xBA6447E3);
MS2_REPLACE_METHOD(0x14108e2a0, CNpcVibrate, Start, 84, 0xA436AECD);
MS2_REPLACE_METHOD(0x14108e300, CNpcVibrate, Update, 277, 0xC450E9F6);
MS2_REPLACE_METHOD(0x14108f710, CNpc, vfunc_12, 997, 0x8D05F8E6);
MS2_REPLACE_METHOD(0x14108fb00, CNpc, vfunc_14, 160, 0x34B1B2A3);
MS2_REPLACE_METHOD(0x14108fbb0, CNpc, vfunc_45, 36, 0x08D9B0FF);
MS2_REPLACE_METHOD(0x14108fbe0, CNpc, vfunc_46, 34, 0xB9AE0A23);
MS2_REPLACE_METHOD(0x14108fc10, CNpc, vfunc_47, 81, 0x4433FDF5);
MS2_REPLACE_METHOD(0x14108fc70, CNpc, vfunc_27, 43, 0x918D017B);
MS2_REPLACE_METHOD(0x14108fcb0, CNpc, vfunc_28, 43, 0xC885DE6A);
MS2_REPLACE_METHOD(0x14108fcf0, CNpc, vfunc_58, 106, 0x87EA4118);
MS2_REPLACE_METHOD(0x14108fd60, CNpc, vfunc_70, 27, 0x6F2695DD);
MS2_REPLACE_METHOD(0x14108fd90, CNpc, vfunc_64, 36, 0x31F5C0FB);
MS2_REPLACE_METHOD(0x14108fdc0, CNpc, vfunc_78, 69, 0x5BE0B2C9);
MS2_REPLACE_METHOD(0x14108fe10, CNpc, vfunc_79, 108, 0x30CFE54B);
MS2_REPLACE_METHOD(0x1410905c0, CNpc, vfunc_123, 88, 0xA9741235);
MS2_REPLACE_METHOD(0x141090620, CNpc, vfunc_111, 273, 0x6CFBD455);
MS2_REPLACE_METHOD(0x141090740, CNpc, vfunc_112, 205, 0x9B1B4B55);
MS2_REPLACE_METHOD(0x141090820, CNpc, vfunc_113, 34, 0x9D7D93EF);
MS2_REPLACE_METHOD(0x141090850, CNpc, vfunc_115, 240, 0x58B2EA27);
MS2_REPLACE_METHOD(0x141090950, CNpc, vfunc_98, 67, 0x88B0A27C);
MS2_REPLACE_METHOD(0x141090ba0, CNpc, vfunc_116, 41, 0xAB31C0EC);
MS2_REPLACE_METHOD(0x141090cd0, CNpc, vfunc_32, 127, 0x66546BAB);

