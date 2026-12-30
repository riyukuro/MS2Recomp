// CThread: RTTI and deleting destructor establish the 0x18-byte worker base.
#pragma once
#include <windows.h>
#include "ms2/ms2layout.h"
class Unk_140659080;
class CThread {
public:
    CThread();
    virtual ~CThread();
    virtual unsigned /*GMS2 signed*/ int vfunc_1(void*, Unk_140659080&);    // 0x1401d4030 (base: signals ready, returns 0)
    int /*GMS2 __declspec(nothrow) int*/ FUN_1401d3510(DWORD timeout);
    // gamesocket.cpp worker management (non-virtual).
    int FUN_141215220(void*,void*,int,int,void*);
    HANDLE GetThread() const;
    // Typed start path recovered in the file preload object.
    int Start(void* user,int priority,int suspended,unsigned stackSize,LPSECURITY_ATTRIBUTES attributes);
    DWORD GetThreadId() const;
    int WaitForExit(DWORD timeout);
    void FUN_1401d2fa0();
private:
    DWORD m_threadId;
    HANDLE m_thread;
};
MS2_CHECK_SIZE(CThread,0x18);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CThread__dtor
inline CThread::~CThread()
{
    FUN_1401d2fa0();
}
#endif
#ifndef MS2_GMS2_SKIP_CThread__FUN_1401d3510
inline int CThread::FUN_1401d3510(DWORD dwTimeout)
{
    if (m_thread == 0)
        return 1;
    else if (m_threadId == GetCurrentThreadId())
        return 0;
    DWORD dwResult = WaitForSingleObject(m_thread, dwTimeout);
    if (dwResult != 0)
        MessageBeep(0x20);
    return dwResult == 0;
}
#endif
#ifndef MS2_GMS2_SKIP_CThread__ctor
inline CThread::CThread()
    : m_threadId(0), m_thread(0)
{
}
#endif
#ifndef MS2_GMS2_SKIP_CThread__FUN_1401d2fa0
inline void CThread::FUN_1401d2fa0()
{
    m_threadId = 0;
    HANDLE hThread = (HANDLE)_InterlockedExchangePointer(&m_thread, 0);
    if (hThread != 0)
        CloseHandle(hThread);
}
#endif
#endif  // MS2_GMS2
