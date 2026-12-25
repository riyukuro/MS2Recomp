// discord-rpc.cpp - a stand-in for Discord's library: nobody is told what the player does.
#define API extern "C" __declspec(dllexport)

API void Discord_Initialize(const char*, void*, int, const char*) {}
API void Discord_RunCallbacks() {}
API void Discord_UpdatePresence(const void*) {}
API void Discord_ClearPresence() {}
