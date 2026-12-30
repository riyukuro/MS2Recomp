#pragma once
// cthread_start_gms2.h - CThread::Start as a body the unit expands; the global client has it in place where the socket and the
// Steam manager start their threads. The function on its own is in filepreload_1.cpp.
#ifdef MS2_GMS2
#include <process.h>
#include "ms2/placeholder/cthread_startup.h"
unsigned __stdcall PreloadThreadEntry(void* context);
__forceinline int CThread::Start(void* user, int priority, int suspended, unsigned stackSize, LPSECURITY_ATTRIBUTES attributes)
{
    Unk_140659080 startup;
    memset(&startup, 0, sizeof(startup));
    startup.owner = this;
    startup.user = user;
    startup.flags = suspended ? CREATE_SUSPENDED : 0;
    startup.ready = CreateEventA(0, TRUE, FALSE, 0);
    startup.resume = CreateEventA(0, TRUE, FALSE, 0);
    startup.error = 0;
    if (startup.ready == 0 || startup.resume == 0)
    {
        DWORD error = GetLastError();
        if (startup.ready)
            CloseHandle(startup.ready);
        if (startup.resume)
            CloseHandle(startup.resume);
        SetLastError(error);
        return 0;
    }
    unsigned id = 0;
    m_thread = reinterpret_cast<HANDLE>(_beginthreadex(attributes, stackSize, PreloadThreadEntry, &startup, startup.flags | CREATE_SUSPENDED, &id));
    if (m_thread == 0)
    {
        DWORD error = GetLastError();
        CloseHandle(startup.ready);
        CloseHandle(startup.resume);
        SetLastError(error);
        return 0;
    }
    m_threadId = id;
    if (priority != 0)
        SetThreadPriority(m_thread, priority);
    ResumeThread(m_thread);
    WaitForSingleObject(startup.ready, INFINITE);
    CloseHandle(startup.ready);
    if (startup.error != 0)
    {
        CloseHandle(m_thread);
        m_thread = 0;
        m_threadId = 0;
        SetLastError(startup.error);
        return 0;
    }
    if ((startup.flags & CREATE_SUSPENDED) != 0)
        SuspendThread(m_thread);
    SetEvent(startup.resume);
    return 1;
}
#endif  // MS2_GMS2
