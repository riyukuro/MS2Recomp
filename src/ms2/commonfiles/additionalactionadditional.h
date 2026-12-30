// additionalactionadditional.h - the additional effect (buff/debuff) table rows: AdditionalData (one <additional> of
// Table/additionaleffect*.xml), its per level AdditionalLevelData and the chained actions AdditionalActionAdditional /
// AdditionalActionSkill (RTTI names). Header name assumed from the unit path; member names are the XML attribute
// each member is read from, sub-struct names are the XML element names (invented as type names).
// Owner unit ?\additionalactionadditional.cpp (0x14016fda0-0x140195470 .text$mn): ctors, dtors, Load, IsDifferent and
// all inline sub-struct members below are emitted there.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include <map>
#include <set>
#include <vector>
#include <NiPoint3.h>
#include <efd/Point3.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cobjectcount.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/placeholder/gostate.h"     // Unk_RequireState (requireStates)
#include "ms2/placeholder/gosubstate.h"   // Unk_RequireSubState (requireSubStates)

#ifdef MS2_GMS2
#include "ms2/commonfiles/skillactionskill.h"
#include "ms2/placeholder/ccachedata.h"
#endif  // MS2_GMS2

class TiXmlElement;    // game TinyXML element (ms2/placeholder/xmlattr.h)
class COutputStream;
class CInPacket;

// Enum attributes (stored as their numeric value). Names invented; they sort in the exe order of their
// XmlValue<E> instantiations (0x140178970 ... 0x140178f10).
enum AdditionalSpecialEffectType { AdditionalSpecialEffectType_None };
enum AdditionalSpreadType { AdditionalSpreadType_None };
enum AdditionalUIIconOnOff { AdditionalUIIconOnOff_Off, AdditionalUIIconOnOff_On, AdditionalUIIconOnOff_Unk2 };
enum ApplyFieldType { ApplyFieldType_None };
enum BuffMainType { BuffMainType_None };
enum CompulsionEventType { CompulsionEventType_None };
enum DotDamageType { DotDamageType_None };
enum ElementType { ElementType_None };
enum EventConditionType { EventConditionType_None };
enum SkillGroupType { SkillGroupType_None };
enum UIShieldType { UIShieldType_None };
// Enum attributes stored by name.
enum Unk_CompareOp { Unk_CompareOp_None };                  // casterHpOp (FUN_140219400)
#include "ms2/placeholder/dungeongrouptype.h"                // Unk_DungeonGroupType: dungeonGroupType (FUN_140218c20)
enum SAType { SAType_None };                                // <SpecialAbility><v type=...> (FUN_14081dd80)
enum Unk_SkillMasteryType { Unk_SkillMasteryType_None };              // requireMasteryTypes (FUN_14021c400)

// One <Additional> action: another additional effect started by this one. 0x150 bytes.
class AdditionalActionAdditional : public CPtred
{
public:
    AdditionalActionAdditional();                       // 0x14016fda0
    virtual ~AdditionalActionAdditional() = default;          // ??_G 0x140185340, dtor 0x140183c80

    bool IsDifferent(const AdditionalActionAdditional& o);      // 0x140170010
    int Load(TiXmlElement* pElem);                     // 0x140170160

    int m_nRandomCast;                                  // +0x18 "randomCast"
    ATL::CAtlArray<unsigned short> m_arrLevel;          // +0x20 "level"
    ATL::CAtlArray<unsigned> m_arrSkillID;              // +0x40 "skillID"
    ATL::CAtlArray<unsigned> m_arrLinkSkillID;          // +0x60 "linkSkillID"
    int m_nSkillTarget;                                 // +0x80
    int m_nSkillOwner;                                  // +0x84 (1 when 0)
    bool m_bActiveByIntervalTick;                       // +0x88
    float m_fProbability;                               // +0x8c (1.0)
    bool m_bIsAllowDead;                                // +0x90
    EventConditionType m_eOwnerEvent;                   // +0x94
    bool m_bOwnerEventIgnore;                           // +0x98
    std::vector<unsigned> m_vOwnerEventSkillID;         // +0xa0
    std::vector<unsigned> m_vOwnerEventNoSkillID;       // +0xb8
    std::vector<unsigned> m_vOwnerEventAdditionalID;    // +0xd0
    unsigned m_nOwnerAdditionalID;                      // +0xe8
    unsigned short m_nOwnerAdditionalLevel;             // +0xec
    unsigned m_nOwnerAdditionalCount;                   // +0xf0
    bool m_bOwnerAdditionalMine;                        // +0xf4
    unsigned m_nOwnerNoAdditionalID;                    // +0xf8
    float m_fOwnerHpLess;                               // +0xfc
    float m_fOwnerHpOver;                               // +0x100
    float m_fOwnerSpLess;                               // +0x104
    int m_nOwnerRange;                                  // +0x108
    int m_nOwnerRangeCountLess;                         // +0x10c
    int m_nOwnerRangeCountOver;                         // +0x110
    unsigned m_nCasterAdditionalID;                     // +0x114
    unsigned m_nCasterAdditionalCount;                  // +0x118
    unsigned m_nCasterNoAdditionalID;                   // +0x11c
    EventConditionType m_eCasterEvent;                  // +0x120
    unsigned m_nTargetAdditionalID;                     // +0x124
    unsigned m_nTargetAdditionalCount;                  // +0x128
    bool m_bTargetAdditionalMine;                       // +0x12c
    unsigned m_nTargetNoAdditionalID;                   // +0x130
    std::set<unsigned> m_setTargetNpcIDs;               // +0x138
    float m_fTargetHpLess;                              // +0x148
    bool m_bTargetNpcOnly;                              // +0x14c
};
MS2_CHECK_SIZE(AdditionalActionAdditional, 0x150);
MS2_CHECK_OFFSET(AdditionalActionAdditional, m_vOwnerEventSkillID, 0xa0);
MS2_CHECK_OFFSET(AdditionalActionAdditional, m_setTargetNpcIDs, 0x138);

// One <Skill> action: a skill cast by the effect. 0x48 bytes.
class AdditionalActionSkill : public CPtred
{
public:
    AdditionalActionSkill();                            // 0x140170830
                                                        // implicit dtor: 0x140183d20 has no vftable store, ??_G 0x140185380

    bool IsDifferent(const AdditionalActionSkill& o);   // 0x1401708f0
    int Load(TiXmlElement* pElem);                     // 0x140170a10
    int FUN_140170b50(TiXmlElement* pElem, CString strName);   // 0x140170b50: unused hook, returns 1

    unsigned m_nSkillID;                                // +0x18
    unsigned short m_nLevel;                            // +0x1c (1)
    unsigned m_nLinkSkillID;                            // +0x20
    unsigned m_nDelay;                                       // +0x24 (tick)
    unsigned m_nRemoveDelay;                                 // +0x28 (tick)
    unsigned m_nInterval;                                    // +0x2c (tick)
    int m_nImmediateActive;                             // +0x30
    int m_nFireCount;                                   // +0x34 (1)
    int m_nUseDirection;                                // +0x38
    int m_nUnk3c;                                       // +0x3c (compared, never read)
    int m_nChainDistance;                               // +0x40
};
MS2_CHECK_SIZE(AdditionalActionSkill, 0x48);

class AdditionalLevelData;

// One <additional> row. 0x50 bytes.
#ifndef MS2_GMS2
class AdditionalData : public CPtred
{
public:
    AdditionalData();                                   // 0x140170b90
    virtual ~AdditionalData() = default;                      // ??_G 0x1401853c0, dtor 0x140183d40
    virtual void ReadLevel(TiXmlElement* pElem);       // slot 1, 0x140171050: one <level>

    unsigned GetID();                                   // 0x140170c20
    bool Load(TiXmlElement* pElem);                    // 0x140170c60
    BuffMainType GetMainType();                         // 0x140170e20
    bool IsDebuff();                                    // 0x140170e40
    unsigned GetCategory();                             // 0x140170e60
    bool IsSkillGroupType();                            // 0x140170e80: skillGroupType 1 or 2
    bool GetFlag48();                                   // 0x140170ec0
    bool GetFlag49();                                   // 0x140170ee0
    void GetLevels(std::vector<MS2Ptr<AdditionalLevelData> >& vOut);   // 0x140170f00
    int GetFirstLevelGroupIDs();                        // 0x140170f80
    MS2Ptr<AdditionalLevelData> GetLevel(unsigned short nLevel);       // 0x140170fe0

    unsigned m_nID;                                     // +0x18 "id"
    BuffMainType m_eMainType;                           // +0x1c
    bool m_bIsDebuff;                                   // +0x20
    unsigned m_nCategory;                               // +0x24
    SkillGroupType m_eSkillGroupType;                   // +0x28
    std::vector<MS2Ptr<AdditionalLevelData> > m_vLevel; // +0x30 (sorted by level)
    bool m_b48;                                         // +0x48 FUN_140829c80(id)
    bool m_b49;                                         // +0x49 FUN_140829cf0(id)
};
#else   // MS2_GMS2
// The file of one additional effect: only its levels, each level holds the id and the kind itself. Loaded on demand and
// again when the file changed. 0x58 bytes.
class AdditionalData : public CCacheData
{
public:
    AdditionalData();                                   // 0x1401d4c90
    static int Load(unsigned nId);                      // 0x1401cd800

    ATL::CRBMap<unsigned short, MS2Ptr<AdditionalLevelData> > m_levels;   // +0x28
};
#endif  // !MS2_GMS2
MS2_CHECK_SIZE(AdditionalData, 0x50);
MS2_CHECK_OFFSET(AdditionalData, m_vLevel, 0x30);

// rangeProperty of <Spread> (owner: the 0x1408001f0 unit; ctor 0x140800860, read 0x140800b50, compare 0x140800920).
struct Unk_RangeShape
{
    int m_nType;                        // +0x00
    CString m_str;                      // +0x08
    float m_f10, m_f14, m_f18, m_f1c;   // +0x10 (copied one by one in 0x1401945c0)
    efd::Point3 m_pt20;                  // +0x20
    efd::Point3 m_pt2c;                  // +0x2c
    float m_f38;                        // +0x38

    Unk_RangeShape();                                       // 0x1408001f0
    bool IsDifferent(const Unk_RangeShape& o);            // is different
    void Load(TiXmlElement* pElem);               // reads the shape attributes
    void SaveAttributes(void* pElem);                        // writes the shape attributes
    // Declared (0x140184190), so SpreadProperty::Clear assigns through the copy operator= 0x1401945c0 like the exe.
    ~Unk_RangeShape() {}
};
MS2_CHECK_SIZE(Unk_RangeShape, 0x40);
// The shape is a base: ~Unk_RangeProperty 0x140184170 calls ~Unk_RangeShape 0x140184190 on `this` itself.
class Unk_RangeProperty : public Unk_RangeShape
{
public:
    Unk_RangeProperty();                                                // 0x140800860
    ~Unk_RangeProperty() {}                                             // 0x140184170 (no move: copy operator= 0x1401944c0)
    bool IsDifferent(const Unk_RangeProperty& o);                     // is different
    void LoadElement(TiXmlElement* pElem, CString strName);           // reads the named child element
    void SaveElement(void* pParent, CString strName);                 // writes the named child element

    // Thirteen scalars, not an array: SpreadProperty::Clear 0x140192e20 has no /GS cookie for the 0x78 temporary and
    // operator= 0x1401944c0 copies them one by one.
    int m_n40, m_n44, m_n48, m_n4c; // +0x40
    int m_n50, m_n54, m_n58, m_n5c; // +0x50
    int m_n60, m_n64, m_n68, m_n6c; // +0x60
    int m_n70;                      // +0x70
};
MS2_CHECK_SIZE(Unk_RangeProperty, 0x78);

// <compareStat> of <Condition><owner> (owner: ?\skilloverlapcompare.cpp; ctor 0x1407e5db0, read 0x1407e5e70).
class Unk_CompareStat
{
public:
    Unk_CompareStat();                                                  // 0x1407e5db0
    int Load(TiXmlElement* pElem);
    bool IsDifferent(const Unk_CompareStat& o);                       // is different

    float m_f0;
    int m_n4;                           // -1
    int m_n8;
    int m_nC;
};
MS2_CHECK_SIZE(Unk_CompareStat, 0x10);

// Condition block read from the <Condition> element by 0x1407e6080 (owner: ?\skilloverlapcompare.cpp).
class Unk_SkillOverlapCondition
{
public:
    Unk_SkillOverlapCondition();                                        // 0x1407e5f80
    int Load(TiXmlElement* pElem);                                     // 0x1407e6080
    bool IsDifferent(const Unk_SkillOverlapCondition& o);             // is different

    bool m_b0;                       // +0x00 a range check is set
    unsigned m_nTargetCheckRange;    // +0x04
    unsigned m_nTargetCheckMinRange; // +0x08
    unsigned m_nTargetInRangeCount;  // +0x0c
    unsigned m_nTargetFriendly;      // +0x10
    int m_nTargetCountSign;          // +0x14 a SkillCompareSign
};
MS2_CHECK_SIZE(Unk_SkillOverlapCondition, 0x18);

// One <level> of an <additional>. 0x6b0 bytes.
#ifndef MS2_GMS2
class AdditionalLevelData : public CObjectCount<AdditionalLevelData>, public CPtred
{
public:
#else   // MS2_GMS2
// GMS2 keeps the plain properties in one block (AdditionalProperties, 0xe60 bytes): a level has one, and the list of a
// character's effects has one for the sums. This is its start.
struct AdditionalUIBlock
{
#endif  // !MS2_GMS2
    // <UI>, 0x18 bytes.
    struct UIProperty
    {
        // @0x140192630
        UIProperty() { Clear(); }
        // @0x140192670
        bool IsDifferent(const UIProperty& o)
        {
            if (m_eIconOnOff != o.m_eIconOnOff) return true;
            if (m_bIconBalloonOnOff != o.m_bIconBalloonOnOff) return true;
            if (m_bIsHideCooltime != o.m_bIsHideCooltime) return true;
            if (m_strIcon != o.m_strIcon) return true;
            if (m_nPriority != o.m_nPriority) return true;
            if (m_bInfinitySP != o.m_bInfinitySP) return true;
            if (m_bVisibleItemOption != o.m_bVisibleItemOption) return true;
            return false;
        }
        // @0x140192750
        void Clear()
        {
            m_eIconOnOff = AdditionalUIIconOnOff_On;
            m_bIconBalloonOnOff = false;
            m_strIcon = "" /*GMS2 "buff.png"*/;
            m_bIsHideCooltime = false;
            m_nPriority = 0;
            m_bInfinitySP = false;
            m_bVisibleItemOption = true;

#ifdef MS2_GMS2
            m_bCinematicPlay = 0;
#endif  // MS2_GMS2
        }
        bool FUN_1401927c0(bool bFlag);                 // 0x1401927c0: icon shown (_Unk2 only with bFlag)

#ifndef MS2_GMS2
        AdditionalUIIconOnOff m_eIconOnOff;     // +0x00 "iconOnOff"
        bool m_bIconBalloonOnOff;               // +0x04
        bool m_bIsHideCooltime;                 // +0x05
        CString m_strIcon;                      // +0x08 "icon"
        int m_nPriority;                        // +0x10
        bool m_bInfinitySP;                     // +0x14
        bool m_bVisibleItemOption;              // +0x15
#else   // MS2_GMS2
        AdditionalUIIconOnOff m_eIconOnOff;             // +0x00
        int m_bIconBalloonOnOff;                        // +0x04
        int m_bIsHideCooltime;                          // +0x08
        CString m_strIcon;                              // +0x10
        int m_nPriority;                                // +0x18
        int m_bInfinitySP;                              // +0x1c
        int m_bVisibleItemOption;                       // +0x20
        int m_bCinematicPlay;                       // +0x24
#endif  // !MS2_GMS2
    };

#ifdef MS2_GMS2

    AdditionalUIBlock() : m_nExpValue(0) {}
    void Clear() { m_ui.Clear(); m_nExpValue = 0; }

    UIProperty m_ui;                                // +0x00
    int m_nExpValue;                                // +0x28
};

// The basic values of a level, 0x158 bytes.
struct AdditionalBasicProperty
{
    AdditionalBasicProperty() { Clear(); }
    void Clear();                                   // 0x14047ba90

    unsigned m_nID;                                 // +0x00
    unsigned short m_nLevel;                        // +0x04
    int m_bAccountEffect;                           // +0x08
    int m_nGroup;                                   // +0x0c
    int m_nBuffType;                                // +0x10 (1 = buff)
    BuffMainType m_eMainType;                       // +0x14
    unsigned m_nCategory;                           // +0x18
    unsigned m_nEventBuffType;                      // +0x1c
    int m_bUseInGameTime;                           // +0x20
    unsigned m_nDurationTick;                       // +0x24
    unsigned m_nIntervalTick;                       // +0x28
    unsigned m_nDelayTick;                          // +0x2c
    int m_nKeepCondition;                           // +0x30
    int m_nResetCondition;                          // +0x34
    unsigned m_nMaxBuffCount;                       // +0x38
    int m_nDotCondition;                            // +0x3c
    int m_nInvokeEvent;                             // +0x40
    float m_f54;                                    // +0x44 (100.0)
    int m_bDeadKeepEffect;                          // +0x48
    int m_bLogoutClearEffect;                       // +0x4c
    int m_bLeaveFieldClearEffect;                   // +0x50
    int m_bPvpOnOff;                                // +0x54
    float m_fCoolDownTime;                          // +0x58
    int m_bCasterKeepEffect;                        // +0x5c
    int m_bCasterIndividualEffect;                  // +0x60
    float m_fClearDistanceFromCaster;               // +0x64
    int m_bUseInvokeEffectFactor;                   // +0x68
    int m_bClearEffectFromPVPZone;                  // +0x6c
    int m_bDoNotClearEffectFromEnterPVPZone;        // +0x70
    int m_bClearCooldownFromPVPZone;                // +0x74
    int m_nForceApplyTarget;                        // +0x78
    int m_bIgnoreReduceTimeCondition;               // +0x7c
    unsigned m_nSkillSetID;                         // +0x80
    unsigned m_nCostumeSetID;                       // +0x84
    unsigned m_nStatSetID;                          // +0x88
    std::set<int> m_setEventConditions;             // +0x90 all events its conditions wait for
    int m_bDisableRevivalHere;                      // +0xa0
    unsigned m_nAttackPossibleEffectID;             // +0xa4
    std::set<unsigned> m_setAttackPossibleSkillIDs; // +0xa8
    std::set<unsigned> m_setAttackPossibleDotEffectIDs;// +0xb8
    ATL::CAtlArray<unsigned> m_arrGroupIDs;         // +0xc8
    int m_bImmediateActiveRequireSkill;             // +0xe8
    int m_aItemSlotDisable[20];                     // +0xec
    int m_nTailEffect;                              // +0x13c
    SkillGroupType m_eSkillGroupType;               // +0x140
    std::map<unsigned, unsigned short> m_mapUpgradeSkillLevel; // +0x148 skill id, level
};
MS2_GMS2_CHECK_OFFSET(AdditionalBasicProperty, m_mapUpgradeSkillLevel, 0x148);

struct AdditionalProperties : public AdditionalUIBlock, public AdditionalBasicProperty
{
#endif  // MS2_GMS2

    // <Status> and <SpecialAbility>, 0x60 bytes.
    struct StatusProperty
    {
        // @0x140191d60
        StatusProperty() { Clear(); }
        bool IsDifferent(const StatusProperty& o);      // 0x140191db0
        void Clear();                                   // 0x140191f40

#ifndef MS2_GMS2
        std::map<SAType, int> m_mapSA;                  // +0x00 <SpecialAbility><v type value>
        CompulsionEventType m_eCompulsionEventTypes;    // +0x10
        float m_fCompulsionEventRate;                   // +0x14
        ATL::CAtlArray<unsigned> m_arrCompulsionEventSkillCodes;   // +0x18
        float m_fItemRecoveryHPRate;                    // +0x38
        float m_fHealRecoveryHPRate;                    // +0x3c
        float m_fResWapR;                               // +0x40
        float m_fResBapR;                               // +0x44
        float m_fResCadR;                               // +0x48
        float m_fResAtpR;                               // +0x4c
        float m_fResEvpR;                               // +0x50
        float m_fResPenR;                               // +0x54
        __int64 m_nDeathResistanceHP;                   // +0x58
#else   // MS2_GMS2
        __int64 m_statValue[0x23];                  // +0x00 by stat id
        float m_statRate[0x23];                     // +0x118
        __int64 m_nFinalCapV;                       // +0x1a8
        float m_fFinalCapR;                         // +0x1b0
        __int64 m_nFinalAbpV;                       // +0x1b8
        float m_fFinalAbpR;                         // +0x1c0
        __int64 m_nFinalAtpV;                       // +0x1c8
        float m_fFinalAtpR;                         // +0x1d0
        __int64 m_nFinalEvpV;                       // +0x1d8
        float m_fFinalEvpR;                         // +0x1e0
        int m_nStatChangeBase;                      // +0x1e4
        int m_nStatChangeResult;                    // +0x1e8
        float m_fStatChangeRate;                    // +0x1ec
        float m_fItemCriticalRecoveryRate;          // +0x1f0
        float m_saValue[0xb4];                      // +0x1f4 by special ability id
        float m_saRate[0xb4];                       // +0x4c4
        ATL::CAtlArray<unsigned> m_arrCompulsionEventTypes; // +0x798
        ATL::CAtlArray<float> m_arrCompulsionEventRates; // +0x7b8
        ATL::CAtlArray<unsigned> m_arrCompulsionSkillCodes; // +0x7d8
        float m_fItemRecoveryHPRate;                // +0x7f8
        float m_fHealRecoveryHPRate;                // +0x7fc
        float m_fResWapR;                           // +0x800
        float m_fResBapR;                           // +0x804
        float m_fResCadR;                           // +0x808
        float m_fResAtpR;                           // +0x80c
        float m_fResEvpR;                           // +0x810
        float m_fResPenR;                           // +0x814
        float m_fResAspR;                           // +0x818
        __int64 m_nDeathResistanceHP;               // +0x820
        __int64 m_gms828;                           // +0x828 (not read by the load)
        static std::map<SAType, int> m_mapSA;           // not a member in GMS2
        static CompulsionEventType m_eCompulsionEventTypes;// not a member in GMS2
        static float m_fCompulsionEventRate;            // not a member in GMS2
        static ATL::CAtlArray<unsigned> m_arrCompulsionEventSkillCodes;// not a member in GMS2
#endif  // !MS2_GMS2
    };

    // <Motion><OverlapKeepEffect>: effect per overlap count, 0x30 bytes.
    struct OverlapKeepEffectProperty
    {
        // @0x140183150
        OverlapKeepEffectProperty() { Clear(); }
        bool IsDifferent(const OverlapKeepEffectProperty& o);   // 0x1401915c0
        // @0x1401918c0
        void Clear()
        {
            m_mapStart.clear();
            m_mapKeep.clear();
            m_mapEnd.clear();
        }
        // @0x140191910
        bool HasKeep()
        {
            if (m_mapKeep.size() != 0)
                return true;
            return false;
        }

        std::map<unsigned, CString> m_mapStart;         // +0x00
        std::map<unsigned, CString, std::greater<unsigned> > m_mapKeep;   // +0x10 (descending: 0x140185050)
        std::map<unsigned, CString, std::greater<unsigned> > m_mapEnd;    // +0x20
    };

    // <Motion>, 0xc8 bytes.
    struct MotionProperty
    {
        // @0x140183090
        MotionProperty() { Clear(); }
        bool IsDifferent(const MotionProperty& o);      // 0x140191940
        void Clear();                                   // 0x140191c40

#ifndef MS2_GMS2
        CString m_strStartEffect;                       // +0x00
        CString m_strKeepEffect;                        // +0x08
        CString m_strStopEffect;                        // +0x10
        CString m_strInvokeEffect;                      // +0x18
        OverlapKeepEffectProperty m_overlapKeepEffect;  // +0x20
        bool m_bIgnoreOptimalHideStartEffect;           // +0x50
        float m_fAlphaBlending;                         // +0x54 (1.0)
        int m_nHide;                                    // +0x58
        unsigned m_nStun;                               // +0x5c
        CString m_strStunAnimation;                     // +0x60
        int m_nConfusionMove;                           // +0x68
        int m_nSoundPitch;                              // +0x6c
        int m_nAbnormalImmuneBreak;                     // +0x70
        int m_nRevival;                                 // +0x74
        float m_fScale;                                 // +0x78
        unsigned m_nIgnoreCollisionGroups;              // +0x7c
        int m_nNoFly;                                   // +0x80
        unsigned m_nSuperArmor;                         // +0x84
        ApplyFieldType m_eSuperArmorApplyFieldType;     // +0x88
        std::vector<unsigned> m_vClearCondition;        // +0x90
        unsigned m_nSkillUseDisable;                    // +0xa8
        std::set<unsigned> m_setSkillUseDisableIDs;     // +0xb0
        float m_fFixedZRotation;                        // +0xc0
#else   // MS2_GMS2
        CString m_strSequenceName;                  // +0x00
        float m_fSequenceSpeed;                     // +0x08
        CString m_strStartEffect;                   // +0x10
        CString m_strKeepEffect;                    // +0x18
        CString m_strStopEffect;                    // +0x20
        CString m_strInvokeEffect;                  // +0x28
        std::set<Unk_RequireState> m_setDisableEffectStates;    // +0x30 actor states
        bool m_bIgnoreOptimalHideStartEffect;       // +0x40
        bool m_bIgnoreOptimalHideKeepEffect;        // +0x41
        bool m_bIgnoreOptimalHideStopEffect;        // +0x42
        bool m_bIgnoreOptimalHideInvokeEffect;      // +0x43
        float m_fAlphaBlending;                     // +0x44
        int m_nHide;                                // +0x48
        unsigned m_nStun;                           // +0x4c
        CString m_strStunAnimation;                 // +0x50
        int m_nConfusionMove;                       // +0x58
        int m_nSoundPitch;                          // +0x5c
        int m_nAbnormalImmuneBreak;                 // +0x60
        int m_nRevival;                             // +0x64
        int m_nHoldWeapon;                          // +0x68
        float m_fScale;                             // +0x6c
        float m_fKnockBackDistance;                 // +0x70
        unsigned m_nIgnoreCollisionGroups;          // +0x74
        int m_nNoFly;                               // +0x78
        unsigned m_nSuperArmor;                     // +0x7c
        ApplyFieldType m_eSuperArmorApplyFieldType; // +0x80
        CString m_strClearCondition;                // +0x88 a list of numbers
        ATL::CAtlList<int> m_listClearCondition;    // +0x90 the same, split
        unsigned m_nSkillUseDisable;                // +0xc0
        std::set<unsigned> m_setSkillUseDisableIDs; // +0xc8
        int m_bUseFixedZRotation;                   // +0xd8
        float m_fFixedZRotation;                    // +0xdc
        static OverlapKeepEffectProperty m_overlapKeepEffect;// not a member in GMS2
#endif  // !MS2_GMS2
    };

#ifdef MS2_GMS2
    // <FinalStatusProperty>: changes of the finished stats, "final<stat>value" and "final<stat>rate". 0x1a8 bytes.
    struct FinalStatusProperty
    {
        FinalStatusProperty() { Clear(); }
        void Clear() { memset(this, 0, sizeof(m_nValue) + sizeof(m_fRate)); }

        __int64 m_nValue[0x23];                         // +0x00 by stat id
        float m_fRate[0x23];                            // +0x118
    };

    // <OffensiveProperty>, 0x24 bytes in use.
    struct OffensiveProperty
    {
        OffensiveProperty() { Clear(); }
        void Clear()
        {
            m_nPapDamageV = 0;
            m_fPapDamageR = 0;
            m_nMapDamageV = 0;
            m_fMapDamageR = 0;
            m_bAttackSuccessCritical = 0;
            m_nHitImmuneBreak = 0;
        }

        __int64 m_nPapDamageV;                          // +0x00
        float m_fPapDamageR;                            // +0x08
        __int64 m_nMapDamageV;                          // +0x10
        float m_fMapDamageR;                            // +0x18
        int m_bAttackSuccessCritical;                   // +0x1c
        int m_nHitImmuneBreak;                          // +0x20
    };

    // <DefensiveProperty>
    struct DefensiveProperty
    {
        DefensiveProperty() { Clear(); }
        void Clear()
        {
            m_nPapDamageV = 0;
            m_fPapDamageR = 0;
            m_nMapDamageV = 0;
            m_fMapDamageR = 0;
            m_nInvincible = 0;
        }

        __int64 m_nPapDamageV;                          // +0x00
        float m_fPapDamageR;                            // +0x08
        __int64 m_nMapDamageV;                          // +0x10
        float m_fMapDamageR;                            // +0x18
        int m_nInvincible;                              // +0x1c
    };
#endif  // MS2_GMS2

    // <DotDamage>, 0x28 bytes.
    struct DotDamageProperty
    {
        // @0x140183000
        DotDamageProperty() : m_eType(DotDamageType_None) { Clear(); }
        bool IsDifferent(const DotDamageProperty& o);   // 0x140192170
        void Clear();                                   // 0x1401922b0

#ifndef MS2_GMS2
        DotDamageType m_eType;                          // +0x00 "type"
        int m_nValue;                                   // +0x04
        float m_fRate;                                  // +0x08 "rate"
        ElementType m_eElement;                         // +0x0c
        float m_fDamageByTargetMaxHP;                   // +0x10
        float m_fCasterRecoveryHpByDamage;              // +0x14
        int m_nSoundMaterial;                           // +0x18
        int m_nSpValue;                                 // +0x1c
        int m_nEpValue;                                 // +0x20
        bool m_bUseGrade;                               // +0x24
        bool m_bIsConstDotDamageValue;                  // +0x25
        bool m_bNotKill;                                // +0x26
#else   // MS2_GMS2
        DotDamageType m_eType;                          // +0x00
        int m_bUseGrade;                                // +0x04
        int m_nValue;                                   // +0x08
        float m_fRate;                                  // +0x0c
        int m_nHand;                                // +0x10
        ElementType m_eElement;                         // +0x14
        float m_fDamageByTargetMaxHP;                   // +0x18
        float m_fCasterRecoveryHpByDamage;              // +0x1c
        int m_nSoundMaterial;                           // +0x20
        int m_nSpValue;                                 // +0x24
        int m_nEpValue;                                 // +0x28
        int m_bIsConstDotDamageValue;                   // +0x2c
        int m_bNotKill;                                 // +0x30
        int m_gms34;                                // +0x34 (not read by the load)
        __int64 m_nDamageRefBap;                    // +0x38
        __int64 m_nDamageRefWap;                    // +0x40
        __int64 m_nDamageRefTap;                    // +0x48
        int m_gms50;                                // +0x50 (not read by the load)
#endif  // !MS2_GMS2
    };

    // <DotBuff>, 0xc bytes.
    struct DotBuffProperty
    {
        // @0x140182fe0
        DotBuffProperty() { Clear(); }
        // @0x140192350
        bool IsDifferent(const DotBuffProperty& o)
        {
            if (m_nTarget != o.m_nTarget) return true;
            if (m_nBuffID != o.m_nBuffID) return true;
            if (m_nBuffLevel != o.m_nBuffLevel) return true;
            return false;
        }
        // @0x1401923b0
        void Clear() { m_nTarget = 0; m_nBuffID = 0; m_nBuffLevel = 0; }

        int m_nTarget;                                  // +0x00
        unsigned m_nBuffID;                             // +0x04
        unsigned short m_nBuffLevel;                    // +0x08
    };

    // <Consume>, 0xc bytes.
    struct ConsumeProperty
    {
        // @0x140182fc0
        ConsumeProperty() { Clear(); }
        // @0x1401923e0
        bool IsDifferent(const ConsumeProperty& o)
        {
            if (m_fHpRate != o.m_fHpRate) return true;
            if (m_fSpRate != o.m_fSpRate) return true;
            if (m_fSpConsumeChangeHpRate != o.m_fSpConsumeChangeHpRate) return true;
            return false;
        }
        // @0x140192440
        void Clear() { m_fHpRate = 0; m_fSpRate = 0; m_fSpConsumeChangeHpRate = 0; }

        float m_fHpRate;                                // +0x00
        float m_fSpRate;                                // +0x04
        float m_fSpConsumeChangeHpRate;                 // +0x08
    };

    // <Reflect>, 0x2c bytes.
    struct ReflectProperty
    {
        // @0x1401831b0
        ReflectProperty() { Clear(); }
        bool IsDifferent(const ReflectProperty& o);     // 0x140192480
        void Clear();                                   // 0x1401925b0

#ifndef MS2_GMS2
        float m_fReflectionRate;                        // +0x00
        int m_nReflectionCount;                         // +0x04
        float m_fReflectionRates[3];                    // +0x08 (physical +0x0c, magical +0x10)
        int m_nReflectionRateLimits[3];                 // +0x14 (physical +0x18, magical +0x1c)
        unsigned m_nReflectionAdditionalEffectId;       // +0x20
        unsigned short m_nReflectionAdditionalEffectLevel;  // +0x24
        float m_fReflectionDamageReduceRate;            // +0x28
#else   // MS2_GMS2
        float m_fReflectionRate;                        // +0x00
        int m_nReflectionCount;                         // +0x04
        int m_nReflectionValues[4];                 // +0x08 (1 physical, 2 magical)
        float m_fReflectionRates[4];                    // +0x18
        int m_nReflectionRateLimits[4];                 // +0x28
        unsigned m_nReflectionAdditionalEffectId;       // +0x38
        unsigned short m_nReflectionAdditionalEffectLevel;// +0x3c
        float m_fReflectionDamageReduceRate;            // +0x40
#endif  // !MS2_GMS2
    };

    // <Recovery>, 0x30 bytes.
    struct RecoveryProperty
    {
        // @0x140191ff0
#ifndef MS2_GMS2
        RecoveryProperty() : m_bShowUIText(true), m_bDisableCriticalRecovery(false), m_nHpValue(0), m_nSpValue(0),
            m_nEpValue(0), m_fHpRate(0), m_fSpRate(0), m_fEpRate(0), m_fRecoveryRate(0) {}
#else   // MS2_GMS2
        RecoveryProperty() { Clear(); }
        void Clear()
        {
            m_bShowUIText = 1;
            m_fRecoveryRate = 0;
            m_nHpValue = 0;
            m_fHpRate = 0;
            m_nSpValue = 0;
            m_fSpRate = 0;
            m_nEpValue = 0;
            m_fEpRate = 0;
            m_fHpConsumeRate = 0;
            m_fSpConsumeRate = 0;
            m_nStatChangeBase = 0;
            m_nStatChangeResult = 0;
            m_fStatChangeRate = 0;
            m_bDisableCriticalRecovery = 0;
        }
#endif  // !MS2_GMS2
        bool IsDifferent(const RecoveryProperty& o);    // 0x140192070

#ifndef MS2_GMS2
        bool m_bShowUIText;                             // +0x00 (true)
        bool m_bDisableCriticalRecovery;                // +0x01
        __int64 m_nHpValue;                             // +0x08
        __int64 m_nSpValue;                             // +0x10
        __int64 m_nEpValue;                             // +0x18
        float m_fHpRate;                                // +0x20
        float m_fSpRate;                                // +0x24
        float m_fEpRate;                                // +0x28
        float m_fRecoveryRate;                          // +0x2c "RecoveryRate"
#else   // MS2_GMS2
        int m_bShowUIText;                              // +0x00
        float m_fRecoveryRate;                          // +0x04
        __int64 m_nHpValue;                             // +0x08
        float m_fHpRate;                                // +0x10
        __int64 m_nSpValue;                             // +0x18
        float m_fSpRate;                                // +0x20
        __int64 m_nEpValue;                             // +0x28
        float m_fEpRate;                                // +0x30
        float m_fHpConsumeRate;                     // +0x34
        float m_fSpConsumeRate;                     // +0x38
        int m_nStatChangeBase;                      // +0x3c
        int m_nStatChangeResult;                    // +0x40
        float m_fStatChangeRate;                    // +0x44
        int m_bDisableCriticalRecovery;                 // +0x48

        bool HasValue() const
        {
            return m_fRecoveryRate != 0.0f || m_nHpValue != 0 || m_fHpRate != 0.0f || m_nSpValue != 0 || m_fSpRate != 0.0f || m_nEpValue != 0
                || m_fEpRate != 0.0f || m_fHpConsumeRate != 0.0f || m_fSpConsumeRate != 0.0f || m_nStatChangeBase != 0
                || m_nStatChangeResult != 0 || m_fStatChangeRate != 0.0f;
        }
#endif  // !MS2_GMS2
    };

    // <Shield>, 0x18 bytes.
    struct ShieldProperty
    {
        // @0x1401831d0
        ShieldProperty() { Clear(); }
        // @0x140192850
        bool IsDifferent(const ShieldProperty& o)
        {
            if (m_nHpValue != o.m_nHpValue) return true;
            if (m_fHpByTargetMaxHP != o.m_fHpByTargetMaxHP) return true;
            if (m_eUIType != o.m_eUIType) return true;
            if (m_nUITypeValue != o.m_nUITypeValue) return true;
            return false;
        }
        bool FUN_140192900();                           // 0x140192900: has an hp value
        // @0x1401928c0
        void Clear() { m_nHpValue = 0; m_fHpByTargetMaxHP = 0; m_eUIType = UIShieldType_None; m_nUITypeValue = 0; }

        __int64 m_nHpValue;                             // +0x00
        float m_fHpByTargetMaxHP;                       // +0x08
        UIShieldType m_eUIType;                         // +0x0c
        unsigned m_nUITypeValue;                        // +0x10
    };

    // <InvokeEffect>, 0x58 bytes.
    struct InvokeEffectProperty
    {
        // @0x140183030
        InvokeEffectProperty() { Clear(); }
        bool IsDifferent(const InvokeEffectProperty& o);    // 0x140192950
        int FUN_140192ac0();                                // 0x140192ac0: an id is set and no list is empty
        // @0x140192a40
        void Clear()
        {
            m_nSkillID = 0;
            m_nSkillGroupID = 0;
            m_nEffectID = 0;
            m_nEffectGroupID = 0;
#ifndef MS2_GMS2
            m_vTypes.clear();
            m_vValues.clear();
            m_vRates.clear();
#else   // MS2_GMS2
            m_vTypes.RemoveAll();
            m_vValues.RemoveAll();
            m_vRates.RemoveAll();
#endif  // !MS2_GMS2
        }

        unsigned m_nSkillID;                            // +0x00
        unsigned m_nSkillGroupID;                       // +0x04
        unsigned m_nEffectID;                           // +0x08
        unsigned m_nEffectGroupID;                      // +0x0c
#ifndef MS2_GMS2
        std::vector<unsigned> m_vTypes;                 // +0x10
        std::vector<int> m_vValues;                     // +0x28
        std::vector<float> m_vRates;                    // +0x40
#else   // MS2_GMS2
        ATL::CAtlArray<unsigned> m_vTypes;              // +0x10
        ATL::CAtlArray<float> m_vValues;                // +0x30
        ATL::CAtlArray<float> m_vRates;                 // +0x50
#endif  // !MS2_GMS2
    };

    // <SpecialEffect>, 0x28 bytes.
    struct SpecialEffectProperty
    {
        // @0x1401831f0
        SpecialEffectProperty() { Clear(); }
        bool IsDifferent(const SpecialEffectProperty& o);   // 0x140192b60
        void Clear();                                   // 0x140192c40
        void Parse();                                   // 0x140192ce0: values -> m_xml
        int FUN_140192d70();                            // 0x140192d70: has a type

#ifndef MS2_GMS2
        AdditionalSpecialEffectType m_eType;            // +0x00 "type"
        float m_fProbability;                           // +0x04 (1.0)
        MS2Ptr<CXmlData> m_xml;                         // +0x08
        CStringW m_strValues;                           // +0x18
        CStringW m_strActivateMsg;                      // +0x20
#else   // MS2_GMS2
        AdditionalSpecialEffectType m_eType;            // +0x00
        float m_fProbability;                           // +0x04
        MS2Ptr<CXmlData> m_xml;                         // +0x08
        CStringW m_strValues;                           // +0x18
        CStringW m_strActivateMsg;                      // +0x20
#endif  // !MS2_GMS2
    };

    // <Spread>, 0x80 bytes.
    struct SpreadProperty
    {
        // @0x140183250
        SpreadProperty() { Clear(); }
        bool IsDifferent(const SpreadProperty& o);      // 0x140192db0
        void Clear();                                   // 0x140192e20
        // @0x140192ea0
        bool IsValid() { return m_eType != AdditionalSpreadType_None && m_nCount != 0; }

        AdditionalSpreadType m_eType;                   // +0x00 "type"
        unsigned m_nCount;                              // +0x04
        Unk_RangeProperty m_rangeProperty;              // +0x08
    };

#ifdef MS2_GMS2

    AdditionalProperties();                         // 0x1404779e0
    void Clear();                                   // 0x140477e10

    StatusProperty m_status;                        // +0x188
    FinalStatusProperty m_finalStatus;              // +0x9b8
    MotionProperty m_motion;                        // +0xb60
    DotDamageProperty m_dotDamage;                  // +0xc40
    DotBuffProperty m_dotBuff;                      // +0xc98
    ConsumeProperty m_consume;                      // +0xca4
    ReflectProperty m_reflect;                      // +0xcb0
    RecoveryProperty m_recovery;                    // +0xcf8
    OffensiveProperty m_offensive;                  // +0xd48
    DefensiveProperty m_defensive;                  // +0xd70
    ShieldProperty m_shield;                        // +0xd90
    float m_fDefensiveDamageRate;                   // +0xda8 <MesoGuardProperty>
    float m_fConsumeMoneyByDamage;                  // +0xdac
    float m_fSharingDamageRate;                     // +0xdb0 <SharingDamageProperty>
    float m_fSharingDamageReduceRate;               // +0xdb4
    int m_gmsdb8;                                   // +0xdb8 (not read by the load)
    InvokeEffectProperty m_invokeEffect;            // +0xdc0
    SpecialEffectProperty m_specialEffect;          // +0xe30
    unsigned m_nRideeID;                            // +0xe58
};
MS2_GMS2_CHECK_SIZE(AdditionalProperties, 0xe60);
MS2_GMS2_CHECK_OFFSET(AdditionalProperties, m_ui, 0);
MS2_GMS2_CHECK_OFFSET(AdditionalProperties, m_nID, 0x30);
MS2_GMS2_CHECK_OFFSET(AdditionalProperties, m_status, 0x188);
MS2_GMS2_CHECK_OFFSET(AdditionalProperties, m_nRideeID, 0xe58);

// Change of an effect's duration: factor and seconds added.
struct Unk_DurationChange
{
    float m_fFactor;
    float m_fValue;

    Unk_DurationChange() : m_fFactor(1.0f), m_fValue(0.0f) {}
    Unk_DurationChange(float fFactor, float fValue) : m_fFactor(fFactor), m_fValue(fValue) {}
};

// One <level> of an <additional>.
class AdditionalLevelData : public CObjectCount<AdditionalLevelData>, public CPtred
{
public:
#endif  // MS2_GMS2

#ifndef MS2_GMS2
    AdditionalLevelData(AdditionalData* pParent);       // 0x140171110
#else   // MS2_GMS2
    typedef AdditionalProperties::UIProperty UIProperty;
    typedef AdditionalProperties::StatusProperty StatusProperty;
    typedef AdditionalProperties::FinalStatusProperty FinalStatusProperty;
    typedef AdditionalProperties::MotionProperty MotionProperty;
    typedef AdditionalProperties::DotDamageProperty DotDamageProperty;
    typedef AdditionalProperties::DotBuffProperty DotBuffProperty;
    typedef AdditionalProperties::ConsumeProperty ConsumeProperty;
    typedef AdditionalProperties::ReflectProperty ReflectProperty;
    typedef AdditionalProperties::RecoveryProperty RecoveryProperty;
    typedef AdditionalProperties::OffensiveProperty OffensiveProperty;
    typedef AdditionalProperties::DefensiveProperty DefensiveProperty;
    typedef AdditionalProperties::ShieldProperty ShieldProperty;
    typedef AdditionalProperties::InvokeEffectProperty InvokeEffectProperty;
    typedef AdditionalProperties::SpecialEffectProperty SpecialEffectProperty;
    typedef AdditionalProperties::SpreadProperty SpreadProperty;
    typedef AdditionalProperties::OverlapKeepEffectProperty OverlapKeepEffectProperty;

    AdditionalLevelData();                              // 0x1401cc920
#endif  // !MS2_GMS2
    virtual ~AdditionalLevelData() = default;                 // ??_G 0x140185400, dtor 0x140183f60
#ifndef MS2_GMS2
    virtual bool Load(TiXmlElement* pElem);            // slot 1, 0x140172a30
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
    AdditionalData* GetParent();                        // 0x140171800
#else   // MS2_GMS2
    // KMS keeps the kind of a row in the parent, here every level has it.
    AdditionalLevelData* GetParent() { return this; }
    unsigned GetCategory() { return m_prop.m_nCategory; }
    bool GetFlag48();
    bool GetFlag49();
    int GetInfinitySP();                                // 0x1401ccde0
    bool IsMainType(BuffMainType eType);                // 0x1401cce00
    int GetCinematicPlay();                             // 0x1401cce10
    CStringW GetName();                                 // 0x1401cce50
    CStringW GetTooltipDescription();                   // 0x1401cceb0
#endif  // !MS2_GMS2
    unsigned GetID();                                   // 0x140171820
    unsigned short GetLevel();                          // 0x140171850
    int GetGroup();                                     // 0x140171870
    bool IsBuff();                                      // 0x140171890
    BuffMainType GetMainType();                         // 0x1401718d0
    bool IsDifferent(const AdditionalLevelData& o);     // 0x140171900
    bool /*GMS2 int*/ HasRevival();                                  // 0x140174ee0
    bool /*GMS2 int*/ IsRecovery();                                  // 0x140174f20
    bool /*GMS2 int*/ IsDotDamage();                                 // 0x140174fe0
    bool /*GMS2 int*/ HasDuration();                                 // 0x140175070
    bool /*GMS2 int*/ IsExp();                                       // 0x1401750c0
    bool /*GMS2 int*/ IsDotBuff();                                   // 0x140175110
    bool /*GMS2 int*/ HasChainSkill();                               // 0x140175170
    bool IsSpread();                                    // 0x1401751f0
    bool HasOverlapKeepEffect();                        // 0x140175220
    bool IsKeepCondition99();                           // 0x140175250
    bool IsHideBuffIcon();                              // 0x140175290
    bool /*GMS2 int*/ IsInfinitySP();                                // 0x1401752e0
    bool /*GMS2 int*/ IsVisibleItemOption();                         // 0x140175300
    void LoadOverlapKeepEffect(TiXmlElement* pElem);   // 0x140175320
    CString GetIcon();                                  // 0x1401756c0
    static unsigned __int64 MakeKey(unsigned nID, unsigned short nLevel);   // 0x140175710
    static unsigned __int64 GetKeyID(unsigned __int64 nKey);                // 0x140175750
    static unsigned short GetKeyLevel(unsigned __int64 nKey);               // 0x140175770
    bool HasSA(SAType eType) const;                     // 0x140175790 (calls the const find 0x1401900a0)
    void LoadCondition(TiXmlElement* pElem);           // 0x1401757f0

#ifndef MS2_GMS2
    AdditionalData* m_pParent;                          // +0x18
    unsigned short m_nLevel;                            // +0x20
    int m_nGroup;                                       // +0x24
    CStringW m_strStringParam;                          // +0x28
    // <Basic>
    unsigned m_nEventBuffType;                          // +0x30
    unsigned m_nDurationTick;                                // +0x34
    unsigned m_nIntervalTick;                                // +0x38
    unsigned m_nDelayTick;                                   // +0x3c
    int m_nKeepCondition;                               // +0x40
    int m_nResetCondition;                              // +0x44
    unsigned m_nMaxBuffCount;                           // +0x48 (1)
    int m_nDotCondition;                                // +0x4c
    int m_nInvokeEvent;                                 // +0x50
    float m_f54;                                        // +0x54 (100.0, compared, not read)
    float m_fCoolDownTime;                              // +0x58
    float m_fClearDistanceFromCaster;                   // +0x5c
    bool m_bUseInGameTime;                              // +0x60
    bool m_bDeadKeepEffect;                             // +0x61
    bool m_bLogoutClearEffect;                          // +0x62
    bool m_bLeaveFieldClearEffect;                      // +0x63
    bool m_bPvpOnOff;                                   // +0x64
    bool m_bCasterKeepEffect;                           // +0x65
    bool m_bCasterIndividualEffect;                     // +0x66
    bool m_bClearEffectFromPVPZone;                     // +0x67
    bool m_bDoNotClearEffectFromEnterPVPZone;           // +0x68
    bool m_bClearCooldownFromPVPZone;                   // +0x69
    bool m_bIgnoreReduceTimeCondition;                  // +0x6a
    bool m_bDisableRevivalHere;                         // +0x6b
    bool m_bImmediateActiveRequireSkill;                // +0x6c
    int m_nForceApplyTarget;                            // +0x70
    unsigned m_nSkillSetID;                             // +0x74
    unsigned m_nCostumeSetID;                           // +0x78
    unsigned m_nStatSetID;                              // +0x7c
    unsigned m_nAttackPossibleEffectID;                 // +0x80
    unsigned m_nAttackPossibleIndividualEffectID;       // +0x84
    std::set<unsigned> m_setAttackPossibleSkillIDs;     // +0x88
    std::set<unsigned> m_setAttackPossibleDotEffectIDs; // +0x98
    unsigned m_nGroupIDs;                               // +0xa8
    unsigned m_nItemSlotDisable;                        // +0xac
    int m_nTailEffect;                                  // +0xb0
    UIProperty m_ui;                                    // +0xb8
    StatusProperty m_status;                            // +0xd0
    MotionProperty m_motion;                            // +0x130
    DotDamageProperty m_dotDamage;                      // +0x1f8
    DotBuffProperty m_dotBuff;                          // +0x220
    ConsumeProperty m_consume;                          // +0x22c
    ReflectProperty m_reflect;                          // +0x238
    RecoveryProperty m_recovery;                        // +0x268
    int m_nHitImmuneBreak;                              // +0x298 <Offensive>
    int m_nInvincible;                                  // +0x29c <Defensive>
    ShieldProperty m_shield;                            // +0x2a0
    InvokeEffectProperty m_invokeEffect;                // +0x2b8
    SpecialEffectProperty m_specialEffect;              // +0x310
    SpreadProperty m_spread;                            // +0x338
    std::vector<MS2Ptr<AdditionalActionAdditional> > m_vAdditional;    // +0x3b8 <Additional>
    std::vector<MS2Ptr<AdditionalActionSkill> > m_vSkill;              // +0x3d0 <Skill>
    int m_nExpValue;                                    // +0x3e8 <Exp value>
    unsigned m_nRideeID;                                // +0x3ec <Ridee>
    unsigned m_nRemoveRechargingSkillID;                // +0x3f0 <RemoveRechargingCount>
    unsigned m_nRemoveRechargingCount;                  // +0x3f4
    bool m_bCancelCheckSameCaster;                      // +0x3f8 <CancelEffect>
    bool m_bCancelPassiveEffect;                        // +0x3f9
    ATL::CAtlArray<unsigned> m_arrCancelEffectCodes;    // +0x400
    ATL::CAtlArray<unsigned> m_arrCancelBuffCategories; // +0x420
    ATL::CAtlMap<unsigned, int> m_mapModifyOverlapCount;    // +0x440 <ModifyOverlapCount> effect -> offset
    ATL::CAtlArray<unsigned> m_arrImmuneEffectCodes;    // +0x488 <ImmuneEffect>
    ATL::CAtlArray<unsigned> m_arrImmuneBuffCategories; // +0x4a8
    ATL::CAtlArray<unsigned> m_arrResetSkillCodes;      // +0x4c8 <ResetSkillCoolDownTime>
    ATL::CAtlMap<unsigned, std::pair<float, float> > m_mapModifyEffectDuration;    // +0x4e8 effect -> (factor, value)
    ATL::CAtlMap<unsigned, float> m_mapModifySkillCooldown; // +0x530 skill -> value
    // <Condition>
    bool m_bAllowDeadState;                             // +0x578
    bool m_bOnlyShadowWorld;                            // +0x579
    bool m_bAllowBattleRidingState;                     // +0x57a
    bool m_bOnlyBattleRidingState;                      // +0x57b
    float m_fRequireDurationWithoutMove;                // +0x57c
    int m_nApplyPvPZoneType;                            // +0x580
    unsigned m_nJobCode;                                // +0x584
    std::set<unsigned> m_setFieldIDs;                   // +0x588
    unsigned m_nMapCategory;                            // +0x598
    int m_nMapContinent;                                // +0x59c
    Unk_DungeonGroupType m_eDungeonGroupType;           // +0x5a0
    std::set<unsigned> m_setUsedSkillIDs;               // +0x5a8
    int m_nEquipHandL;                                  // +0x5b8
    int m_nEquipHandR;                                  // +0x5bc
    unsigned m_nHasBuffID;                              // +0x5c0
    unsigned short m_nHasBuffLevel;                     // +0x5c4
    unsigned m_nHasBuffCount;                           // +0x5c8
    unsigned m_nHasNotBuffID;                           // +0x5cc
    bool m_bCheckActivateBuff;                          // +0x5d0
    EventConditionType m_eEventCondition;               // +0x5d4
    int m_nIgnoreOwnerEvent;                            // +0x5d8
    ATL::CAtlArray<Unk_CompareStat> m_arrCompareStat;   // +0x5e0 <owner><compareStat>
    Unk_SkillOverlapCondition m_overlapCondition;       // +0x600
    ATL::CAtlArray<Unk_RequireState> m_arrRequireStates;        // +0x618
    ATL::CAtlArray<Unk_RequireSubState> m_arrRequireSubStates;  // +0x638
    ATL::CAtlArray<Unk_SkillMasteryType> m_arrRequireMasteryTypes;   // +0x658
    ATL::CAtlArray<unsigned> m_arrRequireMasteryValues; // +0x678
    unsigned m_nCasterAdditionalID;                     // +0x698
    unsigned m_nCasterAdditionalCount;                  // +0x69c
    float m_fCasterHpRate;                              // +0x6a0
    Unk_CompareOp m_eCasterHpOp;                        // +0x6a4
    unsigned m_nTargetAdditionalID;                     // +0x6a8
#else   // MS2_GMS2
    CStringW m_strStringParam;                      // +0x18
    CString m_gms20;                                // +0x20 (not read by the load)
    AdditionalProperties m_prop;                    // +0x28
    skill::BeginCondition m_beginCondition;         // +0xe88
    ATL::CAtlArray<MS2Ptr<SkillActionSkill> > m_vAdditional;// +0x1840 conditionSkill
    ATL::CAtlArray<MS2Ptr<SkillActionSkill> > m_vSkill;// +0x1860 splashSkill
    int m_bCancelCheckSameCaster;                   // +0x1880
    int m_bCancelPassiveEffect;                     // +0x1884
    ATL::CAtlArray<unsigned> m_arrCancelEffectCodes;// +0x1888
    ATL::CAtlArray<unsigned> m_arrCancelBuffCategories;// +0x18a8
    ATL::CAtlMap<unsigned, int> m_mapModifyOverlapCount;// +0x18c8
    ATL::CAtlArray<unsigned> m_arrImmuneEffectCodes;// +0x1910
    ATL::CAtlArray<unsigned> m_arrImmuneBuffCategories;// +0x1930
    ATL::CAtlArray<unsigned> m_arrResetSkillCodes;  // +0x1950
    ATL::CAtlMap<unsigned, Unk_DurationChange> m_mapModifyEffectDuration;// +0x1970
    static ATL::CAtlMap<unsigned, float> m_mapModifySkillCooldown;// not a member in GMS2
    static int m_bAllowDeadState;                   // not a member in GMS2
    static float m_fRequireDurationWithoutMove;     // not a member in GMS2
    static int m_nApplyPvPZoneType;                 // not a member in GMS2
    static unsigned m_nJobCode;                     // not a member in GMS2
    static std::set<unsigned> m_setFieldIDs;        // not a member in GMS2
    static unsigned m_nMapCategory;                 // not a member in GMS2
    static int m_nMapContinent;                     // not a member in GMS2
    static Unk_DungeonGroupType m_eDungeonGroupType;// not a member in GMS2
    static std::set<unsigned> m_setUsedSkillIDs;    // not a member in GMS2
    static int m_nEquipHandL;                       // not a member in GMS2
    static int m_nEquipHandR;                       // not a member in GMS2
    static unsigned m_nHasBuffID;                   // not a member in GMS2
    static unsigned short m_nHasBuffLevel;          // not a member in GMS2
    static unsigned m_nHasBuffCount;                // not a member in GMS2
    static unsigned m_nHasNotBuffID;                // not a member in GMS2
    static int m_bCheckActivateBuff;                // not a member in GMS2
    static EventConditionType m_eEventCondition;    // not a member in GMS2
    static int m_nIgnoreOwnerEvent;                 // not a member in GMS2
    static ATL::CAtlArray<Unk_CompareStat> m_arrCompareStat;// not a member in GMS2
    static Unk_SkillOverlapCondition m_overlapCondition;// not a member in GMS2
    static ATL::CAtlArray<Unk_RequireState> m_arrRequireStates;// not a member in GMS2
    static ATL::CAtlArray<Unk_RequireSubState> m_arrRequireSubStates;// not a member in GMS2
    static ATL::CAtlArray<Unk_SkillMasteryType> m_arrRequireMasteryTypes;// not a member in GMS2
    static ATL::CAtlArray<unsigned> m_arrRequireMasteryValues;// not a member in GMS2
    static unsigned m_nCasterAdditionalID;          // not a member in GMS2
    static unsigned m_nCasterAdditionalCount;       // not a member in GMS2
    static float m_fCasterHpRate;                   // not a member in GMS2
    static Unk_CompareOp m_eCasterHpOp;             // not a member in GMS2
    static unsigned m_nTargetAdditionalID;          // not a member in GMS2
    static unsigned m_nGroupIDs;                    // not a member in GMS2
    static unsigned m_nItemSlotDisable;             // not a member in GMS2
    static SpreadProperty m_spread;                 // not a member in GMS2
    static bool m_bOnlyShadowWorld;                 // not a member in GMS2
    static bool m_bAllowBattleRidingState;          // not a member in GMS2
    static bool m_bOnlyBattleRidingState;           // not a member in GMS2
    static unsigned m_nAttackPossibleIndividualEffectID;// not a member in GMS2
    static unsigned m_nRemoveRechargingSkillID;     // not a member in GMS2
    static unsigned m_nRemoveRechargingCount;       // not a member in GMS2
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(AdditionalLevelData, 0x6b0);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(AdditionalLevelData, 0x19b8);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_nRideeID, 0xe80);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_specialEffect, 0xe58);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_invokeEffect, 0xde8);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_shield, 0xdb8);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_defensive, 0xd98);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_offensive, 0xd70);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_recovery, 0xd20);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_reflect, 0xcd8);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_consume, 0xccc);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_dotDamage, 0xc68);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_nLevel, 0x5c);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_arrGroupIDs, 0x120);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_status, 0x1b0);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_finalStatus, 0x9e0);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_setEventConditions, 0xe8);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_prop.m_motion, 0xb88);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_beginCondition, 0xe88);
MS2_GMS2_CHECK_OFFSET(AdditionalLevelData, m_mapModifyEffectDuration, 0x1970);
#endif  // MS2_GMS2
MS2_CHECK_OFFSET(AdditionalLevelData, m_ui, 0xb8);
MS2_CHECK_OFFSET(AdditionalLevelData, m_status, 0xd0);
MS2_CHECK_OFFSET(AdditionalLevelData, m_motion, 0x130);
MS2_CHECK_OFFSET(AdditionalLevelData, m_dotDamage, 0x1f8);
MS2_CHECK_OFFSET(AdditionalLevelData, m_reflect, 0x238);
MS2_CHECK_OFFSET(AdditionalLevelData, m_recovery, 0x268);
MS2_CHECK_OFFSET(AdditionalLevelData, m_shield, 0x2a0);
MS2_CHECK_OFFSET(AdditionalLevelData, m_invokeEffect, 0x2b8);
MS2_CHECK_OFFSET(AdditionalLevelData, m_specialEffect, 0x310);
MS2_CHECK_OFFSET(AdditionalLevelData, m_spread, 0x338);
MS2_CHECK_OFFSET(AdditionalLevelData, m_vAdditional, 0x3b8);
MS2_CHECK_OFFSET(AdditionalLevelData, m_mapModifyOverlapCount, 0x440);
MS2_CHECK_OFFSET(AdditionalLevelData, m_mapModifyEffectDuration, 0x4e8);
MS2_CHECK_OFFSET(AdditionalLevelData, m_mapModifySkillCooldown, 0x530);
MS2_CHECK_OFFSET(AdditionalLevelData, m_setFieldIDs, 0x588);
MS2_CHECK_OFFSET(AdditionalLevelData, m_arrCompareStat, 0x5e0);
MS2_CHECK_OFFSET(AdditionalLevelData, m_overlapCondition, 0x600);
MS2_CHECK_OFFSET(AdditionalLevelData, m_arrRequireMasteryValues, 0x678);

// Encoded/decoded effect state records (ctors are in ?\additionalcli.cpp).
struct Unk_AdditionalOwner              // 0xc bytes (ctor 0x1409755b0)
{
    Unk_AdditionalOwner() : m_n0(0), m_n4(0), m_n8(0) {}               // 0x1409755b0 (?\additionalcli.cpp)
    void Encode(COutputStream* pStream);                // 0x140175f80
    void Decode(CInPacket& packet);                     // 0x140175fe0
    int m_n0;
    int m_n4;
    int m_n8;
};
MS2_CHECK_SIZE(Unk_AdditionalOwner, 0xc);
struct Unk_AdditionalState              // 0x18 bytes (ctor 0x14096e4f0)
{
    Unk_AdditionalState() : m_n0(0), m_n4(0), m_n8(0), m_nC(0), m_n10(0), m_n14(0) {}   // 0x14096e4f0 (?\additionalcli.cpp)
    void Encode(COutputStream* pStream);                // 0x140176080
    void Decode(CInPacket& packet);                     // 0x140176130
    int m_n0;
    int m_n4;
    int m_n8;
    short m_nC;
    int m_n10;
    int m_n14;                          // sent as a byte
};
MS2_CHECK_SIZE(Unk_AdditionalState, 0x18);
struct Unk_AdditionalValue              // 8 bytes (ctor 0x14096e580)
{
    Unk_AdditionalValue() : m_n0(0) {}                                 // 0x14096e580 (?\additionalcli.cpp)
    void Encode(COutputStream* pStream);                // 0x140176250
    void Decode(CInPacket& packet);                     // 0x140176290
    __int64 m_n0;
};
MS2_CHECK_SIZE(Unk_AdditionalValue, 8);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_AdditionalLevelData__GetID
inline unsigned AdditionalLevelData::GetID()
{
    return m_prop.m_nID;
}
#endif
#endif  // MS2_GMS2
