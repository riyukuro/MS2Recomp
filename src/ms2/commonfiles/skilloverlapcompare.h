// skilloverlapcompare.h - the skill table (SkillDataTable: Xml/SkillData/*.xml, Table/glideData.xml), one skill
// (SkillData, RTTI .?AVSkillData@@) and its XML blocks (condition, beginCondition, overlap compare). Recovered from
// ?\skilloverlapcompare.cpp (0x1407e5b80-0x1408001f0); member names follow the XML attribute names, the rest are invented.
// The <basic> sub blocks read by the 0x1408011f0 unit (SkillLevelData, SkillMotionData, the sensor) are declared here
// with the members this unit touches.
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <map>
#include <set>
#include <unordered_map>
#include <vector>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/commonfiles/skillattackdata.h"
#include "ms2/commonfiles/additionalactionadditional.h"   // Unk_RangeShape, the attribute enums, Unk_CompareStat

class SkillData;
#include "ms2/commonfiles/skillactionadditional.h"

// The comparison of an overlap / target count condition ("Equals", "Less", ...; 0x1407e7750 / 0x1407e7820).
enum SkillCompareSign
{
    SkillCompareSign_Never = 0,
    SkillCompareSign_Equals = 1,
    SkillCompareSign_Less = 2,
    SkillCompareSign_LessEquals = 3,
    SkillCompareSign_Greater = 4,
    SkillCompareSign_GreaterEquals = 5,
};
enum SkillMainType { SkillMainType_None };
enum SkillRangeType { SkillRangeType_None };
enum SkillImmediateActive { SkillImmediateActive_None };

SkillCompareSign ParseCompareSign(const CString& str);     // 0x1407e7750
CString CompareSignToString(int eSign);                     // 0x1407e7820

// <weapon lh= rh=> of a skill condition.
struct Unk_SkillWeapon
{
    Unk_SkillWeapon();                                      // 0x1407e5b80
    bool operator!=(const Unk_SkillWeapon& o);              // 0x1407e5bb0

    int m_nRightHand;                                       // +0x00 "rh"
    int m_nLeftHand;                                        // +0x04 "lh"
};
MS2_CHECK_SIZE(Unk_SkillWeapon, 8);

// hasBuffCount / hasBuffCountCompare of an additional effect.
class SkillOverlapCompare : public CPtred
{
public:
    SkillOverlapCompare();                                  // 0x1407e5bf0
    bool operator!=(const SkillOverlapCompare& o);          // 0x1407e5c50
    void Load(TiXmlElement* pElem);                        // 0x1407e5cc0

    ATL::CAtlArray<unsigned> m_arrHasBuffCount;             // +0x18
    ATL::CAtlArray<SkillCompareSign> m_arrHasBuffCountCompare;  // +0x38
};
MS2_CHECK_SIZE(SkillOverlapCompare, 0x58);

#include "ms2/commonfiles/skillbegincondition.h"

// <condition> of a skill.
struct SkillCondition
{
    SkillCondition();                                       // 0x1407e69f0
    bool operator!=(const SkillCondition& o);               // 0x1407e6ac0
    bool IsDefault();                                       // 0x1407e6cd0
    int Load(TiXmlElement* pElem);                         // 0x1407e6f20
    int Save(void* pParent);                                // 0x1407e7210

    float m_fDefaultRechargingCooldownTime;                 // +0x00
    int m_nUseCoolDownShowUI;                               // +0x04
    int m_nOnlyShadowWorld;                                 // +0x08
    int m_nOnlyFlyableMap;                                  // +0x0c
    int m_nAllowBattleRidingState;                          // +0x10
    int m_nOnlyBattleRidingState;                           // +0x14
    int m_nSp;                                              // +0x18 "sp"
    float m_fInvokeEffectFactor;                            // +0x1c
    ATL::CAtlArray<Unk_SkillWeapon> m_arrWeapon;            // +0x20
    ATL::CAtlArray<unsigned> m_arrRequireEffect;            // +0x40
    ATL::CAtlArray<unsigned> m_arrRequireMapCodes;          // +0x60
    ATL::CAtlArray<int> m_arrHasNotAdditionalEffectGroup;   // +0x80
};
MS2_CHECK_SIZE(SkillCondition, 0xa0);

// The <basic> sub blocks of the 0x1408011f0 unit.
enum SkillAutoChange { SkillAutoChange_None };
enum SkillMagicControl { SkillMagicControl_None };
enum SkillMoveType { SkillMoveType_None };

#ifndef MS2_GMS2
// <combo> of a skill.
struct Unk_SkillBlockA4
{
    Unk_SkillBlockA4();                                     // 0x140802df0
    bool IsDifferent(const Unk_SkillBlockA4& o);          // is different
    int Load(TiXmlElement* pElem);
    int GetOutputSkill(int nSkill);                          // the output skill of an input skill (else nSkill)
    int IsOutputSkill(int nSkill);                          // whether nSkill is the output skill
    int FUN_140803040();                                    // the output skill (0 without a combo)

    unsigned m_nInputSkill;                                 // +0x00 "inputSkill"
    unsigned m_nOutputSkill;                                // +0x04 "outputSkill"
    bool m_bComboSkill;                                     // +0x08
    bool m_bChargingSkill;                                  // +0x09
    bool m_bDisableChargingAttackSkipFrame;                 // +0x0a
    bool m_b0b;                                             // +0x0b
};
MS2_CHECK_SIZE(Unk_SkillBlockA4, 0xc);

// <changeSkill> of a skill.
struct Unk_SkillBlockB0
{
    Unk_SkillBlockB0();                                     // 0x140803330
    bool IsDifferent(const Unk_SkillBlockB0& o);          // is different
    int Load(TiXmlElement* pElem);
    ATL::CAtlArray<unsigned> m_arrCheckEffectID;            // +0x00
    ATL::CAtlArray<unsigned short> m_arrCheckEffectLevel;   // +0x20
    ATL::CAtlArray<unsigned> m_arrCheckEffectOverlapCount;  // +0x40
    std::vector<SkillCompareSign> m_vCheckEffectCompareFunc; // +0x60 (default Equals)
    ATL::CAtlArray<unsigned> m_arrChangeSkillID;            // +0x78
    SkillAutoChange m_eAutoChange;                          // +0x98
    int m_n9c;
};
MS2_CHECK_SIZE(Unk_SkillBlockB0, 0xa0);

// <magicControl> of a skill.
struct Unk_SkillBlock150
{
    Unk_SkillBlock150();                                    // 0x140803790
    bool IsDifferent(const Unk_SkillBlock150& o);         // is different
    int Load(TiXmlElement* pElem);
    int Save(void* pParent);
    SkillMagicControl m_eEnable;                            // +0x00 "enable"
    float m_fMoveSpeed;                                     // +0x04
    float m_fDuration;                                      // +0x08
    float m_fMaxDistance;                                   // +0x0c
};
MS2_CHECK_SIZE(Unk_SkillBlock150, 0x10);

// <autoTargeting> of a skill.
struct Unk_SkillBlock160
{
    Unk_SkillBlock160();                                    // 0x140803070
    bool IsDifferent(const Unk_SkillBlock160& o);         // is different
    int Load(TiXmlElement* pElem);
    int FUN_1408031f0(void* pParent);
    __int64 GetKey();                                // key bits of the block
    float m_fMaxDegree;                                     // +0x00
    float m_fMaxDistance;                                   // +0x04
    float m_fMaxHeight;                                     // +0x08
    int m_nUseMove;                                         // +0x0c "autoTargetUseMove"
};
MS2_CHECK_SIZE(Unk_SkillBlock160, 0x10);

// <push> of a skill.
struct Unk_SkillBlock170
{
    Unk_SkillBlock170();                                    // 0x140802cd0
    bool IsDifferent(const Unk_SkillBlock170& o);         // is different
    int LoadPush(TiXmlElement* pElem);
    int FUN_140802dd0(void* pParent);
    float m_fUp;                                            // +0x00 "up"
    float m_fBack;                                          // +0x04 "back"
};
MS2_CHECK_SIZE(Unk_SkillBlock170, 8);

// <sensor> of a skill (the range shape; m_nType holds the sensor index once registered).
struct Unk_SkillSensor : public Unk_RangeShape
{
    Unk_SkillSensor();                                      // 0x1408011f0
    bool IsDifferent(const Unk_SkillSensor& o);           // is different
    void LoadElement(TiXmlElement* pElem, CString strName);
    void SaveElement(void* pParent, CString strName);
    unsigned m_nSensorStartDelay;                           // +0x40
    unsigned m_nSensorSplashStartDelay;                     // +0x44
    int m_nSensorForceInvokeByInterval;                     // +0x48
    unsigned m_nTargetHasBuffID;                            // +0x4c
    unsigned m_nTargetHasBuffOverlapCount;                  // +0x50
    unsigned m_nTargetHasNotBuffID;                         // +0x54
    int m_nTargetHasBuffOwner;                              // +0x58
};
MS2_CHECK_SIZE(Unk_SkillSensor, 0x60);

// One motion of a level (RTTI .?AVSkillMotionData@@, 0x110 bytes; the 0x1408011f0 unit).
class SkillMotionData : public CPtred
{
public:
    SkillMotionData();                                      // 0x1408073a0
    bool IsDifferent(const SkillMotionData& o);           // is different
    int LoadMotion(TiXmlElement* pElem);                // reads a <motion>
    void Load(TiXmlElement* pElem);               // reads its attributes
    int Save(void* pParent);                       // writes a <motion>
    SkillAttackData* GetAttack(int nAttack);            // one attack (0 if out of range)
    SkillAttackData* FindAttackByPoint(const CString& strPoint);    // one attack by its point
    SkillAttackData* FUN_140807f20(const CString& strPoint);    // one attack with a pause by its point
    int GetAttackCount();                                    // the attack count
    bool FUN_140808000();                                   // whether the move type is 3
    __int64 GetMoveKey();                                // key bits of the movement

    CString m_strSequenceName;                              // +0x18 "sequenceName"
    float m_fSequenceSpeed;                                 // +0x20
    int m_n24;                                              // +0x24
    CString m_strMotionEffect;                              // +0x28
    CString m_strSplashInvokeEffect;                        // +0x30
    CString m_strLoopEffect;                                // +0x38
    CString m_strEndEffect;                                 // +0x40
    CString m_strSplashEndEffect;                           // +0x48
    CString m_strWeaponSequenceName;                        // +0x50
    ATL::CRBMap<CString, CString> m_mapTagEffects;          // +0x58 "strTagEffects"
    CString m_strLoopKeepEffect;                            // +0x88
    CString m_strLoopEndEffect;                             // +0x90
    CString m_strSplashDurationCastEffect;                  // +0x98
    bool m_bA0;                                             // +0xa0 "IgnoreOptimalHideCastEffect"
    bool m_bSplashCastEffectStartDelay;                     // +0xa1
    unsigned m_nSplashLifeTick;                             // +0xa4
    unsigned m_nSplashInvokeCoolTick;                       // +0xa8
    float m_fAC;                                            // +0xac "keyMove" the default cooldown
    SkillMoveType m_eMoveType;                              // +0xb0
    float m_fMoveAngle;                                     // +0xb4
    float m_fB8;                                            // +0xb8 "movedistance" the cooldown (0: m_fAC)
    SkillPushEaseType m_eMoveEaseType;                      // +0xbc
    unsigned m_nIgnoreCollisionGroups;                      // +0xc0
    int m_nHoldWeapon;                                      // +0xc4
    int m_nLoopCount;                                       // +0xc8
    float m_fPushCylinderVelH;                              // +0xcc
    float m_fPushCylinderVelV;                              // +0xd0
    float m_fPushCylinderOuter;                             // +0xd4
    float m_fPushCylinderInner;                             // +0xd8
    float m_fPushCylinderHeight;                            // +0xdc
    CString m_strSelfInputCombo;                            // +0xe0
    bool m_bDoesPlayIdleOnSkillEnd;                         // +0xe8
    int m_nFaceTarget;                                      // +0xec
    int m_nStartNoneBlendDelay;                             // +0xf0
    float m_fAniSkipTime;                                   // +0xf4
    std::vector<MS2Ptr<SkillAttackData> > m_vAttack;        // +0xf8
};
MS2_CHECK_SIZE(SkillMotionData, 0x110);
MS2_CHECK_OFFSET(SkillMotionData, m_mapTagEffects, 0x58);
MS2_CHECK_OFFSET(SkillMotionData, m_fAC, 0xac);
MS2_CHECK_OFFSET(SkillMotionData, m_fB8, 0xb8);
MS2_CHECK_OFFSET(SkillMotionData, m_vAttack, 0xf8);

// One <level> of a skill (RTTI .?AVSkillLevelData@@, 0xc0 bytes; the 0x1408011f0 unit).
class SkillLevelData : public CPtred
{
public:
    SkillLevelData(SkillData* pSkill);                      // 0x140803a30
    bool IsDifferent(const SkillLevelData& o);            // is different
    unsigned GetSkillId();                               // the skill id
    unsigned short GetLevel();                         // the level
    SkillData* GetSkill();                             // the skill
    SkillMotionData* FindMotionBySequenceName(CString strSequence);    // one motion by its sequence name
    SkillMotionData* GetMotion(int nMotion);            // one motion (0 if out of range)
    SkillAttackData* GetAttack(int nMotion, int nAttack);   // one attack of a motion (0 if out of range)
    SkillAttackData* GetAttackByName(int nMotion, CString strName);   // one attack of a motion by name
    SkillAttackData* FUN_140804030(const CString& strPoint) const; // one attack with a pause, by point
    Unk_RangeProperty* GetAttackRange(int nMotion, int nAttack);   // the range of an attack
    Unk_RangeShape* GetDetectShape();                        // the detect shape (0 without one)
    float GetDamageRate(int nMotion, int nAttack);          // the damage rate of an attack
    __int64 GetDamageValue(int nMotion, int nAttack);        // the damage value of an attack
    int GetStanceDamageRate();                                    // the stance damage rate
    int GetMotionCount();                                    // the motion count
    float GetAttackRangeValue(int nMotion, int nAttack);          // the range value of an attack
    float GetMaxRangeValue();                                  // the largest range value
    int FUN_1408043f0(int nMotion, int nAttack);            // whether the attack exists
    bool HasSequenceName();                                   // whether a motion has a sequence name
    const CString& GetMotionEffect(int nKind, int nMotion);   // an effect of a motion (kind 2/3/4)
    int GetMagicPathId(int nMotion, int nAttack);            // the magic path id of an attack
    float GetCooldown();                                  // the cooldown
    int Load(TiXmlElement* pElem);                // reads a <level>
    int Save(void* pParent);                       // writes a <level>
    __int64 GetMotionKey(unsigned __int64 nMotion);        // the cooldown key of a motion (0 if out of range)

    int m_nSp;                                              // +0x18 "sp"
    int m_nEp;                                              // +0x1c "ep"
    int m_nMeso;                                            // +0x20 "meso"
    unsigned m_nCooldown;                                   // +0x24
    float m_fHpRate;                                        // +0x28
    CStringW m_strStringParam;                              // +0x30
    int m_nStanceDamageRate;                                // +0x38
    Unk_RangeShape m_detect;                                // +0x40 "detectProperty"
    std::vector<MS2Ptr<SkillMotionData> > m_vMotion;        // +0x80
    std::vector<MS2Ptr<SkillActionAdditional> > m_vAdditional;  // +0x98
    SkillData* m_pSkill;                                    // +0xb0
    unsigned short m_nLevel;                                // +0xb8
};
MS2_CHECK_SIZE(SkillLevelData, 0xc0);
MS2_CHECK_OFFSET(SkillLevelData, m_detect, 0x40);
MS2_CHECK_OFFSET(SkillLevelData, m_vMotion, 0x80);
MS2_CHECK_OFFSET(SkillLevelData, m_vAdditional, 0x98);
#endif  // !MS2_GMS2

// One <glide> of Table/glideData.xml (RTTI .?AVSkillGlideData@@, 0x80 bytes; the 0x1408011f0 unit).
class SkillGlideData : public CPtred
{
public:
    SkillGlideData();                                       // 0x1408024f0
    bool IsDifferent(const SkillGlideData& o);            // is different
    void Load(TiXmlElement* pElem);               // reads a <glide>
    int LoadGlideProperty(TiXmlElement* pElem);                // reads the <glideProperty> of a skill
    int FUN_140802a90(void* pParent);
    int GetId();                                    // the id
    CStringW* FUN_140802ad0();

#ifndef MS2_GMS2
    unsigned m_nId;                                         // +0x18 "id"
    float m_fGravity;                                       // +0x1c
    float m_fHeightLimit;                                   // +0x20
    float m_fHorizontalAccelerate;                          // +0x24
    float m_fHorizontalVelocity;                            // +0x28
    float m_fVerticalAccelerate;                            // +0x2c
    float m_fVerticalVelocity;                              // +0x30
    float m_fVerticalVibrateAmplitude;                      // +0x34
    float m_fVerticalVibrateFrequency;                      // +0x38
    float m_fGlideVerticalAccelerateLimit;                  // +0x3c
    float m_fGlideHorizontalAccelerateLimit;                // +0x40
    CString m_strEffectRun;                                 // +0x48
    CString m_strEffectIdle;                                // +0x50
    CString m_strAniIdle;                                   // +0x58
    CString m_str60;                                        // +0x60
    CString m_strAniRun;                                    // +0x68
    bool m_bOnGroundDisable;                                // +0x70
    int m_nNameTagOffset;                                   // +0x74
    CStringW m_str78;                                       // +0x78
#else   // MS2_GMS2
    float m_fGravity;                               // +0x18
    float m_fHeightLimit;                           // +0x1c
    float m_fHorizontalAccelerate;                  // +0x20
    float m_fHorizontalVelocity;                    // +0x24
    float m_fVerticalAccelerate;                    // +0x28
    float m_fVerticalVelocity;                      // +0x2c
    float m_fVerticalVibrateAmplitude;              // +0x30
    float m_fVerticalVibrateFrequency;              // +0x34
    float m_fGlideVerticalAccelerateLimit;          // +0x38
    float m_fGlideHorizontalAccelerateLimit;        // +0x3c
    int m_bEffect;                                  // +0x40 "bEffect"
    CString m_strEffectRun;                         // +0x48
    CString m_strEffectIdle;                        // +0x50
    CString m_strAniIdle;                           // +0x58
    CString m_strAniLeft;                           // +0x60 "aniLeft"
    CString m_strAniRight;                          // +0x68 "aniRight"
    CString m_strAniRun;                            // +0x70 "aniRun"
    int m_bOnGroundDisable;                         // +0x78
    static unsigned m_nId;                          // not a member in GMS2
    static int m_nNameTagOffset;                    // not a member in GMS2
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(SkillGlideData, 0x80);

#ifndef MS2_GMS2
class SkillData : public CCacheData
{
public:
    typedef ATL::CRBMap<unsigned short, MS2Ptr<SkillLevelData> > LevelMap;

    SkillData();                                            // 0x1407e83a0
    virtual ~SkillData();                                   // 0x1407e86e0
    bool operator!=(const SkillData& o);                    // 0x1407e8790
    MS2Ptr<SkillLevelData> GetLevelData(unsigned short nLevel);  // the data of one level
    void Load(TiXmlElement* pElem);                        // 0x1407e9130
    unsigned GetId();                                       // 0x1407e9a40
    SkillMainType GetMainType();                            // 0x1407e9a60
    SkillRangeType GetRangeType();                          // 0x1407e9a80
    ElementType GetElement();                               // 0x1407e9aa0
    unsigned short FUN_1407e9ac0();                         // the level cap a sub skill follows its parent skill up to
    unsigned short GetMaxLevel();                         // the max level
    unsigned GetRechargeMaxCount();                         // 0x1407e9b30
    unsigned GetOriginId();                                 // 0x1407e9b50 (own id when there is no origin)
    unsigned GetRechargeId();                               // 0x1407e9b90
    int FUN_1407e9bd0();
    unsigned __int64 GetCooldownKey();     // cooldown group << 32 | id                  // 0x1407e9c40
    unsigned GetCooldownGroupId();                          // 0x1407e9c70
    int GetParam1();                                        // 0x1407e9c90
    CString GetParamStr();                                  // 0x1407e9cb0
    Unk_SkillSensor* GetSensor();                           // 0x1407e9d00
    bool IsEmotion();
    bool FUN_1407e9d70();
    bool FUN_1407e9de0();
    bool IsUnrideOnUse();
    bool FUN_1407e9ea0();
    bool FUN_1407e9ef0();
    bool FUN_1407e9f30();                                   // checked before handing out level 1 of an unowned skill
    bool HasOrigin();                                       // 0x1407e9fb0
    bool IsFinishSkill();
    void SetFinishSkill();
    __int64 FUN_1407ea030();                                // key bits of the targeting
    std::vector<MS2Ptr<SkillAttackData> > GetAttacks() const;   // 0x1407ea0d0 the attacks of every level

    SkillGroupType m_eGroupType;                            // +0x28 kinds "groupType"
    unsigned m_nJump;                                       // +0x2c kinds "jump"
    int m_nOffsetNameTag;                                   // +0x30
    bool m_bContinue;                                       // +0x34
    bool m_bUnrideOnUse;                                    // +0x35
    SkillImmediateActive m_eImmediateActive;                // +0x38
    bool m_bReleaseObjectWeapon;                            // +0x3c
    bool m_bDisableWater;                                   // +0x3d
    bool m_bHoldAttack;                                     // +0x3e
    unsigned m_nGroupIDs;                                   // +0x40
    CString m_strIcon;                                      // +0x48 ui "icon"
    DotDamageType m_eAttackType;                            // +0x50
    bool m_bDisableChangeSkillIconEffect;                   // +0x54
    bool m_bShowCastingBar;                                 // +0x55
    int m_nTooltip;                                         // +0x58
    MS2Ptr<CXmlData> m_spParamCastingBar;                   // +0x60
    bool m_bBattle;                                         // +0x70 stateAttr
    int m_nAutoTargeting;                                   // +0x74
    unsigned m_nAutoTargetingType;                          // +0x78
    bool m_bNotKeepEffect;                                  // +0x7c
    bool m_bKeyIsDown;                                      // +0x7d
    bool m_bUseDefaultSkill;                                // +0x7e
    bool m_bUseInGameTime;                                  // +0x7f
    bool m_bClearCooldownFromPVPZone;                       // +0x80
    bool m_bIgnoreReduceCooldown;                           // +0x81
    bool m_bMovingInMovekey;                                // +0x82
    unsigned m_nUseDefaultSkillID;                          // +0x84
    int m_nMoveType;                                        // +0x88
    int m_nSuperArmor;                                      // +0x8c
    ApplyFieldType m_eSuperArmorApplyFieldType;             // +0x90
    unsigned m_nCooldownGroupID;                            // +0x94
    unsigned m_nRechargeMaxCount;                           // +0x98
    bool m_bRechargeShareOrigin;                            // +0x9c
    unsigned m_nSplashMaxCount;                             // +0xa0
    Unk_SkillBlockA4 m_blockA4;                             // +0xa4
    Unk_SkillBlockB0 m_blockB0;                             // +0xb0
    Unk_SkillBlock150 m_block150;                           // +0x150
    Unk_SkillBlock160 m_block160;                           // +0x160
    Unk_SkillBlock170 m_block170;                           // +0x170
    SkillCondition m_condition;                             // +0x178
    unsigned m_nId;                                         // +0x218
    unsigned m_nOriginId;                                   // +0x21c
    unsigned short m_nMaxLevel;                             // +0x220
    SkillMainType m_eMainType;                              // +0x224
    SkillRangeType m_eRangeType;                            // +0x228
    ElementType m_eElement;                                 // +0x22c
    int m_nParam1;                                          // +0x230
    CString m_strParamStr;                                  // +0x238
    Unk_SkillSensor m_sensor;                               // +0x240
    bool m_b2a0;                                            // +0x2a0
    LevelMap m_levels;                                      // +0x2a8
};
MS2_CHECK_SIZE(SkillData, 0x2d8);
MS2_CHECK_OFFSET(SkillData, m_spParamCastingBar, 0x60);
MS2_CHECK_OFFSET(SkillData, m_blockA4, 0xa4);
MS2_CHECK_OFFSET(SkillData, m_condition, 0x178);
MS2_CHECK_OFFSET(SkillData, m_nId, 0x218);
MS2_CHECK_OFFSET(SkillData, m_sensor, 0x240);
MS2_CHECK_OFFSET(SkillData, m_levels, 0x2a8);
#else   // MS2_GMS2
#include "ms2/commonfiles/skilldata_gms2.h"
#endif  // !MS2_GMS2

// The skill table. Abstract: the additional effect files are read by the derived table.
class SkillDataTable
{
public:
    SkillDataTable();                                       // 0x1407edd10
    virtual void LoadAdditionalFile(CString strPath) = 0;   // slot 0
    void LoadSkillData();                                   // 0x1407eddd0
    void LoadAdditional();                                  // 0x1407edfe0
    MS2Ptr<SkillData> GetSkillData(unsigned nSkillId);      // 0x1407ee1d0
    MS2Ptr<SkillLevelData> GetSkillLevelData(unsigned nSkillId, unsigned short nLevel);   // 0x1407ee2f0
    std::set<unsigned>* GetGroupSkills(unsigned nGroupId);  // 0x1407ee3b0
    MS2Ptr<SkillGlideData> GetGlideData(int nGlideId);      // 0x1407ee470
    void LoadSkillFile(CString strPath);                    // 0x1407ee530
    void AddSkill(MS2Ptr<SkillData> spSkill);               // 0x1407ee730
    void IndexSensors(MS2Ptr<SkillData> spSkill);           // 0x1407ee9f0
    void MarkFinishSkill(MS2Ptr<SkillData> spSkill);
    void FindSkillFiles(std::vector<CString>& out);         // 0x1407eece0
    void FindAdditionalFiles(std::vector<CString>& out);    // 0x1407eedb0
    bool Reload();                                          // 0x1407eee80 reloads the changed files
    void LoadGlideData();                                   // 0x1407eef70

#ifndef MS2_GMS2
    CLockCriticalSection m_cs;                                          // +0x08
    std::unordered_map<unsigned, MS2Ptr<SkillData> > m_skills;          // +0x38
    std::unordered_map<unsigned, std::set<unsigned> > m_groups;         // +0x78
    std::unordered_map<int, MS2Ptr<SkillGlideData> > m_glides;          // +0xb8
    std::vector<MS2Ptr<CCacheData> > m_skillCaches;                     // +0xf8
    std::vector<MS2Ptr<CCacheData> > m_additionalCaches;                // +0x110
    int m_nSensorCount;                                                 // +0x128
    std::map<CString, int> m_sensorIndex;                               // +0x130
#else   // MS2_GMS2
    // No object in this image: every member is a static of its own. A skill is read when it is asked for the first time and
    // read again when its file has changed.
    typedef ATL::CAtlMap<unsigned, MS2Ptr<SkillData> > SkillMap;
    static CLockCriticalSection m_cs;                                   // 0x142041c40
    static SkillMap m_skills;                                           // 0x142041c70
    static ATL::CAtlMap<unsigned, TPtrValue<SkillMap> > m_groups;       // 0x142041cc0 group id -> its skills by id

    static MS2Ptr<SkillLevelData> GetSkillLevelData(const SkillKey& kKey);
    static TPtrValue<SkillMap> FindGroup(unsigned nGroupId);
    static unsigned GetWeaponSkillId(unsigned nSkillId);                // the weapon's normal attack for a skill that wants it
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
MS2_CHECK_SIZE(SkillDataTable, 0x140);
MS2_CHECK_OFFSET(SkillDataTable, m_skills, 0x38);
MS2_CHECK_OFFSET(SkillDataTable, m_skillCaches, 0xf8);
MS2_CHECK_OFFSET(SkillDataTable, m_sensorIndex, 0x130);
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_SkillLevelData__GetLevel
inline unsigned short SkillLevelData::GetLevel()
{
    return m_nLevel;
}
#endif
#ifndef MS2_GMS2_SKIP_SkillData__GetId
inline unsigned SkillData::GetId()
{
    return m_nId;
}
#endif
#ifndef MS2_GMS2_SKIP_SkillLevelData__GetSkillId
inline unsigned SkillLevelData::GetSkillId()
{
    return m_nSkillId;
}
#endif
#ifndef MS2_GMS2_SKIP_SkillData__GetLevelData
inline MS2Ptr<SkillLevelData> SkillData::GetLevelData(unsigned short nLevel)
{
    MS2Ptr<SkillLevelData> spLevel;
    m_levels.Lookup(nLevel, spLevel);
    return spLevel;
}
#endif
#ifndef MS2_GMS2_SKIP_SkillData__GetCooldownKey
inline unsigned __int64 SkillData::GetCooldownKey()
{
    return m_basic.m_stateAttr.m_nCooldownKey;
}
#endif
#ifndef MS2_GMS2_SKIP_SkillData__GetMainType
inline SkillMainType SkillData::GetMainType()
{
    return (SkillMainType)m_basic.m_kinds.m_nSubType;       // the Korean main type numbers are the sub type here
}
#endif
#ifndef MS2_GMS2_SKIP_SkillData__FUN_1407e9d70
inline bool SkillData::FUN_1407e9d70()
{
    return m_basic.m_kinds.m_eMainType == 3;
}
#endif
#ifndef MS2_GMS2_SKIP_SkillLevelData__GetAttack
inline SkillAttackData* SkillLevelData::GetAttack(int nMotion, int nAttack)
{
    SkillMotionData* pMotion = GetMotion(nMotion);
    if (pMotion == 0)
        return 0;
    return pMotion->GetAttack(nAttack);
}
#endif
#endif  // MS2_GMS2
