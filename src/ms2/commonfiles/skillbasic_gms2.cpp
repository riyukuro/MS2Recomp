// skillbasic_gms2.cpp - the parts of a skill in GMS2 that do not depend on the level (what it is, how it is used, how it is shown) and
// what a level wants before it can be learnt, see skilldata_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file name
// is invented.
// MS2-UNIT: ?\skillbasic_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/client/ms2/uinametag_gos.h"               // s_gosNames, the names of the actor states in the xml files

const char* FUN_140499500(TiXmlElement* pElem, const char* pszName);    // the raw attribute text or 0
int FUN_14049cd10(TiXmlElement* pElem, const char* pszName, int& nOut);

inline int ParseActorState(const CString& str)
{
    for (int i = 0; i < _countof(s_gosNames); i++)
    {
        if (str == s_gosNames[i].first)
            return s_gosNames[i].second;
    }
    return 0;
}

__forceinline void CopyArray(ATL::CAtlArray<unsigned>& arr, const ATL::CAtlArray<unsigned>& other)
{
    if (!arr.SetCount(other.GetCount()))
        AtlThrow(E_OUTOFMEMORY);
    ATL::CElementTraits<unsigned>::CopyElements(arr.GetData(), other.GetData(), other.GetCount());
}

// The split of a list of numbers with the inner function expanded; the inner function has a copy of its own at 0x1401d3fe0.
// @gms 0x1401d3ef0 ??$XmlSplit@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@YAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@1@PEBD@Z

// @gms 0x14045ca60 ??0ToolTip@skill@@QEAA@XZ
skill::ToolTip::ToolTip()
{
}

// @gms 0x14045ca80 ?vfunc_0@ToolTip@skill@@UEAAHXZ
int skill::ToolTip::vfunc_0()
{
    return 1;
}

// @gms 0x14045cab0 ??0Upgrade@skill@@QEAA@XZ
skill::Upgrade::Upgrade()
    : m_nLevel(0)
{
}

// @gms 0x14045cb00 ?vfunc_0@Upgrade@skill@@UEAAHXZ
int skill::Upgrade::vfunc_0()
{
    return 1;
}

// @gms 0x14045cb10 ?Load@Upgrade@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Upgrade::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "upgrade");
    if (p != 0)
    {
        XmlGetAttr(p, "level", m_nLevel);
        CString strIDs = Unk_ReadString((class Unk_XmlNode*)p, "skillIDs", CString(""));
        if (!strIDs.IsEmpty())
            XmlSplit(strIDs, m_arrSkillID, ",");
        CString strLevels = Unk_ReadString((class Unk_XmlNode*)p, "skillLevels", CString(""));
        if (!strIDs.IsEmpty())                              // the ids, not the levels: as in the image
            XmlSplit(strLevels, m_arrSkillLevel, ",");
        XmlTokenList(p, "questIDs", m_arrQuestID);
    }
    return 1;
}

// @gms 0x14045ccf0 ??0UI@skill@@QEAA@XZ
skill::UI::UI()
    : m_strIcon("")
    , m_strMovie("")
    , m_nExceptUI(0)
    , m_eAttackType((DotDamageType)0)
    , m_bDisableChangeSkillIconEffect(0)
    , m_bShowCastingBar(0)
    , m_nTooltip(0)
    , m_spParamCastingBar(new CXmlData)
{
}

// @gms 0x14045cd90 ?vfunc_0@UI@skill@@UEAAHXZ
int skill::UI::vfunc_0()
{
    return 1;
}

// @gms 0x14045cda0 ?Load@UI@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::UI::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "ui");
    if (p != 0)
    {
        m_strIcon = FUN_140499500(p, "icon");
        m_strMovie = FUN_140499500(p, "movie");
        XmlGetAttr(p, "exceptUI", m_nExceptUI);
        XmlValue(p, "attackType", m_eAttackType);
        XmlGetBool(p, "disableChangeSkillIconEffect", m_bDisableChangeSkillIconEffect);
        XmlGetBool(p, "showCastingBar", m_bShowCastingBar);
        FUN_14049cd10(p, "tooltip", m_nTooltip);
        CStringW strParam;
        XmlQuery(p, "paramCastingBar", strParam);
        m_spParamCastingBar->ParseValues(strParam);
    }
    return 1;
}

// @gms 0x14045cee0 ??0Kinds@skill@@QEAA@XZ
skill::Kinds::Kinds()
    : m_eMainType((SkillMainType)0)
    , m_nSubType(0)
    , m_eRangeType((SkillRangeType)0)
    , m_eGroupType((SkillGroupType)0)
    , m_nJump(0)
    , m_nState(0)
    , m_eElement((ElementType)0)
    , m_nEmotionType(0)
    , m_fOffsetNameTag(0.0f)
    , m_fOffsetHPBar(0.0f)
    , m_bContinue(0)
    , m_nWeaponDependency(0)
    , m_bUnrideOnUse(0)
    , m_eImmediateActive((SkillImmediateActive)0)
    , m_bReleaseObjectWeapon(1)
    , m_bReleaseStunState(0)
    , m_nSpRecoverySkill(0)
    , m_bDisableWater(0)
    , m_bHoldAttack(0)
{
}

// @gms 0x14045cf60 ??0Kinds@skill@@QEAA@AEBV01@@Z
skill::Kinds::Kinds(const Kinds& other)
{
    m_eMainType = other.m_eMainType;
    m_nSubType = other.m_nSubType;
    m_eRangeType = other.m_eRangeType;
    m_eGroupType = other.m_eGroupType;
    m_nJump = other.m_nJump;
    m_nState = other.m_nState;
    m_eElement = other.m_eElement;
    m_nEmotionType = other.m_nEmotionType;
    m_strEmotion = other.m_strEmotion;
    m_fOffsetNameTag = other.m_fOffsetNameTag;
    m_fOffsetHPBar = other.m_fOffsetHPBar;
    m_bContinue = other.m_bContinue;
    m_nWeaponDependency = other.m_nWeaponDependency;
    m_bUnrideOnUse = other.m_bUnrideOnUse;
    m_eImmediateActive = other.m_eImmediateActive;
    m_bReleaseObjectWeapon = other.m_bReleaseObjectWeapon;
    m_bReleaseStunState = other.m_bReleaseStunState;
    m_nSpRecoverySkill = other.m_nSpRecoverySkill;
    m_bDisableWater = other.m_bDisableWater;
    m_bHoldAttack = other.m_bHoldAttack;
    CopyArray(m_arrGroupIDs, other.m_arrGroupIDs);
}

// @gms 0x14045d100 ?vfunc_0@Kinds@skill@@UEAAHXZ
int skill::Kinds::vfunc_0()
{
    return 1;
}

// @gms 0x14045d110 ?Load@Kinds@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Kinds::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "kinds");
    if (p != 0)
    {
        XmlGetAttr(p, "type", (int&)m_eMainType);
        XmlGetAttr(p, "subType", m_nSubType);
        XmlGetAttr(p, "rangeType", (int&)m_eRangeType);
        XmlValue(p, "groupType", m_eGroupType);
        XmlGetAttr(p, "jump", m_nJump);
        CString strState;
        XmlGetAttr(p, "state", strState);
        m_nState = ParseActorState(strState);
        XmlGetAttr(p, "continue", m_bContinue);
        XmlGetAttr(p, "spRecoverySkill", m_nSpRecoverySkill);
        XmlGetAttr(p, "element", (unsigned&)m_eElement);
        XmlGetAttr(p, "emotionType", m_nEmotionType);
        XmlGetAttr(p, "emotion", m_strEmotion);
        XmlGetAttr(p, "offsetNameTag", m_fOffsetNameTag);
        XmlGetAttr(p, "offsetHPBar", m_fOffsetHPBar);
        XmlGetAttr(p, "immediateActive", (int&)m_eImmediateActive);
        XmlGetAttr(p, "weaponDependency", m_nWeaponDependency);
        XmlGetAttr(p, "unrideOnUse", m_bUnrideOnUse);
        XmlGetAttr(p, "releaseObjectWeapon", m_bReleaseObjectWeapon);
        XmlGetAttr(p, "releaseStunState", m_bReleaseStunState);
        XmlGetAttr(p, "disableWater", m_bDisableWater);
        XmlGetBool(p, "holdAttack", m_bHoldAttack);
        XmlTokenList(p, "groupIDs", m_arrGroupIDs);
    }
    return 1;
}

// @gms 0x14045d3b0 ??4Kinds@skill@@QEAAAEAV01@AEBV01@@Z
skill::Kinds& skill::Kinds::operator=(const Kinds& other)
{
    m_eMainType = other.m_eMainType;
    m_nSubType = other.m_nSubType;
    m_eRangeType = other.m_eRangeType;
    m_eGroupType = other.m_eGroupType;
    m_nJump = other.m_nJump;
    m_nState = other.m_nState;
    m_eElement = other.m_eElement;
    m_nEmotionType = other.m_nEmotionType;
    m_strEmotion = other.m_strEmotion;
    m_fOffsetNameTag = other.m_fOffsetNameTag;
    m_fOffsetHPBar = other.m_fOffsetHPBar;
    m_bContinue = other.m_bContinue;
    m_nWeaponDependency = other.m_nWeaponDependency;
    m_bUnrideOnUse = other.m_bUnrideOnUse;
    m_eImmediateActive = other.m_eImmediateActive;
    m_bReleaseObjectWeapon = other.m_bReleaseObjectWeapon;
    m_bReleaseStunState = other.m_bReleaseStunState;
    m_nSpRecoverySkill = other.m_nSpRecoverySkill;
    m_bDisableWater = other.m_bDisableWater;
    m_bHoldAttack = other.m_bHoldAttack;
    CopyArray(m_arrGroupIDs, other.m_arrGroupIDs);
    return *this;
}

// @gms 0x14045d510 ?HasEmotion@Kinds@skill@@QEAAHXZ
int skill::Kinds::HasEmotion()
{
    return (m_nEmotionType == 1 || m_nEmotionType == 2) && !m_strEmotion.IsEmpty();
}

// @gms 0x14045d550 ?IsDynamicAction@Kinds@skill@@QEAAHXZ
int skill::Kinds::IsDynamicAction()
{
    return HasEmotion() && m_nEmotionType == 1;
}

// @gms 0x14045d590 ?IsCoupleAction@Kinds@skill@@QEAAHXZ
int skill::Kinds::IsCoupleAction()
{
    return HasEmotion() && m_nEmotionType == 2;
}

// @gms 0x14045d500 ?HasState@Kinds@skill@@QEAAHXZ
int skill::Kinds::HasState()
{
    return m_nState > 0;
}

// @gms 0x14045d5d0 ?IsFree@Kinds@skill@@QEAAHXZ
int skill::Kinds::IsFree()
{
    return m_eMainType == 3;
}

// @gms 0x14045d5e0 ?IsEmotion@Kinds@skill@@QEAAHXZ
int skill::Kinds::IsEmotion()
{
    return m_eMainType == 2;
}

// @gms 0x14045d5f0 ?IsActive@Kinds@skill@@QEAAHXZ
int skill::Kinds::IsActive()
{
    return m_eMainType == 0;
}

// @gms 0x14045d600 ?IsPassive@Kinds@skill@@QEAAHXZ
int skill::Kinds::IsPassive()
{
    return m_eMainType == 1;
}

// @gms 0x14045d660 ?vfunc_0@StateAttribute@skill@@UEAAHXZ
int skill::StateAttribute::vfunc_0()
{
    return 1;
}

// @gms 0x14045d670 ?Load@StateAttribute@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::StateAttribute::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "stateAttr");
    if (p != 0)
    {
        XmlGetAttr(p, "battle", m_bBattle);
        XmlGetAttr(p, "speedRank", m_nSpeedRank);
        XmlGetAttr(p, "superArmor", m_nSuperArmor);
        XmlValue(p, "superArmorApplyFieldType", m_eSuperArmorApplyFieldType);
        XmlGetAttr(p, "autoTargeting", m_nAutoTargeting);
        XmlGetAttr(p, "autoTargetingType", m_nAutoTargetingType);
        XmlGetAttr(p, "moveType", m_nMoveType);
        XmlGetAttr(p, "notKeepEffect", m_bNotKeepEffect);
        XmlGetAttr(p, "keyIsDown", m_bKeyIsDown);
        XmlGetAttr(p, "useDefaultSkill", m_bUseDefaultSkill);
        XmlGetAttr(p, "useDefaultSkillID", m_nUseDefaultSkillID);
        XmlGetAttr(p, "useInGameTime", m_bUseInGameTime);
        XmlGetAttr(p, "cooldownGroupID", m_nCooldownGroupID);
        XmlGetAttr(p, "clearCooldownFromPVPZone", m_bClearCooldownFromPVPZone);
        XmlGetAttr(p, "ignoreReduceCooldown", m_bIgnoreReduceCooldown);
        XmlGetAttr(p, "rechargeMaxCount", m_nRechargeMaxCount);
        XmlGetAttr(p, "rechargeOriginSkillID", m_nRechargeOriginSkillID);
        XmlGetAttr(p, "movingInMovekey", m_bMovingInMovekey);
        XmlGetAttr(p, "splashMaxCount", m_nSplashMaxCount);
    }
    return 1;
}

// @gms 0x14045d840 ??0Basic@skill@@QEAA@XZ
skill::Basic::Basic()
{
}

// @gms 0x14045d9c0 ?vfunc_0@Basic@skill@@UEAAHXZ
int skill::Basic::vfunc_0()
{
    return 1;
}

// @gms 0x14045d9d0 ?Load@Basic@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Basic::Load(TiXmlElement* pElem)
{
    TiXmlElement* pSelected = 0;
    for (TiXmlElement* p = SkillXmlChild(pElem, "basic"); p != 0; p = SkillXmlNext(p, "basic"))
    {
        CStringW strFeature;
        XmlGetAttr(p, "feature", strFeature);
        if (CFeatureManager::GetInstance()->IsFeatureEnabledByName(strFeature))
            pSelected = CFeatureManager::GetInstance()->SelectFeatureElement(pSelected, p);
    }
    if (pSelected == 0)
        return 0;
    m_ui.Load(pSelected);
    if (m_kinds.Load(pSelected) == 0)
        return 0;
    return m_stateAttr.Load(pSelected) != 0;
}
#endif  // MS2_GMS2
