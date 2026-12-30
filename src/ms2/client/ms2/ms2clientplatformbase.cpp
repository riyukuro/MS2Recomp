// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CClientPlatformBase, the default IClientPlatform (every
// slot a no-op or a constant except the Nexon Analytics hooks and the report dialog), with its CUserReportData record
// and the Nexon Analytics value helpers. PARTIAL: the .text$mn tail from 0x140c77990 (CClientPlatformNexonKorea and
// its helpers) is not recovered yet.
// MS2-UNIT: client\ms2\ms2clientplatformbase.cpp
// MS2-RANGE: 0x1400cecb0-0x1400cef9a .text$di
// MS2-RANGE: 0x140c74e70-0x140c77ab0 .text$mn
// MS2-PIN: ?Reference@?$MS2Ptr@VCUserReportData@@@@CAXPEAVCUserReportData@@@Z 0x140c77740 ; merge-bind
// MS2-PIN: ?Release@?$MS2Ptr@VCUserReportData@@@@AEAAXXZ 0x140c77760 ; merge-bind
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCUserReportData@@@@AEAAXPEAX@Z 0x140c777a0 ; merge-bind
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\ms2clientplatformbase.cpp"
#define MS2_ICLIENTPLATFORM_PURE = 0   // the IClientPlatform vftable is all _purecall (iclientplatform.h)
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/ms2clientplatformbase.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/client/ms2/uiobject.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::FUN_141adc5d0 / OpenDialog
#include "ms2/client/ms2/uicashshopdialog.h"
#include "ms2/commonfiles/logstring.h"
#include <stdarg.h>
#include <efd/Win32/Win32PlatformService.h>

// ---- header statics (the order of the unit's dynamic initializers) ----
static CStringA s_strReportSiren("PremiumShop_ReportSiren");        // 0x143abf4c0

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
#ifndef MS2_HOOK_DLL   // s_strMaintenanceExit: the exe's object at 0x143abf510, which other units reach as DAT_143abf510 (the hook DLL binds it)
CStringW DAT_143abf510(L"maintenanceExit");           // 0x143abf510
#else
extern CStringW DAT_143abf510;
#endif
static CStringA s_strSortNamesA[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // 0x143abf4d8
static CStringA s_strSortNamesB[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // 0x143abf550
static CStringA s_strSkill("skill");                                // 0x143abf548
static CStringA s_strStun("stun");                                  // 0x143abf540
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);  // 0x143abf590
static UICommon::CMyPCKeyInputController s_keyInput;                // 0x143abf5e0
static CStringA s_strReportSiren2("PremiumShop_ReportSiren");       // 0x143abf588

// ---- out-of-unit types and functions ----
void DestroyValue(void* p) noexcept;
void SetKind(void* p, int n);
#ifndef MS2_GMS2
class CFeatureManager { public: bool FUN_14036d650(); };
#else   // MS2_GMS2
class CFeatureManager { public: bool FUN_14036d650(); bool IsFeatureEnabled(int nId); };
#endif  // !MS2_GMS2
#include "ms2/commonfiles/meratproductkey.h"   // the report id is a merat product key (UIReportDialog::FUN_141ab9b80)
Unk_NexonAnalytics* GetNexonAnalytics();
bool FUN_14092ca70(HMODULE* ppModule, LPCSTR pszDll);   // xmldata.cpp: load the dll into *ppModule (the analytics module handle is at +0)
class UIReportDialog* FindReportDialog(int nId);
class UIReportDialog : public UIDialog
{
public:
    void SetCharacterTarget(__int64 nTargetId, const CStringW& strText);
    void SetChatTarget(const CStringW& strA, const CStringW& strB);
    void FUN_141ab9a10(__int64 nTargetId, int nKind, const CStringA& strA, const CStringW& strText);
    void FUN_141ab9b80(Unk_MeratProductKey key, __int64 nTargetId, CStringW strA, CStringW strB, int nFlag);
    void FUN_141ab9c50(__int64 nTargetId, const CStringW& strText, int nA, int nB);
    void SetPetTarget(CStringW strA, CStringW strB);
};
int PlaySystemSound(const CString& strTarget, const CString& strValue);
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T, class U> void Unk_SkillTableLog(class CLogString*, int, int, const wchar_t*, const T&, const U&);   // C3: was FUN_140ab1290 (skilldatatablecli)
template <class T> void Unk_FileLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_1403a1280 (T = const char*)
void Unk_AdditionalLog(class CLogString*, int, int, wchar_t const*);   // C3: was FUN_1401859c0
void FUN_140c76c70(void* pLog, int nLevel, int nCategory, const wchar_t* pszFormat, const unsigned __int64& nArg0,
                   const CStringA& strArg1, const CStringA& strArg2);
__int64 GetMeratBalance();
__int64 GetWalletAmountByMask(unsigned int);   // C3: was FUN_140930390
__int64 GetRedMeratBalance();
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
extern int DAT_143ab2914;
class CUIService;
class UICashShopDialog* FindCashShopDialog(int);   // C3: was FindCashShopDialog

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UICashShopDialog*, FindCashShopDialog, UICashShopDialog, int)
#endif  // MS2_GMS2
void* FUN_140aadf80();
void FUN_1416a0e70();
void* GetGraphicState(void* pGame);
#include "ms2/client/ms2/gameoptiongraphicdefault.h"   // Unk_GraphicState2 (its ctor is 0x14125ec20)
void FUN_14125ef90(struct Unk_GraphicState2*);   // C3: was FUN_14125ef90
void FUN_14125ef60(struct Unk_GraphicState2*, struct Unk_GraphicState2 const*);   // C3: was FUN_14125ef60
class CGameOption   // C3: member view for the former free stand-ins
{
public:
    void SaveGameSettings();
};
unsigned __int64 FUN_140718350(const CStringA& str);
extern int DAT_1439f4840;

class CAntiHackManager : public TSingleton<CAntiHackManager>
{
public:
    CAntiHackManager();
    virtual ~CAntiHackManager();

#ifdef MS2_GMS2
    void* m_pWatcher;    // +0x08 always 0
    void* m_pUnk10;      // +0x10
#endif  // MS2_GMS2
};

// @0x140c74e70
CUserReportData::CUserReportData()
{
    Reset();
}

// @0x140c74fc0
CUserReportData::CUserReportData(int nType)
{
    Reset();
    m_nType = nType;
}

// @0x140c75120
CUserReportData::~CUserReportData()
{
}

// @0x140c75240
void CUserReportData::Reset()
{
    m_id.Reset();
    m_nType = 0xff;
    m_strTitle = L"";
    m_n40 = 0;
    m_n48 = 0;
    m_str50 = L"";
    m_n60 = 0;
    m_n58 = 0;
    m_n68 = 0;
    m_n70 = 0;
    m_n74 = 0;
    m_str78 = L"";
    m_str80 = L"";
    m_na0 = 0;
    m_na8 = 0;
    m_strb0 = L"";
    m_strb8 = L"";
    m_nc0 = 0;
    m_strc8 = "";
    m_strd0 = L"";
    m_nd8 = 0;
    m_ne0 = 0;
    m_ne8 = 0;
    m_nf0 = 0;
    m_nf8 = 0;
    m_n110 = 0;
}

// @0x140c75430 (the report record is passed but unused)
int GetReportCategory(CUserReportData* pData, int nKind)
{
    switch (nKind) {
    case 0: return 0;
    case 1: return 4;
    case 2: return 0xd;
    case 3: return 7;
    case 4: return 6;
    case 5: return 3;
    case 6: return 9;
    case 7: return 10;
    case 8: return 10;
    case 9: return 0xb;
    case 10: return 5;
    case 11: return 8;
    case 12: return 0xc;
    case 13: return 8;
    case 14: return 0xe;
    case 15: return 0xf;
    case 16: return 0x10;
    case 17: return 0x11;
    default:
        MS2_ASSERT_AT(85, FALSE);
        return 0;
    }
}

// @0x140c75570
CClientPlatformBase::CClientPlatformBase()
#ifndef MS2_GMS2
    : m_bAnalyticsOn(false), m_bAnalyticsLoaded(false)
#endif  // !MS2_GMS2
{
    CAntiHackManager::CreateInstance();
}

// @0x140c755c0
CClientPlatformBase::~CClientPlatformBase()
{
    CAntiHackManager::DestroyInstance();
}

// @0x140c75600
int CClientPlatformBase::vfunc_0() { return 0; }
// @0x140c75610
int CClientPlatformBase::vfunc_1() { return 1; }
// @0x140c75630
int CClientPlatformBase::vfunc_2() { return 0; }

// @0x140c75640
const char* CClientPlatformBase::vfunc_3()
{
    MS2_ASSERT_AT(121, FALSE);
    return 0;
}

// @0x140c75680
int CClientPlatformBase::vfunc_4() { return 1; }
// @0x140c756a0
void CClientPlatformBase::vfunc_5() {}
// @0x140c756b0
void CClientPlatformBase::vfunc_6() {}
// @0x140c756c0
void CClientPlatformBase::vfunc_7() {}
// @0x140c756d0
void CClientPlatformBase::vfunc_8() {}
// @0x140c756e0
void CClientPlatformBase::vfunc_9() {}
// @0x140c756f0
void CClientPlatformBase::vfunc_10() {}
// @0x140c75700
void CClientPlatformBase::vfunc_11() {}
// @0x140c75710
int CClientPlatformBase::vfunc_12() { return 1; }

// @0x140c75730
CStringA CClientPlatformBase::vfunc_13()
{
    return "";
}

// @0x140c75780
void CClientPlatformBase::vfunc_14() {}
// @0x140c75790
void CClientPlatformBase::vfunc_15() {}
// @0x140c757a0
void CClientPlatformBase::vfunc_16() {}
// @0x140c757b0
void CClientPlatformBase::vfunc_26(void*) {}
// @0x140c757d0
int CClientPlatformBase::vfunc_17() { return 1; }
// @0x140c757f0
void CClientPlatformBase::vfunc_18(void*) {}
// @0x140c75810
void CClientPlatformBase::vfunc_19(int, void*, void*) {}
// @0x140c75830
void CClientPlatformBase::vfunc_20(int, int) {}
// @0x140c75850
void CClientPlatformBase::vfunc_21(void*) {}

// @0x140c75870
#ifndef MS2_GMS2
void CClientPlatformBase::vfunc_22(int nCode, const char* pszFormat, ...)
{
    if (m_bAnalyticsOn) {
        CStringA strLog;
        va_list args;
        va_start(args, pszFormat);
        strLog.FormatV(pszFormat, args);
        va_end(args);
        GetNexonAnalytics()->EnqueueStageLog(nCode, strLog);
        Unk_SkillTableLog<unsigned, CStringA>(GetLogString(), 0xb, 400, L"enqueueStageLog with nCode: {0}, strLog: {1}", reinterpret_cast<const unsigned&>(nCode), strLog);
    }
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_22(int, const char*, ...) {}      // no Nexon Analytics in the global client
#endif  // !MS2_GMS2

// @0x140c75940
#ifndef MS2_GMS2
void CClientPlatformBase::vfunc_23(int nCode, const char* pszFormat, ...)
{
    if (m_bAnalyticsOn) {
        CStringA strLog;
        va_list args;
        va_start(args, pszFormat);
        strLog.FormatV(pszFormat, args);
        va_end(args);
        GetNexonAnalytics()->EnqueueErrorLog(nCode, strLog);
        Unk_SkillTableLog<unsigned, CStringA>(GetLogString(), 0xb, 400, L"enqueueErrorLog with nCode: {0}, strLog: {1}", reinterpret_cast<const unsigned&>(nCode), strLog);
    }
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_23(int, const char*, ...) {}      // no Nexon Analytics in the global client
#endif  // !MS2_GMS2

// @0x140c75a10
void CClientPlatformBase::vfunc_24() {}
// @0x140c75a20
void CClientPlatformBase::vfunc_25(void*) {}
// @0x140c75a40
int CClientPlatformBase::vfunc_27() { return 1; }

// @0x140c75a60
#ifndef MS2_GMS2
void* CClientPlatformBase::vfunc_28()
{
    return CAntiHackManager::CreateInstance();
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_28()
{
    if (CAntiHackManager::s_instance == 0)
        new CAntiHackManager;
}
#endif  // !MS2_GMS2

// @0x140c75a80
void CClientPlatformBase::vfunc_29()
{
    CAntiHackManager::DestroyInstance();
}

// @0x140c75aa0
void CClientPlatformBase::vfunc_30() {}

// @0x140c75ab0
void CClientPlatformBase::vfunc_31(CStringA, int, int a3)
{
    PostMessageA(((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef(), 0x467, (WPARAM)a3, 0);
}

// @0x140c75b20
void CClientPlatformBase::vfunc_32(void*) {}
// @0x140c75b40
void CClientPlatformBase::vfunc_33(__int64) {}
// @0x140c75b60
int CClientPlatformBase::vfunc_34(void*) { return 3; }
// @0x140c75b80
int CClientPlatformBase::vfunc_35(void*) { return 3; }
// @0x140c75ba0
int CClientPlatformBase::vfunc_36() { return 0; }
// @0x140c75bb0
int CClientPlatformBase::vfunc_37(void*) { return 1; }
// @0x140c75bd0
void CClientPlatformBase::vfunc_38(void*) {}

// @0x140c75bf0
bool CClientPlatformBase::vfunc_40(__int64 nTime)
{
    return GetMeratBalance() - nTime >= 0;
}

// @0x140c75c30
bool CClientPlatformBase::vfunc_39(__int64 nTime, int nKind)
{
    return GetWalletAmountByMask(nKind) - nTime >= 0;
}

// @0x140c75c80
bool CClientPlatformBase::vfunc_41(__int64 nTime)
{
    if (!((class CFeatureManager*)FUN_140166410())->FUN_14036d650())
        return false;
    if (DAT_143ab2914 >= 52)
        return GetRedMeratBalance() - nTime >= 0;
    return false;
}

// @0x140c75cf0
void CClientPlatformBase::vfunc_42(void*) {}
// @0x140c75d10
bool CClientPlatformBase::vfunc_43(int, bool, int) { return false; }

// @0x140c75d30
void CClientPlatformBase::vfunc_44()
{
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)20156);
}

// @0x140c75d60
void CClientPlatformBase::vfunc_45()
{

#ifdef MS2_GMS2
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x128))   // the shop is closed
        return;
#endif  // MS2_GMS2
    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)20156);
}

// @0x140c75d90
int CClientPlatformBase::vfunc_46() { return 2; }

// @0x140c75db0
void CClientPlatformBase::vfunc_47(CStringA strA, CStringA strB)
{
    void* pWindow = ((void*)FindCashShopDialog(20156));
    if (pWindow != 0)
        reinterpret_cast<UICashShopDialog*>(pWindow)->FUN_1410355e0(CStringA(strA), CStringA(strB));
}

// @0x140c75e70
void CClientPlatformBase::vfunc_48(MS2Ptr<CUserReportData> spReport)
{
    UIReportDialog* pDialog = FindReportDialog(0x4e86);
    if (pDialog == 0)
        return;
    if (pDialog->FUN_141924630() == 1)
        return;
    switch (spReport->GetType()) {
    case 0:
        pDialog->SetCharacterTarget(spReport->GetField40(), spReport->GetTitle());
        break;
    case 1:
        pDialog->SetChatTarget(spReport->GetTitle(), spReport->GetField78());
        break;
    case 2:
        pDialog->FUN_141ab9a10(spReport->GetField48(), spReport->GetField58(), spReport->GetField50(), spReport->GetTitle());
        break;
    case 3:
        pDialog->FUN_141ab9b80(reinterpret_cast<const Unk_MeratProductKey&>(spReport->m_id), spReport->GetField60(), spReport->GetField38(), spReport->GetTitle(),
                               spReport->m_n110);
        break;
    case 4:
        pDialog->FUN_141ab9c50(spReport->GetField68(), spReport->GetTitle(), spReport->GetField70(), spReport->GetField74());
        break;
    case 7:
        pDialog->SetPetTarget(spReport->GetTitle(), spReport->GetField80());
        break;
    case 8:
        MS2_ASSERT_AT(512, FALSE);
        break;
    default:
        MS2_ASSERT_AT(515, FALSE);
        return;
    }
    pDialog->FUN_141924680();
    PlaySystemSound(s_strReportSiren, "");
}

// @0x140c76440
int CClientPlatformBase::vfunc_49() { return 0; }
// @0x140c76450
void CClientPlatformBase::vfunc_50() {}
// @0x140c76460
void CClientPlatformBase::vfunc_51() {}
// @0x140c76470
int CClientPlatformBase::vfunc_52(void*, int) { return 1; }
// @0x140c76490
int CClientPlatformBase::vfunc_53(void*, int) { return 1; }
// @0x140c764b0
int CClientPlatformBase::vfunc_54(CStringW, CStringW, int, CStringW) { return 1; }

#ifdef MS2_GMS2
// @gms 0x1406a1bf0 ?OnDungeonStart@CClientPlatformBase@@UEAAXXZ
void CClientPlatformBase::OnDungeonStart() {}
// @gms 0x1406a1c00 ?OnDungeonEnd@CClientPlatformBase@@UEAAXXZ
void CClientPlatformBase::OnDungeonEnd() {}
// @gms 0x1406a1c10 ?OnShowDungeonVoiceUi@CClientPlatformBase@@UEAAX_N@Z
void CClientPlatformBase::OnShowDungeonVoiceUi(bool) {}
#endif  // MS2_GMS2
// @0x140c76500
void CClientPlatformBase::vfunc_55(float) {}
// @0x140c76520
void CClientPlatformBase::vfunc_56(int) {}
// @0x140c76530
void CClientPlatformBase::vfunc_57(void*) {}
// @0x140c76550
void CClientPlatformBase::vfunc_59(int) {}
// @0x140c76560
void CClientPlatformBase::vfunc_58(int, int) {}
// @0x140c76580
void CClientPlatformBase::vfunc_60(int) {}
// @0x140c76590
void CClientPlatformBase::vfunc_61() {}
// @0x140c765a0
void CClientPlatformBase::vfunc_62() {}
// @0x140c765b0
void CClientPlatformBase::vfunc_63(bool, int, int) {}

// kProfile is the graphic state block (Unk_GraphicState2, 0x14 bytes); its user ctor keeps /GS off the local
// @0x140c765d0
void CClientPlatformBase::vfunc_64(int nMode)
{
    if (nMode >= 0 && nMode < 3) {
        {
            Unk_GraphicState2 kProfile;
            // kProfile: its ctor (0x14125ec20) resets it to the defaults
            kProfile.m_nOptimalHide = nMode;
            FUN_14125ef60((struct Unk_GraphicState2*)(GetGraphicState(((void*)TSingleton<CGameOption>::GetInstance()))), (struct Unk_GraphicState2 const*)(&kProfile));
            FUN_14125ef90((struct Unk_GraphicState2*)(&kProfile));
        }
        ((class CGameOption*)(void*)(((void*)TSingleton<CGameOption>::GetInstance())))->SaveGameSettings();
    }
}

// @0x140c76640
void CClientPlatformBase::vfunc_65(int) {}

// @0x140c76650
#ifndef MS2_GMS2
void CClientPlatformBase::vfunc_67()
{
    Unk_NexonAnalytics* pAnalytics = GetNexonAnalytics();
    if (FUN_14092ca70(reinterpret_cast<HMODULE*>(pAnalytics), pAnalytics->GetModuleName()) == 1) {
        const char* pszModule = pAnalytics->GetModuleName();
        Unk_FileLog<const char*>(GetLogString(), 0xb, 400, L"{0} 파일을 정상적으로 로드했습니다.", pszModule);
        m_bAnalyticsLoaded = true;
    } else {
        const char* pszModule = pAnalytics->GetModuleName();
        Unk_FileLog<const char*>(GetLogString(), 1, 400, L"{0} 파일을 로드하지 못했습니다.", pszModule);
    }
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_67() {}      // no Nexon Analytics in the global client
#endif  // !MS2_GMS2

// @0x140c76710
#ifndef MS2_GMS2
void CClientPlatformBase::vfunc_68()
{
    CStringA strSerial = vfunc_75();
    if (strSerial.IsEmpty())
        return;
    if (!m_bAnalyticsLoaded)
        return;
    Unk_NxEvent kEvent;
    kEvent.m_nType = 4;
    kEvent.m_strSerial = (const char*)strSerial;
    unsigned __int64 nId = 0;
    CStringA strId = vfunc_77();
    unsigned __int64 nParsed = FUN_140718350(strId);
    if (nParsed > 0)
        nId = nParsed;
    kEvent.m_numId = nId;
    nId = kEvent.m_numId.GetValue();
    CStringA strSession = vfunc_76();
    if (!strSession.IsEmpty())
        kEvent.m_strSession = (const char*)strSession;
    FUN_140c76c70(((void*)GetLogString()), 0xb, 400, L"InitializeNexonAnalytics nexonSn={0} sessionId={1} serviceId={2}", nId,
                  strSession, strSerial);
    Unk_NxNumber kService(DAT_1439f4840);
    Unk_NexonAnalytics* pAnalytics = GetNexonAnalytics();
    Unk_NxString kHost("livelog.nexon.com", 3);
    bool bResult = nId != 0 && pAnalytics->FUN_14092ce80("1.0.0", &kHost)
        && pAnalytics->InitializeClientModule(&kEvent, &kHost, &kService);
    if (bResult) {
        Unk_AdditionalLog((class CLogString*)(((void*)GetLogString())), 0xb, 400, L"Nexon Analytics SDK 의 초기화를 완료했습니다.");
        m_bAnalyticsOn = true;
    }
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_68() {}      // no Nexon Analytics in the global client
#endif  // !MS2_GMS2

// @0x140c76a60
#ifndef MS2_GMS2
void CClientPlatformBase::vfunc_69()
{
    if (m_bAnalyticsOn) {
        m_bAnalyticsOn = false;
        GetNexonAnalytics()->FinalizeModule(true);
        Unk_AdditionalLog((class CLogString*)(((void*)GetLogString())), 0xb, 400, L"Nexon Analytics SDK 를 정상적으로 종료했습니다.");
    }
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_69() {}      // no Nexon Analytics in the global client
#endif  // !MS2_GMS2

// @0x140c76ac0
#ifndef MS2_GMS2
void CClientPlatformBase::vfunc_70()
{
    if (m_bAnalyticsLoaded) {
        Unk_NexonAnalytics* pAnalytics = GetNexonAnalytics();
        pAnalytics->UnloadModule();
        const char* pszModule = pAnalytics->GetModuleName();
        Unk_FileLog<const char*>(GetLogString(), 0xb, 400, L"{0} 파일을 정상적으로 언로드했습니다.", pszModule);
    }
}
#else   // MS2_GMS2
void CClientPlatformBase::vfunc_70() {}      // no Nexon Analytics in the global client
#endif  // !MS2_GMS2

// @0x140c76b30
void CClientPlatformBase::vfunc_71(void*) {}

// @0x140c76b50
void CClientPlatformBase::vfunc_72()
{
    FUN_1416a0e70();
    PostQuitMessage(0);
}

// @0x140c76b80
int CClientPlatformBase::vfunc_74() { return 0; }

// @0x140c76b90
CStringA CClientPlatformBase::vfunc_75()
{
    return "";
}

// @0x140c76be0
CStringA CClientPlatformBase::vfunc_76()
{
    return "";
}

// @0x140c76c30
CStringA CClientPlatformBase::vfunc_77()
{
    return "0";
}

// @0x140c76c70
// The log call with three arguments (FMT_VARIADIC wrapper over CLogString::FUN_1406530d0).
void FUN_140c76c70(void* pLog, int nLevel, int nCategory, const wchar_t* pszFormat, const unsigned __int64& nArg0,
                   const CStringA& strArg1, const CStringA& strArg2)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(nArg0),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(strArg1),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(strArg2)};
    static_cast<CLogString*>(pLog)->FUN_1406530d0(nLevel, nCategory, pszFormat,
                                                  fmt::ArgList(fmt::internal::make_type(nArg0, strArg1, strArg2), args));
}

// @0x140c76fd0
UIReportDialog* FindReportDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0) {
        MS2Ptr<UIObject> spObject = ((CUIService*)TSingleton<CUIService>::GetInstance())->FindObject((eUIClassID)nId);
        if (spObject.get() != 0)
            return dynamic_cast<UIReportDialog*>((UIObject*)spObject);
    }
    return 0;
}

// @0x140c77140
Unk_NxNumber::Unk_NxNumber(int n)
    : Unk_NxNumber((unsigned)n)
{
}

// @0x140c77190
Unk_NxNumber::Unk_NxNumber(unsigned n)
{
    m_nKind = 0;
    m_nFlags = 0;
    m_nSize = 0;
    m_n8 = 0;
    Set(n);
}

// @0x140c77260
Unk_NexonAnalytics::~Unk_NexonAnalytics()
{
    UnloadModule();
}

// @0x140c772f0
Unk_NxNumber::~Unk_NxNumber()
{
    DestroyValue(this);
}

// @0x140c77310
Unk_NxString& Unk_NxString::operator=(const char* psz)
{
    FUN_140c777f0(psz, 3);
    return *this;
}

// @0x140c77340
Unk_NxNumber& Unk_NxNumber::operator=(__int64 n)
{
    Set(n);
    return *this;
}

// @0x140c77090
Unk_NxEvent::Unk_NxEvent()
{
}

// @0x140c77560
void* GetGraphicState(void* pGame)
{
    return (char*)pGame + 0x9c;
}

// @0x140c77720
void CClientPlatformBase::vfunc_66() {}

// @0x140c77730
void CClientPlatformBase::vfunc_73(int) {}

// @0x140c777f0
void Unk_NxString::FUN_140c777f0(const char* psz, int nMode)
{
    Set(psz, nMode);
}

// @0x140c77820
void Unk_NxNumber::Set(__int64 n)
{
    SetStorage(n);
}

// @0x140c77850
void Unk_NxNumber::Set(unsigned n)
{
    SetKind(this, 3);
    void* p = ::operator new(8, &m_n10);
    *(unsigned __int64*)p = n;
}

// @0x140c778a0
void Unk_NxNumber::SetStorage(__int64 n)
{
    SetKind(this, 3);
    void* p = ::operator new(8, &m_n10);
    *(__int64*)p = n;
}

// @0x140c778f0
const char* Unk_NexonAnalytics::GetModuleName() const
{
    return "NexonAnalytics64.dll";
}

// @0x140c77100
IClientPlatform::IClientPlatform()
{
}

// @0x140c77290
Unk_NxEvent::~Unk_NxEvent()
{
}

// @0x140c77900
Unk_NexonAnalytics* GetNexonAnalytics()
{
    static Unk_NexonAnalytics s_kAnalytics;
    return &s_kAnalytics;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca3690-0x142ca37f0 .text$yd
// sfr34: ~MS2Ptr<CUserReportData> (vfunc_48's by-value argument) replaces the FUN_140c77230 stand-in that called its
// private Release 0x140c77760 under a FUN_ twin.
// MS2-PIN: ??1?$MS2Ptr@VCUserReportData@@@@QEAA@XZ 0x140c77230
