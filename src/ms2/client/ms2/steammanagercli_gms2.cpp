// steammanagercli_gms2.cpp - the client's holder of the Steam API, see steammanagercli_gms2.h. The `@gms` tags are the
// addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\steammanagercli_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/steammanagercli_gms2.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"

class Unk_140659080                                             // the start of a thread, as its creator waits for it
{
public:
    int Fail(int nError);
    void FUN_1401d42d0();
};
class CLogString* GetLogString();
void FUN_140710590(COutPacket& rPacket);                        // send
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);

// The parts of Steam's interfaces that are used here; the slots before them have other meanings.
#define STEAM_SLOTS_8(P) \
    virtual void P##0() = 0; virtual void P##1() = 0; virtual void P##2() = 0; virtual void P##3() = 0; \
    virtual void P##4() = 0; virtual void P##5() = 0; virtual void P##6() = 0; virtual void P##7() = 0;
class ISteamUser;
class ISteamController;
class ISteamClient
{
public:
    virtual int CreateSteamPipe() = 0;                                              // 0
    virtual bool BReleaseSteamPipe(int hPipe) = 0;
    virtual int ConnectToGlobalUser(int hPipe) = 0;
    virtual int CreateLocalUser(int* phPipe, int nAccountType) = 0;
    virtual void ReleaseUser(int hPipe, int hUser) = 0;
    virtual ISteamUser* GetISteamUser(int hUser, int hPipe, const char* szVersion) = 0;                 // 5
    virtual void* GetISteamGameServer(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void SetLocalIPBinding(unsigned nIp, unsigned short nPort) = 0;
    virtual void* GetISteamFriends(int hUser, int hPipe, const char* szVersion) = 0;                    // 8
    virtual void* GetISteamUtils(int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamMatchmaking(int hUser, int hPipe, const char* szVersion) = 0;                // 10
    virtual void* GetISteamMatchmakingServers(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamGenericInterface(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamUserStats(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamGameServerStats(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamApps(int hUser, int hPipe, const char* szVersion) = 0;                       // 15
    virtual void* GetISteamNetworking(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamRemoteStorage(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamScreenshots(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void RunFrame() = 0;
    virtual unsigned GetIPCCallCount() = 0;                                         // 20
    virtual void SetWarningMessageHook(void (*pfnHook)(int, const char*)) = 0;      // 21
    virtual bool BShutdownIfAllPipesClosed() = 0;
    virtual void* GetISteamHTTP(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* Unused24(int hUser, int hPipe, const char* szVersion) = 0;
    virtual ISteamController* GetISteamController(int hUser, int hPipe, const char* szVersion) = 0;     // 25
    virtual void* GetISteamUGC(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamAppList(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamMusic(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamMusicRemote(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamHTMLSurface(int hUser, int hPipe, const char* szVersion) = 0;                // 30
    virtual void Unused31(void (*pfn)()) = 0;
    virtual void Unused32(void (*pfn)()) = 0;
    virtual void Unused33(void* pfn) = 0;
    virtual void* GetISteamInventory(int hUser, int hPipe, const char* szVersion) = 0;
    virtual void* GetISteamVideo(int hUser, int hPipe, const char* szVersion) = 0;                      // 35
    virtual void* GetISteamParentalSettings(int hUser, int hPipe, const char* szVersion) = 0;
};
class ISteamUser
{
public:
    struct SteamId { unsigned __int64 m_n; ~SteamId() {} };
    virtual int GetHSteamUser() = 0;
    virtual bool IsLoggedOn() = 0;                              // 1
    virtual SteamId GetSteamID() = 0;                           // 2
};
class ISteamController
{
public:
    virtual bool Init() = 0;                                    // 0
    virtual void a1() = 0; virtual void a2() = 0; virtual void a3() = 0; virtual void a4() = 0; virtual void a5() = 0;
    virtual void a6() = 0; virtual void a7() = 0; STEAM_SLOTS_8(b) STEAM_SLOTS_8(c)
    virtual unsigned __int64 GetControllerForGamepadIndex(int nIndex) = 0;          // 24
    virtual void d1() = 0; virtual void d2() = 0; virtual void d3() = 0; virtual void d4() = 0; virtual void d5() = 0;
    virtual int GetInputTypeForHandle(unsigned __int64 hController) = 0;            // 30
};
struct Unk_SteamContext                                         // the interfaces of the Steam API
{
    void Clear();
    bool Init();

    ISteamClient* m_pClient;                                    // +0x00
    ISteamUser* m_pUser;                                        // +0x08
    void* m_pFriends;                                           // +0x10
    void* m_pUtils;                                             // +0x18
    void* m_pMatchmaking;                                       // +0x20
    void* m_pUserStats;                                         // +0x28
    void* m_pApps;                                              // +0x30
    void* m_pMatchmakingServers;                                // +0x38
    void* m_pNetworking;                                        // +0x40
    void* m_pRemoteStorage;                                     // +0x48
    void* m_pScreenshots;                                       // +0x50
    void* m_pHTTP;                                              // +0x58
    ISteamController* m_pController;                            // +0x60
    void* m_pUGC;                                               // +0x68
    void* m_pAppList;                                           // +0x70
    void* m_pMusic;                                             // +0x78
    void* m_pMusicRemote;                                       // +0x80
    void* m_pHTMLSurface;                                       // +0x88
    void* m_pInventory;                                         // +0x90
    void* m_pVideo;                                             // +0x98
    void* m_pParentalSettings;                                  // +0xa0
};
extern "C" __declspec(dllimport) void* SteamInternal_ContextInit(void* pInit);
extern "C" __declspec(dllimport) bool SteamAPI_RestartAppIfNecessary(unsigned nAppId);
extern "C" __declspec(dllimport) bool SteamAPI_Init();
extern "C" __declspec(dllimport) void SteamAPI_Shutdown();
extern "C" __declspec(dllimport) void SteamAPI_RunCallbacks();
extern "C" __declspec(dllimport) int GetHSteamPipe();
extern "C" __declspec(dllimport) int GetHSteamUser();
extern "C" __declspec(dllimport) void* SteamInternal_CreateInterface(const char* szVersion);
void OnSteamContextInit(void* p);

// Steam's context, filled at the first use: its init function, Steam's counter, the interfaces.
extern void* gms2_g_142046550[2 + sizeof(Unk_SteamContext) / sizeof(void*)];
void* gms2_g_142046550[2 + sizeof(Unk_SteamContext) / sizeof(void*)] = { (void*)&OnSteamContextInit, 0 };
static inline Unk_SteamContext* GetSteamContext() { return (Unk_SteamContext*)SteamInternal_ContextInit(gms2_g_142046550); }

static const int STEAM_INPUT_CONTROLLER = 1;                    // Steam's own controller
static const int STEAM_INPUT_PS4 = 5;

// @gms 0x14059f510 ?OnSteamWarning@@YAXHPEBD@Z
static void OnSteamWarning(int nSeverity, const char* szText)
{
    OutputDebugStringA(szText);
    Unk_AchieveLog<const char*>(GetLogString(), 0xc, 0x82, L"SteamAPIDebugText {0}", szText);
}

// @gms 0x14059f020 ??0CSteamManagerCli@@QEAA@XZ
CSteamManagerCli::CSteamManagerCli() : m_bStop(0), m_hWake(0)
{
}

// @gms 0x14059f090 ??1CSteamManagerCli@@UEAA@XZ
CSteamManagerCli::~CSteamManagerCli()
{
    m_bStop = 1;
    if (m_hWake != 0)
        CloseHandle(m_hWake);
}

// @gms 0x14059f120 ?vfunc_1@CSteamManagerCli@@UEAAIPEAXAEAVUnk_140659080@@@Z
unsigned int CSteamManagerCli::vfunc_1(void*, Unk_140659080& start)
{
    m_hWake = CreateEventW(0, FALSE, FALSE, 0);
    if (m_hWake == 0)
    {
        start.Fail(E_FAIL);
        return -1;
    }
    start.FUN_1401d42d0();
    while (m_bStop == 0)
    {
        SteamAPI_RunCallbacks();
        if (WaitForSingleObject(m_hWake, 100) == WAIT_OBJECT_0)
            break;
    }
    return 0;
}

// @gms 0x14059f1f0 ?Stop@CSteamManagerCli@@QEAAXXZ
void CSteamManagerCli::Stop()
{
    m_bStop = 1;
    FUN_1401d3510(INFINITE);
    if (m_hWake != 0)
        SetEvent(m_hWake);
}

// The app id 0 stands for the one of the file steam_appid.txt.
// @gms 0x14059f260 ?Start@CSteamManagerCli@@QEAAHXZ
int CSteamManagerCli::Start()
{
    if (SteamAPI_RestartAppIfNecessary(0))
        return 1;
    if (!SteamAPI_Init())
        return 1;
    if (GetSteamContext()->m_pClient == 0)
        return 1;
    GetSteamContext()->m_pClient->SetWarningMessageHook(OnSteamWarning);
    if (GetSteamContext()->m_pUser == 0)
        return 1;
    if (!GetSteamContext()->m_pUser->IsLoggedOn())
        return 1;
    if (GetSteamContext()->m_pController == 0)
        return 1;
    if (!GetSteamContext()->m_pController->Init())
        return 1;
    return CThread::Start(0, 0, 0, 0, 0) == 0;
}

// @gms 0x14059f4a0 ?Shutdown@CSteamManagerCli@@QEAAXXZ
void CSteamManagerCli::Shutdown()
{
    Stop();
    SteamAPI_Shutdown();
}

// @gms 0x14059f580 ?GetSteamId@CSteamManagerCli@@SA_KXZ
unsigned __int64 CSteamManagerCli::GetSteamId()
{
    if (GetSteamContext()->m_pUser == 0)
        return 0;
    return GetSteamContext()->m_pUser->GetSteamID().m_n;
}

// A PS4 controller answers "none": the input service then takes it as a DirectInput pad.
// @gms 0x14059f5d0 ?GetPadKind@CSteamManagerCli@@QEAAHXZ
int CSteamManagerCli::GetPadKind()
{
    ISteamController* pController = GetSteamContext()->m_pController;
    if (pController == 0)
        return PADKIND_NONE;
    int nType = pController->GetInputTypeForHandle(pController->GetControllerForGamepadIndex(0));
    if (nType == STEAM_INPUT_PS4)
        return PADKIND_NONE;
    return nType == STEAM_INPUT_CONTROLLER ? PADKIND_STEAM : PADKIND_XINPUT;
}

// Tells the server whether the player has paid.
// @gms 0x14059f640 ?OnMicroTxnAuthorizationResponse@CSteamManagerCli@@QEAAXPEAUUnk_SteamTxnAnswer@@@Z
void CSteamManagerCli::OnMicroTxnAuthorizationResponse(Unk_SteamTxnAnswer* pAnswer)
{
    if (pAnswer == 0)
        return;
    COutPacket packet(0x97, 0);                                 // NexonArena
    packet.WriteUInt8(0xb);
    packet.WriteInt32(pAnswer->m_nAppId);
    packet.WriteInt64(pAnswer->m_nOrderId);
    packet.WriteUInt8(pAnswer->m_bAuthorized);
    FUN_140710590(packet);
}

// Asks Steam for every interface, in the versions of the SDK that the client was built with.
// @gms 0x14059f890 ?Init@Unk_SteamContext@@QEAA_NXZ
bool Unk_SteamContext::Init()
{
    int hUser = GetHSteamUser();
    int hPipe = GetHSteamPipe();
    if (!hPipe)
        return false;
    m_pClient = (ISteamClient*)SteamInternal_CreateInterface("SteamClient017");
    if (!m_pClient)
        return false;
    m_pUser = m_pClient->GetISteamUser(hUser, hPipe, "SteamUser019");
    if (!m_pUser)
        return false;
    m_pFriends = m_pClient->GetISteamFriends(hUser, hPipe, "SteamFriends015");
    if (!m_pFriends)
        return false;
    m_pUtils = m_pClient->GetISteamUtils(hPipe, "SteamUtils009");
    if (!m_pUtils)
        return false;
    m_pMatchmaking = m_pClient->GetISteamMatchmaking(hUser, hPipe, "SteamMatchMaking009");
    if (!m_pMatchmaking)
        return false;
    m_pMatchmakingServers = m_pClient->GetISteamMatchmakingServers(hUser, hPipe, "SteamMatchMakingServers002");
    if (!m_pMatchmakingServers)
        return false;
    m_pUserStats = m_pClient->GetISteamUserStats(hUser, hPipe, "STEAMUSERSTATS_INTERFACE_VERSION011");
    if (!m_pUserStats)
        return false;
    m_pApps = m_pClient->GetISteamApps(hUser, hPipe, "STEAMAPPS_INTERFACE_VERSION008");
    if (!m_pApps)
        return false;
    m_pNetworking = m_pClient->GetISteamNetworking(hUser, hPipe, "SteamNetworking005");
    if (!m_pNetworking)
        return false;
    m_pRemoteStorage = m_pClient->GetISteamRemoteStorage(hUser, hPipe, "STEAMREMOTESTORAGE_INTERFACE_VERSION014");
    if (!m_pRemoteStorage)
        return false;
    m_pScreenshots = m_pClient->GetISteamScreenshots(hUser, hPipe, "STEAMSCREENSHOTS_INTERFACE_VERSION003");
    if (!m_pScreenshots)
        return false;
    m_pHTTP = m_pClient->GetISteamHTTP(hUser, hPipe, "STEAMHTTP_INTERFACE_VERSION002");
    if (!m_pHTTP)
        return false;
    m_pController = m_pClient->GetISteamController(hUser, hPipe, "SteamController006");
    if (!m_pController)
        return false;
    m_pUGC = m_pClient->GetISteamUGC(hUser, hPipe, "STEAMUGC_INTERFACE_VERSION010");
    if (!m_pUGC)
        return false;
    m_pAppList = m_pClient->GetISteamAppList(hUser, hPipe, "STEAMAPPLIST_INTERFACE_VERSION001");
    if (!m_pAppList)
        return false;
    m_pMusic = m_pClient->GetISteamMusic(hUser, hPipe, "STEAMMUSIC_INTERFACE_VERSION001");
    if (!m_pMusic)
        return false;
    m_pMusicRemote = m_pClient->GetISteamMusicRemote(hUser, hPipe, "STEAMMUSICREMOTE_INTERFACE_VERSION001");
    if (!m_pMusicRemote)
        return false;
    m_pHTMLSurface = m_pClient->GetISteamHTMLSurface(hUser, hPipe, "STEAMHTMLSURFACE_INTERFACE_VERSION_004");
    if (!m_pHTMLSurface)
        return false;
    m_pInventory = m_pClient->GetISteamInventory(hUser, hPipe, "STEAMINVENTORY_INTERFACE_V002");
    if (!m_pInventory)
        return false;
    m_pVideo = m_pClient->GetISteamVideo(hUser, hPipe, "STEAMVIDEO_INTERFACE_V002");
    if (!m_pVideo)
        return false;
    m_pParentalSettings = m_pClient->GetISteamParentalSettings(hUser, hPipe, "STEAMPARENTALSETTINGS_INTERFACE_VERSION001");
    if (!m_pParentalSettings)
        return false;
    return true;
}

inline void Unk_SteamContext::Clear()
{
    m_pClient = 0;
    m_pUser = 0;
    m_pFriends = 0;
    m_pUtils = 0;
    m_pMatchmaking = 0;
    m_pUserStats = 0;
    m_pApps = 0;
    m_pMatchmakingServers = 0;
    m_pNetworking = 0;
    m_pRemoteStorage = 0;
    m_pHTTP = 0;
    m_pScreenshots = 0;
    m_pController = 0;
    m_pUGC = 0;
    m_pAppList = 0;
    m_pMusic = 0;
    m_pMusicRemote = 0;
    m_pHTMLSurface = 0;
    m_pInventory = 0;
    m_pVideo = 0;
    m_pParentalSettings = 0;
}

// @gms 0x14059fd10 ?OnSteamContextInit@@YAXPEAX@Z
void OnSteamContextInit(void* p)
{
    ((Unk_SteamContext*)p)->Clear();
    if (GetHSteamPipe())
        ((Unk_SteamContext*)p)->Init();
}

// 0x14059fbd0
void CSteamManagerCli::CCallbackInternal_OnMicroTxnAuthorizationResponse::Run(void* pParam)
{
    CSteamManagerCli* pThis = (CSteamManagerCli*)((char*)this - offsetof(CSteamManagerCli, m_onTxnAnswer));
    pThis->OnMicroTxnAuthorizationResponse((Unk_SteamTxnAnswer*)pParam);
}
#endif  // MS2_GMS2
