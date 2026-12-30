// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateWalk / StateWalkNPC, the actor states of a walking
// player and of a walking npc: pick the gait (walk / run / sprint / swim-walk), set the move speed, steer in the move
// direction and play the matching animation. See statewalk.h.
// MS2-UNIT: ?\statewalk.cpp
// MS2-RANGE: 0x1417ff730-0x141801030 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statewalk.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <new>
#include <egf/Entity.h>
#include <efd/utf8string.h>
#include <efd/SmartPointer.h>

#include "statewalk.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/cubecraft_2.h"
#include "ms2/unnamed/unit_140ad1860.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/client/ms2/gameobjectcontroller.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/movespeed_gms2.h"
#endif  // MS2_GMS2

// ---- unit-local views of the exe objects and unrecovered callees --------------------------------------------------------

struct Unk_MagicRidee* FUN_141468360(struct Unk_MagicEntity*);   // C3: was FUN_141468360
float FUN_14059d930(float f);                              // 0x14059d930 fabs
__int64 FUN_14028d260(float f);                                // 0x14028d260 round to ms
class Unk_CubeSelection;
        // the cube selection is in the craft mode

// The animation service: the sequence id of the model / the model's animation name by the entity id.
struct Unk_EmModelLoader   // C3: as equipmodel.cpp defines it
{

    efd::utf8string GetCurrentSequenceName(const egf::EntityID& kId);
};
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();
int FUN_140b7f6a0(void* pSvc, const egf::EntityID& kId);   // C3: the real free function (def in statebannerdata)

#ifdef MS2_GMS2
#include "ms2/placeholder/animsequence_gms2.h"
#endif  // MS2_GMS2

// The replay / spectator mode flag, the key-binding config and the controller input readings.
class Unk_LaunchOptions { public: bool IsOptimizeUserSync(); };   // replay / spectator mode (unit_1406aee80)
class Unk_LaunchOptions* GetLaunchOptions();   // C3: was GetLaunchOptions
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
MS2InputService* FUN_140a58540();
class Unk_WkOption { public: char m_pad[0xc]; int m_n0c; };
struct Unk_GpState* GetGamepadState(class Unk_GpSettings*);   // C3: was GetGamepadState
class CGameOption;

// The actor's buff set: the movement direction and the buff tests.
#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, the return type of Unk_PCMove::FUN_141683900
class Unk_PCMove { public: Vector3 FUN_141683900(); bool IsActionKeyPressed(int nKey); bool IsActionKeyDown(int nKey); bool IsActionKeyReleased(int nKey); };   // C3: view of the real class (unit_141682f80)

// The owner's vtable up to slot 68, which takes the move by value (the exe passes a pointer to a copy).
class Unk_WkOwnerSlots
{
public:
#define MS2_WK_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_WK_SLOTS(0, 1, 2, 3, 4) MS2_WK_SLOTS(5, 6, 7, 8, 9) MS2_WK_SLOTS(10, 11, 12, 13, 14) MS2_WK_SLOTS(15, 16, 17, 18, 19)
    virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(efd::Point3 kDir);                                        // 22 takes the direction by value
    virtual void vfunc_23(); virtual void vfunc_24();
    MS2_WK_SLOTS(25, 26, 27, 28, 29) MS2_WK_SLOTS(30, 31, 32, 33, 34)
    MS2_WK_SLOTS(35, 36, 37, 38, 39) MS2_WK_SLOTS(40, 41, 42, 43, 44) MS2_WK_SLOTS(45, 46, 47, 48, 49)
    MS2_WK_SLOTS(50, 51, 52, 53, 54) MS2_WK_SLOTS(55, 56, 57, 58, 59) MS2_WK_SLOTS(60, 61, 62, 63, 64)
    virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67 /*GMS2 vfunc_67(); virtual void gms_slot_68*/();
#undef MS2_WK_SLOTS
    virtual bool vfunc_68(efd::Point3 kMove, double fTime, int b, unsigned c, int d);   // 68 0x14166e100
};

class Unk_PCBaseBody;

// ---- StateWalk ----

// @0x1417ff730
StateWalk::StateWalk(PCBase* pOwner) : State(pOwner)
{
    m_n10 = 0x18;
    m_n4c = 0;
    m_fSpeed1 = 0;
    m_fSpeed2 = 0;
    m_n48 = 0;
    m_n4c = 0;
    m_n50 = 0;
}

// @0x1417ff7d0
StateWalk::~StateWalk()
{
}

// @0x1417ff800
void StateWalk::vfunc_4(StateData* pData)
{
    m_fSpeed1 = m_pOwner->vfunc_96();
    m_fSpeed2 = m_pOwner->vfunc_97();
    if (GetLaunchOptions()->IsOptimizeUserSync())
    {
        m_pOwner->CalcMoveDirectionNoYaw(m_pOwner->FUN_14123c360());
    }
    if (m_pOwner->FUN_141675ed0() != 0)
    {
        m_pOwner->vfunc_59(0x1b, 0, 0, 0);
    }
    else
    {
        Unk_Vec4* pSpeed = (Unk_Vec4*)m_pOwner->FUN_141671920();
        if (m_pOwner->FUN_141676b70() != 0)
            m_n10 = 0x17;
        if (m_n10 == 0x19)
        {
            m_pOwner->FUN_141671960(pSpeed->m_y);
        }
        else if (m_n10 == 0x18)
        {
            if (m_pOwner->GetClassID() == 0x6200045)
            {
                efd::SmartPointer<Ridee> spRidee(((class Ridee*)FUN_141468360((struct Unk_MagicEntity*)(m_pOwner))));
                if (spRidee)
                    m_pOwner->FUN_141671960(spRidee->GetRunSpeed());
            }
            else
            {
                m_pOwner->FUN_141671960(pSpeed->m_z);
            }
        }
        else if (m_n10 == 0x17)
        {
            if (m_pOwner->GetClassID() == 0x6200045)
            {
                efd::SmartPointer<Ridee> spRidee(((class Ridee*)FUN_141468360((struct Unk_MagicEntity*)(m_pOwner))));
                if (spRidee)
                    m_pOwner->FUN_141671960(spRidee->GetRideSpeed());
            }
            else
            {
                m_pOwner->FUN_141671960(pSpeed->m_z);
            }
        }
        else if (m_n10 == 0x1a)
        {
            m_pOwner->FUN_141671960(15.0f);
        }
        State::vfunc_4(pData);
    }
}

// @0x1417ffb40
void StateWalk::vfunc_5(int n)
{
    State::vfunc_5(n);
    m_n10 = 0x18;
    Unk_Vec4* pSpeed = (Unk_Vec4*)m_pOwner->FUN_141671920();
    m_pOwner->FUN_141671960(pSpeed->m_z);
}

// @0x1417ffba0
void StateWalk::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    if (m_pOwner->vfunc_63() == 0)
        return;
    Unk_Vec4* pSpeed = (Unk_Vec4*)m_pOwner->FUN_141671920();
    if (m_n10 == 0x19)
    {
        m_pOwner->FUN_141671960(pSpeed->m_y);
    }
    else if (m_n10 == 0x18)
    {
        if (m_pOwner->GetClassID() == 0x6200045)
        {
            efd::SmartPointer<Ridee> spRidee(((class Ridee*)FUN_141468360((struct Unk_MagicEntity*)(m_pOwner))));
            if (spRidee)
                m_pOwner->FUN_141671960(spRidee->GetRunSpeed());
        }
        else
        {
            m_pOwner->FUN_141671960(pSpeed->m_z);
        }
    }
    else if (m_n10 == 0x17)
    {
        if (m_pOwner->GetClassID() == 0x6200045)
        {
            efd::SmartPointer<Ridee> spRidee(((class Ridee*)FUN_141468360((struct Unk_MagicEntity*)(m_pOwner))));
            if (spRidee)
                m_pOwner->FUN_141671960(spRidee->GetRideSpeed());
        }
        else
        {
            m_pOwner->FUN_141671960(pSpeed->m_z);
        }
    }
    else if (m_n10 == 0x1a)
    {
        m_pOwner->FUN_141671960(15.0f);
    }
    efd::Point3 kDir = m_pOwner->CalcMoveDirectionNoYaw(m_pOwner->FUN_14123c360());
    efd::Point3 kVel = kDir * m_pOwner->vfunc_95();
    efd::Point3 kMove = kVel * (float)fTime;
    reinterpret_cast<GameObjectController*>(m_pOwner->GetPhysicsBody())->SetKVelocity(kVel);
    reinterpret_cast<Unk_WkOwnerSlots*>(m_pOwner)->vfunc_68(kMove, fTime, 0, 0, 0);
}

// @0x1417fff20
void StateWalk::vfunc_8(double fTime)
{
    State::vfunc_8(fTime);
    MyPC* pPC = FUN_1417b84b0();
    if (m_pOwner->vfunc_63() == 0)
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
        return;
    }
    Unk_PCMove* pBuff = (Unk_PCMove*)m_pOwner->FUN_14166d240();
    Vector3 kDir = pBuff->FUN_141683900();
    reinterpret_cast<Unk_WkOwnerSlots*>(m_pOwner)->vfunc_22(reinterpret_cast<const efd::Point3&>(kDir));
    if (m_pOwner->FUN_141676b70() != 0)
    {
        m_n10 = 0x17;
    }
    else if (m_n4c != 0)
    {
        m_n10 = 0x1a;
    }
    else if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd6))
    {
        int nY = abs(FUN_140a58540()->GetLeftStickYPercent());
        int nX = abs(FUN_140a58540()->GetLeftStickXPercent());
        int nStick = (std::max)(nX, nY);
        if (nStick > 0)
        {
            int nOld = m_n10;
            if (nStick <= ((class Unk_WkOption*)GetGamepadState((class Unk_GpSettings*)(reinterpret_cast<void*>(TSingleton<CGameOption>::GetInstance()))))->m_n0c)
                m_n10 = 0x19;
            else
                m_n10 = 0x18;
            m_n50 = nOld != m_n10 ? 1 : 0;
        }
        else
        {
            m_n10 = 0x18;
        }
    }
    else
    {
        m_n10 = 0x18;
    }
    if (pPC != 0 && pBuff->IsActionKeyPressed(0x30d41))
    {
        pPC->TryUseChairOrBed(1, 0);
        return;
    }
    if (pPC != 0 && pBuff->IsActionKeyPressed(0x30d42))
    {
        pPC->TryUseChairOrBed(2, 0);
        return;
    }
    if (m_pOwner->FUN_141671a30() != 0 && (pBuff->IsActionKeyDown(0x493e1) || m_n28 != 0))
    {
        m_n28 = 0;
        m_pOwner->vfunc_59(6, 0, 0x25, 0);
        return;
    }
    if (pBuff->IsActionKeyDown(0x493e5))
    {
        m_pOwner->vfunc_59(3, 0, 0, 0);
        return;
    }
    if (m_pOwner->FUN_141676b70() == 0 && pBuff->IsActionKeyDown(0x493ea) && m_pOwner->FUN_1416749c0())
    {
        m_n48 = 0;
        m_n10 = 0x19;
        m_n50 = 0;
        return;
    }
    if (pBuff->IsActionKeyReleased(0x493ea) && m_pOwner->FUN_1416749c0())
    {
        m_n48 = 1;
        m_n10 = 0x18;
        return;
    }
#ifndef MS2_GMS2
    if (FUN_1417b9460())
        return;
#else   // MS2_GMS2
    MS2Ptr<CSkillRecord> spSkill = m_pOwner->vfunc_104(true, true, false);
    if (spSkill != 0)
    {
        m_pOwner->vfunc_102(spSkill, 1);
        return;
    }
#endif  // !MS2_GMS2
    if (pPC != 0 && (pBuff->IsActionKeyDown(0x30d41) || TSingleton<CMouseController>::GetInstance()->FUN_140ad2220() != 0))
    {
        if (reinterpret_cast<PC*>(pPC)->FUN_141659b80(1, 0xbadf0a13, 90.0f) != 0)
        {
            if (reinterpret_cast<PCBase*>(pPC)->IsRiding() != 0)
            {
                MS2Ptr<RideOffActionTakeLR> spAction(new RideOffActionTakeLR(1));
                spAction->m_n2c = 0xbadf0a13;
                if (pPC->SendRequestRideMode1(spAction) != 0)
                    pPC->vfunc_59(1, 0, 0, 0);
            }
            else
            {
                pPC->TryUseChairOrBed(1, 0xbadf0a13);
            }
        }
        return;
    }
    if ((pPC != 0 && pBuff->IsActionKeyDown(0x30d42)) || TSingleton<CMouseController>::GetInstance()->FUN_140ad2260() != 0)
    {
        pPC->TryUseChairOrBed(2, 0xbadf0a13);
    }
    else if (!m_pOwner->FUN_1416749c0())
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
    }
}

// @0x141800580
void StateWalk::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    int bFalling = m_pOwner->FUN_141675ed0();
    static int s_nDelay = FUN_14028d260(sqrt(3.0f / FUN_14059d930(GameObjectController::GetGravity(true))));
    if (bFalling != 0)
    {
        m_pOwner->vfunc_59(0x1b, 0, 0, 0);
        return;
    }
    if (bFalling == 0 && m_pOwner->vfunc_99(s_nDelay) != 0)
    {
        m_pOwner->vfunc_59(5, 0, 0, 0);
        return;
    }
    int nKey = 0x1c;
    bool bForce = false;
    if (m_n10 == 0x19)
        m_n48 = 0;
    if (m_n48 == 0)
        nKey = 0x1d;
    PCBase* pPC = FUN_1417b8370();
    if (pPC != 0 && reinterpret_cast<PC*>(pPC)->IsInCubeMode() != 0)
    {
        if (((Unk_PCCubeCraft*)((Unk_CubeSelection*)(reinterpret_cast<PC*>(pPC)->GetCubeCraft())))->HasGuide2())
        {
            if (nKey == 0x1c)
                nKey = 0x38;
            else if (nKey == 0x1d)
                nKey = 0x39;
        }
    }
    if (m_n10 == 0x17)
        nKey = 0x1f;
    bool bChanged = !(m_pOwner->vfunc_96() == m_fSpeed1 && m_pOwner->vfunc_97() == m_fSpeed2 && m_n50 == 0);
    unsigned nSeq = FUN_140b7f6a0(FUN_141b6f910(), m_pOwner->GetEntityID());
    if (!m_pOwner->FUN_14166de90(nKey, nSeq) || bChanged)
    {
        Unk_Vec4 /*GMS2 MoveSpeeds*/ kSpeed = *(Unk_Vec4 /*GMS2 MoveSpeeds*/*)m_pOwner->FUN_141671920();
        if (m_pOwner->GetClassID() == 0x6200045)
        {
            efd::SmartPointer<Ridee> spRidee(((class Ridee*)FUN_141468360((struct Unk_MagicEntity*)(m_pOwner))));
            if (spRidee)
                kSpeed.m_z = spRidee->GetRunSpeed();
        }
        vfunc_10(m_pOwner->vfunc_95(), kSpeed.m_z, kSpeed.m_y, 1.0f, 0);
        m_fSpeed1 = m_pOwner->vfunc_96();
        m_fSpeed2 = m_pOwner->vfunc_97();
#ifndef MS2_GMS2
        efd::utf8string strAnim(m_pOwner->vfunc_123(nKey));
        m_pOwner->PlayAnimation(strAnim, m_pOwner->FUN_1416713c0(), bChanged, bForce);
#else   // MS2_GMS2
        m_pOwner->PlayAnimation(efd::utf8string(m_pOwner->vfunc_123(nKey)), m_pOwner->FUN_1416713c0(), bChanged, bForce);
#endif  // !MS2_GMS2
    }
}

// @0x141800a90
int StateWalk::vfunc_15()
{
    if (m_n48 == 0 || m_n10 == 0x19)
        return 0;
    else
    {
        return 1;
    }
}

// @0x141800ac0
void StateWalk::vfunc_10(float a, float b, float c, float d, int e)
{
    m_pOwner->FUN_141670d80(m_pOwner->vfunc_115(a, b, c, d, e, &m_n48));
}

// @0x141800b60
int StateWalk::vfunc_22(MS2Ptr<StateSyncObject> p)
{

#ifdef MS2_GMS2
    if (p == 0)
        return 0;
    if (m_n10 == p->m_nSub)                               // the same way of walking again: nothing to send
        return 0;
#endif  // MS2_GMS2
    return 1;
}

// @0x141800b90
void StateWalk::vfunc_36(int n)
{
    m_n4c = n;
}

// @0x141800bb0
int StateWalk::vfunc_37()
{
    return m_n4c;
}

// @0x141800ff0
int StateWalk::vfunc_1()
{
    return 2;
}

// @0x141801010
int StateWalk::vfunc_19()
{
    return 0;
}

// @0x141801020
void StateWalk::vfunc_34()
{
    m_n28 = 1;
}

// ---- StateWalkNPC ----

// @0x141800bd0
StateWalkNPC::StateWalkNPC(PCBase* pOwner) : State(pOwner)
{
    m_n10 = 0x18;
}

// @0x141800c20
StateWalkNPC::~StateWalkNPC()
{
}

// @0x141800c50
void StateWalkNPC::vfunc_4(StateData* pData)
{
    m_fSpeed1 = 1.0f;
    m_fSpeed2 = 1.0f;
    m_n10 = 0x18;
    State::vfunc_4(pData);
}

// @0x141800cb0
void StateWalkNPC::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    bool bChanged = !(m_pOwner->vfunc_96() == m_fSpeed1 && m_pOwner->vfunc_97() == m_fSpeed2);
    if (bChanged)
    {
        PCBase* pMount = FUN_1417b8480();
        pMount->vfunc_95();
        m_fSpeed1 = m_pOwner->vfunc_96();
        m_fSpeed2 = m_pOwner->vfunc_97();
        m_pOwner->PlayAnimation(static_cast<const efd::utf8string&>(reinterpret_cast<Unk_EmModelLoader*>(FUN_141b6f910())->GetCurrentSequenceName(m_pOwner->GetEntityID())).c_str(), m_pOwner->FUN_1416713c0(), bChanged, false);
    }
}

// @0x141800ed0
void StateWalkNPC::vfunc_10(float a, float b, float c, float d, int e)
{
    m_pOwner->FUN_141670d80(m_pOwner->vfunc_115(a, b, c, d, e, &m_n48));
}

// @0x141801000
int StateWalkNPC::vfunc_1()
{
    return 2;
}
