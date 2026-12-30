// jobsystemcli_gms2.cpp - the client side of the GMS2 job skill tree, see jobsystemcli_gms2.h. The `@gms` tags are the addresses in the
// GMS2 client. The file name is invented.
// MS2-UNIT: ?\jobsystemcli_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight changes what the compiler knows about the call.
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillData
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillLevelData
#define MS2_GMS2_SKIP_COutPacket__ctor
#define MS2_GMS2_SKIP_MyPC__GetSkillSystem
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include "jobsystemcli.h"

#include <vector>

#include "ms2/commonfiles/packet.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cskillsettable.h"   // C3: CSkillSet (CSkillSystem::GetSkillSet)
//

// ---- unit-local views of exe types ----

class Unk_JscSkillRow : public CPtred { public:  };

class CSkillTierOptionManager : public CPtred   // member view (real class not in this TU)
{
public:
    unsigned short GetSkillLevel(unsigned int);
};
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/fittingdollpc.h"   // C3: PC::FUN_1409eee00
class Unk_ItemEquipData : public CItemData {};                       // CItem::FUN_140527840's record (item.cpp)
class Unk_JscPlayer;
class Unk_AkoMyPC;
template <> __forceinline Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source)      // class 0x6200004, expanded in the callers
{
    void* pCast = 0;
    if (Source != 0 && reinterpret_cast<efd::IBase*>(Source)->TypeCast(0x6200004, &pCast))
        return reinterpret_cast<Unk_AkoMyPC*>(pCast);
    return 0;
}
template <> MyPC* efd::DynamicCast<MyPC, PCBase>(PCBase* Source);     // called here (0x1405007b0)


void FUN_1401fdb50(unsigned char* payload, COutputStream& stream);
void FUN_140710590(COutPacket& packet);

// The buffs of a player (PCBase::FUN_1416749a0): bonus levels by skill id.
class Unk_PCBaseBuffs
{
public:
    unsigned short GetSkillLevel(unsigned nSkillId);
    char m_0[0x1b8];
    std::map<unsigned, unsigned short> m_skillLevels;               // +0x1b8
};

// @gms 0x140507870 ?GetSkillLevel@Unk_PCBaseBuffs@@QEAAGI@Z
__declspec(noinline) unsigned short Unk_PCBaseBuffs::GetSkillLevel(unsigned nSkillId)
{
    std::map<unsigned, unsigned short>::iterator it = m_skillLevels.find(nSkillId);
    if (it == m_skillLevels.end())
        return 0;
    return it->second;
}

// PC::GetSkillTree, expanded in the image.
static inline MS2Ptr<CSkillTierOptionManager> GetTierOptions(void* pPlayer)
{
    return reinterpret_cast<PC*>(pPlayer)->m_spSkillTier1110;
}

// @gms 0x14057ca90 ??0JobSystemCli@@QEAA@XZ
JobSystemCli::JobSystemCli()
{
    m_pOwner = 0;
}

// @gms 0x14057cad0 ?SetOwner@JobSystemCli@@QEAAXPEAVPCBase@@@Z
void JobSystemCli::SetOwner(PCBase* pOwner)
{
    m_pOwner = pOwner;
}

// @gms 0x14057cae0 ?vfunc_1@JobSystemCli@@UEAA?AV?$MS2Ptr@VSkillLevelData@@@@I@Z
MS2Ptr<SkillLevelData> JobSystemCli::vfunc_1(unsigned nSkillId)
{
    PCBase* pOwner = m_pOwner;
    void* pCast = 0;
    MyPC* pPlayer = pOwner != 0 && pOwner->TypeCast(0x6200004, &pCast) ? static_cast<MyPC*>(pCast) : 0;
    if (pPlayer != 0)
    {
        MS2Ptr<CSkillSet> spSet = pPlayer->GetSkillSystem()->GetSkillSet();
        if (spSet.get() != 0)
        {
            unsigned short nLevel = spSet->GetSkillLevel(nSkillId);
            if (nLevel != 0)
                return SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
        }
        if (CFeatureManager::GetInstance()->IsFeatureEnabled(0xe8))
        {
            unsigned short nLevel = pPlayer->GetLapenshardSkillLevel(nSkillId);
            if (nLevel != 0)
                return SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
        }
    }
    return JobSystem::vfunc_1(nSkillId);
}

// @gms 0x14057cc50 ?vfunc_2@JobSystemCli@@UEAAHI@Z
int JobSystemCli::vfunc_2(unsigned nSkillId)
{
    if (reinterpret_cast<PC*>(m_pOwner)->GetNormalAttackSkillId() == nSkillId)
        return 1;
    MS2Ptr<SkillData> spRow = SkillDataTable::GetSkillData(nSkillId);
    if (spRow == 0)
        return 0;
    if (GetSkillKind(spRow.get())->IsFree())
        return 1;
    if (GetSkillKind(spRow.get())->HasEmotion())
        return 1;
    MyPC* pPlayer = efd::DynamicCast<MyPC, PCBase>(m_pOwner);
    if (pPlayer != 0)
    {
        MS2Ptr<CSkillSet> spSet = pPlayer->GetSkillSystem()->GetSkillSet();
        if (spSet != 0 && spSet->HasSkill(nSkillId, 0) == 1)
            return 1;
        if (GetTierOptions(pPlayer)->GetSkillLevel(nSkillId) > 0)
            return 1;
        if (CFeatureManager::GetInstance()->IsFeatureEnabled(0xe8) && pPlayer->GetLapenshardSkillLevel(nSkillId) > 0)
            return 1;
        JobClassPtr spClass = GetJobClass();
        if (spClass != 0)
        {
            int nMain = spClass->GetData()->GetSubSkillParent(nSkillId);
            if (nMain != 0)
            {
                if (GetTierOptions(pPlayer)->GetSkillLevel(nMain) > 0)
                    return 1;
            }
        }
    }
    return JobSystem::vfunc_2(nSkillId);
}

// @gms 0x14057cfb0 ?vfunc_3@JobSystemCli@@UEAAXHIG@Z
void JobSystemCli::vfunc_3(int nJobGroup, unsigned nSkillId, unsigned short nLevel)
{
    JobSystem::vfunc_3(nJobGroup, nSkillId, nLevel);
    NotifySkill(nSkillId, nLevel);
}

// @gms 0x14057d000 ?vfunc_4@JobSystemCli@@UEAAXG@Z
void JobSystemCli::vfunc_4(unsigned short nLevel)
{
    UpdateLearnable(nLevel, reinterpret_cast<PC*>(m_pOwner)->GetSubJob());
    Refresh();
}

// @gms 0x14057d050 ?vfunc_5@JobSystemCli@@UEAAGI@Z
unsigned short JobSystemCli::vfunc_5(unsigned nSkillId)
{
    Unk_JscPlayer* pPlayer = (Unk_JscPlayer*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(m_pOwner);
    if (pPlayer == 0)
        return 0;
    unsigned short nTreeLevel = GetTierOptions(pPlayer)->GetSkillLevel(nSkillId);
    unsigned short nLevel = nTreeLevel + reinterpret_cast<PCBase*>(pPlayer)->FUN_1416749a0()->GetSkillLevel(nSkillId);
    if (nLevel != 0)
        return nLevel;
    JobClassPtr spClass = GetJobClass();
    if (spClass == 0)
        return 0;
    int nMain = spClass->GetData()->GetSubSkillParent(nSkillId);
    if (nMain == 0)
        return 0;
    unsigned short nMainLevel = GetTierOptions(pPlayer)->GetSkillLevel(nMain);
    return nMainLevel + reinterpret_cast<PCBase*>(pPlayer)->FUN_1416749a0()->GetSkillLevel(nMain);
}

// @gms 0x14057d240 ?vfunc_7@JobSystemCli@@UEAAXAEAVCByteBuffer@@@Z
void JobSystemCli::vfunc_7(CByteBuffer& buf)
{
    JobSystem::vfunc_7(buf);
    Refresh();
}

// @gms 0x14057d270 ?RequestReset@JobSystemCli@@QEAAXXZ
void JobSystemCli::RequestReset()
{
    COutPacket packet(static_cast<int>(SendOp::Job), 0);
    packet.WriteUInt8(8);
    FUN_140710590(packet);
}

// @gms 0x14057d300 ?RequestSkill@JobSystemCli@@QEAAX_KHG@Z
void JobSystemCli::RequestSkill(unsigned __int64 nSerial, int nSkill, unsigned short nLevel)
{
    SendRequest(GetJobGroupID(), nSerial, nSkill, nLevel);
}

// @gms 0x14057d3e0 ?SendRequest@JobSystemCli@@QEAAXH_KHG@Z
void JobSystemCli::SendRequest(int nJob, unsigned __int64 nSerial, int nSkill, unsigned short nLevel)
{
    Request request;
    request.m_nJob = nJob;
    request.m_nSerial = nSerial;
    request.m_nSkill = nSkill;
    request.m_nLevel = nLevel;
    COutPacket packet(static_cast<int>(SendOp::Job), 0);
    packet.WriteUInt8(7);
    FUN_1401fdb50((unsigned char*)&request, packet);
    FUN_140710590(packet);
}

// @gms 0x14057d4a0 ?Refresh@JobSystemCli@@QEAAXXZ
void JobSystemCli::Refresh()
{
    if (Unk_LockGuard guard = m_lock) {} else
    {
        JobSkillList skills;
        if (GetSkills(skills, 1, 0))
        {
            for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
            {
                JobSkillPtr spSkill = skills.GetAt(pos);
                JobSkill* pSkill = spSkill.get();
                if (pSkill == 0)
                    continue;
                NotifySkill(pSkill->GetID(), pSkill->m_nLevel);
            }
        }
    }
}

// @gms 0x14057d5a0 ?RefreshActiveStance@JobSystemCli@@QEAAXXZ
void JobSystemCli::RefreshActiveStance()
{
    if (m_pOwner != 0)
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        if (JobSkillPtr spSkill = FindSkill(1))
            NotifySkill(reinterpret_cast<PC*>(m_pOwner)->GetNormalAttackSkillId(), spSkill->m_nLevel);
    }
}

// @gms 0x14057d670 ?NotifySkill@JobSystemCli@@QEAAXHG@Z
void JobSystemCli::NotifySkill(int nSkillId, unsigned short nLevel)
{
    if (m_pOwner != 0)
    {
        MS2Ptr<SkillData> spRow = SkillDataTable::GetSkillData(nSkillId);
        if (spRow == 0)
            return;
        if (IsNormalAttackData(spRow.get()))
            reinterpret_cast<PC*>(m_pOwner)->PreloadComboSkill(reinterpret_cast<PC*>(m_pOwner)->GetNormalAttackSkillId(), nLevel);
        else
            reinterpret_cast<PC*>(m_pOwner)->PreloadComboSkill(nSkillId, nLevel);
    }
}

// @gms 0x14057d740 ?ChangedMainSkills@JobSystemCli@@QEAAHXZ
int JobSystemCli::ChangedMainSkills()
{
    int nCount = 0;
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        nCount += spClass->CountChanged(0);
        nCount += spClass->CountChanged(1);
    }
    return nCount;
}

// @gms 0x14057d800 ?ChangedMainSkills@JobSystemCli@@QEAAHH@Z
int JobSystemCli::ChangedMainSkills(int nType)
{
    int nCount = 0;
    for (POSITION pos = m_classes.GetHeadPosition(); pos != 0; m_classes.GetNext(pos))
    {
        JobClassPtr spClass = m_classes.GetAt(pos);
        nCount += spClass->CountChanged(nType);
    }
    return nCount;
}

// @gms 0x14057dde0 ?FUN_140a6e640@JobSystemCli@@QEAAHXZ
int JobSystemCli::FUN_140a6e640()
{
    if (GetJobGroupID() == 1)
        return 0;
    return GetJobGroupID();
}

// Whether the player can learn the skill of a skill book (item subtype 8): 0 yes, 1 the level is too low, 3 the job is
// wrong, 4 the skill is known, 5 the book is expired, 6 only in a PC bang, 7 only for VIP, 8 only for the married,
// 9 the book is not usable, 10 not a skill book.
// @gms 0x14057d8b0 ?CheckSkillBook@JobSystemCli@@QEAAHV?$MS2Ptr@VCItem@@@@@Z
int JobSystemCli::CheckSkillBook(MS2Ptr<CItem> spItem)
{
    if (m_pOwner == 0)
        return 10;
    MS2Ptr<CItemData> spData = spItem->GetData();
    if (spData == 0)
        return 10;
    if (!spData->FUN_140343fa0())
        return 10;
    if (!spData->limit.IsJobAllowed(reinterpret_cast<PC*>(m_pOwner)->GetJobGroupId()))
        return 3;
    if (reinterpret_cast<PC*>(m_pOwner)->vfunc_78() < spData->limit.levelLimit)
        return 1;
    if (!spItem->FUN_140528980())
    {
        if (spItem->IsExpired())
            return 5;
        return 9;
    }
    if (spItem->IsPCBangItem() != 0 && reinterpret_cast<PC*>(m_pOwner)->FUN_141658f30() == 0)
        return 6;
    if (spItem->FUN_140525db0() != 0 && reinterpret_cast<PC*>(m_pOwner)->IsVip() == 0)
        return 7;
    if (spItem->HasWeddingLimit() != 0 && !reinterpret_cast<PC*>(m_pOwner)->vfunc_146())
        return 8;
    if (vfunc_2(spData->skill.skillId) != 0)
        return 4;
    return 0;
}
#endif  // MS2_GMS2
