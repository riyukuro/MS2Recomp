// skillmotiondata_gms2.cpp - one motion of a skill level in GMS2, see skilldata_gms2.h. The `@gms` tags are the addresses in the GMS2
// client. The file name is invented.
// MS2-UNIT: ?\skillmotiondata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"

// Splits a text into at most nMax parts; 0 if there is no text.
int FUN_14028c3e0(const CString& str, ATL::CAtlArray<CString>& arrOut, const char* pszSep, int nMax);

// @gms 0x140468020 ??0SkillMotionData@@QEAA@XZ
SkillMotionData::SkillMotionData()
{
}

// @gms 0x140468080 ?FindAttackByPoint@SkillMotionData@@QEAAPEAVSkillAttackData@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
SkillAttackData* SkillMotionData::FindAttackByPoint(CString strPoint)
{
    for (unsigned i = 0; i < m_vAttack.GetCount(); i++)
    {
        SkillAttackData* pAttack = m_vAttack[i];
        if (pAttack->m_strPoint == strPoint)
            return pAttack;
    }
    return 0;
}

// @gms 0x140468140 ?GetAttack@SkillMotionData@@QEAAPEAVSkillAttackData@@H@Z
SkillAttackData* SkillMotionData::GetAttack(int nAttack)
{
    if (nAttack >= (int)m_vAttack.GetCount())
        return 0;
    return m_vAttack[nAttack];
}

// @gms 0x140468190 ?LoadMotion@SkillMotionData@@QEAAHPEAVTiXmlElement@@@Z
int SkillMotionData::LoadMotion(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "motionProperty");
    if (p != 0)
    {
        m_property.m_strSequenceName = Unk_ReadString((class Unk_XmlNode*)p, "sequenceName", CString(""));
        m_property.m_strMotionEffect = Unk_ReadString((class Unk_XmlNode*)p, "motionEffect", CString(""));
        m_property.m_strLoopEffect = Unk_ReadString((class Unk_XmlNode*)p, "loopEffect", CString(""));
        m_property.m_strEndEffect = Unk_ReadString((class Unk_XmlNode*)p, "endEffect", CString(""));
        m_property.m_strSplashInvokeEffect = Unk_ReadString((class Unk_XmlNode*)p, "splashInvokeEffect", CString(""));
        m_property.m_strSplashEndEffect = Unk_ReadString((class Unk_XmlNode*)p, "splashEndEffect", CString(""));
        m_property.m_strTagEffects = Unk_ReadString((class Unk_XmlNode*)p, "strTagEffects", CString(""));
        m_property.m_strSelfInputCombo = Unk_ReadString((class Unk_XmlNode*)p, "selfInputCombo", CString(""));
        m_property.m_strWeaponSequenceName = Unk_ReadString((class Unk_XmlNode*)p, "weaponSequenceName", CString(""));
        m_property.m_strLoopKeepEffect = Unk_ReadString((class Unk_XmlNode*)p, "loopKeepEffect", CString(""));
        m_property.m_strLoopEndEffect = Unk_ReadString((class Unk_XmlNode*)p, "loopEndEffect", CString(""));
        m_property.m_strSplashDurationCastEffect = Unk_ReadString((class Unk_XmlNode*)p, "splashDurationCastEffect", CString(""));
        XmlQuery(p, "IgnoreOptimalHideCastEffect", m_property.m_bIgnoreOptimalHideCastEffect);
        XmlQuery(p, "IgnoreOptimalHideEndEffect", m_property.m_bIgnoreOptimalHideEndEffect);
        XmlQuery(p, "IgnoreOptimalHideSplashInvokeEffect", m_property.m_bIgnoreOptimalHideSplashInvokeEffect);
        XmlQuery(p, "IgnoreOptimalHideSplashEndEffect", m_property.m_bIgnoreOptimalHideSplashEndEffect);
        XmlQuery(p, "splashCastEffectStartDelay", m_property.m_bSplashCastEffectStartDelay);
        XmlGetAttr(p, "splashLifeTick", (unsigned long&)m_property.m_nSplashLifeTick);
        XmlGetAttr(p, "splashInvokeCoolTick", (unsigned long&)m_property.m_nSplashInvokeCoolTick);

        // "tag=effect,tag=effect"
        ATL::CAtlArray<CString> vTag;
        Unk_SplitA(m_property.m_strTagEffects, &vTag, ",");
        for (unsigned i = 0; i < vTag.GetCount(); i++)
        {
            ATL::CAtlArray<CString> vPart;
            if (FUN_14028c3e0(vTag[i], vPart, "=", 2))
                m_property.m_mapTagEffects->SetAt(vPart[0], vPart[1]);
        }

        XmlGetAttr(p, "sequenceSpeed", m_property.m_fSequenceSpeed);
        XmlGetAttr(p, "keyMove", m_property.m_fKeyMove);
        XmlGetAttr(p, "movetype", (int&)m_property.m_eMoveType);
        XmlGetAttr(p, "moveangle", m_property.m_fMoveAngle);
        XmlGetAttr(p, "movevangle", m_property.m_fMoveVAngle);
        XmlGetAttr(p, "movedistance", m_property.m_fMoveDistance);
        XmlValue(p, "moveEaseType", m_property.m_eMoveEaseType);
        if ((unsigned)m_property.m_eMoveEaseType > 2)
            m_property.m_eMoveEaseType = (SkillPushEaseType)0;
        XmlGetAttr(p, "moveMid", m_property.m_fMoveMid);
        XmlGetAttr(p, "moveHeight", m_property.m_fMoveHeight);
        XmlGetAttr(p, "hide", m_property.m_nHide);
        XmlGetAttr(p, "ignoreCollisionGroups", m_property.m_nIgnoreCollisionGroups);
        XmlGetAttr(p, "holdWeapon", m_property.m_nHoldWeapon);
        XmlGetAttr(p, "loopCount", m_property.m_nLoopCount);
        XmlGetAttr(p, "faceTarget", m_property.m_nFaceTarget);
        XmlQuery(p, "doesPlayIdleOnSkillEnd", m_property.m_bDoesPlayIdleOnSkillEnd);
        XmlGetAttr(p, "startNoneBlendDelay", m_property.m_nStartNoneBlendDelay);
        XmlGetBool(p, "ignoreASP", m_property.m_bIgnoreASP);
        XmlGetAttr(p, "pushCylinderVelH", m_property.m_fPushCylinderVelH);
        XmlGetAttr(p, "pushCylinderVelV", m_property.m_fPushCylinderVelV);
        XmlGetAttr(p, "pushCylinderOuter", m_property.m_fPushCylinderOuter);
        XmlGetAttr(p, "pushCylinderInner", m_property.m_fPushCylinderInner);
        XmlGetAttr(p, "pushCylinderHeight", m_property.m_fPushCylinderHeight);
        XmlGetAttr(p, "aniSkipTime", m_property.m_fAniSkipTime);
    }
    for (TiXmlElement* pChild = SkillXmlChild(pElem, "attack"); pChild != 0; pChild = SkillXmlNext(pChild, "attack"))
    {
        MS2Ptr<SkillAttackData> spAttack(new SkillAttackData);
        if (!spAttack->Load(pChild))
            return 0;
        m_vAttack.Add(spAttack);
    }
    return 1;
}

// @gms 0x140468f70 ??0MotionProperty@skill@@QEAA@XZ
skill::MotionProperty::MotionProperty()
    : m_mapTagEffects(Unk_GrNewTag(0))
{
    m_fSequenceSpeed = 1.0f;
    m_fKeyMove = 0;
    m_eMoveType = (SkillMoveType)0;
    m_fMoveAngle = 0;
    m_fMoveVAngle = 0;
    m_fMoveDistance = 0;
    m_fMoveMid = 0;
    m_fMoveHeight = 0;
    m_eMoveEaseType = (SkillPushEaseType)0;
    m_nHide = 0;
    m_nIgnoreCollisionGroups = 0;
    m_nHoldWeapon = 1;
    m_nLoopCount = 0;
    m_fPushCylinderVelH = 0;
    m_fPushCylinderVelV = 0;
    m_fPushCylinderOuter = 0;
    m_fPushCylinderInner = 0;
    m_fPushCylinderHeight = 0;
    m_bDoesPlayIdleOnSkillEnd = true;
    m_nFaceTarget = 1;
    m_nStartNoneBlendDelay = 0;
    m_bIgnoreOptimalHideCastEffect = false;
    m_bIgnoreOptimalHideEndEffect = false;
    m_bIgnoreOptimalHideSplashInvokeEffect = false;
    m_bIgnoreOptimalHideSplashEndEffect = false;
    m_bSplashCastEffectStartDelay = false;
    m_nSplashLifeTick = 0;
    m_nSplashInvokeCoolTick = 0;
    m_bIgnoreASP = 0;
    m_fAniSkipTime = 0;
}
#endif  // MS2_GMS2
