#pragma once
#include "ms2/placeholder/cthread.h"
// Stack startup handshake passed to the worker virtual; caller waits for ready
// before returning and the worker acknowledges its local copy via FUN_1401d42d0.
class Unk_140659080 {
public:
    void FUN_1401d42d0();
    int Fail /*GMS2 Fail(int nResult) { ::CloseHandle(resume); error = nResult; ::SetEvent(ready); return nResult; } int GmsFail*/(int nResult);                                  // the thread failed to start (logstring.cpp, 0x140659080)
    CThread* owner;
    void* user;
    DWORD flags;
    HANDLE ready;
    HANDLE resume;
    DWORD error;
};
MS2_CHECK_SIZE(Unk_140659080,0x30);
MS2_CHECK_OFFSET(Unk_140659080,ready,0x18);
MS2_CHECK_OFFSET(Unk_140659080,error,0x28);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_Unk_140659080__FUN_1401d42d0
inline void Unk_140659080::FUN_1401d42d0()
{
    Unk_140659080* pState = this;
    HANDLE hResume = pState->resume;
    pState->error = 0;
    SetEvent(pState->ready);
    WaitForSingleObject(hResume, INFINITE);
    CloseHandle(hResume);
}
#endif
#endif  // MS2_GMS2
