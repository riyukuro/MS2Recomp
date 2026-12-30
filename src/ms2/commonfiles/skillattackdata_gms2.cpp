// skillattackdata_gms2.cpp - one attack of a skill motion in GMS2, see skillattackdata_gms2.h. The `@gms` tags are the addresses in the
// GMS2 client. The file name is invented.
// MS2-UNIT: ?\skillattackdata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/tinyxml.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/skillattackdata.h"

// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<SkillActionSkill>>::~CAtlArray

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, bool&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);
int XmlGetAttr(class TiXmlElement*, char const*, float&);
int XmlGetAttr(class TiXmlElement*, char const*, double&);
int XmlGetBool(class TiXmlElement*, char const*, int&);
efd::Point3 FUN_14028f060(CString str);                                    // "x, y, z" -> point
CString ReadXmlString(class Unk_XmlNode* pNode, const char* pszName, CString strDefault);   // Unk_ReadString as a call
class CFieldData
{
public:
    static bool FUN_140374410(int);
    static bool FUN_1403744a0(int);
};

SkillArrow::SkillArrow()
{
    m_nOverlap = 0;
    m_nExplosion = 0;
    m_eNonTarget = (SkillNonTarget)0;
    m_nBounceType = 0;
    m_nBounceCount = 0;
    m_fBounceRadius = 0;
    m_nBounceOverlap = 1;
    m_nRayType = 0;
    m_collision.x = 0;
    m_collision.y = 0;
    m_collision.z = 0;
    m_collisionAdd.x = 0;
    m_collisionAdd.y = 0;
    m_collisionAdd.z = 0;
    m_nRayPhysxTest = 0;
}

SkillDamage::SkillDamage()
{
    m_nCount = 1;
    m_nHand = 0;
    m_fRate = 0;
    m_nValue = 0;
    m_nAttackMaterial = 0;
    m_fDamagedVibrateRatio = 1.0f;
    m_fDamageByTargetMaxHP = 0;
    m_nConstDamageByTargetHP = 0;
    m_nConstDamageByTargetSP = 0;
    m_nIsConstDamageValue = 0;
    m_ePush = (SkillPushType)0;
    m_fPushDistance = 0;
    m_fPushDuration = 0;
    m_fPushProb = 1.0f;
    m_ePushEaseType = (SkillPushEaseType)0;
    m_ePushApplyField = (SkillPushApplyField)0;
    m_fPushUpDistance = 0;
    m_nPushDown = 0;
    m_nPushFall = 0;
    m_nPushPriority = 0;
    m_nPushPriorityHitImmune = 0;
    m_fHitSpeedRate = 1.0f;
    m_fHitPauseTime = 0;
    m_nJumpHitIgnore = 0;
    m_nSuperArmorBreak = 0;
    m_bIgnoreOptimalHideDamageHitEffect = false;
    m_bIgnoreOptimalHideDamageRemainEffect = false;
    m_nInvokeEffectDisable = 0;
    m_nDamageEventDisable = 0;
    m_nRefBap = 0;
    m_nRefWap = 0;
    m_nRefTap = 0;
}

// @gms 0x14045b0e0 ?GetPush@SkillDamage@@QEBA?AW4SkillPushType@@H@Z
SkillPushType SkillDamage::GetPush(int nState) const
{
    if (CFieldData::FUN_1403744a0(nState) || CFieldData::FUN_140374410(nState))
    {
        if (m_ePushApplyField == 1)
            return (SkillPushType)0;
    }
    else if (m_ePushApplyField == 2)
        return (SkillPushType)0;
    return m_ePush;
}

SkillPause::SkillPause() : m_fDuration(0), m_fShakeDuration(0), m_fAmp(0)
{
}

// @gms 0x14045b160 ?Load@SkillPause@@QEAAHPEAVTiXmlElement@@@Z
int SkillPause::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = (TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("pauseProperty");
    if (p != 0)
    {
        XmlGetAttr(p, "pauseDuration", m_fDuration);
        XmlGetAttr(p, "pauseShakeDuration", m_fShakeDuration);
        XmlGetAttr(p, "pauseAmp", m_fAmp);
    }
    return 1;
}

// @gms 0x14045b1f0 ??0SplashManualActive@skill@@QEAA@XZ
skill::SplashManualActive::SplashManualActive() : m_nOnlyManualActiveSplash(0)
{
}

// @gms 0x14045b210 ?Load@SplashManualActive@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::SplashManualActive::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = (TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("splashManualActiveProperty");
    if (p != 0)
    {
        XmlTokenList(p, "splashSkillIDs", m_arrSkillID);
        XmlGetBool(p, "onlyManualActiveSplash", m_nOnlyManualActiveSplash);
    }
    return 1;
}

// @gms 0x14045b2c0 ?HasSkill@SplashManualActive@skill@@QEBAHXZ
int skill::SplashManualActive::HasSkill() const
{
    return !m_arrSkillID.IsEmpty() || m_nOnlyManualActiveSplash != 0;
}

skill::PetTaming::PetTaming() : m_nTamingGroup(0), m_nTrapLevel(0), m_nTamingPoint(0), m_nForcedTaming(0)
{
}

// @gms 0x14045b3b0 ?HasPoint@PetTaming@skill@@QEBAHXZ
int skill::PetTaming::HasPoint() const
{
    return m_nTamingPoint != 0;
}

// @gms 0x14045b300 ?Load@PetTaming@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::PetTaming::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = (TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("petTamingProperty");
    if (p != 0)
    {
        XmlGetAttr(p, "tamingGroup", reinterpret_cast<unsigned&>(m_nTamingGroup));
        XmlGetAttr(p, "trapLevel", reinterpret_cast<unsigned&>(m_nTrapLevel));
        XmlGetAttr(p, "tamingPoint", reinterpret_cast<unsigned&>(m_nTamingPoint));
        XmlGetBool(p, "forcedTaming", m_nForcedTaming);
    }
    return 1;
}

// @gms 0x14045b3c0 ??0SkillChain@@QEAA@XZ
SkillChain::SkillChain()
{
}

// @gms 0x14045b3e0 ?Load@SkillChain@@QEAAHPEAVTiXmlElement@@@Z
int SkillChain::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = (TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("chainProperty");
    if (p != 0)
        m_strEffect = Unk_ReadString((class Unk_XmlNode*)(p), "effect", CString(""));
    return 1;
}

// @gms 0x14045b4c0 ?Save@SkillChain@@QEBAHPEAX@Z
int SkillChain::Save(void*) const
{
    return 1;
}

// @gms 0x14045b4d0 ?HasEffect@SkillChain@@QEBAHXZ
int SkillChain::HasEffect() const
{
    return !m_strEffect.IsEmpty();
}

// @gms 0x14045c8e0 ??_GSkillAttackData@@UEAAPEAXI@Z
// @gms 0x14045b4f0 ??0SkillAttackData@@QEAA@XZ
SkillAttackData::SkillAttackData()
{
    m_nDirection = 3;
    m_nSequence = 0;
    m_nTargetCount = 0;
    m_nMagicPathID = 0;
    m_eAttackType = (SkillAttackType)0;
    m_eAttackMethodType = (SkillAttackMethodType)0;
    m_nCubeMagicPathID = 0;
    m_nHitImmuneBreak = 0;
    m_nBrokenOffence = 0;
    m_fBrokenForce = 0;
    m_eGrabTargetType = (SkillGrabTargetType)0;
    m_eUnrideOnHit = (SkillUnrideOnHit)0;
    m_nReleaseObjectWeaponOnHit = 1;
}

// @gms 0x14045b7b0 ?Load@SkillAttackData@@QEAAHPEAVTiXmlElement@@@Z
#if __has_include("names/skill_attack.inl")   // the key names of the global client, not part of the public tree
#include "names/skill_attack.inl"
#else
int SkillAttackData::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = (TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("rangeProperty");
    return p == 0 || m_range.Load(p) ? 1 : 0;
}
#endif
#endif
