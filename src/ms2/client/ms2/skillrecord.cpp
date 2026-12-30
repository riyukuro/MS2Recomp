// skillrecord.cpp - the skill cast records (SkillTargetRecord, CSkillRecord, the damage records).
// MS2-UNIT: ?\skillrecord.cpp
// MS2-RANGE: 0x141758d70-0x14175c840 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\skillrecord.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "skillrecord.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/client/ms2/magicdata.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/stateskill.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC::FUN_1416561a0
#include "ms2/placeholder/cnpc.h"  // C3: CNpc (efd::DynamicCast<CNpc, PCBase>)
#include "ms2/client/ms2/additionalclilist.h"  // C3: AdditionalCli, AdditionalCliList
#include "ms2/client/ms2/equipment.h"  // C3: CEquipment::FUN_1411e1860

// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin

#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
int GetServerTick();   // C3: was GetServerTick

bool IsNearlyEqual(float fValue, float fTolerance);         // commonutil: nearly equal
float FromPercent(float fPercent);                        // commonutil: percent to rate

// A field object (FieldObject / Actor / PCBase; only the casts and the members below are used).
class Unk_SrEntity;

// The own field world (the field objects by object id).
class Unk_SrWorld : public WorldService
{
public:
};

// The state machine of an actor: the attack state takes the hit records of the own player's casts.
class Unk_SrState : public StateSkill
{
};

// The own player (MyPC).
class Unk_SrMyPC : public PCBase { };   // C3: FUN_14166ccb0 is PCBase's
class MyPC /*GMS2 MyPC : public PCBase { public: static const unsigned int CLASS_ID = 0x6200004; }*/;
#ifndef MS2_GMS2
template <> MyPC* efd::DynamicCast<MyPC, PCBase>(PCBase* Source);
#endif  // !MS2_GMS2

// The equipment of a player: the weapon's item gives the attack material of an attack without one.
class Unk_ItemEquipData
{
public:
    unsigned char m_unk00[0x10c /*GMS2 0x2e4*/];
    int m_nAttackMaterial;                                  // +0x10c
};
class Unk_SrPC;

// The buffs of an actor (AdditionalCli is RTTI CPtred, ?\additionalcli.cpp; only its level data is read).
struct Unk_SrBuffLevel
{
    unsigned char m_unk00[0x298 /*GMS2 0xd90*/];
    int m_nDotDamageType;                                   // +0x298
};

// ---- SkillTargetRecord ----

// @0x141758d70
bool SkillTargetRecord::Init(unsigned long long nTagId, unsigned long long nTagSub, int nOwnerId,
    int nCasterId, int nSkillId, short nLevel, int nMotion, Vector3 ptDir, int n80, int n84,
    int nAttack, int n8c)
#ifndef MS2_GMS2
{
    m_spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (m_spSkill == 0)
        return false;
    m_spLevel = m_spSkill->GetLevelData(nLevel);
    if (m_spLevel == 0)
        return false;
    m_spLinked = 0;
    m_n80 = n80;
    m_nTagId = nTagId;
    m_nTagSub = nTagSub;
    m_nOwnerId = nOwnerId;
    m_nTimeMode = reinterpret_cast<Unk_SrWorld*>(WorldService::GetInstance())->FUN_141bd19d0(m_nOwnerId);
    m_nCasterId = nCasterId;
    m_n84 = n84;
    m_nMotion = nMotion;
    m_ptDir = ptDir;
    m_nStartTick = 0;
    m_nAttack = nAttack;
    m_n8c = n8c;
    return true;
}
#else   // MS2_GMS2
{
    m_spLinked = 0;
    m_n80 = n80;
    m_nTagId = nTagId;
    m_nTagSub = nTagSub;
    m_nOwnerId = nOwnerId;
    m_nTimeMode = reinterpret_cast<Unk_SrWorld*>(WorldService::GetInstance())->FUN_141bd19d0(m_nOwnerId);
    m_nCasterId = nCasterId;
    m_nSkillId = nSkillId;
    m_nSkillLevel = nLevel;
    m_spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    m_spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
    m_n84 = n84;
    if (m_spSkill == 0 || m_spLevel == 0)
        return false;
    m_nMotion = nMotion;
    m_ptDir = ptDir;
    m_nAttack = nAttack;
    m_n8c = n8c;
    m_nStartTick = 0;
    return true;
}
#endif  // !MS2_GMS2

// @0x141759010
SkillMotionData* SkillTargetRecord::GetMotionData()
{
#ifndef MS2_GMS2
    return m_spLevel->GetMotion(m_nMotion);
#else   // MS2_GMS2
    if (m_spLevel != 0)
        return m_spLevel->GetMotion(m_nMotion);
    return 0;
#endif  // !MS2_GMS2
}

// @0x141759050
SkillAttackData* SkillTargetRecord::GetAttackData()
{
#ifndef MS2_GMS2
    return m_spLevel->GetAttack(m_nMotion, m_nAttack);
#else   // MS2_GMS2
    if (m_spLevel != 0)
        return m_spLevel->GetAttack(m_nMotion, m_nAttack);
    return 0;
#endif  // !MS2_GMS2
}

// @0x141759090
int SkillTargetRecord::FUN_141759090()
{
#ifndef MS2_GMS2
    return m_spLevel->FUN_1408043f0(m_nMotion, m_nAttack);
#else   // MS2_GMS2
    return m_spLevel != 0 && m_spLevel->FUN_1408043f0(m_nMotion, m_nAttack) != 0;
#endif  // !MS2_GMS2
}

#ifndef MS2_GMS2
// @0x1417590d0
const CString& SkillTargetRecord::GetArrowEffect()
{
    static CString s_strEmpty;
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return s_strEmpty;
    if (pAttack->GetAttackMethodType() != 1)
        return s_strEmpty;
    return pAttack->GetArrowEffect();
}
#else   // MS2_GMS2
// @gms 0x140c356c0 ?GetArrowEffect@SkillTargetRecord@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString SkillTargetRecord::GetArrowEffect()
{
    return m_spLevel ? m_spLevel->GetMotionEffect(2, m_nMotion, m_nAttack) : CString((const char*)0);
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x141758fb0
unsigned SkillTargetRecord::GetSkillId()
{
    return m_spSkill->GetId();
}

// @0x141758fe0
unsigned short SkillTargetRecord::FUN_141758fe0()
{
    return m_spLevel->GetLevel();
}
#endif  // !MS2_GMS2

// @0x141759190
int SkillTargetRecord::GetStartTick()
{
    return m_nStartTick;
}

// @0x1417591b0
void SkillTargetRecord::FUN_1417591b0()
{
#ifndef MS2_GMS2
    Unk_SrEntity* pOwner = reinterpret_cast<Unk_SrEntity*>(WorldService::GetInstance()->FUN_141bd1200(m_nOwnerId));
    if (pOwner == 0)
        return;
    Unk_SrMyPC* pMe = reinterpret_cast<Unk_SrMyPC*>(efd::DynamicCast<MyPC, PCBase>(reinterpret_cast<PCBase*>(pOwner)));
#else   // MS2_GMS2
    PCBase* pOwner = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1200(m_nOwnerId));
    if (pOwner == 0)
        return;
    Unk_SrMyPC* pMe = reinterpret_cast<Unk_SrMyPC*>(efd::DynamicCast<MyPC>(pOwner));
#endif  // !MS2_GMS2
    if (pMe != 0) {
#ifndef MS2_GMS2
        int nState = pMe->GetCurStateId();
#else   // MS2_GMS2
        int nState = reinterpret_cast<PCBase*>(pMe)->GetCurStateId();
#endif  // !MS2_GMS2
        if (nState == 0x10) {
            Unk_SrState* pState = reinterpret_cast<Unk_SrState*>(pMe->FUN_14166ccb0());
            if (pState != 0)
                pState->ArmPauseFromTag(Unk_MagicTagPtr(reinterpret_cast<Unk_FcTag*>(this)));   // Unk_MagicTag is this class
        }
    }
}

// ---- CSkillRecord ----

#ifndef MS2_GMS2
// @0x141759260
CSkillRecord::CSkillRecord()
    : m_nTick(0), m_nSendTick(0), m_nSendCount(0), m_nCastId(0), m_ptPos(DAT_143b01a60), m_ptDir(DAT_143b01a60),
      m_ptRot(DAT_143b01a60), m_fCooldown(0), m_fDuration(0), m_fElapsed(0), m_f80(0), m_n84(0), m_n88(0), m_nMotion(0),
      m_nAttack(0), m_nAttackIndex(0), m_n98(0), m_n9c(0), m_nA0(0), m_nA4(0), m_nA8(0), m_bAC(false), m_bAD(true), m_bAE(false), m_nB0(0), m_bEnd(false), m_n1b8(0)
{
}
#else   // MS2_GMS2
// @gms 0x140c35850 ??0CSkillRecord@@QEAA@XZ
CSkillRecord::CSkillRecord()
    : m_nB0(0)
{
    m_nA4 = 0;
    m_nA8 = 0;
    m_n104 = 0;
    m_fCooldown = 0;
    m_n1b8 = 0;
    m_nSendTick = 0;
    m_nSendCount = 0;
    m_n98 = 0;
    m_n9c = 0;
    m_bAE = false;
    m_bAC = 0;
}
#endif  // !MS2_GMS2

// @0x141759520
CSkillRecord::~CSkillRecord()
{
}

#ifndef MS2_GMS2
// @0x1417595d0
bool CSkillRecord::Init(Unk_InventorySkillRequest& kReq)
{
    m_spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(kReq.m_nSkillId);
    if (m_spSkill == 0)
        return false;
    m_spLevel = m_spSkill->GetLevelData(kReq.m_nLevel);
    if (m_spLevel == 0)
        return false;
    m_nTick = kReq.m_nTick;
    m_nSendTick = kReq.m_nTick;
    m_nCastId = kReq.m_nCastId;
    m_nMotion = kReq.m_nMotion;
    m_ptPos = *(const Vector3*)&kReq.m_ptPos;
    m_ptDir = *(const Vector3*)&kReq.m_ptDir;
    m_ptRot = Vector3(0, 0, kReq.m_fRotZ);
    m_bAE = kReq.m_b3a;
    m_bAD = kReq.m_b38;
    m_nA4 = kReq.m_n34;
    m_n1b8 = kReq.m_n40;
    return true;
}
#else   // MS2_GMS2
// @gms 0x140c35b60 ?Init@CSkillRecord@@QEAAHH_JHGHVPoint3@efd@@11@Z
int CSkillRecord::Init(int nTick, __int64 nCastId, int nSkillId, unsigned short nLevel, int nMotion, Vector3 ptPos,
    Vector3 ptDir, Vector3 ptRot)
{
    m_nTick = 0;
    m_nSendTick = 0;
    m_nCastId = 0;
    m_nSkillId = 0;
    m_nLevel = 0;
    m_spSkill = 0;
    m_spLevel = 0;
    m_nMotion = 0;
    m_fDuration = 0;
    m_fElapsed = 0;
    m_f80 = 0;
    m_n84 = 0;
    m_nA0 = 0;
    m_n88 = 0;
    m_nAttack = 0;
    m_ptDir = DAT_143b01a60;
    m_ptRot = DAT_143b01a60;
    m_nAttackIndex = 0;
    m_bEnd = 0;
    m_n98 = 0;
    m_n9c = 0;
    m_nSendCount = 0;
    m_bAE = false;
    m_nB0 = 0;
    m_mapC0.RemoveAll();
    m_nTick = nTick;
    m_nSendTick = nTick;
    m_nLevel = nLevel;
    m_nCastId = nCastId;
    m_nSkillId = nSkillId;
    m_nMotion = nMotion;
    m_spSkill = SkillDataTable::GetSkillData(nSkillId);
    m_spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
    if (m_spSkill == 0 || m_spLevel == 0)
        return 0;
    m_ptPos = ptPos;
    m_ptDir = ptDir;
    m_ptRot = ptRot;
    return 1;
}

// @gms 0x140c35df0 ?Init@CSkillRecord@@QEAAHH_JHGHVPoint3@efd@@11_N@Z
int CSkillRecord::Init(int nTick, __int64 nCastId, int nSkillId, unsigned short nLevel, int nMotion, Vector3 ptPos,
    Vector3 ptDir, Vector3 ptRot, bool b)
{
    if (!Init(nTick, nCastId, nSkillId, nLevel, nMotion, ptPos, ptDir, ptRot))
        return 0;
    m_bAE = b;
    return 1;
}
#endif  // !MS2_GMS2

// @0x141759830
SkillMotionData* CSkillRecord::GetMotionData()
{
    return m_spLevel ? m_spLevel->GetMotion(m_nMotion) : 0;
}

#ifndef MS2_GMS2
// @0x1417598a0
const CString& CSkillRecord::FUN_1417598a0()
{
    return m_spLevel->GetMotionEffect(2, m_nMotion);
}

// @0x1417598e0
const CString& CSkillRecord::FUN_1417598e0()
{
    return m_spLevel->GetMotionEffect(3, m_nMotion);
}

// @0x141759920
const CString& CSkillRecord::FUN_141759920()
{
    return m_spLevel->GetMotionEffect(4, m_nMotion);
}
#else   // MS2_GMS2
// @gms 0x140c35ee0 ?FUN_1417598a0@CSkillRecord@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CSkillRecord::FUN_1417598a0()
{
    return m_spLevel ? m_spLevel->GetMotionEffect(3, m_nMotion, 0) : CString((const char*)0);
}

// @gms 0x140c35f90 ?FUN_1417598e0@CSkillRecord@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CSkillRecord::FUN_1417598e0()
{
    return m_spLevel ? m_spLevel->GetMotionEffect(4, m_nMotion, 0) : CString((const char*)0);
}

// @gms 0x140c36040 ?FUN_141759920@CSkillRecord@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString CSkillRecord::FUN_141759920()
{
    return m_spLevel ? m_spLevel->GetMotionEffect(5, m_nMotion, 0) : CString((const char*)0);
}
#endif  // !MS2_GMS2

// @0x141759960
unsigned CSkillRecord::GetSkillId()
{
    return m_spSkill->GetId();
}

// @0x141759990
unsigned short CSkillRecord::GetLevel()
{
    return m_spLevel->GetLevel();
}

// @0x1417599c0
__int64 CSkillRecord::FUN_1417599c0()
{
    return m_n1b8;
}

#ifndef MS2_GMS2
// @0x1417599e0
__int64 CSkillRecord::GetCooldownKey()
{
    if (m_spLevel == 0)
        return 0;
    return m_spLevel->GetMotionKey(m_nMotion);
}
#endif  // !MS2_GMS2

// @0x141759a50
bool CSkillRecord::FUN_141759a50()
{
    if (m_spLevel == 0)
        return false;
    SkillMotionData* pMotion = m_spLevel->GetMotion(m_nMotion);
    if (pMotion == 0)
        return false;
    return pMotion->m_bA0 /*GMS2 m_property.m_bIgnoreOptimalHideCastEffect*/;
}

#ifdef MS2_GMS2
// @gms 0x140c36130 ?IgnoresOptimalHideEndEffect@CSkillRecord@@QEAA_NXZ
bool CSkillRecord::IgnoresOptimalHideEndEffect()
{
    if (m_spLevel == 0)
        return false;
    SkillMotionData* pMotion = m_spLevel->GetMotion(m_nMotion);
    if (pMotion == 0)
        return false;
    return pMotion->m_property.m_bIgnoreOptimalHideEndEffect;
}
#endif  // MS2_GMS2

// @0x141759ad0
float CSkillRecord::FUN_141759ad0()
{
    SkillMotionData* pMotion = GetMotionData();
    if (pMotion == 0)
        return 0;
    if (pMotion->m_fB8 /*GMS2 m_property.m_fMoveDistance*/ != 0)
        return 0;
    if (m_fCooldown != 0)
        return 0;
    if (reinterpret_cast<const efd::Point3&>(m_ptDir) == reinterpret_cast<const efd::Point3&>(DAT_143b01a60))
        return 0;
    else
        return pMotion->m_fAC /*GMS2 m_property.m_fKeyMove*/;
}

// @0x141759b60
float CSkillRecord::FUN_141759b60(double dDelta)
{
    SkillMotionData* pMotion = GetMotionData();
    if (pMotion == 0)
        return 0;
    float fResult = 0;
    float fRate = IsNearlyEqual(pMotion->m_fB8 /*GMS2 m_property.m_fMoveDistance*/, 0) ? pMotion->m_fAC /*GMS2 m_property.m_fKeyMove*/ : pMotion->m_fB8 /*GMS2 m_property.m_fMoveDistance*/;
    fRate = IsNearlyEqual(m_fCooldown, 0) ? fRate : m_fCooldown;
    fRate = FromPercent(fRate);
    if (m_fDuration > 0 && m_fElapsed < m_fDuration) {
        float fStep = (float)dDelta;
        if (m_fElapsed + fStep > m_fDuration)
            fStep = m_fDuration - m_fElapsed;
        m_fElapsed += fStep;
        if (m_fElapsed > m_fDuration)
            m_fElapsed = m_fDuration;
        fResult = fRate * (fStep / m_fDuration);
    }
    return fResult;
}

// @0x141759d20
float CSkillRecord::FUN_141759d20(double dDelta, float fRate)
{
    float fResult = 0;
    float fScale = fRate;
    fScale *= 0.01f;
    if (m_fDuration > 0 && m_fElapsed < m_fDuration) {
        float fStep = (float)dDelta;
        if (m_fElapsed + fStep > m_fDuration)
            fStep = m_fDuration - m_fElapsed;
        m_fElapsed += fStep;
        if (m_fElapsed > m_fDuration)
            m_fElapsed = m_fDuration;
        fResult = fScale * (fStep / m_fDuration);
    }
    return fResult;
}

// @0x141759e40
int CSkillRecord::FUN_141759e40()
{
    if (m_bEnd)
        return 1;
    if (m_nMotion + m_nAttack >= m_spLevel->GetMotionCount())
        return 1;
    else
        return 0;
}

// @0x141759eb0
int CSkillRecord::IsEndedOrLastMotion()
{
    if (m_bEnd)
        return 1;
    if (m_nMotion + 1 >= m_spLevel->GetMotionCount())
        return 1;
    else
        return 0;
}

// @0x141759f20
int CSkillRecord::IsLastMotion()
{
    if (m_nMotion + 1 >= m_spLevel->GetMotionCount())
        return 1;
    else
        return 0;
}

// @0x141759f70
int CSkillRecord::FUN_141759f70()
{
    return m_spLevel->FUN_1408043f0(m_nMotion, m_nAttackIndex);
}

#ifdef MS2_GMS2
// @gms 0x140c36470 ?Reset@CSkillRecord@@QEAAXXZ
void CSkillRecord::Reset()
{
    m_nTick = 0;
    m_nSendTick = 0;
    m_nCastId = 0;
    m_nSkillId = 0;
    m_nLevel = 0;
    m_spSkill = 0;
    m_spLevel = 0;
    m_nMotion = 0;
    m_fDuration = 0;
    m_fElapsed = 0;
    m_f80 = 0;
    m_n84 = 0;
    m_nA0 = 0;
    m_n88 = 0;
    m_nAttack = 0;
    m_ptDir = DAT_143b01a60;
    m_ptRot = DAT_143b01a60;
    m_nAttackIndex = 0;
    m_bEnd = 0;
    m_n98 = 0;
    m_n9c = 0;
    m_nSendCount = 0;
    m_bAE = false;
    m_nB0 = 0;
    m_mapC0.RemoveAll();
}
#endif  // MS2_GMS2

// @0x141759fc0
void CSkillRecord::FUN_141759fc0()
{
    m_nAttack = 1;
}

// @0x141759fe0
void CSkillRecord::FUN_141759fe0()
{
    m_bEnd = true;
}

// @0x14175a000
SkillAttackData* CSkillRecord::GetCurrentAttackData()
{
    return m_spLevel->GetAttack(m_nMotion, m_nAttackIndex);
}

// @0x14175a050
SkillAttackData* CSkillRecord::GetAttackDataAt(int nAttack)
{
    return m_spLevel->GetAttack(m_nMotion, nAttack);
}

// @0x14175a0a0
SkillAttackData* CSkillRecord::GetAttackDataByName(CString strName)
{
    return m_spLevel->GetAttackByName(m_nMotion, strName);
}

// @0x14175a130
int CSkillRecord::GetBrokenOffence()
{
    SkillAttackData* pAttack = GetCurrentAttackData();
    if (pAttack == 0)
        return 0;
    return pAttack->m_nBrokenOffence;
}

// @0x14175a170
float CSkillRecord::GetBrokenForce()
{
    SkillAttackData* pAttack = GetCurrentAttackData();
    if (pAttack == 0)
        return 0;
    return pAttack->m_fBrokenForce;
}

// @0x14175a1b0
float CSkillRecord::GetRemainingDuration()
{
    if (IsNearlyEqual(m_fDuration, 0))
        return 0;
    if (m_fDuration <= m_fElapsed)
        return 0;
    return m_fDuration - m_fElapsed;
}

// @0x14175a210
int CSkillRecord::GetSuperArmor()
{
#ifndef MS2_GMS2
    if (AdditionalCliList::FUN_1409726e0(m_spSkill->m_nSuperArmor, m_spSkill->m_eSuperArmorApplyFieldType))
        return m_spSkill->m_nSuperArmor;
    return 0;
#else   // MS2_GMS2
    SkillData* pSkill = m_spSkill;
    if (AdditionalCliList::FUN_1409726e0(pSkill->m_basic.m_stateAttr.m_nSuperArmor, pSkill->m_basic.m_stateAttr.m_eSuperArmorApplyFieldType))
        return pSkill->m_basic.m_stateAttr.m_nSuperArmor;
    return 0;
#endif  // !MS2_GMS2
}

// @0x14175a280
void CSkillRecord::AddTarget(unsigned nKey, unsigned nTarget)
{
    TargetSetPtr spTargets;
    if (m_targets.Lookup(nKey, spTargets)) {
        spTargets->insert(nTarget);
    }
    else {
        spTargets = Unk_CubeNewTag(0);
        spTargets->insert(nTarget);
        m_targets.SetAt(nKey, spTargets);
    }
}

// @0x14175a360
int CSkillRecord::HasTarget(unsigned nKey, unsigned nTarget)
{
    TargetSetPtr spTargets;
    if (m_targets.Lookup(nKey, spTargets))
#ifndef MS2_GMS2
        return spTargets->find(nTarget) != spTargets->end();
#else   // MS2_GMS2
        return spTargets->find(nTarget) != spTargets->end() ? 1 : 0;
#endif  // !MS2_GMS2
    return 0;
}

// @0x14175a430
void CSkillRecord::SendSkill()
{
    m_nSendTick = GetServerTick();
    COutPacket packet(static_cast<int>(SendOp::Skill));
    packet.Encode1(3);
    packet.Encode8(m_nCastId);
    packet.Encode4(m_nSendTick);
    FUN_140710590(packet);
    m_nSendCount++;
    m_targets.RemoveAll();
}

// ---- CDamageRecord ----

// @0x14175a4e0
CDamageRecord::CDamageRecord()
{
    m_nTagId = 0;
    m_nTagSub = 0;
    m_nD0 = 0;
    m_pt78 = DAT_143b01a60;
    m_ptHit = DAT_143b01a60;
}

// @0x14175a610
int CDamageRecord::Init(unsigned long long nTagId, unsigned long long nTagSub, int nOwnerId, int nCasterId,
    int nSkillId, short nLevel, int nMotion, int nAttack, Vector3 ptPos,
    Vector3 ptDir, Vector3 ptHit)
{
    m_nTagId = nTagId;
    m_nTagSub = nTagSub;
    m_nOwnerId = nOwnerId;
    m_nCasterId = nCasterId;
    m_nSkillId = nSkillId;
    m_nLevel = nLevel;
    m_spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
#ifndef MS2_GMS2
    m_spLevel = m_spSkill->GetLevelData(nLevel);
#else   // MS2_GMS2
    m_spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
#endif  // !MS2_GMS2
    m_nMotion = nMotion;
    m_nAttack = nAttack;
    m_ptPos = ptPos;
    m_ptDir = ptDir;
    m_ptHit = ptHit;
    if (!m_spSkill || !m_spLevel)
        return 0;
    return 1;
}

// @0x14175a820
SkillData* CDamageRecord::GetSkillData()
{
    return m_spSkill.get();
}

// @0x14175a850
SkillMotionData* CDamageRecord::GetMotionData()
{
    return m_spLevel ? m_spLevel->GetMotion(m_nMotion) : 0;
}

// @0x14175a8b0
SkillAttackData* CDamageRecord::GetAttackData()
{
    return m_spLevel ? m_spLevel->GetAttack(m_nMotion, m_nAttack) : 0;
}

#ifndef MS2_GMS2
// @0x14175a920
int CDamageRecord::GetNameIndex()
{
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return 0;
    return pAttack->m_damage.m_nNameIndex;
}
#endif  // !MS2_GMS2

// @0x14175a960
CString CDamageRecord::GetEffectHit()
{
    static CString s_strEmpty;
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return s_strEmpty;
    return pAttack->m_damage.m_strEffectHit;
}

// @0x14175aa50
CString CDamageRecord::GetEffectRemain()
{
    static CString s_strEmpty;
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return s_strEmpty;
    return pAttack->m_damage.m_strEffectRemain;
}

// @0x14175ab40
bool CDamageRecord::IsIgnoreOptimalHideHitEffect()
{
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return false;
    return pAttack->m_damage.m_bIgnoreOptimalHideDamageHitEffect;
}

// @0x14175ab80
bool CDamageRecord::IsIgnoreOptimalHideRemainEffect()
{
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return false;
    return pAttack->m_damage.m_bIgnoreOptimalHideDamageRemainEffect;
}

// @0x14175abc0
void CDamageRecord::AddDamage(int nType, __int64 nDamage)
{
    if (nType == 8) {
        m_nD0 = 8;
        nType = 3;
    }
    m_types.Add(nType);
    m_damages.Add(nDamage);
}

// @0x14175ac30
__int64 CDamageRecord::GetTotalDamage()
{
    __int64 nTotal = 0;
    for (unsigned i = 0; i < m_damages.GetCount(); i++)
        nTotal += m_damages[i];
    return nTotal;
}

// @0x14175acc0
int CDamageRecord::FUN_14175acc0()
{
    return (static_cast<bool>(m_spLevel) && m_spLevel->FUN_1408043f0(m_nMotion, m_nAttack) != 0) ? 1 : 0;
}

// @0x14175ad50
int CDamageRecord::GetAttackMaterial()
{
    int nMaterial = 1;
    Unk_SrEntity* pOwner = reinterpret_cast<Unk_SrEntity*>(WorldService::GetInstance()->FUN_141bd1200(m_nOwnerId));
    if (pOwner == 0)
        return nMaterial;
    nMaterial = GetAttackData()->m_damage.m_nAttackMaterial;
    void* pNpc = reinterpret_cast<void*>(efd::DynamicCast<CNpc, PCBase>(reinterpret_cast<PCBase*>(pOwner)));
    if (pNpc != 0) {
        return nMaterial;
    }
    else {
        Unk_SrPC* pPC = reinterpret_cast<Unk_SrPC*>(efd::DynamicCast<PC, PCBase>(reinterpret_cast<PCBase*>(pOwner)));
        if (pPC != 0) {
            if (nMaterial != 0)
                return nMaterial;
            MS2Ptr<CEquipItem> spWeapon = reinterpret_cast<CEquipment*>(reinterpret_cast<PC*>(pPC)->GetEquipment())->FUN_1411e1860(5, 6, 0);
            if (spWeapon.get() != 0)
                nMaterial = spWeapon->GetItem()->GetData()->m_nAttackMaterial;
        }
    }
    return nMaterial;
}

// @0x14175aeb0
unsigned __int64 /*GMS2 int*/ CDamageRecord::GetDamageCount()
{
    return m_damages.GetCount();
}

#ifdef MS2_GMS2
// @gms 0x140c37040 ?gms_vfunc_10@CDamageRecord@@UEAAHXZ
int CDamageRecord::gms_vfunc_10()
{
    return 1;
}
#endif  // MS2_GMS2

// @0x14175aee0
int CDamageRecord::GetDamageType(int nIndex, int& nType)
{
    if ((int)m_types.GetCount() <= nIndex)
        return 0;
    nType = m_types[nIndex];
    return 1;
}

// @0x14175af50
int CDamageRecord::vfunc_1()
{
    SkillAttackData* pAttack = GetAttackData();
    if (pAttack == 0)
        return 0;
    return pAttack->m_nHitImmuneBreak;
}

// ---- CDotDamageRecord ----

// @0x14175af90
CDotDamageRecord::CDotDamageRecord()
{
    m_nOwnerId = 0;
    m_nCasterId = 0;
    m_nEffectLevel = 0;
}

// @0x14175aff0
int CDotDamageRecord::Init(int nOwnerId, int nCasterId, int nEffectLevel, int nType, __int64 /*GMS2 int*/ nDamage)
{
    m_nOwnerId = nOwnerId;
    m_nCasterId = nCasterId;
    m_nEffectLevel = nEffectLevel;
    m_damages.Add(nDamage);
    m_types.Add(nType);
    return 1;
}

// @0x14175b070
int CDotDamageRecord::vfunc_1()
{
    Unk_SrEntity* pCaster = reinterpret_cast<Unk_SrEntity*>(WorldService::GetInstance()->FUN_141bd1200(m_nCasterId));
    if (pCaster == 0)
        return 0;
    MS2Ptr<AdditionalCli> spBuff = ((AdditionalCliList*)(reinterpret_cast<PCBase*>(pCaster)->FUN_1416749a0()))->FUN_14096fc80(m_nEffectLevel);
    if (spBuff == 0)
        return 0;
    return reinterpret_cast<Unk_SrBuffLevel*>(spBuff->GetLevelData())->m_nDotDamageType;
}

// @0x14175b130
int CDotDamageRecord::GetFirstType()
{
    if (m_types.IsEmpty())
        return 0;
    return m_types[0];
}

// ---- CSplashDamageRecord ----

// @0x14175b180
CSplashDamageRecord::CSplashDamageRecord()
{
}

// @0x14175b1c0
int CSplashDamageRecord::Init(int nCasterId, int nOwnerId, unsigned long long nTagId, int nSkillId, short nLevel,
    int nMotion, int nAttack, Vector3 ptPos, Vector3 ptDir)
{
    m_nCasterId = nCasterId;
    m_nOwnerId = nOwnerId;
    m_nTagId = nTagId;
    m_nSkillId = nSkillId;
    m_nLevel = nLevel;
    m_spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
#ifndef MS2_GMS2
    m_spLevel = m_spSkill->GetLevelData(nLevel);
#else   // MS2_GMS2
    m_spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
#endif  // !MS2_GMS2
    m_nMotion = nMotion;
    m_nAttack = nAttack;
    m_ptPos = ptPos;
    m_ptDir = ptDir;
    if (!m_spSkill || !m_spLevel)
        return 0;
    return 1;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb6850-0x142cb6870 .text$yd
// MS2-RANGE: 0x142cb6890-0x142cb68d0 .text$yd
