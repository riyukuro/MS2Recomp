// fielddata.h - CFieldData (RTTI .?AVCFieldData@@), the per-map record of ./Data/Xml/Table/fieldData.xml.
// Recovered shared header (w3o3, 2026-10-15); owner unit ?\fielddata.cpp (0x1403727d0-0x14037bf80 .text$mn,
// 0x1400b6150-0x1400b6260 .text$di; probably commonfiles\fielddata.cpp: it sorts between featuremanager and
// fieldmissiontable). Implementation recovered by a3 in fielddata.cpp.
//
// HOW TO USE (Sonnet workers):
//   #include "ms2/commonfiles/fielddata.h"
//   - Derive from it (CFieldDataCli : CFieldData, ?\fielddatacli.cpp) or read its public members by name.
//   - Ctor/dtor/vfunc_1/vfunc_2 and table accessors are owned by fielddata.cpp; other isolated units bind through
//     progress/symbols-manual.tsv (ctor/dtor/vfuncs) or the FUN_<va> auto-binding (statics). Do NOT define them in
//     another unit. An override calls the base as `CFieldData::vfunc_1(node)`.
//   - The XML node type is the game's TinyXML element, spelled `TiXmlElement` like the done units
//     (FirstChildElement = TiXmlElement::FUN_140165cf0). Only forward-declared here, so a unit may still define its
//     local `class TiXmlElement { ... };` after including this header.
//   - Do not change the slot list or the layout. If a layout is proven wrong, report it to the coordinator.
//
// Proven (exe):
//   - sizeof 0x160: ??_G 0x1403779d0 (no sized delete) and CFieldDataCli = 0x260 with its own members from +0x160
//     (CFieldDataCli ctor 0x140a54160 calls this ctor, then stores from +0x160); 4,648-size table says 352.
//   - vftable 0x142d2ef78, 3 slots: 0 ??_G 0x1403779d0, 1 Load 0x140374530, 2 GetCapacity 0x1403757a0.
//   - bases: CObjectCount<CFieldData> (empty, RTTI offset 24) and CPtred @0 (ctor 0x140159740 called first).
//   - ctor 0x1403738d0 (member order and initial values below), dtor 0x140373c90 (destroys +0xe8, +0xd0, +0x80, +0x30,
//     +0x28, +0x20, then ~CPtred: so the members are declared in this order).
//   - member names = the fieldData.xml attribute each one is read from in vfunc_1 (0x140374530); the vector element
//     types from their COMDATs (+0x80/+0xd0: std::vector<unsigned> ctor 0x140182ed0 / dtor 0x140183b90, harvested
//     from a matched unit; +0xe8: 2-byte elements, size() 0x14037bf00 shifts by 1, ctor 0x1403771d0, dtor 0x140377640,
//     filled by Tokenize + a 2-byte conversion, so short is assumed (signedness unproven)).
//   - XML reader wrappers used by vfunc_1 (by value type): 0x140873220 unsigned, 0x1408731e0 int, 0x1408731a0 short,
//     0x140873360 float, 0x1408730a0 / 0x1408736d0 bool (QueryBoolAttribute), 0x1408733e0 CString,
//     0x140375a40 / 0x140375ad0 enum (int-sized, exploreType / tutorialType).
// Unproven: the real method names (vfunc_1 = Load, vfunc_2 = GetCapacity invented), m_unk_1c / m_unk_148 meaning,
//   the exact enum types of +0x68 / +0x140 / +0x144, short vs unsigned short at +0xbe/+0xc0/+0xe8.
//
// The unit also holds the table: a static CAtlMap<unsigned, MS2Ptr<CFieldData>> at 0x143aaec00 (ctor 0x140376c60, 17 bins,
// 0.75/0.25/2.25, block 10; cleared by 0x14037a2d0) guarded by a lock at 0x143aaebc8, and the classes CStarting,
// CNpcSpawnData, CFieldSpawnTag, TPtredDummy<CRBMap<int,TPtr<CFieldSpawnTag>>> (not declared here). The loader
// 0x140373d50 creates `new CFieldDataCli` (0x260) for every <fieldData> element, sets m_nFieldID, calls vfunc_1.
#pragma once

#include <afx.h>
#include <vector>

#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"   // MS2Ptr<T> (16-byte intrusive pointer of CPtred objects)
#include "ms2/placeholder/cobjectcount.h"
#include "ms2/placeholder/cptred.h"

#ifdef MS2_GMS2
#include <bitset>
#include <float.h>
#include <NiPoint3.h>
#include "ms2/commonfiles/fieldproperty.h"   // Unk_Vec3f
struct Unk_Vec3Cli : Unk_Vec3f { Unk_Vec3Cli(float x, float y, float z); };   // in KMS in fielddatacli.h
class CMinimap;
#endif  // MS2_GMS2

class TiXmlElement;   // game TinyXML element (TiXmlElement/TiXmlNode); FirstChildElement = FUN_140165cf0

#ifndef MS2_GMS2
class CFieldData : public CObjectCount<CFieldData>, public CPtred
#else   // MS2_GMS2
// The global client has one field class (0x2a0) with only the destructor in its table and one file per field: the
// members of CFieldDataCli stand here, and its constructor and destructor in fielddatacli.cpp build this class.
struct Unk_FieldBound   // one corner of the field's bounds
{
    explicit Unk_FieldBound(float f) : x(f), y(f), z(f) {}
    float x, y, z;
};
class CFieldData : public CObjectCount<CFieldData>, public CPtred
#endif  // !MS2_GMS2
{
public:
#ifndef MS2_GMS2
    CFieldData();                                   // 0x1403738d0
    virtual ~CFieldData();                          // slot 0: ??_G 0x1403779d0, dtor 0x140373c90
#else   // MS2_GMS2
    CFieldData();                                   // @gms 0x14029da40
    virtual ~CFieldData();                          // @gms 0x14029ddb0
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    // slot 1 (0x140374530): reads the <fieldData> element's children (<locale>, <feature>, <xblock>, <property>, a
    // drop node, <split>, <camera>, <cashCall>, <indoor>). Returns false when <xblock> is empty or channelGroupID is
    // out of 0..7 or the entrance buff ID/level counts differ.
    virtual bool vfunc_1(TiXmlElement* node);
    // slot 2 (0x1403757a0): return m_nCapacity.
    virtual int vfunc_2();
#else   // MS2_GMS2
    // The reader is CFieldDataCli::Load, not virtual.
#ifndef MS2_GMS2_SKIP_CFieldData__vfunc_2
    int vfunc_2() { return m_nCapacity; }
#else
    int vfunc_2();
#endif
    // Reads every file of ./Data/Xml/Map through FindField.
    static void LoadAllFields();
#endif  // !MS2_GMS2

    // --- table accessors (static in the unit; names invented, bound by FUN_<va>) ---
    // 0x140373d30: clear the table (CAtlMap::RemoveAll on 0x143aaec00).
    static void ClearFields();
    // 0x140373d50: load ./Data/Xml/Table/fieldData.xml into the table.
    static void LoadFieldData();
    // 0x140374090: append every table entry to out (vector::push_back 0x14037bed0), under the table lock.
    static void GetAllFields(std::vector<MS2Ptr<CFieldData> >& out);
    // 0x140374140: look up a field id (0 -> null; logs "FieldID : {0}" when missing).
#ifndef MS2_GMS2
    static MS2Ptr<CFieldData> FindField(int fieldId);
#else   // MS2_GMS2
    static MS2Ptr<CFieldData> FindField(int fieldId, void* pLoad = 0);
    bool IsSurvivalField() const;                   // @gms 0x1402a00c0 ?IsSurvivalField@CFieldData@@QEBA_NXZ
    bool IsSquadField() const;                   // @gms 0x1402a00f0 ?IsSquadField@CFieldData@@QEBA_NXZ
    bool HasPropertyTag(int nTag) const;         // @gms 0x1402a0150 ?HasPropertyTag@CFieldData@@QEBA_NH@Z
    static MS2Ptr<CFieldData> LoadField(int fieldId, void* pLoad);   // 0x14029e500: reads the field file when the table has no entry
#endif  // !MS2_GMS2
    // 0x140374270: find the entry whose m_strXBlock equals xblock (case-insensitive compare 0x1401c0090).
    static MS2Ptr<CFieldData> FindFieldByXBlock(CString xblock);
    // 0x1403743e0: FUN_1403744a0(this->m_nFieldID). Non-static.
    bool FUN_1403743e0();
    // 0x140374410 / 0x1403744a0: lookup(fieldId)->m_nMapType == 3 / == 9 (false when not found).
    static bool FUN_140374410(int fieldId);
    static bool FUN_1403744a0(int fieldId);

    // Recovered predicates and accessors (appended by a3; the shared layout is unchanged).
    bool IsOutdoor(); bool IsIndoor(); bool IsIndoorMask2(); bool IsIndoorMask4();
    bool FUN_1403751b0(); bool FUN_140375270(); bool FUN_1403752c0(); bool HasTutorialType();
    int GetContinentCode(); int GetRegionCode();
    int IsCashTaxiDepartureAllowed(); int IsCashTaxiDestinationAllowed(); int IsCashCallMedicAllowed(); int IsCashCallMarketAllowed(); int IsRecallOtherUserAllowed();
    int GetPkMode(); int GetShadowContinent();
    int HasAutoRevivalType1(); int HasAutoRevivalType2(); int GetOnlyDarkTomb();
    int HasLimitContent(unsigned); int FUN_140375690(void*); bool HasLimitMove(unsigned);
    bool FUN_1403756f0(); int FUN_140375740(); int GetMapType(); int GetCapacity(); unsigned GetSetItemRestrainId();

public:
#ifndef MS2_GMS2
    MS2_LAYOUT_FRIEND;
    int m_nFieldID;                     // +0x18 set by the loader from the <fieldData> id attribute
    int m_unk_1c;                       // +0x1c padding? (never written by the ctor)
    CStringW m_strFeature;              // +0x20 "feature"
    CString m_strLocale;                // +0x28 "locale"
    CString m_strXBlock;                // +0x30 <xblock> name (the map's xblock; table lookup key of 0x140374270)
    unsigned m_nRevivalReturnId;        // +0x38 "revivalreturnid" (defaults to m_nFieldID when 0)
    unsigned m_nEnterReturnId;          // +0x3c "enterreturnid"
    unsigned m_nMapCategoryCode;        // +0x40 "mapCategoryCode"
    int m_nContinentCode;               // +0x44 "continentCode"
    int m_nRegionCode;                  // +0x48 "regionCode"
    int m_nMapType;                     // +0x4c "mapType" (3 / 9 tested by 0x140374410 / 0x1403744a0)
    int m_nBigCity;                     // +0x50 "bigCity"
    int m_nGlobalSplit;                 // +0x54 <split> "globalSplit"
    int m_nIndoorMask;                  // +0x58 1, or 1 << <indoor> value (set by vfunc_1 only, not by the ctor)
    int m_nHomeReturnable;              // +0x5c "homeReturnable" = 1
    int m_nDeathPenalty;                // +0x60 "deathPenalty" = 1
    int m_nMinimapInvisible;            // +0x64 "minimapInvisible"
    int m_nAutoRevivalType;             // +0x68 "autoRevivalType" (read into an int local, then stored: an enum?)
    int m_nAutoRevivalTime;             // +0x6c "autoRevivalTime"
    int m_nOnlyDarkTomb;                // +0x70 "onlyDarkTomb"
    unsigned m_nMapLevel;               // +0x74 "maplevel"
    unsigned m_nDropRank;               // +0x78 "dropRank"
    int m_pad_7c;                       // +0x7c
    std::vector<unsigned> m_globalDropBoxIds;   // +0x80 "globalDropBoxID"
    unsigned m_nLimitContent;           // +0x98 "limitContent"
    bool m_bMapSearch;                  // +0x9c "mapSearch" = true
    int m_nFallDamage;                  // +0xa0 = 1 (read by CFieldDataCli: "fallDamage")
    int m_nUseEPSkill;                  // +0xa4 = 1 ("useEPSkill", CFieldDataCli)
    int m_nUsePet;                      // +0xa8 = 1 ("usePet", CFieldDataCli)
    int m_nUseRidee;                    // +0xac = 1 ("useRidee", CFieldDataCli)
    int m_nUseOptimalHide;              // +0xb0 = 1 ("useOptimalHide", CFieldDataCli)
    int m_nPkMode;                      // +0xb4 "pkMode"
    int m_nAutoFindTaxiStation;         // +0xb8 = 1 ("autoFindTaxiStation", CFieldDataCli)
    bool m_bBigDataCharacterSkillUseLog;    // +0xbc "bigDataCharacterSkillUseLog"
    short m_nEnterMinLevel;             // +0xbe "enterMinLevel"
    short m_nEnterMaxLevel;             // +0xc0 "enterMaxLevel"
    int m_nMassiveEventField;           // +0xc4 "massiveEventField"
    int m_nRecoveryFullHP;              // +0xc8 "recoveryFullHP"
    std::vector<unsigned> m_enteranceBuffIds;   // +0xd0 "enteranceBuffIDs"
    std::vector<short> m_enteranceBuffLevels;   // +0xe8 "enteranceBuffLevels" (count must equal +0xd0's)
    int m_nEnterAdminLevel;             // +0x100 "enterAdminLevel"
    int m_nChannelGroupId;              // +0x104 "channelGroupID" (0..7)
    int m_nWebFinder;                   // +0x108 "webFinder"
    int m_nCashTaxiNotDeparture;        // +0x10c <cashCall> "cashTaxiNotDeparture"
    int m_nCashTaxiNotDestination;      // +0x110 "cashTaxiNotDestination"
    int m_nCashCallMedicProhibit;       // +0x114 "cashCallMedicProhibit"
    int m_nCashCallMarketProhibit;      // +0x118 "cashCallMarketProhibit"
    int m_nRecallOtherUserProhibit;     // +0x11c "RecallOtherUserProhibit"
    int m_nCheckFly;                    // +0x120 "checkFly"
    int m_nCheckClimb;                  // +0x124 "checkClimb" = 1
    unsigned m_nLimitMove;              // +0x128 "limitMove"
    int m_nCheckPartyObserve;           // +0x12c "checkPartyObserve"
    int m_nDoNotRevivalHere;            // +0x130 "doNotRevivalHere"
    float m_fCubeSkillIntervalTime;     // +0x134 "cubeSkillIntervalTime" (clamped to >= 0.1f when non-zero)
    unsigned m_nSkillUseDisableMask;    // +0x138 |= 1 << each "skillUseDisable" entry
    int m_nInfinityMeratRevival;        // +0x13c "infinityMeratRevival" = 1
    int m_nExploreType;                 // +0x140 "exploreType" (enum)
    int m_nTutorialType;                // +0x144 "tutorialType" (enum)
    int m_unk_148;                      // +0x148 = 0, not read by vfunc_1
    unsigned m_nRequireQuest;           // +0x14c "requireQuest"
    bool m_bMinimapPing;                // +0x150 "minimapPing"
    bool m_bPopupMenu;                  // +0x151 "popupMenu" = true
    bool m_bGemSystem;                  // +0x152 "gemSystem" = true
    float m_fCameraHAngle;              // +0x154 <camera> "hangle" = 45.0f
    unsigned m_nSetItemRestrainId;      // +0x158 "setItemRestrainID"
    int m_nCapacity;                    // +0x15c "capacity" (vfunc_2)
#else   // MS2_GMS2
    int m_nFieldID;                                 // +0x18
    int m_unk_1c;                                   // +0x1c
    CStringW m_strFeature;                          // +0x20
    CString m_strLocale;                            // +0x28
    CString m_strXBlock;                            // +0x30
    unsigned m_nRevivalReturnId;                    // +0x38
    unsigned m_nEnterReturnId;                      // +0x3c
    unsigned m_nMapCategoryCode;                    // +0x40
    int m_nContinentCode;                           // +0x44
    int m_nRegionCode;                              // +0x48
    int m_nMapType;                                 // +0x4c
    int m_nBigCity;                                 // +0x50
    bool m_bFog;                                    // +0x54 to +0xb8: in KMS members of CFieldDataCli
    bool m_bUnk1fc;                                 // +0x55
    unsigned m_nFogColor;                           // +0x58
    float m_fFogNear;                               // +0x5c
    float m_fFogFar;                                // +0x60
    bool m_bHeightFog;                              // +0x64
    unsigned m_nHeightFogColor;                     // +0x68
    float m_fHeightFogUpper;                        // +0x6c
    float m_fHeightFogLower;                        // +0x70
    float m_fHeightFogPercentage;                   // +0x74
    bool m_bHdr;                                    // +0x78
    float m_fHdrThreshold;                          // +0x7c
    float m_fHdrOffset;                             // +0x80
    float m_fHdrMiddleGray;                         // +0x84
    float m_fHdrBloomScale;                         // +0x88
    float m_fHdrGlowScale;                          // +0x8c
    bool m_bUnk238;                                 // +0x90
    float m_fCameraDistance;                        // +0x94
    float m_fCameraVAngle;                          // +0x98
    float m_fCameraHAngle;                          // +0x9c
    float m_fZoomOutHeightOffset;                   // +0xa0
    float m_fZoomInHeightOffset;                    // +0xa4
    bool m_bUseFileSetting;                         // +0xa8
    float m_fShadowIntensity;                       // +0xac
    float m_fShadowSimple;                          // +0xb0
    Unk_FieldBound m_boundMax;                      // +0xb4 starts at -FLT_MAX
    Unk_FieldBound m_boundMin;                      // +0xc0 starts at FLT_MAX
    int m_nGlobalSplit;                             // +0xcc
    float m_fFov;                                   // +0xd0 <fov value>
    int m_nUseDummyTarget;                          // +0xd4 <camera usedummytarget>
    bool m_gmsd8;                                   // +0xd8
    int m_nUseTimeEvent;                            // +0xdc "useTimeEvent"
    int m_nIndoorMask;                              // +0xe0
    int m_nHomeReturnable;                          // +0xe4
    int m_nDeathPenalty;                            // +0xe8
    int m_nMinimapInvisible;                        // +0xec
    int m_nAutoRevivalType;                         // +0xf0
    int m_nAutoRevivalTime;                         // +0xf4
    int m_gmsf8[1];
    int m_nOnlyDarkTomb;                            // +0xfc
    unsigned m_nMapLevel;                           // +0x100
    unsigned m_nDropRank;                           // +0x104
    std::vector<unsigned> m_globalDropBoxIds;       // +0x108
    unsigned m_nLimitContent;                       // +0x120
    bool m_bMapSearch;                              // +0x124
    int m_nFallDamage;                              // +0x128
    int m_nUseEPSkill;                              // +0x12c
    int m_nUsePet;                                  // +0x130
    int m_nUseRidee;                                // +0x134
    int m_nUseOptimalHide;                          // +0x138
    int m_nPkMode;                                  // +0x13c
    int m_nAutoFindTaxiStation;                     // +0x140
    short m_nEnterMinLevel;                         // +0x144
    short m_nEnterMaxLevel;                         // +0x146
    int m_nMassiveEventField;                       // +0x148
    int m_nRecoveryFullHP;                          // +0x14c
    std::vector<unsigned> m_enteranceBuffIds;       // +0x150
    std::vector<short> m_enteranceBuffLevels;       // +0x168
    int m_nEnterAdminLevel;                         // +0x180
    int m_nChannelGroupId;                          // +0x184
    int m_nWebFinder;                               // +0x188
    int m_nCashTaxiNotDeparture;                    // +0x18c
    int m_nCashTaxiNotDestination;                  // +0x190
    int m_nCashCallMedicProhibit;                   // +0x194
    int m_nCashCallMarketProhibit;                  // +0x198
    int m_nRecallOtherUserProhibit;                 // +0x19c
    int m_nCheckFly;                                // +0x1a0
    int m_nCheckClimb;                              // +0x1a4
    unsigned m_nLimitMove;                          // +0x1a8
    int m_nCheckPartyObserve;                       // +0x1ac
    int m_nDoNotRevivalHere;                        // +0x1b0
    float m_fCubeSkillIntervalTime;                 // +0x1b4
    unsigned m_nSkillUseDisableMask;                // +0x1b8
    int m_nInfinityMeratRevival;                    // +0x1bc
    int m_nExploreType;                             // +0x1c0
    int m_nTutorialType;                            // +0x1c4
    std::bitset<1> m_propertyTags;                  // +0x1c8 "propertyTags": bit 0 = NoTombAnimation
    int m_gms1cc;                                   // +0x1cc
    int m_gms1d0;                                   // +0x1d0
    int m_gms1d4;                                   // +0x1d4
    CString m_gms1d8;                               // +0x1d8
    __int64 m_gms1e0;                               // +0x1e0
    unsigned m_nRequireQuest;                       // +0x1e8
    bool m_bMinimapPing;                            // +0x1ec
    bool m_bPopupMenu;                              // +0x1ed
    bool m_bGemSystem;                              // +0x1ee
    int m_nCapacity;                                // +0x1f0
    MS2Ptr<CMinimap> m_spMinimap;                   // +0x1f8
    NiPoint3 m_vecDummyTargetPos;                 // +0x208 <camera dummyTargetPos>
    Unk_Vec3Cli m_vecUnk17c;                        // +0x214
    unsigned m_nBgmId;                                   // +0x220 <bgm id>
    unsigned m_nBgmParam;                                // +0x224
    float m_fBgmValue;                              // +0x228
    unsigned m_nBossBgmId;                               // +0x22c
    unsigned m_nBossBgmParam;                            // +0x230
    float m_fBossBgmValue;                          // +0x234
    CString m_strEnterSystemSound;                  // +0x238
    CString m_strBgMask;                            // +0x240 <ui bgMask>
    CString m_strBgDay;                             // +0x248 <clientProperty bgDay>
    int m_nVScroll;                                 // +0x250
    int m_nHScroll;                                 // +0x254
    int m_nUseEffLight;                             // +0x258
    int m_nFieldName;                               // +0x25c
    int m_nEffectLOD;                               // +0x260
    int m_nInstancingGrid;                          // +0x264
    CString m_strMapEffectId;                       // +0x268
    bool m_bFastGlow;                               // +0x270 <optimize fastglow>
    int m_nFastShimmer;                             // +0x274
    int m_nGlobalNameTag;                           // +0x278
    int m_nShowHitEffect;                           // +0x27c
    int m_nApplyCameraOption;                       // +0x280
    float m_fCameraExtraDistance;                   // +0x284
    bool m_bNoSkipFrame;                            // +0x288
    CString m_strDefaultNameTag;                    // +0x290 <survival defaultNameTag>
    unsigned short m_nDefaultMark;                  // +0x298 <survival defaultMark>
    static int m_pad_7c;                            // not a member in GMS2
    static int m_nShadowOptionHighLevel;            // not a member in GMS2
    static bool m_bBigDataCharacterSkillUseLog;     // not a member in GMS2
    static unsigned m_nSetItemRestrainId;           // not a member in GMS2
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CFieldData, 0x160);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(CFieldData, 0x2a0);
MS2_GMS2_CHECK_OFFSET(CFieldData, m_strDefaultNameTag, 0x290);
MS2_GMS2_CHECK_OFFSET(CFieldData, m_nCapacity, 0x1f0);
MS2_GMS2_CHECK_OFFSET(CFieldData, m_fFov, 0xd0);
MS2_GMS2_CHECK_OFFSET(CFieldData, m_nRequireQuest, 0x1e8);
#endif  // MS2_GMS2
MS2_CHECK_OFFSET(CFieldData, m_nFieldID, 0x18);
MS2_CHECK_OFFSET(CFieldData, m_strFeature, 0x20);
MS2_CHECK_OFFSET(CFieldData, m_strXBlock, 0x30);
MS2_CHECK_OFFSET(CFieldData, m_nMapType, 0x4c);
MS2_CHECK_OFFSET(CFieldData, m_globalDropBoxIds, 0x80);
MS2_CHECK_OFFSET(CFieldData, m_bMapSearch, 0x9c);
MS2_CHECK_OFFSET(CFieldData, m_nFallDamage, 0xa0);
MS2_CHECK_OFFSET(CFieldData, m_bBigDataCharacterSkillUseLog, 0xbc);
MS2_CHECK_OFFSET(CFieldData, m_nEnterMinLevel, 0xbe);
MS2_CHECK_OFFSET(CFieldData, m_nMassiveEventField, 0xc4);
MS2_CHECK_OFFSET(CFieldData, m_enteranceBuffIds, 0xd0);
MS2_CHECK_OFFSET(CFieldData, m_enteranceBuffLevels, 0xe8);
MS2_CHECK_OFFSET(CFieldData, m_nEnterAdminLevel, 0x100);
MS2_CHECK_OFFSET(CFieldData, m_nCheckFly, 0x120);
MS2_CHECK_OFFSET(CFieldData, m_fCubeSkillIntervalTime, 0x134);
MS2_CHECK_OFFSET(CFieldData, m_nRequireQuest, 0x14c);
MS2_CHECK_OFFSET(CFieldData, m_bMinimapPing, 0x150);
MS2_CHECK_OFFSET(CFieldData, m_fCameraHAngle, 0x154);
MS2_CHECK_OFFSET(CFieldData, m_nCapacity, 0x15c);
