// steam_api64.cpp - a stand-in for the Steam library: there is no Steam. A start with --nxapp=nxsteam ends at once, because
// SteamAPI_Init says no; a start with --nxapp=nxl never asks for more than the registration of a callback.
#define API extern "C" __declspec(dllexport)

static void* s_context[32];                                     // the interfaces, all missing

API int GetHSteamPipe() { return 0; }
API int GetHSteamUser() { return 0; }
API bool SteamAPI_Init() { return false; }
API bool SteamAPI_RestartAppIfNecessary(unsigned) { return false; }
API void SteamAPI_RunCallbacks() {}
API void SteamAPI_Shutdown() {}
API void SteamAPI_RegisterCallback(void*, int) {}
API void SteamAPI_UnregisterCallback(void*) {}
API void* SteamInternal_ContextInit(void*) { return s_context; }
API void* SteamInternal_CreateInterface(const char*) { return 0; }
