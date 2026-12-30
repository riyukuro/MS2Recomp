// cluaclient.h - CLuaClient (RTTI .?AVCLuaClient@@, 0x78 bytes). NOT an original header.
// Bases: CLua at +0x0, TSingleton<CLuaClient> at +0x70. A TSingleton that CGameApp::InitInstance (?\ms2.cpp) creates.
// The client build of CLua: IsClient() is false in the sense of "has no server console" (print() output goes to the log).
#pragma once

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/luautil.h"

#ifdef MS2_GMS2
// The formulas of the item options: a level between CLua and the client class.
class CLuaItemOption : public CLua
{
public:
    virtual ~CLuaItemOption() {}
    virtual void Validate();
};
#endif  // MS2_GMS2

class CLuaClient : public CLua /*GMS2 CLuaItemOption*/, public TSingleton<CLuaClient>
{
public:
    CLuaClient();                                           // 0x14067a440
    virtual ~CLuaClient();
    virtual bool IsClient();                                // 0x14067bc80
    virtual void Validate();                                // 0x14067a3f0
};
MS2_CHECK_SIZE(CLuaClient, 0x78);
