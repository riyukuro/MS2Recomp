// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateHit / StateHitNPC, the actor state of an actor that got
// hit: plays the hit animation (a fly-away "Jump_FlyDamg_A" while the hit lifts the actor, else the "Damg_C" / record
// animation) and leaves the state when the hit timer or the animation runs out. See statehit.h.
// MS2-UNIT: ?\statehit.cpp
// MS2-RANGE: 0x1417ca270-0x1417cb9c0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statehit.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <efd/Point3.h>
#include <efd/utf8string.h>
#include <egf/EntityID.h>
#include <egmAnimation/AnimationService.h>

#include "statehit.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/statefall.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/gameobjectcontroller.h"
#include "ms2/placeholder/cmainsystem.h"

// ---- unit-local views of the exe objects and unrecovered callees ----

bool IsNearlyEqual(float a, float b);                                   // 0x14028d470 approx equal
CString FUN_1409a2360(const char* psz, int n);                          // 0x1409a2360 CString from text
float GetAnimationDuration(const egf::EntityID& kId, CString strName);         // 0x14099eb30 the animation length in seconds
class Unk_AnimSvc* GetAnimationService();   // C3: was GetAnimationService

// The physics body of the actor: the fly-away lift.

// The actor's buffs (PCBase::FUN_14166d240).
#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, the return type of Unk_PCMove::GetMoveDirection

#ifdef MS2_GMS2
#include "ms2/placeholder/ms2ptr_impl.h"
#endif  // MS2_GMS2
class Unk_PCMove { public: Vector3 GetMoveDirection(); Vector3 GetPressedMoveDirection(); bool IsActionKeyPressed(int nKey); };   // C3: view of the real class (unit_141682f80)

// The owner's vtable up to slot 22: slot 18 returns the position as an efd::Point3 straight into the local, slot 22
// takes the direction by value.
class Unk_ShOwnerSlots
{
public:
#define MS2_SH_SLOTS(a, b, c, d, e, f) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e(); virtual void vfunc_##f();
    MS2_SH_SLOTS(0, 1, 2, 3, 4, 5) MS2_SH_SLOTS(6, 7, 8, 9, 10, 11) MS2_SH_SLOTS(12, 13, 14, 15, 16, 17)
#undef MS2_SH_SLOTS
    virtual efd::Point3 vfunc_18();                                                  // 18 0x14166bbe0
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(efd::Point3 kDir);                                         // 22
};

// @0x1417ca270
StateHit::StateHit(PCBase* pOwner) : State(pOwner)
{
    FUN_1417cb1d0();
}

// @0x1417ca300
StateHit::~StateHit()
{
}

// @0x1417ca370
void StateHit::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    FUN_1417cb1d0();
    float fSpeed = 1.0f;
    StateHitData* pHit = dynamic_cast<StateHitData*>(pData);
    if (pHit)
    {
        fSpeed = pHit->m_f18;
        m_f9c = pHit->m_f1c;
        m_fA4 = pHit->m_f24;
        m_fA8 = pHit->m_f20;
#ifndef MS2_GMS2
        double dDuration = m_fA4;
        m_fA0 = (float)(dDuration + reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime());
#else   // MS2_GMS2
        m_fA0 = (float)(reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime() + m_fA4);
#endif  // !MS2_GMS2
        m_fB0 = pHit->m_f28;
        m_nB4 = pHit->m_n2c;
        m_fAc = m_pOwner->vfunc_18().z;
        m_nB8 = 0;
        m_nBc = pHit->m_n30;
        m_strC0 = pHit->m_str;
    }
    m_timer.Reset();
    if (!IsNearlyEqual(m_fB0, 0))
    {
        m_strAnim = (const char*)FUN_1409a2360("Jump_FlyDamg_A", 0);
        Unk_PCBaseBody* pBody = m_pOwner->GetPhysicsBody();
        reinterpret_cast<GameObjectController*>(pBody)->EndLift();
        reinterpret_cast<GameObjectController*>(pBody)->StartLift(m_fA4, m_fB0, m_fAc);
    }
    else
    {
        m_strAnim = m_pOwner->vfunc_123(0x35);
    }
    if (!m_strC0.IsEmpty())
    {
        efd::utf8string kName((const char*)FUN_1409a2360((const char*)m_strC0, 0));
        if (m_pOwner->HasAnimSequence(kName.c_str()))
            m_strAnim = kName;
    }
    if (m_pOwner->HasAnimSequence(m_strAnim.c_str()))
    {
        m_pOwner->PlayAnimation(m_strAnim, fSpeed, true, false);
        float fLength = GetAnimationDuration(m_pOwner->GetEntityID(), CString(m_strAnim.c_str()));
        m_timer.Start((int)(fLength * 1000.0f * 0.7f));
    }
    else
    {
        ((efd::utf8string*)(void*)(&m_strAnim))->clear();
    }
    m_bC8 = false;
}

// @0x1417ca8a0
void StateHit::vfunc_3(double fTime)
{
    efd::Point3 kDir = efd::Point3::ZERO;
#ifndef MS2_GMS2
    m_pOwner->vfunc_68(&kDir, fTime, 0, 0, 0);
#else   // MS2_GMS2
    m_pOwner->vfunc_68((void*)&kDir, fTime, 0, 0, 0);
#endif  // !MS2_GMS2
    if (0.0f < m_fEndTime)
    {
        if (reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime() >= m_fEndTime)
        {
            if (m_nB4 != 0)
                m_pOwner->PlayAnimation("Damg_C", 1.0f, false, false);
            else
                m_pOwner->vfunc_59(1, 0, 0, 0);
        }
    }
}

// @0x1417caa10
void StateHit::vfunc_5(int n)
{
    State::vfunc_5(n);
    if (m_pOwner != 0)
    {
        Unk_PCBaseBody* pBody = m_pOwner->GetPhysicsBody();
        if (pBody != 0)
            reinterpret_cast<GameObjectController*>(pBody)->EndLift();
    }
    m_bC8 = true;
}

// @0x1417caa80
void StateHit::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    if (((efd::utf8string*)&static_cast<class efd::utf8string const&>(m_strAnim))->empty())
        m_pOwner->vfunc_59(1, 0, 0, 0);
}

// @0x1417caaf0
void StateHit::EndOfSequence(NiActorManager* pkManager, unsigned int eSequenceID, NiControllerSequence* pkSeq,
    float fEventTime)
{
    if (eSequenceID == static_cast<NiActorManager*>(pkManager)->GetTargetAnimation())
    {
        Unk_FallAnimSvc* pSvc = ((class Unk_FallAnimSvc*)GetAnimationService());
        int nDamg = ((egmAnimation::AnimationService*)pSvc)->GetAnimationIdFromName(m_pOwner->GetEntityID(), "Damg_C");
        int nFly = ((egmAnimation::AnimationService*)pSvc)->GetAnimationIdFromName(m_pOwner->GetEntityID(), "Jump_FlyDamg_A");
        if ((IsNearlyEqual(m_fA4, 0) && IsNearlyEqual(m_f9c, 0)) || (int)eSequenceID == nDamg)
        {
            m_pOwner->vfunc_59(1, 0, 0, 0);
        }
        else
        {
            if (nFly == (int)eSequenceID)
                m_pOwner->PlayAnimation("Jump_FlyDamg_A", 1.0f, true, false);
            m_fEndTime = m_fA0 + m_f9c;
        }
    }
}

// @0x1417cad10
void StateHit::vfunc_8(double fTime)
{
    Unk_PCBaseBody* pBody = m_pOwner->GetPhysicsBody();
    if (pBody != 0 && reinterpret_cast<GameObjectController*>(pBody)->IsLift() != 0 && reinterpret_cast<GameObjectController*>(pBody)->IsLiftFalling() == 0)
        return;
    State::vfunc_8(fTime);
    static int s_nSkill = *Client::Constants::GetInstance()->EscapeHitMethodSkill.Get();
    static int s_nJump = *Client::Constants::GetInstance()->EscapeHitMethodJump.Get();
    static int s_nMove = *Client::Constants::GetInstance()->EscapeHitMethodMove.Get();
    static int s_nKeyIsDown = *Client::Constants::GetInstance()->EscapeHitMoveKeyIsDown.Get();
    if (m_pOwner->vfunc_63() == 0)
        return;
    Unk_PCMove* pBuff = (Unk_PCMove*)m_pOwner->FUN_14166d240();
    if (s_nKeyIsDown != 0)
        reinterpret_cast<Unk_ShOwnerSlots*>(m_pOwner)->vfunc_22(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(pBuff->GetMoveDirection())));
    else
        reinterpret_cast<Unk_ShOwnerSlots*>(m_pOwner)->vfunc_22(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(pBuff->GetPressedMoveDirection())));
    if (s_nMove != 0 && m_pOwner->FUN_1416749c0())
        m_pOwner->vfunc_59(2, 0, 0, 0);
    else if (s_nJump != 0 && m_pOwner->vfunc_99(0) == 0 && pBuff->IsActionKeyPressed(0x493e1))
        m_pOwner->vfunc_59(6, 0, 0, 0);
    else if (s_nSkill != 0)
        FUN_1417b9460 /*GMS2 UseNextSkill*/();
    reinterpret_cast<Unk_ShOwnerSlots*>(m_pOwner)->vfunc_22(efd::Point3::ZERO);
}

// @0x1417cb120
int StateHit::vfunc_36()
{
    if (m_timer.IsRunning() != 0)
        return 0;
    else
        return 1;
}

// @0x1417cb160
int StateHit::FUN_1417cb160()
{
    float fNow = (float)reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime();
    if (fNow < m_fA0 && !IsNearlyEqual(m_fB0, 0))
        return 0;
    return 1;
}

// @0x1417cb1d0
void StateHit::FUN_1417cb1d0()
{
    m_fEndTime = 0;
    m_f9c = 0;
    m_fA0 = 0;
    m_fA4 = 0;
    m_fAc = 0;
    m_fB0 = 0;
    m_nB4 = 0;
    m_nB8 = 0;
    m_fA8 = 0;
    m_nBc = 0;
    m_strC0.Empty();
}

// @0x1417cb2a0
int StateHit::HasHitDuration()
{
    return !IsNearlyEqual(m_fA4, 0);
}

// @0x1417cb2f0
int StateHit::GetPushPriority()
{
    return m_nBc;
}

// @0x1417cb310
StateHitNPC::StateHitNPC(PCBase* pOwner) : State(pOwner)
{
    FUN_1417cb730();
}

// @0x1417cb370
StateHitNPC::~StateHitNPC()
{
}

// @0x1417cb3a0
void StateHitNPC::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    FUN_1417cb730();
    StateHitData* pHit = dynamic_cast<StateHitData*>(pData);
    if (pHit)
    {
        m_f44 = pHit->m_f1c;
        m_f58 = pHit->m_f28;
        m_n5c = pHit->m_n2c;
        m_f50 = pHit->m_f24;
        m_f4c = m_f50 + (float)reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime();
        m_f54 = m_pOwner->vfunc_18().z;
        m_n40 = pHit->m_n30;
    }
}

// @0x1417cb4c0
void StateHitNPC::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    FUN_1417cb7b0();
    if (0.0f < m_fEndTime)
    {
        if (reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime() >= m_fEndTime)
        {
            if (m_n5c == 0)
            {
                m_pOwner->vfunc_59(1, 0, 0, 0);
            }
            else
            {
                efd::utf8string kName("Damg_C");
                m_pOwner->PlayAnimation(kName, 1.0f, false, false);
            }
        }
    }
}

// @0x1417cb5d0
void StateHitNPC::EndOfSequence(NiActorManager* pkManager, unsigned int eSequenceID, NiControllerSequence* pkSeq,
    float fEventTime)
{
    if (eSequenceID == static_cast<NiActorManager*>(pkManager)->GetTargetAnimation())
    {
        Unk_FallAnimSvc* pSvc = ((class Unk_FallAnimSvc*)GetAnimationService());
        int nDamg = ((egmAnimation::AnimationService*)pSvc)->GetAnimationIdFromName(m_pOwner->GetEntityID(), "Damg_C");
        if ((IsNearlyEqual(m_f4c, 0) && IsNearlyEqual(m_f44, 0)) || (int)eSequenceID == nDamg)
            m_pOwner->vfunc_59(1, 0, 0, 0);
        else
            m_fEndTime = m_f4c + m_f44;
    }
}

// @0x1417cb730
void StateHitNPC::FUN_1417cb730()
{
    m_f44 = 0;
    m_fEndTime = 0;
    m_f4c = 0;
    m_f50 = 0;
    m_f54 = 0;
    m_f58 = 0;
    m_n5c = 0;
    m_n40 = 0;
}

// @0x1417cb7b0
void StateHitNPC::FUN_1417cb7b0()
{
    float fNow = (float)reinterpret_cast<CMainSystem*>(((void*)TSingleton<CMainSystem>::GetInstance()))->GetGameTime();
    float fZ = m_f54;
    if (fNow < m_f4c)
    {
        float f = 1.0f - (m_f4c - fNow) / m_f50;
        fZ = fZ - 4.0f * m_f58 * f * (f - 1.0f);
    }
    efd::Point3 kPos = reinterpret_cast<Unk_ShOwnerSlots*>(m_pOwner)->vfunc_18();
    kPos.z = fZ;
    m_pOwner->vfunc_19(kPos);
}

// ---- inline virtuals ----

int StateHit::vfunc_15() { return 1; }                                  // @0x1417cb950
int StateHit::vfunc_1() { return 0xd; }                                 // @0x1417cb960
int StateHitNPC::vfunc_1() { return 0xd; }                              // @0x1417cb970
bool StateHit::vfunc_32() { return m_bC8; }                             // @0x1417cb980
void StateHit::vfunc_33(bool b) { m_bC8 = b; }                          // @0x1417cb9a0
