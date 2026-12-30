// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). COptimizer: per-player model culling / update throttling,
// the frame limiter, Optimization.xml and the hardware log.
// MS2-UNIT: ?\optimizer.cpp
// MS2-RANGE: 0x14161b8c0-0x1416252b0 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VEntityID@egf@@@std@@@std@@@std@@AEAV01@$0A@@?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VEntityID@egf@@@std@@@std@@@std@@V12@@std@@QEAA@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VEntityID@egf@@@std@@@std@@@1@0@Z 0x14161dea0 ; unique
// MS2-PIN: ??$Unk_OptLog@K@@YAXPEAVCLogString@@HHPEB_WAEBK@Z 0x14161e160 ; unique
// MS2-PIN: ??$Unk_OptLog@_KI@@YAXPEAVCLogString@@HHPEB_WAEB_KAEBI@Z 0x14161e280 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1416217d0 ; unique
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1416217e0 ; unique
// MS2-PIN: ??0?$allocator@U?$_List_node@UEntry@COptimizer@@PEAX@std@@@std@@QEAA@XZ 0x141621da0 ; unique
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1416224c0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tset_traits@VEntityID@egf@@U?$less@VEntityID@egf@@@std@@V?$allocator@VEntityID@egf@@@4@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@VEntityID@egf@@PEAX@2@@Z 0x141623ad0 ; prop
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@SAPEAU?$pair@$$CB_KUEntry@COptimizer@@@2@AEAU32@@Z 0x141624fb0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CB_KUEntry@COptimizer@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUEntry@COptimizer@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUEntry@COptimizer@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@1@AEAU?$pair@$$CB_KUEntry@COptimizer@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUEntry@COptimizer@@@std@@PEAX@1@@Z 0x14161f7d0
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CB_KUEntry@COptimizer@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUEntry@COptimizer@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUEntry@COptimizer@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KUEntry@COptimizer@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUEntry@COptimizer@@@std@@PEAX@1@@Z 0x141620410
// MS2-PIN: ??$_Try_emplace@_K$$V@?$map@_KUEntry@COptimizer@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@std@@@std@@@std@@_N@1@$$QEA_K@Z 0x1416210b0
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@_KUEntry@COptimizer@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUEntry@COptimizer@@@std@@@4@$0A@@std@@@std@@IEBA_NAEB_K0@Z 0x141622bd0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\optimizer.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#define PSAPI_VERSION 1  // the exe imports PSAPI.DLL!GetProcessMemoryInfo, not kernel32 K32GetProcessMemoryInfo
#include <psapi.h>
#pragma comment(lib, "psapi.lib")
#include <float.h>
#include "ms2/placeholder/coptimizer.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/tptr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/ms2recover.h"
#include <errno.h>
#include <string.h>
#include "hook/ms2hook.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/commonfiles/crashmanager.h"
#include "ms2/commonfiles/os.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/intervaltimer.h"  // C3: Unk_IntervalTimer::Check (0x140268870)
#include "ms2/placeholder/clientconstants.h"
#include "ms2/client/ms2/gpumanager.h"

#ifdef MS2_GMS2
#include <efd/ServiceManager.h>
#endif  // MS2_GMS2

// ---- the world, the actors and the helper services this unit calls ----------------------------------------------------
class MyPC;
MyPC* AsMyPC(const TPtr<PC>& spPC);                       // QueryInterface 0x6200004
class Unk_OptWorld;
class Unk_OptObjMap;                                                // the world's actor table
// C3: TPtr<PC>& FUN_140c20a80(Unk_OptObjMap* pMap, POSITION pos);          // GetValueAt
// C3: void FUN_140c20a30(Unk_OptObjMap* pMap, POSITION* pPos);            // GetNext
// TPtr<PC>::get 0x140aac420 and TPtr<PC>::operator-> 0x140aac440 (tptr.h, defined in randomtargeteffect.cpp)
//
class Unk_AkoMyPC;
template <> Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source);   // C3: was FUN_1409613d0
class MyPC   // C3: member view for the former free stand-ins
{
public:
    bool IsInParty();
};
class CGuildManager;
bool IsNearlyEqual(float a, float b);
class Unk_OptOptions { public: unsigned char m_pad_0[0x36d8 /*GMS2 0x3d90*/]; Common::Constants::Value<int> m_frameLimit; };
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
class Unk_OptOsInfo : public COSInfo { };
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService
class CNifLoadingService   // C3: member view for the former free stand-ins
{
public:
    void LowerLifetime(double);
    void ResetLifetime();
};
#ifndef MS2_GMS2
class Unk_GoDeviceInfo { public: CStringW GetAdapterName(); };   // gameoption.cpp's device info view
#else   // MS2_GMS2
class Unk_GoDeviceInfo                                         // the device info holds the adapter name as a wide string
{
    char m_pad_00[0x18];
    CStringW m_strAdapterName;   // +0x18
public:
    CStringW GetAdapterName() { return m_strAdapterName; }
};
#endif  // !MS2_GMS2
// (C3: FUN_141245b20 = TSingleton<GPUManager>::GetInstance, gpumanager.h)
class CrashManagerCli;
#ifndef MS2_GMS2
template<> CrashManagerCli* TSingleton<CrashManagerCli>::GetInstance();
#else   // MS2_GMS2
class CCrashManager;
template<> class TSingleton<CrashManagerCli> { public: static CrashManagerCli* GetInstance() { return reinterpret_cast<CrashManagerCli*>(TSingleton<CCrashManager>::GetInstance()); } };   // as in crashmanagercli.h
#endif  // !MS2_GMS2
struct IDirect3D9* GetIDirect3D9();   // C3: was FUN_14151e7e0
class GFxService* GetGFxService();   // the GFxService instance (gfxservice.h)
class GFxService   // C3: member view for the former free stand-ins
{
public:
    int GetSysAllocBytesInUse();
};
CString FUN_14016a600(const wchar_t* pszText, int nCodePage);
CString GetOptionFolder();
CString JoinPath(const CString& strRoot, const CString& strFile);
class TiXmlElement* DocRootElement(class TiXmlDocument*);   // C3: was FUN_14081b310
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
class CGameOption;
template<> CGameOption* TSingleton<CGameOption>::GetInstance();
struct Unk_OptSettings { unsigned char m_pad_0[0x10]; unsigned char m_bOptimize; };
void* GetGraphicState(void*);   // C3: was GetGraphicState
CLogString* GetLogString();

// options of Optimization.xml (contiguous dwords) and the "loaded" flag
extern int DAT_143ae2b30, DAT_143ae2b34, DAT_143ae2b38, DAT_143ae2b3c, DAT_143ae2b40, DAT_143ae2b48;  // 0x143ae2b44 = COptimizer::ms_nModelCulling
extern int DAT_143ae2b4c, DAT_143ae2b50, DAT_143ae2b54, DAT_143ae2b58, DAT_143ae2bf8;

// The unit's log calls (FMT_VARIADIC wrappers over CLogString::FUN_1406530d0).
template <class T> inline void Unk_OptLog(CLogString* log, int level, int category, const wchar_t* format, const T& first)
{
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first), args));
}
template <class T, class U> inline void Unk_OptLog(CLogString* log, int level, int category, const wchar_t* format,
                                                    const T& first, const U& second)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

// @0x14161b8c0
COptimizer::Entry::Entry(float fDistance, PCBase* pPC)
    : m_fDistance(fDistance), m_pPC(pPC)
{
}

// @0x141621e50
COptimizer::Entry::Entry()
    : m_fDistance(FLT_MAX), m_pPC(0)
{
}

// @0x14161b900
COptimizer::COptimizer()
    : m_nTotalMemory(0), m_fMemoryTime(0), m_fUpdateTime(0), preloadMode(0), m_nSuppressed(0), m_nEnabled(0),
      m_nMode(0), m_nLimit(0), m_fFrameLimit(120.0f), m_nFrameDelay(0), m_nUpdateOn(1), m_nUpdateOn2(1),
      m_nStartTick(0), m_nFirstLoadTick(0), m_nSampleCount(0), m_nSampleCycle(1000)
{
}

// @0x14161ba70
COptimizer::~COptimizer()
{
}

// @0x14161baf0
void COptimizer::Initialize()
{
    m_nStartTick = GetTickCountMs2();
    MEMORYSTATUSEX status;
    status.dwLength = sizeof(MEMORYSTATUSEX);
    GlobalMemoryStatusEx(&status);
    m_nTotalMemory = status.ullTotalPhys / 0x100000;
}

// @0x14161bb60
void COptimizer::Update()
{
    float fDelta = (float)TSingleton<CMainSystem>::GetInstance()/*C3:TSingleton<CMainSystem>::GetInstance*/->GetDeltaTime();
    m_fMemoryTime += fDelta;
    if (5.0f < m_fMemoryTime)
    {
        m_fMemoryTime = 0;
        if (!((class COSInfo*)(class Unk_OptOsInfo*)(reinterpret_cast<Unk_OptOsInfo*>(TSingleton<COSInfo>::GetInstance())))->Is64Bit())
        {
            unsigned __int64 nUsage = GetPagefileUsageMB();
            if (0x599 < nUsage)
            {
                ((class CNifLoadingService*)(void*)(((void*)GetNifLoadingService())))->LowerLifetime(120.0);
            }
            else if (nUsage < 0x564)
            {
                ((class CNifLoadingService*)(void*)(((void*)GetNifLoadingService())))->ResetLifetime();
            }
        }
    }
    if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0 && ((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
    {
        if ((preloadMode & 8) == 0)
        {
            for (std::set<unsigned __int64>::iterator it = m_players.begin(); it != m_players.end(); ++it)
            {
                const unsigned __int64* pId = &*it;
#ifndef MS2_GMS2
                PCBase* pPC = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(*pId));
#else   // MS2_GMS2
                WorldService* pWorld = WorldService::GetInstance();
                PCBase* pPC = reinterpret_cast<PCBase*>(pWorld->FUN_141bd1530(*pId));
#endif  // !MS2_GMS2
                if (pPC != 0)
                {
                    ApplyFlagsToPlayer(pPC, preloadMode);
                }
            }
            m_players.clear();
        }
        else
        {
            int bUpdate = GetEnabled() == 0 || GetSuppressed() != 0;
            if (bUpdate)
            {
                m_fUpdateTime += fDelta;
                if (0.05f < m_fUpdateTime)
                {
                    m_fUpdateTime = 0;
                    UpdateSelectedPlayers(false);
                }
            }
            m_players.clear();
        }
    }
    if (m_nSampleCount > 0)
    {
        UpdateFrameSampling();
    }
#ifndef MS2_GMS2
    TSingleton<GPUManager>::GetInstance()->Update();
#endif  // !MS2_GMS2
}

// @0x14161bdc0
unsigned __int64 COptimizer::GetPagefileUsageMB() const
{
    PROCESS_MEMORY_COUNTERS_EX counters = {};
    counters.cb = sizeof(counters);
    if (GetProcessMemoryInfo(GetCurrentProcess(), (PROCESS_MEMORY_COUNTERS*)&counters, sizeof(counters)) == 0)
    {
        return 0;
    }
    return counters.PagefileUsage / 0x100000;
}

// @0x14161be50
unsigned __int64 COptimizer::GetPrivateUsageMB() const
{
    PROCESS_MEMORY_COUNTERS_EX counters = {};
    counters.cb = sizeof(counters);
    if (GetProcessMemoryInfo(GetCurrentProcess(), (PROCESS_MEMORY_COUNTERS*)&counters, sizeof(counters)) == 0)
    {
        return 0;
    }
    return counters.PrivateUsage / 0x100000;
}

// @0x14161bee0
void COptimizer::WriteSystemInfoToCrashLog()
{
    CString strText;
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2b0("\n--- COptimizer Log ---");
    strText.Format("OS : %s", (const char*)reinterpret_cast<Unk_OptOsInfo*>(TSingleton<COSInfo>::GetInstance())->GetFullName());
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->AddLogLine(strText);
    unsigned __int64 nMemory = FUN_141245b10();
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("GlobalMemory : %d(MB)", nMemory);
    nMemory = GetPagefileUsageMB();
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("Pagefile : %d(MB)", nMemory);
    DWORD dwLength = 0x80;
    HKEY hKey;
    BYTE szCpu[128];
    RegOpenKeyExA(HKEY_LOCAL_MACHINE, "Hardware\\Description\\System\\CentralProcessor\\0", 0, KEY_QUERY_VALUE, &hKey);
    RegQueryValueExA(hKey, "ProcessorNameString", 0, 0, szCpu, &dwLength);
    strText.Format("CPU : %s", szCpu);
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->AddLogLine(strText);
    if (((void*)GetIDirect3D9()) != 0)
    {
        strText.Format("GPU : %s", (const char*)FUN_14016a600((const wchar_t*)reinterpret_cast<Unk_GoDeviceInfo*>(TSingleton<GPUManager>::GetInstance())->GetAdapterName(), 0));
        reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->AddLogLine(strText);
    }
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("GFXSysAlloc : %d(MB)", ((class GFxService*)(void*)(((void*)GetGFxService())))->GetSysAllocBytesInUse() / 0x100000);
#ifndef MS2_GMS2
    const char* pszMultiScene;
    if (DAT_143ae2b30 != 0)
    {
        pszMultiScene = "TRUE";
    }
    else
    {
        pszMultiScene = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszMultiScene = DAT_143ae2b30 != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bUseMultiSceneUpdate %s", pszMultiScene);
#ifndef MS2_GMS2
    const char* pszRemoveExtra;
    if (DAT_143ae2b34 != 0)
    {
        pszRemoveExtra = "TRUE";
    }
    else
    {
        pszRemoveExtra = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszRemoveExtra = DAT_143ae2b34 != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bUseRemoveExtraData %s", pszRemoveExtra);
#ifndef MS2_GMS2
    const char* pszExceptRender;
    if (DAT_143ae2b38 != 0)
    {
        pszExceptRender = "TRUE";
    }
    else
    {
        pszExceptRender = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszExceptRender = DAT_143ae2b38 != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bUseExceptRender %s", pszExceptRender);
#ifndef MS2_GMS2
    const char* pszIndoor;
    if (DAT_143ae2b3c != 0)
    {
        pszIndoor = "TRUE";
    }
    else
    {
        pszIndoor = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszIndoor = DAT_143ae2b3c != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bUseIndoorInstancing %s", pszIndoor);
#ifndef MS2_GMS2
    const char* pszProgressive;
    if (DAT_143ae2b40 != 0)
    {
        pszProgressive = "TRUE";
    }
    else
    {
        pszProgressive = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszProgressive = DAT_143ae2b40 != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bUseProgressiveLoading %s", pszProgressive);
#ifndef MS2_GMS2
    const char* pszRemoveShadow;
    if (COptimizer::ms_nModelCulling != 0)
    {
        pszRemoveShadow = "TRUE";
    }
    else
    {
        pszRemoveShadow = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszRemoveShadow = COptimizer::ms_nModelCulling != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bRemoveShadowEntity %s", pszRemoveShadow);
#ifndef MS2_GMS2
    const char* pszKfm;
    if (DAT_143ae2b48 != 0)
    {
        pszKfm = "TRUE";
    }
    else
    {
        pszKfm = "FALSE";
    }
#else   // MS2_GMS2
    const char* pszKfm = DAT_143ae2b48 != 0 ? "TRUE" : "FALSE";
#endif  // !MS2_GMS2
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("bMS2KFM %s", pszKfm);
    TSingleton<GPUManager>::GetInstance()->LogGpuMemory();
}

// @0x14161c360
float COptimizer::ApplyFrameLimitFromOptions()
{
    m_fFrameLimit = (float)*((class Unk_OptOptions*)GetClientConstants())->m_frameLimit.Get();
    if (IsNearlyEqual(m_fFrameLimit, 0))
    {
        m_nFrameDelay = 0;
    }
    else
    {
        m_nFrameDelay = (int)(1000.0f / m_fFrameLimit);
    }
    return m_fFrameLimit;
}

// @0x14161c3f0
void COptimizer::ClearFrameLimit()
{
    m_fFrameLimit = 0;
    m_nFrameDelay = 0;
}

// @0x14161c420
void COptimizer::SetFrameLimit(float fLimit)
{
    m_fFrameLimit = fLimit;
    if (IsNearlyEqual(m_fFrameLimit, 0))
    {
        m_nFrameDelay = 0;
    }
    else
    {
        m_nFrameDelay = (int)(1000.0f / m_fFrameLimit);
    }
}

// @0x14161c490
void COptimizer::LoadOptimization()
{
    if (DAT_143ae2bf8 == 0)
    {
        TiXmlDocument doc;
        bool bLoaded;
        {
            CString strFile("Optimization.xml");
            bLoaded = doc.LoadFile(JoinPath(GetOptionFolder(), strFile), TIXML_ENCODING_UNKNOWN);
        }
        if (bLoaded)
        {
            void* pRoot = ((void*)DocRootElement(&doc));
            if (pRoot != 0)
            {
                void* pMultiScene = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("multiSceneUpdate"));
                if (pMultiScene != 0) XmlGetAttr((class TiXmlElement*)(pMultiScene), "value", DAT_143ae2b30);
                void* pRemoveExtra = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("removeExtraData"));
                if (pRemoveExtra != 0) XmlGetAttr((class TiXmlElement*)(pRemoveExtra), "value", DAT_143ae2b34);
                void* pExceptRender = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("exceptItemRender"));
                if (pExceptRender != 0) XmlGetAttr((class TiXmlElement*)(pExceptRender), "value", DAT_143ae2b38);
                void* pIndoor = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("IndoorInstancing"));
                if (pIndoor != 0) XmlGetAttr((class TiXmlElement*)(pIndoor), "value", DAT_143ae2b3c);
                void* pProgressive = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("ProgressiveLoading"));
                if (pProgressive != 0) XmlGetAttr((class TiXmlElement*)(pProgressive), "value", DAT_143ae2b40);
                void* pRemoveShadow = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("RemoveShadowEntity"));
                if (pRemoveShadow != 0) XmlGetAttr((class TiXmlElement*)(pRemoveShadow), "value", COptimizer::ms_nModelCulling);
                void* pKfm = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("MS2KFM"));
                if (pKfm != 0) XmlGetAttr((class TiXmlElement*)(pKfm), "value", DAT_143ae2b48);
                void* pPiece = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("Piece"));
                if (pPiece != 0) XmlGetAttr((class TiXmlElement*)(pPiece), "value", DAT_143ae2b4c);
                void* pMeshSkin = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("MeshMergeSkin"));
                if (pMeshSkin != 0) XmlGetAttr((class TiXmlElement*)(pMeshSkin), "value", DAT_143ae2b50);
                void* pMeshItem = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("MeshMergeItem"));
                if (pMeshItem != 0) XmlGetAttr((class TiXmlElement*)(pMeshItem), "value", DAT_143ae2b54);
                void* pDebug = ((void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("DebugLevel"));
                if (pDebug != 0) XmlGetAttr((class TiXmlElement*)(pDebug), "value", DAT_143ae2b58);
            }
        }
        else
        {
            int nEnabled = ((struct Unk_OptSettings*)GetGraphicState(TSingleton<CGameOption>::GetInstance()))->m_bOptimize;
            DAT_143ae2b30 = nEnabled;
            DAT_143ae2b34 = nEnabled;
            DAT_143ae2b38 = nEnabled;
            DAT_143ae2b3c = nEnabled;
            DAT_143ae2b40 = nEnabled;
            COptimizer::ms_nModelCulling = nEnabled;
            DAT_143ae2b4c = nEnabled;
            DAT_143ae2b48 = nEnabled;
            DAT_143ae2b50 = 0;
            DAT_143ae2b54 = 0;
            DAT_143ae2b58 = 0;
        }
        DAT_143ae2bf8 = 1;
    }
}

// @0x14161c8c0
void COptimizer::LogFirstMyPCLoadTime()
{
    if (m_nFirstLoadTick == 0)
    {
        m_nFirstLoadTick = GetTickCountMs2();
        if (GetLogString() != 0)
        {
            unsigned long nElapsed = m_nFirstLoadTick - m_nStartTick;
#ifndef MS2_GMS2
            Unk_OptLog(GetLogString(), 0xb, 6, L"First MyPC Load Time = {0}", nElapsed);
#endif  // !MS2_GMS2
        }
    }
}

// @0x14161c940
void COptimizer::StartFrameSampling(unsigned nCount, int nCycle)
{
    if (m_nSampleCount != 0)
    {
        return;
    }
    m_nSampleCount = nCount;
    m_nSampleCycle = nCycle;
}

// @0x14161c990
void COptimizer::UpdateFrameSampling()
{
    if (m_sampleTimer.Check(m_nSampleCycle) == 0)
    {
        return;
    }
    m_samples.push_back(TSingleton<CMainSystem>::GetInstance()/*C3:TSingleton<CMainSystem>::GetInstance*/->GetFps());
    if (m_samples.size() < m_nSampleCount)
    {
        return;
    }
    m_nSampleCount = 0;
    if (m_samples.empty())
    {
        return;
    }
    float fHighest;
    float fLowest;
    float fAverage;
    fLowest = 1000.0f;
    fHighest = 0.0f;
    fAverage = 0.0f;
    MS2_FOR_EACH(float fFrame, m_samples)
    {
        if (fFrame < fLowest)
        {
            fLowest = fFrame;
        }
        if (fFrame > fHighest)
        {
            fHighest = fFrame;
        }
        fAverage = fAverage + fFrame;
    }
    fAverage = fAverage / (float)m_samples.size();
#ifndef MS2_GMS2
    if (GetLogString() != 0)
    {
        Unk_OptLog(GetLogString(), 0xb, 6, L"[SamplingFrame] sampleCount:{0} sampleCycleTick:{1}", m_nSampleCount,
                   reinterpret_cast<const unsigned&>(m_nSampleCycle));   // the exe member is unsigned
    }
    if (GetLogString() != 0)
    {
        Unk_OptLog(GetLogString(), 0xb, 6, L"[SamplingFrame] lowest Frame:{0}", fLowest);
    }
    if (GetLogString() != 0)
    {
        Unk_OptLog(GetLogString(), 0xb, 6, L"[SamplingFrame] highest Frame:{0}", fHighest);
    }
    if (GetLogString() != 0)
    {
        Unk_OptLog(GetLogString(), 0xb, 6, L"[SamplingFrame] Avg Frame:{0}", fAverage);
    }
#endif  // !MS2_GMS2
}

// @0x14161cc80
void COptimizer::FUN_14161cc80(int nFlags, int nLimit, int nEnabled, int nMode)
{
    if (nLimit < 0)
    {
        nLimit = 0;
    }
    m_nEnabled = nEnabled;
    m_selected.clear();
    SetModeAndLimit(0, 0);
    m_nMode = nMode;
    SetModeAndLimit(nFlags, nLimit);
}

// @0x14161cd00
void COptimizer::Reset()
{
    m_selected.clear();
    m_players.clear();
    m_suppress.clear();
    m_nSuppressed = 0;
    m_nUpdateOn = 1;
}

// @0x14161cd60
void COptimizer::AddPreloadPlayer(unsigned __int64 nId)
{
    if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0 && preloadMode != 0 && preloadMode != 1)
    {
        if (((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
        {
            m_players.insert(nId);
        }
    }
}

// @0x14161cdd0
void COptimizer::RemoveSelectedPlayer(unsigned nId)
{
    unsigned __int64 nKey = nId;
    std::map<unsigned __int64, Entry>::iterator it = m_selected.find(nKey);
    if (it != m_selected.end())
    {
        m_selected.erase(it);
    }
}

// @0x14161ce60
int COptimizer::FUN_14161ce60(unsigned nId)
{
    if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0 && preloadMode != 0)
    {
        if (((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
        {
            PCBase* pPC = ((class PCBase*)((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FindObjectById(nId));
            if (pPC != 0)
            {
                return pPC->vfunc_25();
            }
        }
    }
    return 0;
}

// @0x14161cee0
void COptimizer::SetSuppressed(int nSuppressed)
{
    m_nSuppressed = nSuppressed;
    if (m_nEnabled != 0)
    {
        if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0)
        {
            if (((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
            {
                ApplyModeToAllPlayers(preloadMode);
            }
        }
    }
}

// @0x14161cf40
int COptimizer::GetSuppressed() const
{
    return m_nSuppressed;
}

// @0x14161cf60
void COptimizer::ApplyModeToPlayer(PCBase* pPC)
{
    if (pPC != 0)
    {
        unsigned __int64 nKey = pPC->FUN_141656a80();
        if (m_selected.find(nKey) != m_selected.end())
        {
            ApplyFlagsToPlayer(pPC, 0);
        }
        else
        {
            ApplyFlagsToPlayer(pPC, preloadMode);
        }
    }
}

// @0x14161d010
void COptimizer::AddSuppressor(egf::EntityID kId)
{
    if (m_suppress.empty())
    {
        SetSuppressed(1);
    }
    m_suppress.insert(kId);
}

// @0x14161d070
void COptimizer::RemoveSuppressor(egf::EntityID kId)
{
    if (!m_suppress.empty())
    {
        m_suppress.erase(kId);
        if (m_suppress.empty())
        {
            SetSuppressed(0);
#ifndef MS2_GMS2
            FUN_14109ac50(1);
#else   // MS2_GMS2
            m_nUpdateOn = 1;
#endif  // !MS2_GMS2
        }
    }
}

// @0x14161d0f0
int COptimizer::IsUpdateEnabled() const
{
    int nResult;
    if (m_nUpdateOn2 != 0 && m_nUpdateOn != 0)
    {
        nResult = 1;
    }
    else
    {
        nResult = 0;
    }
    return nResult;
}

// @0x14161d130
void COptimizer::UpdateSelectedPlayers(bool bForce)
{
    if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0)
    {
        if (((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
        {
            std::map<unsigned __int64, PCBase*> preferred;
            PCBase* pLocal = ((class PCBase*)((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
            if (pLocal != 0)
            {
                if ((preloadMode & 2) != 0 && ((class MyPC*)(class PCBase*)(pLocal))->IsInParty())
                {
                    int nCount = TSingleton<CPartyManager>::GetInstance()->GetMemberCount();
                    for (int i = 0; i < nCount; i = i + 1)
                    {
                        MS2Ptr<CPartyMember> spMember = TSingleton<CPartyManager>::GetInstance()->GetMemberAt(i);
                        unsigned __int64 nKey = spMember->FUN_141637bb0();
                        PCBase* pOther = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(nKey));
                        if (pOther != 0 && pLocal != pOther)
                        {
                            preferred[nKey] = pOther;
                        }
                    }
                }
                if ((preloadMode & 4) != 0)
                {
                    ((class CGuildManager*)(class CGuildManager*)(TSingleton<CGuildManager>::GetInstance()))->FUN_1413bcbc0(preferred);
                }
            }
            std::map<unsigned __int64, Entry> selected;
            for (std::map<unsigned __int64, PCBase*>::iterator it = preferred.begin(); it != preferred.end(); ++it)
            {
                std::map<unsigned __int64, Entry>::iterator itOld = m_selected.find(it->first);
                if (itOld == m_selected.end())
                {
                    ApplyFlagsToPlayer(it->second, preloadMode);
                    selected[it->first] = Entry(0, it->second);
                }
                else
                {
                    selected[itOld->first] = itOld->second;
                    m_selected.erase(itOld);
                }
            }
            if ((preloadMode & 8) != 0)
            {
                std::list<Entry> candidates;
                Unk_OptObjMap* pMap = ((class Unk_OptObjMap*)((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->GetPlayerMap());
                for (POSITION pos = ((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetHeadPosition(); pos != 0; ((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetNext(pos))
                {
                    TPtr<PC>& spRef = reinterpret_cast<TPtr<PC>&>(((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetValueAt(pos));
                    if (spRef.get() != 0)
                    {
                        if (AsMyPC(spRef) != 0)
                            continue;
                        if (spRef->GetClassID() == 0x6200044)
                            continue;
                        if (spRef->GetClassID() == 0x6200047)
                            continue;
                        if (spRef->GetClassID() == 0x620005e)
                            continue;
                        if (spRef->GetClassID() == 0x6200016)
                            continue;
                        unsigned __int64 nUid = spRef->FUN_141656a80();
                        if (selected.find(nUid) == selected.end())
                        {
                            candidates.push_back(Entry(spRef->FUN_140f4a450(), spRef.get()));
                        }
                    }
                }
                if (bForce)
                {
                    for (std::list<Entry>::iterator it = candidates.begin(); it != candidates.end(); ++it)
                    {
                        unsigned __int64 nKey = it->m_pPC->FUN_141656a80();
                        std::map<unsigned __int64, Entry>::iterator itFound = selected.find(nKey);
                        if (itFound == selected.end())
                        {
                            ApplyFlagsToPlayer(it->m_pPC, preloadMode);
                        }
                    }
                    m_selected.clear();
                }
                if (preferred.size() < (unsigned __int64)m_nLimit)
                {
                    candidates.sort();
                    unsigned __int64 nWant = (__int64)m_nLimit - preferred.size();
                    unsigned __int64 nAdded = 0;
                    for (std::list<Entry>::iterator it = candidates.begin(); it != candidates.end(); ++it)
                    {
                        if (nAdded >= nWant) break;
                        std::map<unsigned __int64, Entry>::iterator itOld = m_selected.find(it->m_pPC->FUN_141656a80());
                        if (itOld != m_selected.end())
                        {
                            selected[it->m_pPC->FUN_141656a80()] = *it;
                            m_selected.erase(itOld);
                        }
                        else
                        {
                            ApplyFlagsToPlayer(it->m_pPC, 0);
                            selected[it->m_pPC->FUN_141656a80()] = Entry(0, it->m_pPC);
                        }
                        nAdded = nAdded + 1;
                    }
                }
            }
            for (std::map<unsigned __int64, Entry>::iterator it = m_selected.begin(); it != m_selected.end(); ++it)
            {
                PCBase* pOld = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(it->first));
                if (pOld != 0)
                {
                    ApplyFlagsToPlayer(pOld, preloadMode);
                }
            }
            m_selected.clear();
            if (!selected.empty())
            {
                m_selected = selected;
            }
        }
    }
}

// @0x14161db10
void COptimizer::ApplyModeToAllPlayers(int nFlags)
{
    if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0)
    {
        if (((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
        {
            Unk_OptObjMap* pMap = ((class Unk_OptObjMap*)((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->GetPlayerMap());
            for (POSITION pos = ((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetHeadPosition(); pos != 0; ((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetNext(pos))
            {
#ifndef MS2_GMS2
                TPtr<PC> spActor(reinterpret_cast<TPtr<PC>&>(((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetValueAt(pos)));
#else   // MS2_GMS2
                TPtr<PC> spActor(reinterpret_cast<TPtr<PC>&>(((ATL::CRBTree<unsigned int, Unk_WsV118, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_WsV118>>*)(class Unk_OptObjMap*)(pMap))->GetValueAt(pos)).get());
#endif  // !MS2_GMS2
                ApplyFlagsToPlayer(spActor.get(), nFlags);
            }
        }
    }
}

// @0x14161dbe0
void COptimizer::ApplyFlagsToPlayer(PCBase* pPC, int nFlags)
{
    if (pPC != 0)
    {
        if (efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC) != 0)
        {
            return;
        }
        if (pPC->GetClassID() == 0x6200044)
        {
            return;
        }
        if (pPC->GetClassID() == 0x6200047)
        {
            return;
        }
        if (pPC->GetClassID() == 0x620005e)
        {
            return;
        }
        if (pPC->GetClassID() == 0x6200016)
        {
            return;
        }
        pPC->vfunc_24(nFlags);
        GameObject* pRidee = ((class GameObject*)((class PCBase*)(class PCBase*)(pPC))->GetRidee());
        if (pRidee != 0)
        {
            pRidee->vfunc_24(nFlags);
        }
        GameObject* pWorldObject = ((class GameObject*)((class PCBase*)(class PCBase*)(pPC))->FUN_141676a10());
        if (pWorldObject != 0)
        {
            pWorldObject->vfunc_24(nFlags);
        }
        GameObject* pAttached = ((class GameObject*)((class PC*)(class PCBase*)(pPC))->GetFishingGuide());
        if (pAttached != 0)
        {
            pAttached->vfunc_24(nFlags);
        }
    }
}

// @0x14161dd30
void COptimizer::SetModeAndLimit(int nFlags, int nLimit)
{
    m_nLimit = nLimit;
    preloadMode = nFlags;
    m_fUpdateTime = 0;
    if (reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance()) != 0)
    {
        if (((class WorldService*)(class Unk_OptWorld*)(reinterpret_cast<Unk_OptWorld*>(WorldService::GetInstance())))->FUN_141bca2e0() != 0)
        {
            if ((preloadMode & 8) != 0 && nLimit != 0)
            {
                UpdateSelectedPlayers(true);
            }
            else
            {
                ApplyModeToAllPlayers(nFlags);
            }
        }
    }
}

// @0x14161e580
MyPC* AsMyPC(const TPtr<PC>& spPC)
{
    MyPC* pMyPC = 0;
    if ((spPC.get() ? true : false) && spPC->TypeCast(0x6200004, (void**)&pMyPC))
        return pMyPC;
    else
        return 0;
}

// @0x1416226d0
bool operator<(const COptimizer::Entry& left, const COptimizer::Entry& right)
{
    return left.m_fDistance < right.m_fDistance ? 1 : 0;
}

// @0x141622790
int COptimizer::GetEnabled() const
{
    return m_nEnabled;
}

// @0x141625160
// The UCRT's memcpy_s (checked copy that zeroes the destination on failure), as an ordinary function.
#pragma function(memcpy, memset)
int FUN_141625160(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
