// skill_gms2.cpp - one use of a skill in the GMS2 client, see skill_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file
// name is invented.
// MS2-UNIT: ?\skill_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight changes what the compiler knows about the call.
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillData
#define MS2_GMS2_SKIP_SkillData__GetLevelData
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/skill_gms2.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/additionalclilist.h"

// @gms 0x140c346c0 ??0CSkill@@QEAA@XZ
CSkill::CSkill()
    : m_bItem(false)
{
}

// @gms 0x140c346f0 ?Init@CSkill@@QEAAHIG@Z
int CSkill::Init(unsigned nId, unsigned short nLevel)
{
    if (nId == 0)
        return 0;
    MS2Ptr<SkillData> spSkill = SkillDataTable::GetSkillData(nId);
    if (spSkill == 0)
        return 0;
    int n = nLevel;
    MS2Ptr<SkillLevelData> spLevel;
    do
    {
        spLevel = spSkill->GetLevelData((unsigned short)n);
    } while (spLevel == 0 && --n >= 0);
    if (spLevel == 0)
        return 0;
    m_spSkill = spSkill;
    m_spLevel = spLevel;
    return 1;
}

// @gms 0x140c34910 ?Init@CSkill@@QEAAHIG_N@Z
int CSkill::Init(unsigned nId, unsigned short nLevel, bool bItem)
{
    if (Init(nId, nLevel) == 0)
        return 0;
    m_bItem = bItem;
    return 1;
}

// @gms 0x140c34950 ?SetLevel@CSkill@@QEAAHG@Z
int CSkill::SetLevel(unsigned short nLevel)
{
    return Init(m_spSkill->m_nId, nLevel);
}

// @gms 0x140c34970 ?GetSkillId@CSkill@@QEAAIXZ
unsigned CSkill::GetSkillId()
{
    return m_spSkill->m_nId;
}

// @gms 0x140c34980 ?GetLevel@CSkill@@QEAAGXZ
unsigned short CSkill::GetLevel()
{
    return m_spLevel->m_nLevel;
}

// @gms 0x140c34990 ?IsMainType3@CSkill@@QEAAHXZ
int CSkill::IsMainType3()
{
    return m_spSkill->m_basic.m_kinds.m_eMainType == 3;
}

// The spirit a skill costs its owner after the reductions of the buffs and of the special abilities.
// @gms 0x140c349b0 ?GetReducedSp@CSkill@@SA_JPEAVPC@@I_J@Z
__int64 CSkill::GetReducedSp(PC* pOwner, unsigned nSkillId, __int64 nBase)
{
    if (pOwner == 0)
        return 0;
    float fRate = reinterpret_cast<AdditionalCliList*>(pOwner->FUN_1416749a0())->GetSpRate() * 0.01f;
    fRate += pOwner->FUN_1416628b0(0x38, nSkillId);
    float fValue = pOwner->FUN_1416628f0(0x38, nSkillId);
    __int64 nCost = (__int64)((float)(nBase - (__int64)fValue) - (float)nBase * fRate);
    return nCost >= 0 ? nCost : 0;
}
#endif  // MS2_GMS2
