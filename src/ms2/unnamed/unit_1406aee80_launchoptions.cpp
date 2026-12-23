// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The client launch-option block (8 flags, function-local static
// singleton) with its command-line parser and per-flag accessors. Names are invented from use.
// MS2-UNIT: unit_1406aee80
// MS2-RANGE: 0x1406aee80-0x1406af1a0 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2recover.h"
#include "ms2/ms2layout.h"
#include "hook/ms2hook.h"

bool FUN_140718390(const CString& str);

class Unk_LaunchOptions
{
public:
#ifndef MS2_GMS2
    Unk_LaunchOptions();
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    void ParseOption(const CString& strArg, const CString& strValue);   // one "-option [value]" pair
#else   // MS2_GMS2
    void ParseOption(CString strArg, CString strValue);   // one "-option [value]" pair
#endif  // !MS2_GMS2
    bool FUN_1406af020();
    bool FUN_1406af030();
    bool FUN_1406af040();
    bool FUN_1406af050();
#ifndef MS2_GMS2
    bool IsDisableValidate();
#else   // MS2_GMS2
    bool IsValidateData();
#endif  // !MS2_GMS2
    bool IsPreloadNoThread();
    bool FUN_1406af0a0();
    bool IsSkipLoadingUgcCube();
    void SetSkipLoadingUgcCube(bool b);
    bool IsOptimizeUserSync();
    void FUN_1406af130(bool b);
    void FUN_1406af150();
#ifndef MS2_GMS2
    bool IsSkipNpcLoading();
    bool FUN_1406af190();
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
    bool m_bDisableValidate;                                // +0 -disableValidate
    bool m_bPreloadNoThread;                                // +1 -preloadNoThread <bool>
    bool m_b2;                                              // +2 = 1
    bool m_b3;                                              // +3
    bool m_b4;                                              // +4
    bool m_bOptimizeUserSync;                               // +5 -optimizeUserSync <bool> (= 1)
    bool m_bSkipNpcLoading;                                 // +6 -skipNpcLoading
    bool m_b7;                                              // +7
#else   // MS2_GMS2
    constexpr Unk_LaunchOptions()
        : m_bValidateData(false), m_bPreloadNoThread(false), m_bEffectPendingLoad(true), m_b3(true),
          m_bSkipItemOption(false), m_bSkipLoadingUgcCube(false), m_b6(false), m_bOptimizeUserSync(false)
    {
    }
    bool IsEffectPendingLoad();
    bool IsSkipItemOption();
    void SetValidateData();

    bool m_bValidateData;                                   // +0 -validateData <bool>, also set on the test servers
    bool m_bPreloadNoThread;                                // +1 -preloadNoThread <bool>
    bool m_bEffectPendingLoad;                              // +2 -effectPendingLoad <bool> (= 1)
    bool m_b3;                                              // +3 = 1 (preload the data files at the start)
    bool m_bSkipItemOption;                                 // +4 -skipLoadItemOption <bool>
    bool m_bSkipLoadingUgcCube;                             // +5
    bool m_b6;                                              // +6 user sync optimized by the server (guild versus guild)
    bool m_bOptimizeUserSync;                               // +7 -optimizeUserSync <bool>
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(Unk_LaunchOptions, 8);

#ifndef MS2_GMS2
// @0x1406aee80
Unk_LaunchOptions::Unk_LaunchOptions()
{
    m_bDisableValidate = 0;
    m_bPreloadNoThread = 0;
    m_b2 = 1;
    m_b3 = 0;
    m_b4 = 0;
    m_bOptimizeUserSync = 1;
    m_bSkipNpcLoading = 0;
    m_b7 = 0;
}
#endif  // !MS2_GMS2

// @0x1406aeee0
Unk_LaunchOptions* GetLaunchOptions()
{
    static Unk_LaunchOptions s_options;
    return &s_options;
}

// @0x1406aef60
#ifndef MS2_GMS2
void Unk_LaunchOptions::ParseOption(const CString& strArg, const CString& strValue)
#else   // MS2_GMS2
void Unk_LaunchOptions::ParseOption(CString strArg, CString strValue)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    if (strArg.CompareNoCase("-preloadNoThread") == 0)
        m_bPreloadNoThread = FUN_140718390(strValue);
    else if (strArg.CompareNoCase("-optimizeUserSync") == 0)
        m_bOptimizeUserSync = FUN_140718390(strValue);
    else if (strArg.CompareNoCase("-disableValidate") == 0)
        m_bDisableValidate = 1;
    else if (strArg.CompareNoCase("-skipNpcLoading") == 0)
        m_bSkipNpcLoading = 1;
#else   // MS2_GMS2
    if (strArg.CompareNoCase("-validateData") == 0)
        m_bValidateData = FUN_140718390(strValue);
    if (strArg.CompareNoCase("-preloadNoThread") == 0)
        m_bPreloadNoThread = FUN_140718390(strValue);
    if (strArg.CompareNoCase("-effectPendingLoad") == 0)
        m_bEffectPendingLoad = FUN_140718390(strValue);
    if (strArg.CompareNoCase("-skipLoadItemOption") == 0)
        m_bSkipItemOption = FUN_140718390(strValue);
    if (strArg.CompareNoCase("-optimizeUserSync") == 0)
        m_bOptimizeUserSync = FUN_140718390(strValue);
#endif  // !MS2_GMS2
}

// @0x1406af020
bool Unk_LaunchOptions::FUN_1406af020()
{
    return true;
}

// @0x1406af030
bool Unk_LaunchOptions::FUN_1406af030()
{
    return false;
}

// @0x1406af040
bool Unk_LaunchOptions::FUN_1406af040()
{
    return false;
}

// @0x1406af050
bool Unk_LaunchOptions::FUN_1406af050()
{
    return false;
}

// @0x1406af060
#ifndef MS2_GMS2
bool Unk_LaunchOptions::IsDisableValidate()
{
    return m_bDisableValidate;
}
#else   // MS2_GMS2
// @gms 0x1403efed0 ?IsValidateData@Unk_LaunchOptions@@QEAA_NXZ
bool Unk_LaunchOptions::IsValidateData()
{
    return m_bValidateData;
}
#endif  // !MS2_GMS2

// @0x1406af080
bool Unk_LaunchOptions::IsPreloadNoThread()
{
    return m_bPreloadNoThread;
}

// @0x1406af0a0
bool Unk_LaunchOptions::FUN_1406af0a0()
{
    return m_b2 /*GMS2 m_b3*/;
}

// @0x1406af0c0
bool Unk_LaunchOptions::IsSkipLoadingUgcCube()
{
#ifndef MS2_GMS2
    return m_b3;
#else   // MS2_GMS2
    return m_bSkipLoadingUgcCube;
#endif  // !MS2_GMS2
}

// @0x1406af0e0
void Unk_LaunchOptions::SetSkipLoadingUgcCube(bool b)
{
#ifndef MS2_GMS2
    m_b3 = b;
#else   // MS2_GMS2
    m_bSkipLoadingUgcCube = b;
#endif  // !MS2_GMS2
}

// @0x1406af100
bool Unk_LaunchOptions::IsOptimizeUserSync()
{
#ifndef MS2_GMS2
    if (m_b4)
        return false;
    return m_bOptimizeUserSync;
#else   // MS2_GMS2
    if (m_bOptimizeUserSync)
        return true;
    return m_b6;
#endif  // !MS2_GMS2
}

// @0x1406af130
void Unk_LaunchOptions::FUN_1406af130(bool b)
{
#ifndef MS2_GMS2
    m_b4 = b;
#else   // MS2_GMS2
    m_b6 = b;
#endif  // !MS2_GMS2
}

// @0x1406af150
void Unk_LaunchOptions::FUN_1406af150()
{
#ifndef MS2_GMS2
    m_b7 = 1;
#else   // MS2_GMS2
    m_bEffectPendingLoad = true;
#endif  // !MS2_GMS2
}

#ifndef MS2_GMS2
// @0x1406af170
bool Unk_LaunchOptions::IsSkipNpcLoading()
{
    return m_bSkipNpcLoading;
}

// @0x1406af190
bool Unk_LaunchOptions::FUN_1406af190()
{
    return m_b7;
}
#else   // MS2_GMS2
// @gms 0x1403efef0 ?IsEffectPendingLoad@Unk_LaunchOptions@@QEAA_NXZ
bool Unk_LaunchOptions::IsEffectPendingLoad()
{
    return m_bEffectPendingLoad;
}

// @gms 0x1403eff10 ?IsSkipItemOption@Unk_LaunchOptions@@QEAA_NXZ
bool Unk_LaunchOptions::IsSkipItemOption()
{
    return m_bSkipItemOption;
}

// @gms 0x1403eff80 ?SetValidateData@Unk_LaunchOptions@@QEAAXXZ
void Unk_LaunchOptions::SetValidateData()
{
    m_bValidateData = true;
}
#endif  // !MS2_GMS2
