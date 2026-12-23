// skillattackdata_gms2.h - one <attack> of a skill motion as GMS2 has it (CSkillAttackData, 0x2a0 bytes) and its parts.
// Included by skillattackdata.h in place of the KMS structs; the member names are the KMS ones where both have the field.
#pragma once

namespace skill
{
    // <rangeProperty>, <detectProperty> and <sensorProperty>: one struct for the three.
    struct Range
    {
#ifndef MS2_GMS2_SKIP_Range__ctor
        Range()
        {
            m_fDistance = 0;
            m_rangeAdd = efd::Point3(0, 0, 0);
            m_fHeight = 0;
            m_fWidth = 0;
            m_fEndWidth = 0;
            m_nApplyTarget = 0;
            m_nIncludeCaster = 0;
            m_nType = 0;
            m_nCastTarget = 0;
            m_nSensorStartDelay = 0;
            m_rangeOffset = efd::Point3(0, 0, 0);
            m_fRotateZDegree = 0;
            m_nSensorSplashStartDelay = 0;
            m_nSensorForceInvokeByInterval = 0;
            m_nTargetHasBuffID = 0;
            m_nTargetHasBuffOverlapCount = 0;
            m_nTargetHasNotBuffID = 0;
            m_nTargetHasBuffOwner = 0;
            m_nTargetSelectType = 0;
            m_nTargetSelectParty = 0;
            m_nTargetSelectGuild = 0;
            m_nTargetStatCompare = 0;
            m_nTargetStatCompareFunction = 0;
            m_nIgnoreNpcRankMask = 0;
        }
#else
        Range();
#endif
        ~Range() {}
        int Load(TiXmlElement* pElem);

        int m_nIncludeCaster;                               // +0x00
        int m_nType;                                        // +0x04 box 1, cylinder 2, frustum 3, hole cylinder 4
        CString m_str;                                      // +0x08 the name of the type
        float m_fDistance;                                  // +0x10
        efd::Point3 m_rangeAdd;                             // +0x14
        efd::Point3 m_rangeOffset;                          // +0x20
        float m_fRotateZDegree;                             // +0x2c
        float m_fHeight;                                    // +0x30
        float m_fWidth;                                     // +0x34
        float m_fEndWidth;                                  // +0x38
        int m_nApplyTarget;                                 // +0x3c
        int m_nCastTarget;                                  // +0x40
        unsigned m_nSensorStartDelay;                       // +0x44
        unsigned m_nSensorSplashStartDelay;                 // +0x48
        int m_nSensorForceInvokeByInterval;                 // +0x4c
        unsigned m_nTargetHasBuffID;                        // +0x50
        unsigned m_nTargetHasBuffOverlapCount;              // +0x54
        unsigned m_nTargetHasNotBuffID;                     // +0x58
        int m_nTargetHasBuffOwner;                          // +0x5c
        unsigned m_nTargetSelectType;                       // +0x60
        int m_nTargetSelectParty;                           // +0x64
        int m_nTargetSelectGuild;                           // +0x68
        int m_nTargetStatCompare;                           // +0x6c
        int m_nTargetStatCompareFunction;                   // +0x70
        unsigned m_nIgnoreNpcRankMask;                      // +0x74 one bit per npc rank
    };
    MS2_GMS2_CHECK_SIZE(Range, 0x78);
}

struct SkillArrow
{
    SkillArrow();
    int IsNonTargetOne() const { return m_eNonTarget == 1; }

    int m_nOverlap;                                         // +0x00
    int m_nExplosion;                                       // +0x04
    SkillNonTarget m_eNonTarget;                            // +0x08
    int m_nBounceType;                                      // +0x0c
    int m_nBounceCount;                                     // +0x10
    float m_fBounceRadius;                                  // +0x14
    int m_nBounceOverlap;                                   // +0x18
    int m_nRayType;                                         // +0x1c
    int m_nRayPhysxTest;                                    // +0x20
    efd::Point3 m_collision;                                // +0x24
    efd::Point3 m_collisionAdd;                             // +0x30
    CString m_strEffect;                                    // +0x40
    CString m_strEffectRemain;                              // +0x48
    CString m_strEffectRay;                                 // +0x50 GMS2 only
    CString m_strEffectDestroy;                             // +0x58
    CString m_strTargetKeepEffect;                          // +0x60
    CString m_strEffectInvoke;                              // +0x68
};
MS2_GMS2_CHECK_SIZE(SkillArrow, 0x70);

struct SkillDamage
{
    SkillDamage();
    int RollPush() const;
    int HasDamage() const
    {
        if (m_nValue > 0 || m_nConstDamageByTargetHP > 0 || m_fRate > 0.0f || m_fDamageByTargetMaxHP > 0.0f)
            return 1;
        return 0;
    }
    SkillPushType GetPush(int nState) const;

    int m_nCount;                                           // +0x00
    int m_nHand;                                            // +0x04
    float m_fRate;                                          // +0x08
    __int64 m_nValue;                                       // +0x10
    CString m_strEffectHit;                                 // +0x18
    CString m_strEffectRemain;                              // +0x20
    int m_nIsConstDamageValue;                              // +0x28
    bool m_bIgnoreOptimalHideDamageHitEffect;               // +0x2c
    bool m_bIgnoreOptimalHideDamageRemainEffect;            // +0x2d
    int m_nAttackMaterial;                                  // +0x30
    float m_fHitSpeedRate;                                  // +0x34
    float m_fHitPauseTime;                                  // +0x38
    float m_fDamagedVibrateRatio;                           // +0x3c
    float m_fDamageByTargetMaxHP;                           // +0x40
    __int64 m_nConstDamageByTargetHP;                       // +0x48
    __int64 m_nConstDamageByTargetSP;                       // +0x50
    SkillPushType m_ePush;                                  // +0x58
    float m_fPushDistance;                                  // +0x5c
    float m_fPushDuration;                                  // +0x60
    float m_fPushProb;                                      // +0x64
    SkillPushEaseType m_ePushEaseType;                      // +0x68
    SkillPushApplyField m_ePushApplyField;                  // +0x6c
    float m_fPushUpDistance;                                // +0x70
    int m_nPushDown;                                        // +0x74
    int m_nPushFall;                                        // +0x78
    int m_nPushPriority;                                    // +0x7c
    int m_nPushPriorityHitImmune;                           // +0x80
    CString m_strPushAnimation;                             // +0x88
    int m_nJumpHitIgnore;                                   // +0x90 GMS2 only (KMS: two state lists)
    int m_nSuperArmorBreak;                                 // +0x94
    int m_nInvokeEffectDisable;                             // +0x98
    int m_nDamageEventDisable;                              // +0x9c
    double m_fRefBap;                                       // +0xa0 GMS2 only, with the next two
    double m_fRefWap;                                       // +0xa8
    double m_fRefTap;                                       // +0xb0
};
MS2_GMS2_CHECK_SIZE(SkillDamage, 0xb8);

struct SkillPause
{
    SkillPause();
    int Load(TiXmlElement* pElem);
    float GetShakeRate() const;

    float m_fDuration;                                      // +0x00
    float m_fShakeDuration;                                 // +0x04
    float m_fAmp;                                           // +0x08
};
MS2_GMS2_CHECK_SIZE(SkillPause, 0xc);

namespace skill
{
    // <petTamingProperty>: GMS2 only.
    struct PetTaming
    {
        PetTaming();
        int Load(TiXmlElement* pElem);
        int HasPoint() const;                               // 14045b3b0

        int m_nTamingGroup;                                 // +0x00
        int m_nTrapLevel;                                   // +0x04
        int m_nTamingPoint;                                 // +0x08
        int m_nForcedTaming;                                // +0x0c
    };
    MS2_GMS2_CHECK_SIZE(PetTaming, 0x10);

    // <splashManualActiveProperty>: of a level and of an attack.
    struct SplashManualActive
    {
        SplashManualActive();
        ~SplashManualActive() {}
        int Load(TiXmlElement* pElem);
        int HasSkill() const;

        ATL::CAtlArray<unsigned> m_arrSkillID;              // +0x00
        int m_nOnlyManualActiveSplash;                      // +0x20
    };
    MS2_GMS2_CHECK_SIZE(SplashManualActive, 0x28);
}

struct SkillChain
{
    SkillChain();
    int Load(TiXmlElement* pElem);
    int Save(void* pParent) const;
    int HasEffect() const;

    CString m_strEffect;
};
MS2_GMS2_CHECK_SIZE(SkillChain, 8);

class SkillAttackData : public CPtred
{
public:
    typedef ATL::CAtlArray<MS2Ptr<SkillActionSkill> > SkillArray;

    SkillAttackData();
    unsigned char HasPause() const;
    SkillAttackMethodType GetAttackMethodType() const;
    const CString& GetArrowEffect() const;
    int Load(TiXmlElement* pElem);

    SkillAttackType m_eAttackType;                          // +0x18
    SkillAttackMethodType m_eAttackMethodType;              // +0x1c
    CString m_strPoint;                                     // +0x20
    unsigned m_nPointGroupID;                               // +0x28
    int m_nTargetCount;                                     // +0x2c
    int m_nMagicPathID;                                     // +0x30
    int m_nCubeMagicPathID;                                 // +0x34
    int m_nDirection;                                       // +0x38
    int m_nSequence;                                        // +0x3c GMS2 only
    int m_nHitImmuneBreak;                                  // +0x40
    int m_nBrokenOffence;                                   // +0x44
    float m_fBrokenForce;                                   // +0x48
    SkillGrabTargetType m_eGrabTargetType;                  // +0x4c
    CString m_strGrabNodeCategory;                          // +0x50
    ATL::CAtlArray<CString> m_arrGrabNodeCategory;          // +0x58
    CString m_strCompulsionType;                            // +0x78
    std::bitset<4> m_compulsionType;                        // +0x80
    SkillUnrideOnHit m_eUnrideOnHit;                        // +0x84
    int m_nReleaseObjectWeaponOnHit;                        // +0x88
    skill::Range m_range;                                   // +0x90
    SkillArrow m_arrow;                                     // +0x108
    SkillDamage m_damage;                                   // +0x178
    SkillArray m_vSkill;                                    // +0x230 the skills and effects of a hit (KMS: two lists)
    SkillPause m_pause;                                     // +0x250
    skill::PetTaming m_petTaming;                           // +0x25c
    skill::SplashManualActive m_splashManualActive;         // +0x270
    SkillChain m_chain;                                     // +0x298
};
MS2_GMS2_CHECK_SIZE(SkillAttackData, 0x2a0);
MS2_GMS2_CHECK_OFFSET(SkillAttackData, m_range, 0x90);
MS2_GMS2_CHECK_OFFSET(SkillAttackData, m_arrow, 0x108);
MS2_GMS2_CHECK_OFFSET(SkillAttackData, m_damage, 0x178);
MS2_GMS2_CHECK_OFFSET(SkillAttackData, m_vSkill, 0x230);
MS2_GMS2_CHECK_OFFSET(SkillAttackData, m_petTaming, 0x25c);
MS2_GMS2_CHECK_OFFSET(SkillAttackData, m_chain, 0x298);
