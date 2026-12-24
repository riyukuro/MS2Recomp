// skillbegincondition_gms2.h - the <beginCondition> of a skill level or of a condition skill as GMS2 has it
// (skill::BeginCondition, 0x9b8 bytes) with its parts. The KMS struct SkillBeginCondition has a few of these fields only.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include <set>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/idatacheck_gms2.h"
#include "ms2/placeholder/ascript.h"

class TiXmlElement;
enum SkillCompareSign;

namespace skill
{
    SkillCompareSign ParseCompareSign(CString str);         // Equals, Less, LessEquals, Greater, GreaterEquals; else never
    // Splits "1,2,{3,4}" at the commas, the text in braces is one part.
    void SplitBraces(const CString& str, ATL::CAtlArray<CString>* pOut);

    // The number of actors in a range around the actor.
    class CompareRange : public IDataCheck
    {
    public:
        CompareRange();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        bool m_bEnabled;                                    // +0x08 a range and a compare sign are given
        unsigned m_nCheckRange;                             // +0x0c
        unsigned m_nCheckMinRange;                          // +0x10
        unsigned m_nInRangeCount;                           // +0x14
        unsigned m_nFriendly;                               // +0x18
        SkillCompareSign m_eCountSign;                      // +0x1c
    };
    MS2_GMS2_CHECK_SIZE(CompareRange, 0x20);

    // One stat of the actor against a value.
    class CompareStat : public IDataCheck
    {
    public:
        CompareStat();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        float m_fValue;                                     // +0x08
        int m_nStat;                                        // +0x0c -1: none
        SkillCompareSign m_eFunc;                           // +0x10
        int m_nType;                                        // +0x14
    };
    MS2_GMS2_CHECK_SIZE(CompareStat, 0x18);

    // The overlap counts one effect must have, each with its compare sign.
    class HasBuffOverlap : public CPtred
    {
    public:
        ATL::CAtlArray<unsigned> m_arrCount;                // +0x18
        ATL::CAtlArray<SkillCompareSign> m_arrSign;         // +0x38
    };
    MS2_GMS2_CHECK_SIZE(HasBuffOverlap, 0x58);

    // What the target, the owner or the caster must have.
    class SubConditionTarget : public IDataCheck
    {
    public:
        SubConditionTarget();
        ~SubConditionTarget();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);
        int HasCondition() const;                           // any condition is given

        ATL::CAtlArray<unsigned> m_arrHasBuffID;            // +0x08
        int m_nMultiHasBuffID;                              // +0x28 every id of the list is wanted
        ATL::CAtlArray<unsigned short> m_arrHasBuffLevel;   // +0x30
        ATL::CAtlArray<MS2Ptr<HasBuffOverlap> > m_arrHasBuffOverlap;    // +0x50
        ATL::CAtlArray<int> m_arrHasBuffOwner;              // +0x70
        int m_nHasBuffOverlapGroup;                         // +0x90
        ATL::CAtlArray<unsigned> m_arrHasNotBuffID;         // +0x98
        int m_nMultiHasNotBuffID;                           // +0xb8
        ATL::CAtlArray<int> m_arrCheckActivateBuff;         // +0xc0
        int m_nEventCondition;                              // +0xe0
        ATL::CAtlArray<CompareStat> m_arrCompareStat;       // +0xe8
        CompareRange m_compareRange;                        // +0x108
        CString m_strNpcRace;                               // +0x128
        std::set<int> m_setNpcRace;                         // +0x130
        std::set<int> m_setNpcRank;                         // +0x140
        std::set<unsigned> m_setNpcID;                      // +0x150
        unsigned m_nHasSkillID;                             // +0x160
        unsigned short m_nHasSkillLevel;                    // +0x164
        ATL::CAtlList<unsigned> m_eventSkillID;             // +0x168
        ATL::CAtlList<unsigned> m_eventIgnoreSkillID;       // +0x198
        ATL::CAtlList<unsigned> m_eventEffectID;            // +0x1c8
        int m_nIgnoreOwnerEvent;                            // +0x1f8
        ATL::CAtlArray<int> m_arrRequireState;              // +0x200
        ATL::CAtlArray<int> m_arrRequireSubState;           // +0x220
        ATL::CAtlArray<int> m_arrRequireMasteryType;        // +0x240
        ATL::CAtlArray<unsigned> m_arrRequireMasteryValue;  // +0x260
    };
    MS2_GMS2_CHECK_SIZE(SubConditionTarget, 0x280);

    // The weapons in the two hands.
    struct Weapon
    {
        int m_nRightHand;                                   // +0x00
        int m_nLeftHand;                                    // +0x04
    };

    // An item that must be in the inventory; it is not taken.
    struct NeedItem
    {
        int m_n0;                                           // +0x00
        int m_nCount;                                       // +0x04
        int m_nRank;                                        // +0x08
    };

    class BeginCondition : public IDataCheck
    {
    public:
        BeginCondition();
        ~BeginCondition();
        virtual int vfunc_0();
        int Load(TiXmlElement* pElem);

        int m_nLevel;                                       // +0x08
        __int64 m_nMoney;                                   // +0x10
        unsigned m_nGender;                                 // +0x18 2: both
        int m_nTarget;                                      // +0x1c
        float m_fProbability;                               // +0x20
        float m_fCooldownTime;                              // +0x24
        float m_fDefaultRechargingCooldownTime;             // +0x28
        int m_nUseCoolDownShowUI;                           // +0x2c
        int m_nAllowDeadState;                              // +0x30
        int m_nUseTargetCountFactor;                        // +0x34
        int m_nOnlyShadowWorld;                             // +0x38
        int m_nOnlyFlyableMap;                              // +0x3c
        int m_nApplyPvPZoneType;                            // +0x40
        int m_nAllowBattleRidingState;                      // +0x44
        int m_nOnlyBattleRidingState;                       // +0x48
        int m_nAllowMapleSurvival;                          // +0x4c
        float m_fInvokeEffectFactor;                        // +0x50
        ATL::CAtlArray<unsigned> m_arrJob;                  // +0x58
        ATL::CAtlArray<__int64> m_arrStat;                  // +0x78 one value per stat
        ATL::CRBMap<unsigned, NeedItem> m_mapItem;          // +0x98 the items wanted, by id
        ATL::CAtlArray<Weapon> m_arrWeapon;                 // +0xc8
        ATL::CAtlArray<unsigned> m_arrRequireEffect;        // +0xe8
        ATL::CAtlArray<unsigned> m_arrRequireSkillElement;  // +0x108
        ATL::CAtlArray<unsigned> m_arrRequireMapCodes;      // +0x128
        ATL::CAtlArray<unsigned> m_arrRequireMapCategoryCodes;  // +0x148
        ATL::CAtlArray<unsigned> m_arrRequireMapContinentCodes; // +0x168
        ATL::CAtlArray<CStringW> m_arrRequireDungeonRoomGroupTypes; // +0x188
        ATL::CAtlArray<unsigned> m_arrRequireSkillCodes;    // +0x1a8
        float m_fRequireDurationWithoutDamage;              // +0x1c8
        float m_fRequireDurationWithoutMove;                // +0x1cc
        int m_nRequireFieldMissionAllComplete;              // +0x1d0
        ATL::CAtlArray<int> m_arrHasNotAdditionalEffectGroup;   // +0x1d8
        ATL::CAtlArray<unsigned> m_arrRequireAchieveCodes;  // +0x1f8
        ATL::CAtlArray<int> m_arrRequireAchieveGrades;      // +0x218
        SubConditionTarget m_caster;                        // +0x238
        SubConditionTarget m_owner;                         // +0x4b8
        SubConditionTarget m_targetCondition;               // +0x738
    };
    MS2_GMS2_CHECK_SIZE(BeginCondition, 0x9b8);
    MS2_GMS2_CHECK_OFFSET(BeginCondition, m_arrStat, 0x78);
    MS2_GMS2_CHECK_OFFSET(BeginCondition, m_caster, 0x238);
}
