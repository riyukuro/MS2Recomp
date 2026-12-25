// steammanagercli_gms2.h - CSteamManagerCli (RTTI .?AVCSteamManagerCli@@, 0x40 bytes): starts the Steam API when the
// client was started from Steam and runs its callbacks in a thread of its own. GMS2 only; the header name and the member
// names are invented.
#pragma once
#ifdef MS2_GMS2

#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cthread.h"
#include "ms2/ms2layout.h"

// The answer of the player to a purchase in the Steam overlay (Steam callback 0x98).
struct Unk_SteamTxnAnswer
{
    unsigned m_nAppId;                                          // +0x00
    unsigned __int64 m_nOrderId;                                // +0x08
    unsigned char m_bAuthorized;                                // +0x10
};
MS2_GMS2_CHECK_SIZE(Unk_SteamTxnAnswer, 0x18);

// The base Steam calls back, with its own name.
class CCallbackBase
{
public:
    CCallbackBase() : m_nCallbackFlags(0), m_iCallback(0) {}
    virtual void Run(void* pParam) = 0;
    virtual void Run(void* pParam, bool bIOFailure, unsigned __int64 hCall) = 0;
    virtual int GetCallbackSizeBytes() = 0;

protected:
    unsigned char m_nCallbackFlags;                             // +0x08 1: registered
    int m_iCallback;                                            // +0x0c
};
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallback(CCallbackBase* pCallback, int iCallback);
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(CCallbackBase* pCallback);

template <int SIZE> class CCallbackImpl : protected CCallbackBase
{
public:
    ~CCallbackImpl()
    {
        if (m_nCallbackFlags & 1)
            SteamAPI_UnregisterCallback(this);
    }

protected:
    virtual void Run(void* pParam) = 0;
    virtual void Run(void* pParam, bool, unsigned __int64) { Run(pParam); }
    virtual int GetCallbackSizeBytes() { return SIZE; }
};

class CSteamManagerCli : public CThread, public TSingleton<CSteamManagerCli>
{
public:
    CSteamManagerCli();
    virtual ~CSteamManagerCli();
    virtual unsigned int vfunc_1(void* pUser, Unk_140659080& start);    // the thread: the Steam callbacks, ten times a second
    void Stop();                                                // ends the thread
    int Start();                                                // 0: Steam runs and the player owns the game; 1: leave
    void Shutdown();                                            // ends the thread and the API
    static unsigned __int64 GetSteamId();
    int GetPadKind();                                           // a value of Unk_PadKind
    void OnMicroTxnAuthorizationResponse(Unk_SteamTxnAnswer* pAnswer);

private:
    MS2_LAYOUT_FRIEND;
    struct CCallbackInternal_OnMicroTxnAuthorizationResponse : private CCallbackImpl<sizeof(Unk_SteamTxnAnswer)>
    {
        CCallbackInternal_OnMicroTxnAuthorizationResponse() { SteamAPI_RegisterCallback(this, 0x98); }

    private:
        virtual void Run(void* pParam);
    } m_onTxnAnswer;                                            // +0x20
    int m_bStop;                                                // +0x30
    HANDLE m_hWake;                                             // +0x38
};
MS2_GMS2_CHECK_SIZE(CSteamManagerCli, 0x40);

#endif  // MS2_GMS2
