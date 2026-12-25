// nexon_api_x64.cpp - a stand-in for the library of the launcher. It starts and asks nobody. Its ticket is empty, or the text
// of the environment variable MS2_TEST_TICKET, for a private test server that reads an account from it.
extern "C" __declspec(dllimport) unsigned long __stdcall GetEnvironmentVariableA(const char*, char*, unsigned long);
#define API extern "C" __declspec(dllexport)

class INxApi
{
public:
    virtual void vfunc_0() {}
    virtual const char* GetTicket()                       // slot 1, see nxaauthmanager_gms2.h
    {
        static char s_sz[256];
        const unsigned long n = GetEnvironmentVariableA("MS2_TEST_TICKET", s_sz, sizeof(s_sz));
        return n < sizeof(s_sz) ? s_sz : "";
    }
};
static INxApi s_api;

API bool nxapi_init(const char*) { return true; }
API INxApi* nxapi_get_api() { return &s_api; }
API void nxapi_shutdown() {}
