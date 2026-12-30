// skillleveldata_gms2.cpp - one level of a skill in GMS2, see skilldata_gms2.h. The `@gms` tags are the addresses in
// the GMS2 client. The file name is invented.
// MS2-UNIT: ?\skillleveldata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_Range__ctor 1
#include <algorithm>
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/client/ms2/stateskill.h"

class CLogString;
class CLogString* GetLogString();
template <class T> void Unk_AdditionalLog(class CLogString*, int, int, const wchar_t*, const T&);
int IsPetItemId(int nItemId);
int AddSkillPauseRow(Unk_SkillPauseRow& kRow);

// @gms 0x140466a70 ??0SkillLevelData@@QEAA@XZ
SkillLevelData::SkillLevelData()
    : m_nSkillId(0), m_nLevel(0), m_nc18(1), m_nc1c(0), m_nc20(0), m_nc24(0), m_nc28(0), m_nRecoverySpValue(0), m_fRecoverySpRate(0),
      m_nc40(0), m_nc48(0), m_nc50(0), m_nc58(0), m_nc60(0)
{
}

// @gms 0x140466c00 ?FindMotionBySequenceName@SkillLevelData@@QEAAPEAVSkillMotionData@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
SkillMotionData* SkillLevelData::FindMotionBySequenceName(CString strSequence)
{
    for (unsigned i = 0; i < m_vMotion.GetCount(); i++)
    {
        SkillMotionData* pMotion = m_vMotion[i];
        if (pMotion->m_property.m_strSequenceName == strSequence)
            return pMotion;
    }
    return 0;
}

// @gms 0x140466cc0 ?GetMotion@SkillLevelData@@QEAAPEAVSkillMotionData@@H@Z
SkillMotionData* SkillLevelData::GetMotion(int nMotion)
{
    if (nMotion >= (int)m_vMotion.GetCount())
        return 0;
    return m_vMotion[nMotion];
}

// @gms 0x140466d10 ?GetAttack@SkillLevelData@@QEAAPEAVSkillAttackData@@HH@Z
SkillAttackData* SkillLevelData::GetAttack(int nMotion, int nAttack)
{
    SkillMotionData* pMotion = GetMotion(nMotion);
    if (pMotion == 0)
        return 0;
    return pMotion->GetAttack(nAttack);
}

// @gms 0x140466d60 ?GetAttackByName@SkillLevelData@@QEAAPEAVSkillAttackData@@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
SkillAttackData* SkillLevelData::GetAttackByName(int nMotion, CString strName)
{
    SkillMotionData* pMotion = GetMotion(nMotion);
    if (pMotion == 0)
        return 0;
    return pMotion->FindAttackByPoint(strName);
}

// @gms 0x140466e00 ?GetAttackRange@SkillLevelData@@QEAAPEAURange@skill@@HH@Z
skill::Range* SkillLevelData::GetAttackRange(int nMotion, int nAttack)
{
    SkillAttackData* pAttack = GetAttack(nMotion, nAttack);
    if (pAttack != 0)
        return &pAttack->m_range;
    return 0;
}

// @gms 0x140466ea0 ?GetSplashManualActive@SkillLevelData@@QEAAPEAUSplashManualActive@skill@@XZ
skill::SplashManualActive* SkillLevelData::GetSplashManualActive()
{
    if (m_splashManualActive.HasSkill() == 0)
        return 0;
    return &m_splashManualActive;
}

// @gms 0x140466ed0 ?GetDamageRate@SkillLevelData@@QEAAMHH@Z
float SkillLevelData::GetDamageRate(int nMotion, int nAttack)
{
    SkillMotionData* pMotion = GetMotion(nMotion);
    if (pMotion == 0)
        return 0;
    SkillAttackData* pAttack = pMotion->GetAttack(nAttack);
    if (pAttack == 0)
        return 0;
    return pAttack->m_damage.m_fRate;
}

// @gms 0x140466f30 ?GetDamageValue@SkillLevelData@@QEAA_JHH@Z
__int64 SkillLevelData::GetDamageValue(int nMotion, int nAttack)
{
    SkillMotionData* pMotion = GetMotion(nMotion);
    if (pMotion == 0)
        return 0;
    SkillAttackData* pAttack = pMotion->GetAttack(nAttack);
    if (pAttack == 0)
        return 0;
    return pAttack->m_damage.m_nValue;
}

// @gms 0x140466f90 ?GetMotionCount@SkillLevelData@@QEAAHXZ
int SkillLevelData::GetMotionCount()
{
    return (int)m_vMotion.GetCount();
}

// @gms 0x140466fa0 ?GetAttackRangeValue@SkillLevelData@@QEAAMHH@Z
float SkillLevelData::GetAttackRangeValue(int nMotion, int nAttack)
{
    skill::Range* pRange = GetAttackRange(nMotion, nAttack);
    if (pRange == 0)
        return 0;
    if (pRange->m_nType == 4)
        return pRange->m_fEndWidth;
    return pRange->m_fDistance;
}

// @gms 0x140467030 ?GetMaxRangeValue@SkillLevelData@@QEAAMXZ
float SkillLevelData::GetMaxRangeValue()
{
    float fMax = 0;
    for (int nMotion = 0; nMotion < GetMotionCount(); nMotion++)
    {
        int nAttack = 0;
        while (skill::Range* pRange = GetAttackRange(nMotion, nAttack++))
        {
            if (pRange->m_nType == 4)
                fMax = (std::max)(fMax, pRange->m_fEndWidth);
            else
                fMax = (std::max)(fMax, pRange->m_fDistance);
        }
    }
    return fMax;
}

// @gms 0x140467120 ?FUN_1408043f0@SkillLevelData@@QEAAHHH@Z
int SkillLevelData::FUN_1408043f0(int nMotion, int nAttack)
{
    SkillAttackData* pAttack = GetAttack(nMotion, nAttack);
    if (pAttack != 0 && pAttack->m_eAttackMethodType == 1)
        return 1;
    CString strEffect = GetMotionEffect(2, nMotion, nAttack);
    return !strEffect.IsEmpty();
}

// @gms 0x140467230 ?HasSequenceName@SkillLevelData@@QEAAHXZ
int SkillLevelData::HasSequenceName()
{
    if (m_vMotion.IsEmpty())
        return 0;
    for (unsigned i = 0; i < m_vMotion.GetCount(); i++)
    {
        if (!m_vMotion[i]->m_property.m_strSequenceName.IsEmpty())
            return 1;
    }
    return 0;
}

// @gms 0x1404672c0 ?HasTargetItem@SkillLevelData@@QEAAHXZ
int SkillLevelData::HasTargetItem()
{
    if (m_targetItem.m_mapItem.GetCount() > 0)
    {
        int nItemId = m_targetItem.m_mapItem.GetKeyAt(m_targetItem.m_mapItem.GetHeadPosition());
        if (IsPetItemId(nItemId))
            return 1;
    }
    return 0;
}

static inline CString GetAttackEffect(SkillAttackData* pAttack, int nKind)
{
    switch (nKind)
    {
    case 1:
        return pAttack->m_damage.m_strEffectHit;
    case 2:
        return pAttack->m_arrow.m_strEffect;
    }
    return "";
}

// @gms 0x140467330 ?GetMotionEffect@SkillLevelData@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HHH@Z
CString SkillLevelData::GetMotionEffect(int nKind, int nMotion, int nAttack)
{
    SkillMotionData* pMotion = GetMotion(nMotion);
    if (pMotion != 0)
    {
        switch (nKind)
        {
        case 3:
            return pMotion->m_property.m_strMotionEffect;
        case 4:
            return pMotion->m_property.m_strLoopEffect;
        case 5:
            return pMotion->m_property.m_strEndEffect;
        }
        if (SkillAttackData* pAttack = pMotion->GetAttack(nAttack))
        {
            return GetAttackEffect(pAttack, nKind);
        }
    }
    return "";
}

// @gms 0x140467470 ?GetMagicPathId@SkillLevelData@@QEAAHHH@Z
int SkillLevelData::GetMagicPathId(int nMotion, int nAttack)
{
    SkillAttackData* pAttack = GetAttack(nMotion, nAttack);
    if (pAttack == 0)
        return 0;
    return pAttack->m_nMagicPathID;
}

// @gms 0x1404674d0 ?Load@SkillLevelData@@QEAAHPEAVTiXmlElement@@@Z
int SkillLevelData::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "value", m_nLevel);
    if (m_nLevel < 1)
    {
        // "the skill level is wrong"
        Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"\uc2a4\ud0ac \ub808\ubca8\uc774 \uc798\ubabb\ub418\uc5c8\uc2b5\ub2c8\ub2e4.[Skill Level Data - [{0}]]", m_nSkillId);
        return 0;
    }
    const bool bBeginCondition = m_beginCondition.Load(pElem);
    if (!bBeginCondition)
        return 0;
    const bool bChangeSkill = m_changeSkill.Load(pElem);
    if (!bChangeSkill)
        return 0;
    const bool bMagicControl = m_magicControl.Load(pElem);
    if (!bMagicControl)
        return 0;
    const bool bAutoTargeting = m_autoTargeting.Load(pElem);
    if (!bAutoTargeting)
        return 0;
    const bool bPush = m_push.LoadPush(pElem);
    if (!bPush)
        return 0;
    const bool bConsume = m_consume.Load(pElem);
    if (!bConsume)
        return 0;
    const bool bTargetItem = m_targetItem.Load(pElem);
    if (!bTargetItem)
        return 0;
    const bool bUpgrade = m_upgrade.Load(pElem);
    if (!bUpgrade)
        return 0;
    TiXmlElement* pDetect = SkillXmlChild(pElem, "detectProperty");
    if (pDetect != 0 && !m_detect.Load(pDetect))
        return 0;
    TiXmlElement* pSensor = SkillXmlChild(pElem, "sensorProperty");
    if (pSensor != 0 && !m_sensor.Load(pSensor))
        return 0;
    const bool bSplash = m_splashManualActive.Load(pElem);
    if (!bSplash)
        return 0;
    const bool bGlide = m_glide.LoadGlideProperty(pElem);
    if (!bGlide)
        return 0;
    const bool bCombo = m_combo.Load(pElem);
    if (!bCombo)
        return 0;
    TiXmlElement* pRecovery = SkillXmlChild(pElem, "recoveryProperty");
    if (pRecovery != 0)
    {
        XmlGetAttr(pRecovery, "spValue", m_nRecoverySpValue);
        XmlGetAttr(pRecovery, "spRate", m_fRecoverySpRate);
    }
    for (TiXmlElement* p = SkillXmlChild(pElem, "conditionSkill"); p != 0; p = SkillXmlNext(p, "conditionSkill"))
    {
        MS2Ptr<SkillActionSkill> spSkill(new SkillActionSkill);
        if (!spSkill->Load(p))
            return 0;
        m_vConditionSkill.Add(spSkill);
    }
    for (TiXmlElement* p = SkillXmlChild(pElem, "motion"); p != 0; p = SkillXmlNext(p, "motion"))
    {
        MS2Ptr<SkillMotionData> spMotion(new SkillMotionData);
        if (!spMotion->LoadMotion(p))
            return 0;
        m_vMotion.Add(spMotion);
    }
    for (unsigned i = 0; i < m_vMotion.GetCount(); i++)
    {
        if (SkillMotionData* pMotion = m_vMotion[i])
        {
            for (unsigned j = 0; j < pMotion->m_vAttack.GetCount(); j++)
            {
                SkillAttackData* pAttack = pMotion->m_vAttack[j];
                if (pAttack != 0 && (pAttack->m_pause.m_fDuration != 0 || pAttack->m_pause.m_fShakeDuration != 0))
                {
                    Unk_SkillPauseRow kRow;
                    kRow.m_nSkillId = m_nSkillId;
                    kRow.m_nLevel = m_nLevel;
                    kRow.m_strPoint = pAttack->m_strPoint;
                    kRow.m_fDuration = pAttack->m_pause.m_fDuration;
                    kRow.m_fShakeDuration = pAttack->m_pause.m_fShakeDuration;
                    kRow.m_fAmp = pAttack->m_pause.m_fAmp;
                    AddSkillPauseRow(kRow);
                }
            }
        }
    }
    return 1;
}
#endif  // MS2_GMS2
