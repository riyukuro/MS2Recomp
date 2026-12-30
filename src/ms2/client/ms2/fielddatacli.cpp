// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CFieldDataCli: client-side CFieldData (fieldData.xml + MapXblock xml: bgm, hdr, fog, camera, shadow, minimap).
// MS2-UNIT: ?\fielddatacli.cpp
// MS2-FUNCTIONAL: LoadMinimap (stack slot layout: the exe keeps the two return temps apart, 0x50 and 0x60, around cam) differs in layout only; behaviour identical
// MS2-RANGE: 0x1400c4040-0x1400c4100 .text$di
// MS2-RANGE: 0x140a54160-0x140a571b0 .text$mn
// MS2-PIN: ?get@?$MS2Ptr@VCMinimap@@@@QEBAPEAVCMinimap@@XZ 0x140a56f90
// MS2-PIN: ??C?$MS2Ptr@VCMinimap@@@@QEBAPEAVCMinimap@@XZ 0x140a56fa0
// MS2-PIN: ??_GCFieldDataCli@@UEAAPEAXI@Z 0x140a56fb0
// MS2-PIN: ??_GCMinimap@@UEAAPEAXI@Z 0x140a56ff0
// MS2-PIN: ??B?$MS2Ptr@VCFieldData@@@@QEBAPEAVCFieldData@@XZ 0x140a57030
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCFieldDataCli@@@@AEBAXPEAX@Z 0x140a570c0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCMinimap@@@@AEBAXPEAX@Z 0x140a570f0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\fielddatacli.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "fielddatacli.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/cinputkeyhandler.h"

#ifdef MS2_GMS2
#include "ms2/fmt/format.h"
#endif  // MS2_GMS2
#include <new>
#include <efd/Point3.h>
#include <d3dx9math.h>
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view




class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// C3 #12: was a local TiXml view

// ---- out-of-unit callees (bound to the exe by name) ----
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, long&);   // C3: was FUN_140873260
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0

int XmlQuery(class TiXmlElement*, char const*, int&);   // C3: was FUN_140873890
CStringA FUN_140188f50(char const*, int);                              // node text
namespace efd { class Point3; } typedef efd::Point3 Vector3;
void ParseVector3(CStringA const&, Vector3*);                          // parse "x,y,z"
void FUN_14028d1a0(const CString&, int*);                                // parse int
void FUN_14028c2d0(CStringA, efd::Point3*);
unsigned FUN_14028c0d0(const char*);                                     // parse colour
extern char DAT_143b01a60;
// (0x1406cf9e0 is std::operator!=<unsigned short>(const vector<unsigned short>&, const vector<unsigned short>&))
class Unk_140166420 : public CFileSystem { };
bool FUN_140a56ee0(const Unk_Vec3Cli*, const Unk_Vec3Cli*);
bool FUN_140a56f50(const Unk_Vec3Cli*, const Unk_Vec3Cli*);
MS2Ptr<CMinimap>* FUN_140a56e70(MS2Ptr<CMinimap>* self, CMinimap* p);
int LoadMinimap(TiXmlElement* node, MS2Ptr<CFieldDataCli> sp);
int FUN_140a56ad0(TiXmlElement* node, const char* name, int& out);

// ---- static string table (the first static of header_statics_a.h), 0x1400c4040; atexit thunk 0x142c9f4f0 ----
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x140a54160
CFieldDataCli /*GMS2 CFieldData*/::CFieldDataCli /*GMS2 CFieldData*/()
#ifndef MS2_GMS2
    : m_spMinimap(0), m_vecDummyTargetPos(0, 0, 0), m_vecUnk17c(0, 0, 0),
#else   // MS2_GMS2
    : m_nFieldID(0), m_nRevivalReturnId(0), m_nEnterReturnId(0), m_nMapCategoryCode(0), m_nContinentCode(0),
      m_nRegionCode(0), m_bFog(false), m_fFogNear(1000.0f), m_fFogFar(10000.0f), m_bHeightFog(false),
      m_nHeightFogColor(0), m_fHeightFogUpper(0), m_fHeightFogLower(-500.0f), m_fHeightFogPercentage(100.0f),
      m_bHdr(false), m_fHdrThreshold(0), m_fHdrOffset(0), m_fHdrMiddleGray(0), m_fHdrBloomScale(0),
      m_fHdrGlowScale(0.1f), m_bUnk238(false), m_fZoomOutHeightOffset(60.0f), m_fZoomInHeightOffset(95.0f),
      m_bUseFileSetting(false), m_fShadowIntensity(1.0f), m_fShadowSimple(1.0f), m_boundMax(-FLT_MAX),
      m_boundMin(FLT_MAX), m_nGlobalSplit(0), m_fFov(40.0f), m_nUseDummyTarget(0), m_gmsd8(false),
      m_nUseTimeEvent(0), m_nHomeReturnable(1), m_nDeathPenalty(1), m_nMinimapInvisible(0), m_nAutoRevivalType(0),
      m_nAutoRevivalTime(0), m_nOnlyDarkTomb(0), m_nMapLevel(1), m_nDropRank(1), m_nLimitContent(0),
      m_bMapSearch(true), m_nFallDamage(1), m_nUseEPSkill(1), m_nUsePet(1), m_nUseRidee(1), m_nUseOptimalHide(1),
      m_nPkMode(0), m_nAutoFindTaxiStation(1), m_nEnterMinLevel(0), m_nEnterMaxLevel(0), m_nMassiveEventField(0),
      m_nRecoveryFullHP(0), m_nEnterAdminLevel(0), m_nChannelGroupId(0), m_nWebFinder(0),
      m_nCashTaxiNotDeparture(0), m_nCashTaxiNotDestination(0), m_nCashCallMedicProhibit(0),
      m_nCashCallMarketProhibit(0), m_nRecallOtherUserProhibit(0), m_nCheckFly(0), m_nCheckClimb(1), m_nLimitMove(0),
      m_nCheckPartyObserve(0), m_nDoNotRevivalHere(0), m_fCubeSkillIntervalTime(0), m_nSkillUseDisableMask(0),
      m_nInfinityMeratRevival(1), m_nExploreType(0), m_nTutorialType(0), m_gms1cc(0), m_gms1d0(0), m_gms1d4(0),
      m_gms1e0(0), m_nRequireQuest(0), m_bMinimapPing(false), m_bPopupMenu(true), m_bGemSystem(true), m_nCapacity(0),
      m_spMinimap(0), m_vecDummyTargetPos(0, 0, 0), m_vecUnk17c(0, 0, 0),
#endif  // !MS2_GMS2
      m_nBgmId(0), m_nBgmParam(0), m_fBgmValue(0), m_nBossBgmId(0), m_nBossBgmParam(0), m_fBossBgmValue(0),
      m_nVScroll(1), m_nHScroll(1), m_nUseEffLight(0), m_nFieldName(1), m_nEffectLOD(1), m_nInstancingGrid(0),
      m_bFastGlow(true /*GMS2 false*/), m_nFastShimmer(1 /*GMS2 0*/), m_nGlobalNameTag(0), m_nShowHitEffect(1), m_nApplyCameraOption(1),
#ifndef MS2_GMS2
      m_fCameraExtraDistance(0), m_bNoSkipFrame(false), m_fFov(40.0f), m_nUseDummyTarget(0), m_bUnk1fc(false),
      m_bFog(false), m_nFogColor(0), m_fFogNear(1000.0f), m_fFogFar(10000.0f), m_bHeightFog(false),
      m_nHeightFogColor(0), m_fHeightFogUpper(0), m_fHeightFogLower(-500.0f), m_fHeightFogPercentage(100.0f),
      m_bHdr(true), m_fHdrThreshold(0.27f), m_fHdrOffset(30.0f), m_fHdrMiddleGray(0.51f), m_fHdrBloomScale(2.0f),
      m_fHdrGlowScale(0.1f), m_bUnk238(false), m_fCameraDistance(1100.0f), m_fCameraVAngle(30.0f),
      m_fZoomOutHeightOffset(60.0f), m_fZoomInHeightOffset(95.0f), m_bUseFileSetting(false),
      m_fShadowIntensity(0.3f), m_fShadowSimple(0.5f), m_nShadowOptionHighLevel(0)
#else   // MS2_GMS2
      m_fCameraExtraDistance(0), m_bNoSkipFrame(false), m_strDefaultNameTag(""), m_nDefaultMark(0)
#endif  // !MS2_GMS2
{
}

// @0x140a54540
CFieldDataCli /*GMS2 CFieldData*/::~CFieldDataCli /*GMS2 CFieldData*/()
{
}

// @0x140a545d0   nonzero when the two records differ
bool FUN_140a545d0(CFieldDataCli* a, CFieldDataCli* b)
{
    if (a->m_nFieldID != b->m_nFieldID) return true;
    if (a->m_strFeature != b->m_strFeature) return true;
    if (a->m_strLocale != b->m_strLocale) return true;
    if (a->m_strXBlock != b->m_strXBlock) return true;
    if (a->m_nRevivalReturnId != b->m_nRevivalReturnId) return true;
    if (a->m_nEnterReturnId != b->m_nEnterReturnId) return true;
    if (a->m_nMapCategoryCode != b->m_nMapCategoryCode) return true;
    if (a->m_nContinentCode != b->m_nContinentCode) return true;
    if (a->m_nRegionCode != b->m_nRegionCode) return true;
    if (a->m_nMapType != b->m_nMapType) return true;
    if (a->m_nBigCity != b->m_nBigCity) return true;
    if (a->m_nGlobalSplit != b->m_nGlobalSplit) return true;
    if (a->m_nIndoorMask != b->m_nIndoorMask) return true;
    if (a->m_nHomeReturnable != b->m_nHomeReturnable) return true;
    if (a->m_nDeathPenalty != b->m_nDeathPenalty) return true;
    if (a->m_nMinimapInvisible != b->m_nMinimapInvisible) return true;
    if (a->m_nAutoRevivalType != b->m_nAutoRevivalType) return true;
    if (a->m_nAutoRevivalTime != b->m_nAutoRevivalTime) return true;
    if (a->m_nOnlyDarkTomb != b->m_nOnlyDarkTomb) return true;
    if (a->m_nMapLevel != b->m_nMapLevel) return true;
    if (a->m_nDropRank != b->m_nDropRank) return true;
    if (a->m_globalDropBoxIds != b->m_globalDropBoxIds) return true;
    if (a->m_nLimitContent != b->m_nLimitContent) return true;
    if (a->m_bMapSearch != b->m_bMapSearch) return true;
    if (a->m_nFallDamage != b->m_nFallDamage) return true;
    if (a->m_nUseEPSkill != b->m_nUseEPSkill) return true;
    if (a->m_nUsePet != b->m_nUsePet) return true;
    if (a->m_nUseRidee != b->m_nUseRidee) return true;
    if (a->m_nUseOptimalHide != b->m_nUseOptimalHide) return true;
    if (a->m_nPkMode != b->m_nPkMode) return true;
    if (a->m_nAutoFindTaxiStation != b->m_nAutoFindTaxiStation) return true;
    if ((unsigned short)a->m_nEnterMinLevel != (unsigned short)b->m_nEnterMinLevel) return true;
    if ((unsigned short)a->m_nEnterMaxLevel != (unsigned short)b->m_nEnterMaxLevel) return true;
    if (a->m_nMassiveEventField != b->m_nMassiveEventField) return true;
    if (a->m_nRecoveryFullHP != b->m_nRecoveryFullHP) return true;
    if (a->m_enteranceBuffIds != b->m_enteranceBuffIds) return true;
    if (reinterpret_cast<const std::vector<unsigned short>&>(a->m_enteranceBuffLevels) != reinterpret_cast<const std::vector<unsigned short>&>(b->m_enteranceBuffLevels)) return true;
    if (a->m_nEnterAdminLevel != b->m_nEnterAdminLevel) return true;
    if (a->m_nChannelGroupId != b->m_nChannelGroupId) return true;
    if (a->m_nWebFinder != b->m_nWebFinder) return true;
    if (a->m_nCashTaxiNotDeparture != b->m_nCashTaxiNotDeparture) return true;
    if (a->m_nCashTaxiNotDestination != b->m_nCashTaxiNotDestination) return true;
    if (a->m_nCashCallMedicProhibit != b->m_nCashCallMedicProhibit) return true;
    if (a->m_nCashCallMarketProhibit != b->m_nCashCallMarketProhibit) return true;
    if (a->m_nRecallOtherUserProhibit != b->m_nRecallOtherUserProhibit) return true;
    if (a->m_nCheckFly != b->m_nCheckFly) return true;
    if (a->m_nCheckClimb != b->m_nCheckClimb) return true;
    if (a->m_nLimitMove != b->m_nLimitMove) return true;
    if (a->m_nCheckPartyObserve != b->m_nCheckPartyObserve) return true;
    if (a->m_nDoNotRevivalHere != b->m_nDoNotRevivalHere) return true;
    if (a->m_fCubeSkillIntervalTime != b->m_fCubeSkillIntervalTime) return true;
    if (a->m_nSkillUseDisableMask != b->m_nSkillUseDisableMask) return true;
    if (a->m_nInfinityMeratRevival != b->m_nInfinityMeratRevival) return true;
    if (a->m_nExploreType != b->m_nExploreType) return true;
    if (a->m_nTutorialType != b->m_nTutorialType) return true;
    if (a->m_unk_148 /*GMS2 m_propertyTags*/ != b->m_unk_148 /*GMS2 m_propertyTags*/) return true;
    if (a->m_nRequireQuest != b->m_nRequireQuest) return true;
    if (a->m_bMinimapPing != b->m_bMinimapPing) return true;
    if (a->m_bPopupMenu != b->m_bPopupMenu) return true;
    if (a->m_bGemSystem != b->m_bGemSystem) return true;
    if (a->m_fCameraHAngle != b->m_fCameraHAngle) return true;
    if (a->m_nCapacity != b->m_nCapacity) return true;
    if (reinterpret_cast<const efd::Point3&>(a->m_vecDummyTargetPos) != reinterpret_cast<const efd::Point3&>(b->m_vecDummyTargetPos)) return true;
    if (FUN_140a56f50(&a->m_vecUnk17c, &b->m_vecUnk17c)) return true;
    if (a->m_nBgmId != b->m_nBgmId) return true;
    if (a->m_nBgmParam != b->m_nBgmParam) return true;
    if (a->m_fBgmValue != b->m_fBgmValue) return true;
    if (a->m_nBossBgmId != b->m_nBossBgmId) return true;
    if (a->m_nBossBgmParam != b->m_nBossBgmParam) return true;
    if (a->m_fBossBgmValue != b->m_fBossBgmValue) return true;
    if (a->m_strEnterSystemSound != b->m_strEnterSystemSound) return true;
    if (a->m_strBgMask != b->m_strBgMask) return true;
    if (a->m_strBgDay != b->m_strBgDay) return true;
    if (a->m_nVScroll != b->m_nVScroll) return true;
    if (a->m_nHScroll != b->m_nHScroll) return true;
    if (a->m_nUseEffLight != b->m_nUseEffLight) return true;
    if (a->m_nFieldName != b->m_nFieldName) return true;
    if (a->m_nEffectLOD != b->m_nEffectLOD) return true;
    if (a->m_nInstancingGrid != b->m_nInstancingGrid) return true;
    if (a->m_strMapEffectId != b->m_strMapEffectId) return true;
    if (a->m_bFastGlow != b->m_bFastGlow) return true;
    if (a->m_nFastShimmer != b->m_nFastShimmer) return true;
    if (a->m_nGlobalNameTag != b->m_nGlobalNameTag) return true;
    if (a->m_nShowHitEffect != b->m_nShowHitEffect) return true;
    if (a->m_nApplyCameraOption != b->m_nApplyCameraOption) return true;
    if (a->m_fCameraExtraDistance != b->m_fCameraExtraDistance) return true;
    if (a->m_bNoSkipFrame != b->m_bNoSkipFrame) return true;
    if (a->m_fFov != b->m_fFov) return true;
    if (a->m_nUseDummyTarget != b->m_nUseDummyTarget) return true;
    if (a->m_bUnk1fc != b->m_bUnk1fc) return true;
    if (a->m_bFog != b->m_bFog) return true;
    if (a->m_nFogColor != b->m_nFogColor) return true;
    if (a->m_fFogNear != b->m_fFogNear) return true;
    if (a->m_fFogFar != b->m_fFogFar) return true;
    if (a->m_bHeightFog != b->m_bHeightFog) return true;
    if (a->m_nHeightFogColor != b->m_nHeightFogColor) return true;
    if (a->m_fHeightFogUpper != b->m_fHeightFogUpper) return true;
    if (a->m_fHeightFogLower != b->m_fHeightFogLower) return true;
    if (a->m_fHeightFogPercentage != b->m_fHeightFogPercentage) return true;
    if (a->m_bHdr != b->m_bHdr) return true;
    if (a->m_fHdrThreshold != b->m_fHdrThreshold) return true;
    if (a->m_fHdrOffset != b->m_fHdrOffset) return true;
    if (a->m_fHdrMiddleGray != b->m_fHdrMiddleGray) return true;
    if (a->m_fHdrBloomScale != b->m_fHdrBloomScale) return true;
    if (a->m_fHdrGlowScale != b->m_fHdrGlowScale) return true;
    if (a->m_bUnk238 != b->m_bUnk238) return true;
    if (a->m_fCameraDistance != b->m_fCameraDistance) return true;
    if (a->m_fCameraVAngle != b->m_fCameraVAngle) return true;
    if (a->m_fZoomOutHeightOffset != b->m_fZoomOutHeightOffset) return true;
    if (a->m_fZoomInHeightOffset != b->m_fZoomInHeightOffset) return true;
    if (a->m_bUseFileSetting != b->m_bUseFileSetting) return true;
    if (a->m_fShadowIntensity != b->m_fShadowIntensity) return true;
    if (a->m_fShadowSimple != b->m_fShadowSimple) return true;
    if (a->m_nShadowOptionHighLevel != b->m_nShadowOptionHighLevel) return true;
    return false;
}

#ifndef MS2_GMS2
// @0x140a55460
MS2Ptr<CFieldDataCli> CFieldDataCli::Find(int fieldId)
{
    return MS2Ptr<CFieldDataCli>(dynamic_cast<CFieldDataCli*>((CFieldData*)CFieldData::FindField(fieldId)));
}

// @0x140a55500
bool CFieldDataCli::vfunc_1(TiXmlElement* node)
{
    if (!CFieldData::vfunc_1(node))
        return false;
    TiXmlElement* pUi = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("ui"));
    if (pUi) {
        XmlGetAttr((class TiXmlElement*)(pUi), "bgMask", m_strBgMask);
        XmlGetAttr((class TiXmlElement*)(pUi), "vscroll", m_nVScroll);
        XmlGetAttr((class TiXmlElement*)(pUi), "hscroll", m_nHScroll);
        XmlGetAttr((class TiXmlElement*)(pUi), "useEffLight", m_nUseEffLight);
        XmlGetAttr((class TiXmlElement*)(pUi), "fieldName", m_nFieldName);
        XmlGetAttr((class TiXmlElement*)(pUi), "effectLOD", m_nEffectLOD);
        XmlGetAttr((class TiXmlElement*)(pUi), "instancingGrid", *(long*)&static_cast<int&>(m_nInstancingGrid));
        XmlGetAttr((class TiXmlElement*)(pUi), "fallDamage", m_nFallDamage);
        XmlGetAttr((class TiXmlElement*)(pUi), "useEPSkill", m_nUseEPSkill);
        XmlGetAttr((class TiXmlElement*)(pUi), "useRidee", m_nUseRidee);
        XmlGetAttr((class TiXmlElement*)(pUi), "usePet", m_nUsePet);
        XmlGetAttr((class TiXmlElement*)(pUi), "globalNameTag", m_nGlobalNameTag);
        XmlGetAttr((class TiXmlElement*)(pUi), "useOptimalHide", m_nUseOptimalHide);
        XmlGetAttr((class TiXmlElement*)(pUi), "showHitEffect", m_nShowHitEffect);
        XmlGetAttr((class TiXmlElement*)(pUi), "applyCameraOption", m_nApplyCameraOption);
        XmlGetAttr((class TiXmlElement*)(pUi), "cameraExtraDistance", m_fCameraExtraDistance);
        XmlGetAttr((class TiXmlElement*)(pUi), "isNoSkipFrame", m_bNoSkipFrame);
        XmlGetAttr((class TiXmlElement*)(pUi), "autoFindTaxiStation", m_nAutoFindTaxiStation);
        XmlGetAttr((class TiXmlElement*)(pUi), "mapEffectId", m_strMapEffectId);
    }
    TiXmlElement* pBgm = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("bgm"));
    if (pBgm) {
        XmlGetAttr((class TiXmlElement*)(pBgm), "id", m_nBgmId);
        XmlGetAttr((class TiXmlElement*)(pBgm), "param", m_nBgmParam);
        XmlGetAttr((class TiXmlElement*)(pBgm), "value", m_fBgmValue);
        XmlGetAttr((class TiXmlElement*)(pBgm), "boss", m_nBossBgmId);
        XmlGetAttr((class TiXmlElement*)(pBgm), "bossParam", m_nBossBgmParam);
        XmlGetAttr((class TiXmlElement*)(pBgm), "bossValue", m_fBossBgmValue);
        XmlGetAttr((class TiXmlElement*)(pBgm), "enterSystemSound", m_strEnterSystemSound);
    }
    TiXmlElement* pHdr = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("hdr"));
    if (pHdr) {
        m_bHdr = true;
        XmlGetAttr((class TiXmlElement*)(pHdr), "threshold", m_fHdrThreshold);
        XmlGetAttr((class TiXmlElement*)(pHdr), "offset", m_fHdrOffset);
        XmlGetAttr((class TiXmlElement*)(pHdr), "middlegray", m_fHdrMiddleGray);
        XmlGetAttr((class TiXmlElement*)(pHdr), "bloomscale", m_fHdrBloomScale);
        XmlGetAttr((class TiXmlElement*)(pHdr), "glowscale", m_fHdrGlowScale);
    }
    TiXmlElement* pCamera = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("camera"));
    if (pCamera) {
        XmlGetAttr((class TiXmlElement*)(pCamera), "distance", m_fCameraDistance);
        XmlGetAttr((class TiXmlElement*)(pCamera), "hangle", m_fCameraHAngle);
        XmlGetAttr((class TiXmlElement*)(pCamera), "vangle", m_fCameraVAngle);
        XmlGetAttr((class TiXmlElement*)(pCamera), "zoomOutHeightOffset", m_fZoomOutHeightOffset);
        XmlGetAttr((class TiXmlElement*)(pCamera), "zoomInHeightOffset", m_fZoomInHeightOffset);
        XmlGetAttr((class TiXmlElement*)(pCamera), "useFileSetting", m_bUseFileSetting);
        TiXmlElement* t = (TiXmlElement*)((class TiXmlElement*)(class TiXmlElement*)(pCamera))->Attribute("dummyTargetPos");
        if (t) {
            ParseVector3(FUN_140188f50(reinterpret_cast<char const *>(t), 0), reinterpret_cast<Vector3 *>(&m_vecDummyTargetPos));
        }
        TiXmlElement* t2 = (TiXmlElement*)((class TiXmlElement*)(class TiXmlElement*)(pCamera))->Attribute("usedummytarget");
        if (t2) {
            FUN_14028d1a0(FUN_140188f50(reinterpret_cast<char const *>(t2), 0), &m_nUseDummyTarget);
        }
    }
    TiXmlElement* pShadow = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("shadow"));
    if (pShadow) {
        XmlGetAttr((class TiXmlElement*)(pShadow), "intensity", m_fShadowIntensity);
        XmlGetAttr((class TiXmlElement*)(pShadow), "simpleshadow", m_fShadowSimple);
        FUN_140a56ad0(pShadow, "optionHighLevel", m_nShadowOptionHighLevel);
    }
    TiXmlElement* pFov = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("fov"));
    if (pFov) {
        XmlGetAttr((class TiXmlElement*)(pFov), "value", m_fFov);
    }
    TiXmlElement* pOptimize = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("optimize"));
    if (pOptimize) {
        XmlGetAttr((class TiXmlElement*)(pOptimize), "fastglow", m_bFastGlow);
        XmlGetAttr((class TiXmlElement*)(pOptimize), "fastshimmer", m_nFastShimmer);
    }
    LoadXBlock();
    return true;
}
#endif  // !MS2_GMS2


#ifdef MS2_GMS2
CStringW StringFormat(const wchar_t* pszFormat, const fmt::ArgList& args);
inline CStringW StringFormat(const wchar_t* pszFormat) { return StringFormat(pszFormat, fmt::ArgList()); }
#endif  // MS2_GMS2
// @0x140a55d20   (EH-less helper: fills a CStringW with the localized string 0x99d unless a flag is set)
int FUN_140a55d20(CFieldDataCli* self, CStringW* out)
{
    extern void* FUN_14025e7c0();
    extern CStringW GetStringCommon(int id);
#ifndef MS2_GMS2
    extern CStringW StringFormat(const wchar_t*);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode())
        return 1;
    if (self->m_nEnterAdminLevel > 0)
    {
        *out = StringFormat(GetStringCommon(0x99d));
        return 0;
    }
    return 1;
}

// @0x140a55df0   loads <minimap> into a new CMinimap owned by the record (the pointer is consumed)
int LoadMinimap(TiXmlElement* node, MS2Ptr<CFieldDataCli> sp)
{
    if (node) {
        FUN_140a56e70(&sp->m_spMinimap, new CMinimap());
        MS2Ptr<CMinimap> spMM(sp->m_spMinimap);
        TiXmlElement* cam = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("camera"));
        if (cam) {
            TiXmlElement* pos = (TiXmlElement*)((class TiXmlElement*)(class TiXmlElement*)(cam))->Attribute("position");
            if (pos) {
                D3DXVECTOR3 v;
                FUN_14028c2d0(FUN_140188f50(reinterpret_cast<char const *>(pos), 0), reinterpret_cast<efd::Point3 *>(&v.x));
                spMM->m_vecCamPos = NiPoint3(v.x, v.y, v.z);
            }
            TiXmlElement* rot = (TiXmlElement*)((class TiXmlElement*)(class TiXmlElement*)(cam))->Attribute("rotation");
            if (rot) {
                D3DXVECTOR3 v;
                FUN_14028c2d0(FUN_140188f50(reinterpret_cast<char const *>(rot), 0), reinterpret_cast<efd::Point3 *>(&v.x));
                spMM->m_vecCamRot = NiPoint3(v.x, v.y, v.z);
            }
        }
        TiXmlElement* fr = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("frustum"));
        if (fr) {
            XmlGetAttr((class TiXmlElement*)(fr), "left", spMM->m_frustum.m_fLeft);
            XmlGetAttr((class TiXmlElement*)(fr), "right", spMM->m_frustum.m_fRight);
            XmlGetAttr((class TiXmlElement*)(fr), "top", spMM->m_frustum.m_fTop);
            XmlGetAttr((class TiXmlElement*)(fr), "bottom", spMM->m_frustum.m_fBottom);
            XmlGetAttr((class TiXmlElement*)(fr), "near", spMM->m_frustum.m_fNear);
            XmlGetAttr((class TiXmlElement*)(fr), "far", spMM->m_frustum.m_fFar);
            const char* s = ((class TiXmlElement*)(class TiXmlElement*)(fr))->Attribute("ortho");
            if (s) {
                if (strcmp(s, "true") == 0)
                    spMM->m_frustum.m_bOrtho = true;
            }
        }
        TiXmlElement* sc = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("screen"));
        if (sc) {
            XmlGetAttr((class TiXmlElement*)(sc), "left", spMM->m_rcScreen.l);
            XmlGetAttr((class TiXmlElement*)(sc), "right", spMM->m_rcScreen.r);
            XmlGetAttr((class TiXmlElement*)(sc), "top", spMM->m_rcScreen.t);
            XmlGetAttr((class TiXmlElement*)(sc), "bottom", spMM->m_rcScreen.b);
        }
        TiXmlElement* im = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("image"));
        if (im) {
            if (spMM.get()) {
                spMM->m_strImageIcon = ((class TiXmlElement*)(class TiXmlElement*)(im))->Attribute("icon");
                spMM->m_strImageName = ((class TiXmlElement*)(class TiXmlElement*)(im))->Attribute("name");
            }
            XmlGetAttr((class TiXmlElement*)(im), "left", spMM->m_rcImage.l);
            XmlGetAttr((class TiXmlElement*)(im), "right", spMM->m_rcImage.r);
            XmlGetAttr((class TiXmlElement*)(im), "top", spMM->m_rcImage.t);
            XmlGetAttr((class TiXmlElement*)(im), "bottom", spMM->m_rcImage.b);
        }
        TiXmlElement* vis = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("visible"));
        if (vis) {
            const char* s1 = ((class TiXmlElement*)(class TiXmlElement*)(vis))->Attribute("mypc");
            if (s1) { if (strcmp(s1, "false") == 0) spMM->m_bVisibleMyPC = 0; }
            const char* s2 = ((class TiXmlElement*)(class TiXmlElement*)(vis))->Attribute("otherpc");
            if (s2) { if (strcmp(s2, "false") == 0) spMM->m_bVisibleOtherPC = 0; }
            const char* s3 = ((class TiXmlElement*)(class TiXmlElement*)(vis))->Attribute("portal");
            if (s3) { if (strcmp(s3, "false") == 0) spMM->m_bVisiblePortal = 0; }
            const char* s4 = ((class TiXmlElement*)(class TiXmlElement*)(vis))->Attribute("npc");
            if (s4) { if (strcmp(s4, "false") == 0) spMM->m_bVisibleNpc = 0; }
        }
        TiXmlElement* lim = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("limit"));
        if (lim) {
            const char* s = ((class TiXmlElement*)(class TiXmlElement*)(lim))->Attribute("scale");
            if (s) { if (strcmp(s, "false") == 0) spMM->m_bLimitScale = 0; }
        }
        TiXmlElement* zm = ((class TiXmlElement*)((class Unk_XmlNode*)(node))->FirstChild("edit"));
        if (zm) {
            XmlGetAttr((class TiXmlElement*)(zm), "zoomfactor", spMM->m_fZoomFactor);
        }
        return 1;
    }
    return 0;
}

// @0x140a56690   loads ./Data/Xml/MapXblock/<xblock>.xml (fog, heightfog, clientProperty, minimap)
bool CFieldDataCli::LoadXBlock()
{
    CString strPath;
    strPath.Format("./Data/Xml/MapXblock/%s.xml", (const char*)m_strXBlock);
    TiXmlDocument doc;
    if (((class Unk_140166420*)GetFileSystem())->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* root = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (root == 0)
        return false;
    TiXmlElement* fog = ((class TiXmlElement*)((class Unk_XmlNode*)(root))->FirstChild("fog"));
    if (fog) {
        m_bFog = true;
        const char* c = ((class TiXmlElement*)(class TiXmlElement*)(fog))->Attribute("color");
        if (c) {
            m_nFogColor = FUN_14028c0d0(CString(c));
        }
        XmlGetAttr((class TiXmlElement*)(fog), "near", m_fFogNear);
        XmlGetAttr((class TiXmlElement*)(fog), "far", m_fFogFar);
    }
    TiXmlElement* hf = ((class TiXmlElement*)((class Unk_XmlNode*)(root))->FirstChild("heightfog"));
    if (hf) {
        m_bHeightFog = true;
        const char* c = ((class TiXmlElement*)(class TiXmlElement*)(hf))->Attribute("color");
        if (c) {
            m_nHeightFogColor = FUN_14028c0d0(CString(c));
        }
        XmlGetAttr((class TiXmlElement*)(hf), "upper", m_fHeightFogUpper);
        XmlGetAttr((class TiXmlElement*)(hf), "lower", m_fHeightFogLower);
        XmlGetAttr((class TiXmlElement*)(hf), "percentage", m_fHeightFogPercentage);
    } else {
        m_bHeightFog = false;
        m_nHeightFogColor = 0;
        m_fHeightFogUpper = 0;
        m_fHeightFogLower = -500.0f;
        m_fHeightFogPercentage = 100.0f;
    }
    TiXmlElement* cp = ((class TiXmlElement*)((class Unk_XmlNode*)(root))->FirstChild("clientProperty"));
    if (cp) {
        XmlGetAttr((class TiXmlElement*)(cp), "bgDay", m_strBgDay);
    }
    LoadMinimap(((class TiXmlElement*)((class Unk_XmlNode*)(root))->FirstChild("minimap")), MS2Ptr<CFieldDataCli>(this));
    return true;
}

// @0x140a56ad0
int FUN_140a56ad0(TiXmlElement* node, const char* name, int& out)
{
    // the tinyxmlhelper.h enum reader's compile-time-false type guard (ASSERT(FALSE) of its line 231)
    if (false)
    {
        (void)((!!(FALSE)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\tinyxmlhelper.h", 231), 0));
        return 2;
    }
    int v = 0;
    int r = XmlQuery((class TiXmlElement*)(node), name, v);
    if (r != 0)
        return r;
    out = v;
    return r;
}

// @0x140a56e70
MS2Ptr<CMinimap>* FUN_140a56e70(MS2Ptr<CMinimap>* self, CMinimap* p)
{
    struct Raw { void* u; CMinimap* p; };
    MS2Ptr<CMinimap> tmp(p);
    CMinimap* t = ((Raw*)self)->p;
    ((Raw*)self)->p = ((Raw*)&tmp)->p;
    ((Raw*)&tmp)->p = t;
    return self;
}

// @0x140a56c20
CMinimap::CMinimap()
    : m_rcImage(0, 0, 0, 0), m_rcScreen(0, 0, 0, 0), m_frustum(0)
{
    m_bVisibleMyPC = 1;
    m_bVisibleOtherPC = 1;
    m_bVisiblePortal = 1;
    m_bVisibleNpc = 1;
    m_bLimitScale = 1;
    m_fZoomFactor = 1.0f;
    // assigning efd::Point3::ZERO makes an implicit NiPoint3 conversion temp (0x14027dcf0)
    m_vecCamPos = efd::Point3::ZERO;
    m_vecCamRot = efd::Point3::ZERO;
}

// @0x140a56db0
Unk_Vec3Cli::Unk_Vec3Cli(float x, float y, float z) : Unk_Vec3f(x, y, z) {}

// MS2-PIN: ??1CMinimap@@UEAA@XZ 0x140a56e30 ; implicit virtual dtor (no vptr reset, like the exe)

// @0x140a56ee0
bool FUN_140a56ee0(const Unk_Vec3Cli* a, const Unk_Vec3Cli* b)
{
    return a->x == b->x && a->y == b->y && a->z == b->z;
}

// @0x140a56f50
bool FUN_140a56f50(const Unk_Vec3Cli* a, const Unk_Vec3Cli* b)
{
    return !FUN_140a56ee0(a, b);
}
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142c9f4f0-0x142c9f520 .text$yd

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
#include "hook/ms2hook.h"
MS2_REPLACE(0x140a545d0, FUN_140a545d0, 3707, 0xDC1BDE1E);
#ifndef MS2_GMS2
MS2_REPLACE_METHOD(0x140a55500, CFieldDataCli, vfunc_1, 2065, 0x80291AF9);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
MS2_REPLACE(0x140a55d20, FUN_140a55d20, 190, 0x3768CF2B);
MS2_REPLACE_METHOD(0x140a56690, CFieldDataCli, LoadXBlock, 1079, 0x996652D0);
MS2_REPLACE(0x140a56ad0, FUN_140a56ad0, 131, 0x79F34C34);
MS2_REPLACE(0x140a56e70, FUN_140a56e70, 97, 0x97AA0EFC);
MS2_REPLACE(0x140a56ee0, FUN_140a56ee0, 100, 0x40E619D7);
MS2_REPLACE(0x140a56f50, FUN_140a56f50, 64, 0xF740D9EC);

