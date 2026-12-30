// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The fishing manager: the fishing cubes and fishes of the
// current spot (packet 0x73), the cast / bite / catch flow of the local player, auto fishing, the fishing line of the
// guide object (Unk_FishLine, CFishingGuideObject + 0xda8) and the catch statistics of a session.
// MS2-UNIT: ?\fishingmanager.cpp
// MS2-RANGE: 0x140cd7e40-0x140ce27f0 .text$mn
// MS2-RANGE: 0x1400d08a0-0x1400d0b50 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??C?$MS2Ptr@VCFishCube@@@@QEBAPEAVCFishCube@@XZ 0x140cd8c10 ; unique
// MS2-PIN: ??$Unk_FmGetDialog@VUIFishingBookDialog@@@@YAPEAVUIFishingBookDialog@@W4eUIClassID@@@Z 0x140cdecd0 ; prop
// MS2-PIN: ??$Unk_FmGetDialog@VUIFishingFloatDialog@@@@YAPEAVUIFishingFloatDialog@@W4eUIClassID@@@Z 0x140cded70 ; unique
// MS2-PIN: ??$Unk_FmGetDialog@VUISystemShopDialog@@@@YAPEAVUISystemShopDialog@@W4eUIClassID@@@Z 0x140cdee10 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x140cdf140 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCFish@@@@QEAA@AEBV0@@Z 0x140cdf210 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFish@@@@QEAA@PEAVCFish@@@Z 0x140cdf270 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFish@@@@QEAA@XZ 0x140cdf2a0 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFishCube@@@@QEAA@AEBV0@@Z 0x140cdf2f0 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFishCube@@@@QEAA@PEAVCFishCube@@@Z 0x140cdf350 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFishCube@@@@QEAA@XZ 0x140cdf380 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFishSimulteData@@@@QEAA@PEAVCFishSimulteData@@@Z 0x140cdf3e0 ; prop
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$MS2Ptr@VCFishCube@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCFishCube@@@@@3@@ATL@@IEAA@I@Z 0x140cdf590 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$MS2Ptr@VCFish@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCFish@@@@@3@@ATL@@IEAA@I@Z 0x140cdf5d0 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCFishSimulteData@@@@V?$CElementTraits@V?$MS2Ptr@VCFishSimulteData@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCFishSimulteData@@@@_K@Z 0x140cdf960 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCFish@@@@QEBAPEAVCFish@@XZ 0x140cdf9a0 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCFishData@@@@QEBAPEAVCFishData@@XZ 0x140cdf9b0 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCFishingSpotData@@@@QEBAPEAVCFishingSpotData@@XZ 0x140cdf9c0 ; unique
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCFish@@@@V?$CElementTraits@V?$MS2Ptr@VCFish@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCFish@@@@@Z 0x140cdfbb0 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCFishSimulteData@@@@V?$CElementTraits@V?$MS2Ptr@VCFishSimulteData@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCFishSimulteData@@@@@Z 0x140cdfc60 ; prop
// MS2-PIN: ?GetNode@?$CAtlMap@IV?$MS2Ptr@VCFishCube@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCFishCube@@@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x140ce0390 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VCFish@@@@V?$CElementTraits@V?$MS2Ptr@VCFish@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x140ce0730 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VCFishSimulteData@@@@V?$CElementTraits@V?$MS2Ptr@VCFishSimulteData@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x140ce08d0 ; prop
// MS2-PIN: ?IsAutoFishing@CFishingManager@@QEAAHXZ 0x140ce0cb0 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VCFish@@@@@ATL@@SAXPEAV?$MS2Ptr@VCFish@@@@0_K@Z 0x140ce18a0 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VCFishSimulteData@@@@@ATL@@SAXPEAV?$MS2Ptr@VCFishSimulteData@@@@0_K@Z 0x140ce18e0 ; prop
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140ce25a0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140ce2600 ; unique
// MS2-PIN: ??$Call@VCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x140ce2630 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCFishingManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140ce2670 ; unique
// MS2-PINS-END tplpin
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders"); their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\fishingmanager.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <egf/Entity.h>
#include <egf/FlatModel.h>
#include <atlfile.h>
#include <efd/IBase.h>
#include <efd/SmartPointer.h>
#include <NiNode.h>
#include <NiTransform.h>

#include "ms2/placeholder/fishingmanager.h"

#include "ms2/client/ms2/cubecraft_1.h"
#include "ms2/client/ms2/cubeguide.h"
#include "ms2/client/ms2/fishcube.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/cube.h"
#include "ms2/client/ms2/uicastingbar.h"
#include "ms2/client/ms2/uirewardnotify.h"  // C3: UIRewardNotify (the fish guide calls)
#include "ms2/placeholder/cguidemanager.h"  // C3: CGuideManager::AddTrigger
#include "ms2/commonfiles/masterytable.h"  // C3: CMasteryTable::Grade/MaxGrade
#include "ms2/client/ms2/additionalclilist.h"  // C3: AdditionalCliList::FUN_140970020
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uisystemshopdialog.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/effectparam.h"
#include "ms2/commonfiles/fishsimultedata.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/client/ms2/statefishingdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifndef MS2_GMS2
extern template class MS2Ptr<CItem>;
extern template class MS2Ptr<CItemData>;
extern template class MS2Ptr<UIObject>;
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// ---- statics (the .di of this unit constructs them in this order) ----
static CString s_strCursorSound("System_Fishing_Cursor_01");
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/uichatballoon_ptr.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/commonfiles/additionalactionadditional.h"   // C3: AdditionalLevelData
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager
#include "ms2/commonfiles/ugcbuildvalidator.h"  // C3: Unk_CubePoint
// MS2-PIN: ??__Es_pointer1401cd100@@YAXXZ 0x1400d09f0
static CString s_strFailSound("System_Fishing_Fail");
static CString s_strGreatSuccessSound("System_Fishing_Great_Success");
static CString s_strStartSound("System_Fishing_Start");
static CString s_strSuccessSound("System_Fishing_Success");
static CString s_strThrowSound("System_Fishing_Throw");

// ---- unit-local placeholders ----
using ATL::CAtlArray;

// The global name table (effect / sound file names; GetCommonResource).
struct Unk_FmNames
{
    char m_pad_00[0x3f8];
    CString m_strLineGuide1;                                // +0x3f8 the line guide model (mode 1)
    CString m_strLineGuide0;                                // +0x400 the line guide model (mode 0)
    CString m_strSplashEffect;                              // +0x408
    char m_pad_410[0x10];
    CString m_strCubeMarkEffect;                            // +0x420
    char m_pad_428[0x20];
    CString m_aStrSizeEffect[4];                            // +0x448 the effect of a caught size class
};
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource

// The cube map service (efd class id 0x06100017).
class Cube;
class CubeMapInformationService : public efd::ISystemService
{
public:
    Vector3 FUN_1410b7ba0(Vector3 kFrom, Vector3 kTo, float fStep, Vector3* pOut, int bSnap);
    Vector3 GetCellPosition(Vector3 kPos, Vector3* pOut);   // the cell position of a point
    Cube* GetCubeAtCell(Unk_Int3 kCell);                    // the cube at a cell
};
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
template <> MS2Ptr<Cube>::MS2Ptr(Cube* p /*GMS2 p, int bAddRef*/);                  // 0x140884fb0
extern template class MS2Ptr<Cube>;

// Grid helpers.
int FUN_1408a13d0(NiPoint3 kPos);                           // the grid cell key of a point
Unk_Int3 FUN_1408a1430(NiPoint3 kPos);                      // the grid cell of a point
Unk_Int3 FUN_1408a0400(int nKey);                           // the grid cell of a key
efd::Point3 FUN_1408a15b0(Unk_Int3 kCell, efd::Point3& kOffset);     // the cell centre

// The local player with the members this unit calls.
class Unk_FmPC : public MyPC
{
public:
};
class Unk_FmWorld : public WorldService
{
public:
    Unk_FmPC* GetLocalPlayer();                              // the local player
};
class CFieldData   // C3: member view for the former free stand-ins
{
public:
    static bool FUN_140374410(int);
};

// The player's buffs.

// The effect manager.
void FUN_140a332d0(NiTransform* pXform);                    // NiTransform()

// Sounds.
int PlaySystemSound(const CString& strSound, const CString& strArg);

// UI.
class Unk_FmCastingBar : public UICastingBar
{
public:
};
class UICastingBar* GetCastingBar(int);   // C3: was GetCastingBar
class UIFishingBookDialog : public UIDialog { public: void RefreshCurrentTab(); };
class UIFishingFloatDialog : public UIDialog { public: void SetFishInfo(MS2Ptr<CFishCube> cube); int GetResult(); };
class Unk_FmFishGuide;
class UIRewardNotify* FindRewardNotify(int);   // C3: was FindRewardNotify
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0

// Notices.
void FUN_141275260(int nMsgId, int a, int b);
void ShowSystemNotice(const CStringW& strText, int a, int b);
void FUN_1412751b0(const CStringW& strText, int nType);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringByKey(CStringW strKey);
#include "ms2/placeholder/blockformat.h"   // C3: BlockFormat<...> over FUN_14028dee0 by its real name (was BlockFormat(int, const ArgList&))
#include "ms2/placeholder/formatstringid.h"   // C3: FormatStringId<...> over FUN_14028dee0 by its real name (was FormatStringId(int, const ArgList&))
class Unk_MData* FUN_1409670c0();   // C3: was FUN_1409670c0
CStringW FUN_14016a730(const char* sz, int nCodePage);      // CString -> CStringW
CString FUN_140390ea0(const wchar_t* sz, int nCodePage);    // CStringW -> CString
int GetRandomRange(int, int);   // C3: was GetRandomRange
CStringW FUN_14028dfa0(const CStringW& key, const fmt::ArgList& args);
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)
CStringW FUN_14028dee0(int nId, const fmt::ArgList& args);
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
int GetServerTick();   // C3: was FUN_141472bc0

// The item helpers.
bool /*GMS2 int*/ FUN_14053f8c0(unsigned int);   // C3: was FUN_14053f8c0
bool FUN_14053f900(unsigned int);   // C3: was FUN_14053f900
#ifndef MS2_GMS2
#else   // MS2_GMS2
int IsMoneyOrExpItem(unsigned nItemId);
#endif  // !MS2_GMS2
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
void FUN_140ad4440(void* pHit);

void FUN_140710590(COutPacket& pkt);
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
extern Unk_Inventory g_143ab2a90;
extern int DAT_143ab2914;                                   // the account's GM level

// The fishing line is Unk_FishLine of cubecraft_1.h (CFishingGuideObject + 0xda8); its members are defined below.
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//

// @0x140ce02b0
static Unk_FishLine* GetFishLine(CFishingGuideObject* pGuide)
{
    return &pGuide->m_fishLine;
}

// ---- template glue first emitted here ----

// MS2-PIN: ??_7CFishingManager@@6B?$TSingleton@VCFishingManager@@@@@ 0x142e1eb28

template <class T> T* Unk_FmGetDialog(eUIClassID nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> obj = TSingleton<CUIService>::GetInstance()->FindObject(nId);
        if (obj.get())
            return dynamic_cast<T*>(obj.operator->());
    }
    return 0;
}

// ---- Unk_FishLine ----

// @0x140cd7e40
Unk_FishLine::~Unk_FishLine()
{
    Destroy();
    m_pOwner = 0;
    m_pGuide = 0;
}

// @0x140cd7eb0
void Unk_FishLine::CreateGuide(int nKind, efd::Point3 kPos)
{
    CString strModel = nKind ? ((struct Unk_FmNames*)GetCommonResource())->m_strLineGuide1 : ((struct Unk_FmNames*)GetCommonResource())->m_strLineGuide0;
    CNifCubeGuide* pGuide = new CNifCubeGuide();
    if (pGuide->LoadAsset(CString(strModel)) == 0)
        return;
    NiNode* pRoot = TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/->GetLeastLoadedRoot();
    if (pRoot == 0)
        return;
    ReleaseGuide();
    pGuide->vfunc_10(pRoot, 0);
#ifndef MS2_GMS2
    NiPoint3 kAt = reinterpret_cast<NiPoint3&>(kPos);
    pGuide->vfunc_2(kAt);
#else   // MS2_GMS2
    pGuide->vfunc_2(NiPoint3(reinterpret_cast<NiPoint3&>(kPos)));
#endif  // !MS2_GMS2
    m_pGuide = pGuide;
    m_nKind = nKind;
    m_waitTimer.Start(1000);
}

// @0x140cd8080
void Unk_FishLine::Destroy()
{
    ReleaseGuide();
    if (m_nEffect != 0)
    {
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
    }
}
MS2_REPLACE_METHOD(0x140CD8080, Unk_FishLine, Destroy, 68, 0x785D1C07);

// The out-of-line ease of the fly-to-landing timer (clamped 0..1, sqrt(1 - (t - 1)^2)); the exe emits it as a
// lambda's operator(), shared by the transition / scale / cube-craft users of the same helper.
struct Unk_EaseOut { float Evaluate(float t); };

// @0x140cd8c20
float Unk_EaseOut::Evaluate(float t)
{
    if (t < 0.0f)
        return 0.0f;
    if (1.0f < t)
        return 1.0f;
    return sqrt(1.0f - (t - 1.0f) * (t - 1.0f));
}


#ifdef MS2_GMS2
// The cube service of the framework, looked up in place.
static __forceinline CubeMapInformationService* CubeMapServiceHere()
{
    const Unk_GmsServiceManager* pManager = *reinterpret_cast<const Unk_GmsServiceManager* const*>(&egf::g_bapiContext);
    Unk_GmsService* pService = pManager->GetSystemService(0x6100017);
    void* pValue = 0;
    if (pService != 0 && pService->TypeCast(0x6100017, &pValue))
        return static_cast<CubeMapInformationService*>(pValue);
    return 0;
}
// FUN_140cd8630 and FUN_140cd85e0 expanded in the update.
static __forceinline efd::Point3 GuideCellPosHere(Unk_FishLine* p)
{
    if (p->m_pGuide == 0)
        return efd::Point3::ZERO;
    efd::Point3 kPos = p->m_pGuide->vfunc_3() - efd::Point3(0.0f, 0.0f, 75.0f);
    p->SnapToCell(kPos);
    return kPos;
}
static __forceinline int GuideCellHere(Unk_FishLine* p)
{
    return FUN_1408a13d0(*reinterpret_cast<const NiPoint3*>(&static_cast<const efd::Point3&>(GuideCellPosHere(p))));
}
#endif  // MS2_GMS2
// @0x140cd80d0
void Unk_FishLine::Update()
{
    if (m_pGuide == 0 || m_pOwner == 0)
        return;
    if (m_flyTimer.IsRunning() != 0 || m_flyTimer.IsExpired() != 0)
    {
        Unk_EaseOut ease;
        float fEase = ease.Evaluate(m_flyTimer.GetRatio());
        efd::Point3 kDelta = m_kLanding - m_kTarget;
        float fLength = kDelta.Length();
        kDelta.Unitize();
        efd::Point3 kNow = m_kTarget + kDelta * fEase * fLength;
        NiPoint3 kAt = *reinterpret_cast<const NiPoint3*>(&kNow);
        m_pGuide->vfunc_2(kAt);
        if (m_flyTimer.IsExpired() != 0)
        {
            m_flyTimer.Reset();
            FUN_140cd8740(kNow);
            FUN_140cd89c0(kNow);
#ifndef MS2_GMS2
            MS2Ptr<CFishCube> cube = TSingleton<CFishingManager>::GetInstance()->FindCube(FUN_140cd85e0());
#else   // MS2_GMS2
            MS2Ptr<CFishCube> cube = TSingleton<CFishingManager>::GetInstance()->FindCube(GuideCellHere(this));
#endif  // !MS2_GMS2
            if ((cube.get() ? true : false) && m_pOwner != 0)
                m_pOwner->FUN_1410a4d30(cube.get());
        }
    }
    else
    {
#ifndef MS2_GMS2
        efd::SmartPointer<CubeMapInformationService> spCubeMap = ((class CubeMapInformationService*)egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
#else   // MS2_GMS2
        efd::SmartPointer<CubeMapInformationService> spCubeMap = CubeMapServiceHere();
#endif  // !MS2_GMS2
        efd::Point3 kHit;
        efd::Point3 kCell;
        spCubeMap->FUN_1410b7ba0(*reinterpret_cast<const Vector3*>(&static_cast<const NiPoint3&>(m_pOwner->vfunc_18())),
            *reinterpret_cast<const Vector3*>(&static_cast<const NiPoint3&>(m_pOwner->vfunc_20())), 10.0f,
            reinterpret_cast<Vector3*>(&kHit), 0);
        spCubeMap->GetCellPosition(reinterpret_cast<Vector3&>(kHit), reinterpret_cast<Vector3*>(&kCell));
        if (kCell != static_cast<const efd::Point3&>(m_pGuide->vfunc_3()))
        {
            m_flyTimer.Start(200);
            m_kTarget = static_cast<const efd::Point3&>(m_pGuide->vfunc_3());
            m_kLanding = kCell;
            PlaySystemSound(s_strCursorSound, "");
            m_waitTimer.Start(1000);
        }
    }
}

// @0x140cd85b0
int Unk_FishLine::IsWaitTimerExpired()
{
    return m_waitTimer.IsExpired();
}
MS2_REPLACE_METHOD(0x140CD85B0, Unk_FishLine, IsWaitTimerExpired, 31, 0x3385E2D8);

// @0x140cd85e0
int /*GMS2 __declspec(noinline) int*/ Unk_FishLine::FUN_140cd85e0()
{
    return FUN_1408a13d0(*reinterpret_cast<const NiPoint3*>(&static_cast<const efd::Point3&>(FUN_140cd8630())));
}
MS2_REPLACE_METHOD(0x140CD85E0, Unk_FishLine, FUN_140cd85e0, 61, 0xB115E804);

// @0x140cd8630
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
efd::Point3 Unk_FishLine::FUN_140cd8630()
{
    if (m_pGuide == 0)
        return efd::Point3::ZERO;
    efd::Point3 kPos = m_pGuide->vfunc_3() - efd::Point3(0.0f, 0.0f, 75.0f);
    SnapToCell(kPos);
    return kPos;
}

// @0x140cd8740
void Unk_FishLine::FUN_140cd8740(efd::Point3 kPos)
{
    if (m_nEffect != 0)
    {
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
    }
    efd::Point3 kBelow = kPos - efd::Point3(0.0f, 0.0f, 75.0f);
    NiTransform kXform;
    ((efd::Matrix3*)(class NiMatrix3*)(&kXform.m_Rotate))->MakeIdentity();
    kXform.m_fScale = 1.0f;
    NiPoint3 kTranslate(kBelow);
    kXform.m_Translate = static_cast<NiPoint3&&>(kTranslate);
    MS2Ptr<CFishCube> cube = TSingleton<CFishingManager>::GetInstance()->FindCube(FUN_1408a13d0(reinterpret_cast<NiPoint3&>(kBelow)));
    if (cube.get() != 0)
    {
        CFishCube* pCube = cube.operator->();
        CFishDataPtr fish = TSingleton<CFishingTable>::GetInstance()->GetFish(pCube->m_a);
        if (fish.IsNull())
            return;
        CFishCube* pCube2 = cube.operator->();
        int nClass = (int)fish->GetSizeClass(pCube2->m_b);
        if (nClass != 4)
        {
            NoticeMessage kTarget;
            ((Unk_EffectTarget&)(kTarget)).m_strName = ((struct Unk_FmNames*)GetCommonResource())->m_aStrSizeEffect[nClass];
            ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
            ((Unk_EffectTarget&)(kTarget)).m_unk_20 = &kXform;
            m_nEffect = TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/->FUN_1411a49c0((Unk_EffectTarget&)(kTarget));
        }
    }
}

// @0x140cd89c0
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
void Unk_FishLine::FUN_140cd89c0(efd::Point3 kPos)
{
    efd::Point3 kBelow = kPos - efd::Point3(0.0f, 0.0f, 75.0f);
    int nKind = TSingleton<CFishingManager>::GetInstance()->FUN_140cdb110(kBelow);
    if (nKind != m_nKind)
    {
        CreateGuide(nKind, kPos);
        m_nKind = nKind;
    }
}

// @0x140cd8a90
void Unk_FishLine::ReleaseGuide()
{
    if (m_pGuide != 0)
    {
        m_pGuide->vfunc_11();
        delete m_pGuide;
        m_pGuide = 0;
    }
}
MS2_REPLACE_METHOD(0x140CD8A90, Unk_FishLine, ReleaseGuide, 131, 0xE3D986D7);

// @0x140cd8b20
void Unk_FishLine::SnapToCell(efd::Point3 kPos)
{
    Unk_Int3 kCell = FUN_1408a1430(reinterpret_cast<NiPoint3&>(kPos));
    kPos.x = (float)kCell.x * 150.0f;
    kPos.y = (float)kCell.y * 150.0f;
    kPos.z = (float)kCell.z * 150.0f;
}
MS2_REPLACE(0x140CD8B20, Unk_FishLine::SnapToCell, 124, 0x5088FE3E);

// @0x140cd8d50
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// ---- Unk_FishRecord ----

// @0x140cd8e70
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
void Unk_FishRecord::AddAttempt(unsigned nFishId, int bSuccess)
{
    if (m_bOff != 0)
        return;
    m_nTry++;
    if (bSuccess != 0)
    {
        m_nSuccess++;
        int nCount = 0;
        m_counts.Lookup(nFishId, nCount);
        nCount++;
        m_counts.SetAt(nFishId, nCount);
    }
}

// @0x140cd8f10
void Unk_FishRecord::Reset()
{
    m_bOff = 0;
    m_nTry = 0;
    m_nSuccess = 0;
    m_counts.RemoveAll();
}
MS2_REPLACE_METHOD(0x140CD8F10, Unk_FishRecord, Reset, 66, 0xBD312399);

__int64 GetServerTime();                                    // now

// @0x140cd8f60
CString Unk_FishRecord::WriteRecordFile()
{
    CMsTime kNow(GetServerTime());
    int nMinute = kNow.GetMinute();
    int nHour = kNow.GetHour();
    CString strFile = StringFormat(".\\log\\client\\fishRecord_{0:02d}{1:02d}.txt", nHour, nMinute);
    ATL::CAtlFile file;
    file.Create(strFile, 0x40000000, 3, 2, 0x80, 0, 0);
    CString strText;
    strText += FUN_140390ea0(StringFormat(L"TryCount : {0}\r\n", m_nTry), 0);
    strText += FUN_140390ea0(StringFormat(L"SuccessCount : {0}\r\n", m_nSuccess), 0);
    strText += FUN_140390ea0(L"\r\nidCount\r\n", 0);
    for (POSITION pos = m_counts.GetStartPosition(); pos != 0; m_counts.GetNext(pos))
    {
        strText += FUN_140390ea0(StringFormat(L"{0} {1}[{2}]\r\n", m_counts.GetKeyAt(pos), m_counts.GetValueAt(pos),
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1d, m_counts.GetKeyAt(pos))), 0);
    }
    file.Write((const char*)strText, strText.GetLength(), (DWORD*)0);
    file.Close();
    return strFile;
}

// ---- CFishingManager ----

// @0x140cd9400
CFishingManager::CFishingManager()
{
    m_bFishing = 0;
    m_nBiteEnd = 0;
    m_bGreat = 0;
    m_nReelSound = 0;
    m_uidRod = 0;
    m_bAutoFishing = 0;
    m_nAutoCount = 0;
    m_nBaitId = 0;
    m_bCountdown = 0;
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyChangeBuff"),
        Delegate<void(NotifyObject*)>(this, &CFishingManager::OnNotifyChangeBuff));
}

// @0x140cd96c0
CFishingManager::~CFishingManager()
{
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyChangeBuff"),
        Delegate<void(NotifyObject*)>(this, &CFishingManager::OnNotifyChangeBuff));
}

// The packet readers of the fishing records (?\fishcube.cpp / ?\fishsimultedata.cpp).


#ifdef MS2_GMS2
// FUN_140cdce70 expanded in the packet handler.
static __forceinline void SetRodHere(CFishingManager* p, MS2Ptr<CItem> rod)
{
    if (rod.IsNull())
        return;
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC != 0)
        pPC->vfunc_59(0x2d, new StateFishingData(rod->GetItemId()), 0, 0);
    p->m_bFishing = 1;
    p->m_nBiteEnd = 0;
    p->m_bGreat = 0;
    p->m_uidRod = rod->GetItemUid();
    PlaySystemSound(s_strThrowSound, "");
    UISystemShopDialog* pDialog = Unk_FmGetDialog<UISystemShopDialog>((eUIClassID)0x4f0a);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return;
        pDialog->SetMode(4);
        pDialog->FUN_141924680();
    }
}
#endif  // MS2_GMS2
// @0x140cd9840
// MS2-FUNCTIONAL: switch on the packet mode, temporaries
void CFishingManager::FUN_140cd9840(CInPacket* pPacket)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb))
        return;
    int nMode = pPacket->ReadUInt8();
    if (nMode == 0)
    {
        __int64 uid = pPacket->ReadInt64();
#ifndef MS2_GMS2
        FUN_140cdce70(g_143ab2a90.FindItemByUid(uid));
#else   // MS2_GMS2
        SetRodHere(this, g_143ab2a90.FindItemByUid(uid));
#endif  // !MS2_GMS2
    }
    else if (nMode == 1)
    {
        FUN_140cdd030();
    }
    else if (nMode == 7)
    {
        m_bFishing = 0;
        m_fishes.RemoveAll();
        int nCount = pPacket->ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            MS2Ptr<CFish> fish(new CFish());
            reinterpret_cast<CFishCube*>(fish.operator->())->FUN_1403b0bf0(reinterpret_cast<CByteBuffer*>(pPacket));
            m_fishes.SetAt(fish->m_nId, fish);
        }
    }
    else if (nMode == 4)
    {
        unsigned bAppend = pPacket->ReadUInt8();
        if (bAppend == 0)
        {
            m_cubes.RemoveAll();
            FUN_140cdcde0();
        }
        int nCount = pPacket->ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            MS2Ptr<CFishCube> cube(new CFishCube());
            cube->FUN_1403b0a40(reinterpret_cast<CByteBuffer*>(pPacket));
            m_cubes.SetAt(cube->m_id, cube);
            if (bAppend == 0)
                AddCubeMark(MS2Ptr<CFishCube>(cube));
        }
    }
    else if (nMode == 9)
    {
        m_bGreat = pPacket->ReadUInt8();
        m_nBiteEnd = pPacket->ReadInt32();
        FUN_140cdd1f0();
    }
    else if (nMode == 8)
    {
        unsigned nFishId = pPacket->ReadInt32();
        unsigned nSize = pPacket->ReadInt32();
        unsigned bSuccess = pPacket->ReadUInt8();
        m_bAutoFishing = pPacket->ReadUInt8();
        if (bSuccess != 0)
        {
            MS2Ptr<CFish> fish = FindFish(nFishId);
            if (fish.IsNull())
            {
                fish.AssignRaw(new CFish());
                fish->m_bNew = 1;
                m_fishes.SetAt(nFishId, fish);
            }
            reinterpret_cast<CFishCube*>(fish.operator->())->FUN_1403b0bf0(reinterpret_cast<CByteBuffer*>(pPacket));
        }
        OnFishingResult(nFishId, nSize, bSuccess);
    }
    else if (nMode == 5)
    {
        int nCount = pPacket->ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            int nItemId = pPacket->ReadInt32();
            unsigned nItemCount = (unsigned short)pPacket->ReadInt16();
#ifndef MS2_GMS2
            if (FUN_14053f8c0(nItemId) || FUN_14053f900(nItemId))
#else   // MS2_GMS2
            if (IsMoneyOrExpItem(nItemId))
#endif  // !MS2_GMS2
                continue;
            Unk_FmFishGuide* pGuide = ((class Unk_FmFishGuide*)FindRewardNotify(0x4e5d));
            if (pGuide != 0)
                ((UIRewardNotify*)pGuide)->FUN_141abf6e0(nItemId, nItemCount);
        }
    }
    else if (nMode == 6)
    {
        CStringW strName = pPacket->ReadUnicodeString();
        int nFishId = pPacket->ReadInt32();
        int nCount = pPacket->ReadInt32();
        CStringW strNotice = FUN_14028dfa0(CStringW(L"s_fishing_notice_bigfish"), strName,
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1d, nFishId));
        if (nCount != 0 && DAT_143ab2914 >= 0x32)
            strNotice += FUN_14028dfa0(CStringW(L"s_fishing_notice_bigfish_count"), nCount);
        FUN_1412751b0(strNotice, 0x14);
    }
    else if (nMode == 2)
    {
        int nError = (unsigned short)pPacket->ReadInt16();
        switch (nError)
        {
        case 5: FUN_141275260(0xbdd, 1, 1); break;
        case 1: FUN_141275260(0xbde, 1, 1); break;
        case 2: FUN_141275260(0xbdf, 1, 1); break;
        case 3: FUN_141275260(0xbe0, 1, 1); break;
        case 4: FUN_141275260(0xbe1, 1, 1); break;
        case 9: FUN_141275260(0xbe2, 1, 1); break;
        case 6: FUN_141275260(0xbe3, 1, 1); break;
        case 7: FUN_141275260(0xbe5, 1, 1); break;
        case 8: FUN_141275260(0xbe6, 1, 1); break;
        }
    }
    else if (nMode == 0xb)
    {
        int nCount = pPacket->ReadInt32();
        CAtlArray<MS2Ptr<CFishSimulteData> > results;
        for (int i = 0; i < nCount; i++)
        {
            MS2Ptr<CFishSimulteData> result(new CFishSimulteData());
            result->Read(*reinterpret_cast<CByteBuffer*>(pPacket));
            results.Add(result);
        }
        FUN_1412751b0(L"----------------------------------------------------", 0x14);
        for (size_t i = 0; i < results.GetCount(); i++)
        {
            MS2Ptr<CFishSimulteData> result = results[i];
            CStringW strFish = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1d, result->m_n18);
            FUN_1412751b0(FUN_14028dfa0(CStringW(L"s_fishing_simulate"), strFish, result->m_n1c, result->m_n20,
                result->m_aN24[3]), 0x14);
        }
    }
    else if (nMode == 3)
    {
        Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPC == 0)
            return;
        unsigned nMastery = pPC->GetMastery(1);
        int nFishId = pPacket->ReadInt32();
        unsigned nExp = pPacket->ReadInt32();
        int nKind = (unsigned short)pPacket->ReadInt16();
        unsigned nLevel = (unsigned short)pPacket->ReadInt16();
        CStringW strNotice;
        if (nLevel != ((CMasteryTable*)FUN_1409670c0())->MaxGrade(1))
        {
            if (nKind == 1)
            {
                strNotice = BlockFormat(0xbe7, nExp);
            }
            else if (nKind == 2)
            {
                strNotice = FUN_14028dee0(0xbe8, static_cast<const CStringW&>(
                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1d, nFishId)), nExp, nMastery);
            }
            else if (nKind == 3)
            {
                strNotice = FUN_14028dee0(0xbe9, static_cast<const CStringW&>(
                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1d, nFishId)), nExp, nMastery);
            }
            FUN_1412751b0(strNotice, 0x14);
        }
    }
    else if (nMode == 10)
    {
        m_bAutoFishing = pPacket->ReadUInt8();
        if (m_bAutoFishing != 0)
            SendFishingMode9();
    }
}

// @0x140cdaaa0
void CFishingManager::SendFishingMode10()
{
    COutPacket pkt(static_cast<int>(SendOp::Fishing), 0);
    pkt.Encode1(10);
    FUN_140710590(pkt);
    FUN_140cdc9d0(0x76, 0x7a);
    Unk_FmCastingBar* pBar = ((class Unk_FmCastingBar*)GetCastingBar(0x4e72));
    if (pBar != 0)
        pBar->FUN_1418e1390();
    if (m_nReelSound != 0)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nReelSound);
}
MS2_REPLACE_METHOD(0x140CDAAA0, CFishingManager, SendFishingMode10, 176, 0x1AA5308B);

// @0x140cdab60
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
void CFishingManager::OnCastingFinished()
{
    UIFishingFloatDialog* pFloat = Unk_FmGetDialog<UIFishingFloatDialog>((eUIClassID)0x4ee7);
    if (pFloat != 0)
    {
        int nResult = pFloat->GetResult();
        COutPacket pkt(static_cast<int>(SendOp::Fishing), 0);
        pkt.Encode1(8);
        pkt.Encode1(nResult);
        FUN_140710590(pkt);
    }
    if (m_nReelSound != 0)   // exe: [this+0xcc] with this = the ICastingEventListener base at +8 -> +0xd4
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nReelSound);
}

// @0x140cdac20
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
void CFishingManager::FUN_140cdac20()
{
    if (FUN_140954150() == 0)
        return;
    FUN_140cdd030();
}

// @0x140cdac50
void CFishingManager::FUN_140cdac50()
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return;
    if (reinterpret_cast<AdditionalCliList*>(pPC->FUN_1416749a0())->HasEnabledWithEventBuffType(1) != 0)
        SendFishingMode9();
}

// @0x140cdacb0
void CFishingManager::OnNotifyChangeBuff(NotifyObject* pNotify)
{
    NotifyChangeBuff* pBuff = dynamic_cast<NotifyChangeBuff*>(pNotify);
    if (pBuff == 0)
        return;
    if (pBuff->m_bAdded == 0)
        return;
    MS2Ptr<AdditionalLevelData> row = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(pBuff->m_nId, 1);
    if (row == 0)
        return;
    if (!(row->m_nEventBuffType /*GMS2 m_prop.m_nEventBuffType*/ == 1))
        return;
    if (FUN_140954150() != 0 && FUN_140cdbb90() != 0)
        SendFishingMode9();
}

// @0x140cdadb0
void CFishingManager::ToggleFishing(MS2Ptr<CItem> rod)
{
    if (m_bFishing == 0)
        FUN_140cdae30(MS2Ptr<CItem>(rod));
    else
        SendFishingMode1();
}
MS2_REPLACE_METHOD(0x140CDADB0, CFishingManager, ToggleFishing, 107, 0x5D2F9C3D);

// @0x140cdae30
void CFishingManager::FUN_140cdae30(MS2Ptr<CItem> rod)
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return;
    if (FUN_140954150() != 0)
        return;
    if (m_startTimer.IsRunning() != 0)
        return;
    if (CFieldData::FUN_140374410(reinterpret_cast<Unk_FmWorld*>(WorldService::GetInstance())->GetFieldId()))
    {
        FUN_141275260(0xbe6, 1, 1);
        return;
    }
    if (rod.IsNull())
    {
        FUN_141275260(0xbdf, 1, 1);
        return;
    }
    if (CanFishInCurrentState() == 0 || FUN_140cdc520() == 0)
    {
        FUN_141275260(0xbdd, 1, 1);
        return;
    }
    if (FUN_140cdd7b0() == 0)
    {
        FUN_141275260(0xbde, 1, 1);
        return;
    }
    if (pPC->GetRidee() != 0 && pPC->SendRequestRideMode1(0) == 0)
    {
        FUN_141275260(0xbe4, 1, 1);
        return;
    }
    COutPacket pkt(static_cast<int>(SendOp::Fishing), 0);
    pkt.Encode1(0);
    pkt.Encode8(rod->GetItemUid());
    FUN_140710590(pkt);
    m_startTimer.Start(1000);
}
MS2_REPLACE_METHOD(0x140CDAE30, CFishingManager, FUN_140cdae30, 604, 0x17346286);

// @0x140cdb0a0
void CFishingManager::SendFishingMode1()
{
    if (FUN_140954150() == 0)
        return;
    COutPacket pkt(static_cast<int>(SendOp::Fishing), 0);
    pkt.Encode1(1);
    FUN_140710590(pkt);
}

#ifdef MS2_GMS2
// FindCube expanded in the manager's own functions; the fishing line calls it.
static __forceinline MS2Ptr<CFishCube> FindCubeHere(CFishingManager* p, unsigned nCell)
{
    MS2Ptr<CFishCube> cube(0);
    p->m_cubes.Lookup(nCell, cube);
    return cube;
}
// The random text expanded for the casting bar; the chat balloons call FUN_140cddc70.
static __forceinline CStringW BarText(const ATL::CAtlArray<CString>& texts)
{
    int nCount = (int)texts.GetCount();
    if (nCount != 0)
    {
        unsigned nIndex = GetRandomRange(nCount, 0);
        return GetStringCommonByKey(FUN_14016a730(texts[nIndex], 0));
    }
    return CStringW(L"");
}
#endif  // MS2_GMS2

// @0x140cdb110
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
int CFishingManager::FUN_140cdb110(efd::Point3 kPos)
{
#ifndef MS2_GMS2
    MS2Ptr<CFishCube> cube = FindCube(FUN_1408a13d0(reinterpret_cast<NiPoint3&>(kPos)));
#else   // MS2_GMS2
    MS2Ptr<CFishCube> cube = FindCubeHere(this, FUN_1408a13d0(reinterpret_cast<NiPoint3&>(kPos)));
#endif  // !MS2_GMS2
    if (cube.IsNull())
        return 0;
    if (cube->m_a == 0)
        return 0;
    return 1;
}

// @0x140cdb1e0
void CFishingManager::SendFishingMode9()
{
    COutPacket pkt(static_cast<int>(SendOp::Fishing), 0);
    pkt.Encode1(9);
    pkt.Encode4(FUN_140cdc950());
    FUN_140710590(pkt);
}
MS2_REPLACE_METHOD(0x140CDB1E0, CFishingManager, SendFishingMode9, 97, 0x3BC9DD37);

// @0x140cdb250
int CFishingManager::FUN_140cdb250()
{
#ifndef MS2_GMS2
    MS2Ptr<CFishCube> cube = FindCube(FUN_140cdc950());
#else   // MS2_GMS2
    MS2Ptr<CFishCube> cube = FindCubeHere(this, FUN_140cdc950());
#endif  // !MS2_GMS2
    if (cube.IsNull())
        return 0;
    if (cube->m_a == 0)
        return 0;
    if (m_resultTimer.IsRunning() != 0)
        return 0;
    if (m_nBiteEnd != 0)
        return 0;
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    if (pPC->FUN_14166cc80() != 0x76 && pPC->FUN_14166cc80() != 0x77)
        return 0;
    CFishingGuideObject* pGuide = efd::DynamicCast<CFishingGuideObject>(pPC->GetGuide(1));
    if (pGuide == 0)
        return 0;
    if (pGuide->FUN_14166cc80() != 0x7a)
        return 0;
    Unk_FishLine* pBody = GetFishLine(pGuide);
    return pBody->IsWaitTimerExpired();
}


#ifdef MS2_GMS2
// The item with the skill id of its data (0: no data).
class Unk_InventoryItem { public: int GetSkillId(); };
// The skill of an item, read in place (skill id and level of the item data).
static __forceinline int ItemSkillIdHere(void* pData) { return *reinterpret_cast<int*>(reinterpret_cast<char*>(pData) + 0x260); }
static __forceinline unsigned short ItemSkillLevelHere(void* pData) { return *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(pData) + 0x264); }
#endif  // MS2_GMS2
// ---- more unit-local placeholders (the per-frame / spot code) ----
unsigned int FUN_14092f4e0(int);   // C3: was FUN_14092f4e0
struct Unk_RayCastInfo                                       // physxhelper.h's (it cannot be included here: min/max)
{
#ifndef MS2_GMS2
    Unk_RayCastInfo();                                      // 0x140ad4440
#else   // MS2_GMS2
    Unk_RayCastInfo() : m_maxDist(0.0f), m_groups(-1), m_20(0), m_28(0), m_hitEntity(0), m_hitActor(0), m_hitShape(0), m_hitDist(0.0f) {}
#endif  // !MS2_GMS2
    efd::Point3 m_origin;                                   // +0x00
    efd::Point3 m_dir;                                      // +0x0c
    float m_maxDist;                                        // +0x18
    int m_groups;                                           // +0x1c
    void* m_20;
    void* m_28;
    egf::Entity* m_hitEntity;                               // +0x30
    void* m_hitActor;
    void* m_hitShape;
    float m_hitDist;                                        // +0x48
    efd::Point3 m_hitPoint;                                 // +0x4c
    efd::Point3 m_hitNormal;                                // +0x58
};
MS2_CHECK_SIZE(Unk_RayCastInfo, 0x68);
class CPhysXHelper { public: int RayCastFixedDirection(const Vector3& kFrom, Vector3& kTo, Unk_RayCastInfo* pHit, float fLen, Vector3* b, int c); };   // C3: physxhelper.h (0x14168a310)
int FUN_1408a01e0(CStringA kText);                          // the liquid type of a cube name (0x40 = none)

template <class T> bool Common::Constants::Values<T>::Get(ATL::CAtlArray<T>& out)
{
    if (m_loaded)
    {
        out.RemoveAll();
        out.Append(m_values);
        return true;
    }
    if (!HasKey())
        Error("constants has no key");
    return false;
}

// @0x140cdb450
void CFishingManager::Update()
{
    if (m_nBiteEnd != 0 && m_nBiteEnd < GetServerTick())
    {
        MS2Ptr<CFishCube> cube(0);
        if (!m_cubes.Lookup(FUN_140cdc950(), cube))
            return;
        if (m_bGreat != 0)
        {
            FUN_140cdc9d0(0x78, 0x7b);
            UIFishingFloatDialog* pFloat = Unk_FmGetDialog<UIFishingFloatDialog>((eUIClassID)0x4ee7);
            if (pFloat != 0)
            {
                pFloat->SetFishInfo(MS2Ptr<CFishCube>(cube));
                pFloat->FUN_141924680();
            }
            Unk_FmCastingBar* pBar = ((class Unk_FmCastingBar*)GetCastingBar(0x4e72));
            if (pBar != 0)
            {
                CAtlArray<CString> texts;
                TSingleton<Client::Constants>::GetInstance()->fishFightingCastingBarText.Get(texts);
                Unk_CastingParam param;
                param.m_str18 = "showBlue";
                param.m_str20 = "blue";
                param.m_str28 = FUN_140cddc70 /*GMS2 BarText*/(texts);
                param.m_nDuration = 5000;
                pBar->RestartCasting(static_cast<ICastingEventListener*>(this), &param);
            }
            Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pPC != 0)
            {
                CAtlArray<CString> texts;
                TSingleton<Client::Constants>::GetInstance()->fishFightingBalloonText.Get(texts);
                pPC->ShowChatBalloon(FUN_140cddc70(texts));
            }
            ChromaSDK::GetChromaManager()->OnKeySkill(0x493e2, 0);
        }
        else
        {
            Unk_FmCastingBar* pBar = ((class Unk_FmCastingBar*)GetCastingBar(0x4e72));
            if (pBar != 0)
                pBar->FUN_1418e1390();
            COutPacket pkt(static_cast<int>(SendOp::Fishing), 0);
            pkt.Encode1(8);
            pkt.Encode1(1);
            FUN_140710590(pkt);
        }
        if (m_nReelSound != 0)
            ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nReelSound);
        m_nBiteEnd = 0;
    }
    if (m_uidRod != 0)
    {
        MS2Ptr<CItem> rod = g_143ab2a90.FindItemByUid(m_uidRod);
        if (rod.IsNull())
            SendFishingMode1();
    }
    if (m_tick.Check(1000) != 0 && FUN_140954150() != 0 && IsAutoFishing() != 0)
    {
        int nBuff = FUN_140cdbe80();
        Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
#ifndef MS2_GMS2
        if (pPC != 0 && reinterpret_cast<AdditionalCliList*>(pPC->FUN_1416749a0())->FUN_140970020(nBuff, 0, 0, 1) == 0)
#else   // MS2_GMS2
        if (pPC != 0 && reinterpret_cast<AdditionalCliList*>(pPC->FUN_1416749a0())->FUN_140970020(nBuff, 0, 0) == 0)
#endif  // !MS2_GMS2
        {
            MS2Ptr<CItem> bait = g_143ab2a90.FUN_140a5e2e0(m_nBaitId);
            if ((bait.get() ? true : false) && CanUseBait(MS2Ptr<CItem>(bait)) != 0)
#ifndef MS2_GMS2
                FUN_14092f4e0(reinterpret_cast<CItemData*>(bait->GetData())->GetSkillId());
#else   // MS2_GMS2
                FUN_14092f4e0(reinterpret_cast<Unk_InventoryItem*>(bait.get())->GetSkillId());
#endif  // !MS2_GMS2
        }
    }
}

// @0x140cdba00
MS2Ptr<CFish> CFishingManager::FindFish(unsigned nFishId)
{
    MS2Ptr<CFish> fish(0);
    m_fishes.Lookup(nFishId, fish);
    return fish;
}
MS2_REPLACE_METHOD(0x140CDBA00, CFishingManager, FindFish, 123, 0x7632EFC3);

// @0x140cdba90
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
void CFishingManager::GetAllFish(ATL::CAtlArray<MS2Ptr<CFish> >& out)
{
    for (POSITION pos = m_fishes.GetStartPosition(); pos != 0; m_fishes.GetNext(pos))
        out.Add(m_fishes.GetValueAt(pos));
}

// @0x140cdbb10
#ifndef MS2_GMS2
MS2Ptr<CFishCube> CFishingManager::FindCube(unsigned nCell)
#else   // MS2_GMS2
__declspec(noinline) MS2Ptr<CFishCube> CFishingManager::FindCube(unsigned nCell)
#endif  // !MS2_GMS2
{
    MS2Ptr<CFishCube> cube(0);
    m_cubes.Lookup(nCell, cube);
    return cube;
}
MS2_REPLACE_METHOD(0x140CDBB10, CFishingManager, FindCube, 121, 0xDF5ED915);

// @0x140cdbb90
int CFishingManager::FUN_140cdbb90()
{
    return m_nBiteEnd == 0;
}
MS2_REPLACE_METHOD(0x140CDBB90, CFishingManager, FUN_140cdbb90, 47, 0x728BBEF3);

// @0x140cdbbd0
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
int CFishingManager::CanUseBait(MS2Ptr<CItem> rod)
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    if (!((CItem*)rod)->FUN_140528980())
        return 0;
    if (((CItem*)rod)->IsPCBangItem() != 0 && pPC->FUN_141658f30() == 0)
        return 0;
    if (((CItem*)rod)->FUN_140525db0() != 0 && pPC->IsVip() == 0)
        return 0;
    if (((CItem*)rod)->HasWeddingLimit() != 0 && !pPC->vfunc_146())
        return 0;

    if (!((CItem*)rod)->CanUseAtLevel(pPC->vfunc_78()))
        return 0;
    if (!((CItem*)rod)->IsJobAllowed(pPC->GetJobGroupId()))
        return 0;
    return 1;
}

// @0x140cdbdd0
int CFishingManager::GetAutoCount()
{
    return m_nAutoCount;
}
MS2_REPLACE_METHOD(0x140CDBDD0, CFishingManager, GetAutoCount, 17, 0xC417BCBA);

// @0x140cdbdf0
void CFishingManager::SetAutoCount(int nCount)
{
    m_nAutoCount = nCount;
    UISystemShopDialog* pDialog = Unk_FmGetDialog<UISystemShopDialog>((eUIClassID)0x4f07);
    if (pDialog != 0)
        pDialog->FUN_140fa5bc0();
}
MS2_REPLACE_METHOD(0x140CDBDF0, CFishingManager, SetAutoCount, 66, 0x92A25D21);

// @0x140cdbe40
void CFishingManager::SetBaitId(int nBait)
{
    m_nBaitId = nBait;
}
MS2_REPLACE_METHOD(0x140CDBE40, CFishingManager, SetBaitId, 25, 0xED11FA2A);

// @0x140cdbe60
int CFishingManager::GetBaitId()
{
    return m_nBaitId;
}
MS2_REPLACE_METHOD(0x140CDBE60, CFishingManager, GetBaitId, 17, 0x5EB41246);

// @0x140cdbe80
#ifndef MS2_GMS2
int CFishingManager::FUN_140cdbe80()
{
    if (m_nBaitId == 0)
        return 0;
    MS2Ptr<CItemData> data = FUN_14053f870(m_nBaitId);
    if (!data)
        return 0;
    MS2Ptr<SkillLevelData> add = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(data->GetSkillId(), data->GetSkillLevel());
    if (add.IsNull())
        return 0;
    if (add->m_vAdditional.size() == 0)
        return 0;
    return add->m_vAdditional[0]->m_nAdditionalID;
}
#else   // MS2_GMS2
int CFishingManager::FUN_140cdbe80()
{
    if (m_nBaitId == 0)
        return 0;
    MS2Ptr<CItemData> data = FUN_14053f870(m_nBaitId);
    CItemData* pData = data.get();
    if (pData == 0)
        return 0;
    MS2Ptr<SkillLevelData> add = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(ItemSkillIdHere(pData), ItemSkillLevelHere(pData));
    if (add.IsNull())
        return 0;
    if (add->m_vConditionSkill.IsEmpty())
        return 0;
    if (add->m_vConditionSkill[0]->m_arrSkillID.IsEmpty())
        return 0;
    return add->m_vConditionSkill[0]->m_arrSkillID[0];
}
#endif  // !MS2_GMS2

// @0x140cdc000
CStringW CFishingManager::GetSpotDescription(unsigned nSpotId)
{
    CFishingSpotDataPtr spot = TSingleton<CFishingTable>::GetInstance()->GetSpot(nSpotId);
    if (spot.get() != 0)
    {
        CStringW strHabitat;
        for (size_t i = 0; i < spot->m_arrLiquid.GetCount(); i++)
        {
            int& nHabitat = spot->m_arrLiquid[i];
            strHabitat += TSingleton<CFishingTable>::GetInstance()->GetHabitatName(nHabitat);
            strHabitat += L", ";
        }
        strHabitat.TrimRight(L", ");
        CFishingSpotData* pSpot = spot.operator->();
        int nLevel = ((CMasteryTable*)FUN_1409670c0())->Grade(1, pSpot->m_nMinMastery);
        CStringW strLevel = TSingleton<CFishingTable>::GetInstance()->FUN_1403b2240(nLevel);
        unsigned nMastery = 0;
        Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPC != 0)
            nMastery = pPC->GetMastery(1);
        int nId = (nMastery < spot->m_nMinMastery) ? 0x719 : 0x718;
        return FormatStringId(nId, strHabitat, strLevel);
    }
    return CStringW(L"");
}

// @0x140cdc280
int CFishingManager::GetFishSizeGrade(unsigned nFishId)
{
    CFishDataPtr data = TSingleton<CFishingTable>::GetInstance()->GetFish(nFishId);
    if (data.IsNull())
        return 0;
    MS2Ptr<CFish> fish = FindFish(nFishId);
    if (fish.IsNull())
        return 0;
    return data->GetSizeGrade(fish->m_nSize);
}
MS2_REPLACE_METHOD(0x140CDC280, CFishingManager, GetFishSizeGrade, 238, 0xE86E14BC);

// @0x140cdc380
int CFishingManager::FUN_140cdc380(unsigned nFishId)
{
    if (TSingleton<CFishingManager>::GetInstance()->FindFish(nFishId).get() != 0)
        return 1;
    CFishDataPtr data = TSingleton<CFishingTable>::GetInstance()->GetFish(nFishId);
    if ((data.get() ? true : false) && data->m_nCompanion != 0)
    {
        CFishData* pData = data.operator->();
        if (TSingleton<CFishingManager>::GetInstance()->FindFish(pData->m_nCompanion).get() != 0)
            return 1;
    }
    return 0;
}

// @0x140cdc520
int CFishingManager::FUN_140cdc520()
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    Unk_RayCastInfo kHit;
    efd::Point3 kFrom = static_cast<const efd::Point3&>(pPC->vfunc_18()) + efd::Point3(0.0f, 0.0f, 10.0f);
    efd::Point3 kTo = efd::Point3::ZERO;
    if (((class CPhysXHelper*)GetPhysXHelper())->RayCastFixedDirection(reinterpret_cast<Vector3&>(kFrom), reinterpret_cast<Vector3&>(kTo), &kHit, 0.0f, 0, 0) && kHit.m_hitEntity)
    {
        efd::utf8string kName("None");
        kHit.m_hitEntity->GetPropertyValue(0x15014205, kName);
        int nType = FUN_1408a01e0(CStringA(kName.c_str()));
        if (nType == 0x40)
            return 0;
        if (kHit.m_hitEntity->GetModel()->ContainsModel(0xd3b04f05))
            return 0;
        if (kHit.m_hitEntity->GetModel()->ContainsModel(0x32767dd))
            return 0;
        if (kHit.m_hitEntity->GetModel()->ContainsModel(0x72f49865))
            return 0;
        if (reinterpret_cast<Unk_FmWorld*>(WorldService::GetInstance())->FUN_141bcafa0(kHit.m_hitEntity))
            return 0;
        return 1;
    }
    return 0;
}

// @0x140cdc810
int CFishingManager::CanFishInCurrentState()
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    int nState = pPC->GetCurStateId();
    int nSub = pPC->FUN_14166cc80();
    if (nState == 1)
    {
        if (nSub == 8)
            return 0;
        if (nSub == 9)
            return 0;
        if (nSub == 6)
            return 0;
        if (nSub == 7)
            return 0;
        return 1;
    }
    if (nState == 2)
        return 1;
    if (nState == 0xb || nState == 0xf)
        return 1;
    if (nState == 0x21)
    {
        efd::SmartPointer<Ridee> spRidee(pPC->GetRidee());
        if (spRidee)
        {
            int nRideState = spRidee->GetCurStateId();
            if (nRideState == 1 || nRideState == 2)
                return 1;
        }
    }
    return 0;
}

// @0x140cdc950
// MS2-FUNCTIONAL: register allocation / temporary layout differs from the exe
unsigned CFishingManager::FUN_140cdc950()
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    CFishingGuideObject* pGuide = efd::DynamicCast<CFishingGuideObject>(pPC->GetGuide(1));
    if (pGuide == 0)
        return 0;
    Unk_FishLine* pBody = GetFishLine(pGuide);
    return pBody->FUN_140cd85e0();
}

// @0x140cdc9d0
void CFishingManager::FUN_140cdc9d0(int nState, int nGuideState)
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return;
    if (pPC->FUN_14166cc80() != nState)
        pPC->FUN_14166cc40(nState);
    PCBase* pGuide = pPC->GetGuide(1);
    if (pGuide != 0 && pGuide->FUN_14166cc80() != nGuideState)
    {
        pGuide->FUN_14166cc40(nGuideState);
        pGuide->vfunc_22(efd::Point3::ZERO);
    }
}
MS2_REPLACE_METHOD(0x140CDC9D0, CFishingManager, FUN_140cdc9d0, 195, 0x179ED967);

// @0x140cdcaa0
void CFishingManager::AddCubeMark(MS2Ptr<CFishCube> cube)
{
    if (cube.IsNull())
        return;
    efd::Point3 kOffset;
    NiTransform kXform;
    ((efd::Matrix3*)(class NiMatrix3*)(&kXform.m_Rotate))->MakeIdentity();
    kXform.m_fScale = 1.0f;
    NiPoint3 kTranslate(FUN_1408a15b0(FUN_1408a0400(cube->m_id), kOffset) + efd::Point3(0.0f, 0.0f, 149.0f));
    kXform.m_Translate = static_cast<NiPoint3&&>(kTranslate);
    NoticeMessage kTarget;
    ((Unk_EffectTarget&)(kTarget)).m_strName = ((struct Unk_FmNames*)GetCommonResource())->m_strCubeMarkEffect;
    ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
    ((Unk_EffectTarget&)(kTarget)).m_unk_20 = &kXform;
    m_marks.Add(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/->FUN_1411a49c0((Unk_EffectTarget&)(kTarget)));
}

// @0x140cdcc70
void CFishingManager::PlaySplashEffect()
{
    int nCell = FUN_140cdc950();
    efd::Point3 kOffset;
    kOffset = FUN_1408a15b0(FUN_1408a0400(nCell), kOffset);
    kOffset.z = kOffset.z + 150.0f;
    NiTransform kXform;
    kXform.m_fScale = 1.0f;
    ((efd::Matrix3*)(class NiMatrix3*)(&kXform.m_Rotate))->MakeIdentity();
    NiPoint3 kTranslate(kOffset);
    kXform.m_Translate = static_cast<NiPoint3&&>(kTranslate);
    NoticeMessage kTarget;
    ((Unk_EffectTarget&)(kTarget)).m_strName = ((struct Unk_FmNames*)GetCommonResource())->m_strSplashEffect;
    ((Unk_EffectTarget&)(kTarget)).m_pXform = &kXform;
    ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
    TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/->InsertEffect((Unk_EffectTarget&)(kTarget));
}

// @0x140cdcde0
void CFishingManager::FUN_140cdcde0()
{
    for (size_t i = 0; i < m_marks.GetCount(); i++)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_marks[i]);
    m_marks.RemoveAll();
}
MS2_REPLACE_METHOD(0x140CDCDE0, CFishingManager, FUN_140cdcde0, 128, 0xBC1CDED3);

// @0x140cdce70
void CFishingManager::FUN_140cdce70(MS2Ptr<CItem> rod)
{
    if (rod.IsNull())
        return;
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC != 0)
        pPC->vfunc_59(0x2d, new StateFishingData(rod->GetItemId()), 0, 0);
    m_bFishing = 1;
    m_nBiteEnd = 0;
    m_bGreat = 0;
    m_uidRod = rod->GetItemUid();
    PlaySystemSound(s_strThrowSound, "");
    UISystemShopDialog* pDialog = Unk_FmGetDialog<UISystemShopDialog>((eUIClassID)0x4f07);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630() != 0)
            return;
        pDialog->SetMode(4);
        pDialog->FUN_141924680();
    }
}


#ifdef MS2_GMS2
// GetCastingBar expanded where the fishing ends.
static MS2_GMS2_FIND_UI(UICastingBar*, CastingBarHere, UICastingBar, int)
#endif  // MS2_GMS2
// @0x140cdd030
void CFishingManager::FUN_140cdd030()
{
    if (0 < m_nAutoCount)
        ShowSystemNotice(GetStringByKey(CStringW(L"s_msg_autofishing_extend_cancel")), 1, 1);
    m_nAutoCount = 0;
    m_bFishing = 0;
    m_nBiteEnd = 0;
    m_bGreat = 0;
    m_uidRod = 0;
    FUN_140cdcde0();
    if (m_nReelSound != 0)
        ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nReelSound);
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC != 0 && pPC->GetCurStateId() == 0x2d)
        pPC->vfunc_59(1, 0, 0, 0);
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4f07) != 0)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f07);
#ifndef MS2_GMS2
    Unk_FmCastingBar* pBar = ((class Unk_FmCastingBar*)GetCastingBar(0x4e72));
#else   // MS2_GMS2
    UICastingBar* pBar = CastingBarHere(0x4e73);
#endif  // !MS2_GMS2
    if (pBar != 0)
        pBar->FUN_1418e1390();
}
MS2_REPLACE_METHOD(0x140CDD030, CFishingManager, FUN_140cdd030, 439, 0x93841DF5);

// @0x140cdd1f0
void CFishingManager::FUN_140cdd1f0()
{
    FUN_140cdc9d0(0x76, 0x7b);
#ifndef MS2_GMS2
    MS2Ptr<CFishCube> cube = FindCube(FUN_140cdc950());
#else   // MS2_GMS2
    MS2Ptr<CFishCube> cube = FindCubeHere(this, FUN_140cdc950());
#endif  // !MS2_GMS2
    if (cube.IsNull())
        return;
    Unk_FmCastingBar* pBar = ((class Unk_FmCastingBar*)GetCastingBar(0x4e72));
    if (pBar != 0)
    {
        CAtlArray<CString> texts;
        TSingleton<Client::Constants>::GetInstance()->fishingStartCastingBarText.Get(texts);
        int nDuration = cube->m_c;
        if (m_bCountdown != 0)
            nDuration = m_nBiteEnd - GetServerTick();
        CStringW strEnd(L"");
        pBar->StartCastingText(static_cast<ICastingEventListener*>(this), FUN_140cddc70 /*GMS2 BarText*/(texts), nDuration, false, true, strEnd);
    }
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC != 0)
    {
        CAtlArray<CString> texts;
        TSingleton<Client::Constants>::GetInstance()->fishingStartBalloonText.Get(texts);
        pPC->ShowChatBalloon(FUN_140cddc70(texts));
        if (m_nReelSound != 0)
            ((class CEffectService*)(class CEffectService*)(TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/))->FUN_1411a6060(m_nReelSound);
        NoticeMessage kTarget;
        ((Unk_EffectTarget&)(kTarget)).m_strName = "ETC/Fishing/Sound_Fish_Action_Reel.xml";
        ((Unk_EffectTarget&)(kTarget)).m_nKind = 1;
        kTarget.SetActor(((class GameObject*)(class PCBase*)(pPC))->GetObjectId());
        m_nReelSound = TSingleton<CEffectService>::GetInstance()/*C3:TSingleton<CEffectService>::GetInstance*/->FUN_1411a49c0((Unk_EffectTarget&)(kTarget));
    }
    PlaySystemSound(s_strStartSound, "");
}

// @0x140cdd540
void CFishingManager::OnFishingResult(unsigned nFishId, unsigned nSize, int bSuccess)
{
    m_resultTimer.Start(2000);
    m_nBiteEnd = 0;
    m_bGreat = 0;
    FUN_140cdc9d0(0x79, 0x7c);
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4ee7);
    if (bSuccess != 0)
    {
        ((CGuideManager*)FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x16, nFishId, 0);
        Unk_FmFishGuide* pGuide = ((class Unk_FmFishGuide*)FindRewardNotify(0x4e5d));
        if (pGuide != 0)
            ((UIRewardNotify*)pGuide)->FUN_141ac0e50(nFishId, nSize);
        CFishDataPtr data = TSingleton<CFishingTable>::GetInstance()->GetFish(nFishId);
        if (data.get() != 0)
        {
            if (data->IsLargestSizeClass(nSize) != 0)
            {
                CString strEmpty("");
                PlaySystemSound(s_strGreatSuccessSound, strEmpty);
            }
            else
            {
                CString strEmpty("");
                PlaySystemSound(s_strSuccessSound, strEmpty);
            }
        }
    }
    else
    {
        Unk_FmFishGuide* pGuide = ((class Unk_FmFishGuide*)FindRewardNotify(0x4e5d));
        if (pGuide != 0)
            ((UIRewardNotify*)pGuide)->FUN_141ac11b0(nFishId, nSize);
        CString strEmpty("");
        PlaySystemSound(s_strFailSound, strEmpty);
    }
    UIFishingBookDialog* pBook = Unk_FmGetDialog<UIFishingBookDialog>((eUIClassID)0x4ee6);
    if (pBook != 0 && pBook->FUN_141924630() != 0)
        pBook->RefreshCurrentTab();
    PlaySplashEffect();
    m_record.AddAttempt(nFishId, bSuccess);
}

// @0x140cdd7b0
int CFishingManager::FUN_140cdd7b0()
{
    Unk_FmPC* pPC = ((Unk_FmPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    efd::Point3 kAt = static_cast<const efd::Point3&>(pPC->vfunc_18()) - efd::Point3(0.0f, 0.0f, 75.0f);
    NiPoint3 kRot = pPC->vfunc_20();
    efd::Point3 kAhead;
    kAhead.x = (kAt.x > 0.0f) ? 75.0f : -75.0f;
    kAhead.y = (kAt.y > 0.0f) ? 75.0f : -75.0f;
    kAhead.z = 0.0f;
    Unk_Int3 kBase = FUN_1408a1430(*reinterpret_cast<const NiPoint3*>(&static_cast<const efd::Point3&>(kAt + kAhead)));
    efd::SmartPointer<CubeMapInformationService> spCubeMap = ((class CubeMapInformationService*)egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            if ((45.0f < kRot.z && kRot.z <= 135.0f) || (225.0f < kRot.z && kRot.z <= 315.0f))
            {
                if (j == 0 || j == 6)
                    continue;
            }
            else
            {
                if (i == 0 || i == 6)
                    continue;
            }
            if (!((kRot.z <= 315.0f && 45.0f < kRot.z) || j < 3))
                continue;
            else if (!(kRot.z <= 45.0f || 135.0f < kRot.z || 3 < i))
                continue;
            else if (!(kRot.z <= 135.0f || 225.0f < kRot.z || 3 < j))
                continue;
            else if (!(kRot.z <= 225.0f || 315.0f < kRot.z || i < 3))
                continue;
            Unk_CubePoint kTop;
            kTop.x = kBase.x - 3 + i;
            kTop.y = kBase.y - 3 + j;
            kTop.z = kBase.z + 1;
            if (spCubeMap->GetCubeAtCell(static_cast<Unk_Int3&>(kTop)) == 0)
            for (int n = 0; n < 3; n++)
            {
                Unk_CubePoint kCell;
                kCell.x = kBase.x - 3 + i;
                kCell.y = kBase.y - 3 + j;
                kCell.z = kBase.z - n;
                MS2Ptr<Cube> cube(spCubeMap->GetCubeAtCell(static_cast<Unk_Int3&>(kCell)));
                if (cube.get() != 0)
                {
                    if (cube->field44 == 0x40)
                        return 1;
                    break;
                }
            }
        }
    }
    return 0;
}

// @0x140cddc70
CStringW CFishingManager::FUN_140cddc70(const ATL::CAtlArray<CString>& texts)
{
    int nCount = (int)texts.GetCount();
    if (nCount != 0)
    {
        unsigned nIndex = GetRandomRange(nCount, 0);
        return GetStringCommonByKey(FUN_14016a730(texts[nIndex], 0));
    }
    return CStringW(L"");
}

// ---- CFish ----

// @0x140cdfd70
void CFish::Reset()
{
    m_nId = 0;
    m_n1c = 0;
    m_n20 = 0;
    m_nSize = 0;
    m_n28 = 0;
    m_bNew = 0;
}
MS2_REPLACE_METHOD(0x140CDFD70, CFish, Reset, 78, 0x96CC443B);

// @0x140ce26d0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca4300-0x142ca4450 .text$yd
