// ms2clientplatformnexonamerica_gms2.cpp - the platform of the global client, see ms2clientplatformnexonamerica_gms2.h.
// The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\ms2clientplatformnexonamerica_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include <afx.h>
#include <winsock2.h>
#include "ms2/placeholder/ms2stdafx.h"
#include <afxinet.h>
#include <io.h>
#include <shlwapi.h>
#include <urlmon.h>
#include <efd/Win32/Win32PlatformService.h>
#include <egf/Entity.h>
#include "ms2/client/ms2/ms2clientplatformnexonamerica_gms2.h"
#include "ms2/client/ms2/antihackngs_gms2.h"
#include "ms2/client/ms2/discordmanagercli_gms2.h"
#include "ms2/client/ms2/nxaauthmanager_gms2.h"
#include "ms2/client/ms2/rawstring.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/steammanagercli_gms2.h"
#include "ms2/client/ms2/uicheckoutdialog_gms2.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/client/ms2/uiscenelogin.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uisteamcashshopdialog.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/usermail.h"
#include "ms2/guess/machineidmanager.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/gfxservice.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldeclaration_gms2.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"

// ---- out-of-unit functions and globals ----
extern int DAT_143ac2fd0;                                       // the platform failure code (shown by CGameApp::InitInstance)
extern CStringW g_143ac2fe0;                                    // the platform failure message
extern int g_nWatchError;                                       // 0x142115d84 a second failure code, of the watcher
extern CString g_strServerAddr;                                 // the address of the login server
extern int g_nPort;                                             // and its port
extern int g_nArgc;                                             // the number of arguments, set at the start
extern int DAT_143ab0240;                                       // the language of the client
extern int DAT_143ab2858;                                       // a login value received from the server

int FUN_14028c3e0(const CString& strText, CAtlArray<CString>& arrOut, const char* pszDelim, int nMax);   // split
CString ToCString(const char* psz, int nCodePage);
CStringW GetStringCommonByKey(const CStringW& strKey);
void ShowMessageBox(CStringW strText, int nType, void* pArg, CStringW strTag);
int GetLanguage();
CString FUN_140652030(int nLanguage);                           // the code of a language
unsigned FUN_14028ba90();
class CLogString* GetLogString();
void* FUN_140aadf80();                                          // the window service
class Unk_140166410* FUN_140166410();
__int64 GetRedMeratBalance();
void FUN_1409304d0(__int64 nValue, __int64 a, __int64 b, __int64 c);   // sets the merat balance
CStringW FUN_1409404f0(__int64 nValue);                         // a number with separators
CStringW FUN_14083cb20(const CStringW& str);
void FUN_1412751b0(const CStringW& strText, int nKind);         // a line of the system chat
int PlaySystemSound(const CString& strSound, const CString& strArg);
template <class A> CStringW FormatStringId(int nId, const A& a);
CStringW BlockFormat(int nStringId);
bool SendPacketThrottled(COutPacket* pPacket, int nKind, int nMilliseconds);
struct Unk_GsConnect;
void FUN_1412609c0(Unk_GsConnect* pEntry, const CStringW& strRegion);   // keeps the region in the options
TiXmlElement* GetFirstChildElement(TiXmlDocument* pDoc);
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, const char* pszValue);
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, int& nOut);
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);

class UIStatusEventDispatcher   // member view
{
public:
    void NotifyStatusChanged(int, int);
};
template <> class TSingleton<class CReconnectionManagerCli> { public: static class CReconnectionManagerCli* GetInstance(); };
class CReconnectionManagerCli   // member view
{
public:
    bool IsReconnecting();
};

template <class A, class B, class C> inline void WriteLog(void* log, int level, int category, const wchar_t* format,
                                                          const A& a, const B& b, const C& c)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(c)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(a, b, c), args));
}

// The body of the login request (packet 3): classobject.cpp writes it.
class Unk_MachineId
{
public:
    Unk_MachineId();
    Unk_MachineId* Assign(const Unk_MachineId* pOther);
    unsigned char m_data[16];
};
struct Unk_LoginD
{
    Unk_LoginD() : m_nType(0), m_nBypassKey(0), m_n18(0), m_n1c(0), m_n30(0), m_n34(0), m_nPlatform(0) { m_strTicket.Empty(); }
    int m_nType;                                                // +0x00 1 = log in
    __int64 m_nBypassKey;                                       // +0x08
    CString m_strTicket;                                        // +0x10
    int m_n18;                                                  // +0x18
    int m_n1c;                                                  // +0x1c
    Unk_MachineId m_id;                                         // +0x20
    int m_n30;                                                  // +0x30
    int m_n34;                                                  // +0x34
    CString m_strLanguage;                                      // +0x38
    int m_nPlatform;                                            // +0x40 1 launcher, 2 Steam
};
MS2_GMS2_CHECK_SIZE(Unk_LoginD, 0x48);
void WriteLoginD(Unk_LoginD* p, COutputStream* pOut);

// ---- constants ----
static const int NXA_LOGIN_PACKET = 3;
static const int NXA_POWER_PACKET = 0xb4;                       // no opcode of the KMS client has this meaning
static const int WM_MS2_CONNECT_FAILED = 0x467;                 // window message: wParam = the error
static const int NXA_SCENE_LOGIN = 0x6200009;
static const int NXA_SCENE_GAME = 0x620000c;

static const char* s_pszConfigDir = "./Config";
static const char* s_pszRegionFile = "./Config/Region.xml";
static CStringW s_strGameExit(L"gameexit");                     // tag of a message box: its button ends the client

MS2_GMS2_FIND_UI_CALLED(NexonArena::UICheckoutDialog*, FindCheckoutDialog, NexonArena::UICheckoutDialog, int)   // 0x1406a4a10
MS2_GMS2_FIND_UI(NexonArena::UICheckoutWebDialog*, FindCheckoutWebDialog, NexonArena::UICheckoutWebDialog, int)
MS2_GMS2_FIND_UI(UISteamCashShopDialog*, FindSteamCashShopDialog, UISteamCashShopDialog, int)
MS2_GMS2_FIND_UI(UIRewardNotify*, FindRewardNotifyDialog, UIRewardNotify, int)

inline CString ResolveHost(CString strHost)
{
    WSADATA wsaData;
    WSAStartup(0x202, &wsaData);
    hostent* pHost = gethostbyname(ToCString(strHost, 0));
    if (pHost == 0)
        return "";
    return FUN_140188f50(inet_ntoa(*(in_addr*)pHost->h_addr_list[0]), 0);
}

// ---- CClientPlatformNexonAmerica ----

// @gms 0x1406a1f70 ??0CClientPlatformNexonAmerica@@QEAA@XZ
CClientPlatformNexonAmerica::CClientPlatformNexonAmerica()
{
    m_nPlatform = NXA_PLATFORM_NONE;
    m_nBypassKey = 0;
    ReadPlatformArgument();
    ReadTrackingArguments();
    if (m_nPlatform == NXA_PLATFORM_LAUNCHER)
        NxAAuth::NxAAuthManager::CreateInstance();
    else if (m_nPlatform == NXA_PLATFORM_STEAM)
        CSteamManagerCli::CreateInstance();
}

// @gms 0x1406a2060 ??1CClientPlatformNexonAmerica@@UEAA@XZ
CClientPlatformNexonAmerica::~CClientPlatformNexonAmerica()
{
    if (m_nPlatform == NXA_PLATFORM_LAUNCHER)
        NxAAuth::NxAAuthManager::DestroyInstance();
    else
        CSteamManagerCli::DestroyInstance();
}

// @gms 0x1406a2120 ?vfunc_0@CClientPlatformNexonAmerica@@UEAAHXZ
int CClientPlatformNexonAmerica::vfunc_0()
{
    return g_strServerAddr.IsEmpty() ? 1 : 0;
}

// @gms 0x1406a2150 ?vfunc_1@CClientPlatformNexonAmerica@@UEAAHXZ
int CClientPlatformNexonAmerica::vfunc_1()
{
    return 0;
}

// @gms 0x1406a2160 ?vfunc_3@CClientPlatformNexonAmerica@@UEAAPEBDXZ
const char* CClientPlatformNexonAmerica::vfunc_3()
{
    static char s_szMutexName[] = "Global\\7D9D84AE-A653-4C89-A004-26E262ECE0C4";
    return s_szMutexName;
}

// The text of a login ticket as an ANSI string, and the same for a string object.
static inline CStringA CopyAnsiText(const char* pszText)
{
    CStringA strText(pszText);
    return strText;
}

static inline CStringA ToAnsiText(const char* pszText)
{
    return CopyAnsiText(pszText);
}

// @gms 0x1406a2170 ?vfunc_13@CClientPlatformNexonAmerica@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonAmerica::vfunc_13()
{
    CStringA strTicket("");
    strTicket = ToAnsiText(m_strTicket);
    return strTicket;
}

// @gms 0x1406a2200 ?vfunc_14@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_14()
{
    if (m_nPlatform == NXA_PLATFORM_LAUNCHER) {
        if (NxAAuth::NxAAuthManager::GetInstance() != 0 && NxAAuth::NxAAuthManager::GetInstance()->Start() == 1) {
            NxAAuth::NxAAuthManager::GetInstance()->RequestTicket();
            m_strTicket = NxAAuth::NxAAuthManager::GetInstance()->GetTicket();
        }
    } else {
        ReadTicketArgument();
        if (CSteamManagerCli::GetInstance() != 0)
            CSteamManagerCli::GetInstance()->Start();
    }
}

// @gms 0x1406a22a0 ?vfunc_15@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_15()
{
    if (m_nPlatform == NXA_PLATFORM_LAUNCHER)
        NxAAuth::NxAAuthManager::GetInstance()->Shutdown();
    else
        CSteamManagerCli::GetInstance()->Shutdown();
    m_strTicket = "";
}

// The first argument is the port of the login server. "--stage=<host>" names the login server itself; without it the
// address stays empty and the player picks a region.
// @gms 0x1406a22f0 ?vfunc_17@CClientPlatformNexonAmerica@@UEAAHXZ
int CClientPlatformNexonAmerica::vfunc_17()
{
    RawString rawString;
    if (g_nArgc < 2) {
        DAT_143ac2fd0 = 0x7d3;
        g_143ac2fe0 = rawString.Get(RAWSTRING_INVALID_LAUNCH);
        return 0;
    }
    g_strServerAddr = "";
    g_nPort = atoi(__argv[1]);
    for (int i = 1; i < g_nArgc; i++) {
        ATL::CAtlArray<CString> aParts;
        int nParts = FUN_14028c3e0(__argv[i], aParts, "=", 2);
        if (nParts != 0 && aParts.GetCount() != 0 && aParts[0].CompareNoCase("--stage") == 0) {
            g_strServerAddr = ResolveHost(aParts[1]);
        }
    }
    return 1;
}

// @gms 0x1406a2820 ?vfunc_20@CClientPlatformNexonAmerica@@UEAAXHH@Z
void CClientPlatformNexonAmerica::vfunc_20(int a1, int a2)
{
    if (m_strTicket.IsEmpty() == true) {
        ShowMessageBox(GetStringCommonByKey(L"s_login_err_nxa_launcher"), 0, 0, s_strGameExit);
        return;
    }
    Unk_LoginD request;
    request.m_nType = a2;
    request.m_nBypassKey = m_nBypassKey;
    request.m_strTicket = m_strTicket;
    request.m_n18 = a1;
    request.m_n1c = FUN_14028ba90();
    request.m_id.Assign((const Unk_MachineId*)TSingleton<CMachineIDManager>::GetInstance()->GetID());
    request.m_n30 = TSingleton<CMachineIDManager>::GetInstance()->GetValue();
    request.m_n34 = DAT_143ab2858;
    request.m_strLanguage = FUN_140652030(GetLanguage());
    request.m_nPlatform = m_nPlatform;
    if (a2 == 1)
        GetClientPlatform()->vfunc_22(0x280, "Stage_AuthGameRequest");
    COutPacket packet(NXA_LOGIN_PACKET, 0);
    WriteLoginD(&request, &packet);
    FUN_140710590(packet);
}

// @gms 0x1406a2a40 ?vfunc_21@CClientPlatformNexonAmerica@@UEAAXPEAX@Z
void CClientPlatformNexonAmerica::vfunc_21(void* a1)
{
    m_nBypassKey = (__int64)a1;
}

// @gms 0x1406a2a50 ?vfunc_41@CClientPlatformNexonAmerica@@UEAA_N_J@Z
bool CClientPlatformNexonAmerica::vfunc_41(__int64 a1)
{
    if (!((class CFeatureManager*)FUN_140166410())->FUN_14036d650())
        return false;
    return GetRedMeratBalance() - a1 >= 0;
}

// @gms 0x1406a2a90 ?vfunc_28@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_28()
{
    CClientPlatformBase::vfunc_28();
    MS2Ptr<CAntiHackNGS> spWatcher = GetAntiHackWatcher();
    if (spWatcher == 0)
        g_nWatchError = 0x68;
    else if (spWatcher->Start() == 0)
        g_nWatchError = 0x67;
}

// @gms 0x1406a2b30 ?vfunc_29@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_29()
{
    if (MS2Ptr<CAntiHackNGS> spWatcher = GetAntiHackWatcher())
        spWatcher->Stop();
    CClientPlatformBase::vfunc_29();
}

// @gms 0x1406a2bc0 ?vfunc_5@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_5()
{
    if (CDiscordManagerCli::GetInstance() != 0)
        CDiscordManagerCli::GetInstance()->Tick();
}

// @gms 0x1406a2be0 ?vfunc_30@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_30()
{
    if (MS2Ptr<CAntiHackNGS> spWatcher = GetAntiHackWatcher())
        spWatcher->OnSlot30();
}

// A lost connection in the game is left to the reconnection. Anywhere else the chosen region is forgotten and the
// client goes back to the login.
// @gms 0x1406a2c60 ?vfunc_31@CClientPlatformNexonAmerica@@UEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HH@Z
void CClientPlatformNexonAmerica::vfunc_31(CStringA, int, int nError)
{
    if (nError == 0)
        return;
    if (TSingleton<CStateService>::GetInstance() != 0
        && TSingleton<CStateService>::GetInstance()->GetCurrentSceneId() == NXA_SCENE_GAME
        && TSingleton<CReconnectionManagerCli>::GetInstance() != 0
        && TSingleton<CReconnectionManagerCli>::GetInstance()->IsReconnecting()) {
        PostMessage(((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef(), WM_MS2_CONNECT_FAILED, nError, 0);
        return;
    }
    PostMessage(((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef(), WM_MS2_CONNECT_FAILED, nError, 0);
    FUN_1412609c0((Unk_GsConnect*)TSingleton<CGameOption>::GetInstance()->FUN_140cfd260(), L"");
    UISceneLogin* pScene = dynamic_cast<UISceneLogin*>(((class GFxSceneService*)(void*)CUserMail::GetGFxSceneService())->GetScene());
    if (pScene != 0)
        pScene->SetPending(true);
    TSingleton<CStateService>::GetInstance()->FUN_1417e25a0(NXA_SCENE_LOGIN);
}

// @gms 0x1406a2da0 ?vfunc_32@CClientPlatformNexonAmerica@@UEAAXPEAX@Z
void CClientPlatformNexonAmerica::vfunc_32(void* a1)
{
    CAntiHackManager::GetInstance()->FUN_1409a3410((Unk_AntiHackRecord*)a1);
}

// The cash packet. Kind 0 brings the new merat balance and the change, 3 the two balances of the checkout window, 4 and
// 5 open and close the cash charge window, 7 the address of the payment page.
// @gms 0x1406a2dc0 ?vfunc_42@CClientPlatformNexonAmerica@@UEAAXPEAX@Z
void CClientPlatformNexonAmerica::vfunc_42(void* a1)
{
    CInPacket* pPacket = static_cast<CInPacket*>(a1);
    switch (pPacket->ReadUInt8()) {
    case 0: {
        __int64 nBalance = pPacket->ReadInt64();
        __int64 nDelta = pPacket->ReadInt64();
        FUN_1409304d0(nBalance, 0, 0, 0);
        ((UIStatusEventDispatcher*)(void*)TSingleton<UIStatusEventDispatcher>::GetInstance())->NotifyStatusChanged(0xb, 0);
        if (nDelta > 0) {
            UIRewardNotify* pNotify = FindRewardNotifyDialog(0x4e5e);
            if (pNotify != 0)
                pNotify->ShowMeratNotice(nDelta);
            PlaySystemSound("Merat_Get", "");
            CStringW strDelta = FUN_1409404f0(nDelta);
            FUN_1412751b0(FormatStringId<CStringW>(0x2d5, strDelta), 6);
        } else if (nDelta < 0) {
            PlaySystemSound("Merat_Use", "");
            CStringW strDelta = FUN_1409404f0(-nDelta);
            FUN_1412751b0(FormatStringId<CStringW>(0x2e7, strDelta), 6);
            if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xce))
                FUN_1412751b0(BlockFormat(0x2e9), 6);
        }
        break;
    }
    case 3: {
        __int64 nCash = pPacket->ReadInt64();
        __int64 nMerat = pPacket->ReadInt64();
        NexonArena::UICheckoutDialog* pDialog = FindCheckoutDialog(UI_CHECKOUT_DIALOG);
        if (pDialog != 0)
            pDialog->SetBalance(nCash, nMerat);
        break;
    }
    case 4:
        vfunc_45();
        break;
    case 5:
        vfunc_44();
        break;
    case 7: {
        CStringA strUrl = pPacket->ReadString();
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)UI_CHECKOUT_DIALOG);
        NexonArena::UICheckoutWebDialog* pDialog = FindCheckoutWebDialog(UI_CHECKOUT_WEB_DIALOG);
        if (pDialog != 0) {
            pDialog->SetUrl(strUrl);
            pDialog->FUN_141924680();
        }
        break;
    }
    }
}

// @gms 0x1406a3250 ?vfunc_44@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_44()
{
    if (m_nPlatform == NXA_PLATFORM_STEAM)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)UI_STEAM_CASH_SHOP_DIALOG);
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)UI_CHECKOUT_DIALOG);
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)UI_CHECKOUT_WEB_DIALOG);
}

// @gms 0x1406a32a0 ?vfunc_45@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_45()
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x128))   // the shop is closed: end of the service
        return;
    if (m_nPlatform == NXA_PLATFORM_STEAM)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)UI_STEAM_CASH_SHOP_DIALOG);
    else
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)UI_CHECKOUT_DIALOG);
}

// @gms 0x1406a32f0 ?vfunc_47@CClientPlatformNexonAmerica@@UEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void CClientPlatformNexonAmerica::vfunc_47(CStringA strProduct, CStringA strImage)
{
    if (NexonArena::UICheckoutDialog* pDialog = FindCheckoutDialog(UI_CHECKOUT_DIALOG))
        pDialog->OnProductImage(strProduct, strImage);
    if (UISteamCashShopDialog* pDialog = FindSteamCashShopDialog(UI_STEAM_CASH_SHOP_DIALOG))
        pDialog->OnBannerImage(strProduct, strImage);
}

// The regions come from the web, from a page of the language. The file stays in ./Config; when the web does not
// answer, the list below is written instead.
// @gms 0x1406a3460 ?vfunc_57@CClientPlatformNexonAmerica@@UEAAXPEAX@Z
void CClientPlatformNexonAmerica::vfunc_57(void* a1)
{
    if (!PathIsDirectoryA(s_pszConfigDir))
        CreateDirectoryA(s_pszConfigDir, 0);
    if (_access(s_pszConfigDir, 0) == 0)
        DeleteFileA(s_pszConfigDir);
    CString strUrl;
    switch (DAT_143ab0240)
    {
    case 5:
        strUrl = *TSingleton<Client::Constants>::GetInstance()->RegionServerUrl_de.Get();
        break;
    case 6:
        strUrl = *TSingleton<Client::Constants>::GetInstance()->RegionServerUrl_bpo.Get();
        break;
    default:
        strUrl = *TSingleton<Client::Constants>::GetInstance()->RegionServerUrl_en.Get();
        break;
    }
    DeleteUrlCacheEntry(strUrl);
    if (URLDownloadToFileA(0, strUrl, s_pszRegionFile, 0, 0) != S_OK)
        SaveDefaultRegions();
    LoadRegions(*static_cast<ATL::CAtlArray<Unk_RlPtr>*>(a1));
}

// The computer goes to sleep (1) or wakes up (2).
// @gms 0x1406a35d0 ?vfunc_71@CClientPlatformNexonAmerica@@UEAAXPEAX@Z
void CClientPlatformNexonAmerica::vfunc_71(void* a1)
{
    if ((unsigned __int64)a1 - 1 > 1)
        return;
    COutPacket packet(NXA_POWER_PACKET, 0);
    packet.Encode1(0);
    SendPacketThrottled(&packet, 0, 5000);
}

// @gms 0x1406a3670 ?vfunc_11@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_11()
{
    if (CDiscordManagerCli::GetInstance() != 0)
        CDiscordManagerCli::GetInstance()->OnLogin();
}

// @gms 0x1406a3690 ?vfunc_49@CClientPlatformNexonAmerica@@UEAAHXZ
int CClientPlatformNexonAmerica::vfunc_49()
{
    if (CDiscordManagerCli::GetInstance() != 0)
        return CDiscordManagerCli::GetInstance()->IsReady();
    return 0;
}

// @gms 0x1406a36b0 ?vfunc_50@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_50()
{
    if (CDiscordManagerCli::GetInstance() == 0)
        new CDiscordManagerCli;
}

// @gms 0x1406a36f0 ?vfunc_51@CClientPlatformNexonAmerica@@UEAAXXZ
void CClientPlatformNexonAmerica::vfunc_51()
{
    CDiscordManagerCli::DestroyInstance();
}

struct ServiceIds {
    CStringA strIds[6];                                         // by the index of vfunc_74
};

// The service id: the one of the launcher, else a fixed one for the index of vfunc_74. The image has ten digit numbers
// at the indexes 4 and 5, one pair for the launcher and one for Steam; they are left out here.
// @gms 0x1406a3720 ?vfunc_75@CClientPlatformNexonAmerica@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonAmerica::vfunc_75()
{
    CStringA strServiceId;
    if (TSingleton<CClientPlatformNexonAmerica>::GetInstance() == 0)
        return strServiceId;
    if (!m_strTrackingServiceId.IsEmpty())
        return m_strTrackingServiceId;
    ServiceIds aPlatforms[2];
    aPlatforms[0].strIds[4] = "";
    aPlatforms[0].strIds[5] = "";
    aPlatforms[1].strIds[4] = "";
    aPlatforms[1].strIds[5] = "";
    unsigned nIndex = vfunc_74();
    switch (m_nPlatform) {
    case NXA_PLATFORM_LAUNCHER:
        strServiceId = aPlatforms[0].strIds[nIndex];
        break;
    case NXA_PLATFORM_STEAM:
        strServiceId = aPlatforms[1].strIds[nIndex];
        break;
    }
    return strServiceId;
}

// @gms 0x1406a38c0 ?vfunc_76@CClientPlatformNexonAmerica@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonAmerica::vfunc_76()
{
    WriteLog(GetLogString(), 0xb, 400, L"CheckArgumentTracking UID={0} SessionId={1} serviceId={2}", m_strTrackingUid,
             m_strTrackingSessionId, m_strTrackingServiceId);
    return m_strTrackingSessionId;
}

// @gms 0x1406a39f0 ?vfunc_77@CClientPlatformNexonAmerica@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonAmerica::vfunc_77()
{
    return m_strTrackingUid;
}

// @gms 0x1406a3a20 ?LoadRegions@CClientPlatformNexonAmerica@@AEAA_NAEAV?$CAtlArray@V?$Unk_FieldPtr@UUnk_RlRegion@@@@V?$CElementTraits@V?$Unk_FieldPtr@UUnk_RlRegion@@@@@ATL@@@ATL@@@Z
bool CClientPlatformNexonAmerica::LoadRegions(ATL::CAtlArray<Unk_RlPtr>& aRegions)
{
    aRegions.RemoveAll();
    TiXmlDocument doc;
    if (doc.LoadFile(s_pszRegionFile, TIXML_ENCODING_UNKNOWN)) {
        TiXmlElement* pRoot = GetFirstChildElement(&doc);
        if (pRoot == 0)
            return true;
        for (TiXmlElement* pElem = pRoot->FirstChildElement("region"); pElem != 0; pElem = pElem->NextSiblingElement("region")) {
            if (pElem == 0)
                continue;
            Unk_RlPtr region((Unk_SocketNew(0)));
            XmlGetAttr(pElem, "id", region->m_id);
            XmlGetAttr(pElem, "name", region->m_label);
            XmlGetAttr(pElem, "url", region->m_host);
            XmlGetAttr(pElem, "icon", region->m_image);
            XmlGetAttr(pElem, "status", region->m_status);
            aRegions.Add(region);
        }
        return true;
    }
    return false;
}

// @gms 0x1406a3ca0 ?SaveDefaultRegions@CClientPlatformNexonAmerica@@AEAAXXZ
void CClientPlatformNexonAmerica::SaveDefaultRegions()
{
    TiXmlDocument doc;
    TiXmlDeclaration declaration("1.0", "utf-8", "");
    ((TiXmlNode*)(void*)&doc)->InsertEndChild((const TiXmlNode&)declaration);
    TiXmlElement root("ms2");

    {
    TiXmlElement west("region");
    XmlSetAttr(&west, "id", "uswest");
    XmlSetAttr(&west, "name", "Paperwood (US West)");
    XmlSetAttr(&west, "url", "uswest.login.maplestory2.nexon.net");
    XmlSetAttr(&west, "icon", "icon_sever_04.png");
    XmlSetAttr(&west, "status", "1");
    root.InsertEndChild(west);

    TiXmlElement east("region");
    XmlSetAttr(&east, "id", "useast");
    XmlSetAttr(&east, "name", "Snakebark (US East)");
    XmlSetAttr(&east, "url", "useast.login.maplestory2.nexon.net");
    XmlSetAttr(&east, "icon", "icon_sever_03.png");
    XmlSetAttr(&east, "status", "1");
    root.InsertEndChild(east);

    TiXmlElement europe("region");
    XmlSetAttr(&europe, "id", "eu");
    XmlSetAttr(&europe, "name", "Hornbeam (Europe)");
    XmlSetAttr(&europe, "url", "eu.login.maplestory2.nexon.net");
    XmlSetAttr(&europe, "icon", "icon_sever_02.png");
    XmlSetAttr(&europe, "status", "1");
    root.InsertEndChild(europe);

    TiXmlElement oceania("region");
    XmlSetAttr(&oceania, "id", "oc");
    XmlSetAttr(&oceania, "name", "Sycamore (Oceania)");
    XmlSetAttr(&oceania, "url", "oc.login.maplestory2.nexon.net");
    XmlSetAttr(&oceania, "icon", "icon_sever_05.png");
    XmlSetAttr(&oceania, "status", "1");
    root.InsertEndChild(oceania);

    TiXmlElement brazil("region");
    XmlSetAttr(&brazil, "id", "br");
    XmlSetAttr(&brazil, "name", "Amur (South America)");
    XmlSetAttr(&brazil, "url", "br.login.maplestory2.nexon.net");
    XmlSetAttr(&brazil, "icon", "icon_sever_01.png");
    XmlSetAttr(&brazil, "status", "1");
    root.InsertEndChild(brazil);
    }

    ((TiXmlNode*)(void*)&doc)->InsertEndChild(root);
    doc.SaveFile("Config/Region.xml");
}

// @gms 0x1406a4140 ?ReadPlatformArgument@CClientPlatformNexonAmerica@@AEAAXXZ
void CClientPlatformNexonAmerica::ReadPlatformArgument()
{
    for (int i = 0; i < __argc; i++) {
        CString strArg(__argv[i]);
        if (strArg[0] == '-') {
            ATL::CAtlArray<CString> aParts;
            FUN_14028c3e0(strArg, aParts, "=", 2);
            if (aParts.GetCount() >= 2 && aParts[0].CompareNoCase("--nxapp") == 0) {
                if (aParts[1].CompareNoCase("nxl") == 0)
                    m_nPlatform = NXA_PLATFORM_LAUNCHER;
                else if (aParts[1].CompareNoCase("nxsteam") == 0)
                    m_nPlatform = NXA_PLATFORM_STEAM;
                return;
            }
        }
    }
}

// @gms 0x1406a4340 ?ReadTicketArgument@CClientPlatformNexonAmerica@@AEAAXXZ
void CClientPlatformNexonAmerica::ReadTicketArgument()
{
    if (m_nPlatform != NXA_PLATFORM_STEAM)
        return;
    for (int i = 0; i < __argc; i++) {
        CString strArg(__argv[i]);
        if (strArg[0] == '-') {
            ATL::CAtlArray<CString> aParts;
            Unk_SplitImplA(strArg, &aParts, "=");
            if (aParts.GetCount() >= 2 && aParts[0].CompareNoCase("--ticket") == 0) {
                m_strTicket = aParts[1];
                return;
            }
        }
    }
}

// The launcher puts the values in; a name in braces means that it did not.
// @gms 0x1406a4660 ?ReadTrackingArguments@CClientPlatformNexonAmerica@@AEAAXXZ
void CClientPlatformNexonAmerica::ReadTrackingArguments()
{
    for (int i = 0; i < __argc; i++) {
        CString strArg(__argv[i]);
        if (strArg[0] == '-') {
            ATL::CAtlArray<CString> aParts;
            Unk_SplitImplA(strArg, &aParts, "=");
            if (aParts.GetCount() >= 2) {
                if (aParts[0].CompareNoCase("--tracking_uid") == 0 && aParts[1] != "{tracking_uid}")
                    m_strTrackingUid = aParts[1];
                if (aParts[0].CompareNoCase("--tracking_sessionid") == 0 && aParts[1] != "{tracking_sessionid}")
                    m_strTrackingSessionId = aParts[1];
                if (aParts[0].CompareNoCase("--tracking_serviceid") == 0 && aParts[1] != "{tracking_serviceid}")
                    m_strTrackingServiceId = aParts[1];
            }
        }
    }
}

#endif  // MS2_GMS2
