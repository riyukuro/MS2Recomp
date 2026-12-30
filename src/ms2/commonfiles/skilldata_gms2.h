// skilldata_gms2.h - one skill (SkillData, 0x198 bytes), its levels (SkillLevelData, 0xe58) and motions (SkillMotionData, 0x120) as
// GMS2 has them. The <basic> part of a skill is one class with a class per child element (namespace skill, the names are the RTTI
// names); what KMS keeps once per skill (combo, changeSkill, magicControl, autoTargeting, push, conditions) belongs to the level here.
// Included by skilloverlapcompare.h in place of the KMS classes; the names of the KMS methods are kept.
#pragma once
#include "ms2/placeholder/idatacheck_gms2.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/commonfiles/skillbegincondition_gms2.h"

namespace skill
{
    // An empty element.
    class ToolTip : public IDataCheck
    {
    public:
        ToolTip();
        virtual int vfunc_0();
    };
    MS2_GMS2_CHECK_SIZE(ToolTip, 8);

    // What the level wants before it can be learnt.
    class Upgrade : public IDataCheck
    {
    public:
        Upgrade();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        unsigned short m_nLevel;                            // +0x08 character level
        ATL::CAtlArray<unsigned> m_arrSkillID;              // +0x10
        ATL::CAtlArray<unsigned short> m_arrSkillLevel;     // +0x30
        ATL::CAtlArray<unsigned> m_arrQuestID;              // +0x50
    };
    MS2_GMS2_CHECK_SIZE(Upgrade, 0x70);

    class UI : public IDataCheck
    {
    public:
        UI();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        CString m_strIcon;                                  // +0x08
        CString m_strMovie;                                 // +0x10
        int m_nExceptUI;                                    // +0x18 not shown in the skill window
        DotDamageType m_eAttackType;                        // +0x1c
        int m_bDisableChangeSkillIconEffect;                // +0x20
        int m_bShowCastingBar;                              // +0x24
        int m_nTooltip;                                     // +0x28
        MS2Ptr<CXmlData> m_spParamCastingBar;               // +0x30
    };
    MS2_GMS2_CHECK_SIZE(UI, 0x40);

    class Kinds : public IDataCheck
    {
    public:
        Kinds();
        Kinds(const Kinds& other);
        Kinds& operator=(const Kinds& other);
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);
        int HasEmotion();                                   // an emotion of either type
        int IsDynamicAction();
        int IsCoupleAction();
        int HasState();                                     // the skill has an actor state
        int IsFree();                                       // type 3: usable by everybody at level 1
        int IsEmotion();                                    // type 2: the skill type of the emotions
        int IsActive();                                     // type 0
        int IsPassive();                                    // type 1

        SkillMainType m_eMainType;                          // +0x08 "type"
        unsigned m_nSubType;                                // +0x0c
        SkillRangeType m_eRangeType;                        // +0x10
        SkillGroupType m_eGroupType;                        // +0x14
        unsigned m_nJump;                                   // +0x18
        int m_nState;                                       // +0x1c the actor state of the skill
        ElementType m_eElement;                             // +0x20
        int m_nEmotionType;                                 // +0x24
        CString m_strEmotion;                               // +0x28
        float m_fOffsetNameTag;                             // +0x30
        float m_fOffsetHPBar;                               // +0x34
        int m_bContinue;                                    // +0x38
        int m_nWeaponDependency;                            // +0x3c
        int m_bUnrideOnUse;                                 // +0x40
        SkillImmediateActive m_eImmediateActive;            // +0x44
        int m_bReleaseObjectWeapon;                         // +0x48
        int m_bReleaseStunState;                            // +0x4c
        int m_nSpRecoverySkill;                             // +0x50
        int m_bDisableWater;                                // +0x54
        int m_bHoldAttack;                                  // +0x58
        ATL::CAtlArray<unsigned> m_arrGroupIDs;             // +0x60
    };
    MS2_GMS2_CHECK_SIZE(Kinds, 0x80);

    class StateAttribute : public IDataCheck
    {
    public:
        StateAttribute()
        {
            m_bBattle = 1;
            m_nAutoTargeting = 1;
            m_nAutoTargetingType = 0;
            m_bNotKeepEffect = 0;
            m_bKeyIsDown = 0;
            m_bUseDefaultSkill = 0;
            m_nUseDefaultSkillID = 0;
            m_nMoveType = 0;
            m_nSpeedRank = 0;
            m_nSuperArmor = 0;
            m_eSuperArmorApplyFieldType = (ApplyFieldType)0;
            m_bUseInGameTime = 0;
            m_nCooldownGroupID = 0;
            m_nCooldownKey = 0;
            m_bClearCooldownFromPVPZone = 0;
            m_bIgnoreReduceCooldown = 0;
            m_nRechargeMaxCount = 0;
            m_nRechargeOriginSkillID = 0;
            m_bMovingInMovekey = 0;
            m_nSplashMaxCount = 0;
        }
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        int m_bBattle;                                      // +0x08
        int m_nAutoTargeting;                               // +0x0c
        unsigned m_nAutoTargetingType;                      // +0x10
        int m_bNotKeepEffect;                               // +0x14
        int m_bKeyIsDown;                                   // +0x18
        int m_bUseDefaultSkill;                             // +0x1c
        unsigned m_nUseDefaultSkillID;                      // +0x20
        int m_nMoveType;                                    // +0x24
        int m_nSpeedRank;                                   // +0x28
        int m_nSuperArmor;                                  // +0x2c
        ApplyFieldType m_eSuperArmorApplyFieldType;         // +0x30
        int m_bUseInGameTime;                               // +0x34
        unsigned m_nCooldownGroupID;                        // +0x38
        unsigned __int64 m_nCooldownKey;                    // +0x40 cooldown group << 32 | skill id
        int m_bClearCooldownFromPVPZone;                    // +0x48
        int m_bIgnoreReduceCooldown;                        // +0x4c
        unsigned m_nRechargeMaxCount;                       // +0x50
        unsigned m_nRechargeOriginSkillID;                  // +0x54 the skill whose charges are used
        int m_bMovingInMovekey;                             // +0x58
        unsigned m_nSplashMaxCount;                         // +0x5c
    };
    MS2_GMS2_CHECK_SIZE(StateAttribute, 0x60);

    class Basic : public IDataCheck
    {
    public:
        Basic();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        CStringW m_strFeature;                              // +0x08
        UI m_ui;                                            // +0x10
        Kinds m_kinds;                                      // +0x50
        StateAttribute m_stateAttr;                         // +0xd0
    };
    MS2_GMS2_CHECK_SIZE(Basic, 0x130);

    class Push : public IDataCheck
    {
    public:
        Push();
        virtual int vfunc_0();
        int LoadPush(TiXmlElement* pElem);

        float m_fUp;                                        // +0x08
        float m_fBack;                                      // +0x0c
    };
    MS2_GMS2_CHECK_SIZE(Push, 0x10);

    // What one use costs.
    class Consume : public IDataCheck
    {
    public:
        Consume();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        __int64 m_nMoney;                                   // +0x08
        ATL::CAtlArray<__int64> m_arrStat;                  // +0x10 one value per stat
        int m_bUseItem;                                     // +0x30
        float m_fHpRate;                                    // +0x34
    };
    MS2_GMS2_CHECK_SIZE(Consume, 0x38);

    // The items the skill can be used on.
    class TargetItem : public IDataCheck
    {
    public:
        TargetItem();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        ATL::CRBMap<unsigned, int> m_mapItem;               // +0x08 id, count
        int m_bConsumeByPetTrap;                            // +0x38
    };
    MS2_GMS2_CHECK_SIZE(TargetItem, 0x40);

    class Combo : public IDataCheck
    {
    public:
        Combo();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);
        unsigned GetOutputSkill(unsigned nSkill);           // the output skill of an input skill (else nSkill)
        int IsOutputSkill(unsigned nSkill);                 // whether nSkill is one of the output skills
        int GetOutputSkills(ATL::CAtlArray<int>& arr);      // adds all output skills

        ATL::CAtlMap<unsigned, unsigned> m_mapSkill;        // +0x08 input skill, output skill
        int m_bComboSkill;                                  // +0x50
        int m_bChargingSkill;                               // +0x54
        unsigned m_nComboOriginSkill;                       // +0x58
        unsigned m_nNpcComboSkillID;                        // +0x5c
        unsigned short m_nNpcComboSkillLevel;               // +0x60
        int m_bDisableChargingAttackSkipFrame;              // +0x64
    };
    MS2_GMS2_CHECK_SIZE(Combo, 0x68);

    class AutoTargeting : public IDataCheck
    {
    public:
        AutoTargeting();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);
        int Save(void* pParent);

        float m_fMaxDegree;                                 // +0x08
        float m_fMaxDistance;                               // +0x0c
        float m_fMaxHeight;                                 // +0x10
        int m_nUseMove;                                     // +0x14
    };
    MS2_GMS2_CHECK_SIZE(AutoTargeting, 0x18);

    // The skill that is used in place of this one while the actor has one of the effects.
    class ChangeSkill : public IDataCheck
    {
    public:
        ChangeSkill();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        ATL::CAtlArray<unsigned> m_arrCheckEffectID;        // +0x08
        ATL::CAtlArray<unsigned short> m_arrCheckEffectLevel;   // +0x28
        ATL::CAtlArray<unsigned> m_arrCheckEffectOverlapCount;  // +0x48
        ATL::CAtlArray<unsigned> m_arrChangeSkillID;        // +0x68
        ATL::CAtlArray<unsigned short> m_arrChangeSkillLevel;   // +0x88
        unsigned m_nOriginSkillID;                          // +0xa8
        unsigned short m_nOriginSkillLevel;                 // +0xac
        SkillAutoChange m_eAutoChange;                      // +0xb0
    };
    MS2_GMS2_CHECK_SIZE(ChangeSkill, 0xb8);

    class MagicControl : public IDataCheck
    {
    public:
        MagicControl();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        int m_bEnable;                        // +0x08
        float m_fMoveSpeed;                                 // +0x0c
        float m_fDuration;                                  // +0x10
        float m_fMaxDistance;                               // +0x14
    };
    MS2_GMS2_CHECK_SIZE(MagicControl, 0x18);

    // <motionProperty> of a motion.
    struct MotionProperty
    {
        MotionProperty();

        CString m_strSequenceName;                          // +0x00
        float m_fSequenceSpeed;                             // +0x08
        CString m_strMotionEffect;                          // +0x10
        CString m_strSplashInvokeEffect;                    // +0x18
        CString m_strLoopEffect;                            // +0x20
        CString m_strEndEffect;                             // +0x28
        CString m_strSplashEndEffect;                       // +0x30
        CString m_strTagEffects;                            // +0x38
        CString m_strWeaponSequenceName;                    // +0x40
        TPtrValue<ATL::CRBMap<CString, CString> > m_mapTagEffects;   // +0x48
        CString m_strLoopKeepEffect;                        // +0x58
        CString m_strLoopEndEffect;                         // +0x60
        CString m_strSplashDurationCastEffect;              // +0x68
        bool m_bIgnoreOptimalHideCastEffect;                // +0x70
        bool m_bIgnoreOptimalHideEndEffect;                 // +0x71
        bool m_bIgnoreOptimalHideSplashInvokeEffect;        // +0x72
        bool m_bIgnoreOptimalHideSplashEndEffect;           // +0x73
        bool m_bSplashCastEffectStartDelay;                 // +0x74
        unsigned m_nSplashLifeTick;                         // +0x78
        unsigned m_nSplashInvokeCoolTick;                   // +0x7c
        float m_fKeyMove;                                   // +0x80
        SkillMoveType m_eMoveType;                          // +0x84
        float m_fMoveAngle;                                 // +0x88
        float m_fMoveVAngle;                                // +0x8c
        float m_fMoveDistance;                              // +0x90
        float m_fMoveMid;                                   // +0x94
        float m_fMoveHeight;                                // +0x98
        SkillPushEaseType m_eMoveEaseType;                  // +0x9c
        int m_nHide;                                        // +0xa0
        unsigned m_nIgnoreCollisionGroups;                  // +0xa4
        int m_nHoldWeapon;                                  // +0xa8
        int m_nLoopCount;                                   // +0xac
        float m_fPushCylinderVelH;                          // +0xb0
        float m_fPushCylinderVelV;                          // +0xb4
        float m_fPushCylinderOuter;                         // +0xb8
        float m_fPushCylinderInner;                         // +0xbc
        float m_fPushCylinderHeight;                        // +0xc0
        CString m_strSelfInputCombo;                        // +0xc8
        bool m_bDoesPlayIdleOnSkillEnd;                     // +0xd0
        int m_nFaceTarget;                                  // +0xd4
        int m_nStartNoneBlendDelay;                         // +0xd8
        int m_bIgnoreASP;                                   // +0xdc the attack speed does not change the motion
        float m_fAniSkipTime;                               // +0xe0
    };
    MS2_GMS2_CHECK_SIZE(MotionProperty, 0xe8);
    MS2_GMS2_CHECK_OFFSET(MotionProperty, m_strSelfInputCombo, 0xc8);
}

// One motion of a level.
class SkillMotionData : public CPtred
{
public:
    SkillMotionData();
    int LoadMotion(TiXmlElement* pElem);                    // reads a <motion>
    SkillAttackData* GetAttack(int nAttack);                // one attack (0 if out of range)
    SkillAttackData* FindAttackByPoint(CString strPoint);   // one attack by its point

    skill::MotionProperty m_property;                       // +0x18
    ATL::CAtlArray<MS2Ptr<SkillAttackData> > m_vAttack;     // +0x100
};
MS2_GMS2_CHECK_SIZE(SkillMotionData, 0x120);

// One <level> of a skill.
class SkillLevelData : public CPtred
{
public:
    SkillLevelData();
    unsigned GetSkillId();                                  // the skill id
    unsigned short GetLevel();                              // the level
    float GetCooldown() { return m_beginCondition.m_fCooldownTime; }
    SkillMotionData* FindMotionBySequenceName(CString strSequence);     // one motion by its sequence name
    SkillMotionData* GetMotion(int nMotion);                // one motion (0 if out of range)
    SkillAttackData* GetAttack(int nMotion, int nAttack);   // one attack of a motion (0 if out of range)
    SkillAttackData* GetAttackByName(int nMotion, CString strName);     // one attack of a motion by its point
    skill::Range* GetAttackRange(int nMotion, int nAttack); // the range of an attack
    skill::SplashManualActive* GetSplashManualActive();     // 0 without a skill in it
    float GetDamageRate(int nMotion, int nAttack);          // the damage rate of an attack
    __int64 GetDamageValue(int nMotion, int nAttack);       // the damage value of an attack
    int GetMotionCount();
    float GetAttackRangeValue(int nMotion, int nAttack);    // how far an attack reaches
    float GetMaxRangeValue();                               // the largest of these
    int FUN_1408043f0(int nMotion, int nAttack);            // the attack is a magic path or has an effect
    int HasSequenceName();                                  // whether a motion has a sequence name
    int HasTargetItem();                                    // whether one of the target items is there
    CString GetMotionEffect(int nKind, int nMotion, int nAttack);       // an effect of a motion or of one of its attacks
    int GetMagicPathId(int nMotion, int nAttack);           // the magic path id of an attack
    int Load(TiXmlElement* pElem);                          // reads a <level>
    SkillData* GetSkill();                                  // no definition: a level has no way back to its skill here

    CStringW m_strStringParam;                              // +0x18
    unsigned m_nSkillId;                                    // +0x20
    unsigned short m_nLevel;                                // +0x24
    skill::ToolTip m_tooltip;                               // +0x28
    skill::Upgrade m_upgrade;                               // +0x30
    skill::Push m_push;                                     // +0xa0
    skill::Consume m_consume;                               // +0xb0
    skill::TargetItem m_targetItem;                         // +0xe8
    skill::BeginCondition m_beginCondition;                 // +0x128
    skill::Range m_sensor;                                  // +0xae0
    ATL::CAtlArray<MS2Ptr<SkillMotionData> > m_vMotion;     // +0xb58
    ATL::CAtlArray<MS2Ptr<SkillActionSkill> > m_vConditionSkill;    // +0xb78
    SkillGlideData m_glide;                                 // +0xb98
    int m_nc18;                                             // +0xc18 1
    int m_nc1c;                                             // +0xc1c
    int m_nc20;                                             // +0xc20
    int m_nc24;                                             // +0xc24
    int m_nc28;                                             // +0xc28
    __int64 m_nRecoverySpValue;                             // +0xc30
    float m_fRecoverySpRate;                                // +0xc38
    __int64 m_nc40;                                         // +0xc40
    __int64 m_nc48;                                         // +0xc48 the destructor frees nothing here
    __int64 m_nc50;                                         // +0xc50
    __int64 m_nc58;                                         // +0xc58
    int m_nc60;                                             // +0xc60
    skill::SplashManualActive m_splashManualActive;         // +0xc68
    skill::Combo m_combo;                                   // +0xc90
    skill::AutoTargeting m_autoTargeting;                   // +0xcf8
    skill::Range m_detect;                                  // +0xd10
    skill::ChangeSkill m_changeSkill;                       // +0xd88
    skill::MagicControl m_magicControl;                     // +0xe40
};
MS2_GMS2_CHECK_SIZE(SkillLevelData, 0xe58);
MS2_GMS2_CHECK_OFFSET(SkillLevelData, m_beginCondition, 0x128);
MS2_GMS2_CHECK_OFFSET(SkillLevelData, m_vMotion, 0xb58);
MS2_GMS2_CHECK_OFFSET(SkillLevelData, m_combo, 0xc90);
MS2_GMS2_CHECK_OFFSET(SkillLevelData, m_magicControl, 0xe40);

// A skill and its level.
struct SkillKey
{
    unsigned m_nSkillId;
    unsigned short m_nLevel;
};

class SkillData : public CCacheData
{
public:
    typedef ATL::CRBMap<unsigned short, MS2Ptr<SkillLevelData> > LevelMap;

    SkillData();
    virtual ~SkillData();
    MS2Ptr<SkillLevelData> GetLevelData(unsigned short nLevel);     // the data of one level
    int LoadFile();                                         // reads the xml file of the skill id
    unsigned GetId();
    SkillMainType GetMainType();
    SkillRangeType GetRangeType();
    ElementType GetElement();
    unsigned short GetMaxLevel();                           // the max level (the one the job gives first)
    unsigned short GetFileMaxLevel();                       // the highest level in the file
    unsigned GetRechargeMaxCount();                         // of the skill whose charges are used
    unsigned GetRechargeId();                               // that skill's id
    unsigned __int64 GetCooldownKey();                      // cooldown group << 32 | id
    unsigned GetCooldownGroupId();
    bool FUN_1407e9d70();
    bool FUN_1407e9de0();                                   // a passive skill
    int GetState() { return m_basic.m_kinds.m_nState; }                     // the actor state of the skill
    const CString& GetEmotion() { return m_basic.m_kinds.m_strEmotion; }
    int GetEmotionType() { return m_basic.m_kinds.m_nEmotionType; }

    unsigned m_nId;                                         // +0x28
    skill::Basic m_basic;                                   // +0x30
    LevelMap m_levels;                                      // +0x160
    unsigned short m_nMaxLevel;                             // +0x190
};
MS2_GMS2_CHECK_SIZE(SkillData, 0x198);
MS2_GMS2_CHECK_OFFSET(SkillData, m_levels, 0x160);
