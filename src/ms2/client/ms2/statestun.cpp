// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateStun, the actor state of a stunned actor: per phase it
// plays a lie-down / lie-keep / stand-up / snare / vomit / frozen / stuck animation, picked from one of three name
// tables (a random "A" or "B" lie set, or the plain "Stun_A" set). See statestun.h.
// MS2-UNIT: ?\statestun.cpp
// MS2-RANGE: 0x1417f67b0-0x1417f7550 .text$mn
// MS2-RANGE: 0x140104310-0x140104390 .text$di
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statestun.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <efd/Point3.h>
#include <efd/utf8string.h>

#include "statestun.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/additionalclilist.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/commonfiles/skilldata_gms2.h"

class Unk_PCMove { public: void SetIgnoreStun(int bIgnore); };
#endif  // MS2_GMS2

// ---- unit statics (.text$di): the shared sort-name / skill / stun / condition header statics, here only the last two ----

static bool s_bStunDummy;
static CString s_strStun = "stun";
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local views of the exe objects and unrecovered callees ----


// The actor's buffs (PCBase::FUN_1416749a0).
class Unk_PCBaseBuffs : public AdditionalCliList
{
    // C3: FUN_1409709b0 (the buffs forbid the stun animation) is AdditionalCliList's own member
};

// PCBase vtable view: slot 68 takes the move by value (the exe copies it to a 16-aligned temp)
class Unk_StunSlots
{
public:
#define MS2_SS_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_SS_SLOTS(0, 1, 2, 3, 4) MS2_SS_SLOTS(5, 6, 7, 8, 9) MS2_SS_SLOTS(10, 11, 12, 13, 14) MS2_SS_SLOTS(15, 16, 17, 18, 19)
    MS2_SS_SLOTS(20, 21, 22, 23, 24) MS2_SS_SLOTS(25, 26, 27, 28, 29) MS2_SS_SLOTS(30, 31, 32, 33, 34)
    MS2_SS_SLOTS(35, 36, 37, 38, 39) MS2_SS_SLOTS(40, 41, 42, 43, 44) MS2_SS_SLOTS(45, 46, 47, 48, 49)
    MS2_SS_SLOTS(50, 51, 52, 53, 54) MS2_SS_SLOTS(55, 56, 57, 58, 59) MS2_SS_SLOTS(60, 61, 62, 63, 64)
#undef MS2_SS_SLOTS
    virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67 /*GMS2 vfunc_67(); virtual void gms_slot_68*/();
    virtual bool vfunc_68(efd::Point3 kMove, double fTime, int b, unsigned c, int d);   // 68 0x14166e100
};

// The animation names per phase index (FUN_1417f7140), the lie sets "A" and "B" and the plain set.
static const char* s_szStunAnimsA[10] = { "Down_A", "Down_Idle_A", "Stnd_Up_A", "Snare_A", "Vomit_A", "Down_C", "Down_Idle_C", "Stnd_Up_C", "StunFrozen_A", "Stuck_A" };
static const char* s_szStunAnimsB[10] = { "Down_B", "Down_Idle_B", "Stnd_Up_B", "Snare_A", "Vomit_A", "Down_C", "Down_Idle_C", "Stnd_Up_C", "StunFrozen_A", "Stuck_A" };
static const char* s_szStunAnimsPlain[10] = { "Stun_A", "Stun_A", "Stun_A", "Stun_A", "Stun_A", "Stun_A", "Stun_A", "Stun_A", "Stun_A", "Stun_A" };

// @0x1417f67b0
StateStun::StateStun(PCBase* pOwner) : State(pOwner)
{
    m_nKind = 0;
    m_n14 = 0;
    m_pAnims = 0;
    FUN_1417f72f0(s_bStunDummy);
    FUN_1417f72f0(s_bStunDummy);
    FUN_1417f72f0(s_bStunDummy);
}

// @0x1417f6840
StateStun::~StateStun()
{
}

// @0x1417f6870
void StateStun::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    MS2Ptr<StateStunData> spData(dynamic_cast<StateStunData*>(pData));
    if (spData != 0)
        m_nKind = spData->m_n18;
    switch (m_n10)
    {
    case 0x40:
        m_pAnims = s_szStunAnimsPlain;
        break;
    case 0x41:
    case 0x46:
        m_pAnims = 0;
        break;
    default:
        if (rand() % 2 != 0)
            m_pAnims = s_szStunAnimsA;
        else
            m_pAnims = s_szStunAnimsB;
        break;
    }
    if (m_n10 == 0x41)
    {
        reinterpret_cast<GameObject*>(m_pOwner)->FUN_14123d7a0(s_strStun, 1);
    }
    else if (m_n10 == 0x46)
    {
        m_pOwner->PlayAnimation((LPCSTR)m_pOwner->FUN_1416749a0()->GetStunAnimation(), 1.0f, false, false);
    }
    else if (m_pAnims != 0)
    {
        efd::utf8string kName(m_pAnims[FUN_1417f7140()]);
        m_pOwner->PlayAnimation(kName, 1.0f, false, false);
    }
    m_pOwner->FUN_14166ef10("Stun", 1, 0, false);
}

// @0x1417f6b70
void StateStun::vfunc_5(int n)
{
    reinterpret_cast<GameObject*>(m_pOwner)->FUN_14123d7a0(s_strStun, 0);
    State::vfunc_5(n);
}

// @0x1417f6bd0
void StateStun::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    reinterpret_cast<Unk_StunSlots*>(m_pOwner)->vfunc_68(efd::Point3::ZERO, fTime, 0, 0, 0);
    if (m_pOwner->FUN_1416749a0()->FUN_1409709b0() != 0)
        return;
    switch (m_n10)
    {
    case 0x40:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
        m_pOwner->vfunc_59(1, 0, 0, 0);
        break;
    case 0x41:
        reinterpret_cast<GameObject*>(m_pOwner)->FUN_14123d7a0(s_strStun, 0);
        m_pOwner->vfunc_59(1, 0, 0, 0);
        break;
    default:
        if (m_n10 != 0x3f)
        {
            m_n10 = 0x3f;
            if (m_pAnims == 0)
            {
                if (rand() % 2 != 0)
                    m_pAnims = s_szStunAnimsA;
                else
                    m_pAnims = s_szStunAnimsB;
            }
            efd::utf8string kName(m_pAnims[FUN_1417f7140()]);
            m_pOwner->PlayAnimation(kName, 1.0f, false, false);
        }
        break;
    }
}

// @0x1417f6e60
void StateStun::EndOfSequence(NiActorManager* pkManager, unsigned int eSequenceID, NiControllerSequence* pkSeq,
    float fEventTime)
{
    switch (m_n10)
    {
    case 0x3f:
    case 0x42:
    case 0x43:
        m_pOwner->vfunc_59(1, 0, 0, 0);
        break;
    case 0x3d:
        m_n10 = 0x3e;
    case 0x44:
    case 0x45:
        {
            if (m_pAnims == 0)
            {
                if (rand() % 2 != 0)
                    m_pAnims = s_szStunAnimsA;
                else
                    m_pAnims = s_szStunAnimsB;
            }
            efd::utf8string kName(m_pAnims[FUN_1417f7140()]);
            m_pOwner->PlayAnimation(kName, 1.0f, false, false);
        }
        break;
    case 0x46:
        {
            m_pOwner->PlayAnimation((LPCSTR)m_pOwner->FUN_1416749a0()->GetStunAnimation(), 1.0f, true, false);
        }
        break;
    }
}

// @0x1417f70a0
void StateStun::vfunc_8(double fTime)
{

#ifdef MS2_GMS2
    // A free skill with releaseStunState can be cast out of the stun: the key test ignores the stun for this one query.
    static_cast<Unk_PCMove*>(m_pOwner->FUN_14166d240())->SetIgnoreStun(true);
    MS2Ptr<CSkillRecord> spSkill = m_pOwner->vfunc_104(false, true, false);
    static_cast<Unk_PCMove*>(m_pOwner->FUN_14166d240())->SetIgnoreStun(false);
    if (spSkill != 0 && spSkill->m_spSkill->m_basic.m_kinds.IsFree() && spSkill->m_spSkill->m_basic.m_kinds.m_bReleaseStunState)
        m_pOwner->vfunc_102(spSkill, 0);
#endif  // MS2_GMS2
}

// @0x1417f70c0
void StateStun::vfunc_2(int n)
{
    if (m_n10 == n)
        return;
    if (m_n10 == 0x41)
        reinterpret_cast<GameObject*>(m_pOwner)->FUN_14123d7a0(s_strStun, 0);
    State::vfunc_2(n);
}

// @0x1417f7140
int StateStun::FUN_1417f7140()
{
    int nIndex = 0;
    if (m_n10 == 0x3d)
    {
        if (m_nKind == 6)
            nIndex = 5;
    }
    else if (m_n10 == 0x3e)
    {
        if (m_nKind == 6)
            nIndex = 6;
        else
            nIndex = 1;
    }
    else if (m_n10 == 0x3f)
    {
        if (m_nKind == 6)
            nIndex = 7;
        else
            nIndex = 2;
    }
    else if (m_n10 == 0x42)
        nIndex = 3;
    else if (m_n10 == 0x43)
        nIndex = 4;
    else if (m_n10 == 0x44)
        nIndex = 8;
    else if (m_n10 == 0x45)
        nIndex = 9;
    if (nIndex >= 10)
        nIndex = 0;
    return nIndex;
}

// @0x1417f7430 (the UCRT's memcpy_s, as an ordinary function)
#pragma function(memcpy)
int FUN_1417f7430(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
    memcpy(d, s, ssz);
    return 0;
}
#pragma intrinsic(memcpy)
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb7f50-0x142cb7f90 .text$yd
