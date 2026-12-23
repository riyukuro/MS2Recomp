// Logging classes; method and field names are inferred except RTTI names.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include <vector>
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cthread.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/ms2format.h"
enum class Unk_LogCategory : int {};
class CLogString;
// This instantiation stores the complete object, whose singleton base is at +0x18.
// The generic header currently stores the base pointer, so use the proven specialization here.
template<> class TSingleton<CLogString> {
public:
    TSingleton();
    virtual ~TSingleton() { s_instance=0; }
    static CLogString* s_instance;
};
template<class T> class Unk_1406583d0 {
public:
    Unk_1406583d0() : m_p(0) {}
    Unk_1406583d0(T* p) : m_p(p) { AddRef(); }
    Unk_1406583d0(const Unk_1406583d0& o) : m_p(o.m_p) { AddRef(); }
    Unk_1406583d0(Unk_1406583d0&& o) : m_p(o.m_p) { o.m_p=0; }
    ~Unk_1406583d0() { Release(); }
    Unk_1406583d0& operator=(const Unk_1406583d0& o) { o.AddRef(); Release(); m_p=o.m_p; return *this; }
    bool operator==(T* p) const { return m_p==p; }
    T* get() const { return m_p; }
    T* operator->() const { return m_p; }
private:
    void AddRef() const { if(m_p) AddRefImpl(0); }
    static void Reference(T* p) { CPtred::AddRefPtred(reinterpret_cast<CPtred*>(p)); }
    void AddRefImpl(void*) const { Reference(m_p); }
    void Release() { if(m_p) { ReleaseImpl(0); m_p=0; } }
    void ReleaseImpl(void*) { if(CPtred::ReleasePtred(reinterpret_cast<CPtred*>(m_p))==0) { Reference(m_p); CPtred::DeletePtred(reinterpret_cast<CPtred*>(m_p)); } }
    void* m_00; T* m_p;
};
class CLogCustomGroup : public CPtred {
public:
    CLogCustomGroup(CString name);
    virtual ~CLogCustomGroup();
    CString m_name;
    HANDLE m_file;
    ATL::CAtlList<CStringW> m_queue;
};
MS2_CHECK_SIZE(CLogCustomGroup,0x58);
MS2_CHECK_OFFSET(CLogCustomGroup,m_queue,0x28);
class CLogStringCtx : public CPtred {
public:
    CLogStringCtx() {}
    virtual ~CLogStringCtx() = default;
    int m_level;
    int m_category;
    unsigned __int64 m_account;
    unsigned __int64 m_character;
    CStringW m_text;
};
MS2_CHECK_SIZE(CLogStringCtx,0x38);
MS2_CHECK_OFFSET(CLogStringCtx,m_text,0x30);
class CLogString : public CThread, public TSingleton<CLogString> {
public:
    typedef Unk_1406583d0<CLogCustomGroup> GroupPtr;
    typedef Unk_1406583d0<CLogStringCtx> ContextPtr;
    typedef Delegate<void(CLogStringCtx*)> Callback;
    CLogString();
    virtual ~CLogString();
    virtual unsigned int vfunc_1(void*,Unk_140659080&);
    void Init(CStringW name);
    void StopThread(); void SignalWork();
    void FUN_1406530d0(int,int,const wchar_t*,const fmt::ArgList&);
    void Log(unsigned __int64,unsigned __int64,int,int,const wchar_t*,const fmt::ArgList&);
    void LogToGroup(const CString&,const wchar_t*,const fmt::ArgList&);
    void LogDebug(unsigned __int64,unsigned __int64,int,const wchar_t*,const fmt::ArgList&);
    void FUN_1406535b0(unsigned __int64,unsigned __int64,int,const wchar_t*,const fmt::ArgList&);
    // The argument-less form of the 0x1406535b0 log call (a header inline, first emitted by commonstruct.cpp at
    // 0x1402804e0; the original is probably a variadic template's zero-argument instance).
    void FUN_1402804e0(unsigned __int64 a,unsigned __int64 c,int category,const wchar_t* text) { FUN_1406535b0(a,c,category,text,fmt::ArgList()); }
    void LogInfo(unsigned __int64,unsigned __int64,int,const wchar_t*,const fmt::ArgList&);
    void LogWarning(unsigned __int64,unsigned __int64,int,const wchar_t*,const fmt::ArgList&);
    void LogForced(unsigned __int64,unsigned __int64,int,const wchar_t*,const fmt::ArgList&);
    void SetFileLevel(int); void SetDebugLevel(int);
    int GetErrors(); int GetWarnings(); int GetFileLevel();
    CStringW BuildLogFileName(int fullPath);
    CStringW GetRoot();
    void AddCallback(Callback);
    void RemoveCallback(Callback);
    void EnqueueLine(const CStringW&);
    void FUN_140653de0(unsigned __int64,unsigned __int64,int,int,const CStringW&);
    void CountLevel(int);
    bool ReadLogPathFromSettings(); bool CreateDefaultLogPath();
    void OpenLogFile(); void OpenGroupFiles(); void OpenGroupFile(GroupPtr); void CloseFiles();
    bool FUN_140654910();
    void QueueTaggedLine(unsigned __int64,unsigned __int64,unsigned,const CStringW&);
    void EnqueueGroupLine(const CString&,const CStringW&);
    wchar_t GetLevelChar(int);
    CStringW FormatLogLine(unsigned __int64,unsigned __int64,int,int,const CStringW&);
    CStringW FormatTimestampedLine(const CStringW&);
    void InvokeCallbacks(ContextPtr);
    GroupPtr CreateGroup(CString);
    void FlushGroupQueues();
private:
    MS2_LAYOUT_FRIEND;
    ATL::CAtlArray<HANDLE> m_Handles;
    CLockCriticalSection m_queueLock;
    ATL::CAtlList<CStringW> m_queue;
    HANDLE m_file;
    CStringW m_directory,m_root,m_name;
    unsigned m_day;
    int m_instance,m_loadingError,m_fileLevel,m_debugLevel,m_errors,m_warnings;
    CLockCriticalSection m_callbackLock;
    std::vector<Callback> m_callbacks;
    CLockCriticalSection m_groupLock;
    ATL::CRBMap<CString,GroupPtr,ATL::CStringElementTraitsI<CString>> m_groups;
};
MS2_CHECK_SIZE(CLogString,0x188);
MS2_CHECK_OFFSET(CLogString,m_Handles,0x20);
MS2_CHECK_OFFSET(CLogString,m_queue,0x70);
MS2_CHECK_OFFSET(CLogString,m_file,0xa0);
MS2_CHECK_OFFSET(CLogString,m_callbacks,0x110);
MS2_CHECK_OFFSET(CLogString,m_groups,0x158);
inline TSingleton<CLogString>::TSingleton() { s_instance=static_cast<CLogString*>(this); }

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_Unk_AdditionalLog
inline inline void Unk_AdditionalLog(CLogString* log, int level, int category, const wchar_t* format)
{
    log->FUN_1406530d0(level, category, format, fmt::ArgList());
}
#endif
#ifndef MS2_GMS2_SKIP_CLogString__FUN_1406530d0
inline void CLogString::FUN_1406530d0(int level,int category,const wchar_t* format,const fmt::ArgList& args) { Log(0,0,level,category,format,args); }
#endif
#ifndef MS2_GMS2_SKIP_CLogString__Log
inline void CLogString::Log(unsigned __int64 account,unsigned __int64 character,int level,int category,const wchar_t* format,const fmt::ArgList& args)
{
    if(!m_callbacks.empty()) {
        ContextPtr context(new CLogStringCtx);
        context->m_level=level; context->m_category=category;
        context->m_account=account; context->m_character=character;
        context->m_text=StringFormat(format,args);
        InvokeCallbacks(context);
    }
    if(m_fileLevel<level) return;
    CStringW text=StringFormat(format,args);
    EnqueueLine(FormatLogLine(account,character,level,category,text));
    FUN_140653de0(account,character,level,category,text);
    if(m_debugLevel>=level) OutputDebugStringW(FormatTimestampedLine(text));
    CountLevel(level);
}
#endif
#ifndef MS2_GMS2_SKIP_CLogString__FUN_1406535b0
extern bool g_logLoadingError;
inline void CLogString::FUN_1406535b0(unsigned __int64 a,unsigned __int64 c,int category,const wchar_t* format,const fmt::ArgList& args)
{
    Log(a,c,1,category,format,args);
    if(m_loadingError && g_logLoadingError) if(FUN_140654910()) {
        MessageBoxW(0,StringFormat(format,args),L"Loading Error",0); g_logLoadingError=false;
    }
}
#endif
#endif  // MS2_GMS2
