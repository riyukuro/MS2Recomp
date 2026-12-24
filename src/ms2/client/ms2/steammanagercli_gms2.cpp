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
    void Fail(int nError);
    void FUN_1401d42d0();
};
class CLogString* GetLogString();
void FUN_140710590(COutPacket& rPacket);                        // send
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);

// The parts of Steam's interfaces that are used here; the slots before them have other meanings.
#define STEAM_SLOTS_8(P) \
    virtual void P##0() = 0; virtual void P##1() = 0; virtual void P##2() = 0; virtual void P##3() = 0; \
    virtual void P##4() = 0; virtual void P##5() = 0; virtual void P##6() = 0; virtual void P##7() = 0;
class ISteamClient
{
public:
    STEAM_SLOTS_8(a) STEAM_SLOTS_8(b)
    virtual void c0() = 0; virtual void c1() = 0; virtual void c2() = 0; virtual void c3() = 0; virtual void c4() = 0;
    virtual void SetWarningMessageHook(void (*pfnHook)(int, const char*)) = 0;      // 21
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
    ISteamClient* m_pClient;                                    // +0x00
    ISteamUser* m_pUser;                                        // +0x08
    void* m_p10[10];
    ISteamController* m_pController;                            // +0x60
};
extern "C" __declspec(dllimport) void* SteamInternal_ContextInit(void* pInit);
extern "C" __declspec(dllimport) bool SteamAPI_RestartAppIfNecessary(unsigned nAppId);
extern "C" __declspec(dllimport) bool SteamAPI_Init();
extern "C" __declspec(dllimport) void SteamAPI_Shutdown();
extern "C" __declspec(dllimport) void SteamAPI_RunCallbacks();
extern void* gms2_g_142046550[];                                // Steam's context, filled at the first use
static inline Unk_SteamContext* GetSteamContext() { return (Unk_SteamContext*)SteamInternal_ContextInit(gms2_g_142046550); }

static const int STEAM_INPUT_CONTROLLER = 1;                    // Steam's own controller
static const int STEAM_INPUT_PS4 = 5;

// @gms 0x14059f510 ?OnSteamWarning@@YAXHPEBD@Z
static void OnSteamWarning(int nSeverity, const char* szText)
{
    OutputDebugStringA(szText);
    Unk_AchieveLog<const char*>(GetLogString(), 0xc, 0x82, L"SteamAPIDebugText:{0}", szText);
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
// @gms 0x14059f5d0 ?GetPadKind@CSteamManagerCli@@SAHXZ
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

// 0x14059fbd0
void CSteamManagerCli::CCallbackInternal_OnMicroTxnAuthorizationResponse::Run(void* pParam)
{
    CSteamManagerCli* pThis = (CSteamManagerCli*)((char*)this - offsetof(CSteamManagerCli, m_onTxnAnswer));
    pThis->OnMicroTxnAuthorizationResponse((Unk_SteamTxnAnswer*)pParam);
}
#endif  // MS2_GMS2
