// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateFall, the actor state of a player in free fall:
// plays the fall animation, steers in the air and lands (on the ground, on a ridee or onto a climbable object).
// See statefall.h.
// MS2-UNIT: ?\statefall.cpp
// MS2-RANGE: 0x1417c6e40-0x1417c7be0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?get@?$MS2Ptr@VStateFallData@@@@QEBAPEAVStateFallData@@XZ 0x1417c7a40 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??0?$MS2Ptr@VStateFallData@@@@QEAA@PEAVStateFallData@@@Z 0x1417c79e0 ; merge-bind
// MS2-PIN: ??1?$MS2Ptr@VStateFallData@@@@QEAA@XZ 0x1417c7a10 ; merge-bind
// MS2-PIN: ?AddRef@?$MS2Ptr@VStateFallData@@@@AEBAXXZ 0x1417c7ad0 ; merge-bind
// MS2-PIN: ?Reference@?$MS2Ptr@VStateFallData@@@@CAXPEAVStateFallData@@@Z 0x1417c7b00 ; merge-bind
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VStateFallData@@@@AEBAXPEAX@Z 0x1417c7b20 ; merge-bind
// MS2-PIN: ?Release@?$MS2Ptr@VStateFallData@@@@AEAAXXZ 0x1417c7b50 ; merge-bind
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VStateFallData@@@@AEAAXPEAX@Z 0x1417c7b90 ; merge-bind
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statefall.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <new>
#include <egf/Entity.h>
#include <egmAnimation/AnimationService.h>

#include "statefall.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/client/ms2/gameobjectcontroller.h"
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC::FUN_1416561a0
#include "ms2/client/ms2/equipment.h"

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The physics body of the actor: sets the velocity.

namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }   // C3: view of clientconstants.h; Value<float>::Get() is 0x140298f40
// The config constants singleton: the air control scale at +0x48e8.
class Unk_FallScale { public: };
class Unk_FallConsts
{
public:
    char m_pad[0x48e8 /*GMS2 0x4fa0*/];
    Unk_FallScale m_scale;
};
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2

// The actor's buff set: the knock-back direction.
#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, the return type of Unk_PCMove::GetMoveDirection
class Unk_PCMove { public: Vector3 GetMoveDirection(); };   // C3: view of the real class (unit_141682f80)
class Unk_FallBuff { public: };
// PCBase vtable view: slot 22 takes the position by value (the exe copies it to a 16-aligned temp)
class Unk_FallPointSlots
{
public:
#define MS2_FALL_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_FALL_SLOTS(0, 1, 2, 3, 4) MS2_FALL_SLOTS(5, 6, 7, 8, 9) MS2_FALL_SLOTS(10, 11, 12, 13, 14) MS2_FALL_SLOTS(15, 16, 17, 18, 19)
#undef MS2_FALL_SLOTS
    virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(efd::Point3 kPos);                                // 22 0x14123c3a0
};

// The casting skill record (CSkillRecord); +0x30 holds the table row of its skill.
class Unk_FallTable { };   // C3: the 16-byte MS2Ptr<SkillData>; was a FUN_14063ed50 member view (MS2Ptr<SkillData>::operator->)
class Unk_PCBaseComp_b18 : public CPtred
{
public:
    char m_pad_18[0x18 /*GMS2 0x20*/];
    Unk_FallTable m_table30;
};
class CSkillRecord : public Unk_PCBaseComp_b18 {};

bool IsNearlyEqual(float a, float b);                                      // approx equal

// @0x1417c6e40
StateFall::StateFall(PCBase* pOwner) : State(pOwner)
{
    m_n14 = 0;
}

// @0x1417c6eb0
StateFall::~StateFall()
{
}

// @0x1417c6ef0
void StateFall::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    PCBase* pPC = FUN_1417b8370();
    NiPoint3 kPos = m_pOwner->vfunc_18();
    MS2Ptr<StateFallData> spData(dynamic_cast<StateFallData*>(pData));
    if (spData.get() ? true : false)
    {
        if (spData->m_pos != efd::Point3::ZERO)
            reinterpret_cast<efd::Point3&>(kPos) = spData->m_pos;
    }
    MyPC* pMyPC = FUN_1417b84b0();
    if (pMyPC != 0)
        pMyPC->FUN_141676060(kPos);
    if (m_pOwner->FUN_141675ed0() != 0 && m_pOwner->FUN_141671a30() != 0)
    {
        m_pOwner->vfunc_59(4, 0, 0, 0);
        return;
    }
    {
        m_strAnim = m_pOwner->vfunc_123(5);
        if (pPC != 0)
        {
            CString strRec;
            bool bHasRec = !reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pPC)->GetEquipment())->GetSetName().IsEmpty();
            if (bHasRec)
                strRec = reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pPC)->GetEquipment())->GetSetName();
            if (!strRec.IsEmpty())
            {
                efd::utf8string kAnim((const char*)(strRec + m_strAnim.c_str()));
                if (FUN_141b6f910()->GetAnimationIdFromName(m_pOwner->GetEntityID(), kAnim) !=
                    NiActorManager::INVALID_SEQUENCE_ID)
                    m_strAnim = kAnim;
            }
        }
        m_pOwner->PlayAnimation(m_strAnim, m_pOwner->FUN_1416713c0(), false, false);
    }
}

// @0x1417c7330
void StateFall::vfunc_5(int n)
{
    State::vfunc_5(n);
    if (n != 4)
    {
        MyPC* pMyPC = FUN_1417b84b0();
        if (pMyPC != 0)
            pMyPC->FUN_141676060(reinterpret_cast<const NiPoint3&>(efd::Point3::ZERO));
    }
    m_strAnim = "";
}

// @0x1417c73c0
// The position is a by-value argument, so the exe copies the call result into the argument slot.
void StateFall::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);

    efd::Point3 kDir = m_pOwner->CalcMoveDirectionNoYaw(m_pOwner->FUN_14123c360());
    if (kDir != efd::Point3::ZERO)
    {
#ifndef MS2_GMS2
        float fSpeed = m_pOwner->vfunc_95();
        efd::Point3 kVel = kDir * (fSpeed * *reinterpret_cast<Common::Constants::Value<float>*>(&((class Unk_FallConsts*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_scale)->Get());
        reinterpret_cast<GameObjectController*>(m_pOwner->GetPhysicsBody())->SetKVelocity(kVel);
#else   // MS2_GMS2
        reinterpret_cast<GameObjectController*>(m_pOwner->GetPhysicsBody())->SetKVelocity(kDir * (m_pOwner->vfunc_95() * *reinterpret_cast<Common::Constants::Value<float>*>(&((class Unk_FallConsts*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_scale)->Get()));
#endif  // !MS2_GMS2
    }
    efd::Point3 kMove = efd::Point3::ZERO;
    m_pOwner->vfunc_68(&kMove, fTime, 0, 0, 0);
}

// @0x1417c7550
void StateFall::vfunc_8(double fTime)
{
    State::vfunc_8(fTime);
    MyPC* pPC = FUN_1417b84b0();
    if (pPC == 0)
        return;
    Unk_FallBuff* pBuff = (Unk_FallBuff*)m_pOwner->FUN_14166d240();
    reinterpret_cast<Unk_FallPointSlots*>(m_pOwner)->vfunc_22(
        reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Unk_PCMove*>(pBuff)->GetMoveDirection())));
    MS2Ptr<CSkillRecord> spRec = m_pOwner->vfunc_104(true, false /*GMS2 true*/, false);
    if (spRec.get() != 0)
    {
#ifndef MS2_GMS2
        if (reinterpret_cast<MS2Ptr<SkillData>&>(spRec->m_table30)->FUN_1407e9bd0() == 0x1d ||
            reinterpret_cast<MS2Ptr<SkillData>&>(spRec->m_table30)->FUN_1407e9bd0() == 0x20 ||
            reinterpret_cast<MS2Ptr<SkillData>&>(spRec->m_table30)->FUN_1407e9d70())
            m_pOwner->vfunc_102(spRec);
#else   // MS2_GMS2
        SkillData* pData = reinterpret_cast<MS2Ptr<SkillData>&>(spRec->m_table30).get();
        if (pData->GetState() == 0x1e)                       // a skill of this state also starts in the air
            m_pOwner->vfunc_102(spRec, 1);
        else if (pData->GetState() == 0x1d)
            m_pOwner->vfunc_102(spRec, 1);
        else if (pData->GetState() == 0x20)
            m_pOwner->vfunc_102(spRec, 1);
        else if (pData->FUN_1407e9d70())
            m_pOwner->vfunc_102(spRec, 1);
#endif  // !MS2_GMS2
    }
    else if (pPC->GetRidee() != 0)
    {
        if (m_pOwner->FUN_141678820() != 0 && reinterpret_cast<PC*>(pPC)->FUN_14165b500(1) != 0)
            pPC->SendRequestRideMode1(new RideOffActionAutoClimb(1));
    }
    else
    {
        if (pPC->FUN_141678820() != 0 && reinterpret_cast<PC*>(pPC)->FUN_14165b500(1) != 0)
            pPC->FUN_1416788d0();
    }
}

// @0x1417c77e0
void StateFall::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    if (m_pOwner->FUN_141671a30() != 0)
    {
        MyPC* pPC = FUN_1417b84b0();
        if (pPC != 0)
        {
            int nSide = 3;
            if (IsNearlyEqual(m_pOwner->FUN_14123c360().y, -1.0f))
                nSide = 2;
            egf::Entity* pEntity = reinterpret_cast<PC*>(pPC)->FUN_141659af0(nSide);
            if (pEntity != 0)
            {
                if (pPC->GetRidee() != 0)
                {
                    MS2Ptr<RideOffActionTakeLR> spAction(new RideOffActionTakeLR(1));
                    spAction->m_n28 = nSide;
                    spAction->m_n2c = 0xbadf0a13;
                    if (pPC->SendRequestRideMode1(spAction) != 0)
                        pPC->vfunc_59(1, 0, 0, 0);
                    return;
                }
                else if (pPC->TryUseChairOrBed(nSide, 0xbadf0a13) != 0)
                    return;
            }
        }
        m_pOwner->vfunc_59(4, 0, 0, 0);
    }
}

// @0x1417c7aa0
int StateFall::vfunc_15()
{
    return 1;
}

// @0x1417c7ab0
int StateFall::vfunc_1()
{
    return 5;
}

// @0x1417c7ac0
int StateFall::vfunc_19()
{
    return 0;
}
