// crashmanagercli.h - PLACEHOLDER for CrashManagerCli (RTTI .?AVCrashManagerCli@@, 0xd0 bytes). NOT an original header.
// Bases: CCrashManager at +0x0, TSingleton<CrashManagerCli> at +0x68.
// A TSingleton that CGameApp::InitInstance (?\ms2.cpp) creates; only the ctor is declared, the members are not
// recovered.
#pragma once

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/crashmanager.h"
#include <atlcoll.h>
#include "ms2/placeholder/clockcriticalsection.h"

class CrashManagerCli;
#ifndef MS2_GMS2
class CrashManagerCli : public CCrashManager, public TSingleton<CrashManagerCli>
#else   // MS2_GMS2
// The global client has one class only: CCrashManager is the singleton itself.
class CrashManagerCli : public CCrashManager
#endif  // !MS2_GMS2
{
public:
#ifndef MS2_GMS2
    // @0x1414961b0
    CrashManagerCli() {}
#endif  // !MS2_GMS2
    // implicit dtor @0x141497620 (the exe's stores no vftable pointers)
    void FUN_140a435a0();                                   // installs the crash handler (InitInstance)
    void SetCrashLogEntry(DWORD nId, CString strText);           // set the text of a crash-log entry
    void RemoveCrashLogEntry(DWORD nId);                            // remove a crash-log entry
    void WriteCrashLogEntries();                                   // write every entry to the crash log
    BOOL GetCrashLogEntry(DWORD nId, CString& strText);          // read a crash-log entry
    std::list<TFunctor<void, EmptyParam> >& GetShutdownCallbacks();    // the shutdown callbacks
private:
    MS2_LAYOUT_FRIEND;
#ifndef MS2_GMS2
    CLockCriticalSection m_lock;                            // +0x70
    ATL::CRBMap<DWORD, CString> m_map;                      // +0xa0 log entries by id
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CrashManagerCli, 0xd0);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(CrashManagerCli, 0xd8);

// The shared text asks for the instance under the Korean class name.
template<> class TSingleton<CrashManagerCli> {
public:
    static CrashManagerCli* GetInstance() { return static_cast<CrashManagerCli*>(TSingleton<CCrashManager>::GetInstance()); }
};
#endif  // MS2_GMS2

