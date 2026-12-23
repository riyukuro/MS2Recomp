// potentialabilityinfo_gms2.cpp - one potential ability of GMS2, see potentialability_gms2.h. The `@gms` tags are the addresses in the GMS2
// client. The file name is invented.
// MS2-UNIT: ?\potentialabilityinfo_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/potentialability_gms2.h"

// @gms 0x140424340 ??0CPotentialAbilityInfo@@QEAA@XZ
CPotentialAbilityInfo::CPotentialAbilityInfo()
    : m_nId(0), m_nJobCode(1), m_nAdditionalEffectID(0), m_nAdditionalEffectLevel(1), m_nOriginalSkillID(0), m_nChangeSkillID(0)
{
}

// @gms 0x1404243a0 ?GetJobCode@CPotentialAbilityInfo@@QEAAHXZ
int CPotentialAbilityInfo::GetJobCode()
{
    return m_nJobCode;
}

// @gms 0x1404243b0 ?GetAdditionalEffectID@CPotentialAbilityInfo@@QEAAIXZ
unsigned CPotentialAbilityInfo::GetAdditionalEffectID()
{
    return m_nAdditionalEffectID;
}

// @gms 0x1404243c0 ?GetAdditionalEffectLevel@CPotentialAbilityInfo@@QEAAGXZ
unsigned short CPotentialAbilityInfo::GetAdditionalEffectLevel()
{
    return m_nAdditionalEffectLevel;
}

// @gms 0x1404243d0 ?GetOriginalSkillID@CPotentialAbilityInfo@@QEAAIXZ
unsigned CPotentialAbilityInfo::GetOriginalSkillID()
{
    return m_nOriginalSkillID;
}

// @gms 0x1404243e0 ?GetChangeSkillID@CPotentialAbilityInfo@@QEAAIXZ
unsigned CPotentialAbilityInfo::GetChangeSkillID()
{
    return m_nChangeSkillID;
}

// @gms 0x1404243f0 ?GetDebugText@CPotentialAbilityInfo@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CPotentialAbilityInfo::GetDebugText()
{
    return m_strDebugText;
}
#endif  // MS2_GMS2
