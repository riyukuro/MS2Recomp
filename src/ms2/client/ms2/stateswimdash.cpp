// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateSwimDash, the actor state of a player dashing
// through water: steers with the move direction, plays the dash animation and a looping effect. See stateswimdash.h.
// MS2-UNIT: ?\stateswimdash.cpp
// MS2-RANGE: 0x1417fb5c0-0x1417fc010 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\stateswimdash.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <new>
#include <egf/Entity.h>
#include <efd/utf8string.h>

#include "stateswimdash.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/movespeed_gms2.h"
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/gameobjectcontroller.h"

// ---- unit-local views of the exe objects and unrecovered callees --------------------------------------------------------

class Unk_PCBaseBody;
int FUN_140b7f6a0(void* pSvc, const egf::EntityID& kId);   // 0x140b7f6a0 sequence id of the model

#ifdef MS2_GMS2
#include "ms2/placeholder/animsequence_gms2.h"
void FUN_141275260(int nStringId, int nA, int nB);                      // the system notice of a string id
int PlaySystemSound(const CString& strSound, const CString& strArg);    // play a ui sound
extern CString DAT_143aea1c8;                                           // sound: not enough stamina
#endif  // MS2_GMS2
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();                                     // 0x141b6f910 the animation service
class WorldService   // C3: member view for the former free stand-ins
{
public:
    int GetObjectKind(class Unk_WsC_GameObj*);
    static class WorldService* GetInstance();
};

namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }   // C3: view of clientconstants.h; Value<float>::Get() is 0x140298f40
// The config constants singleton: the dash speed at +0x56a8.
class Unk_SwimScale { public: };
class Unk_SwimConsts
{
public:
    char m_pad[0x56a8 /*GMS2 0x5d60*/];
    Unk_SwimScale m_scale;
};
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2

// The actor's buff set: the movement direction and the buff tests.
#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, the return type of Unk_PCMove::FUN_141683900
class Unk_PCMove { public: Vector3 FUN_141683900(); bool IsActionKeyPressed(int nKey); bool IsActionKeyDown(int nKey); };   // C3: view of the real class (unit_141682f80)

// The input / skill tables of the dash check.
void* FUN_14025e7c0();   // C3: the input key handler (was declared returning CInputKeyHandler*)
class CKeyTable { public: int IsSkillKeyDown(int); }; class Unk_SwimSkillTbl : public CKeyTable { };
class Unk_SoundSink* GetKeyTable();   // C3: the Unk_SwimSkillTbl (calls cast back)

// The owner's vtable up to slot 68: slots 22 and 68 take their point by value (the exe passes a pointer to a copy).
class Unk_SdOwnerSlots
{
public:
#define MS2_SD_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_SD_SLOTS(0, 1, 2, 3, 4) MS2_SD_SLOTS(5, 6, 7, 8, 9) MS2_SD_SLOTS(10, 11, 12, 13, 14) MS2_SD_SLOTS(15, 16, 17, 18, 19)
    virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(efd::Point3 kDir);                                        // 22 takes the direction by value
    virtual void vfunc_23(); virtual void vfunc_24();
    MS2_SD_SLOTS(25, 26, 27, 28, 29) MS2_SD_SLOTS(30, 31, 32, 33, 34)
    MS2_SD_SLOTS(35, 36, 37, 38, 39) MS2_SD_SLOTS(40, 41, 42, 43, 44) MS2_SD_SLOTS(45, 46, 47, 48, 49)
    MS2_SD_SLOTS(50, 51, 52, 53, 54) MS2_SD_SLOTS(55, 56, 57, 58, 59) MS2_SD_SLOTS(60, 61, 62, 63, 64)
    virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67 /*GMS2 vfunc_67(); virtual void gms_slot_68*/();
#undef MS2_SD_SLOTS
    virtual bool vfunc_68(efd::Point3 kMove, double fTime, int b, unsigned c, int d);   // 68 0x14166e100
};

// @0x1417fb5c0
StateSwimDash::StateSwimDash(PCBase* pOwner) : StateMoveSkill(pOwner)
{
    m_nEffect = 0;
    m_n44 = 0x1c;
    m_nFallbackState = 0x1b;
}

// @0x1417fb620
StateSwimDash::~StateSwimDash()
{
    StopEffect();
}

// @0x1417fb670
void StateSwimDash::vfunc_4(StateData* pData)
{
    StateMoveSkill::vfunc_4(pData);
    FUN_1417fbec0();
    MyPC* pPC = FUN_1417b84b0();
    if (pPC != 0)
        reinterpret_cast<PC*>(pPC)->SendRequestCube();
}

// @0x1417fb6d0
void StateSwimDash::vfunc_5(int n)
{
    StateMoveSkill::vfunc_5(n);
    Unk_Vec4 /*GMS2 MoveSpeeds*/* pSpeed = (Unk_Vec4 /*GMS2 MoveSpeeds*/*)m_pOwner->FUN_141671920();
    m_pOwner->FUN_141671960(pSpeed->m_z);
    StopEffect();
}

// @0x1417fb730
void StateSwimDash::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    if (FUN_1417df6a0() == 0)
    {
#ifndef MS2_GMS2
        CSkillSystem::FUN_141769440(7);
#else   // MS2_GMS2
        FUN_141275260(0x48, 1, 0);
        PlaySystemSound(DAT_143aea1c8, "");
#endif  // !MS2_GMS2
        return;
    }
    if (m_pOwner->vfunc_63() == 0)
        return;
    efd::Point3 kDir = m_pOwner->CalcMoveDirectionNoYaw(static_cast<const efd::Point3&>(m_pOwner->FUN_14123c360()));
    efd::Point3 kVel = kDir * m_pOwner->vfunc_95();
    efd::Point3 kMove = kVel * (float)fTime;
    m_pOwner->FUN_141671960(*reinterpret_cast<Common::Constants::Value<float>*>(&((class Unk_SwimConsts*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_scale)->Get());
    reinterpret_cast<GameObjectController*>(m_pOwner->GetPhysicsBody())->SetKVelocity(kVel);
    reinterpret_cast<Unk_SdOwnerSlots*>(m_pOwner)->vfunc_68(kMove, fTime, 0, 0, 0);
}

// @0x1417fb910
void StateSwimDash::vfunc_8(double fTime)
{
    StateMoveSkill::vfunc_8(fTime);
    MyPC* pPC = FUN_1417b84b0();
    if (pPC == 0)
        return;
    if (m_pOwner->vfunc_63() == 0)
        return;
    if (m_pOwner->FUN_141675ed0() != 0)
    {
        Unk_PCMove* pBuff = (Unk_PCMove*)m_pOwner->FUN_14166d240();
        Vector3 kDir = pBuff->FUN_141683900();
        reinterpret_cast<Unk_SdOwnerSlots*>(m_pOwner)->vfunc_22(reinterpret_cast<const efd::Point3&>(kDir));
        if (pBuff->IsActionKeyPressed(0x30d41))
        {
            pPC->TryUseChairOrBed(1, 0);
        }
        else if (pBuff->IsActionKeyPressed(0x30d42))
        {
            pPC->TryUseChairOrBed(2, 0);
        }
        else if (m_pOwner->FUN_141671a30() != 0 && pBuff->IsActionKeyDown(0x493e1))
        {
            m_pOwner->vfunc_59(6, 0, 0x25, 0);
        }
        else if (!m_pOwner->FUN_1416749c0())
        {
            m_pOwner->vfunc_59(1, 0, 0, 0);
        }
    }
    else
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
    }
}

// @0x1417fbb50
void StateSwimDash::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    int nSeq = FUN_140b7f6a0(reinterpret_cast<void*>(FUN_141b6f910()), m_pOwner->GetEntityID());
    efd::utf8string strAnim;
    PCBase* pPC = FUN_1417b8370();
    if (pPC != 0)
        reinterpret_cast<PC*>(pPC)->GetSwimAnimName(strAnim, 0x32);
    if (((efd::utf8string*)&static_cast<class efd::utf8string const&>(strAnim))->empty())
    {
        if (!m_pOwner->FUN_14166de90(0x32, nSeq))
            strAnim = m_pOwner->vfunc_123(0x32);
    }
    bool bPlayed = false;
    if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(strAnim))->empty())
    {
        Unk_Vec4 /*GMS2 MoveSpeeds*/* pSpeed = (Unk_Vec4 /*GMS2 MoveSpeeds*/*)m_pOwner->FUN_141671920();
        vfunc_10(m_pOwner->vfunc_95(), pSpeed->m_w /*GMS2 m_swim*/, pSpeed->m_y, 1.0f, 0);
        bPlayed = m_pOwner->PlayAnimation(strAnim, m_pOwner->FUN_1416713c0(), false, false);
    }
    if (bPlayed)
        FUN_1417fbec0();
}

// @0x1417fbd70
void StateSwimDash::vfunc_10(float a, float b, float c, float d, int e)
{
    int nOut = 0;
    m_pOwner->FUN_141670d80(m_pOwner->vfunc_115(a, b, c, d, e, &nOut));
}

// @0x1417fbe00
int StateSwimDash::vfunc_36()
{
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyDown(0x49401, false, 0))
        return 1;
    if (m_spData.get() != 0)
    {
        return reinterpret_cast<Unk_SwimSkillTbl*>(GetKeyTable())->IsSkillKeyDown(m_spData->m_nSkill);
    }
    return 0;
}

// @0x1417fbe80
void StateSwimDash::StopEffect()
{
    if (m_nEffect != 0)
    {
        reinterpret_cast<CEffectService*>(((void*)TSingleton<CEffectService>::GetInstance()))->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
    }
}

// @0x1417fbec0
void StateSwimDash::FUN_1417fbec0()
{
    StopEffect();
    PCBase* pPC = FUN_1417b8370();
    if (pPC != 0)
    {
        Unk_EffectQuery query;
        query.m_strName = static_cast<PC*>(pPC)->GetSwimEffectName(0x32);
        query.m_nObject = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetObjectKind((class Unk_WsC_GameObj*)(m_pOwner));
        query.SetActor(pPC->GetObjectId());
        m_nEffect = reinterpret_cast<CEffectService*>(((void*)TSingleton<CEffectService>::GetInstance()))->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(static_cast<NoticeMessage*>(&query)));
    }
}

// @0x1417fbff0
int StateSwimDash::vfunc_14()
{
    return 0;
}

// @0x1417fc000
int StateSwimDash::vfunc_1()
{
    return 0x1c;
}
