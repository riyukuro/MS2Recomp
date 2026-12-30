// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateSkill, the actor state of a player casting a skill:
// plays the skill's motion sequences (combo, charging and loop phases from the text keys), moves the actor with a
// CMotionController, fires the attacks (magic models, target picks), shows the casting bar and reports the cast to the
// server. Also the hit pause helper, the area target pick context and the Linear / Blink / Move motion controllers.
// See stateskill.h.
// MS2-UNIT: client\ms2\stateskill.cpp
// MS2-RANGE: 0x140103f20-0x140104310 .text$di
// MS2-RANGE: 0x1417e47d0-0x1417f6050 .text$mn
// MS2-PIN: ??A?$CAtlArray@V?$SmartPointer@VGameObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VGameObject@@@efd@@@ATL@@@ATL@@QEAAAEAV?$SmartPointer@VGameObject@@@efd@@_K@Z 0x1417f5e30
// MS2-PIN: ??A?$CAtlMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAAAEAHH@Z 0x1417f5c80
// MS2-PIN: ??__Es_pointer1@@YAXXZ 0x140104040
#define NOMINMAX
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\stateskill.cpp"
#include "ms2/placeholder/ms2stdafx.h"
// MS2-PIN: ??0D3DXVECTOR3@@QEAA@AEBU_D3DVECTOR@@@Z 0x1417f5940 ; payload position from a util copy (was Unk_SkillUseVec3)
#include <new>
#include <float.h>
#include <efd/Matrix3.h>

#include "stateskill.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/placeholder/cbasecollision.h"
#include "ms2/placeholder/cboxcollision.h"
#include "ms2/placeholder/cdetectcontext.h"
#include "ms2/client/ms2/skillcollisionmanager.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/client/ms2/uicoupleactiondialog.h"
#include "ms2/placeholder/statecoupleemotion.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/skillusepayload.h"
#include <typeinfo>
#include <NiMatrix3.h>
#include <NiColor.h>
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/client/ms2/motioncontroller.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/skillattackdata.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ckeytable.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/effectparam.h"
#include "ms2/client/ms2/magicdata.h"
#include "ms2/client/ms2/uicastingbar.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/stateglide.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/placeholder/cequipmentslotlayerinfo.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/commonresource.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/pushcontrol.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/equipitem.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/placeholder/citemdata.h"
struct Unk_EquipItemData : CItemData {};
#endif  // MS2_GMS2
#include "hook/ms2hook.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/cubecraft_1.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/cnpc.h"
#include "ms2/client/ms2/gameobjectcontroller.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/formatstringid.h"
#include <egmAnimation/AnimationService.h>   // C3: AnimationService::GetActorManager

#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int nActor);                           // 0x140a53190
    GameObject* GetOwner();                              // 0x140a533b0
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2
// ---- unit-local views of the exe objects and unrecovered callees --------------------------------------------------

bool IsNearlyEqual(float a, float b);                      // 0x14028d470 a == b (within epsilon)

// TSingleton<SkillDataTableCli> (placeholder/skilldatatablecli.h clashes with commonfiles' SkillDataTable).
MS2InputService* FUN_140a58540();                          // TSingleton<MS2InputService>::GetInstance


// The skill record PCBase slots 103 / 104 hand out (a CSkillRecord; the shared headers keep it opaque).
class Unk_PCBaseComp_b18 : public CSkillRecord {};

// The running projectile handle's target (a SkillTargetRecord; magicdata.h keeps Unk_MagicTag opaque).
#define SS_TARGET(spTag) reinterpret_cast<SkillTargetRecord*>((spTag).get())
#define SS_TAG(spTag) reinterpret_cast<SkillTargetRecord*>((spTag).operator->())
// CSkillRecord keeps its points as Vector3; the actor and the packets use efd::Point3 / Vector3.
#define SS_SP(pt) reinterpret_cast<const Vector3&>(pt)
#define SS_PT(pt) reinterpret_cast<const efd::Point3&>(pt)

float Unk_Acos(float f);                                   // efd::ACos (clamped)

// The state-sync record as slot 26 fills it (unit-local view: each state unit declares the fields it writes).
class Unk_StateDataArg
{
public:
#ifndef MS2_GMS2
    char m_pad_00[0x90];
    int m_n90;                                          // +0x90 the cast's id
    CString m_str98;                                    // +0x98 the cast's input combo
#else   // MS2_GMS2
    char m_pad_00[0x80];
    int m_n90;   // +0x80
    char m_pad_84[0x4];
    CString m_str98;   // +0x88
#endif  // !MS2_GMS2
};
MS2_CHECK_OFFSET(Unk_StateDataArg, m_str98, 0x98);

DWORD GetTickCountMs2();                                   // 0x140869420 the millisecond clock
__int64 FUN_14028d260(float fTime);                        // 0x14028d260 s -> ms (C3: the definition's signature)
float FUN_14028d280(unsigned nMs);                         // 0x14028d280 ms -> s
float FUN_141b6fe90(NiControllerSequence* pSeq, const NiFixedString& kKey, float fDivisor);   // text key time / fDivisor
int HasTextKey(NiControllerSequence* pSeq, const NiFixedString& kKey);  // the sequence has the text key
#ifndef MS2_GMS2
class Unk_SeqAccess   // C3: member view for the former free stand-ins
{
public:
    static float FUN_140a53f80(class NiControllerSequence*);
    static float FUN_140a53fa0(class NiControllerSequence*);
};
#else   // MS2_GMS2
class Unk_SeqAccess : public NiControllerSequence
{
public:
    static float FUN_140a53f80(class NiControllerSequence* p) { return static_cast<Unk_SeqAccess*>(p)->m_fFrequency; }
    static float FUN_140a53fa0(class NiControllerSequence* p) { return static_cast<Unk_SeqAccess*>(p)->m_fOffset; }
};
#endif  // !MS2_GMS2
CLogString* GetLogString();                               // the game log, or 0

// The animation service: the actor manager of an entity.
class Unk_SsAnimSvc { public: };
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();

// TSingleton<WorldService>: the scene kind of an actor.
class Unk_SsWorld : public WorldService
{
public:
};
UICastingBar* GetCastingBar(int nId);                  // the casting bar dialog
float GetDistance(Vector3 kFrom, Vector3 kTo);      // the distance of two points

// The magic service: cancel the projectiles of a cast.
__int64 FUN_1410a7630();   // the magic service (CMagicService*)

// The actor's movement controller (PCBase::FUN_14166d240).
#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, the return type of Unk_PCMove::GetMoveDirection
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC (efd::DynamicCast<PC, PCBase>)
struct Unk_GpState* GetGamepadState(class Unk_GpSettings*);   // C3: the real function (0x140a58500, gameoptiongamepad.cpp)
class Unk_PCMove { public: Vector3 GetMoveDirection(); Vector3 GetPressedMoveDirection(); Vector3 FUN_141683900(); bool IsKeyDown(int nKey); bool IsActionKeyDown(int nBuffId); bool IsActionKeyPressed(int nBuffId); };   // C3: view of the real class (unit_141682f80)
class Unk_SsMove : public Unk_PCMove { };   // IsKeyDown: the key is held; IsActionKeyDown: the actor has the buff; IsActionKeyPressed: the buff's input was given

// The actor's buffs: a buff blocks the kept skill effects.

// The PC / MyPC helpers the state reaches.
int FUN_141489940(PCBase* pPC);                            // the pc's actor kind (10: the rotation is a direction)

#ifdef MS2_GMS2
int FUN_140463cb0(int nSkillId);   // the player's normal attack for a normal-attack skill, else the id itself
#endif  // MS2_GMS2
class Unk_SsHeldItem : public CItem { };   // the held item (its record's FUN_14053dc90 is the skill id)
class Unk_SsCubeControl : public CSkillMagicControlGuide { };
int FUN_141793500(CString strName);                        // the voice id of a sound name

// The couple emotion checks (statecoupleemotion.cpp) and the notices.
bool FUN_140b83ec0();                                      // the couple emotions are allowed here
bool FUN_140b83f60(int nState);                            // the state allows a couple emotion
bool FUN_140b83fa0(const NiPoint3& kA, const NiPoint3& kB);  // the two actors are close enough
bool FUN_140b84dc0(const NiPoint3& kPoint);                // the point is placeable
void ShowSystemNotice(const CStringW& text, int nA, int nB);  // show a notice
void FUN_141275260(int nStringId, int nA, int nB);         // show a string table notice
class Unk_SsUIManager { public: };

void FUN_1418e0ad0(Unk_CastingParam* pThis, MS2Ptr<CXmlData> spXml);  // the cast arguments of a <castingBar> node


bool IsNearlyEqual(float a, float b);                      // a == b (within epsilon)

int GetServerTick();                                       // the client tick of a cast
Unk_UtilFloat3 CopyFloat3(const Unk_UtilFloat3* pVec);  // a copy of the position
void WriteSkillUse(unsigned char* payload, COutputStream& stream);  // write the skill use payload

class CNpc;
struct Unk_MagicRidee* FUN_141468360(struct Unk_MagicEntity*);   // C3: was FUN_141468360
extern bool DAT_143ae95e0;                                 // debug: show the skill range of a pc
extern bool DAT_143ae95e1;                                 // debug: show the skill range of an npc


extern Unk_Inventory g_143ab2a90;                          // the inventory
// The record of an item (citem.h types it Unk_ItemEquipData; the glide / ride / pet getters are CItemData's).
#define SS_ITEMDATA(spItem) reinterpret_cast<CItemData*>((spItem)->GetData())

// ---- statics -------------------------------------------------------------------------------------------------------

#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag2("skill");
static CString s_strStunTag2("stun");
#endif  // MS2_GMS2

static CString s_strSortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";                       // the GameObject flag of a hit pause
static CString s_strStun1 = "stun";
static egf::EntityID s_pointer1(0);
static Unk_1402a9d70 s_condition1(17, 0.75f, 0.25f, 2.25f, 10);

static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);

static CString s_strSortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill3 = "skill";

// ---- Unk_SkillPauseEvent ------------------------------------------------------------------------------------------

#ifndef MS2_GMS2
// @0x1417e47d0
Unk_SkillPauseEvent::Unk_SkillPauseEvent()
{
    m_pAttack = NULL;
    m_fStart = 0;
    m_fPending = 0;
}

// @0x1417e4810
void Unk_SkillPauseEvent::ArmPause(PCBase* pOwner, unsigned nSkillId, unsigned short nLevel, const CString& strPoint)
{
    if (m_pAttack != NULL)
        return;
    SkillAttackData* pAttack = TSingleton<SkillDataTableCli>::GetInstance()->FindSkillAttack(nSkillId, nLevel, strPoint);
    if (pAttack == NULL)
        return;
    m_fStart = 0;
    m_pAttack = pAttack;
    if (m_fPending > 0.0f)
    {
        StartPause(pOwner, m_fPending);
        m_fPending = 0;
    }
}
MS2_REPLACE_METHOD(0x1417e4810, Unk_SkillPauseEvent, ArmPause, 222, 0x3DBCDCF1);

// @0x1417e4900
void Unk_SkillPauseEvent::StartPause(PCBase* pOwner, float fTime)
{
    if (m_pAttack == NULL)
    {
        m_fPending = fTime;
        return;
    }
    float fFps = CMainSystem::GetInstance()->GetFps();
    if (!IsNearlyEqual(m_pAttack->m_pause.m_fDuration, 0) || fFps >= 30.0f)
    {
        m_fStart = fTime;
        pOwner->FUN_14123d7a0(s_strSkill, 1);
    }
    if (CameraMgr::GetInstance()->FUN_140a18070() && CameraMgr::GetInstance()->FUN_140aed0f0()
        && m_pAttack->m_pause.m_fShakeDuration > 0.0f)
    {
        CVibrateCameraEffect* pEffect = new CVibrateCameraEffect(fTime,
            fTime + m_pAttack->m_pause.m_fShakeDuration, m_pAttack->m_pause.GetShakeRate(), m_pAttack->m_pause.m_fAmp,
            0, fTime + m_pAttack->m_pause.m_fShakeDuration, 0);
        CameraMgr::GetInstance()->AddEffect(pEffect);
    }
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xc3))
    {
        if (GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))->m_bVibration
            && m_pAttack->m_pause.m_fShakeDuration > 0.0f)
        {
            FUN_140a58540()->StartRumbleFor(m_pAttack->m_pause.m_fShakeDuration
                * *TSingleton<Client::Constants>::GetInstance()->GamePadRumbleMultiple.Get());
        }
    }
}
MS2_REPLACE_METHOD(0x1417e4900, Unk_SkillPauseEvent, StartPause, 832, 0x57C56DEA);

// @0x1417e4c50
void Unk_SkillPauseEvent::StopPause(PCBase* pOwner)
{
    pOwner->FUN_14123d7a0(s_strSkill, 0);
    m_pAttack = NULL;
    m_fStart = 0;
    m_fPending = 0;
}
MS2_REPLACE_METHOD(0x1417e4c50, Unk_SkillPauseEvent, StopPause, 108, 0x2C792102);

// @0x1417e4cd0
void Unk_SkillPauseEvent::UpdatePause(PCBase* pOwner, CSkillRecord* pRecord)
{
    if (m_pAttack == NULL)
        return;
    float fNow = (float)CMainSystem::GetInstance()->GetGameTime();
    if (0.0f < m_fStart)
    {
        float fLag = 1.0f / CMainSystem::GetInstance()->GetFps();
        fLag = fLag > 0.016f ? fLag - 0.016f : 0.0f;
        float fDuration = m_pAttack->m_pause.m_fDuration - fLag < 0.001f ? 0.001f : m_pAttack->m_pause.m_fDuration - fLag;
        if (fNow - m_fStart > fDuration)
        {
            m_fStart = 0;
            m_pAttack = NULL;
            pOwner->FUN_14123d7a0(s_strSkill, 0);
        }
    }
}
MS2_REPLACE_METHOD(0x1417e4cd0, Unk_SkillPauseEvent, UpdatePause, 360, 0xA5023C20);

// @0x1417e4e40
int Unk_SkillPauseEvent::IsPauseRunning()
{
    return m_pAttack != NULL && m_fStart > 0.0f;
}
MS2_REPLACE_METHOD(0x1417e4e40, Unk_SkillPauseEvent, IsPauseRunning, 58, 0xA9752C44);
#else   // MS2_GMS2
// @0x1417e47d0
Unk_SkillPauseEvent::Unk_SkillPauseEvent()
{
    m_nArmed = 0;
    m_fStart = 0;
    m_fPending = 0;
}

// MS2_GMS2_LIB noinline ATL::CRBTree<CString, Unk_SkillPauseRow>::~CRBTree
ATL::CRBMap<CString, Unk_SkillPauseRow> s_mapPause;

// Keep one hit pause row (the skill loader calls it).
// @gms 0x140c7a9a0 ?AddSkillPauseRow@@YAHAEAUUnk_SkillPauseRow@@@Z
int AddSkillPauseRow(Unk_SkillPauseRow& kRow)
{
    CString strKey;
    strKey.Format("%d_%d_%s", kRow.m_nSkillId, kRow.m_nLevel, (const char*)kRow.m_strPoint);
    if (kRow.m_fShakeDuration > 0.0f)
        kRow.m_fShakeRate = 1.0f / kRow.m_fShakeDuration;
    s_mapPause.SetAt(strKey, kRow);
    return 1;
}

// @0x1417e4810
void Unk_SkillPauseEvent::ArmPause(PCBase* pOwner, unsigned nSkillId, unsigned short nLevel, const CString& strPoint)
{
    CString strKey;
    strKey.Format("%d_%d_%s", nSkillId, nLevel, (const char*)strPoint);
    const ATL::CRBMap<CString, Unk_SkillPauseRow>::CPair* pPair = s_mapPause.Lookup(strKey);
    if (pPair == NULL)
        return;
    if (!m_nArmed)
    {
        m_fStart = 0;
        m_nArmed = 1;
        m_row = pPair->m_value;
        if (m_fPending > 0.0f)
        {
            StartPause(pOwner, m_fPending);
            m_fPending = 0;
        }
    }
}

// @0x1417e4900
void Unk_SkillPauseEvent::StartPause(PCBase* pOwner, float fTime)
{
    if (m_nArmed)
    {
        float fFps = CMainSystem::GetInstance()->GetFps();
        if (!IsNearlyEqual(m_row.m_fDuration, 0) || fFps >= 30.0f)
        {
            m_fStart = fTime;
            pOwner->FUN_14123d7a0(s_strSkill, 1);
        }
        if (CameraMgr::GetInstance()->FUN_140a18070() && CameraMgr::GetInstance()->FUN_140aed0f0()
            && m_row.m_fShakeDuration > 0.0f)
        {
            CameraMgr::GetInstance()->AddEffect(new CVibrateCameraEffect(fTime, fTime + m_row.m_fShakeDuration,
                m_row.m_fShakeRate, m_row.m_fAmp, 0, fTime + m_row.m_fShakeDuration, 0));
        }
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xd7))
        {
            if (GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))->m_bVibration
                && m_row.m_fShakeDuration > 0.0f)
            {
                FUN_140a58540()->StartRumbleFor(m_row.m_fShakeDuration
                    * *TSingleton<Client::Constants>::GetInstance()->GamePadRumbleMultiple.Get());
            }
        }
    }
    else
        m_fPending = fTime;
}

// @0x1417e4c50
void Unk_SkillPauseEvent::StopPause(PCBase* pOwner)
{
    pOwner->FUN_14123d7a0(s_strSkill, 0);
    m_nArmed = 0;
    m_fStart = 0;
    m_fPending = 0;
}

// @0x1417e4cd0
void Unk_SkillPauseEvent::UpdatePause(PCBase* pOwner, CSkillRecord* pRecord)
{
    float fNow = (float)CMainSystem::GetInstance()->GetGameTime();
    if (0.0f < m_fStart)
    {
        float fLag = 1.0f / CMainSystem::GetInstance()->GetFps();
        fLag = fLag > 0.016f ? fLag - 0.016f : 0.0f;
        float fDuration = m_row.m_fDuration - fLag < 0.001f ? 0.001f : m_row.m_fDuration - fLag;
        if (fNow - m_fStart > fDuration)
        {
            m_nArmed = 0;
            m_fStart = 0;
            pOwner->FUN_14123d7a0(s_strSkill, 0);
        }
    }
}

// @0x1417e4e40
int Unk_SkillPauseEvent::IsPauseRunning()
{
    return m_nArmed && m_fStart > 0.0f;
}
#endif  // !MS2_GMS2

// ---- CFillTargetContext ------------------------------------------------------------------------------------------

// @0x1417e4e80
CFillTargetContext::CFillTargetContext()
    : m_pOwner(NULL), m_ptOwner(efd::Point3::ZERO), m_spLevel(0), m_n60(0), m_nMotion(0), m_nAttack(0), m_fZOffset(0),
      m_spCollision(0), m_nKindFlags(0), m_n84(0)
{
}

// ---- StateSkill --------------------------------------------------------------------------------------------------

// @0x1417e4f70
StateSkill::StateSkill(PCBase* pOwner)
#ifndef MS2_GMS2
    : State(pOwner), m_bMoved(false)
#else   // MS2_GMS2
    : State(pOwner)
#endif  // !MS2_GMS2
{
    m_pMotion = NULL;
    m_n14 = 0;
    m_pSequence = NULL;

#ifdef MS2_GMS2
    m_nHide = 0;
#endif  // MS2_GMS2
    m_fSpeed = 1.0f;
    m_nRepeat = 0;
    m_nEffectId = 0;
    m_b114 = false;
    m_b115 = false;
    m_b4a = false;
    m_b116 = false;
    m_b48 = false;
    m_b49 = false;
    m_b111 = false;
    m_b112 = false;
    m_bLoop = false;
    m_b117 = false;
    m_nChainType = 0;
    m_spCharge = 0;
    m_nChargeTick = 0;
    m_bSentLoop = false;
    m_pt144 = efd::Point3::ZERO;
    m_b11c = false;
    m_b11d = false;
    m_b11e = false;
    m_nCastEnd = 0;
    m_nCastDuration = 0;
    m_nLoopEffectId = 0;
    m_nCastId = 0;
}

// @0x1417e5210
StateSkill::~StateSkill()
{
    if (m_nEffectId != 0)
    {
        CEffectService::GetInstance()->FUN_1411a6060(m_nEffectId);
        m_nEffectId = 0;
    }
    StopRecordEffects();
    if (m_pMotion != NULL)
    {
        delete m_pMotion;
        m_pMotion = NULL;
    }
}

// The 2- and 3-argument fmt log lines (log, level, category, "format", a, b[, c]).
// @0x1417f50a0
template<class T, class U> inline void Unk_SsLog2(CLogString* log, int level, int category, const wchar_t* format,
                                                  const T& first, const U& second)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(first),
                                                 fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(second)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

// @0x1417f53a0
template<class T, class U, class V> inline void Unk_SsLog3(CLogString* log, int level, int category, const wchar_t* format,
                                                           const T& first, const U& second, const V& third)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(first),
                                                 fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(second),
                                                 fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(third)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first, second, third), args));
}


#ifdef MS2_GMS2
template <class T, class U> __declspec(noinline) MS2Ptr<T>& AssignCalled(MS2Ptr<T>& to, const MS2Ptr<U>& kFrom) { return to = kFrom; }   // called in the image
#endif  // MS2_GMS2
// @0x1417e5350
void StateSkill::vfunc_4(StateData* pData)
{
#ifndef MS2_GMS2
    m_spRecord = m_pOwner->vfunc_103();
#else   // MS2_GMS2
    AssignCalled(m_spRecord, m_pOwner->vfunc_103());
#endif  // !MS2_GMS2
    State::vfunc_4(pData);
    m_fSpeed = 1.0f;
    m_nAttack = 0;
    m_nSequenceId = NiActorManager::INVALID_SEQUENCE_ID;
    m_n10 = 0x3a;
    m_fLoopStart = 0;
    m_nLoopSequenceId = NiActorManager::INVALID_SEQUENCE_ID;
    m_bCharging = false;
    m_bA5 = true;
    m_fChargeTime = 0;
    m_b111 = false;
    m_b112 = false;
    m_bLoop = false;
    m_b114 = false;
    m_b115 = false;
    m_b4a = false;
    m_b116 = false;
    m_b49 = false;
    m_b117 = false;
    m_nChainType = 0;
    m_b11c = false;
    m_b11d = false;
    m_b11e = false;
    m_spCharge = 0;
    m_nComboTick = 0;
    m_nSelfComboTick = 0;
    m_nChargingComboTick = 0;
    m_nChargingAttackTick = 0;
    m_nStartTick = GetTickCountMs2();
    m_bMove0 = true;
    m_bMove2 = true;
    m_pt144 = efd::Point3::ZERO;
    m_nLoopEffectId = 0;
    if (m_spRecord.get() == NULL)
    {
        m_pOwner->vfunc_59(1, NULL, 0, 0);
        return;
    }
    if (m_spRecord->m_spSkill->m_bBattle /*GMS2 m_basic.m_stateAttr.m_bBattle*/)
        m_pOwner->SetEmotion(1);
    PCBase* pPC = FUN_1417b8370();
    if (pPC != NULL)
        reinterpret_cast<PC*>(pPC)->FUN_141659000(0);
#ifndef MS2_GMS2
    if (FUN_1417b84b0() != NULL && m_spRecord.get() != NULL && GetLogString() != NULL)
        Unk_SsLog2(GetLogString(), 0xb, 0x134, L"Start ID:{0}, level:{1}", m_spRecord->GetSkillId(), m_spRecord->GetLevel());
#endif  // !MS2_GMS2
    m_pOwner->vfunc_22(efd::Point3(efd::Point3::ZERO));
    m_pOwner->vfunc_19(reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptPos));
    if (pPC != NULL && FUN_141489940(pPC) == 10)
    {
        float fYaw = FUN_1417f4ea0(m_pOwner, reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
        m_pOwner->SetTargetYaw(fYaw);
    }
    else
    {
        m_pOwner->SetTargetYaw(m_spRecord->m_ptRot.z);
        m_pOwner->vfunc_21(reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
    }
    if (pPC != NULL)
        reinterpret_cast<PC*>(pPC)->FUN_141663d00(reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
    if (m_pMotion != NULL)
    {
        delete m_pMotion;
        m_pMotion = NULL;
    }
#ifndef MS2_GMS2
    int nMoveType = 0;
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion != NULL)
        nMoveType = pMotion->m_eMoveType;
#else   // MS2_GMS2
    int nMoveType = m_spRecord->GetMotionData()->m_property.m_eMoveType;
#endif  // !MS2_GMS2
    switch (nMoveType)
    {
    case 0:
        m_pMotion = new CLinearMotionController;
        break;
    case 1:
        m_pMotion = new CArcMotionController;
        break;
    case 2:
        m_pMotion = new CBlinkMotionController;
        break;
    case 3:
        m_pMotion = new CMoveMotionController;
        break;
    default:
        m_pMotion = new CBlinkMotionController;
        MS2_ASSERT_AT(0x15e, 0);
        break;
    }
    m_pMotion->vfunc_2(reinterpret_cast<Unk_MotionData*>(m_spRecord.get()), m_pOwner);
    MyPC* pMy = FUN_1417b84b0();
    if (pMy != NULL && ((Unk_SsHeldItem*)(reinterpret_cast<PC*>(pMy)->GetHeldItem())) != NULL && m_spRecord->m_spSkill->m_bReleaseObjectWeapon /*GMS2 m_basic.m_kinds.m_bReleaseObjectWeapon*/)
        reinterpret_cast<PC*>(pMy)->FUN_14165f1f0(0, 0);
    m_ptSentRot = m_pOwner->vfunc_20();
    m_ptSentPos = efd::Point3::ZERO;
    m_bSentCharging = false;
    m_bSentLoop = false;
    FUN_1417f0940();
    if (FUN_1417b8480() != NULL && reinterpret_cast<CNpc*>(FUN_1417b8480())->IsBoss() == 0 && m_spRecord->GetSuperArmor())
        PlaySuperArmorEffect();
    if (m_spRecord->m_nB0 != 0)
    {
        m_pt144 = m_pOwner->vfunc_20();
        m_n10 = 0x3b;
    }
    else if (m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_block150.m_eEnable /*GMS2 m_magicControl.m_bEnable*/ != 0)
        m_n10 = 0x3c;
}
MS2_REPLACE_METHOD(0x1417e5350, StateSkill, vfunc_4, 2944, 0xE394BAD4);

// @0x1417e5ee0
void StateSkill::vfunc_5(int n)
{
#ifndef MS2_GMS2
    if (FUN_1417b84b0() != NULL && m_spRecord.get() != NULL)
    {
        DWORD nDuration = GetTickCountMs2() - m_nStartTick;
        if (GetLogString() != NULL)
            Unk_SsLog3(GetLogString(), 0xb, 0x134, L"End ID:{0}, level:{1} duration:{2}", m_spRecord->GetSkillId(),
                m_spRecord->GetLevel(), nDuration);
    }
#endif  // !MS2_GMS2
    m_pOwner->SetTurnSpeed(1800.0f);
    m_pause.StopPause(m_pOwner);
    if (m_spRecord.get() != NULL)
    {
        if (!m_spRecord->FUN_141759e40())
            m_spRecord->FUN_141759fe0();
#ifndef MS2_GMS2
        if (m_pOwner->IsDead() || reinterpret_cast<AdditionalCliList*>(m_pOwner->FUN_1416749a0())->IsStunned() || n == 0xd
#else   // MS2_GMS2
        if (m_pOwner->IsDeadState() != 0 || m_pOwner->FUN_140bac4d0() != 0
            || reinterpret_cast<AdditionalCliList*>(m_pOwner->FUN_1416749a0())->IsStunned() || n == 0xd
#endif  // !MS2_GMS2
            || m_spRecord->m_spSkill->m_bNotKeepEffect /*GMS2 m_basic.m_stateAttr.m_bNotKeepEffect*/)
            StopRecordEffects();
        reinterpret_cast<CMagicService*>(FUN_1410a7630())->RemoveCasterModels(m_spRecord->m_nCastId, 0, 0);
        CEffectService::GetInstance()->FUN_1411a69e0(m_spRecord->m_n84);
        CEffectService::GetInstance()->FUN_1411a69e0(m_spRecord->m_n88);
        for (POSITION pos = m_spRecord->m_map138.GetHeadPosition(); pos != NULL; m_spRecord->m_map138.GetNext(pos))
            CEffectService::GetInstance()->FUN_1411a69e0(m_spRecord->m_map138.GetAt(pos)->m_value);
        if (!m_spRecord->m_magics.IsEmpty())
        {
            DWORD nNow = CMainSystem::GetInstance()->GetObjectTime(m_pOwner);
            for (POSITION pos = m_spRecord->m_magics.GetHeadPosition(); pos != NULL; m_spRecord->m_magics.GetNext(pos))
            {
                CMagicModel* pMagic = m_spRecord->m_magics.GetAt(pos).get();
                SkillTargetRecord* pTarget = SS_TARGET(pMagic->FUN_141467bc0());
                m_spRecord->m_mapC0[pTarget->m_nAttack] = nNow;
            }
            SetTargetStartTicks(m_spRecord);
        }
#ifndef MS2_GMS2
        const CString& strEffect = m_spRecord->FUN_141759920();
        if (strEffect.GetLength() > 0)
        {
            NoticeMessage kTarget;   // C3: was Unk_EffectTarget
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = strEffect;
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
            kTarget.SetActor(m_pOwner->GetObjectId());
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_b31 = m_spRecord->FUN_141759a50();
            if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
                CEffectService::GetInstance()->InsertEffect(reinterpret_cast<Unk_EffectTarget&>(kTarget));
        }
        MyPC* pMy = FUN_1417b84b0();
        if (pMy != NULL)
        {
            Unk_SsHeldItem* pItem = ((Unk_SsHeldItem*)(reinterpret_cast<PC*>(pMy)->GetHeldItem()));
            if (pItem != NULL)
            {
                if (SS_ITEMDATA(pItem)->FUN_14053dc90() == m_spRecord->GetSkillId())
                    reinterpret_cast<PC*>(pMy)->SendRequestCube();
            }
            if (m_spRecord->m_spSkill->m_block150.m_eEnable != 0)
            {
                Unk_SsCubeControl* pControl = ((Unk_SsCubeControl*)(reinterpret_cast<PC*>(pMy)->GetGuide(2)));
                if (pControl != NULL && pControl->FUN_1410a67f0() == m_spRecord->m_nCastId)
                    pControl->ReleaseGuide();
            }
        }
    }
#else   // MS2_GMS2
        NoticeMessage kTarget;
        reinterpret_cast<Unk_EffectTarget&>(kTarget).m_strName = m_spRecord->FUN_141759920();
        reinterpret_cast<Unk_EffectTarget&>(kTarget).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
        kTarget.SetActor(m_pOwner->GetObjectId());
        reinterpret_cast<Unk_EffectTarget&>(kTarget).m_b31 = m_spRecord->IgnoresOptimalHideEndEffect();
        if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
            CEffectService::GetInstance()->InsertEffect(reinterpret_cast<Unk_EffectTarget&>(kTarget));
        MyPC* pMy = FUN_1417b84b0();
        if (pMy != NULL)
        {
            Unk_SsHeldItem* pItem = ((Unk_SsHeldItem*)(reinterpret_cast<PC*>(pMy)->GetHeldItem()));
            if (pItem != NULL)
            {
                CSkillRecord* pRecord = m_spRecord.get();
                int nItemSkill = SS_ITEMDATA(pItem)->FUN_14053dc90();
                if (nItemSkill == pRecord->m_nSkillId)
                    reinterpret_cast<PC*>(pMy)->SendRequestCube();
            }
            if (m_spRecord->m_spLevel->m_magicControl.m_bEnable != 0)
            {
                Unk_SsCubeControl* pControl = ((Unk_SsCubeControl*)(reinterpret_cast<PC*>(pMy)->GetGuide(2)));
                if (pControl != NULL && pControl->FUN_1410a67f0() == m_spRecord->m_nCastId)
                {
                    pControl->vfunc_128();
                    WorldService::GetInstance()->FUN_141bbbcf0(pControl->GetObjectId(), 0);
                }
            }
        }
    }
    if (m_nHide != 0)
    {
        m_pOwner->vfunc_109(1);
        m_pOwner->vfunc_23(0);
    }
#endif  // !MS2_GMS2
    if (n != 0x10)
        m_nChargeTick = 0;
    StopSuperArmorEffect();
    StopLoopEffect();
    if (m_pt144 != efd::Point3::ZERO)
        m_pOwner->vfunc_21(m_pt144);
    StopCastingBar(false);
    State::vfunc_5(n);
}
MS2_REPLACE_METHOD(0x1417e5ee0, StateSkill, vfunc_5, 1955, 0x45E38F40);

// @0x1417e6690
void StateSkill::vfunc_7(int n)
{
    if (m_spRecord.get() != NULL)
    {
        if (m_spRecord->m_spSkill->m_bNotKeepEffect /*GMS2 m_basic.m_stateAttr.m_bNotKeepEffect*/)
            StopRecordEffects();
        reinterpret_cast<CMagicService*>(FUN_1410a7630())->RemoveCasterModels(m_spRecord->m_nCastId, 0, 0);
        MyPC* pMy = FUN_1417b84b0();
        if (pMy != NULL)
        {
            Unk_SsHeldItem* pItem = ((Unk_SsHeldItem*)(reinterpret_cast<PC*>(pMy)->GetHeldItem()));
#ifndef MS2_GMS2
            if (pItem != NULL && SS_ITEMDATA(pItem)->FUN_14053dc90() == m_spRecord->GetSkillId())
                reinterpret_cast<PC*>(pMy)->SendRequestCube();
#else   // MS2_GMS2
            if (pItem != NULL)
            {
                CSkillRecord* pRecord = m_spRecord.get();
                unsigned nItemSkill = SS_ITEMDATA(pItem)->FUN_14053dc90();
                if (pRecord->m_nSkillId == nItemSkill)
                    reinterpret_cast<PC*>(pMy)->SendRequestCube();
            }
#endif  // !MS2_GMS2
        }
    }
    m_pOwner->vfunc_59(n, NULL, 0, 0);
}
MS2_REPLACE_METHOD(0x1417e6690, StateSkill, vfunc_7, 294, 0xDBAE7894);

#ifndef MS2_GMS2
// @0x1417e67c0
int StateSkill::vfunc_22(MS2Ptr<StateSyncObject> p)
{
    if (m_bMoved)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1417e67c0, StateSkill, vfunc_22, 78, 0xBF26BF16);
#endif  // !MS2_GMS2

// @0x1417e6820
void StateSkill::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    if (m_spRecord == NULL)
        return;
    int nStopped = m_pOwner->FUN_141675ed0();
    if (nStopped != 0)
    {
        SendSkillMode4();
        vfunc_7(0x1b);
    }
    else
    {
        if (FUN_1417efbe0() == 0)
            FUN_1417edc20(fTime);
        if (!m_spRecord->m_magics.IsEmpty())
            SetTargetStartTicks(m_spRecord);
        FUN_1417ee120();
        FUN_1417f11d0();
        m_pause.UpdatePause(m_pOwner, m_spRecord.get());
    }
    unsigned nNow = GetTickCountMs2();
    if (m_nCastEnd > 0 && m_nCastEnd < nNow)
        StartCastingBar();
}
MS2_REPLACE_METHOD(0x1417e6820, StateSkill, vfunc_3, 359, 0x8E54A614);

// @0x1417e6990
void StateSkill::vfunc_8(double fTime)
{
    if (m_spRecord == NULL)
        return;
    MyPC* pMy = FUN_1417b84b0();
    int nOldInput = pMy->GetSkillSystem()->SetShowError(0);
    int nOldHold = pMy->GetSkillSystem()->SetCastAllowed(1);
    FUN_1417eeb10(false /*GMS2 0*/);
    FUN_1417eeb10(true /*GMS2 1*/);

#ifdef MS2_GMS2
    pMy->GetSkillSystem()->SetShowError(nOldInput);
    pMy->GetSkillSystem()->SetCastAllowed(nOldHold);
#endif  // MS2_GMS2
    if (m_spRecord->m_spSkill->m_nMoveType /*GMS2 m_basic.m_stateAttr.m_nMoveType*/ == 2 || m_spRecord->m_spSkill->m_nMoveType /*GMS2 m_basic.m_stateAttr.m_nMoveType*/ == 3)
    {
        Unk_PCMove* pMove = reinterpret_cast<Unk_PCMove*>(static_cast<Unk_SsMove*>(m_pOwner->FUN_14166d240()));
        Vector3 kVel = pMove->FUN_141683900();
        m_pOwner->vfunc_22(reinterpret_cast<const efd::Point3&>(kVel));
    }
    if (m_bA5 && m_spRecord->m_spSkill->m_bContinue /*GMS2 m_basic.m_kinds.m_bContinue*/ && IsNearlyEqual(m_fChargeTime, 0))
    {
#ifndef MS2_GMS2
        unsigned nOriginId = m_spRecord->m_spSkill->GetOriginId();
#else   // MS2_GMS2
        unsigned nOriginId = m_spRecord->m_nSkillId;
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xdf) && m_spRecord->m_spLevel->m_changeSkill.m_nOriginSkillID != 0)
            nOriginId = m_spRecord->m_spLevel->m_changeSkill.m_nOriginSkillID;
#endif  // !MS2_GMS2
        ATL::CAtlArray<Unk_MyPCKeyId> aKeys;
        reinterpret_cast<CKeyTable*>(CKeyTable::GetInstance())->FUN_14142c6c0(aKeys, nOriginId);
        int bHeld = 0;
        m_bCharging = false;
        for (unsigned i = 0; i < aKeys.GetCount(); i++)
        {
            if (static_cast<Unk_SsMove*>(m_pOwner->FUN_14166d240())->IsKeyDown(aKeys[i]))
            {
                bHeld = 1;
                break;
            }
        }
#ifndef MS2_GMS2
        if (!bHeld)
        {
            unsigned nQueued = pMy->GetSkillSystem()->FUN_1417674a0(1);
            if (nQueued == nOriginId)
                bHeld = 1;
        }
        if (bHeld)
        {
            int bLoop = 0;
#else   // MS2_GMS2
        if (bHeld || pMy->GetSkillSystem()->FUN_1417674a0(1) == nOriginId)
        {
            int bLoop = 0;
#endif  // !MS2_GMS2
            if (m_pSequence != NULL)
            {
                if (HasTextKey(m_pSequence, "loopstart") && HasTextKey(m_pSequence, "loopend"))
                    bLoop = 1;
            }
            if (m_b111)
            {
                if (bLoop)
                {
#ifndef MS2_GMS2
                    if (m_nRepeat <= 0)
                        m_bCharging = false;
                    else
                        m_bCharging = true;
#else   // MS2_GMS2
                    m_bCharging = m_nRepeat > 0;
#endif  // !MS2_GMS2
                }
            }
#ifndef MS2_GMS2
            else if (pMy->GetSkillSystem()->FUN_141765a70(m_spRecord->GetSkillId()))
            {
                if (bLoop)
                    m_bCharging = true;
            }
            else
                m_bA5 = false;
#else   // MS2_GMS2
            else
            {
                int nError = 0;
                if (pMy->GetSkillSystem()->FUN_141765a70(m_spRecord->m_nSkillId, &nError))
                {
                    if (bLoop)
                        m_bCharging = true;
                }
                else
                {
                    m_bA5 = false;
                }
            }
#endif  // !MS2_GMS2
        }
    }
#ifndef MS2_GMS2
    pMy->GetSkillSystem()->SetShowError(nOldInput);
    pMy->GetSkillSystem()->SetCastAllowed(nOldHold);
#endif  // !MS2_GMS2
    if (m_b111 && !m_bLoop)
    {
        CSkillRecord* pRecord = m_spRecord.get();
        if (!static_cast<Unk_SsMove*>(pMy->FUN_14166d240())->IsKeyDown(pRecord->m_nA4))
        {
            m_bCharging = false;
            m_nRepeat = 0;
            if (!m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockA4.m_bDisableChargingAttackSkipFrame /*GMS2 m_combo.m_bDisableChargingAttackSkipFrame*/)
            {
                NiActorManager* pManager = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<Unk_SsAnimSvc*>(FUN_141b6f910()))->GetActorManager(m_pOwner->GetEntityID());
                if (pManager != NULL)
                {
                    pManager->SetTargetAnimation(m_nSequenceId, m_fSpeed, true);
                    pManager->Update((float)CMainSystem::GetInstance()->GetGameTime());
#ifndef MS2_GMS2
                    float fOffset = Unk_SeqAccess::FUN_140a53fa0(m_pSequence) + FUN_141b6fe90(m_pSequence, "charging_attack", 1.0f)
                        * (1.0f / Unk_SeqAccess::FUN_140a53f80(m_pSequence));
#else   // MS2_GMS2
                    float fOffset = Unk_SeqAccess::FUN_140a53fa0(m_pSequence)
                        + FUN_141b6fe90(m_pSequence, "charging_attack", 1.0f) / Unk_SeqAccess::FUN_140a53f80(m_pSequence);
#endif  // !MS2_GMS2
                    m_pSequence->SetOffset(fOffset);
                    m_bLoop = true;
                    m_b112 = false;
                    m_b117 = false;
                    m_fLoopStart = FUN_141b6fe90(m_pSequence, "charging_attack", 1.0f);
                }
            }
            return;
        }
    }
    SendChargeState();
    FUN_1417ed7f0();
}
MS2_REPLACE_METHOD(0x1417e6990, StateSkill, vfunc_8, 1978, 0x88EC092B);

// @0x1417e7150
int StateSkill::vfunc_18()
{
    if (m_spRecord == NULL)
        return 1;
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca)
        && m_spRecord->m_spSkill->m_nMoveType /*GMS2 m_basic.m_stateAttr.m_nMoveType*/ == 2)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1417e7150, StateSkill, vfunc_18, 119, 0xC9B98F78);

// @0x1417e71d0
void StateSkill::AnimActivated(NiActorManager* pkManager, unsigned int eSequenceID, NiControllerSequence* pkSeq,
    float fEventTime)
{
    if (eSequenceID != pkManager->GetTargetAnimation())
        return;
    if (m_pOwner->FUN_141679270(m_strSequence) != eSequenceID)
        return;
    m_pause.StopPause(m_pOwner);
    if ((bool)m_spRecord.get() && m_spRecord->m_n84 == 0)
    {
#ifndef MS2_GMS2
        const CString& strEffect = m_spRecord->FUN_1417598a0();
        if (strEffect.GetLength() > 0)
        {
            NoticeMessage kTarget;   // C3: was Unk_EffectTarget
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = strEffect;
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
            kTarget.SetActor(m_pOwner->GetObjectId());
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_b31 = m_spRecord->FUN_141759a50();
            if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
                m_spRecord->m_n84 = CEffectService::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kTarget));
        }
#else   // MS2_GMS2
        NoticeMessage kTarget;
        reinterpret_cast<Unk_EffectTarget&>(kTarget).m_strName = m_spRecord->FUN_1417598a0();
        reinterpret_cast<Unk_EffectTarget&>(kTarget).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
        kTarget.SetActor(m_pOwner->GetObjectId());
        reinterpret_cast<Unk_EffectTarget&>(kTarget).m_b31 = m_spRecord->FUN_141759a50();
        m_spRecord->m_n84 = 0;
        if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
            m_spRecord->m_n84 = CEffectService::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kTarget));
#endif  // !MS2_GMS2
    }
    m_nSequenceId = eSequenceID;
    m_pSequence = pkSeq;
    m_b111 = m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockA4.m_bChargingSkill /*GMS2 m_combo.m_bChargingSkill*/;
    m_nComboTick = (int)FUN_14028d260(FUN_141b6fe90(m_pSequence, "combo", m_fSpeed)) + m_nStartTick;
    m_nSelfComboTick = (int)FUN_14028d260(FUN_141b6fe90(m_pSequence, "selfcombo", m_fSpeed)) + m_nStartTick;
    m_nChargingComboTick = (int)FUN_14028d260(FUN_141b6fe90(m_pSequence, "charging_combo", m_fSpeed)) + m_nStartTick;
    m_nChargingAttackTick = (int)FUN_14028d260(FUN_141b6fe90(m_pSequence, "charging_attack", m_fSpeed)) + m_nStartTick;
    float fOffset = Unk_SeqAccess::FUN_140a53fa0(m_pSequence) + FUN_14028d280(m_nChargeTick) * (1.0f / Unk_SeqAccess::FUN_140a53f80(m_pSequence));
    m_pSequence->SetOffset(fOffset);
    FUN_1417f2150();
}
MS2_REPLACE_METHOD(0x1417e71d0, StateSkill, AnimActivated, 1155, 0x25809D4D);

// @0x1417e7660
void StateSkill::TextKeyEvent(NiActorManager* pkManager, unsigned int eSequenceID, const NiFixedString& kTextKey,
    const NiTextKeyMatch* pkMatchObject, NiControllerSequence* pkSeq, float fEventTime)
{
    if (m_spRecord == NULL)
        return;
    if (eSequenceID != pkManager->GetTargetAnimation())
        return;
    if (m_pSequence == NULL)
    {
        m_nSequenceId = eSequenceID;
        m_pSequence = pkSeq;
    }
    SkillAttackData* pAttack = m_spRecord->GetAttackDataAt(m_nAttack < 0 ? 0 : m_nAttack);
#ifndef MS2_GMS2
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion != NULL)
    {
        CString strEffect;
        if (pMotion->m_mapTagEffects.Lookup((const char*)kTextKey, strEffect))
#else   // MS2_GMS2
    {
        POSITION posEffect = reinterpret_cast<POSITION>(m_spRecord->GetMotionData()->m_property.m_mapTagEffects->Lookup((const char*)kTextKey));
        if (posEffect != NULL)
#endif  // !MS2_GMS2
        {
            int bPlay = 1;
            if (m_b117)
            {
                float fKey = FUN_141b6fe90(m_pSequence, kTextKey, 1.0f);
#ifndef MS2_GMS2
                if (fKey != -FLT_MAX)
#else   // MS2_GMS2
                if (fKey != NiActorManager::INVALID_TIME)
#endif  // !MS2_GMS2
                {
                    if (fKey < FUN_141b6fe90(m_pSequence, "loopstart", 1.0f))
                        bPlay = 0;
                    else if (fKey > FUN_141b6fe90(m_pSequence, "loopend", 1.0f))
                        bPlay = 0;
                    else if (m_spRecord->m_n9c != 0)
                        bPlay = 0;
                }
            }
            else
            {
                float fKey = FUN_141b6fe90(m_pSequence, kTextKey, 1.0f);
#ifndef MS2_GMS2
                if (fKey != -FLT_MAX && m_bLoop)
#else   // MS2_GMS2
                if (fKey != NiActorManager::INVALID_TIME && m_bLoop)
#endif  // !MS2_GMS2
                {
                    if (fKey < FUN_141b6fe90(m_pSequence, "charging_attack", 1.0f))
                        bPlay = 0;
                }
            }
            if (bPlay)
            {
                NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = strEffect /*GMS2 m_spRecord->GetMotionData()->m_property.m_mapTagEffects->GetValueAt(posEffect)*/;
                reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
                kTarget.SetActor(m_pOwner->GetObjectId());
                if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
                {
                    unsigned nId = CEffectService::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kTarget));
                    m_spRecord->m_map138.SetAt((const char*)kTextKey, nId);
                }
            }
        }
    }
    if (kTextKey.ContainsNoCase("EventSound"))
    {
        PCBase* pVoicePC = efd::DynamicCast<PC, PCBase>(reinterpret_cast<PCBase*>(m_pOwner));
        if (pVoicePC != NULL)
        {
            CString strSound((const char*)kTextKey);
            strSound = strSound.Mid(11);
            CEffectService::GetInstance()->PlayEventVoice(FUN_141793500(strSound), pVoicePC);
        }
    }
    if (kTextKey == "loopstart" && (m_b117 = true, !m_bLoop))
    {
        if (m_spRecord->m_n88 != 0)
        {
            CEffectService::GetInstance()->FUN_1411a6060(m_spRecord->m_n88);
            m_spRecord->m_n88 = 0;
        }
#ifndef MS2_GMS2
        const CString& strLoop = m_spRecord->FUN_1417598e0();
        if (strLoop.GetLength() > 0)
        {
#endif  // !MS2_GMS2
            NoticeMessage kTarget;   // C3: was Unk_EffectTarget
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = strLoop /*GMS2 m_spRecord->FUN_1417598e0()*/;
            reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
            kTarget.SetActor(m_pOwner->GetObjectId());

#ifdef MS2_GMS2
            m_spRecord->m_n88 = 0;
#endif  // MS2_GMS2
            if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
                m_spRecord->m_n88 = CEffectService::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kTarget));
#ifndef MS2_GMS2
        }
#endif  // !MS2_GMS2
        m_fLoopStart = FUN_141b6fe90(m_pSequence, "loopstart", 1.0f);
        m_nLoopSequenceId = eSequenceID;
        m_fChargeTime = 0;
        m_b112 = false;
        m_n138 = GetTickCountMs2();
    }
    if (kTextKey == "loopend")
    {
        if (m_spRecord->m_n88 != 0)
        {
            CEffectService::GetInstance()->FUN_1411a6060(m_spRecord->m_n88);
            m_spRecord->m_n88 = 0;
        }
        m_fChargeTime = fEventTime;
        m_b117 = false;
        if (m_bCharging || m_nRepeat > 0)
        {
            if (m_nRepeat > 0)
                m_nRepeat--;
            if (FUN_1417b84b0() != NULL)
                m_pOwner->vfunc_100(m_spRecord, 1);
            PCBase* pPC = efd::DynamicCast<PC, PCBase>(reinterpret_cast<PCBase*>(m_pOwner));
            if (pPC != NULL)
            {
                if (FUN_141489940(pPC) == 10)
                {
                    float fYaw = FUN_1417f4ea0(m_pOwner, reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
                    m_pOwner->SetTargetYaw(fYaw);
                }
                else
                {
                    m_pOwner->SetTargetYaw(m_spRecord->m_ptRot.z);
                    m_pOwner->vfunc_21(reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
                }
            }
            else
            {
                m_pOwner->SetTargetYaw(m_spRecord->m_ptRot.z);
                m_pOwner->vfunc_21(reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
            }
            m_nAttack = 0;
            m_bCharging = false;
            m_bSentCharging = false;
            m_b112 = false;
            m_b117 = true;
            m_b49 = false;
            m_fSpeed = GetMotionSpeedScale(m_pOwner, m_spRecord);
            m_fLoopEnd = FUN_141b6fe90(m_pSequence, "loopend", 1.0f);
            m_n134 = (int)FUN_14028d260((m_fLoopEnd - m_fLoopStart) / m_fSpeed);
            DWORD nNow = GetTickCountMs2();
            DWORD nElapsed = nNow - m_n138;
            m_nChargeTick = ClampedElapsedAfter16ms(nElapsed, m_n134);
            m_nChargeTick = m_n134 - 5U < m_nChargeTick ? m_n134 - 5 : m_nChargeTick;
            MyPC* pMy = FUN_1417b84b0();
            if (pMy != NULL)
            {
                m_spRecord->m_n98 = 1;
                int bReady = pMy->GetSkillSystem()->CanUseRechargeSkill(m_spRecord);
#ifndef MS2_GMS2
                float fCooldown = pMy->GetSkillSystem()->FUN_141765fe0(m_spRecord->m_spSkill->GetId(), 0);
#else   // MS2_GMS2
                SkillData* pSkill = m_spRecord->m_spSkill.get();
                float fCooldown = pMy->GetSkillSystem()->FUN_141765fe0(pSkill->m_nId, 0);
#endif  // !MS2_GMS2
                if (!bReady && fCooldown > 0.0f && !m_b111)
                    SetChargeRecord(m_spRecord);
                else
                {
                    m_spRecord->SendSkill();
                    FUN_1417f16f0(m_spRecord);
#ifndef MS2_GMS2
                    pMy->GetSkillSystem()->FUN_141767990(m_spRecord->GetSkillId(), m_spRecord->GetLevel());
#else   // MS2_GMS2
                    CSkillRecord* pUsed = m_spRecord.get();
                    pMy->GetSkillSystem()->FUN_141767990(pUsed->m_nSkillId, pUsed->m_nLevel);
#endif  // !MS2_GMS2
                    pMy->GetSkillSystem()->OnRechargeSkillUsed(m_spRecord);
                }
            }
            if (m_spRecord->m_n9c == 0)
            {
                pkManager->SetTargetAnimation(m_nLoopSequenceId, m_fSpeed, true);
                pkManager->Update((float)CMainSystem::GetInstance()->GetGameTime());
#ifndef MS2_GMS2
                float fOffset = Unk_SeqAccess::FUN_140a53fa0(m_pSequence);
                float fTime = m_fLoopStart + FUN_14028d280(m_nChargeTick);
                float fTarget = fOffset + fTime * (1.0f / Unk_SeqAccess::FUN_140a53f80(m_pSequence));
                m_pSequence->SetOffset(fTarget);
#else   // MS2_GMS2
                float fOffset = Unk_SeqAccess::FUN_140a53fa0(m_pSequence)
                    + (m_fLoopStart + FUN_14028d280(m_nChargeTick)) * (1.0f / Unk_SeqAccess::FUN_140a53f80(m_pSequence));
                m_pSequence->SetOffset(fOffset);
#endif  // !MS2_GMS2
                PCBase* pWeaponPC = FUN_1417b8370();
                if (pWeaponPC != NULL)
                    reinterpret_cast<PC*>(pWeaponPC)->FUN_141663be0(m_pSequence->GetName(), m_fSpeed, "loopstart");
                m_nStartTick = GetTickCountMs2();
                FUN_1417f1a90();
            }
        }
    }
    MyPC* pComboPC;
    if (m_b111 && m_nRepeat == 0 && !m_bLoop && kTextKey == "charging_combo" && (pComboPC = FUN_1417b84b0()) != NULL)
    {
        if (static_cast<Unk_SsMove*>(pComboPC->FUN_14166d240())->IsKeyDown(m_spRecord->m_nA4))
        {
            m_nChargeTick = ClampedElapsedAfter16ms(GetTickCountMs2(), m_nChargingComboTick);
            m_b112 = true;
            m_bLoop = true;
            m_b117 = false;
            FUN_1417ef4a0();
        }
    }
    if (m_bMove0 && kTextKey == "move0")
    {
        m_bMove0 = false;
        m_spRecord->m_fElapsed = 0;
        m_spRecord->m_fDuration = 0;
        m_spRecord->m_f80 = 0;
        float fStart = FUN_141b6fe90(m_pSequence, "move0", 1.0f);
        float fEnd = FUN_141b6fe90(m_pSequence, "move1", 1.0f);
        CalcSkillDuration(m_spRecord, fStart, fEnd, m_fSpeed);
    }
    else if (m_bMove2 && kTextKey == "move2")
    {
        m_bMove2 = false;
        m_spRecord->m_fElapsed = 0;
        m_spRecord->m_fDuration = 0;
        m_spRecord->m_f80 = 0;
        float fStart = FUN_141b6fe90(m_pSequence, "move2", 1.0f);
        float fEnd = FUN_141b6fe90(m_pSequence, "move3", 1.0f);
        CalcSkillDuration(m_spRecord, fStart, fEnd, m_fSpeed);
    }
    else
    {
        if (pAttack != NULL && kTextKey == (const char*)pAttack->m_strPoint)
        {
            if (m_b111 && !m_bLoop && m_nRepeat == 0)
            {
                m_bLoop = true;
                m_b112 = false;
            }
            FireAttacksAtPoint(CMainSystem::GetInstance()->GetObjectTime(m_pOwner), kTextKey);
            return;
        }
        if (kTextKey == "charging_attack")
        {
            if (m_b111 && !m_bLoop && m_nRepeat == 0)
            {
                m_bLoop = true;
                m_b112 = false;
                m_b117 = false;
            }
        }
        else if (kTextKey == "combo")
        {
            if (CanChainCombo())
            {
                m_nChargeTick = ClampedElapsedAfter16ms(GetTickCountMs2(), m_nComboTick);
                m_b49 = true;
                m_b117 = false;
                FUN_1417ef4a0();
            }
        }
        else if (kTextKey == "inputcombo")
            m_b4a = true;
        else if (kTextKey.EqualsNoCase("endInputCombo"))
            m_b4a = false;
        else
        {
#ifndef MS2_GMS2
            if (pMotion != NULL && kTextKey == (const char*)pMotion->m_strSelfInputCombo)
#else   // MS2_GMS2
            if (kTextKey == (const char*)m_spRecord->GetMotionData()->m_property.m_strSelfInputCombo)
#endif  // !MS2_GMS2
            {
                m_b114 = true;
                return;
            }
            if (kTextKey.EqualsNoCase("endSelfInputcombo"))
                m_b115 = true;
            else if (kTextKey == "selfcombo")
            {
                m_nChargeTick = ClampedElapsedAfter16ms(GetTickCountMs2(), m_nSelfComboTick);
                m_b116 = true;
                m_b117 = false;
                FUN_1417ef4a0();
            }
            else if (kTextKey.EqualsNoCase("startAutoChangeSkill"))
            {
                m_b11c = true;
                m_b11d = false;
            }
            else if (kTextKey.EqualsNoCase("endAutoChangeSkill"))
            {
                m_b11c = false;
                m_b11d = true;
            }
            else if (kTextKey.EqualsNoCase("startLoopKeepEffect"))
                StartLoopEffect();
            else if (kTextKey.EqualsNoCase("endLoopKeepEffect"))
            {
                StopLoopEffect();
                PlayLoopEndEffect();
            }
            else if (kTextKey == "pauseEvent")
                m_pause.StartPause(m_pOwner, fEventTime);
        }
    }
}
MS2_REPLACE_METHOD(0x1417e7660, StateSkill, TextKeyEvent, 6858, 0x17354B69);

// @0x1417e9130
void StateSkill::EndOfSequence(NiActorManager* pkManager, unsigned int eSequenceID, NiControllerSequence* pkSeq,
    float fEventTime)
{
    if (m_bCharging)
        return;
    if (m_nRepeat > 0)
        return;
    if (m_nRepeat == 0) {}     // empty test: the exe keeps only its this load (the compare value is not recoverable)

#ifdef MS2_GMS2
    // A skill with a magic control starts its motion again until the control ends.
    if (m_n10 == 0x3c)
    {
        pkManager->SetTargetAnimation(eSequenceID, m_fSpeed, true);
        return;
    }
#endif  // MS2_GMS2
    if (eSequenceID == pkManager->GetTargetAnimation())
    {
        m_b116 = true;
        m_b49 = true;
        m_b112 = true;
        m_b48 = true;
        m_bLoop = true;
        m_nAttack = 0;
        m_fStartTime = fEventTime;
    }
}
MS2_REPLACE_METHOD(0x1417e9130, StateSkill, EndOfSequence, 172, 0x613DC206);

// @0x1417e91f0
void StateSkill::vfunc_26(Unk_StateDataArg* p)
{
    State::vfunc_26(p);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xae))
    {
        if (GetStateId() == 0x3b)
        {
            MS2Ptr<CSkillRecord> spRecord = GetRecord();
            if (spRecord.get())
            {
                p->m_n90 = spRecord->m_nB0;
                p->m_str98 = spRecord->m_strB8;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1417e91f0, StateSkill, vfunc_26, 189, 0x74FB2242);

// @0x1417e92c0
int StateSkill::vfunc_15()
{
    if (m_spRecord == NULL)
        return 0;
#ifndef MS2_GMS2
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion == NULL)
        return 1;
    return pMotion->m_nHoldWeapon;
#else   // MS2_GMS2
    if (m_spRecord->GetMotionData()->m_property.m_nHoldWeapon != 0)
        return 1;
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1417e92c0, StateSkill, vfunc_15, 100, 0x94A8B998);

// @0x1417e9330
unsigned StateSkill::GetSkillId()
{
    if (m_spRecord == NULL)
        return 0;
    return m_spRecord->GetSkillId();
}
MS2_REPLACE_METHOD(0x1417e9330, StateSkill, GetSkillId, 69, 0xE1CA125F);

// @0x1417e9380
float StateSkill::GetSpeed()
{
    return m_fSpeed;
}
MS2_REPLACE_METHOD(0x1417e9380, StateSkill, GetSpeed, 19, 0xAABC9E7C);

// @0x1417e93a0
#ifndef MS2_GMS2
int StateSkill::FUN_1417e93a0(PCBase* pOwner, MS2Ptr<SkillLevelData> spLevel, int n60, int nAttack)
{
#else   // MS2_GMS2
int StateSkill::FUN_1417e93a0(PCBase* pOwner, MS2Ptr<SkillData> spSkill, MS2Ptr<SkillLevelData> spLevel, int n60, int nAttack)
{
#endif  // !MS2_GMS2
    for (int i = 0; i < spLevel->GetMotionCount(); i++)
    {
        Unk_SocketPtr<CFillTargetContext> spCtx(new CFillTargetContext);
        spCtx->m_pOwner = pOwner;
        spCtx->m_ptOwner = pOwner->vfunc_18();

#ifdef MS2_GMS2
        spCtx->m_spSkill = spSkill;
#endif  // MS2_GMS2
        spCtx->m_spLevel = spLevel;
        spCtx->m_n60 = n60;
        spCtx->m_nAttack = nAttack;
        spCtx->m_nMotion = i;
        FUN_1417e95a0(spCtx);
        if (!spCtx->m_arrTargets.IsEmpty())
            return 1;
    }
    return 0;
}
MS2_REPLACE(0x1417e93a0, StateSkill::FUN_1417e93a0, 494, 0x53B86F72);

// The skill's area shape (CSkillCollisionManager keeps its own view of SkillLevelData).
class Unk_SkillSrc;
// CArrowFillTargetContext keeps its hit list and shape as opaque arrays / handles (magicdata.h).
typedef ATL::CAtlArray<efd::SmartPointer<GameObject> > Unk_SsTargetArray;


#ifdef MS2_GMS2
// The steps of the function below.
static __forceinline void GetOffset(Unk_SocketPtr<CFillTargetContext>& spCtx, SkillAttackData* pAttack, efd::Point3& kOffset, efd::Point3& kHeight)
{
    if (spCtx->m_spLevel->FUN_1408043f0(spCtx->m_nMotion, spCtx->m_nAttack) == 0)
    {
        kOffset = pAttack->m_range.m_rangeOffset;
        kHeight.z = pAttack->m_range.m_fRotateZDegree;
        float fAngle = GameObject::DirectionToNegYawRadians(spCtx->m_pOwner->GetForwardDirection());
        NiMatrix3 kRot;
        kRot.MakeZRotation(fAngle + 3.1415927f);
        kOffset = kRot * kOffset;
    }
}

static __forceinline void FillDetect(Unk_SocketPtr<CFillTargetContext>& spCtx, MS2Ptr<CDetectContext>& spDetect, SkillAttackData* pAttack, const efd::Point3& kOffset, int nKind, int nSortMode, int bRideToRider)
{
    spDetect->m_pOwner = spCtx->m_pOwner;
    spDetect->m_pRange = reinterpret_cast<Unk_DetectRange*>(pAttack);
    spDetect->m_kPos = spCtx->m_ptOwner + kOffset;
    spDetect->m_nTargetKind = nKind;
    spDetect->m_nSortMode = nSortMode;
    spDetect->m_bRideToRider = bRideToRider;
    spDetect->m_n78 = spCtx->m_nAttack;
    spDetect->m_bUseAllAnchors = spCtx->m_n84;
}

static __forceinline void DetectTargets(Unk_SocketPtr<CFillTargetContext>& spCtx, MS2Ptr<CDetectContext>& spDetect, const efd::Point3& kHeight)
{
    NiPoint3 kPos(spCtx->m_pOwner->vfunc_20() + kHeight);
    spCtx->m_spCollision->DetectWithEulerRotation(spDetect, kPos);
    spCtx->m_arrTargets.Append(spDetect->m_arrTargets);
}
#endif  // MS2_GMS2
// @0x1417e95a0
int StateSkill::FUN_1417e95a0(Unk_SocketPtr<CFillTargetContext> spCtx)
{
    if (spCtx == NULL)
        return 0;
    spCtx->m_spCollision = CSkillCollisionManager::GetInstance()->GetCached(
        reinterpret_cast<Unk_SkillSrc*>((SkillLevelData*)spCtx->m_spLevel), spCtx->m_nMotion, spCtx->m_nAttack,
        spCtx->m_pOwner, spCtx->m_fZOffset);
    if (spCtx->m_spCollision.IsNull())
        return 0;
    SkillMotionData* pMotion = spCtx->m_spLevel->GetMotion(spCtx->m_nMotion);
    if (pMotion == NULL)
        return 0;
    SkillAttackData* pAttack = spCtx->m_spLevel->GetAttack(spCtx->m_nMotion, spCtx->m_nAttack);
    if (pAttack == NULL)
        return 0;
    efd::Point3 kOffset = efd::Point3::ZERO;
    efd::Point3 kHeight = efd::Point3::ZERO;
#ifndef MS2_GMS2
    if (spCtx->m_spLevel->FUN_1408043f0(spCtx->m_nMotion, spCtx->m_nAttack) == 0)
    {
        kOffset = pAttack->m_range.m_pt2c;
        kHeight.z = pAttack->m_range.m_f38;
        float fAngle = GameObject::DirectionToNegYawRadians(spCtx->m_pOwner->GetForwardDirection());
        NiMatrix3 kRot;
        kRot.MakeZRotation(fAngle + 3.1415927f);
        kOffset = kRot * kOffset;
    }
#else   // MS2_GMS2
    GetOffset(spCtx, pAttack, kOffset, kHeight);
#endif  // !MS2_GMS2
    int nSortMode = pAttack->m_nDirection;
    int bRideToRider = pAttack->m_range.m_n40 /*GMS2 m_range.m_nIncludeCaster*/;
    int nKind = pAttack->m_range.m_n44 /*GMS2 m_range.m_nApplyTarget*/;
    if (spCtx->m_n60 != 0)
        nKind = pAttack->m_range.m_n48 /*GMS2 m_range.m_nCastTarget*/;
    if (spCtx->m_nKindFlags != 0)
        nKind |= spCtx->m_nKindFlags;
    MS2Ptr<CDetectContext> spDetect(new CDetectContext);
#ifndef MS2_GMS2
    spDetect->m_pOwner = spCtx->m_pOwner;
    spDetect->m_pRange = reinterpret_cast<Unk_DetectRange*>(pAttack);
    spDetect->m_kPos = spCtx->m_ptOwner + kOffset;
    spDetect->m_nTargetKind = nKind;
    spDetect->m_nSortMode = nSortMode;
    spDetect->m_bRideToRider = bRideToRider;
    spDetect->m_n78 = spCtx->m_nAttack;
    spDetect->m_bUseAllAnchors = spCtx->m_n84;
    NiPoint3 kPos(spCtx->m_pOwner->vfunc_20() + kHeight);
    spCtx->m_spCollision->DetectWithEulerRotation(spDetect, kPos);
    spCtx->m_arrTargets.Append(spDetect->m_arrTargets);
#else   // MS2_GMS2
    FillDetect(spCtx, spDetect, pAttack, kOffset, nKind, nSortMode, bRideToRider);
    DetectTargets(spCtx, spDetect, kHeight);
#endif  // !MS2_GMS2
    return 1;
}
MS2_REPLACE(0x1417e95a0, StateSkill::FUN_1417e95a0, 1914, 0xDAAEFE48);

// @0x1417e9d20
int StateSkill::FUN_1417e9d20(Unk_SocketPtr<CArrowFillTargetContext> spCtx)
{
    if (spCtx == NULL)
        return 0;
    GameObject* pOwner = (GameObject*)reinterpret_cast<void*>(WorldService::GetInstance()->FUN_141bd1200(SS_TAG(spCtx->m_spOwner)->m_nOwnerId));
    if (pOwner == NULL)
        return 0;
    SkillAttackData* pAttack = SS_TAG(spCtx->m_spOwner)->GetAttackData();
    const Unk_RangeProperty /*GMS2 skill::Range*/& kRange = pAttack->m_range;
    int nKind = kRange.m_n44 /*GMS2 kRange.m_nApplyTarget*/;
    if (spCtx->m_n8C != 0)
        nKind = kRange.m_n48 /*GMS2 kRange.m_nCastTarget*/;
    if (spCtx->m_nA0 != 0)
        nKind |= spCtx->m_nA0;
    Vector3 kDelta = (spCtx->m_ptTo - spCtx->m_ptFrom);
    float fLength = kDelta.Unitize();
    efd::Point3 kSize = pAttack->m_arrow.m_collision;
    MS2Ptr<CBoxCollision> spBox(new CBoxCollision);
    spBox->m_ptBox = Vector3(kSize.x, fLength + kSize.y, kSize.z);
    efd::Point3 kAdd = pAttack->m_arrow.m_collisionAdd;
    Vector3 ptAdd(0.0f, kAdd.y, kAdd.z);
    spBox->m_ptSize = ptAdd;
    spBox->m_kColor = NiColorA(0.0f, 0.0f, 1.0f, 1.0f);
    spBox->vfunc_4();
    int nSortMode = pAttack->m_nDirection;
    int bRideToRider = kRange.m_n40 /*GMS2 kRange.m_nIncludeCaster*/;
    MS2Ptr<CDetectContext> spDetect(new CDetectContext);
    spDetect->m_pOwner = pOwner;
    spDetect->m_pRange = reinterpret_cast<Unk_DetectRange*>(pAttack);
    spDetect->m_kPos = SS_PT(spCtx->m_ptFrom);
    spDetect->m_nTargetKind = nKind;
    spDetect->m_nSortMode = nSortMode;
    spDetect->m_bRideToRider = bRideToRider;
    spDetect->m_pExclude = (ATL::CAtlMap<unsigned int, float>*)spCtx->m_p28;
    spDetect->m_bUseAllAnchors = spCtx->m_nA4;
    spBox->DetectWithMatrixRotation(spDetect, reinterpret_cast<const NiMatrix3&>(spCtx->m_matAim));
    reinterpret_cast<Unk_SsTargetArray&>(spCtx->m_arr30).Append(spDetect->m_arrTargets);
    reinterpret_cast<MS2Ptr<CBaseCollision>&>(spCtx->m_spVal) = spBox;
    return 1;
}
MS2_REPLACE(0x1417e9d20, StateSkill::FUN_1417e9d20, 1501, 0x89F8755C);

// @0x1417ec0d0
float StateSkill::GetMotionSpeedScale(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord)
{
    if (pOwner == NULL)
        return 1.0f;
    if (spRecord == NULL)
        return 1.0f;
    SkillMotionData* pMotion = spRecord->GetMotionData();
    if (pMotion == NULL)
        return 1.0f;
    float fSpeed = pOwner->vfunc_98(pMotion->m_fSequenceSpeed /*GMS2 m_property.m_fSequenceSpeed*/);
#ifndef MS2_GMS2
    if (pMotion->FUN_140808000())
        fSpeed = pMotion->m_fSequenceSpeed /*GMS2 m_property.m_fSequenceSpeed*/;
    float fScale = 1.0f;
#else   // MS2_GMS2
    if (pMotion->m_property.m_bIgnoreASP != 0)
        fSpeed = pMotion->m_property.m_fSequenceSpeed;
    float fScale = 1.0f;
    PC* pPC = efd::DynamicCast<PC>(pOwner);
    if (pPC != NULL)
    {
        MS2Ptr<CEquipItem> spWeapon = pPC->GetEquipItemLayer0(5);
        if (spWeapon != NULL)
        {
            int nCategory = spWeapon->GetItemData()->model.category;
            fScale = TSingleton<CItemDataTable>::GetInstance()->GetRevisionRatio(nCategory, spRecord->m_spSkill->m_basic.m_stateAttr.m_nSpeedRank);
        }
    }
#endif  // !MS2_GMS2
    return fSpeed * fScale;
}
MS2_REPLACE(0x1417ec0d0, StateSkill::GetMotionSpeedScale, 304, 0xCE4B8FE0);

// @0x1417ec210
void StateSkill::CalcSkillDuration(MS2Ptr<CSkillRecord> spRecord, float fStart, float fEnd, float fSpeed)
{
    if (fStart != -FLT_MAX && fEnd != -FLT_MAX)
    {
        spRecord->m_fDuration = (fEnd - fStart) / fSpeed;
        if (spRecord->m_spSkill->m_bMovingInMovekey /*GMS2 m_basic.m_stateAttr.m_bMovingInMovekey*/)
            spRecord->m_fDuration += 0.05f;
    }
}
MS2_REPLACE(0x1417ec210, StateSkill::CalcSkillDuration, 208, 0x667E6867);

// @0x1417ec2f0
void StateSkill::SendChargeState()
{
    if (m_spRecord == NULL)
        return;
    if (m_ptSentRot != SS_PT(m_spRecord->m_ptRot) || m_ptSentPos != m_pOwner->FUN_14123c360()
        || m_bSentCharging != m_bCharging || m_bSentLoop != m_bLoop)
    {
        m_ptSentRot = SS_PT(m_spRecord->m_ptRot);
        m_ptSentPos = m_pOwner->FUN_14123c360();
        m_bSentCharging = m_bCharging;
        m_bSentLoop = m_bLoop;
        COutPacket packet(static_cast<int>(SendOp::Skill), 0);
        packet.WriteUInt8(2);
        packet.WriteInt64(m_spRecord->m_nCastId);
        packet.WriteInt32(m_spRecord->GetSkillId());
        packet.WriteInt16(m_spRecord->GetLevel());
        packet.WriteUInt8(m_spRecord->m_nMotion);
        packet.WriteVector3(m_spRecord->m_ptPos);
        packet.WriteVector3(m_spRecord->m_ptDir);
        packet.WriteVector3(m_spRecord->m_ptRot);
        packet.WriteVector3(SS_SP(static_cast<const NiPoint3&>(m_pOwner->FUN_14123c360())));
#ifndef MS2_GMS2
        packet.WriteBool(m_bCharging);
        packet.WriteBool(m_bLoop);
#else   // MS2_GMS2
        packet.WriteUInt8((unsigned char)m_bCharging);
        packet.WriteUInt8((unsigned char)m_bLoop);
#endif  // !MS2_GMS2
        packet.WriteFloat(m_spRecord->m_fCooldown);
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x1417ec2f0, StateSkill, SendChargeState, 826, 0x2288ACBB);

// @0x1417ecbd0
int StateSkill::vfunc_14()
{
    if (0.0f < static_cast<CPushControl*>(m_pOwner->GetPushControl())->m_fSpeed)
        return 1;
    else
        return 0;
}
MS2_REPLACE_METHOD(0x1417ecbd0, StateSkill, vfunc_14, 46, 0xB6DBC682);

// @0x1417ecc10
void StateSkill::ArmPauseFromTag(Unk_MagicTagPtr spTag)
{
    if (SS_TAG(spTag)->FUN_141759090() != 0)
        return;
#ifndef MS2_GMS2
    m_pause.ArmPause(m_pOwner, SS_TAG(spTag)->GetSkillId(), SS_TAG(spTag)->FUN_141758fe0(),
            SS_TAG(spTag)->GetAttackData()->m_strPoint);
#else   // MS2_GMS2
    SkillTargetRecord* pTag = SS_TAG(spTag);
    SkillAttackData* pAttack = pTag->GetAttackData();
    m_pause.ArmPause(m_pOwner, pTag->GetSkillId(), pTag->FUN_141758fe0(), pAttack->m_strPoint);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1417ecc10, StateSkill, ArmPauseFromTag, 189, 0x9A62BC2A);

typedef ATL::CAtlArray<Unk_MagicTagPtr> Unk_SsTagArray;

// Fires one attack of a cast: shows its debug range, notes the attack's tick, picks the targets of the attack along
// the cast's direction (for a direction-rotation actor, -x turned by the rotation), starts a magic model for every
// target record and every record linked to it, then sends them (packet 0x20 mode 1) and runs the models once.
// @0x1417ecce0
void StateSkill::FUN_1417ecce0(unsigned nTick, MS2Ptr<CSkillRecord> spRecord, int nAttack, PCBase* pOwner)
{
#ifndef MS2_GMS2
    FUN_1417f2cb0(FUN_14028d280(nTick), spRecord, nAttack, pOwner);
#endif  // !MS2_GMS2
    spRecord->m_mapC0[nAttack] = nTick;
    if (pOwner->vfunc_108() == 0)
        return;
    Unk_SsTagArray aTags;
    efd::Point3 kDir;
    PCBase* pPC = efd::DynamicCast<PC, PCBase>(reinterpret_cast<PCBase*>(pOwner));
    if (pPC != NULL && FUN_141489940(pPC) == 10)
    {
#ifndef MS2_GMS2
        efd::Point3 kRad = SS_PT(spRecord->m_ptRot) * 3.1415927f / 180.0f;
#else   // MS2_GMS2
        efd::Point3 kRad = SS_PT(spRecord->m_ptRot) * 0.0174532924f;
#endif  // !MS2_GMS2
        efd::Point3 kAxis = -efd::Point3::UNIT_X;
        efd::Matrix3 kMat;
        kMat.FromEulerAnglesXYZ(kRad.x, kRad.y, kRad.z);
        kAxis = kMat * kAxis;
        kDir = kAxis;
    }
    else
    {
        kDir = GameObject::RotationToDirection(reinterpret_cast<const NiPoint3&>(spRecord->m_ptRot));
    }
    PickAttackTargets(aTags, kDir, spRecord, nAttack, pOwner);
    for (unsigned i = 0; i < aTags.GetCount(); i++)
    {
        SkillTargetRecord* pTag = reinterpret_cast<SkillTargetRecord*>(aTags[i].get());
        pTag->m_nStartTick = 0;
        Unk_SocketPtr<CMagicModel> spModel(new CMagicModel);
        spModel->Init(Unk_MagicTagPtr(reinterpret_cast<Unk_FcTag*>(pTag)), Unk_MagicTagPtr(0),
            SS_SP(efd::Point3::ZERO), 0, 0, 0);
        spRecord->m_magics.AddTail(spModel);
        do
        {
            SkillTargetRecord* pPrev = pTag;
            pTag = pTag->m_spLinked.get();
            bool bLinked = pTag != NULL;
            if (bLinked)
            {
                Unk_SocketPtr<CMagicModel> spLinkModel(new CMagicModel);
                spLinkModel->Init(Unk_MagicTagPtr(reinterpret_cast<Unk_FcTag*>(pTag)),
                    Unk_MagicTagPtr(reinterpret_cast<Unk_FcTag*>(pPrev)), SS_SP(efd::Point3::ZERO), 0, 0, 0);
            }
        } while (pTag != NULL);
    }
    SetTargetStartTicks(spRecord);
    COutPacket packet(static_cast<int>(SendOp::Skill), 0);
    packet.Encode1(1);
    packet.Encode1(0);
    packet.Encode8(spRecord->m_nCastId);
    packet.Encode1((unsigned char)nAttack);
    packet.WriteVector3(spRecord->m_ptPos);
    packet.WriteVector3(SS_SP(kDir));
    packet.Encode1((unsigned char)aTags.GetCount());
    packet.Encode4(spRecord->m_nSendCount);
    for (unsigned i = 0; i < aTags.GetCount(); i++)
    {
        SkillTargetRecord* pTag = reinterpret_cast<SkillTargetRecord*>(aTags[i].get());
        packet.Encode8(pTag->m_nTagSub);
        packet.Encode4(pTag->m_nCasterId);
        packet.Encode1((unsigned char)pTag->m_n84);
        do
        {
            pTag = pTag->m_spLinked.get();
            bool bLinked = pTag != NULL;
            packet.Encode1(bLinked);
            if (bLinked)
            {
                packet.Encode8(pTag->m_nTagSub);
                packet.Encode4(pTag->m_nCasterId);
                packet.Encode1((unsigned char)pTag->m_n80);
                packet.Encode1((unsigned char)pTag->m_n84);
            }
        } while (pTag != NULL);
    }
    FUN_140710590(packet);
    for (unsigned i = 0; i < aTags.GetCount(); i++)
    {
        SkillTargetRecord* pTag = reinterpret_cast<SkillTargetRecord*>(aTags[i].get());
        if (pTag == NULL)
            continue;
        CMagicModel* pModel = reinterpret_cast<CMagicService*>(FUN_1410a7630())->FindModel(pTag->m_nTagId, pTag->m_nTagSub).get();
        if (pModel == NULL)
            continue;
        pModel->Update();
    }
    spRecord->m_nA0 = 1;
}
MS2_REPLACE(0x1417ecce0, StateSkill::FUN_1417ecce0, 2564, 0xE267354E);

// The charge input of a charging skill. Released before the loop: jump the motion to its charging attack key (the
// loop starts there). Pressed again after a charge: turn to the cast, restart the loop sequence at the loop start,
// sync the weapon and run the move phases.
// @0x1417ec630
void StateSkill::FUN_1417ec630(bool /*GMS2 int*/ bCharge, bool /*GMS2 int*/ bStart)
{
    if (m_spRecord == NULL)
        return;
    m_bCharging = bCharge;
    if (m_bCharging)
    {
        if (m_fChargeTime <= 0.0f)
            return;
        NiActorManager* pManager = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<Unk_SsAnimSvc*>(FUN_141b6f910()))->GetActorManager(m_pOwner->GetEntityID());
        if (pManager == NULL)
            return;
        PCBase* pPC = FUN_1417b8370();
        if (pPC != NULL && FUN_141489940(pPC) == 10)
        {
            float fYaw = FUN_1417f4ea0(m_pOwner, reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
            m_pOwner->SetTargetYaw(fYaw);
        }
        else
        {
            m_pOwner->SetTargetYaw(m_spRecord->m_ptRot.z);
            m_pOwner->vfunc_21(reinterpret_cast<const efd::Point3&>(m_spRecord->m_ptRot));
        }
        m_nAttack = 0;
        m_fChargeTime = 0.0f;
        m_bCharging = false;
        m_b117 = true;
        pManager->SetTargetAnimation(m_nLoopSequenceId, m_fSpeed, true);
        pManager->Update((float)CMainSystem::GetInstance()->GetGameTime());
        NiControllerSequence* pSequence = pManager->GetActiveSequence(m_nLoopSequenceId, true, true);
        if (pSequence == NULL)
            return;
#ifndef MS2_GMS2
        float fOffset = Unk_SeqAccess::FUN_140a53fa0(pSequence) + m_fLoopStart * (1.0f / Unk_SeqAccess::FUN_140a53f80(pSequence));
#else   // MS2_GMS2
        float fOffset = m_fLoopStart / Unk_SeqAccess::FUN_140a53f80(pSequence) + Unk_SeqAccess::FUN_140a53fa0(pSequence);
#endif  // !MS2_GMS2
        pSequence->SetOffset(fOffset);
        FUN_1417f1a90();
        if (pPC != NULL)
            reinterpret_cast<PC*>(pPC)->FUN_141663be0(pSequence->GetName(), m_fSpeed, "loopstart");
    }
    else
    {
        if (!m_bLoop && bStart)
        {
            NiActorManager* pManager = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<Unk_SsAnimSvc*>(FUN_141b6f910()))->GetActorManager(m_pOwner->GetEntityID());
            if (pManager == NULL)
                return;
            unsigned nSequenceId = m_pOwner->FUN_141679270(m_strSequence);
            pManager->SetTargetAnimation(nSequenceId, m_fSpeed, true);
            pManager->Update((float)CMainSystem::GetInstance()->GetGameTime());
            NiControllerSequence* pSequence = pManager->GetActiveSequence(nSequenceId, true, true);
            if (pSequence == NULL)
                return;
            float fOffset = Unk_SeqAccess::FUN_140a53fa0(pSequence) + FUN_141b6fe90(pSequence, "charging_attack", 1.0f)
                * (1.0f / Unk_SeqAccess::FUN_140a53f80(pSequence));
            pSequence->SetOffset(fOffset);
            m_bLoop = true;
            m_b112 = false;
            m_bCharging = false;
            m_nRepeat = 0;
            m_fLoopStart = FUN_141b6fe90(pSequence, "charging_attack", 1.0f);
        }
    }
}
MS2_REPLACE_METHOD(0x1417ec630, StateSkill, FUN_1417ec630, 1432, 0x65202FA4);

// @0x1417ed6f0
MS2Ptr<CSkillRecord> StateSkill::GetRecord()
{
    return m_spRecord;
}
MS2_REPLACE_METHOD(0x1417ed6f0, StateSkill, GetRecord, 65, 0x1490D003);

// @0x1417ed740
void StateSkill::SetChargeRecord(MS2Ptr<CSkillRecord> spRecord)
{
    m_spCharge = spRecord;
    m_spCharge->m_n9c = 1;
}
MS2_REPLACE_METHOD(0x1417ed740, StateSkill, SetChargeRecord, 87, 0x3BB4FF37);

// @0x1417ed7a0
MS2Ptr<CSkillRecord> StateSkill::GetCharge()
{
    return m_spCharge;
}
MS2_REPLACE_METHOD(0x1417ed7a0, StateSkill, GetCharge, 65, 0x4E486D38);

// The move input during a cast: the self combo / chain casts take the input direction as the push (the move key
// direction or, with CancelSwing_KeyIsDown, the held direction); a continuing skill whose key is held and a charging
// cast push nowhere. A combo cast whose key is released moves the actor and leaves the state (2 after a move input, 6
// after the cancel buff 0x493e1).
// @0x1417ed7f0
void StateSkill::FUN_1417ed7f0()
{
    if (m_spRecord == NULL)
        return;
    MyPC* pMyPC = FUN_1417b84b0();
    if (m_pOwner->vfunc_63() == 0)
        return;
    if (m_pOwner->vfunc_99(0) != 0)
        return;
    if (m_b4a || m_b114)
    {
        Unk_SsMove* pMove = static_cast<Unk_SsMove*>(m_pOwner->FUN_14166d240());
        efd::Point3 kDir;
        static int s_nCancelSwingKeyIsDown = TSingleton<Client::Constants>::GetInstance()->CancelSwing_KeyIsDown.Read();
        if (s_nCancelSwingKeyIsDown != 0)
            kDir = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Unk_PCMove*>(pMove)->GetMoveDirection()));
        else
            kDir = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Unk_PCMove*>(pMove)->GetPressedMoveDirection()));
        if (kDir != efd::Point3::ZERO)
            m_ptPush = kDir;
        if (pMove->IsActionKeyPressed(0x493e1))
            m_b110 = true;
    }
    if (m_spRecord->m_spSkill->m_bContinue /*GMS2 m_basic.m_kinds.m_bContinue*/)
    {
        CSkillRecord* pRecord = m_spRecord.operator->();
        if (static_cast<Unk_SsMove*>(pMyPC->FUN_14166d240())->IsKeyDown(pRecord->m_nA4))
            m_ptPush = efd::Point3::ZERO;
    }
    if (m_spCharge.get() != NULL)
        m_ptPush = efd::Point3::ZERO;
    if (!m_b49 && !m_b116 && !m_b112)
        return;
    int nKey = m_spRecord->m_nA4;
    if (m_spNext.get() != NULL)
        nKey = m_spNext->m_nA4;
    if (static_cast<Unk_SsMove*>(pMyPC->FUN_14166d240())->IsKeyDown(nKey))
        return;
    m_pOwner->vfunc_22(m_ptPush);
    if (m_n10 != 0x3c)
    {
        if (m_b110)
        {
            SendSkillMode4();
            vfunc_7(6);
        }
        else if (m_pOwner->FUN_1416749c0())
        {
            SendSkillMode4();
            vfunc_7(2);
        }
    }
}
MS2_REPLACE_METHOD(0x1417ed7f0, StateSkill, FUN_1417ed7f0, 1061, 0x9F13DD5B);

// @0x1417f0ec0
float StateSkill::FUN_1417f0ec0()
{
#ifndef MS2_GMS2
    float fScale = 1.0f;
    if (m_spRecord == NULL)
        return 1.0f;
    return fScale;
#else   // MS2_GMS2
    float fScale = 1.0f;
    if (m_spRecord != NULL)
    {
        PC* pPC = static_cast<PC*>(FUN_1417b8370());
        if (pPC != NULL)
        {
            MS2Ptr<CEquipItem> spWeapon = pPC->GetEquipItemLayer0(5);
            if (spWeapon != NULL)
            {
                int nCategory = spWeapon->GetItemData()->model.category;
                fScale = TSingleton<CItemDataTable>::GetInstance()->GetRevisionRatio(nCategory, m_spRecord->m_spSkill->m_basic.m_stateAttr.m_nSpeedRank);
            }
        }
    }
    return fScale;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1417f0ec0, StateSkill, FUN_1417f0ec0, 70, 0x113F1B89);

// Releases the charging cast once its cooldown allows: a plain charge is cast from the current position, a charge of
// a continuing skill resumes the loop of the running sequence after the charge time and starts its cooldown.
// @0x1417f11d0
void StateSkill::FUN_1417f11d0()
{
    MyPC* pMyPC = FUN_1417b84b0();
    if (pMyPC == NULL)
        return;
    if (m_spCharge == NULL)
        return;
    int nQueued = pMyPC->GetSkillSystem()->CanUseRechargeSkill(m_spCharge);
#ifndef MS2_GMS2
    if (nQueued != 0 || IsNearlyEqual(pMyPC->GetSkillSystem()->FUN_141765fe0(m_spCharge->GetSkillId(), 0), 0.0f))
    {
#else   // MS2_GMS2
    CSkillRecord* pUsed;
    if (nQueued != 0 || (pUsed = m_spCharge.get(), IsNearlyEqual(pMyPC->GetSkillSystem()->FUN_141765fe0(pUsed->m_nSkillId, 0), 0.0f)))
    {
#endif  // !MS2_GMS2
        m_spCharge->m_n9c = 0;
        if (m_spCharge->m_n98 != 0)
        {
            m_spCharge->SendSkill();
            FUN_1417f1a90();
            FUN_1417f16f0(m_spCharge);
#ifndef MS2_GMS2
            pMyPC->GetSkillSystem()->FUN_141767990(m_spCharge->GetSkillId(), m_spCharge->GetLevel());
#else   // MS2_GMS2
            CSkillRecord* pCharge = m_spCharge.get();
            pMyPC->GetSkillSystem()->FUN_141767990(pCharge->m_nSkillId, pCharge->m_nLevel);
#endif  // !MS2_GMS2
            pMyPC->GetSkillSystem()->OnRechargeSkillUsed(m_spRecord);
            NiActorManager* pManager = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<Unk_SsAnimSvc*>(FUN_141b6f910()))->GetActorManager(m_pOwner->GetEntityID());
            if (pManager != NULL)
            {
                pManager->SetTargetAnimation(m_nLoopSequenceId, m_fSpeed, true);
                pManager->Update((float)CMainSystem::GetInstance()->GetGameTime());
                float fOffset = Unk_SeqAccess::FUN_140a53fa0(m_pSequence)
                    + (m_fLoopStart + FUN_14028d280(m_nChargeTick)) * (1.0f / Unk_SeqAccess::FUN_140a53f80(m_pSequence));
                m_pSequence->SetOffset(fOffset);
                NiFixedString kLoopStart("loopstart");
                reinterpret_cast<PC*>(pMyPC)->FUN_141663be0(m_pSequence->GetName(), m_fSpeed, kLoopStart);
            }
            m_nStartTick = GetTickCountMs2();
        }
        else
        {
            m_spCharge->m_ptPos = SS_SP(static_cast<const NiPoint3&>(pMyPC->vfunc_18()));
#ifndef MS2_GMS2
            m_spCharge->m_bAD = m_spCharge->m_spLevel->HasSequenceName();
            pMyPC->vfunc_102(m_spCharge);
#else   // MS2_GMS2
            pMyPC->vfunc_102(m_spCharge, m_spCharge->m_spLevel->HasSequenceName() != 0);
#endif  // !MS2_GMS2
        }
        m_spCharge = 0;
    }
}
MS2_REPLACE_METHOD(0x1417f11d0, StateSkill, FUN_1417f11d0, 1299, 0xEA9B4824);

// Starts the cooldown of a continuing skill for the rest of its loop ("loopstart".."loopend" of the sequence at the
// cast's speed, less the charge time), unless the loop was entered by the input of a chain.
// @0x1417f16f0
void StateSkill::FUN_1417f16f0(MS2Ptr<CSkillRecord> spRecord)
{
    if (spRecord == NULL)
        return;
    if (m_pSequence == NULL)
        return;
    MyPC* pMyPC = FUN_1417b84b0();
    if (pMyPC == NULL)
        return;
    MS2Ptr<SkillData> spSkill = spRecord->m_spSkill;
    MS2Ptr<SkillLevelData> spLevel = spRecord->m_spLevel;
    if (!spSkill->m_bContinue /*GMS2 m_basic.m_kinds.m_bContinue*/)
        return;
    if (m_b111 && spRecord->m_n98 != 0)
        return;
    float fStart = FUN_141b6fe90(m_pSequence, "loopstart", 1.0f);
    float fEnd = FUN_141b6fe90(m_pSequence, "loopend", 1.0f);
    float fLeft = (fEnd - fStart) / GetSpeed();
#ifndef MS2_GMS2
    fLeft = fLeft - FUN_14028d280(m_nChargeTick) < 0.0f ? 0.0f : fLeft - FUN_14028d280(m_nChargeTick);
#else   // MS2_GMS2
    fLeft = std::max(fLeft - FUN_14028d280(m_nChargeTick), 0.0f);
#endif  // !MS2_GMS2
    pMyPC->GetSkillSystem()->FUN_1417664e0(spRecord->m_nSendTick, spLevel->GetSkillId(), fLeft, 0, 1);
}
MS2_REPLACE_METHOD(0x1417f16f0, StateSkill, FUN_1417f16f0, 782, 0xDA74EBE1);

// @0x1417f1a10
int StateSkill::ClampedElapsedAfter16ms(unsigned nNow, unsigned nStart)
{
    unsigned nElapsed = nNow > nStart ? nNow - nStart : 0;
    if (nElapsed > 16)
        nElapsed = nElapsed - 16 > 50 ? 50 : nElapsed - 16;
    else
        nElapsed = 0;
    return nElapsed;
}
MS2_REPLACE_METHOD(0x1417f1a10, StateSkill, ClampedElapsedAfter16ms, 122, 0xD06F938A);

// @0x1417f1fe0
void StateSkill::StopLoopEffect()
{
    if (m_nLoopEffectId == 0)
        return;
    CEffectService::GetInstance()->FUN_1411a6060(m_nLoopEffectId);
    m_nLoopEffectId = 0;
}
MS2_REPLACE_METHOD(0x1417f1fe0, StateSkill, StopLoopEffect, 69, 0xE8F0E92B);

// @0x1417f4d20
void StateSkill::PlaySuperArmorEffect()
{
    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = CommonResource::GetInstance()->m_strNpcSuperArmor;
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = 0;
    kTarget.SetActor(m_pOwner->GetObjectId());
    m_nEffectId = CEffectService::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kTarget));
}
MS2_REPLACE_METHOD(0x1417f4d20, StateSkill, PlaySuperArmorEffect, 144, 0x0C85CAD8);

// @0x1417f4dc0
void StateSkill::StopSuperArmorEffect()
{
    if (m_nEffectId != 0)
    {
        CEffectService::GetInstance()->FUN_1411a6060(m_nEffectId);
        m_nEffectId = 0;
    }
}
MS2_REPLACE_METHOD(0x1417f4dc0, StateSkill, StopSuperArmorEffect, 67, 0x398B83F0);

// @0x1417f4e10
void StateSkill::SendSkillMode4()
{
    if (m_spRecord == NULL)
        return;
    COutPacket packet(static_cast<int>(SendOp::Skill), 0);
    packet.WriteUInt8(4);
    packet.WriteInt64(m_spRecord->m_nCastId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1417f4e10, StateSkill, SendSkillMode4, 134, 0x06A14881);

// The yaw (degrees, 0..360 from +y) of an euler rotation; turns the actor to it.
// @0x1417f4ea0
float StateSkill::FUN_1417f4ea0(PCBase* pOwner, efd::Point3 kRot)
{
    efd::Point3 kRad = kRot * 3.1415927f / 180.0f;
    efd::Matrix3 kMat;
    kMat.FromEulerAnglesXYZ(kRad.x, kRad.y, kRad.z);
    efd::Point3 kDir;
    kMat.GetCol(0, kDir);
    kDir.z = 0.0f;
    kDir.Unitize();
    float fCos = kDir.Dot(-efd::Point3::UNIT_Y);
    efd::Point3 kCross = kDir.UnitCross(efd::Point3::UNIT_Z);
#ifndef MS2_GMS2
    float fYaw = Unk_Acos(fCos) * 180.0f / 3.1415927f;
#else   // MS2_GMS2
    float fYaw = acosf(fCos) * 180.0f / 3.1415927f;
#endif  // !MS2_GMS2
    float fSide = kCross.Dot(efd::Point3::UNIT_Y);
    if (0.0f < fSide)
        fYaw = 360.0f - fYaw;
    pOwner->vfunc_21(efd::Point3(0.0f, 0.0f, fYaw));
    return fYaw;
}
MS2_REPLACE_METHOD(0x1417f4ea0, StateSkill, FUN_1417f4ea0, 436, 0xB29DC6F7);

// @0x1417f5060
bool StateSkill::CanChainCombo()
{
#ifndef MS2_GMS2
    if (m_b111 && (m_b112 || m_nRepeat != 0))
#else   // MS2_GMS2
    if (m_b111 && (m_b112 == 1 || m_nRepeat != 0))
#endif  // !MS2_GMS2
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x1417f5060, StateSkill, CanChainCombo, 58, 0x514F126A);

// @0x1417f58b0
CBlinkMotionController::CBlinkMotionController()
{
}

// @0x1417f58e0
CLinearMotionController::CLinearMotionController()
{
}

// @0x1417f5910
CMoveMotionController::CMoveMotionController()
{
}

// @0x1417f5ed0
const NiRTTI* CBlinkMotionController::vfunc_1()
{
    return &ms_RTTI;
}

// @0x1417f5ee0
const NiRTTI* CLinearMotionController::vfunc_1()
{
    return &ms_RTTI;
}

// @0x1417f5ef0
const NiRTTI* CMoveMotionController::vfunc_1()
{
    return &ms_RTTI;
}

// @0x1417f5f00
int StateSkill::vfunc_1()
{
    return 0x10;
}

#ifdef MS2_GMS2
// Swaps two array entries bit by bit: a counted pointer moves without its counts.
template <class T> static __forceinline void SwapBits(T& a, T& b)
{
    char aHeld[sizeof(T)];
    memcpy(aHeld, &a, sizeof(T));
    memcpy(&a, &b, sizeof(T));
    memcpy(&b, aHeld, sizeof(T));
}
#endif  // MS2_GMS2

// Puts the party members of the own player first in a target list (only while in a party).
// @0x1417ea310
int StateSkill::FUN_1417ea310(GameObject* pOwner, Unk_SsTargetArray& aTargets)
{
    MyPC* pMy = efd::DynamicCast<MyPC>(pOwner);
    if (pMy == NULL)
        return 0;
    if (!pMy->IsInParty())
        return 0;
    Unk_SsTargetArray aParty;
    Unk_SsTargetArray aOther;
    for (unsigned i = 0; i < aTargets.GetCount(); i++)
    {
        GameObject* pObject = aTargets[i];
        PC* pPC = efd::DynamicCast<PC>(pObject);
        if (pPC != NULL && pMy->FUN_1415278d0(reinterpret_cast<void*>(pPC->FUN_141656a80())) != 0)
        {
            aParty.Add(pObject);
            continue;
        }
        aOther.Add(pObject);
    }
    if (!aParty.IsEmpty())
    {
        aTargets.RemoveAll();
        for (unsigned i = 0; i < aParty.GetCount(); i++)
            aTargets.Add(aParty[i]);
        for (unsigned i = 0; i < aOther.GetCount(); i++)
            aTargets.Add(aOther[i]);
    }
    return 1;
}
MS2_REPLACE(0x1417ea310, StateSkill::FUN_1417ea310, 596, 0xA8082E63);

// @0x1417ea570
int StateSkill::FUN_1417ea570(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord, int* pResult)
{
    if (spRecord->m_spSkill->IsEmotion /*GMS2 m_basic.m_kinds.HasEmotion*/())
        return FUN_1417eaa50(pOwner, spRecord, pResult);
#ifndef MS2_GMS2
    else if (spRecord->m_spSkill->FUN_1407e9bd0() != 0)
#else   // MS2_GMS2
    else if (spRecord->m_spSkill->m_basic.m_kinds.HasState() != 0)
#endif  // !MS2_GMS2
        return UseStateSkill(pOwner, spRecord, pResult);
    else if (pOwner->FUN_141675ed0() == 0 || !spRecord->m_spLevel->HasSequenceName())
        return FUN_1417ebc00(pOwner, spRecord, pResult);
    return 0;
}
MS2_REPLACE(0x1417ea570, StateSkill::FUN_1417ea570, 453, 0x1F6283A2);

// @0x1417ea750
void StateSkill::PlayCastStartEffect(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord)
{
    if (pOwner->IsDead() != 0)
        return;
    if (spRecord->m_spLevel->HasSequenceName())
    {
        Unk_PCBaseComp_b18* pItem = pOwner->FUN_141673ce0(reinterpret_cast<MS2Ptr<Unk_PCBaseComp_b18>&>(spRecord)).get();
        if (pItem != NULL)
            pOwner->vfunc_59(0x10, NULL, 0, 1);
    }
    else
    {
        NoticeMessage kTarget;   // C3: was Unk_EffectTarget
        reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = spRecord->FUN_1417598a0();
        reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(pOwner));
        kTarget.SetActor(pOwner->GetObjectId());
        reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_b31 = spRecord->FUN_141759a50();
        if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
            CEffectService::GetInstance()->InsertEffect(reinterpret_cast<Unk_EffectTarget&>(kTarget));
    }
}
MS2_REPLACE(0x1417ea750, StateSkill::PlayCastStartEffect, 453, 0xDBB6FA7A);

// @0x1417ea920
int StateSkill::FireFirstAttack(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord)
{
    if (!spRecord)
        return 0;
    DWORD nNow = CMainSystem::GetInstance()->GetObjectTime(pOwner);
    SkillAttackData* pAttack = spRecord->GetCurrentAttackData();
    if (pAttack == NULL)
        return 0;
    FUN_1417ecce0(nNow, spRecord, 0, pOwner);
    SetTargetStartTicks(spRecord);
    return 1;
}
MS2_REPLACE(0x1417ea920, StateSkill::FireFirstAttack, 296, 0xAEF0F574);

// The dialog of an id as a couple action dialog (GetDialog<UICoupleActionDialog>).
// @0x1417f5780
UICoupleActionDialog* FindCoupleActionDialog(int nId)
{
    if (reinterpret_cast<Unk_SsUIManager*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UICoupleActionDialog*>((UIObject*)p);
    }
    return 0;
}
MS2_REPLACE(0x1417f5780, FindCoupleActionDialog, 147, 0x98A4701D);

// The special casts: a social emotion (main type 0xe, sent as packet 0x13) or a couple emotion with the partner chosen
// in the couple action dialog (main type 0xf, the state 0x3a and packet 0xa3). *pResult is set when the cast is handled.
// @0x1417eaa50
int StateSkill::FUN_1417eaa50(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord, int* pResult)
{
    Unk_PCBaseBody* pBody = pOwner->GetPhysicsBody();
    efd::SmartPointer<Ridee> spRidee = pOwner->GetRidee();
    if (spRidee != NULL)
    {
        Unk_PCBaseBody* pRideeBody = spRidee->GetPhysicsBody();
        if (pRideeBody != NULL)
            pBody = pRideeBody;
    }
    if (pBody != NULL && reinterpret_cast<GameObjectController*>(pBody)->IsJumping())
        return 0;
    switch (spRecord->m_spSkill->GetMainType /*GMS2 GetEmotionType*/())
    {
    case 0xe /*GMS2 1*/:
        if (pOwner->FUN_141675ed0())
            break;
        switch (pOwner->GetCurStateId())
        {
        case 5:
        case 8:
        case 9:
        case 0xd:
        case 0x10:
        case 0x1d:
        case 0x1e:
            return 0;
        }
#ifndef MS2_GMS2
        pOwner->FUN_14166ed70(spRecord->GetSkillId());
        if (spRecord->GetSkillId())
        {
            COutPacket packet(static_cast<int>(SendOp::Emote), 0);
            packet.Encode1(2);
            packet.Encode4(spRecord->GetSkillId());
            packet.WriteUnicodeStringA(spRecord->m_spSkill->GetParamStr());
            FUN_140710590(packet);
        }
        *pResult = 1;
#else   // MS2_GMS2
        pOwner->FUN_14166ed70(spRecord->m_nSkillId);
        {
            CString strEmotion = spRecord->m_spSkill->GetEmotion();
            if (spRecord->m_nSkillId)
            {
                COutPacket packet(static_cast<int>(SendOp::Emote), 0);
                packet.Encode1(2);
                packet.Encode4(spRecord->m_nSkillId);
                packet.WriteUnicodeStringA(strEmotion);
                FUN_140710590(packet);
            }
            *pResult = 1;
        }
#endif  // !MS2_GMS2
        break;
    case 0xf /*GMS2 2*/:
    {
#ifndef MS2_GMS2
        MyPC* pMyPC = efd::DynamicCast<MyPC>(pOwner);
        if (pMyPC == NULL)
        {
            MS2_ASSERT_AT(0x47e, "pMyPC" && 0);
            break;
        }
        UICoupleActionDialog* pDialog = FindCoupleActionDialog(0x4f4e);
        if (pDialog == NULL)
        {
            MS2_ASSERT_AT(0x481, "pDialog" && 0);
            break;
        }
        __int64 nPartner = pDialog->GetSelectedCharacterId();
        PCBase* pPeer = (PCBase*)reinterpret_cast<void*>(WorldService::GetInstance()->FUN_141bd1530(pDialog->GetSelectedCharacterId()));
        if (pPeer == NULL)
        {
            MS2_ASSERT_AT(0x486, "pPeerPC" && 0);
            break;
        }
        if (reinterpret_cast<CBuddyManager*>(((void*)TSingleton<CBuddyManager>::GetInstance()))->FUN_140ae51b0(nPartner) != 0)
        {
            ShowSystemNotice(FormatStringId<CStringW>(0xcef, pPeer->vfunc_77()), 1, 1);
            break;
        }
        if (!FUN_140b83ec0())
        {
            FUN_141275260(0xced, 1, 1);
            break;
        }
        if (pMyPC->IsInCubeMode() == 1)
        {
            FUN_141275260(0xcec, 1, 1);
            break;
        }
        if (pMyPC->FUN_141675ed0() == 1)
        {
            FUN_141275260(0xcec, 1, 1);
            break;
        }
        if (!FUN_140b83f60(pMyPC->GetCurStateId()))
        {
            FUN_141275260(0xcec, 1, 1);
            break;
        }
        NiPoint3 kMyPos = pMyPC->vfunc_18();
        if (!FUN_140b84dc0(kMyPos))
        {
            FUN_141275260(0xcec, 1, 1);
            break;
        }
        if (!FUN_140b83fa0(kMyPos, pPeer->vfunc_18()))
        {
            ShowSystemNotice(FormatStringId<CStringW>(0xcee, pPeer->vfunc_77()), 1, 1);
            break;
        }
        MS2Ptr<StateCoupleEmotionData> spData(new StateCoupleEmotionData);
        if (!spData)
        {
            MS2_ASSERT_AT(0x4b4, "pData" && 0);
            break;
        }
        spData->m_nEmotion = spRecord->GetSkillId();
        spData->m_nPartnerId = pPeer->GetObjectId();
        spData->m_nRequesterId = pMyPC->GetObjectId();
        spData->m_posStart = pPeer->vfunc_18();
        spData->m_posEnd = pPeer->vfunc_20();
        pMyPC->vfunc_59(0x3a, spData.get(), 0x93, 1);
        COutPacket packet(static_cast<int>(SendOp::BuddyEmote), 0);
        packet.Encode1(0);
        packet.Encode4(spRecord->GetSkillId());
        packet.Encode8(pPeer->FUN_141656a80());
        FUN_140710590(packet);
        *pResult = 1;
#else   // MS2_GMS2
        MyPC* pMyPC = efd::DynamicCast<MyPC>(pOwner);
        if (pMyPC == NULL)
            break;
        UICoupleActionDialog* pDialog = FindCoupleActionDialog(0x4f51);
        if (pDialog == NULL)
            break;
        __int64 nPartner = pDialog->GetSelectedCharacterId();
        PCBase* pPeer = (PCBase*)reinterpret_cast<void*>(WorldService::GetInstance()->FUN_141bd1530(nPartner));
        if (pPeer == NULL)
            break;
        if (reinterpret_cast<CBuddyManager*>(((void*)TSingleton<CBuddyManager>::GetInstance()))->FUN_140ae51b0(nPartner) != 0)
        {
            ShowSystemNotice(FormatStringId<CStringW>(0xd0b, pPeer->vfunc_77()), 1, 1);
            break;
        }
        if (!FUN_140b83ec0())
        {
            FUN_141275260(0xd09, 1, 1);
            break;
        }
        if (pMyPC->IsInCubeMode() == 1)
        {
            FUN_141275260(0xd08, 1, 1);
            break;
        }
        if (pMyPC->FUN_141675ed0() == 1)
        {
            FUN_141275260(0xd08, 1, 1);
            break;
        }
        if (!FUN_140b83f60(pMyPC->GetCurStateId()))
        {
            FUN_141275260(0xd08, 1, 1);
            break;
        }
        NiPoint3 kMyPos = pMyPC->vfunc_18();
        if (!FUN_140b84dc0(kMyPos))
        {
            FUN_141275260(0xd08, 1, 1);
            break;
        }
        if (!FUN_140b83fa0(kMyPos, pPeer->vfunc_18()))
        {
            ShowSystemNotice(FormatStringId<CStringW>(0xd0a, pPeer->vfunc_77()), 1, 1);
            break;
        }
        MS2Ptr<StateCoupleEmotionData> spData(new StateCoupleEmotionData);
        if (!spData)
            break;
        spData->m_nEmotion = spRecord->m_nSkillId;
        spData->m_nPartnerId = pPeer->GetObjectId();
        spData->m_nRequesterId = pMyPC->GetObjectId();
        spData->m_posStart = pPeer->vfunc_18();
        spData->m_posEnd = pPeer->vfunc_20();
        pMyPC->vfunc_59(0x3a, spData.get(), 0x93, 1);
        COutPacket packet(static_cast<int>(SendOp::BuddyEmote), 0);
        packet.Encode1(0);
        packet.Encode4(spRecord->m_nSkillId);
        packet.Encode8(pPeer->FUN_141656a80());
        FUN_140710590(packet);
        *pResult = 1;
#endif  // !MS2_GMS2
        break;
    }
    }
    return 0;
}
MS2_REPLACE(0x1417eaa50, StateSkill::FUN_1417eaa50, 2311, 0xEAE85E66);
// A cast that runs as a state of the own player. Kind 0x26 (use the request's item): mount a ride item, or summon
// the pet of a pet item. Kind 0x1e (glide on the request's item): glide off when already gliding on it, else start
// the glide state. Any other kind starts its own state. Both state starts are reported (packet 0x21 mode 0).
// @0x1417eb3a0
int StateSkill::UseStateSkill(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord, int* pResult)
{
    MyPC* pMy = efd::DynamicCast<MyPC>(pOwner);
    if (pMy == NULL)
        return 0;
    pMy->FUN_14152e0c0();
    *pResult = 1;
    int nState = spRecord->m_spSkill->FUN_1407e9bd0 /*GMS2 GetState*/();
    if (pMy->FUN_141527650(nState) == 0)
        return 0;
#ifndef MS2_GMS2
    if (nState == 0x26 && pMy->GetClassID() == 0x6200004)
    {
        if (spRecord->FUN_1417599c0() != 0)
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(spRecord->FUN_1417599c0());
            if (spItem.get() != NULL)
            {
                if (SS_ITEMDATA(spItem)->IsRideItem())
                    pMy->UseRideeItem(spItem);
                else if (SS_ITEMDATA(spItem)->IsPetItem())
                    pMy->FUN_14152aa90(spItem, 0);
            }
        }
    }
    else if (nState == 0x1e)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(spRecord->FUN_1417599c0());
        if (spItem == NULL)
            return 0;
        if (pMy->GetCurStateId() == 0x1e)
        {
            StateGlide* pGlide = static_cast<StateGlide*>(pMy->GetStateMgr()->GetState());
            if (pGlide->GetMode() == 1 && pGlide->GetSkillId() == (int)spRecord->GetSkillId()
                && pGlide->FUN_1417c9740() == SS_ITEMDATA(spItem)->GetGlideItemId())
            {
                pGlide->FUN_1417df370();
                return 0;
            }
        }
        MS2Ptr<StateGlideData> spData(new StateGlideData);
        spData->m_nSkill = spRecord->GetSkillId();
        spData->m_nLevel = spRecord->GetLevel();
        spData->m_n20 = SS_ITEMDATA(spItem)->GetGlideItemId();
        pMy->vfunc_59(nState, spData.get(), 0, 1);
        COutPacket packet(static_cast<int>(SendOp::StateSkill), 0);
        packet.Encode1(0);
        packet.Encode8(spRecord->m_nCastId);
        packet.Encode4(spRecord->m_nTick);
        packet.Encode4(spRecord->GetSkillId());
        packet.Encode2(spRecord->GetLevel());
        packet.Encode4(nState);
        packet.Encode4(CMainSystem::GetInstance()->GetElapsedTime());
        packet.Encode8(spRecord->FUN_1417599c0());
        FUN_140710590(packet);
    }
    else
    {
        MS2Ptr<StateSkillData> spData(new StateSkillData);
        spData->m_nSkill = spRecord->GetSkillId();
        spData->m_nLevel = spRecord->GetLevel();
        pMy->vfunc_59(nState, spData.get(), 0, 1);
        COutPacket packet(static_cast<int>(SendOp::StateSkill), 0);
        packet.Encode1(0);
        packet.Encode8(spRecord->m_nCastId);
        packet.Encode4(spRecord->m_nTick);
        packet.Encode4(spRecord->GetSkillId());
        packet.Encode2(spRecord->GetLevel());
        packet.Encode4(nState);
        packet.Encode4(CMainSystem::GetInstance()->GetElapsedTime());
        packet.Encode8(spRecord->FUN_1417599c0());
        FUN_140710590(packet);
    }
#else   // MS2_GMS2
    if (nState == 0x1e)
    {
        if (pMy->GetCurStateId() == 0x1e)
        {
            StateGlide* pGlide = static_cast<StateGlide*>(pMy->GetStateMgr()->GetState());
            if (pGlide->GetMode() == 1)
            {
                CSkillRecord* pRecord = spRecord.get();
                if (pGlide->GetSkillId() == pRecord->m_nSkillId)
                {
                    pGlide->FUN_1417df370();
                    return 0;
                }
            }
        }
    }
    if (nState == 0x26 && pMy->GetClassID() == 0x6200004)
    {
        // The item is the one the skill was used from, or else the first target item of the skill level.
        unsigned nItemId(0);
        CSkillRecord* pRecord = spRecord.get();
        const SkillLevelData* pLevel = pRecord->m_spLevel.get();
        bool bHasTargetItem = pLevel->m_targetItem.m_mapItem.GetCount() > 0;
        if (bHasTargetItem)
            nItemId = pLevel->m_targetItem.m_mapItem.GetKeyAt(pLevel->m_targetItem.m_mapItem.GetHeadPosition());
        MS2Ptr<CItem> spItem;
        if (pRecord->FUN_1417599c0() != 0)
            spItem = g_143ab2a90.FindItemByUid(pRecord->FUN_1417599c0());
        else
            spItem = g_143ab2a90.FUN_140a5e2e0(nItemId);
        if (spItem.get() != NULL)
        {
            if (reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_1403384c0())
            {
                pMy->UseRideeItem(spItem);
                if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xae) && spRecord->m_nSkillId == 80000227)
                    *pResult = 0;
            }
            else if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x107) && reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_1403384a0())
            {
                pMy->FUN_14152aa90(spItem, 0);
            }
        }
    }
    else
    {
        MS2Ptr<StateSkillData> spData(new StateSkillData);
        spData->m_nSkill = spRecord->m_nSkillId;
        spData->m_nLevel = spRecord->m_nLevel;
        pMy->vfunc_59(nState, spData.get(), 0, 1);
        COutPacket packet(static_cast<int>(SendOp::StateSkill), 0);
        packet.Encode1(0);
        packet.Encode8(spRecord->m_nCastId);
        packet.Encode4(spRecord->m_nTick);
        packet.Encode4(spRecord->m_nSkillId);
        packet.Encode2(spRecord->m_nLevel);
        packet.Encode4(nState);
        packet.Encode4(CMainSystem::GetInstance()->GetElapsedTime());
        packet.Encode8(spRecord->FUN_1417599c0());
        FUN_140710590(packet);
    }
#endif  // !MS2_GMS2
    return 0;
}
MS2_REPLACE(0x1417eb3a0, StateSkill::UseStateSkill, 2135, 0x4FF54D4C);

// Sends the use of a cast (packet 0x20 mode 0 with the skill use payload); a held object weapon whose skill this is
// is put away.
// MS2-FUNCTIONAL: written from the call sequence.
// @0x1417ebc00
int StateSkill::FUN_1417ebc00(PCBase* pOwner, MS2Ptr<CSkillRecord> spRecord, int* pResult)
{
    *pResult = 1;
    MyPC* pMyPC = efd::DynamicCast<MyPC>(pOwner);
    if (pMyPC == NULL)
        return 0;

#ifdef MS2_GMS2
    // A skill with a target item calls the pet of that item instead of being cast (feature 0x9d turns it off).
    if (spRecord->m_spLevel->HasTargetItem())
    {
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x9d))
            return 0;
        CSkillRecord* pRecord = spRecord.get();
        if (pRecord->m_spLevel->m_targetItem.m_mapItem.IsEmpty())
            return 0;
        int nItemId = pRecord->m_spLevel->m_targetItem.m_mapItem.GetKeyAt(pRecord->m_spLevel->m_targetItem.m_mapItem.GetHeadPosition());
        MS2Ptr<CItem> spItem;
        if (pRecord->FUN_1417599c0() != 0)
            spItem = g_143ab2a90.FindItemByUid(pRecord->FUN_1417599c0());
        else
            spItem = g_143ab2a90.FUN_140a5e2e0(nItemId);
        if (spItem.get() != NULL && reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_1403384a0())
            pMyPC->FUN_14152aa90(spItem, 0);
        return 0;
    }
#endif  // MS2_GMS2
    pMyPC->FUN_14152e0c0();
    {
#ifndef MS2_GMS2
        int nTick = GetServerTick();
        spRecord->m_nTick = nTick;
#else   // MS2_GMS2
        CSkillRecord* pSent = spRecord.get();
        pSent->m_nTick = GetServerTick();
#endif  // !MS2_GMS2
        spRecord->m_nSendTick = spRecord->m_nTick;
        Unk_SkillUsePayload kPayload;
        kPayload.m_nCastId = spRecord->m_nCastId;
        kPayload.m_nTick = spRecord->m_nTick;
        kPayload.m_nSkillId = spRecord->GetSkillId();
        kPayload.m_nLevel = spRecord->GetLevel();
        kPayload.m_nMotion = (unsigned char)spRecord->m_nMotion;
        kPayload.m_ptPos = reinterpret_cast<const D3DVECTOR&>(static_cast<const Unk_UtilFloat3&>(CopyFloat3(reinterpret_cast<const Unk_UtilFloat3*>(&spRecord->m_ptPos))));
        kPayload.m_ptDir = reinterpret_cast<const D3DVECTOR&>(static_cast<const Unk_UtilFloat3&>(CopyFloat3(reinterpret_cast<const Unk_UtilFloat3*>(&spRecord->m_ptDir))));
        kPayload.m_ptRot = reinterpret_cast<const D3DVECTOR&>(static_cast<const Unk_UtilFloat3&>(CopyFloat3(reinterpret_cast<const Unk_UtilFloat3*>(&spRecord->m_ptRot))));
        kPayload.m_fCooldown = spRecord->m_fCooldown;
        kPayload.m_nElapsed = TSingleton<CMainSystem>::GetInstance()->GetElapsedTime();
        kPayload.m_bAE = spRecord->m_bAE;
        kPayload.m_n48 = spRecord->FUN_1417599c0();
#ifndef MS2_GMS2
        kPayload.m_n60 = spRecord->GetCooldownKey();
#endif  // !MS2_GMS2
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xae))
        {
            kPayload.m_bAttached = spRecord->m_nB0 != 0 ? true : false;
            kPayload.m_nAttachId = spRecord->m_nB0;
            kPayload.m_strAttachNode = spRecord->m_strB8;
        }
        COutPacket packet(static_cast<int>(SendOp::Skill), 0);
        packet.WriteUInt8(0);
        WriteSkillUse(reinterpret_cast<unsigned char*>(&kPayload), packet);
        FUN_140710590(packet);
        Unk_SsHeldItem* pHeld = ((Unk_SsHeldItem*)(reinterpret_cast<PC*>(pMyPC)->GetHeldItem()));
#ifndef MS2_GMS2
        if (pHeld != NULL && spRecord->m_spSkill->GetMainType() == 4)
        {
            if (SS_ITEMDATA(pHeld)->FUN_14053dc90() == spRecord->GetSkillId())
                reinterpret_cast<PC*>(pMyPC)->FUN_14165f130(0);
        }
#else   // MS2_GMS2
        if (pHeld != NULL)
        {
            CSkillRecord* pRecord = spRecord.get();
            if (pRecord->m_spSkill->GetMainType() == 4)
            {
                int nItemSkill = SS_ITEMDATA(pHeld)->FUN_14053dc90();
                if (nItemSkill == pRecord->m_nSkillId)
                    reinterpret_cast<PC*>(pMyPC)->FUN_14165f130(0);
            }
        }
#endif  // !MS2_GMS2
        return 1;
    }
    return 0;
}
MS2_REPLACE(0x1417ebc00, StateSkill::FUN_1417ebc00, 1186, 0x00C3144C);

// The hold attack of a cast attached to an npc (feature 0xae, buff 0x49401, job 0x46): a record of the hold attack
// skill (Constants HoldAttackSkillID, level 1) attached to the same npc node.
// @0x1417f0230
MS2Ptr<CSkillRecord> StateSkill::FUN_1417f0230()
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xae))
        return MS2Ptr<CSkillRecord>(0);
    Unk_SsMove* pBuffs = static_cast<Unk_SsMove*>(m_pOwner->FUN_14166d240());
    if (!pBuffs->IsActionKeyDown(0x49401))
        return MS2Ptr<CSkillRecord>(0);
    MyPC* pMyPC = FUN_1417b84b0();
    if (pMyPC == NULL)
        return MS2Ptr<CSkillRecord>(0);
    if (reinterpret_cast<PC*>(pMyPC)->GetJobGroupId() != 0x46)
        return MS2Ptr<CSkillRecord>(0);
    if (m_spRecord == NULL)
        return MS2Ptr<CSkillRecord>(0);
    PCBase* pTarget = (PCBase*)reinterpret_cast<void*>(WorldService::GetInstance()->FUN_141bd1200(m_spRecord->m_nB0));
    if (pTarget == NULL)
        return MS2Ptr<CSkillRecord>(0);
    if (pTarget->GetClassID() != 0x6200028)
        return MS2Ptr<CSkillRecord>(0);
#ifndef MS2_GMS2
    Unk_InventorySkillRequest kReq(TSingleton<Client::Constants>::GetInstance()->HoldAttackSkillID, 1);
    MS2Ptr<CSkillRecord> spHold = pMyPC->GetSkillSystem()->CreateSkillRecord(kReq);
#else   // MS2_GMS2
    MS2Ptr<CSkillRecord> spHold = pMyPC->GetSkillSystem()->CreateSkillRecord(FUN_140463cb0(TSingleton<Client::Constants>::GetInstance()->HoldAttackSkillID), 0, 1, 1, 0, false);
#endif  // !MS2_GMS2
    if (spHold == NULL)
        return MS2Ptr<CSkillRecord>(0);
    spHold->m_nB0 = m_spRecord->m_nB0;
    spHold->m_strB8 = m_spRecord->m_strB8;
    return spHold;
}
MS2_REPLACE_METHOD(0x1417f0230, StateSkill, FUN_1417f0230, 825, 0x32E08868);

// The auto change cast of the running skill (its autoChange 1 / 2 when the matching input is held, nKind 0: any):
// the record of the skill the player's buffs turn it into, unless that is the same skill and level.
// @0x1417f0570
MS2Ptr<CSkillRecord> StateSkill::FUN_1417f0570(int nKind)
{
    if (m_spRecord == NULL)
        return MS2Ptr<CSkillRecord>(0);
    int nAutoChange = m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockB0.m_eAutoChange /*GMS2 m_changeSkill.m_eAutoChange*/;
    if (nKind != 0 && nKind != nAutoChange)
        return MS2Ptr<CSkillRecord>(0);
    switch (nAutoChange)
    {
    case 0:
        return MS2Ptr<CSkillRecord>(0);
    case 1:
        if (!m_b11c)
            return MS2Ptr<CSkillRecord>(0);
        break;
    case 2:
        if (!m_b11d)
            return MS2Ptr<CSkillRecord>(0);
        break;
    default:
        return MS2Ptr<CSkillRecord>(0);
    }
    MyPC* pMyPC = FUN_1417b84b0();
    if (pMyPC == NULL)
        return MS2Ptr<CSkillRecord>(0);
#ifndef MS2_GMS2
    Unk_InventorySkillRequest kReq(m_spRecord->m_spLevel->GetSkillId(), 1);
    kReq.m_nLevel = m_spRecord->m_spLevel->GetLevel();
    pMyPC->FUN_141526c80(kReq.m_nSkillId, kReq.m_nLevel);
    if (kReq.m_nSkillId == m_spRecord->m_spLevel->GetSkillId()
        && kReq.m_nLevel == m_spRecord->m_spLevel->GetLevel())
        return MS2Ptr<CSkillRecord>(0);
    MS2Ptr<CSkillRecord> spChange = pMyPC->GetSkillSystem()->CreateSkillRecord(kReq);
#else   // MS2_GMS2
    int nId = m_spRecord->m_spLevel->GetSkillId();
    unsigned short nLevel = m_spRecord->m_spLevel->GetLevel();
    pMyPC->FUN_141526c80(nId, nLevel);
    if (nId == m_spRecord->m_spLevel->GetSkillId() && nLevel == m_spRecord->m_spLevel->GetLevel())
        return MS2Ptr<CSkillRecord>(0);
    MS2Ptr<CSkillRecord> spChange = pMyPC->GetSkillSystem()->CreateSkillRecord(nId, nLevel, 1, 1, 0, false);
#endif  // !MS2_GMS2
    if (spChange == NULL)
        return MS2Ptr<CSkillRecord>(0);
    if (m_b11d)
        m_b11d = false;
    m_b11e = true;
    return spChange;
}
MS2_REPLACE_METHOD(0x1417f0570, StateSkill, FUN_1417f0570, 970, 0xA2CA0BB0);

// Starts the motion of the running cast: resets the chain / combo state, takes the motion's loop count and sequence
// (a charging skill of another player loops 20 more times), and plays the model's animation of it at the cast's
// speed (without blending when it is the same sequence, a delayed / non-idle motion or an immediate skill).
// @0x1417f0940
void StateSkill::FUN_1417f0940()
{
    if (m_spRecord == NULL)
        return;
    m_pSequence = NULL;
    m_spNext = 0;
    m_b48 = false;
    m_b49 = false;
    m_b4a = false;
    m_ptPush = efd::Point3::ZERO;
    m_b110 = false;
    m_b111 = false;
    m_b112 = false;
    m_bLoop = false;
    m_b114 = false;
    m_b115 = false;
    m_b116 = false;
    m_b117 = false;
    m_nChainType = 0;
    m_pause.StopPause(m_pOwner);
#ifndef MS2_GMS2
    int nRepeat = 0;
    CString strSequence("");
    bool bIdleOnEnd = true;
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion != NULL)
    {
        nRepeat = pMotion->m_nLoopCount;
        strSequence = pMotion->m_strSequenceName;
        bIdleOnEnd = pMotion->m_bDoesPlayIdleOnSkillEnd;
    }
    m_nRepeat = nRepeat;
    if (FUN_1417b84b0() == NULL && m_spRecord->m_spSkill->m_blockA4.m_bChargingSkill)
        m_nRepeat += 0x14;
    CString strName(strSequence);
    CString strAnim = m_pOwner->FUN_14166dbf0((const char*)strName);
    bool bNoBlend = m_strSequence == strAnim;
    if (pMotion->m_nStartNoneBlendDelay != 0)
        bNoBlend = true;
    if (!bIdleOnEnd)
        bNoBlend = true;
    if (m_spRecord->m_spSkill->m_eImmediateActive != 0)
        bNoBlend = true;
    m_fSpeed = GetMotionSpeedScale(m_pOwner, m_spRecord);
    m_strSequence = strAnim;
    m_pOwner->PlayAnimation((const char*)strName, m_fSpeed, bNoBlend, false);
#else   // MS2_GMS2
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    m_nRepeat = pMotion->m_property.m_nLoopCount;
    if (FUN_1417b84b0() == NULL && m_spRecord->m_spLevel->m_combo.m_bChargingSkill)
        m_nRepeat += 0x14;
    CString strName(pMotion->m_property.m_strSequenceName);
    CString strAnim = m_pOwner->FUN_14166dbf0((const char*)strName);
    bool bNoBlend = m_strSequence == strAnim;
    if (pMotion->m_property.m_nStartNoneBlendDelay != 0)
        bNoBlend = true;
    if (m_spRecord->GetMotionData() != NULL && !m_spRecord->GetMotionData()->m_property.m_bDoesPlayIdleOnSkillEnd)
        bNoBlend = true;
    if (m_spRecord->m_spSkill->m_basic.m_kinds.m_eImmediateActive != 0)
        bNoBlend = true;
    m_fSpeed = GetMotionSpeedScale(m_pOwner, m_spRecord);
    m_strSequence = strAnim;
    m_pOwner->PlayAnimation((const char*)strName, m_fSpeed, bNoBlend, false);
    m_nHide = pMotion->m_property.m_nHide;
    if (m_nHide != 0)
    {
        m_pOwner->vfunc_109(m_nHide == 0);
        m_pOwner->vfunc_23(m_nHide);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1417f0940, StateSkill, FUN_1417f0940, 1044, 0x0BF7F050);

// @0x1417f0d60
void StateSkill::FireCurrentAttack(unsigned nTick, const char* szPoint)
{
    if (m_spRecord == NULL)
        return;
    SkillAttackData* pAttack = m_spRecord->GetAttackDataAt(m_nAttack);
    if (pAttack == NULL)
        return;
    if (pAttack->m_strPoint.IsEmpty())
        return;
    m_spRecord->m_nAttackIndex = m_nAttack;
    FUN_1417ecce0(nTick, m_spRecord, m_nAttack, m_pOwner);
    SetTargetStartTicks(m_spRecord);
    StopCastingBar(false);
}
MS2_REPLACE_METHOD(0x1417f0d60, StateSkill, FireCurrentAttack, 336, 0xD8EB0EE5);

// @0x1417f0f10
void StateSkill::FireAttacksAtPoint(unsigned nTick, const char* szPoint)
{
    if (m_spRecord == NULL)
        return;
    if (m_spRecord->m_n9c != 0)
        return;
    CString strPoint;
    for (;;)
    {
        SkillAttackData* pAttack = m_spRecord->GetAttackDataAt(m_nAttack);
        if (pAttack != NULL && !pAttack->m_strPoint.IsEmpty()
            && (strPoint.IsEmpty() || strPoint == pAttack->m_strPoint))
        {
            strPoint = pAttack->m_strPoint;
            FireCurrentAttack(nTick, szPoint);
            m_nAttack++;
            continue;
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x1417f0f10, StateSkill, FireAttacksAtPoint, 315, 0xED11F6BF);

// @0x1417f1060
void StateSkill::StopRecordEffects()
{
    if (m_spRecord == NULL)
        return;
    CEffectService::GetInstance()->FUN_1411a6060(m_spRecord->m_n84);
    CEffectService::GetInstance()->FUN_1411a6060(m_spRecord->m_n88);
    m_spRecord->m_n84 = 0;
    m_spRecord->m_n88 = 0;
    for (POSITION pos = m_spRecord->m_map138.GetHeadPosition(); pos != NULL; m_spRecord->m_map138.GetNext(pos))
    {
        ATL::CRBMap<CString, unsigned int>::CPair* pPair = m_spRecord->m_map138.GetAt(pos);
        CEffectService::GetInstance()->FUN_1411a6060(pPair->m_value);
        pPair->m_value = 0;
    }
}
MS2_REPLACE_METHOD(0x1417f1060, StateSkill, StopRecordEffects, 349, 0x409298ED);

// Arms the move phases of the cast when the sequence's "move0" / "move2" keys lie in its loop: the phase from
// "move2" to "move3" (or "move0" to "move1" for move0) when it spans the whole loop.
// @0x1417f1a90
void StateSkill::FUN_1417f1a90()
{
    if (m_spRecord == NULL)
        return;
    float fMove0 = FUN_141b6fe90(m_pSequence, "move0", 1.0f);
    float fMove2 = FUN_141b6fe90(m_pSequence, "move2", 1.0f);
#ifndef MS2_GMS2
    if (fMove0 == -FLT_MAX && fMove2 == -FLT_MAX)
#else   // MS2_GMS2
    if (fMove0 == NiActorManager::INVALID_TIME && fMove2 == NiActorManager::INVALID_TIME)
#endif  // !MS2_GMS2
        return;
    float fLoopStart = FUN_141b6fe90(m_pSequence, "loopstart", 1.0f);
    float fLoopEnd = FUN_141b6fe90(m_pSequence, "loopend", 1.0f);
#ifndef MS2_GMS2
    if (fLoopStart == -FLT_MAX || fLoopEnd == -FLT_MAX)
#else   // MS2_GMS2
    if (fLoopStart == NiActorManager::INVALID_TIME || fLoopEnd == NiActorManager::INVALID_TIME)
#endif  // !MS2_GMS2
        return;
    bool /*GMS2 int*/ bMove = false;
    if (fLoopStart <= fMove0 && fMove0 <= fLoopEnd)
    {
        bMove = true;
        m_bMove0 = true;
    }
    if (fLoopStart <= fMove2 && fMove2 <= fLoopEnd)
    {
        bMove = true;
        m_bMove2 = true;
    }
    if (bMove)
    {
        m_spRecord->m_fDuration = 0;
        m_spRecord->m_fElapsed = 0;
        m_spRecord->m_f80 = 0;
        float fStart = FUN_141b6fe90(m_pSequence, "move2", 1.0f);
        float fEnd = FUN_141b6fe90(m_pSequence, "move3", 1.0f);
        if (m_bMove0)
        {
            fStart = FUN_141b6fe90(m_pSequence, "move0", 1.0f);
            fEnd = FUN_141b6fe90(m_pSequence, "move1", 1.0f);
        }
        if (IsNearlyEqual(fStart, fLoopStart) && IsNearlyEqual(fEnd, fLoopEnd))
            CalcSkillDuration(m_spRecord, fStart, fEnd, m_fSpeed);
    }
}
MS2_REPLACE_METHOD(0x1417f1a90, StateSkill, FUN_1417f1a90, 1033, 0x395E7CBD);

// @0x1417f1ea0
void StateSkill::StartLoopEffect()
{
    if (m_nLoopEffectId != 0)
        return;
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
#ifndef MS2_GMS2
    if (pMotion == NULL || pMotion->m_strLoopKeepEffect.IsEmpty())
#else   // MS2_GMS2
    if (pMotion == NULL)
#endif  // !MS2_GMS2
        return;
    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = pMotion->m_strLoopKeepEffect /*GMS2 m_property.m_strLoopKeepEffect*/;
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
    kTarget.SetActor(m_pOwner->GetObjectId());
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_b31 = m_spRecord->FUN_141759a50();
    if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
        m_nLoopEffectId = CEffectService::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kTarget));
}
MS2_REPLACE_METHOD(0x1417f1ea0, StateSkill, StartLoopEffect, 309, 0xA356D9CC);

// @0x1417f2030
void StateSkill::PlayLoopEndEffect()
{
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
#ifndef MS2_GMS2
    if (pMotion == NULL || pMotion->m_strLoopEndEffect.IsEmpty())
#else   // MS2_GMS2
    if (pMotion == NULL)
#endif  // !MS2_GMS2
        return;
    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_strName = pMotion->m_strLoopEndEffect /*GMS2 m_property.m_strLoopEndEffect*/;
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_nKind = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(m_pOwner));
    kTarget.SetActor(m_pOwner->GetObjectId());
    reinterpret_cast<Unk_EffectTarget&>(reinterpret_cast<Unk_EffectTarget&>(kTarget)).m_b31 = m_spRecord->FUN_141759a50();
    if (!FUN_1417f4bc0(reinterpret_cast<Unk_EffectTarget&>(kTarget)))
        CEffectService::GetInstance()->InsertEffect(reinterpret_cast<Unk_EffectTarget&>(kTarget));
}
MS2_REPLACE_METHOD(0x1417f2030, StateSkill, PlayLoopEndEffect, 274, 0x09AB4954);

// @0x1417f2b50
void StateSkill::SetTargetStartTicks(MS2Ptr<CSkillRecord> spRecord)
{
    for (POSITION pos = spRecord->m_magics.GetHeadPosition(); pos != NULL; spRecord->m_magics.GetNext(pos))
    {
        CMagicModel* pModel = spRecord->m_magics.GetAt(pos).get();
        SkillTargetRecord* pTarget = SS_TARGET(pModel->FUN_141467bc0());
        int nTick = 0;
        if (!spRecord->m_mapC0.Lookup(pTarget->m_nAttack, nTick))
            return;
        pTarget->m_nStartTick = nTick;
    }
    spRecord->m_magics.RemoveAll();
}
MS2_REPLACE(0x1417f2b50, StateSkill::SetTargetStartTicks, 332, 0x570297DB);
// Times the casting bar of a cast that shows one: from the motion's casting start key to its casting end key (the
// auto change keys without them; the end of the motion without an end key), plus the charge loops of the motion,
// less 100 ms. Nothing while the bar runs a cast or this cast was shown already.
// MS2-FUNCTIONAL: written from the call sequence.
// @0x1417f2150
void StateSkill::FUN_1417f2150()
{
    m_nCastDuration = 0;
    if (!FUN_1417b8560())
        return;
    UICastingBar* pBar = GetCastingBar(0x4e72);
    if (pBar == NULL)
        return;
    if (pBar->IsCasting() != 0)
        return;
    if (!m_spRecord)
        return;
    if (m_spRecord->m_nCastId == m_nCastId)
        return;
    MS2Ptr<SkillData> spSkill = m_spRecord->m_spSkill;
    if (!spSkill)
        return;
    if (!spSkill->m_bShowCastingBar /*GMS2 m_basic.m_ui.m_bShowCastingBar*/)
        return;
    if (m_pSequence == NULL)
        return;
    float fLoops = 0.0f;
    do
    {
#ifndef MS2_GMS2
        SkillMotionData* pMotion = m_spRecord->GetMotionData();
        if (pMotion == NULL)
            break;
        int nLoopCount = pMotion->m_nLoopCount;
#else   // MS2_GMS2
        int nLoopCount = m_spRecord->GetMotionData()->m_property.m_nLoopCount;
#endif  // !MS2_GMS2
        if (nLoopCount == 0)
            break;
        const char* szLoopStart = "loopstart";
        const char* szLoopEnd = "loopend";
        bool bNoLoop = !HasTextKey(m_pSequence, szLoopStart)
            || !HasTextKey(m_pSequence, szLoopEnd);
        if (bNoLoop)
            break;
        float fLoopStart = FUN_141b6fe90(m_pSequence, szLoopStart, 1.0f);
        float fLoopEnd = FUN_141b6fe90(m_pSequence, szLoopEnd, 1.0f);
        fLoops = (fLoopEnd - fLoopStart) * (float)nLoopCount / m_fSpeed;
    } while (false);
    const char* szStart = HasTextKey(m_pSequence, "casting_start") ? "casting_start" : "startAutoChangeSkill";
    const char* szEnd = HasTextKey(m_pSequence, "casting_end") ? "casting_end" : "endAutoChangeSkill";
    float fStart = 0.0f;
    if (HasTextKey(m_pSequence, szStart))
        fStart = FUN_141b6fe90(m_pSequence, szStart, m_fSpeed);
    float fEnd = m_pSequence->GetDuration() / m_fSpeed;
    // The exe tests the start key again before it reads the end key.
    if (HasTextKey(m_pSequence, szStart))
        fEnd = FUN_141b6fe90(m_pSequence, szEnd, m_fSpeed);
    fEnd += fLoops;
    int nStart = (int)FUN_14028d260(fStart);
    int nEnd = (int)FUN_14028d260(fEnd) - 100;
    int nZero = 0;
    int nLast = (std::max)(nZero, nEnd);
    if (nStart >= nLast)
        return;
    m_nCastEnd = GetTickCountMs2() + nStart;
    m_nCastDuration = nLast - nStart;
}
MS2_REPLACE_METHOD(0x1417f2150, StateSkill, FUN_1417f2150, 1646, 0x0C618763);


// Shows the casting bar of the running cast ("s_action_skill_cating_progress" with the skill name, then the skill's
// <castingBar> parameters) when the cast has a casting duration.
// @0x1417f27d0
void StateSkill::StartCastingBar()
{
    if (!FUN_1417b8560())
        return;
    if (!m_spRecord)
        return;
    MS2Ptr<SkillData> spSkill = m_spRecord->m_spSkill;
    if (!spSkill)
        return;
    if ((unsigned)m_nCastDuration <= 0)
        return;
    UICastingBar* pBar = GetCastingBar(0x4e72);
    if (pBar == NULL)
        return;
    unsigned nSkillId = spSkill->GetId();
    Unk_CastingParam kParam;
    kParam.m_nDuration = m_nCastDuration;
    kParam.m_str28 = FUN_14028dfa0<CStringW>(CStringW(L"s_action_skill_cating_progress"), CStringTable::GetInstance()->FUN_141811980(4, nSkillId));
    FUN_1418e0ad0(&kParam, spSkill->m_spParamCastingBar /*GMS2 m_basic.m_ui.m_spParamCastingBar*/);
    pBar->StartCasting(static_cast<ICastingEventListener*>(this), &kParam);
    m_nCastEnd = 0;
    m_nCastDuration = 0;
    m_nCastId = m_spRecord->m_nCastId;
}
MS2_REPLACE_METHOD(0x1417f27d0, StateSkill, StartCastingBar, 683, 0x607D2CF9);

// @0x1417f2a90
void StateSkill::StopCastingBar(bool bFinish)
{
    if (!FUN_1417b8560())
        return;
    UICastingBar* pBar = GetCastingBar(0x4e72);
    if (pBar == NULL)
        return;
    if (!pBar->vfunc_9())
        return;
    if (static_cast<ICastingEventListener*>(this) != pBar->GetListener())
        return;
    if (bFinish)
        pBar->UpdateValue(1.0f);
    pBar->FUN_1418e1390();
}
MS2_REPLACE_METHOD(0x1417f2a90, StateSkill, StopCastingBar, 173, 0x9B19AA5D);

// The debug view of an attack's range (the skill range check boxes, pc / npc): a shape of the attack placed at the
// caster along the cast's direction (shifted by the attack's range offset), handed to the collision manager.
#ifndef MS2_GMS2
// @0x1417f2cb0
void StateSkill::FUN_1417f2cb0(float fTime, MS2Ptr<CSkillRecord> spRecord, int nAttack, PCBase* pOwner)
{
    if (efd::DynamicCast<CNpc, PCBase>(pOwner) != NULL)
    {
        if (!DAT_143ae95e1)
            return;
    }
    else if ((efd::DynamicCast<PC, PCBase>(reinterpret_cast<PCBase*>(pOwner)) != NULL || ((class PCBase*)FUN_141468360((struct Unk_MagicEntity*)(pOwner))) != NULL) && !DAT_143ae95e0)
        return;
    Unk_SsTagArray aTags;
    efd::Point3 kDir = GameObject::RotationToDirection(reinterpret_cast<const NiPoint3&>(spRecord->m_ptRot));
    PickAttackTargets(aTags, kDir, spRecord, nAttack, pOwner);
    NiPoint3 kPos(SS_PT(static_cast<const NiPoint3&>(pOwner->vfunc_18())));
    NiPoint3 kTop(SS_PT(static_cast<const NiPoint3&>(pOwner->vfunc_20())));
    if (spRecord->FUN_141759f70() == 0)
    {
        efd::Point3 kOffset = SS_PT(spRecord->GetCurrentAttackData()->m_range.m_pt2c);
        efd::Point3 kHeight(0, 0, spRecord->GetCurrentAttackData()->m_range.m_f38);
        float fAngle = GameObject::DirectionToNegYawRadians(kDir);
        NiMatrix3 kRot;
        kRot.MakeZRotation(fAngle + 3.1415927f);
        kOffset = kRot * kOffset;
        reinterpret_cast<efd::Point3&>(kPos) += kOffset;
        reinterpret_cast<efd::Point3&>(kTop) += kHeight;
    }
    MS2Ptr<CBaseCollision> spShape = CSkillCollisionManager::GetInstance()->Create(
        reinterpret_cast<Unk_SkillSrc*>((SkillLevelData*)spRecord->m_spLevel), spRecord->m_nMotion,
        spRecord->m_nAttackIndex, pOwner, 0.0f);
    if (spShape == NULL)
        return;
    spShape->m_n58 = GetTickCountMs2();
    spShape->vfunc_3(kPos, kTop, 1.0f);
    CSkillCollisionManager::GetInstance()->Add(spShape);
}
MS2_REPLACE(0x1417f2cb0, StateSkill::FUN_1417f2cb0, 1220, 0x71FD2B5D);
#else   // MS2_GMS2
// @gms 0x140c84f30 ?FUN_1417f2cb0@StateSkill@@SAXMV?$MS2Ptr@VCSkillRecord@@@@HPEAVPCBase@@@Z
void StateSkill::FUN_1417f2cb0(float fTime, MS2Ptr<CSkillRecord> spRecord, int nAttack, PCBase* pOwner)
{
}
#endif  // !MS2_GMS2

// Picks the targets of one attack of a cast: an area pick around the caster (unless the arrow flies without a
// target), cut to the attack's target count (an overlapping arrow fills the rest with random repeats), a hit record
// per target, a bounce chain from every record, then (for a motion without attacks) one record without a target for
// a target-less arrow, or (for one with attacks) a target-less record for every free target slot.
// MS2-FUNCTIONAL: written from the call sequence.
// @0x1417f3180
void StateSkill::PickAttackTargets(Unk_SsTagArray& aTags, const efd::Point3& kDir, MS2Ptr<CSkillRecord> spRecord,
    int nAttack, PCBase* pOwner)
{
    SkillAttackData* pAttack = spRecord->GetAttackDataAt(nAttack);
    Unk_SsTargetArray aPicked;
    Unk_SsTargetArray aHits;
    if (pAttack->m_arrow.IsNonTargetOne() == 0)
    {
        Unk_SocketPtr<CFillTargetContext> spCtx(new CFillTargetContext);
        spCtx->m_pOwner = pOwner;
        spCtx->m_ptOwner = pOwner->vfunc_18();

#ifdef MS2_GMS2
        spCtx->m_spSkill = spRecord->m_spSkill;
#endif  // MS2_GMS2
        spCtx->m_spLevel = spRecord->m_spLevel;
        spCtx->m_n60 = 0;
        spCtx->m_nAttack = nAttack;
        spCtx->m_nMotion = spRecord->m_nMotion;
        spCtx->m_fZOffset = spRecord->FUN_141759ad0();
        if (FUN_1417e95a0(spCtx) == 0)
            return;
        aHits.Append(spCtx->m_arrTargets);
    }
    int nLimit = reinterpret_cast<CSkillSystem*>(pOwner)->FUN_141769410(reinterpret_cast<SkillData*>(static_cast<SkillAttackData*>(pAttack)), spRecord->m_spLevel->GetSkillId());
    int nCount = nLimit < (int)aHits.GetCount() ? nLimit : (int)aHits.GetCount();
    int nUsed = 0;
    for (int i = 0; i < nCount; i++)
    {
        nUsed++;
        aPicked.Add(aHits[i]);
    }
    int nExtra = nLimit - nCount;
    if (pAttack->m_arrow.m_nOverlap != 0 && nExtra > 0 && !aHits.IsEmpty())
    {
        for (int i = 0; i < nExtra; i++)
        {
            nUsed++;
            int nPick = rand() % (int)aHits.GetCount();
            aPicked.Add(aHits[nPick]);
        }
    }
    int nHit = 0;
    for (unsigned i = 0; i < aPicked.GetCount(); i++)
    {
        Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new SkillTargetRecord));
        if (SS_TAG(spTag)->Init(spRecord->m_nCastId, pOwner->GenerateSerialId(), pOwner->GetObjectId(),
#ifndef MS2_GMS2
                aPicked[i]->GetObjectId(), spRecord->GetSkillId(), spRecord->GetLevel(),
#else   // MS2_GMS2
                aPicked[i]->GetObjectId(), spRecord->m_nSkillId, spRecord->m_nLevel,
#endif  // !MS2_GMS2
                spRecord->m_nMotion, SS_SP(kDir), 0, nHit, nAttack, spRecord->m_nSendCount))
        {
            aTags.Add(spTag);
            nHit++;
        }
    }
    int nBounce = pAttack->m_arrow.m_nBounceCount;
    if (nBounce > 0)
    {
        for (unsigned i = 0; i < aTags.GetCount(); i++)
        {
            ATL::CAtlList<Unk_MagicTagPtr> lstChain(10);
            lstChain.AddTail(aTags[i]);
            FUN_1417f3e80(nBounce, lstChain, spRecord, nAttack, pOwner);
        }
    }
    if (spRecord->FUN_141759f70() != 0)
    {
        int nRest = nLimit - nUsed < 0 ? 0 : nLimit - nUsed;
        for (int i = 0; i < nRest; i++)
        {
            Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new SkillTargetRecord));
            if (SS_TAG(spTag)->Init(spRecord->m_nCastId, pOwner->GenerateSerialId(), pOwner->GetObjectId(),
#ifndef MS2_GMS2
                    0, spRecord->GetSkillId(), spRecord->GetLevel(), spRecord->m_nMotion, SS_SP(kDir), 0, nHit,
#else   // MS2_GMS2
                    0, spRecord->m_nSkillId, spRecord->m_nLevel, spRecord->m_nMotion, SS_SP(kDir), 0, nHit,
#endif  // !MS2_GMS2
                    nAttack, spRecord->m_nSendCount))
            {
                aTags.Add(spTag);
                nHit++;
            }
        }
    }
    else
    {
        if (pAttack->m_arrow.IsNonTargetOne() != 0)
        {
            Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new SkillTargetRecord));
            if (SS_TAG(spTag)->Init(spRecord->m_nCastId, pOwner->GenerateSerialId(), pOwner->GetObjectId(),
#ifndef MS2_GMS2
                    0, spRecord->GetSkillId(), spRecord->GetLevel(), spRecord->m_nMotion, SS_SP(kDir), 0, 0,
#else   // MS2_GMS2
                    0, spRecord->m_nSkillId, spRecord->m_nLevel, spRecord->m_nMotion, SS_SP(kDir), 0, 0,
#endif  // !MS2_GMS2
                    nAttack, spRecord->m_nSendCount))
                aTags.Add(spTag);
        }
    }
}
MS2_REPLACE(0x1417f3180, StateSkill::PickAttackTargets, 3315, 0x5A426317);

// The cylinder shape (unit_141083230); only the members used here.
class CCylinderCollision : public CBaseCollision
{
public:
    CCylinderCollision();                                               // 0x141083230
    virtual ~CCylinderCollision();                                      // 0x141083320
    virtual void vfunc_5();
    virtual float vfunc_6();
    char m_pad_78[0xb0 - 0x78];
    float m_fRadius;                                                    // +0xb0
    Vector3 m_ptCenter;                                         // +0xb4
    float m_fHeight;                                                    // +0xc0
    char m_pad_c4[4];
};
MS2_CHECK_OFFSET(CCylinderCollision, m_fHeight, 0xc0);
MS2_CHECK_SIZE(CCylinderCollision, 0xc8);

// The index of an object in a target list (-1: not in it).
// @0x1417f5710
static int FindTargetIndex(const Unk_SsTargetArray& aTargets, const efd::SmartPointer<GameObject>& spObject)
{
    for (int i = 0; i < (int)aTargets.GetCount(); i++)
    {
        if (aTargets[i] == spObject)
            return i;
    }
    return -1;
}
MS2_REPLACE(0x1417f5710, FindTargetIndex, 106, 0xE9D9D3F4);

// Chains one bounce of an arrow from the last record of a chain: a cylinder search (the arrow's bounce radius, 150
// high) around the last hit, without the objects already in the chain (a bounce that may overlap starts again from
// the whole search, shuffled, without the last hit); the first object left gets a record linked to the last one,
// and the chain goes on from it.
// MS2-FUNCTIONAL: written from the call sequence.
// @0x1417f3e80
void StateSkill::FUN_1417f3e80(int nBounce, ATL::CAtlList<Unk_MagicTagPtr>& lstChain, MS2Ptr<CSkillRecord> spRecord,
    int nAttack, PCBase* pOwner)
{
    if (nBounce == 0)
        return;

#ifdef MS2_GMS2
    Unk_MagicTagPtr spNext(0);
#endif  // MS2_GMS2
    Unk_MagicTagPtr spLast(lstChain.GetTail());
    efd::SmartPointer<GameObject> spFrom(reinterpret_cast<GameObject*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->FindObjectById(SS_TAG(spLast)->m_nCasterId)));
    if ((GameObject*)spFrom == NULL)
        return;
    efd::SmartPointer<GameObject> spSearcher(reinterpret_cast<GameObject*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->FindObjectById(SS_TAG(spLast)->m_nOwnerId)));
    if ((GameObject*)spSearcher == NULL)
        return;
    CCylinderCollision kShape;
    SkillAttackData* pAttack = spRecord->GetAttackDataAt(nAttack);
    kShape.m_fRadius = pAttack->m_arrow.m_fBounceRadius;
    kShape.m_fHeight = 150.0f;
    int nKind = pAttack->m_range.m_n44 /*GMS2 m_range.m_nApplyTarget*/;
    int nType = pAttack->m_arrow.m_nBounceType;
    int nOverlap = pAttack->m_arrow.m_nBounceOverlap;
    MS2Ptr<CDetectContext> spDetect(new CDetectContext);
    spDetect->m_pOwner = efd::DynamicCast<PCBase>(spSearcher);
    spDetect->m_pRange = reinterpret_cast<Unk_DetectRange*>(pAttack);
    spDetect->m_kPos = SS_PT(static_cast<const NiPoint3&>(spFrom->vfunc_18()));
    spDetect->m_nTargetKind = nKind;
    spDetect->m_nSortMode = 3;
    spDetect->m_bRideToRider = 0;
    NiPoint3 kRot(SS_PT(static_cast<const NiPoint3&>(spFrom->vfunc_20())));
    kShape.DetectWithEulerRotation(spDetect, kRot);
    if (nType == 2)
    {
        Unk_SsTargetArray aLeft;
        aLeft.Copy(spDetect->m_arrTargets);
        for (POSITION pos = lstChain.GetHeadPosition(); pos != NULL; lstChain.GetNext(pos))
        {
            Unk_MagicTagPtr spTag(lstChain.GetAt(pos));
            efd::SmartPointer<GameObject> spHit(reinterpret_cast<GameObject*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->FindObjectById(SS_TAG(spTag)->m_nCasterId)));
            int nAt = FindTargetIndex(aLeft, spHit);
            if (nAt != -1)
                aLeft.RemoveAt(nAt, 1);
        }
        if (nOverlap == 1 && aLeft.IsEmpty())
        {
            if (spDetect->m_arrTargets.GetCount() > 1)
            {
                int nLastId = 0;
                if (!lstChain.IsEmpty())
                    nLastId = SS_TAG(lstChain.GetTail())->m_nCasterId;
                lstChain.RemoveAll();
                for (unsigned i = 0; i < spDetect->m_arrTargets.GetCount(); i++)
                {
                    if (spDetect->m_arrTargets[i]->GetObjectId() == nLastId)
                    {
                        spDetect->m_arrTargets.RemoveAt(i, 1);
                        break;
                    }
                }
                for (unsigned i = 0; i < spDetect->m_arrTargets.GetCount(); i++)
                {
                    int nPick = rand() % (int)spDetect->m_arrTargets.GetCount();
#ifndef MS2_GMS2
                    std::swap(spDetect->m_arrTargets[i], spDetect->m_arrTargets[nPick]);
#else   // MS2_GMS2
                    // Only the pointers change places, the counts stay.
                    SwapBits(spDetect->m_arrTargets[i], spDetect->m_arrTargets[nPick]);
#endif  // !MS2_GMS2
                }
            }
            else
            {
                spDetect->m_arrTargets.RemoveAll();
            }
        }
        else
        {
            spDetect->m_arrTargets.Copy(aLeft);
        }
    }
    else if (nType == 1 || nOverlap == 0)
    {
        for (POSITION pos = lstChain.GetHeadPosition(); pos != NULL; lstChain.GetNext(pos))
        {
            Unk_MagicTagPtr spTag(lstChain.GetAt(pos));
            efd::SmartPointer<GameObject> spHit(reinterpret_cast<GameObject*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->FindObjectById(SS_TAG(spTag)->m_nCasterId)));
            int nAt = FindTargetIndex(spDetect->m_arrTargets, spHit);
            if (nAt != -1)
                spDetect->m_arrTargets.RemoveAt(nAt, 1);
        }
    }
    if (!spDetect->m_arrTargets.IsEmpty())
    {
#ifndef MS2_GMS2
        Unk_MagicTagPtr spNext(reinterpret_cast<Unk_FcTag*>(new SkillTargetRecord));
#else   // MS2_GMS2
        spNext.AssignRaw(reinterpret_cast<Unk_FcTag*>(new SkillTargetRecord));
#endif  // !MS2_GMS2
        efd::SmartPointer<GameObject> spHit(spDetect->m_arrTargets[0]);
        if (!SS_TAG(spNext)->Init(spRecord->m_nCastId, pOwner->GenerateSerialId(), pOwner->GetObjectId(),
#ifndef MS2_GMS2
                spHit->GetObjectId(), spRecord->GetSkillId(), spRecord->GetLevel(), spRecord->m_nMotion,
#else   // MS2_GMS2
                spHit->GetObjectId(), spRecord->m_nSkillId, spRecord->m_nLevel, spRecord->m_nMotion,
#endif  // !MS2_GMS2
                SS_SP(SS_TAG(spLast)->m_ptDir),
                spRecord->GetAttackDataAt(nAttack)->m_arrow.m_nBounceCount - nBounce + 1, 0, nAttack, spRecord->m_nSendCount))
            return;
        reinterpret_cast<Unk_MagicTagPtr&>(SS_TAG(spLast)->m_spLinked) = spNext;
        lstChain.AddTail(spNext);
        FUN_1417f3e80(nBounce - 1, lstChain, spRecord, nAttack, pOwner);
    }
}
MS2_REPLACE(0x1417f3e80, StateSkill::FUN_1417f3e80, 3372, 0x3C869B16);

// @0x1417f4bc0
bool StateSkill::FUN_1417f4bc0(Unk_EffectTarget& kTarget)
{
    if (kTarget.m_nKind != 3 /*GMS2 2*/)
        return false;
    Unk_WsOptional<float>* pRange = reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetSightRange();
    if (!*pRange)
        return false;
    PCBase* pPlayer = static_cast<PCBase*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetLocalPlayer());
    if (pPlayer == NULL)
        return false;
    GameObject* pObject = reinterpret_cast<NoticeMessage&>(kTarget).GetOwner();
    if (pObject == NULL)
        return false;
    const NiPoint3& kPlayer = pPlayer->vfunc_18();
    const NiPoint3& kObject = pObject->vfunc_18();
    float fDistance = GetDistance(reinterpret_cast<const Vector3&>(kObject), reinterpret_cast<const Vector3&>(kPlayer));
    return fDistance > pRange->get();
}
MS2_REPLACE(0x1417f4bc0, StateSkill::FUN_1417f4bc0, 332, 0x06769160);

// @0x1417f0070
void StateSkill::FUN_1417f0070()
{
    if (m_spRecord.get() != NULL && m_spRecord->m_nB0 != 0)
    {
        MS2Ptr<StateHoldData> spData(new StateHoldData);
        spData->m_nTargetId = m_spRecord->m_nB0;
        spData->m_strTargetName = m_spRecord->m_strB8;
        m_pOwner->vfunc_59(0x20, spData, 0, 0);
        return;
    }
    m_pOwner->vfunc_59(1, NULL, 0, 0);
}
MS2_REPLACE_METHOD(0x1417f0070, StateSkill, FUN_1417f0070, 427, 0xC0B4F0FC);

// The owner seen through its vftable where pcbase.h declares slot 68 with a void* move: the exe passes the move by
// value (the caller copies the point into an argument temp), as state.cpp's Unk_StOwnerSlots does.
class Unk_SsOwnerSlots
{
public:
#define MS2_SS_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_SS_SLOTS(0, 1, 2, 3, 4) MS2_SS_SLOTS(5, 6, 7, 8, 9) MS2_SS_SLOTS(10, 11, 12, 13, 14) MS2_SS_SLOTS(15, 16, 17, 18, 19)
    MS2_SS_SLOTS(20, 21, 22, 23, 24) MS2_SS_SLOTS(25, 26, 27, 28, 29) MS2_SS_SLOTS(30, 31, 32, 33, 34)
    MS2_SS_SLOTS(35, 36, 37, 38, 39) MS2_SS_SLOTS(40, 41, 42, 43, 44) MS2_SS_SLOTS(45, 46, 47, 48, 49)
    MS2_SS_SLOTS(50, 51, 52, 53, 54) MS2_SS_SLOTS(55, 56, 57, 58, 59) MS2_SS_SLOTS(60, 61, 62, 63, 64)
    virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67 /*GMS2 vfunc_67(); virtual void gms_slot_68*/();
#undef MS2_SS_SLOTS
    virtual bool vfunc_68(efd::Point3 kMove, double fTime, int b, unsigned c, int d);   // 68 0x14166e100
};

// The motion of the cast for one tick: the motion controller's displacement, then (move type 2 / 3) the move input at
// the actor's speed unless a move-key skill has run out. A running hit pause (feature 0xca) only extends the cast.
// @0x1417edc20
void StateSkill::FUN_1417edc20(double fTime)
{
    if (m_spRecord == NULL)
        return;
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca) && m_pause.IsPauseRunning() != 0)
    {
        if (m_pOwner->vfunc_99(1) != 0)
            m_spRecord->m_f80 += (float)fTime;
        return;
    }
    if (m_n10 == 0x3c)
        return;
    int bMoveInput = 1;
    if (m_spRecord->m_spSkill->m_bMovingInMovekey /*GMS2 m_basic.m_stateAttr.m_bMovingInMovekey*/ && IsNearlyEqual(m_spRecord->GetRemainingDuration(), 0.0f))
        bMoveInput = 0;
#ifndef MS2_GMS2
    m_bMoved = m_pMotion->vfunc_5(fTime);
#else   // MS2_GMS2
    m_pMotion->vfunc_5(fTime);
#endif  // !MS2_GMS2
    Vector3 kDelta = m_pMotion->vfunc_3();
#ifndef MS2_GMS2
    unsigned nIgnoreGroups = 0;
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion != NULL)
        nIgnoreGroups = pMotion->m_nIgnoreCollisionGroups;
    m_bMoved |= reinterpret_cast<Unk_SsOwnerSlots*>(m_pOwner)->vfunc_68(reinterpret_cast<const efd::Point3&>(kDelta), fTime, 0, nIgnoreGroups, m_pMotion->vfunc_6());
#else   // MS2_GMS2
    unsigned nIgnoreGroups = m_spRecord->GetMotionData()->m_property.m_nIgnoreCollisionGroups;
    reinterpret_cast<Unk_SsOwnerSlots*>(m_pOwner)->vfunc_68(reinterpret_cast<const efd::Point3&>(kDelta), fTime, 0, nIgnoreGroups, m_pMotion->vfunc_6());
#endif  // !MS2_GMS2
    if ((m_spRecord->m_spSkill->m_nMoveType /*GMS2 m_basic.m_stateAttr.m_nMoveType*/ == 2 || m_spRecord->m_spSkill->m_nMoveType /*GMS2 m_basic.m_stateAttr.m_nMoveType*/ == 3) && bMoveInput == 1)
    {
        float fYaw = m_pOwner->GetTargetYaw();
        efd::Point3 kDir = m_pOwner->CalcMoveDirectionNoYaw(m_pOwner->FUN_14123c360());
        efd::Point3 kStep = kDir * m_pOwner->vfunc_95() * (float)fTime;
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca) && m_spRecord->m_spSkill->m_nMoveType /*GMS2 m_basic.m_stateAttr.m_nMoveType*/ == 2)
            m_pOwner->SetTargetYaw(fYaw);
#ifndef MS2_GMS2
        m_bMoved = m_bMoved | reinterpret_cast<Unk_SsOwnerSlots*>(m_pOwner)->vfunc_68(kStep, fTime, 0, nIgnoreGroups, 0);
#else   // MS2_GMS2
        reinterpret_cast<Unk_SsOwnerSlots*>(m_pOwner)->vfunc_68(kStep, fTime, 0, nIgnoreGroups, 0);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x1417edc20, StateSkill, FUN_1417edc20, 1264, 0x125D56A2);

// The end of a motion of the running cast. Without the chain input held it goes to the chain (FUN_1417ef4a0).
// Attacks left: the own player starts the next motion of the cast as a new record. The attacks over: a rider idles
// (unless the motion keeps playing), the own player casts the queued cast (else the chained one, the next input
// or an auto change) unless the running skill blocks it; a cast that does not start ends the state. A cast running
// for more than 5 seconds ends too.
// MS2-FUNCTIONAL: written from the call sequence.
// @0x1417ee120
void StateSkill::FUN_1417ee120()
{
    if (m_spRecord == NULL)
        return;
    if (!m_b48)
    {
        FUN_1417ef4a0();
        return;
    }
    m_nAttack = 0;
    m_spRecord->FUN_141759fc0();
    if (m_spRecord->FUN_141759e40() != 0)
    {
        if (FUN_1417b8340() != 0)
        {
            if (m_spNext == NULL)
            {
                MyPC* pMy = static_cast<MyPC*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetLocalPlayer());
                if (pMy != NULL)
                {
                    int nOldInput = pMy->GetSkillSystem()->SetShowError(0);
                    int nOldHold = pMy->GetSkillSystem()->SetCastAllowed(1);
                    if (m_spRecord->m_nB0 != 0)
                        m_spNext = FUN_1417f0230();
                    else
                        m_spNext = m_pOwner->vfunc_104(true, true /*GMS2 false*/, true);
                    if (m_spNext == NULL)
                    {
                        do
                        {
                            MS2Ptr<CSkillRecord> spAuto = FUN_1417f0570(2);
                            if (spAuto == NULL)
                                break;
                            if (!spAuto->m_spSkill->m_bKeyIsDown /*GMS2 m_basic.m_stateAttr.m_bKeyIsDown*/
                                && spAuto->m_spSkill->GetId() == m_spRecord->m_spSkill->GetId())
                                break;
                            bool bImmediate = spAuto->m_spSkill->m_eImmediateActive /*GMS2 m_basic.m_kinds.m_eImmediateActive*/ != 0 ? true : false;
                            if (!bImmediate)
                                break;
                            m_spNext = spAuto;
                        } while (false);
                    }
                    pMy->GetSkillSystem()->SetShowError(nOldInput);
                    pMy->GetSkillSystem()->SetCastAllowed(nOldHold);
                }
            }
            if (m_spNext.get() != NULL)
            {
#ifndef MS2_GMS2
                if (m_b111 && m_spRecord->m_spSkill->m_blockA4.IsOutputSkill(m_spNext->m_spSkill->GetId()) != 0)
                {
#else   // MS2_GMS2
                CSkillRecord* pNext = m_spNext.get();
                if (m_b111 && m_spRecord->m_spLevel->m_combo.IsOutputSkill(pNext->m_spSkill->m_nId) != 0)
                {
#endif  // !MS2_GMS2
                    FUN_1417f0070();
                }
                else
                {
                    m_pOwner->vfunc_100(m_spNext, 0);
#ifndef MS2_GMS2
                    m_spNext->m_bAD = false;
                    if ((SkillLevelData*)m_spNext->m_spLevel != NULL)
                        m_spNext->m_bAD = m_spNext->m_spLevel->HasSequenceName();
                    if (!m_pOwner->vfunc_102(m_spNext))
#else   // MS2_GMS2
                    int nRemap = 0;
                    if ((SkillLevelData*)m_spNext->m_spLevel != NULL)
                        nRemap = m_spNext->m_spLevel->HasSequenceName() != 0;
                    if (!m_pOwner->vfunc_102(m_spNext, nRemap))
#endif  // !MS2_GMS2
                        FUN_1417f0070();
                }
            }
            else
            {
                FUN_1417f0070();
            }
        }
        else if (FUN_1417b8480() != NULL)
        {
            bool bPlaying = false;
#ifndef MS2_GMS2
            SkillMotionData* pMotion = m_spRecord->GetMotionData();
            if (pMotion != NULL)
                bPlaying = !pMotion->m_bDoesPlayIdleOnSkillEnd;
#else   // MS2_GMS2
            if (m_spRecord->GetMotionData() != NULL && !m_spRecord->GetMotionData()->m_property.m_bDoesPlayIdleOnSkillEnd)
                bPlaying = true;
#endif  // !MS2_GMS2
            if (!bPlaying)
                m_pOwner->vfunc_59(1, NULL, 0, 0);
        }
        else
        {
            FUN_1417f0070();
        }
        m_spNext = 0;
    }
    else
    {
        if (FUN_1417b8340() != 0)
        {
#ifndef MS2_GMS2
            Unk_InventorySkillRequest kReq(m_spRecord->GetSkillId(), m_spRecord->GetLevel());
            kReq.m_nCastId = m_spRecord->m_nCastId;
            kReq.m_nMotion = m_spRecord->m_nMotion + 1;
            reinterpret_cast<NiPoint3&>(kReq.m_ptPos) = m_pOwner->vfunc_18();
            reinterpret_cast<NiPoint3&>(kReq.m_ptDir) = reinterpret_cast<const NiPoint3&>(m_spRecord->m_ptDir);
            kReq.m_fRotZ = m_spRecord->m_ptRot.z;
            MS2Ptr<CSkillRecord> spMotion(new CSkillRecord);
            if (!spMotion->Init(kReq))
                return;
#else   // MS2_GMS2
            MS2Ptr<CSkillRecord> spMotion(new CSkillRecord);
            if (!spMotion->Init(GetServerTick(), m_spRecord->m_nCastId, m_spRecord->m_nSkillId, m_spRecord->m_nLevel,
                    m_spRecord->m_nMotion + 1, reinterpret_cast<const Vector3&>(m_pOwner->vfunc_18()), m_spRecord->m_ptDir,
                    m_spRecord->m_ptRot))
                return;
#endif  // !MS2_GMS2
            if (m_spRecord->m_nB0 != 0)
            {
                spMotion->m_nB0 = m_spRecord->m_nB0;
                spMotion->m_strB8 = m_spRecord->m_strB8;
            }
#ifndef MS2_GMS2
            spMotion->m_bAD = spMotion->m_spLevel->HasSequenceName();
            if (!m_pOwner->vfunc_102(spMotion))
#else   // MS2_GMS2
            if (!m_pOwner->vfunc_102(spMotion, spMotion->m_spLevel->HasSequenceName() != 0))
#endif  // !MS2_GMS2
                FUN_1417f0070();
        }
    }
    if (m_fStartTime + 5.0f < CMainSystem::GetInstance()->GetGameTime())
        FUN_1417f0070();
}
MS2_REPLACE_METHOD(0x1417ee120, StateSkill, FUN_1417ee120, 2524, 0x3637A3E5);

// @0x1417eeb10
void StateSkill::FUN_1417eeb10(bool /*GMS2 int*/ bChain)
{
    if (m_spRecord == NULL)
        return;
    if (m_spRecord->FUN_141759e40() != 0)
        return;
    MS2Ptr<CSkillRecord> spNext(0);
    if (bChain /*GMS2 bChain == 1*/ && m_spRecord->m_nB0 != 0)
        spNext = FUN_1417f0230();
    else
        spNext = m_pOwner->vfunc_104(bChain, true /*GMS2 0*/, true);
    if (spNext == NULL)
        spNext = FUN_1417f0570(0);
    if (spNext == NULL)
        return;
    if (!FUN_1417eed70(spNext))
        return;
#ifndef MS2_GMS2
    m_spNext = spNext;
#else   // MS2_GMS2
    AssignCalled(m_spNext, spNext);
#endif  // !MS2_GMS2
    if (m_nChainType != 0)
        FUN_1417ef4a0();
}
MS2_REPLACE_METHOD(0x1417eeb10, StateSkill, FUN_1417eeb10, 587, 0x2D7DDBE8);

// Whether the next cast may follow the running one: not the same skill again (unless it is a key-down skill), by its
// chain type (1: any other skill, 2: another origin skill), else only after the last motion with the self combo or
// the chain input, not while a continuing skill keeps its key held, not against the self combo of the motion, and
// never into the running skill or its combo output.
// @0x1417eed70
#ifndef MS2_GMS2
bool StateSkill::FUN_1417eed70(MS2Ptr<CSkillRecord> spNext)
{
    if (!spNext->m_spSkill->m_bKeyIsDown && spNext->m_spSkill->GetId() == m_spRecord->m_spSkill->GetId())
        return false;
    m_nChainType = (int)spNext->m_spSkill->m_eImmediateActive;
    if (m_nChainType == 1)
    {
        if (spNext->m_spSkill->GetId() == m_spRecord->m_spSkill->GetId())
            return false;
        return true;
    }
    if (m_nChainType == 2 && spNext->m_spSkill->GetOriginId() != m_spRecord->m_spSkill->GetOriginId())
        return true;
    if (m_nChainType == 2 && spNext->m_spSkill->GetOriginId() == m_spRecord->m_spSkill->GetOriginId())
        return false;
    if (m_spRecord->IsLastMotion() == 0)
        return false;
    if (!m_b4a && !m_b114)
        return false;
    if (m_spRecord->m_spSkill->m_bContinue)
    {
        if (!m_spRecord->m_spSkill->m_blockA4.m_bChargingSkill || IsNearlyEqual(m_fChargeTime, 0))
        {
            if (static_cast<Unk_SsMove*>(m_pOwner->FUN_14166d240())->IsKeyDown(m_spRecord->m_nA4))
                return false;
        }
    }
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion != NULL && !pMotion->m_strSelfInputCombo.IsEmpty())
    {
        if (!m_b114)
        {
            if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca))
            {
                if (spNext->m_spSkill->GetId() == m_spRecord->m_spSkill->GetId())
                    return false;
                else if (m_spRecord->m_spSkill->m_blockA4.IsOutputSkill(spNext->m_spSkill->GetId()) != 0)
                    return false;
            }
            else
            {
                if (spNext->m_spSkill->GetId() == m_spRecord->m_spSkill->GetId())
                    return false;
            }
        }
        else if (!m_b4a)
        {
            if (spNext->m_spSkill->GetId() != m_spRecord->m_spSkill->GetId())
                return false;
        }
    }
    if (m_b115)
    {
        if (spNext->m_spSkill->GetId() == m_spRecord->m_spSkill->GetId())
            return false;
        if (m_spRecord->m_spSkill->m_blockA4.IsOutputSkill(spNext->m_spSkill->GetId()) != 0)
            return false;
    }
    return true;
}
#else   // MS2_GMS2
__forceinline bool StateSkill::FUN_1417eed70(const MS2Ptr<CSkillRecord>& spNext)
{
    if (!spNext->m_spSkill->m_basic.m_stateAttr.m_bKeyIsDown && spNext->m_spSkill->m_nId == m_spRecord->m_spSkill->m_nId)
        return false;
    m_nChainType = (int)spNext->m_spSkill->m_basic.m_kinds.m_eImmediateActive;
    if (m_nChainType != 0)
    {
        if (spNext->m_spSkill->m_nId == m_spRecord->m_spSkill->m_nId)
            return false;
    }
    else
    {
        if (m_spRecord->IsLastMotion() == 0)
            return false;
        if (!m_b4a && !m_b114)
            return false;
        if (m_spRecord->m_spSkill->m_basic.m_kinds.m_bContinue && IsNearlyEqual(m_fChargeTime, 0))
        {
            ATL::CAtlArray<Unk_MyPCKeyId> aKeys;
            reinterpret_cast<CKeyTable*>(CKeyTable::GetInstance())->FUN_14142c6c0(aKeys, m_spRecord->m_nSkillId);
            for (unsigned i = 0; i < aKeys.GetCount(); i++)
            {
                if (static_cast<Unk_SsMove*>(m_pOwner->FUN_14166d240())->IsKeyDown(aKeys[i]))
                    return false;
            }
        }
    }
    if (!m_spRecord->GetMotionData()->m_property.m_strSelfInputCombo.IsEmpty())
    {
        if (!m_b114)
        {
            if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xdf))
            {
                const MS2Ptr<CSkillRecord>& pRecord = m_spRecord;
                if (spNext->m_spSkill->m_nId == pRecord->m_spSkill->m_nId || pRecord->m_spLevel->m_combo.IsOutputSkill(spNext->m_spSkill->m_nId) != 0)
                    return false;
            }
            else
            {
                if (spNext->m_spSkill->m_nId == m_spRecord->m_spSkill->m_nId)
                    return false;
            }
        }
        else if (!m_b4a)
        {
            if (spNext->m_spSkill->m_nId != m_spRecord->m_spSkill->m_nId)
                return false;
        }
    }
    if (m_b115)
    {
        const MS2Ptr<CSkillRecord>& pRecord = m_spRecord;
        if (spNext->m_spSkill->m_nId == pRecord->m_spSkill->m_nId)
            return false;
        if (pRecord->m_spLevel->m_combo.IsOutputSkill(spNext->m_spSkill->m_nId) != 0)
            return false;
    }
    return true;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1417eed70, StateSkill, FUN_1417eed70, 1830, 0xCD4C5F92);

// Chains the queued cast in the last motion of the running one (on a combo input, a chain type, a held chain or the
// charge release): the self combo, the hold attack and the continue rules (as in FUN_1417eed70) or an auto change
// back into the same skill and level can veto it; else the queued cast is started (its charge flag from its level)
// and the running cast finishes.
// MS2-FUNCTIONAL: written from the call sequence.
// @0x1417ef4a0
void StateSkill::FUN_1417ef4a0()
{
    if (!m_b49 && !m_b116 && m_nChainType == 0 && !m_b112)
        return;
    if (m_spRecord->IsEndedOrLastMotion() == 0)
        return;
    if (FUN_1417b8340() == 0)
        return;
    if (m_spNext == NULL)
        return;
    int bChain = 1;
    int nNextId = m_spNext->m_spSkill->GetId();
    int nId = m_spRecord->m_spSkill->GetId();
#ifndef MS2_GMS2
    SkillMotionData* pMotion = m_spRecord->GetMotionData();
    if (pMotion != NULL && !pMotion->m_strSelfInputCombo.IsEmpty())
#else   // MS2_GMS2
    if (!m_spRecord->GetMotionData()->m_property.m_strSelfInputCombo.IsEmpty())
#endif  // !MS2_GMS2
    {
        if ((m_b49 || m_b112) && !m_b116)
        {
            if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca))
            {
                if (nNextId == nId)
                    bChain = 0;
                else if (m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockA4.IsOutputSkill /*GMS2 m_combo.IsOutputSkill*/(nNextId) != 0)
                    bChain = 0;
            }
            else if (nNextId == nId)
            {
                bChain = 0;
            }
        }
        else if (!m_b49 && m_b116)
        {
            if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca))
            {
                if (nNextId != nId)
                {
                    if (m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockA4.IsOutputSkill /*GMS2 m_combo.IsOutputSkill*/(nNextId) == 0)
                        bChain = 0;
                }
            }
            else if (nNextId != nId)
            {
                bChain = 0;
            }
        }
    }
    if (m_b111 && (m_b112 || m_b49))
    {
        if (nNextId == nId)
            bChain = 0;
        else if (m_bLoop && !m_b112 && m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockA4.IsOutputSkill /*GMS2 m_combo.IsOutputSkill*/(nNextId) != 0)
            bChain = 0;
    }
    if (m_b115)
    {
        if (nNextId == nId)
            bChain = 0;
        if (m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockA4.IsOutputSkill /*GMS2 m_combo.IsOutputSkill*/(nNextId) != 0)
            bChain = 0;
    }
    if (!m_b11e)
    {
        int eAuto = m_spRecord->m_spSkill /*GMS2 m_spLevel*/->m_blockB0.m_eAutoChange /*GMS2 m_changeSkill.m_eAutoChange*/;
        if (eAuto != 0)
        {
            MyPC* pMy = static_cast<MyPC*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetLocalPlayer());
            if (pMy != NULL)
            {
                int nSkillId = nId;
                unsigned short nLevel = m_spRecord->m_spLevel->GetLevel();
                pMy->FUN_141526c80(nSkillId, nLevel);
                if (nSkillId == nNextId && (unsigned)nLevel == m_spNext->m_spLevel->GetLevel())
                    bChain = 0;
            }
        }
    }
    if (bChain)
    {
        m_pOwner->vfunc_100(m_spNext, 0);
        MyPC* pMy = static_cast<MyPC*>(reinterpret_cast<Unk_SsWorld*>(WorldService::GetInstance())->GetLocalPlayer());
#ifndef MS2_GMS2
        if (pMy != NULL && m_spNext->m_nA8 != 0)
            pMy->GetSkillSystem()->FUN_141765a70(m_spNext->m_nA8);
        m_spNext->m_bAD = false;
        if ((m_spNext.get() ? true : false) && ((SkillLevelData*)m_spNext->m_spLevel ? true : false))
            m_spNext->m_bAD = m_spNext->m_spLevel->HasSequenceName();
        if (m_spNext->m_bAD)
            m_spRecord->FUN_141759fc0();
        StopCastingBar(true);
        if (m_pOwner->vfunc_102(m_spNext))
#else   // MS2_GMS2
        if (pMy != NULL && m_spNext->m_nA8 != 0)
        {
            int nError = 0;
            pMy->GetSkillSystem()->FUN_141765a70(m_spNext->m_nA8, &nError);
        }
        int nRemap = 0;
        if (m_spNext.get() != 0 && (SkillLevelData*)m_spNext->m_spLevel != NULL)
            nRemap = m_spNext->m_spLevel->HasSequenceName() != 0;
        if (nRemap)
            m_spRecord->FUN_141759fc0();
        StopCastingBar(true);
        if (m_pOwner->vfunc_102(m_spNext, nRemap))
#endif  // !MS2_GMS2
            m_spNext = 0;
    }
}
MS2_REPLACE_METHOD(0x1417ef4a0, StateSkill, FUN_1417ef4a0, 1843, 0xD30C901D);

// Keeps the caster on the node of the object the cast is attached to (feature 0xae): the caster takes the node's
// world rotation and position; when the object is gone, dead or not an npc the caster leaves the state (6).
// @0x1417efbe0
int StateSkill::FUN_1417efbe0()
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xae))
        return 0;
    if (m_spRecord == NULL)
        return 0;
    if (m_spRecord->m_nB0 == 0)
        return 0;
    efd::SmartPointer<NiAVObject> spNode = NULL;
    PCBase* pTarget = (PCBase*)reinterpret_cast<void*>(WorldService::GetInstance()->FUN_141bd1200(m_spRecord->m_nB0));
    if (pTarget != NULL)
        spNode = pTarget->FUN_1416757c0(m_spRecord->m_strB8);
    if ((bool)(NiAVObject*)spNode && pTarget != NULL && pTarget->IsDead() == 0
        && pTarget->GetClassID() == 0x6200028)
    {
        efd::Point3 kRot;
        if (reinterpret_cast<const efd::Matrix3&>(spNode->GetWorldRotate()).ToEulerAnglesXYZ(kRot.x, kRot.y, kRot.z))
        {
            kRot *= -57.2957764f;
            m_pOwner->vfunc_21(kRot);
        }
        efd::Point3 kPos = reinterpret_cast<const efd::Point3&>(spNode->GetWorldTranslate());
        m_pOwner->vfunc_19(kPos);
    }
    else
    {
        m_pOwner->vfunc_59(6, 0, 0x22, 0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1417efbe0, StateSkill, FUN_1417efbe0, 778, 0x4588DED1);

// @0x1417efef0
int StateSkill::FUN_1417efef0()
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xca))
        return 0;
    if (m_spRecord == NULL)
        return 0;
    if (m_n10 != 0x3c)
        return 0;
    if (!m_b48)
    {
        Unk_MagicModelMapPtr spModels = reinterpret_cast<CMagicService*>(FUN_1410a7630())->FindCasterModels(m_spRecord->m_nCastId);
        if (m_spRecord->m_magics.IsEmpty() && (spModels == NULL || spModels->IsEmpty()))
        {
            m_b116 = true;
            m_b49 = true;
            m_b112 = true;
            m_b48 = true;
            m_bLoop = true;
            m_nAttack = 0;
            m_fStartTime = static_cast<float>(TSingleton<CMainSystem>::GetInstance()->GetGameTime());
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1417efef0, StateSkill, FUN_1417efef0, 373, 0x43743998);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb7de0-0x142cb7f50 .text$yd
