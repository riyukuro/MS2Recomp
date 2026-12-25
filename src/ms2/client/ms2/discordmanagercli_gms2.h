// discordmanagercli_gms2.h - CDiscordManagerCli (RTTI .?AVCDiscordManagerCli@@, 0x30 bytes): shows the map, the region
// and the size of the party in Discord ("rich presence", discord-rpc.dll). GMS2 only, feature 0x10f. The header name and
// the member names are invented.
#pragma once
#ifdef MS2_GMS2

#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cthread.h"
#include "ms2/ms2layout.h"
#include "ms2_gms2_layout.h"

class CDiscordManagerCli : public CThread, public TSingleton<CDiscordManagerCli>
{
public:
    CDiscordManagerCli();
    virtual ~CDiscordManagerCli();
    void Initialize();                                          // connects to the library when the feature is on
    void Tick();                                                // every 15 seconds a new presence
    void OnLogin();                                             // the time of the presence starts
    static void UpdatePresence();
    int IsReady() const { return m_nReady; }
    void SetReady(int nReady) { m_nReady = nReady; }

private:
    MS2_LAYOUT_FRIEND;
    __int64 m_nNextUpdate;                                      // +0x20 server time; 0 = not logged in yet
    int m_nReady;                                               // +0x28 Discord has answered
};
MS2_GMS2_CHECK_SIZE(CDiscordManagerCli, 0x30);
MS2_GMS2_CHECK_PRIVATE(CDiscordManagerCli, m_nNextUpdate, 0x20);

#endif  // MS2_GMS2
