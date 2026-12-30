// discordmanagercli_gms2.cpp - the Discord presence of the global client, see discordmanagercli_gms2.h. The `@gms` tags
// are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\discordmanagercli_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/discordmanagercli_gms2.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/usermail.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/gfxservice.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"

// The public interface of discord-rpc.dll (names of the open source library).
struct DiscordUser;
struct DiscordEventHandlers
{
    void (*ready)(const DiscordUser* pRequest);
    void (*disconnected)(int nError, const char* pszMessage);
    void (*errored)(int nError, const char* pszMessage);
    void (*joinGame)(const char* pszSecret);
    void (*spectateGame)(const char* pszSecret);
    void (*joinRequest)(const DiscordUser* pRequest);
};
struct DiscordRichPresence
{
    const char* state;                                          // +0x00
    const char* details;                                        // +0x08
    __int64 startTimestamp;                                     // +0x10
    __int64 endTimestamp;
    const char* largeImageKey;
    const char* largeImageText;
    const char* smallImageKey;
    const char* smallImageText;
    const char* partyId;                                        // +0x40
    int partySize;                                              // +0x48
    int partyMax;                                               // +0x4c
    const char* matchSecret;
    const char* joinSecret;
    const char* spectateSecret;
    signed char instance;                                       // +0x68
};
MS2_GMS2_CHECK_SIZE(DiscordRichPresence, 0x70);
extern "C" void Discord_Initialize(const char* pszAppId, DiscordEventHandlers* pHandlers, int bAutoRegister, const char* pszSteamId);
extern "C" void Discord_RunCallbacks();
extern "C" void Discord_UpdatePresence(const DiscordRichPresence* pPresence);
extern "C" void Discord_ClearPresence();

__int64 GetServerTime();
int GetRegion();
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringA FUN_14016a600(const wchar_t* psz, int nCodePage);      // wide -> multibyte
CStringW FUN_14028dfa0(const CStringW& strKey, const fmt::ArgList& args);   // the text of a key with arguments
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)
bool FUN_140930b40();                                           // the player is in a dungeon room
class Unk_140166410* FUN_140166410();
extern int DAT_143ab2884;                                       // the dungeon room of the player
extern CString DAT_143ab0258;                                   // the name of the service region

static const int DISCORD_FEATURE = 0x10f;
static const int DISCORD_UPDATE_SECONDS = 15;
static const int DISCORD_PARTY_MAX = 10;                        // outside of a dungeon

static __int64 s_nStartTime = 0;                                // 0x1421101f0 when the player logged in

inline bool IsDiscordOn()
{
    return ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(DISCORD_FEATURE);
}

inline CStringA ToUtf8(const wchar_t* pszText)
{
    return FUN_14016a600(pszText, CP_UTF8);
}

// ---- the events of the library ----

// @gms 0x1405785a0 ?OnDiscordReady@@YAXPEBUDiscordUser@@@Z
static void OnDiscordReady(const DiscordUser*)
{
    if (CDiscordManagerCli* pDiscord = CDiscordManagerCli::GetInstance()) {
        pDiscord->SetReady(1);
        CDiscordManagerCli::UpdatePresence();
    }
}

// @gms 0x1405785c0 ?OnDiscordDisconnected@@YAXHPEBD@Z
static void OnDiscordDisconnected(int, const char*)
{
    if (CDiscordManagerCli* pDiscord = CDiscordManagerCli::GetInstance()) {
        pDiscord->SetReady(0);
        Discord_ClearPresence();
    }
}

// @gms 0x1405785e0 ?OnDiscordError@@YAXHPEBD@Z
static void OnDiscordError(int, const char*)
{
    Discord_ClearPresence();
}

// @gms 0x1405785f0 ?OnDiscordJoinGame@@YAXPEBD@Z
static void OnDiscordJoinGame(const char*)
{
}

// @gms 0x140578600 ?OnDiscordSpectateGame@@YAXPEBD@Z
static void OnDiscordSpectateGame(const char*)
{
}

// @gms 0x140578610 ?OnDiscordJoinRequest@@YAXPEBUDiscordUser@@@Z
static void OnDiscordJoinRequest(const DiscordUser*)
{
}

// ---- CDiscordManagerCli ----

// The checked access of a constant.
template<class T> T* Common::Constants::Value<T>::Get()
{
    if (!m_defined)
        Error("constants is not set");
    return &m_value;
}

// @gms 0x140577c60 ??0CDiscordManagerCli@@QEAA@XZ
CDiscordManagerCli::CDiscordManagerCli()
{
    m_nReady = 0;
    m_nNextUpdate = 0;
    Initialize();
}

// @gms 0x140577e50 ?Initialize@CDiscordManagerCli@@QEAAXXZ
void CDiscordManagerCli::Initialize()
{
    if (IsDiscordOn()) {
        DiscordEventHandlers handlers;
        handlers.ready = OnDiscordReady;
        handlers.disconnected = OnDiscordDisconnected;
        handlers.errored = OnDiscordError;
        handlers.joinGame = OnDiscordJoinGame;
        handlers.spectateGame = OnDiscordSpectateGame;
        handlers.joinRequest = OnDiscordJoinRequest;
        Discord_Initialize(*TSingleton<Client::Constants>::GetInstance()->DiscordAppID.Get(), &handlers, 1, 0);
    }
}

// @gms 0x140577d70 ??1CDiscordManagerCli@@UEAA@XZ
CDiscordManagerCli::~CDiscordManagerCli()
{
    m_nReady = 0;
}

// @gms 0x140577db0 ?Tick@CDiscordManagerCli@@QEAAXXZ
void CDiscordManagerCli::Tick()
{
    if (!IsDiscordOn())
        return;
    __int64 nNow = GetServerTime();
    if (m_nNextUpdate != 0 && m_nNextUpdate <= nNow) {
        m_nNextUpdate = GetServerTime() + DISCORD_UPDATE_SECONDS;
        UpdatePresence();
        Discord_RunCallbacks();
    }
}

// @gms 0x140577e10 ?OnLogin@CDiscordManagerCli@@QEAAXXZ
void CDiscordManagerCli::OnLogin()
{
    if (s_nStartTime == 0) {
        m_nNextUpdate = GetServerTime() + DISCORD_UPDATE_SECONDS;
        s_nStartTime = GetServerTime();
    }
}

// @gms 0x140577f10 ?UpdatePresence@CDiscordManagerCli@@SAXXZ
void CDiscordManagerCli::UpdatePresence()
{
    if (!IsDiscordOn())
        return;
    if (GetInstance() == 0)
        return;
    if (GetInstance()->m_nReady != 0) {
        CStringW strPlace;
        CStringW strRegion;
        CStringA strState;
        CStringA strDetails;
        DiscordRichPresence presence;
        memset(&presence, 0, sizeof(presence));
        int nScene = ((class GFxSceneService*)(void*)CUserMail::GetGFxSceneService())->GetSceneId();

        // the first line: "<region> <map>"
        strPlace = *WorldService::GetInstance()->FUN_141bd3080();
        if (strPlace.IsEmpty())
            strPlace = ToUtf8(GetStringCommonByKey(L"s_discord_msg_move_field"));
        else if (((nScene - 0x6200009) & ~4) == 0)                  // 0x6200009 the login, 0x620000d
            strPlace = ToUtf8(GetStringCommonByKey(L"s_discord_msg_standby"));
        if (GetRegion() == 2) {
            strRegion = *(CStringW*)TSingleton<CGameOption>::GetInstance()->FUN_140cfd260();
            if (strRegion.IsEmpty())
                strRegion = "stage";
            strRegion = GetStringCommonByKey(StringFormat(L"s_gameoption_region_{0}", strRegion));
        } else {
            strRegion = GetStringCommonByKey(StringFormat(L"s_gameoption_region_{0}", DAT_143ab0258));
        }
        strDetails = ToUtf8(FUN_14028dfa0(CStringW(L"s_discord_msg_details"), strRegion, strPlace));

        // the second line: alone or the party with its size
        MyPC* pPlayer = static_cast<MyPC*>(static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer()));
        if (pPlayer != 0 && pPlayer->IsInParty()) {
            int nMax = DISCORD_PARTY_MAX;
            if (FUN_140930b40()) {
                if (MS2Ptr<DungeonRoom> spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(DAT_143ab2884))
                    nMax = spRoom->m_maxUserCount;
            }
            // The text ends here in the image too: the library gets the address of a string that is gone.
            presence.partyId = Unk_SocketFormat("{0:02}", static_cast<unsigned>(TSingleton<CPartyManager>::GetInstance()->GetPartyId()));
            presence.partySize = TSingleton<CPartyManager>::GetInstance()->GetMemberCount();
            presence.partyMax = nMax;
            strState = ToUtf8(GetStringCommonByKey(L"s_discord_msg_party"));
        } else {
            strState = ToUtf8(GetStringCommonByKey(L"s_discord_msg_solo"));
        }
        presence.startTimestamp = s_nStartTime;
        presence.state = strState;
        presence.details = strDetails;
        Discord_UpdatePresence(&presence);
    } else {
        Discord_ClearPresence();
    }
}

#endif  // MS2_GMS2
