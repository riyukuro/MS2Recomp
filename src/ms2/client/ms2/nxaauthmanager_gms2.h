// nxaauthmanager_gms2.h - NxAAuth::NxAAuthManager (RTTI .?AVNxAAuthManager@NxAAuth@@, 0x20 bytes): the client's holder
// of the API of the Nexon launcher (nexon_api_x64.dll), which gives the login ticket. GMS2 only; the header name and the
// member names are invented.
#pragma once
#ifdef MS2_GMS2

#include <afx.h>
#include "ms2/commonfiles/os.h"
#include "ms2/ms2layout.h"

// The interface of nexon_api_x64.dll. Only the slot the client calls is known.
class INxApi
{
public:
    virtual void vfunc_0() = 0;
    virtual const char* GetTicket() = 0;                        // slot 1
};

namespace NxAAuth
{
class NxAAuthManager : public TSingleton<NxAAuthManager>
{
public:
    NxAAuthManager();
    virtual ~NxAAuthManager();
    int Start();                                                // 1 = the API is ready
    void Shutdown();
    void RequestTicket();
    CStringA GetTicket();

private:
    MS2_LAYOUT_FRIEND;
    INxApi* m_pApi;                                             // +0x08
    CStringA m_strTicket;                                       // +0x10
    int m_nStarted;                                             // +0x18
};
}
MS2_GMS2_CHECK_SIZE(NxAAuth::NxAAuthManager, 0x20);

#endif  // MS2_GMS2
