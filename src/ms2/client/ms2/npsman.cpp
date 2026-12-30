// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CNPSMan: the Nexon NPS survey helper singleton (ctor/dtor,
// setters, the exit-survey opener), the "platform" survey parameter, the "r, g, b" / "r, g, b, a" colour parsers and the
// TSingleton<CNPSMan> instantiation. See npsman.h.
// MS2-UNIT: ?\npsman.cpp
// MS2-RANGE: 0x140db8d80-0x140db9610 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\npsman.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include "npsman.h"

#include "networkservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <NiColor.h>   // NiColorA: ctors 0x14097f220 / 0x14097f1d0
#include <efd/Point3.h>   // Common::FUN_140db9570 returns it

// ---- nps64.dll imports (the exe calls through their IAT slots, 0x142cd1488 / 0x142cd1480) ----
extern "C" __declspec(dllimport) void __cdecl OpenSurveyWindowA(const char* pszUrl, int nFlags, const char* pszParam, const char* pszExtra);
extern "C" void (__cdecl* __imp_AddSurveyParameterA)(const char* pszName, const char* pszValue);

#ifdef MS2_GMS2
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/iclientplatform.h"
// The global client asks for the survey by game code and account, not by address.
extern "C" __declspec(dllimport) void __cdecl OpenSurveyW(int nGameCode, __int64 hPlayer, const wchar_t* pszText1,
                                                          const wchar_t* pszText2, const wchar_t* pszParameters);
int GetLanguage();                              // 1 Japanese, 2 English, 5 German, 6 Portuguese
int GetRegion();                                // 0 Korea, 1 Japan, 2 America
class IClientPlatform* GetClientPlatform();
// The American client platform; m_nPlatform 2 is the second one of its platforms.
class CClientPlatformNexonAmerica : public IClientPlatform
{
public:
    char m_unk8[8];
    int m_nPlatform;                                        // +0x10
};
#endif  // MS2_GMS2

// ---- unit-local colour types (names invented) ----
// Unk_NpColor3 was NiColor (ctor 0x1409f72f0 = ??0NiColor@@QEAA@XZ; NiColor(float, float, float) 0x140a56db0)

// ---- exe callees ----
#include "ms2/ms2format.h"   // C3: StringFormat<unsigned __int64> (was FUN_1401d9af0)
CStringW FUN_14016a730(const char* pszAnsi, int nCodePage);
efd::Point3 FUN_14028f060(CString strText);   // commonutil.cpp
struct Unk_CommonVec3 { Unk_CommonVec3() {} float x, y, z; };   // commonutil.cpp's view
Unk_CommonVec3 FUN_14028f190(CStringW kText);   // commonutil.cpp
// FUN_140a56db0 = NiColor(float, float, float)
int FUN_140db9ca0(const char* pszBuf, size_t nCount, const char* pszFormat, ...);

extern const char DAT_142e36cd4[];                              // "{0}"
extern const char DAT_142e36cfc[];                              // "PC"
extern const char* DAT_1439f5dd0;

CNPSMan* TSingleton<CNPSMan>::s_instance = 0;                   // 0x143abf520

// @0x140db8d80
CNPSMan::CNPSMan()
    : m_hPlayer(0), m_nMode(0), m_str18(L""), m_str20(L""), m_bArmed(false), m_bShown(false)
{

#ifdef MS2_GMS2
    m_nMode = 0;
#endif  // MS2_GMS2
}

// @0x140db8e30
CNPSMan::~CNPSMan()
{
    ShowSurvey();
}

// @0x140db8eb0
void CNPSMan::ArmSurvey()
{
    m_bArmed = true;
#ifndef MS2_GMS2
    m_strSurveyUrl = FUN_140d86260()->vfunc_75();
#else   // MS2_GMS2
    m_nMode = GetGameCode();
#endif  // !MS2_GMS2
}

// @0x140db8f30
void CNPSMan::ShowSurvey()
{
    if (!HasPlayerHandle())
        return;
    if (!IsArmed())
        return;
    if (IsShown())
        return;
#ifndef MS2_GMS2
    OpenSurveyWindowA((const char*)m_strSurveyUrl, 1, (const char*)StringFormat(DAT_142e36cd4, *reinterpret_cast<const unsigned __int64*>(&m_hPlayer)), DAT_1439f5dd0);
#else   // MS2_GMS2
    const wchar_t* pszParameters = 0;
    CStringW strParameters = GetLanguageParameter();
    if (!strParameters.IsEmpty())
        pszParameters = strParameters;
    OpenSurveyW(m_nMode, m_hPlayer, m_str18, m_str20, pszParameters);
#endif  // !MS2_GMS2
    m_bShown = true;
}

#ifdef MS2_GMS2
// @gms 0x1407443c0 ?GetLanguageParameter@CNPSMan@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CNPSMan::GetLanguageParameter()
{
    switch (GetLanguage())
    {
    case 1:
        return L"{'language':'jpn'}";
    case 2:
        return L"{'language':'eng'}";
    case 5:
        return L"{'language':'deu'}";
    case 6:
        return L"{'language':'por'}";
    }
    return L"";
}

// The American service has one code per connection region and platform.
// @gms 0x140744220 ?GetGameCode@CNPSMan@@QEAAIXZ
unsigned int CNPSMan::GetGameCode()
{
    switch (GetRegion())
    {
    case 0:
        return 201105;
    case 1:
        return 219105;
    case 2:
        break;
    default:
        return 0;
    }
    BOOL bSecondPlatform = FALSE;
    CClientPlatformNexonAmerica* pPlatform = dynamic_cast<CClientPlatformNexonAmerica*>(GetClientPlatform());
    if (pPlatform && pPlatform->m_nPlatform == 2)
        bSecondPlatform = TRUE;
    const Unk_GoConnect* pConnect = &TSingleton<CGameOption>::s_instance->m_connect;
    if (pConnect)
    {
        CStringW strRegion = pConnect->m_str00;
        if (strRegion.Compare(L"uswest") == 0)
            return bSecondPlatform ? 243105 : 238105;
        if (strRegion.Compare(L"useast") == 0)
            return bSecondPlatform ? 244105 : 239105;
        if (strRegion.Compare(L"eu") == 0)
            return bSecondPlatform ? 245105 : 240105;
        if (strRegion.Compare(L"oc") == 0)
            return bSecondPlatform ? 247105 : 242105;
        if (strRegion.Compare(L"br") == 0)
            return bSecondPlatform ? 246105 : 241105;
    }
    return 238105;
}
#endif  // MS2_GMS2

// @0x140db9000
void CNPSMan::SetMode(int nMode)
{
    m_nMode = nMode;
}

// @0x140db9020
void CNPSMan::SetPlayer(__int64 hPlayer)
{
    m_hPlayer = hPlayer;
}

// @0x140db9040
void CNPSMan::FUN_140db9040(CStringW& strText)
{
    m_str18 = strText;
}

// @0x140db9070
void CNPSMan::FUN_140db9070(CStringA& strText)
{
    m_str20 = FUN_14016a730((const char*)strText, 0);
}

// @0x140db90e0
void CNPSMan::FUN_140db90e0(CStringW& strText)
{
    m_str20 = strText;
}

// @0x140db9110
bool CNPSMan::HasPlayerHandle()
{
    if (m_hPlayer == 0)
        return false;
    return true;
}

// @0x140db9130
bool CNPSMan::IsArmed()
{
    return m_bArmed;
}

// @0x140db9150
bool CNPSMan::IsShown()
{
    return m_bShown;
}

#ifndef MS2_GMS2
// @0x140db9170
void CNPSMan::AddPlatformSurveyParameter()
{
    __imp_AddSurveyParameterA("platform", DAT_142e36cfc);
}
#endif  // !MS2_GMS2

// @0x140db91a0
TSingleton<CNPSMan>::TSingleton()
{
    s_instance = static_cast<CNPSMan*>(this);
}

// @0x140db91d0
TSingleton<CNPSMan>::~TSingleton()
{
    s_instance = 0;
}

// @0x140db9270
// The exe evaluates the stack args (&kColor.r + 2, + 1) into pointer temps before the CStringA conversion: the
// components are addressed off r with pointer arithmetic (`&kColor.g` is a simple arg that cl evaluates after the call).
NiColor ParseColor(CStringA& strText)
{
    static NiColor kDefault(1.0f, 0.0f, 1.0f);
    if (strText.IsEmpty())
        return kDefault;
    NiColor kColor;
    int nParsed = FUN_140db9ca0((const char*)strText, 0x80, "%f, %f, %f", &kColor.r, &kColor.r + 1, &kColor.r + 2);
    if (nParsed != 3)
        return NiColor();
    return kColor;
}

// @0x140db93e0
// The components are addressed off r with pointer arithmetic, as in ParseColor.
NiColorA ParseColorA(const CStringA& strText)
{
    static NiColorA kDefault(1.0f, 0.0f, 1.0f, 1.0f);
    if (strText.IsEmpty())
        return kDefault;
    NiColorA kColor;
    int nParsed = FUN_140db9ca0((const char*)strText, 0x80, "%f, %f, %f, %f", &kColor.r, &kColor.r + 1, &kColor.r + 2, &kColor.r + 3);
    if (nParsed != 4)
        return NiColorA();
    return kColor;
}

// @0x140db9570 (declared by its caller unit_1402ab440_constantsblocks.cpp as Common::)
namespace Common { efd::Point3 FUN_140db9570(const CString& strText); }
efd::Point3 Common::FUN_140db9570(const CString& strText)
{
    return FUN_14028f060(CString(strText));
}

// @0x140db95c0
Unk_CommonVec3 FUN_140db95c0(CStringW& strText)
{
    return FUN_14028f190(CStringW(strText));
}
