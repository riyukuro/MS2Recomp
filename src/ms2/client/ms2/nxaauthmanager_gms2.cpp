// nxaauthmanager_gms2.cpp - the login ticket of the Nexon launcher, see nxaauthmanager_gms2.h. The `@gms` tags are the
// addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\nxaauthmanager_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/nxaauthmanager_gms2.h"
#include "ms2/client/ms2/rawstring.h"
#include "ms2/ms2recover.h"

extern "C" __declspec(dllimport) int nxapi_init(const char* pszProduct);
extern "C" __declspec(dllimport) INxApi* nxapi_get_api();
extern "C" __declspec(dllimport) void nxapi_shutdown();

extern int DAT_143ac2fd0;                                       // the platform failure code (shown by CGameApp::InitInstance)
extern CStringW g_143ac2fe0;                                    // the platform failure message

// The number of the game at the launcher, five digits. It is left out here.
static const char NXA_PRODUCT_ID[] = "";

namespace NxAAuth
{
// @gms 0x1406a6c10 ??0NxAAuthManager@NxAAuth@@QEAA@XZ
NxAAuthManager::NxAAuthManager()
{
    m_pApi = 0;
    m_strTicket.Empty();
    m_nStarted = 0;
}

// @gms 0x1406a6c70 ??1NxAAuthManager@NxAAuth@@UEAA@XZ
NxAAuthManager::~NxAAuthManager()
{
    m_pApi = 0;
}

// @gms 0x1406a6cc0 ?Start@NxAAuthManager@NxAAuth@@QEAAHXZ
int NxAAuthManager::Start()
{
    RawString rawString;
    if (nxapi_init(NXA_PRODUCT_ID) == 0) {
        DAT_143ac2fd0 = 0x7d1;
        g_143ac2fe0 = rawString.Get(RAWSTRING_AUTH_INIT_FAILED);
        return 0;
    }
    m_pApi = nxapi_get_api();
    if (m_pApi == 0) {
        DAT_143ac2fd0 = 0x7d2;
        g_143ac2fe0 = rawString.Get(RAWSTRING_AUTH_INIT_FAILED);
        return 0;
    }
    m_nStarted = 1;
    return 1;
}

// @gms 0x1406a70a0 ?Shutdown@NxAAuthManager@NxAAuth@@QEAAXXZ
void NxAAuthManager::Shutdown()
{
    if (m_nStarted != 0)
        nxapi_shutdown();
}

// @gms 0x1406a70c0 ?RequestTicket@NxAAuthManager@NxAAuth@@QEAAXXZ
void NxAAuthManager::RequestTicket()
{
    if (m_pApi != 0)
        m_strTicket = m_pApi->GetTicket();
}

// @gms 0x1406a7100 ?GetTicket@NxAAuthManager@NxAAuth@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA NxAAuthManager::GetTicket()
{
    return m_strTicket;
}
}

#endif  // MS2_GMS2
