// npcdata.h - CNpcData (Xml/NpcData/<id>.xml: one npc row), CNpcRegionSpawnData (Table/NpcRegionSpawnData.xml), the
// region spawn result classes and the NpcDataTable that loads them. Recovered from MapleStory2.exe KMS2_DEV x64
// (2022-04-13); NOT an original header: the member names come from the XML attribute names, the value-block type
// names (Unk_Npc*) are invented.
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <atlstr.h>
#include <bitset>
#include <iterator>
#include <set>
#include <utility>
#include <vector>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include <map>
#include "ms2/commonfiles/blackmarketitemoption.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/xmlattr.h"

// The 7 floats of <distance> (Unk_Vec7): ms2/placeholder/unkvec47.h.
#include "ms2/placeholder/unkvec47.h"
class CNpcData;
class CNpcRegionSpawnData;
class CRegionSpawnProb;
class CRegionSpawnResult;

#ifdef MS2_GMS2
#include "ms2/placeholder/ccachedata.h"
#include "ms2/client/ms2/effectdummy.h"   // the row's inline destructor destroys the list
#endif  // MS2_GMS2

// <model>: the kfm, scale, animation speed, spawn alpha animation and offset.
struct Unk_NpcModel
{
    Unk_NpcModel();                                         // 0x1406c8910
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c8990
    bool operator!=(const Unk_NpcModel& o) const;           // 0x1406c8ba0
    CStringA m_strKfm;
    float m_fScale;
    float m_fAniSpeed;

#ifdef MS2_GMS2
    bool m_bAniSpeedFix;                                    // anispeedfix, false when the attribute is missing or "true"
#endif  // MS2_GMS2
    int m_nSpawnAlphaAnimation;
    Vector3 m_vOffset;
};
MS2_CHECK_SIZE(Unk_NpcModel, 0x20);

// <stat>: the base value of each of the 35 stats and the scaling of the level 1 / level 2 tables.
struct Unk_NpcStat
{
    Unk_NpcStat();                                          // 0x1406c8c50
    bool operator!=(const Unk_NpcStat& o) const;            // 0x1406c8cc0
    float GetScaleStatRate() const;                         // 0x1406c8d90
    __int64 GetScaleBaseTap() const;                        // 0x1406c8db0
    __int64 GetScaleBaseDef() const;                        // 0x1406c8dd0
    float GetScaleBaseSpaRate() const;                      // 0x1406c8df0

#ifdef MS2_GMS2
    __int64 m_aHiddenAdd[3];                                // +0x00 hiddenhpadd, hiddenwapadd, hiddennddadd
    __int64 m_aHiddenAdd03[3];                              // +0x18 hiddenhpadd03, hiddenwapadd03, hiddennddadd03
    __int64 m_aHiddenAdd04[3];                              // +0x30 hiddenhpadd04, hiddenwapadd04, hiddennddadd04
#endif  // MS2_GMS2
    __int64 m_aBase[35];
#ifndef MS2_GMS2
    float m_fScaleStatRate;
    __int64 m_nScaleBaseTap;
    __int64 m_nScaleBaseDef;
    float m_fScaleBaseSpaRate;
#else   // MS2_GMS2
    union { float m_aScaleStatRate[4]; float m_fScaleStatRate; };           // +0x160 scaleStatRate_1 .. _4
    union { __int64 m_aScaleBaseTap[4]; __int64 m_nScaleBaseTap; };         // +0x170 scaleBaseTap_1 .. _4
    union { __int64 m_aScaleBaseDef[4]; __int64 m_nScaleBaseDef; };         // +0x190 scaleBaseDef_1 .. _4
    union { float m_aScaleBaseSpaRate[4]; float m_fScaleBaseSpaRate; };     // +0x1b0 scaleBaseSpaRate_1 .. _4
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(Unk_NpcStat, 0x138);

// <skill>: ids, levels, probs.
struct Unk_NpcSkill
{
    Unk_NpcSkill();                                         // 0x1406c8e10
    bool operator!=(const Unk_NpcSkill& o) const;           // 0x1406c8e60
    bool IsEmpty() const;                                   // 0x1406c8ef0
    std::pair<unsigned, unsigned short> GetSkill(size_t nIndex) const;  // 0x1406c8f20
    size_t GetCount() const;                                // 0x1406c8fd0

#ifdef MS2_GMS2
    struct Row                                              // one skill of the npc
    {
        int m_nId = 0;
        unsigned short m_nLevel = 0;
    };
    int Count() const;                                      // 0x1403fc9b0
    Row GetAt(int nIndex) const;                            // 0x1403fc8a0 {0, 0} past the end
    Row GetRandom() const;                                  // 0x1403fc900 any row, equal chance
#endif  // MS2_GMS2
#ifndef MS2_GMS2
    std::vector<unsigned> m_aIds;
    std::vector<unsigned short> m_aLevels;
    std::vector<unsigned> m_aProbs;
#else   // MS2_GMS2
    ATL::CAtlArray<Row> m_aRows;                            // sorted by priority, highest first
    ATL::CAtlArray<unsigned> m_aPriorities;                 // +0x20 "priorities", 0 when missing
    ATL::CAtlArray<unsigned> m_aProbs;                      // +0x40 "probs", 1 when missing
    int m_nCoolDown;                                        // +0x60 "coolDown"
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(Unk_NpcSkill, 0x48);

// <collision> and <corpse> shape.
struct Unk_NpcShape
{
    Unk_NpcShape();                                         // 0x1406c9000
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c9080 (empty)
    bool operator!=(const Unk_NpcShape& o) const;           // 0x1406c90a0
    CStringA m_strShape;
    float m_fWidth;
    float m_fHeight;
    float m_fDepth;
    int m_nWidthOffset;
    int m_nDepthOffset;
    int m_nHeightOffset;
};
MS2_CHECK_SIZE(Unk_NpcShape, 0x20);

// <capsule>.
struct Unk_NpcCapsule
{
    Unk_NpcCapsule();                                       // 0x1406c92b0
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c92f0 (empty)
    bool operator!=(const Unk_NpcCapsule& o) const;         // 0x1406c9310
    float m_fRadius;
    float m_fHeight;
    int m_nIgnore;
};
MS2_CHECK_SIZE(Unk_NpcCapsule, 0xc);

// <push>.
struct Unk_NpcPush
{
    Unk_NpcPush();                                          // 0x1406c9370
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c93b0 (empty)
    bool operator!=(const Unk_NpcPush& o) const;            // 0x1406c93d0
    float m_fBack;
    float m_fUp;
    float m_fKnockback;
};
MS2_CHECK_SIZE(Unk_NpcPush, 0xc);

// <dead>.
struct Unk_NpcDead
{
    Unk_NpcDead();                                          // 0x1406c9430
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c94b0 (empty)
    bool operator!=(const Unk_NpcDead& o) const;            // 0x1406c94d0
    CStringA GetRandomDefaultAction() const;                // 0x1406c95b0
    CStringA GetRandomUpAction() const;                     // 0x1406c9680
    float m_fTime;
    ATL::CAtlArray<CStringA> m_aDefaultAction;
    ATL::CAtlArray<CStringA> m_aUpAction;
    unsigned m_nRevival;
    int m_nCount;
    float m_fLifeTime;

#ifdef MS2_GMS2
    int m_gms54;
#endif  // MS2_GMS2
    unsigned m_nExtendRoomTime;
};
MS2_CHECK_SIZE(Unk_NpcDead, 0x58);

// <normal>: the idle actions with their probabilities and the move area.
struct Unk_NpcNormal
{
    Unk_NpcNormal();                                        // 0x1406c9750
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c9790 (empty)
    bool operator!=(const Unk_NpcNormal& o) const;          // 0x1406c97b0
    ATL::CAtlArray<std::pair<CStringA, int> > m_aActions;

#ifdef MS2_GMS2
    CStringA m_strMaidExpired;                              // +0x20 maidExpired: the idle action of an expired maid
#endif  // MS2_GMS2
    int m_nMoveArea;
};
MS2_CHECK_SIZE(Unk_NpcNormal, 0x28);

// <dropiteminfo>.
struct Unk_NpcDrop
{
    Unk_NpcDrop();                                          // 0x1406c9800
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c98b0 (empty)
    bool operator!=(const Unk_NpcDrop& o) const;            // 0x1406c98d0
    void GetGlobalDropBoxIds(std::set<unsigned>& setIds) const;     // 0x1406c9a20 (global, dead and hit lists)
    void GetIndividualDropBoxIds(std::set<unsigned>& setIds) const; // 0x1406c9c00 (individual and hit lists)
    float m_fDropHeight;
    float m_fDropDistanceBase;
    int m_nDropDistanceRandom;
    float m_fFireVelocity;
    std::vector<unsigned> m_aGlobalDropBoxId;
    std::vector<unsigned> m_aGlobalDeadDropBoxId;
    std::vector<unsigned> m_aIndividualDropBoxId;
    std::vector<unsigned> m_aGlobalHitDropBoxId;
    std::vector<unsigned> m_aIndividualHitDropBoxId;
};
MS2_CHECK_SIZE(Unk_NpcDrop, 0x88);

// <corpse>.
struct Unk_NpcCorpse
{
    Unk_NpcCorpse();                                        // 0x1406c9d40
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c9dc0 (empty)
    bool operator!=(const Unk_NpcCorpse& o) const;          // 0x1406c9de0
    int m_nHitAble;
    Unk_NpcShape m_shape;
    ATL::CAtlArray<int> m_aRotation;
    CStringA m_strCorpseEffect;
    float m_fOffsetNametag;
    float m_fAdded;
};
MS2_CHECK_SIZE(Unk_NpcCorpse, 0x58);

// <additionalEffect>.
struct Unk_NpcEffect
{
    Unk_NpcEffect();                                        // 0x1406d4dc0
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406c9ec0 (empty)
    bool operator!=(const Unk_NpcEffect& o) const;          // 0x1406c9ee0
    ATL::CAtlArray<unsigned> m_aCodes;
    ATL::CAtlArray<unsigned short> m_aLevels;
    std::vector<std::pair<int, int> > m_aGroups;
    ATL::CAtlArray<unsigned> m_aRewardCodes;
    ATL::CAtlArray<unsigned short> m_aRewardLevels;
};
MS2_CHECK_SIZE(Unk_NpcEffect, 0x98);

// <interact>.
struct Unk_NpcInteract
{
    Unk_NpcInteract();                                      // 0x1406c9fb0
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406ca010 (empty)
    bool operator!=(const Unk_NpcInteract& o) const;        // 0x1406ca030
    unsigned m_nCastingTime;
    unsigned m_nCoolTime;
    CStringA m_strFunction;
    CStringA m_strCastingAnimation;
    bool m_bShowCastingBar;
};
MS2_CHECK_SIZE(Unk_NpcInteract, 0x20);

// <lookattarget> (never read by the loader).
struct Unk_NpcLookAt
{
    Unk_NpcLookAt();                                        // 0x1406ca0e0
    void WriteXml(TiXmlElement* pParent) const;            // 0x1406ca120 (empty)
    bool operator!=(const Unk_NpcLookAt& o) const;          // 0x1406ca140
    int m_n0;
    int m_n1;
    bool m_b0;
    bool m_b1;
};
MS2_CHECK_SIZE(Unk_NpcLookAt, 0xc);

#ifdef MS2_GMS2
// The attributes of <basic>, one block of the row (0x188 bytes).
struct Unk_NpcBasic
{
    Unk_NpcBasic();
    CStringA m_strStringId;                         // +0x0
    int m_nFriendly;                                // +0x8
    int m_nAttackGroup;                             // +0xc
    int m_nDefenseGroup;                            // +0x10
    int m_nKind;                                    // +0x14
    CStringA m_strIcon;                             // +0x18 iconName
    CStringA m_strMinimapIcon;                      // +0x20 minimapIconName
    CStringA m_strShopIcon;                         // +0x28 shopIconName
    unsigned m_nShopId;                             // +0x30
    int m_bNametag;                                 // +0x34
    int m_nNametagSize;                             // +0x38 nametagSize
    int m_nLocal;                                   // +0x3c local
    int m_bMinimap;                                 // +0x40
    int m_bHpBar;                                   // +0x44
    int m_bAttackDamage;                            // +0x48
    int m_nDefenceMaterial;                         // +0x4c
    int m_nHitImmune;                               // +0x50
    int m_nAbnormalImmune;                          // +0x54
    unsigned short m_nLevel;                        // +0x58
    int m_nClass;                                   // +0x5c
    CStringA m_strRankIcon;                         // +0x60
    int m_bRotationDisabled;                        // +0x68
    int m_bCarePathToEnemy;                         // +0x6c
    CStringA m_strSoundStart;                       // +0x70 npcSoundStart
    CStringA m_strSoundEnd;                         // +0x78 npcSoundEnd
    CStringA m_strSoundCombatStart;                 // +0x80 npcSoundCombatStart
    CStringA m_strSoundCombatEnd;                   // +0x88 npcSoundCombatEnd
    CStringA m_strSoundDead;                        // +0x90 npcSoundDead
    ATL::CAtlArray<CStringW> m_aTags[2];            // +0x98 mainTags, +0xb8 subTags (trimmed pieces)
    int m_nMaxSpawnCount;                           // +0xd8
    int m_nGroupSpawnCount;                         // +0xdc
    int m_nRareDegree;                              // +0xe0
    int m_nDifficulty;                              // +0xe4
    int m_bTalkAni;                                 // +0xe8
    int m_gms154[1];
    CStringA m_strPortrait;                         // +0xf0
    float m_fDamagedColorScale;                     // +0xf8
    float m_fDamagedVibrateDuration;                // +0xfc
    float m_fDamagedVibrateAmp;                     // +0x100
    int m_gms16c;
    CStringA m_strRegenEffect;                      // +0x108
    CStringA m_strDeadEffect;                       // +0x110
    CStringA m_strDamageEffect;                     // +0x118
    CStringA m_strCreateEffect;                     // +0x120
    CStringA m_strKeepEffect;                       // +0x128
    int m_nSkipFrame;                               // +0x130 skipFrame
    float m_fCheckCameraDistance;                   // +0x134
    float m_fExtraCameraDistance;                   // +0x138
    float m_fBossSoundDistance;                     // +0x13c
    float m_fBossSoundEndDistance;                  // +0x140
    int m_gms1ac;
    CStringA m_strPropertyTags;                     // +0x148 text of the property tags
    CStringA m_strRace;                             // +0x150 text of the races
    CStringA m_strEventTags;                        // +0x158 text of the event tags
    int m_gms1c8;                                   // +0x160 set when the npc has a row in the boss table
    int m_bBossNotify;                              // +0x164
    int m_nGender;                                  // +0x168 (3 = unspecified)
    int m_gms1d4;
    CStringA m_strIllust;                           // +0x170
    unsigned m_nEmotionId;                          // +0x178
    int m_bInstallNpc;                              // +0x17c
    int m_bLocking;                                 // +0x180 locking
};

// <lookattarget>: the dummy the npc turns its head with, and how far it looks.
struct Unk_NpcLookTarget
{
    Unk_NpcLookTarget()
    {
        m_strLookAtDummy = "";
        m_fLookAtDistance = 0;
        m_bLookAtMyPCWhenTalking = 1;
        m_bUseTalkMotion = 1;
    }

    CStringA m_strLookAtDummy;                      // targetdummy
    float m_fLookAtDistance;                        // +0x8 distance
    int m_bLookAtMyPCWhenTalking;                   // +0xc
    int m_bUseTalkMotion;                           // +0x10
};
#endif  // MS2_GMS2

// One npc row (the <ms2><npc> element of Xml/NpcData/<id>.xml). 0x520 bytes.
#ifndef MS2_GMS2
class CNpcData : public CPtred
#else   // MS2_GMS2
class CNpcData : public CCacheData
#endif  // !MS2_GMS2
{
public:
    // A <collision> child of <nodeCollisions> / <nodeServerCollisions>.
    class NodeCollision : public CPtred
    {
    public:
        NodeCollision();                                    // 0x1406c9170
        virtual ~NodeCollision() = default;                 // 0x1406d5820 (pinned: the exe dtor has no vptr store)
        void WriteXml(TiXmlElement* pParent) const;            // 0x1406c9200 (empty)
        bool operator!=(const NodeCollision& o) const;      // 0x1406c9220
        CStringA m_strTargetNode;
        Vector3 m_vVolume;
        Vector3 m_vOffset;
    };

#ifdef MS2_GMS2
    // A <crystal> child of <crystals>: the price of each level.
    class Crystal : public CPtred
    {
    public:
        ATL::CAtlMap<unsigned short, unsigned> m_mapPrice;  // +0x18
    };
#endif  // MS2_GMS2

    CNpcData();                                             // 0x1406ca1c0
#ifndef MS2_GMS2
    virtual ~CNpcData();                                    // 0x1406ca570
#else   // MS2_GMS2
    virtual __forceinline ~CNpcData() {}
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    virtual bool LoadXml(TiXmlElement* pElem);             // 0x1406cae60
#else   // MS2_GMS2
    bool LoadXml(TiXmlElement* pElem);
#endif  // !MS2_GMS2
    bool operator!=(const CNpcData& o) const;               // 0x1406ca6b0
    bool Load(TiXmlElement* pRoot);                        // 0x1406cade0

    int GetId() const;                                      // 0x1406cce20
    CStringA GetStringId() const;                           // 0x1406cce40
    bool IsStationary() const;                              // 0x1406cce90
    bool IsMinimap() const;                                 // 0x1406ccf00
    int GetCorpseHitAble() const;                           // 0x1406ccf20
    bool IsBoss() const;                                    // 0x1406ccf40
    bool IsShopKind() const;                                // 0x1406ccf80
    int GetFriendly() const;                                // 0x1406ccfc0
    int GetAttackGroup() const;                             // 0x1406ccfe0
    int GetDefenseGroup() const;                            // 0x1406cd000
    int GetKind() const;                                    // 0x1406cd020
    int GetClass() const;                                   // 0x1406cd040
    unsigned short GetLevel() const;                        // 0x1406cd060
    CStringA GetEmptyString(int nUnused) const;                      // 0x1406cd080
    unsigned GetShopId() const;                             // 0x1406cd0d0
    int GetNpcType() const;                                 // 0x1406cd0f0
    int GetNpcTypeGroup() const;                            // 0x1406cd150
    bool HasPropertyTag(int nTag) const;                    // 0x1406cd200
    bool IsRace(int nRace) const;                           // 0x1406cd240
    bool HasEventTag(int nTag) const;                       // 0x1406cd280
    bool HasSkill() const;                                  // 0x1406cd2c0
    int GetRace() const;                                    // 0x1406cd310

#ifndef MS2_GMS2
    int m_nId;                                              // +0x18
    int m_nFriendly;                                        // +0x1c
    CStringA m_strStringId;                                 // +0x20
    unsigned short m_nLevel;                                // +0x28
    int m_nKind;                                            // +0x2c
    int m_nRace;                                            // +0x30
    int m_nAttackGroup;                                     // +0x34
    int m_nDefenseGroup;                                    // +0x38
    unsigned m_nShopId;                                     // +0x3c
    bool m_bMinimap;                                        // +0x40
    std::bitset<31> m_propertyTags;                         // +0x44
    std::bitset<6> m_eventTags;                             // +0x48
    Unk_NpcModel m_model;                                   // +0x50
    int m_nDefenceMaterial;                                 // +0x70
    int m_nHitImmune;                                       // +0x74
    int m_nAbnormalImmune;                                  // +0x78
    int m_nClass;                                           // +0x7c
    CStringA m_strRankIcon;                                 // +0x80
    bool m_bRotationDisabled;                               // +0x88
    bool m_bCarePathToEnemy;                                // +0x89
    bool m_bTalkAni;                                        // +0x8a
    bool m_bBossNotifyDefault;                              // +0x8b
    bool m_bBossNotify;                                     // +0x8c
    bool m_bInstallNpc;                                     // +0x8d
    CStringA m_strPortrait;                                 // +0x90
    float m_fDamagedColorScale;                             // +0x98
    float m_fDamagedVibrateDuration;                        // +0x9c
    float m_fDamagedVibrateAmp;                             // +0xa0
    float m_fCheckCameraDistance;                           // +0xa4
    float m_fExtraCameraDistance;                           // +0xa8
    float m_fBossSoundDistance;                             // +0xac
    float m_fBossSoundEndDistance;                          // +0xb0
    unsigned m_nEmotionId;                                  // +0xb4
    bool m_bLookAtMyPCWhenTalking;                          // +0xb8
    bool m_bUseTalkMotion;                                  // +0xb9
    __int64 m_nCustomExp;                                   // +0xc0
    float m_fShadowScale;                                   // +0xc8
    float m_fRotationSpeed;                                 // +0xcc
    float m_fWalkSpeed;                                     // +0xd0
    float m_fRunSpeed;                                      // +0xd4
    Unk_NpcStat m_stat;                                     // +0xd8
    Unk_Vec7 m_distance;                                    // +0x210
    Unk_NpcSkill m_skill;                                   // +0x230
    Unk_NpcShape m_collision;                               // +0x278
    ATL::CAtlArray<MS2Ptr<NodeCollision> > m_aNodeCollision;        // +0x298
    ATL::CAtlArray<MS2Ptr<NodeCollision> > m_aNodeServerCollision;  // +0x2b8
    Unk_NpcCapsule m_capsule;                               // +0x2d8
    Unk_NpcDead m_dead;                                     // +0x2e8
    Unk_NpcPush m_push;                                     // +0x340
    Unk_NpcNormal m_normal;                                 // +0x350
    Unk_NpcDrop m_drop;                                     // +0x378
    Unk_NpcCorpse m_corpse;                                 // +0x400
    Unk_NpcInteract m_interact;                             // +0x458
    Unk_NpcLookAt m_lookAt;                                 // +0x478
    Unk_NpcEffect m_effect;                                 // +0x488
#else   // MS2_GMS2
    int m_nId;                                      // +0x28
    int m_gms2c;
    CStringW m_strFeature;                          // +0x30 the feature the npc belongs to
    CStringA m_strLocale;                           // +0x38 the locale the npc belongs to
    Unk_NpcModel m_model;                           // +0x40
    Unk_NpcBasic m_basic;                           // +0x68
    Unk_NpcStat m_stat;                             // +0x1f0
    float m_fRotationSpeed;                         // +0x3b0
    float m_fWalkSpeed;                             // +0x3b4
    float m_fRunSpeed;                              // +0x3b8
    int m_gms3bc[2];
    Unk_Vec7 m_distance;                            // +0x3c4
    Unk_NpcSkill m_skill;                           // +0x3e0
    Unk_NpcShape m_collision;                       // +0x448
    ATL::CAtlArray<MS2Ptr<NodeCollision> > m_aNodeCollision;// +0x468
    ATL::CAtlArray<MS2Ptr<NodeCollision> > m_aNodeServerCollision;// +0x488
    Unk_NpcCapsule m_capsule;                       // +0x4a8
    float m_fBattleCylinderRadius;                  // +0x4b4 validBattleCylinder radius
    float m_fBattleCylinderHeight;                  // +0x4b8 validBattleCylinder height
    int m_gms4bc;
    Unk_NpcDead m_dead;                             // +0x4c0
    Unk_NpcPush m_push;                             // +0x520
    __int64 m_nCustomExp;                           // +0x530
    float m_fShadowScale;                           // +0x538 scale
    float m_fShadowBias;                            // +0x53c bias
    Unk_NpcNormal m_normal;                         // +0x540
    Unk_NpcDrop m_drop;                             // +0x570
    Unk_NpcLookTarget m_lookTarget;                 // +0x5f8
    Unk_NpcCorpse m_corpse;                         // +0x610
    ATL::CAtlMap<int, MS2Ptr<Crystal> > m_mapCrystal;   // +0x668 crystals by id
    Unk_NpcInteract m_interact;                     // +0x6b0
    __int64 m_gms6d0;
    bool m_gms6d8;
    bool m_gms6d9;
    int m_nAssistType1SkillCount;                   // +0x6dc
    int m_nAssistType2SkillCount;                   // +0x6e0
    int m_nAssistType2CheckTick;                    // +0x6e4
    CStringA m_strAiPath;                           // +0x6e8 aiInfo path
    CCacheData m_cacheFile0;                        // +0x6f0 further files the row depends on
    CCacheData m_cacheFile1;                        // +0x718
    CCacheData m_cacheFile2;                        // +0x740
    Unk_NpcEffect m_effect;                         // +0x768
    std::bitset<29> m_propertyTags;                 // +0x800
    std::bitset<13> m_races;                        // +0x804
    std::bitset<6> m_eventTags;                     // +0x808
    int m_nRace;                                    // +0x80c the last race of the text
    std::vector<CEffectDummy> m_effectDummies;      // +0x810
    static bool m_bBossNotifyDefault;               // not a member in GMS2
    static Unk_NpcLookAt m_lookAt;                  // not a member in GMS2
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CNpcData, 0x520);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_OFFSET(Unk_NpcBasic, m_strSoundStart, 0x70);
MS2_GMS2_CHECK_OFFSET(Unk_NpcBasic, m_strKeepEffect, 0x128);
MS2_GMS2_CHECK_OFFSET(Unk_NpcBasic, m_strIllust, 0x170);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_stat, 0x1f0);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_collision, 0x448);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_corpse, 0x610);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_fRotationSpeed, 0x3b0);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_dead, 0x4c0);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_mapCrystal, 0x668);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_interact, 0x6b0);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_effect, 0x768);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_nRace, 0x80c);
MS2_GMS2_CHECK_OFFSET(CNpcData, m_effectDummies, 0x810);
// 1 for the shop kinds (1, 11-29), 4 for 30-39, else the kind itself.
int GetNpcTypeOfKind(int nKind);
#endif  // MS2_GMS2

// One row of Table/NpcRegionSpawnData.xml: the npc spawned in a region, selected by its main / sub tags.
class CNpcRegionSpawnData : public CPtred
{
public:
    CNpcRegionSpawnData();                                  // 0x1406c8680
    virtual ~CNpcRegionSpawnData() = default;               // 0x1406d5570 (pinned: the exe dtor has no vptr store)

    int m_nNpcId;                                           // +0x18 npcID
    ATL::CAtlArray<CStringW> m_aTags[2];                    // +0x20 mainTags, +0x40 subTags (trimmed pieces)
    int m_nMaxSpawnCount;                                   // +0x60
    int m_nGroupSpawnCount;                                 // +0x64
    int m_nRareDegree;                                      // +0x68
    int m_nDifficulty;                                      // +0x6c
};
MS2_CHECK_SIZE(CNpcRegionSpawnData, 0x70);

// A candidate of a spawn result: the region spawn row and its chance.
class CRegionSpawnProb : public CPtred
{
public:
    CRegionSpawnProb();                                     // 0x1406d4fe0
    virtual ~CRegionSpawnProb() = default;                  // 0x1406d5620 (pinned: the exe dtor has no vptr store)

    Unk_BmPtr /*GMS2 MS2Ptr*/<CNpcRegionSpawnData /*GMS2 CNpcData*/> m_pSpawn;                   // +0x18
    float m_fRate;                                          // +0x28 share of the total weight
    float m_fWeight;                                        // +0x2c
};
MS2_CHECK_SIZE(CRegionSpawnProb, 0x30);

// The candidates of one (tag, difficulty range) query of the table.
class CRegionSpawnResult : public CPtred
{
public:
    CRegionSpawnResult();                                   // 0x1406d5060
    virtual ~CRegionSpawnResult();                          // 0x1406d5650

    MS2Ptr<CRegionSpawnProb> Pick() const;                  // 0x1406c8730 weighted random candidate

    CStringW m_strTag;                                      // +0x18
    int m_nMaxDifficulty;                                   // +0x20
    int m_nMinDifficulty;                                   // +0x24
    ATL::CAtlArray<MS2Ptr<CRegionSpawnProb> > m_aProb;      // +0x28
    int m_nUnused;                                          // +0x48
};
MS2_CHECK_SIZE(CRegionSpawnResult, 0x50);

class Unk_NpcDataTableCli;

// The table behind Table/NpcRegionSpawnData.xml and Xml/NpcData/*.xml (log tag "NpcDataTable.cpp:Init"). The npc rows
// themselves are kept by the derived client table (npcdatacli.cpp); this class owns the lock, the cache bookkeeping of
// the loaded xml files and the region spawn rows.
class CNpcDataTable
{
public:
    CNpcDataTable();                                                    // 0x1406cd750

    MS2Ptr /*GMS2 static MS2Ptr*/<CRegionSpawnResult> FindSpawnResult(CStringW strTags, int nMinDifficulty, int nMaxDifficulty);    // 0x1406cd840
    Unk_BmPtr<CNpcRegionSpawnData> GetRegionSpawnData(int nNpcId);         // 0x1406ce1d0
    void IndexRegionSpawn(Unk_BmPtr<CNpcRegionSpawnData> pData);           // 0x1406ce280
    void LoadNpcCache();                                                // 0x1406ce4a0
    void LoadRegionSpawn();                                             // 0x1406ce6d0
    int GetIdFromPath(const CStringA& strPath);                         // 0x1406ced30 (the number in "<id>.xml")
    bool NeedsLoad(int nNpcId);                                         // 0x1406cedb0

    CLockCriticalSection m_lock;                                        // +0x00
    std::map<unsigned, MS2Ptr<CCacheData> > m_mapCache;                      // +0x30 per npc xml file
    std::map<unsigned long, bool> m_mapLoaded;                                    // +0x40
    ATL::CAtlArray<MS2Ptr<CRegionSpawnResult> > m_aResult;              // +0x50 cached FindSpawnResult results
    ATL::CAtlMap<int, Unk_BmPtr<CNpcRegionSpawnData> > m_mapSpawn;         // +0x70 by npc id
    ATL::CRBMap<CStringW, Unk_BmBoxPtr<ATL::CAtlArray<unsigned> > > m_mapTag[2];                   // +0xb8 main / sub tag -> npc ids
};
MS2_CHECK_SIZE(CNpcDataTable, 0x118);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CNpcData__GetId
inline int CNpcData::GetId() const
{
    return m_nId;
}
#endif
#ifndef MS2_GMS2_SKIP_CNpcData__IsBoss
inline bool CNpcData::IsBoss() const
{
    if (GetFriendly() == 0 && m_basic.m_nClass >= 3)
        return true;
    return false;
}
#endif
#ifndef MS2_GMS2_SKIP_CNpcData__GetFriendly
inline int CNpcData::GetFriendly() const
{
    return m_basic.m_nFriendly;
}
#endif
#ifndef MS2_GMS2_SKIP_CNpcData__GetKind
inline int CNpcData::GetKind() const
{
    return m_basic.m_nKind;
}
#endif
#ifndef MS2_GMS2_SKIP_CNpcData__GetLevel
inline unsigned short CNpcData::GetLevel() const
{
    return m_basic.m_nLevel;
}
#endif
#endif  // MS2_GMS2
