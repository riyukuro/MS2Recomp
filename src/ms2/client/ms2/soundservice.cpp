// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\soundservice.cpp
// MS2-RANGE: 0x1401017f0-0x140101890 .text$di
// MS2-RANGE: 0x1417ae520-0x1417b73c0 .text$mn
// MS2-PIN: ??_7CSoundService@@6B?$TSingleton@VCSoundService@@@@@ 0x142f6b990
// MS2-PIN: ??_7CSoundService@@6BISystemService@efd@@@ 0x142f6b9a0
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_SoundTag@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_SoundTag@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1417b3cd0 ; unique
// MS2-PIN: ??0?$allocator@PEAVSound@FMOD@@@std@@QEAA@XZ 0x1417b4100 ; unique
// MS2-PIN: ??0?$allocator@U?$_List_node@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEAX@std@@@std@@QEAA@XZ 0x1417b4110 ; unique
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_SoundTag@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1417b4120 ; unique
// MS2-PIN: ?TypeCast@CSoundService@@UEBA_NIPEAPEAX@Z 0x1417b50b0 ; order
// MS2-PIN: ?TypeCast@CSoundService@@UEBA_NIPEAPEBX@Z 0x1417b5100 ; order
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_SoundTag@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_SoundTag@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@XZ 0x1417b5e80 ; unique
// MS2-PINS-END tplpin
// CSoundService: the FMOD Ex system service (see soundservice.h). The container glue of the exe (vector<Sound*>,
// map<CStringA, Unk_SoundTag>, list<CStringW> and the allocator helpers) comes from the real STL here.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\soundservice.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include <efd/ServiceManager.h>
#include <NiPoint3.h>
#include "soundservice.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cgameoption.h"  // C3: was a local member view
#include "ms2/client/ms2/soundproperty.h"  // C3: was a local member view
#include "ms2/placeholder/cmainsystem.h"  // C3: was a local member view
#include <efd/Win32/Win32PlatformService.h>  // C3: efd::Win32PlatformService::GetWindowRef
#include "ms2/commonfiles/os.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/ms2ptr_impl.h"
#endif  // MS2_GMS2

// ---- globals ----
extern int DAT_1439f86ac;                                           // nonzero: net streams are enabled

// ---- helpers living in other units ----
CLogString* GetLogString();                                        // the log
template <class T> void Unk_FileLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat, const T& rArg);   // C3: was FUN_1403a1280
void Unk_AdditionalLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat);
int GetVoice();                                                // client language (0 Korea, 1 jp, 2 en, 3 cn)
struct Unk_SoundCfg
{
    char m_pad_00[0x78];
    CStringA m_strTarget;                                           // +0x78
    CStringA m_strSource;                                           // +0x80
};
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
CSoundService* GetSoundService();                                     // the sound service
class CGameOption;
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    void RecreateSound();
    void ReleaseSound();
    class GFxVideo* GetVideo();
};
void* FUN_140aadf80();
class GFxVideo { public: bool RestoreSoundSystem(HWND hWnd); };   // C3: view of gfxvideo.h
class CSoundEventMgr   // C3: member view for the former free stand-ins
{
public:
    void Shutdown();
    void Update(float);
    void OnLostSoundDevice();
    void FUN_14177bf20();
    void SetCategoryMute(int, unsigned int);
    void SetAllMute(unsigned int);
    void FUN_14177af40(FMOD::EventSystem* pEvents, void* pSystem);
};
template <> class TSingleton<CSoundEventMgr> { public: static CSoundEventMgr* GetInstance(); };   // 0x140d13c40, as in soundeventmgr.h (C3: was FUN_140d13c40)
void FUN_14125fe20(struct Unk_SoundState*);   // C3: was FUN_14125fe20
class CEffectService;
class CEffectService   // C3: member view for the former free stand-ins
{
public:
    void FUN_1411a6160();
};
class SoundPropertyMgr;
class CMainSystem;
#ifndef MS2_GMS2
class NiRenderer   // C3: member view for the former free stand-ins
{
public:
    static class NiRenderer* GetRenderer();
};
class NiObject   // C3: member view for the former free stand-ins
{
public:
    static class NiObject* DynamicCast(class NiRTTI const*, class NiObject const*);
};
class NiDX9Renderer   // C3: unit-local view (Gamebryo NiDX9Renderer)
{
public:
    static const class NiRTTI ms_RTTI;   // C3: was DAT_143d6eb58
    unsigned int AddResetNotificationFunc(bool (*pfn)(bool, void*), void* pData);
    unsigned int AddLostDeviceNotificationFunc(bool (*pfn)(void*), void* pData);
    bool RemoveResetNotificationFunc(bool (*pfn)(bool, void*));
    bool RemoveLostDeviceNotificationFunc(bool (*pfn)(void*));
};
#else   // MS2_GMS2
#include <NiDX9Renderer.h>
#endif  // !MS2_GMS2
class WorldService;
class WorldService   // C3: member view for the former free stand-ins
{
public:
    static class WorldService* GetInstance();
    void SetResearchDialogStatus(CStringA text);
};
CStringA FUN_14016a600(const wchar_t* pszText, int nCodePage);
void FUN_1412751b0(const CStringW& rText, int nSeconds);
int FUN_141b6fc50(const CStringA& rText, const CStringA& rCaption, unsigned nFlags);
void FUN_140399620(CStringA strPattern, CStringA strDirectory, ATL::CAtlArray<CStringA>& rOut, CStringA strExclude, bool bFlag);
void FUN_140165270(ATL::CAtlArray<CStringA>& rArray, const CStringA& rItem);
class CFileSystem* GetFileSystem();   // C3: was FUN_140166420
class CameraMgr;
template<> CameraMgr* TSingleton<CameraMgr>::GetInstance();   // actioncameramode.cpp defines it
class CameraMgr   // C3: member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    int FUN_140a18070();
#else   // MS2_GMS2
    __forceinline int FUN_140a18070() { return *(int*)((char*)this + 0x1b0); }
#endif  // !MS2_GMS2
    NiPoint3 FUN_140af0250();                                       // camera world direction
    NiPoint3 FUN_140af0340();                                       // camera world up vector
#ifndef MS2_GMS2
    class Unk_CameraTargetEntity* FUN_140a38d60();                  // C3: bosstargetcamera.cpp
#else   // MS2_GMS2
    __forceinline class Unk_CameraTargetEntity* FUN_140a38d60() { return *(class Unk_CameraTargetEntity**)((char*)this + 0x1c0); }
#endif  // !MS2_GMS2
};
class Unk_AudioCam
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual Vector3 GetPosition();                         // slot 18
};
// the camera manager's vectors return by value (member: this, hidden return pointer; exe 0x1417b0b1d / 0x1417b0b47).
// NiPoint3 : efd::Point3 sliced into the local, hence the rep movsb copy.


// ---- the log with two arguments (in this unit) ----
// @0x1417b1780
template<class T, class U> inline void Unk_SndLog2(CLogString* log, int level, int category, const wchar_t* format,
                                                  const T& first, const U& second) {
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(first),
                                                 fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(second)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

// 0x20 byte load info of the event project (the exe's FMOD_EVENT_LOADINFO prefix)
struct Unk_EventLoadInfo
{
    Unk_EventLoadInfo();                                            // 0x1417b4210
    unsigned m_uSize;
    unsigned m_uPad;
    char* m_pKey;
    float m_f10;
    unsigned m_u14;
    unsigned m_u18;
    unsigned m_u1c;
};
MS2_CHECK_SIZE(Unk_EventLoadInfo, 0x20);

// ---- unit statics ----
static int s_nReload;                                               // 0x143aea320: 0 idle, 1 device lost, 2 rebuild
static int s_nDeviceFlag;                                           // 0x143aea324

// ---- static initializers (.text$di, in this order) ----
// @0x1401017f0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CSoundService);
#ifndef MS2_HOOK_DLL
// @0x140101810
static CString s_strSkill = "skill";
// @0x140101840
static CString s_strStun = "stun";
// @0x140101870
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
static egf::EntityID s_pointer(0);
#endif

// @0x1417b3d20
inline TSingleton<CSoundService>::TSingleton() { s_instance = static_cast<CSoundService*>(this); }

// @0x1417b4210
Unk_EventLoadInfo::Unk_EventLoadInfo()
{
    m_uSize = 0;
    m_pKey = 0;
    m_f10 = 0.0f;
    m_u14 = 0;
    m_u18 = 0;
    m_u1c = 0;
}

// @0x1417b4270
Unk_SoundTag::Unk_SoundTag() : m_nSubSound(0), m_uLength(0), m_nBank(0) {}

void SetReloadState(int nState);
#ifndef MS2_HOOK_DLL
// @0x1417b4a40
void SetReloadState(int nState)
{
    s_nReload = nState;
}
#endif

// @0x1417b4af0
FMOD_RESULT CreateEventSystem(FMOD::EventSystem** ppSystem)
{
    return FMOD_EventSystem_Create((FMOD_EVENTSYSTEM**)ppSystem);
}

// FMOD_RESULT to text (the SDK's FMOD_ErrorString)
// @0x1417b0e10
#ifndef MS2_GMS2
const char* FUN_1417b0e10(FMOD_RESULT nResult)
{
#else   // MS2_GMS2
static const char* FUN_1417b0e10(FMOD_RESULT nResult)
{
#endif  // !MS2_GMS2
    switch ((int)nResult)
    {
#include "soundservice_errors.inc"
    }
}

// false (and a log line) when the FMOD call failed
// @0x1417b1430
int CheckFmodResult(FMOD_RESULT nResult)
{
    if (nResult != FMOD_OK)
    {
#ifndef MS2_GMS2
        if (GetLogString() != 0)
#else   // MS2_GMS2
        CLogString* pLog = GetLogString();
        if (pLog != 0)
#endif  // !MS2_GMS2
        {
            const char* pszText = FUN_1417b0e10(nResult);
#ifndef MS2_GMS2
            Unk_SndLog2(GetLogString(), 1, 0x12f, L"FMOD error! ({0}) {1}", nResult, pszText);
#else   // MS2_GMS2
            Unk_SndLog2(pLog, 1, 0x12f, L"FMOD error! ({0}) {1}", nResult, pszText);
#endif  // !MS2_GMS2
        }
        return 0;
    }
    return 1;
}

// FMOD_SYSTEM_CALLBACK_DEVICELISTCHANGED: remember that the device list changed
// @0x1417b14a0
FMOD_RESULT F_CALLBACK OnSystemCallback(FMOD_SYSTEM* pSystem, FMOD_SYSTEM_CALLBACKTYPE nType, void* pData1, void* pData2)
{
    switch (nType)
    {
    case FMOD_SYSTEM_CALLBACKTYPE_DEVICELISTCHANGED:
    {
        int nDrivers = 0;
        FMOD_System_GetNumDrivers(pSystem, &nDrivers);
        if (nDrivers != 0)
            SetReloadState(1);
        if (GetLogString() != 0)
#ifndef MS2_GMS2
            Unk_AdditionalLog(GetLogString(), 0xc, 0x12f, L"FMOD_SYSTEM_CALLBACKTYPE_DEVICELISTCHANGED");
#else   // MS2_GMS2
            ;
#endif  // !MS2_GMS2
        break;
    }
    }
    return FMOD_OK;
}

// @0x1417b1750
void FUN_1417b1750(efd::IDependencyRegistrar* pRegistrar, unsigned uFlags)
{
    pRegistrar->AddDependency(0x6100002, uFlags);
}

// the last message of the list (the exe's own rbegin() and reverse iterator)
typedef std::list<CStringW>::iterator Unk_ListIt;
struct Unk_SndRevIt
{
    Unk_SndRevIt(void* pNode);
    CStringW* FUN_1417b4640();
    void* m_pNode;
};
struct Unk_SndMessageList : public std::list<CStringW>
{
    Unk_SndRevIt FUN_1417b71d0() noexcept;
};
// @0x1417b4180
Unk_SndRevIt::Unk_SndRevIt(void* pNode)
{
    m_pNode = pNode;
}
// @0x1417b71d0
Unk_SndRevIt Unk_SndMessageList::FUN_1417b71d0() noexcept
{
    return Unk_SndRevIt(end()._Ptr);
}
// @0x1417b4640
CStringW* Unk_SndRevIt::FUN_1417b4640()
{
    Unk_ListIt kPrev = *(Unk_ListIt*)this;
    return &*--kPrev;
}

// strstr of the CRT
// @0x1417b7270
const char* FUN_1417b7270(const char* pszText, const char* pszFind)
{
    return strstr(pszText, pszFind);
}

// ---- CSoundService ----
// Not in the hook DLL: MS2::RegisterServices (hooked) must build the exe object (exe vtable; unhooked virtuals stay exe).
#ifndef MS2_HOOK_DLL
// @0x1417ae520
CSoundService::CSoundService()
    : m_pSystem(0), m_pEventSystem(0), m_bLoaded(false), m_fVolume(1.0f)
{
    m_vecBanks.clear();
    m_mapTags.clear();
#ifndef MS2_GMS2
    m_pNetStream = 0;
    m_pNetSound = 0;
    m_fMessageTimer = 0;
#endif  // !MS2_GMS2
}
#endif

// @0x1417ae650
CSoundService::~CSoundService()
{
}

// @0x1417ae6e0
const char* CSoundService::GetDisplayName() const
{
    return "SoundService";
}

// @0x1417ae700
FMOD::System* CSoundService::GetSystem()
{
    return m_pSystem;
}

// @0x1417ae720
FMOD::EventSystem* CSoundService::GetEventSystem()
{
    return m_pEventSystem;
}

// @0x1417ae740
FMOD::Sound* CSoundService::GetNetSound()
{
    return m_pNetSound;
}

// @0x1417b4b20
float CSoundService::GetVolume()
{
    return m_fVolume;
}

// @0x1417ae760
void CSoundService::SetVolume(float fVolume)
{
    m_fVolume = fVolume;
#ifndef MS2_GMS2
    if (DAT_1439f86ac != 0 && m_pSystem != 0 && m_pNetStream != 0)
        m_pNetStream->FUN_1417b4f40(fVolume);
#endif  // !MS2_GMS2
}

// Log a failed FMOD call (nothing for FMOD_OK).
// @0x1417ae7c0
void LogFmodError(FMOD_RESULT nResult)
{
    if (nResult != FMOD_OK)
    {
        CStringA strText(FUN_1417b0e10(nResult));
        const char* pszText = FUN_1417b0e10(nResult);
        Unk_FileLog<const char*>(GetLogString(), 1, 0x13, L"{0}", pszText);
    }
}

// Set the volume of the ui/effect channels (nFlag 0) or one channel (nFlag != 0).
// @0x1417ae840
void CSoundService::FUN_1417ae840(int nFlag)
{
    if (nFlag != 0)
    {
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetAllMute(1);
    }
    else
    {
        unsigned int bVolume = *(unsigned char*)((void*)((class CGameOption*)(void*)((void*)TSingleton<CGameOption>::GetInstance()))->FUN_140d13c70());
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(0, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(9, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(1, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(2, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(3, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(4, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(7, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(5, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(8, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(6, bVolume);
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->SetCategoryMute(10, bVolume);
    }
}

// @0x1417ae990
int CSoundService::FUN_1417ae990()
{
    if (((void*)GetGFxManager()) != 0)
    {
        if (((void*)((class GFxManager*)(void*)(((void*)GetGFxManager())))->GetVideo()) != 0)
        {
            ((class GFxManager*)(void*)(((void*)GetGFxManager())))->GetVideo()->RestoreSoundSystem(((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef());
        }
    }
    if (GetSystem() != 0)
        GetSystem()->setCallback(OnSystemCallback);
    if (FUN_1417aea70() != 0)
    {
        ((CSoundEventMgr*)TSingleton<CSoundEventMgr>::GetInstance())->FUN_14177af40(GetEventSystem(), GetSystem());
        return 1;
    }
    return 0;
}

// @0x1417aea70
int CSoundService::FUN_1417aea70()
{
    if (FUN_1417aec60() != 0)
    {
        const char* pszLanguage = "Korea";
        switch (GetVoice())
        {
        case 1:
            pszLanguage = "jp";
            break;
        case 2:
            pszLanguage = "en";
            break;
        case 3:
            pszLanguage = "cn";
            break;
        default:
            pszLanguage = "Korea";
            break;
        }
        return FUN_1417aee20(((struct Unk_SoundCfg*)GetCommonResource())->m_strTarget, pszLanguage);
    }
    return 0;
}

// @0x1417aeb40
int CSoundService::FUN_1417aeb40()
{
    FMOD_RESULT nResult = CreateEventSystem(&m_pEventSystem);
    if (nResult != FMOD_OK)
        return 0;
    nResult = m_pEventSystem->getSystemObject(&m_pSystem);
    if (nResult != FMOD_OK)
    {
        m_pEventSystem->release();
        m_pEventSystem = 0;
        return 0;
    }
    unsigned uVersion;
    nResult = m_pSystem->getVersion(&uVersion);
    if (nResult != FMOD_OK)
    {
        m_pSystem->release();
        m_pSystem = 0;
        m_pEventSystem->release();
        m_pEventSystem = 0;
        return 0;
    }
    if (uVersion < FMOD_VERSION)
    {
        m_pSystem->release();
        m_pSystem = 0;
        m_pEventSystem->release();
        m_pEventSystem = 0;
        return 0;
    }
    return 1;
}

// @0x1417aec60
int CSoundService::FUN_1417aec60()
{
    FMOD_RESULT nResult = FMOD_OK;
    FMOD_SPEAKERMODE nSpeakerMode;
    unsigned uCaps;
    char szDriver[0x100];
    memset(&nSpeakerMode, 0, 4);
    memset(&uCaps, 0, 4);
    if (m_pSystem != 0)
    {
        nResult = m_pSystem->getDriverCaps(0, &uCaps, 0, &nSpeakerMode);
        if (nResult == FMOD_OK)
        {
            nResult = m_pSystem->setSpeakerMode(nSpeakerMode);
            if (nResult != FMOD_OK)
                return 0;
        }
        else
        {
            nResult = m_pSystem->setSpeakerMode(FMOD_SPEAKERMODE_STEREO);
            if (nResult != FMOD_OK)
                return 0;
        }
        if ((uCaps & FMOD_CAPS_HARDWARE_EMULATED) != 0)
        {
            nResult = m_pSystem->setDSPBufferSize(0x400, 10);
            if (nResult != FMOD_OK)
                return 0;
        }
        nResult = m_pSystem->getDriverInfo(0, szDriver, 0x100, 0);
        if (nResult == FMOD_OK && FUN_1417b7270(szDriver, "SigmaTel") != 0)
        {
            nResult = m_pSystem->setSoftwareFormat(48000, FMOD_SOUND_FORMAT_PCMFLOAT, 0, 0, FMOD_DSP_RESAMPLER_LINEAR);
            if (nResult != FMOD_OK)
                return 0;
        }
    }
    return 1;
}

// @0x1417aee20
int CSoundService::FUN_1417aee20(CStringA strMediaPath, const char* szLanguage)
{
    if (m_bLoaded || m_pSystem == 0 || m_pEventSystem == 0)
        return 1;
    float fDistanceFactor = 1.0f;
    FMOD_RESULT nResult = m_pSystem->set3DSettings(1.0f, fDistanceFactor, 1.0f);
    if (nResult != FMOD_OK)
        return 0;
    nResult = m_pEventSystem->init(100, 0, 0, 0);
    if (nResult != FMOD_OK)
    {
        if (nResult == FMOD_ERR_OUTPUT_CREATEBUFFER)
        {
            nResult = m_pSystem->setSpeakerMode(FMOD_SPEAKERMODE_STEREO);
            if (nResult != FMOD_OK)
                return 0;
            nResult = m_pEventSystem->init(100, 0, 0, 0);
            if (nResult != FMOD_OK)
                return 0;
        }
        else if (FMOD_ERR_OUTPUT_INIT)     // sic: the exe tests the constant (always true), not nResult
        {
            m_pSystem->setOutput(FMOD_OUTPUTTYPE_NOSOUND);
            nResult = m_pEventSystem->init(100, 2, 0, 0);
            if (nResult != FMOD_OK)
                return 0;
        }
    }
    nResult = m_pEventSystem->setMediaPath(strMediaPath);
    if (nResult != FMOD_OK)
    {
        const char* pszError = FUN_1417b0e10(nResult);
        FUN_141b6fc50(pszError, "FMOD Error", 0);
        return 0;
    }
    nResult = m_pEventSystem->setLanguage(szLanguage);
    if (nResult != FMOD_OK)
    {
        const char* pszError = FUN_1417b0e10(nResult);
        FUN_141b6fc50(pszError, "FMOD Error", 0);
        return 0;
    }
    Unk_EventLoadInfo kInfo;
    memset(&kInfo, 0, 0x20);
    kInfo.m_uSize = 0x20;
    kInfo.m_pKey = 0;
    nResult = m_pEventSystem->load("MS2Sound.fev", (FMOD_EVENT_LOADINFO*)&kInfo, 0);
    if (nResult != FMOD_OK)
    {
        const char* pszError = FUN_1417b0e10(nResult);
        FUN_141b6fc50(pszError, "FMOD Error", 0);
        return 0;
    }
    m_bLoaded = true;
    OpenVoiceStreams(strMediaPath);
#ifndef MS2_GMS2
    if (DAT_1439f86ac != 0)
    {
        nResult = m_pSystem->setStreamBufferSize(0x80000, FMOD_TIMEUNIT_RAWBYTES);
        if (CheckFmodResult(nResult) == 0)
            DAT_1439f86ac = 0;
    }
#endif  // !MS2_GMS2
    return 1;
}

// Drop the net stream, the banks and the FMOD objects.
// @0x1417af340
void CSoundService::FUN_1417af340()
{
#ifndef MS2_GMS2
    if (m_pNetStream != 0)
    {
        m_pNetStream->FUN_1417b5000(this);
        delete m_pNetStream;
        m_pNetStream = 0;
    }
    if (m_pNetSound != 0)
    {
        m_pNetSound->release();
        m_pNetSound = 0;
    }
#endif  // !MS2_GMS2
    if (m_pEventSystem != 0)
        m_pEventSystem->unload();
    for (size_t i = 0; i < m_vecBanks.size(); i++)
    {
        FMOD::Sound* pBank = m_vecBanks[i];
        if (pBank != 0)
        {
            pBank->release();
            pBank = 0;
        }
    }
    m_vecBanks.clear();
    if (m_pEventSystem != 0)
    {
        m_pEventSystem->release();
        m_pEventSystem = 0;
    }
    if (m_pSystem != 0)
    {
        m_pSystem->close();
        m_pSystem->release();
        m_pSystem = 0;
    }
    m_bLoaded = false;
}

// @0x1417af4f0
void CSoundService::FUN_1417af4f0(CStringA strUrl)
{
#ifndef MS2_GMS2
    FUN_1417af600();
    if (DAT_1439f86ac != 0 && m_bLoaded)
    {
        if (!strUrl.IsEmpty())
        {
            FMOD_RESULT nResult = m_pSystem->createSound(strUrl, 0x100a8, 0, &m_pNetSound);
            if (CheckFmodResult(nResult) != 0)
                m_pNetStream = new CNetStreamSound;
        }
    }
#endif  // !MS2_GMS2
}

// @0x1417af600
void CSoundService::FUN_1417af600()
{
    if (DAT_1439f86ac != 0 && m_bLoaded)
    {
        if (m_pNetStream != 0)
        {
            m_pNetStream->FUN_1417b5000(this);
            delete m_pNetStream;
            m_pNetStream = 0;
        }
        if (m_pNetSound != 0)
        {
            m_pNetSound->release();
            m_pNetSound = 0;
        }
        m_listMessages.clear();
    }
}

// Release everything of the service (the singleton may be absent).
// @0x1417af6e0
void FUN_1417af6e0()
{
    if (TSingleton<CSoundEventMgr>::GetInstance() != 0)
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->OnLostSoundDevice();
    if ((void*)TSingleton<CEffectService>::GetInstance() != 0)
        ((class CEffectService*)(void*)((void*)TSingleton<CEffectService>::GetInstance()))->FUN_1411a6160();
    if (GetSoundService() != 0)
        GetSoundService()->FUN_1417af340();
}

bool FUN_1417af740(bool bFlag, void* pData);
#ifndef MS2_HOOK_DLL
// @0x1417af740
bool FUN_1417af740(bool bFlag, void* pData)
{
    void* pService = pData;
    if (pService != 0 && !bFlag)
        s_nDeviceFlag = 0;
    return true;
}
#endif

bool FUN_1417af780(void* pData);
#ifndef MS2_HOOK_DLL
// @0x1417af780
bool FUN_1417af780(void* pData)
{
    s_nDeviceFlag = 1;
    return true;
}
#endif

// Copy the sound resources of the source folder over the target folder and reload (a debug command).
// @0x1417af7a0
int FUN_1417af7a0()
{
    FUN_1417af6e0();
    ATL::CAtlArray<CStringA> aSource;
    ATL::CAtlArray<CStringA> aTarget;
    GetFileSystem();
    FUN_140399620(CStringA("*.*"), CStringA(((struct Unk_SoundCfg*)GetCommonResource())->m_strSource), aSource, CStringA(""), false);
    for (unsigned i = 0; i < aSource.GetCount(); i++)
    {
        CStringA strFile(aSource[i]);
        strFile.Replace(((struct Unk_SoundCfg*)GetCommonResource())->m_strSource, ((struct Unk_SoundCfg*)GetCommonResource())->m_strTarget);
        aTarget.Add(strFile);
    }
    for (unsigned i = 0; i < aSource.GetCount(); i++)
    {
        if (CopyFileA(aSource[i], aTarget[i], 0) == 0)
        {
            CStringA strMessage;
            strMessage.Format("Fail copy : %s", (const char*)aSource[i]);
            MessageBoxA(0, strMessage, "ReloadSoundResource", 0);
            return 0;
        }
    }
    SetReloadState(1);
    return 1;
}

// @0x1417afad0
void CSoundService::AddMessage(CStringW strMessage)
{
    m_listMessages.push_back(strMessage);
}

// @0x1417afb20
void FUN_1417afb20(void* pParam)
{
    FUN_1417af6e0();
    SetReloadState(1);
}

// Fill the tag table with the sub sounds of the opened voice banks.
// @0x1417afb50
void CSoundService::BuildTagTable()
{
    if (m_vecBanks.size() == 0)
        return;
    m_mapTags.clear();
    for (size_t nBank = 0; nBank < m_vecBanks.size(); nBank++)
    {
        FMOD::Sound* pBank = m_vecBanks[nBank];
        if (pBank == 0)
            continue;
        FMOD_OPENSTATE nState;
        do
        {
            pBank->getOpenState(&nState, 0, 0, 0);
        } while (nState != FMOD_OPENSTATE_READY);
        int nSubSounds;
        FMOD_RESULT nResult = pBank->getNumSubSounds(&nSubSounds);
        if (CheckFmodResult(nResult) == 0)
            return;
        CStringA strPrefix("");
        switch (GetVoice())
        {
        case 1:
            strPrefix = "jp_";
            return;
        case 2:
            strPrefix = "en_";
            break;
        case 3:
            strPrefix = "cn_";
            break;
        }
        for (int nSub = 0; nSub < nSubSounds; nSub++)
        {
            FMOD::Sound* pSub = 0;
            char szName[0x104] = {0};
            nResult = pBank->getSubSound(nSub, &pSub);
            do
            {
                pBank->getOpenState(&nState, 0, 0, 0);
            } while (nState != FMOD_OPENSTATE_READY);
            nResult = pSub->getName(szName, 0x104);
            if (CheckFmodResult(nResult) == 0)
            {
                m_mapTags.clear();
                return;
            }
            unsigned uLength;
            nResult = pSub->getLength(&uLength, FMOD_TIMEUNIT_MS);
            if (CheckFmodResult(nResult) == 0)
            {
                m_mapTags.clear();
                return;
            }
            Unk_SoundTag kTag;
            kTag.m_nSubSound = nSub;
            kTag.m_uLength = uLength;
            kTag.m_nBank = nBank;
            CStringA strKey(szName);
            if (!strPrefix.IsEmpty())
            {
                if (strKey.Find(strPrefix, 0) == 0)
                    strKey = strKey.Mid(strPrefix.GetLength());
            }
            m_mapTags[strKey] = kTag;
        }
    }
}

// Open the voice streams of the client language.
// @0x1417aff20
void CSoundService::OpenVoiceStreams(CStringA strMediaPath)
{
    CStringA strDir(strMediaPath);
    std::vector<CStringA> aFiles;
    CStringA strFile("");
    switch (GetVoice())
    {
    case 1:
        return;
    case 2:
        strFile = strDir + "MS2Sound_Voice8_en.fsb";
        aFiles.push_back(strFile);
        strFile = strDir + "MS2Sound_Voice9_en.fsb";
        aFiles.push_back(strFile);
        break;
    case 3:
        strFile = strDir + "MS2Sound_Voice8_cn.fsb";
        aFiles.push_back(strFile);
        strFile = strDir + "MS2Sound_Voice9_cn.fsb";
        aFiles.push_back(strFile);
        break;
    case 0:
        strFile = strDir + "MS2Sound_Voice8_Kor_def.fsb";
        aFiles.push_back(strFile);
        strFile = strDir + "MS2Sound_Voice9_Kor_def.fsb";
        aFiles.push_back(strFile);
        break;
    default:
        return;
    }
    for (size_t i = 0; i < aFiles.size(); i++)
    {
        FMOD::Sound* pSound = 0;
        HANDLE hFile = CreateFileA(aFiles[i], GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, 0, 0);
        if (hFile != INVALID_HANDLE_VALUE)
        {
            CloseHandle(hFile);
            FMOD_RESULT nResult = m_pSystem->createStream(aFiles[i], 0x10048, 0, &pSound);
            if (nResult != FMOD_OK)
                continue;
            CheckFmodResult(nResult);
            m_vecBanks.push_back(pSound);
        }
    }
}

// @0x1417b03d0
bool CSoundService::HasTag(const CStringA& strName)
{
    std::map<CStringA, Unk_SoundTag>::iterator it = m_mapTags.find(strName);
    if (it == m_mapTags.end())
        return false;
    return true;
}

// @0x1417b0440
int CSoundService::GetSubSoundIndex(const CStringA& strName, size_t* pBank)
{
    std::map<CStringA, Unk_SoundTag>::iterator it = m_mapTags.find(strName);
    if (it == m_mapTags.end())
        return -1;
    *pBank = it->second.m_nBank;
    return it->second.m_nSubSound;
}

// @0x1417b04d0
int CSoundService::GetSoundLength(const CStringA& strName, size_t* pBank)
{
    std::map<CStringA, Unk_SoundTag>::iterator it = m_mapTags.find(strName);
    if (it == m_mapTags.end())
        return -1;
    *pBank = it->second.m_nBank;
    return it->second.m_uLength;
}

// @0x1417b0560
void CSoundService::GetSubSound(const CStringA& strName, FMOD::Sound** ppSound)
{
    size_t nBank = 0;
    int nSub = GetSubSoundIndex(strName, &nBank);
    if (nSub == -1)
    {
        *ppSound = 0;
        return;
    }
    if (m_vecBanks.size() <= nBank)
    {
        *ppSound = 0;
        return;
    }
    FMOD::Sound* pBank = m_vecBanks[nBank];
    if (pBank == 0)
    {
        *ppSound = 0;
        return;
    }
    FMOD_RESULT nResult = pBank->getSubSound(nSub, ppSound);
    if (CheckFmodResult(nResult) == 0)
        *ppSound = 0;
}

// @0x1417b0650
efd::SyncResult CSoundService::OnPreInit(efd::IDependencyRegistrar* pRegistrar)
{
    FUN_1417b1750(pRegistrar, 1);
    FUN_1417aeb40();
    FUN_1417ae990();
    BuildTagTable();
    return efd::SyncResult_Success;
}

// @0x1417b06b0
efd::AsyncResult CSoundService::OnInit()
{
    void* pObj = ((void*)NiObject::DynamicCast(&NiDX9Renderer::ms_RTTI, (class NiObject const*)(((void*)NiRenderer::GetRenderer()))));
    if (pObj != 0)
    {
        ((NiDX9Renderer*)pObj)->AddResetNotificationFunc(FUN_1417af740, this);
        ((NiDX9Renderer*)pObj)->AddLostDeviceNotificationFunc(FUN_1417af780, this);
    }
    return efd::AsyncResult_Complete;
}

// @0x1417b0730
efd::AsyncResult CSoundService::OnTick()
{
    ((class SoundPropertyMgr*)(void*)((void*)TSingleton<SoundPropertyMgr>::GetInstance()))->ReloadIfChanged();
    float fDelta = ((class CMainSystem*)(void*)((void*)TSingleton<CMainSystem>::GetInstance()))->GetLastGameTimeDelta();
    if (s_nReload != 0)
    {
        if (s_nReload == 2)
        {
            FUN_1417aeb40();
            if (FUN_1417ae990() != 0)
            {
                ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->FUN_14177bf20();
                FUN_14125fe20((struct Unk_SoundState*)(((void*)((class CGameOption*)(void*)((void*)TSingleton<CGameOption>::GetInstance()))->FUN_140d13c70())));
                ((class GFxManager*)(void*)(((void*)GetGFxManager())))->RecreateSound();
            }
            s_nReload = 0;
        }
        else if (s_nReload == 1)
        {
            ((class GFxManager*)(void*)(((void*)GetGFxManager())))->ReleaseSound();
            FUN_1417af6e0();
            s_nReload = 2;
        }
    }
#ifndef MS2_GMS2
    if (DAT_1439f86ac != 0 && m_pNetStream != 0)
    {
        if (m_pNetStream->vfunc_1(this) == -1)
        {
            m_pNetStream->FUN_1417b5000(this);
            delete m_pNetStream;
            m_pNetStream = 0;
        }
        float fStep = (float)((class CMainSystem*)(void*)((void*)TSingleton<CMainSystem>::GetInstance()))->GetDeltaTime();
        m_fMessageTimer += fStep;
        if (1.0f < m_fMessageTimer)
        {
            m_fMessageTimer = 0;
            if (!m_listMessages.empty())
            {
                CStringA strMessage = FUN_14016a600(*static_cast<Unk_SndMessageList*>(&m_listMessages)->FUN_1417b71d0().FUN_1417b4640(), 0);
                WorldService::GetInstance()->SetResearchDialogStatus(CStringA(strMessage));
            }
            for (std::list<CStringW>::iterator it = m_listMessages.begin(); it != m_listMessages.end(); ++it)
                FUN_1412751b0(*it, 0x14);
            m_listMessages.clear();
        }
    }
#endif  // !MS2_GMS2
    if (((class CameraMgr*)(void*)(TSingleton<CameraMgr>::GetInstance()))->FUN_140a18070() != 0 && ((class Unk_AudioCam*)((class CameraMgr*)(void*)(TSingleton<CameraMgr>::GetInstance()))->FUN_140a38d60()) != 0)
    {
        Unk_AudioCam* pCam = ((class Unk_AudioCam*)((class CameraMgr*)(void*)(TSingleton<CameraMgr>::GetInstance()))->FUN_140a38d60());
        Vector3 kPos = pCam->GetPosition();
        Vector3 kForward = reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(reinterpret_cast<CameraMgr*>(TSingleton<CameraMgr>::GetInstance())->FUN_140af0340()));
        Vector3 kUp = reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(reinterpret_cast<CameraMgr*>(TSingleton<CameraMgr>::GetInstance())->FUN_140af0250()));
        if (GetEventSystem() != 0)
        {
            FMOD_VECTOR vPos;
            FMOD_VECTOR vVel;
            FMOD_VECTOR vUp;
            FMOD_VECTOR vForward;
            vPos.x = kPos.x;
            vPos.y = kPos.z;
            vPos.z = kPos.y;
            vUp.x = kUp.x;
            vUp.y = kUp.z;
            vUp.z = kUp.y;
            vForward.x = kForward.x;
            vForward.y = kForward.z;
            vForward.z = kForward.y;
            vVel.x = 0;
            vVel.y = 0;
            vVel.z = 0;
            FMOD_RESULT nResult = GetEventSystem()->set3DListenerAttributes(0, &vPos, &vVel, &vUp, &vForward);
            LogFmodError(nResult);
            nResult = GetEventSystem()->update();
            LogFmodError(nResult);
        }
        ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->Update(fDelta);
    }
    else if (GetEventSystem() != 0)
    {
        FMOD_RESULT nResult = GetEventSystem()->update();
        LogFmodError(nResult);
    }
    if (GetSystem() != 0)
        GetSystem()->update();
    return efd::AsyncResult_Pending;
}

// @0x1417b0d70
efd::AsyncResult CSoundService::OnShutdown()
{
#ifndef MS2_GMS2
    FUN_1417af600();
#endif  // !MS2_GMS2
    void* pObj = ((void*)NiObject::DynamicCast(&NiDX9Renderer::ms_RTTI, (class NiObject const*)(((void*)NiRenderer::GetRenderer()))));
    if (pObj != 0)
    {
        ((NiDX9Renderer*)pObj)->RemoveResetNotificationFunc(FUN_1417af740);
        ((NiDX9Renderer*)pObj)->RemoveLostDeviceNotificationFunc(FUN_1417af780);
    }
    ((class CEffectService*)(void*)((void*)TSingleton<CEffectService>::GetInstance()))->FUN_1411a6160();
    ((class CSoundEventMgr*)(void*)(TSingleton<CSoundEventMgr>::GetInstance()))->Shutdown();
    FUN_1417af340();
    return efd::AsyncResult_Complete;
}

// ---- CNetStreamSound ----
// @0x1417b41d0
CNetStreamSound::CNetStreamSound() : m_pChannel(0), m_uBuffered(0), m_nState(0)
{
}

// @0x1417b4410
CNetStreamSound::~CNetStreamSound()
{
}

// @0x1417b4b70
int CNetStreamSound::vfunc_1(CSoundService* pService)
{
    if (pService == 0)
        return -1;
    FMOD::System* pSystem = pService->GetSystem();
    FMOD::Sound* pSound = pService->GetNetSound();
    if (pSystem == 0 || pSound == 0)
        return -1;
    m_uBuffered = 0;
    unsigned uPosition = 0;
    unsigned uPercent = 0;
    bool bPlaying = false;
    bool bPaused = false;
    bool bStarving = false;
    FMOD_RESULT nResult;
    if (m_pChannel == 0 && (nResult = pSystem->playSound(FMOD_CHANNEL_FREE, pSound, false, &m_pChannel), m_pChannel != 0))
    {
        m_pChannel->setVolume(pService->GetVolume());
        m_nState = 1;
    }
    FMOD_TAG kTag;
    if (pSound->getTag(0, -1, &kTag) == FMOD_OK)
    {
        if (kTag.datatype == FMOD_TAGDATATYPE_STRING)
        {
        }
        else if (kTag.type == FMOD_TAGTYPE_FMOD)
        {
            if (strcmp(kTag.name, "Sample Rate Change") == 0)
                m_pChannel->setFrequency(*(float*)kTag.data);
        }
    }
    FMOD_OPENSTATE nState;
    nResult = pSound->getOpenState(&nState, &uPercent, &bStarving, 0);
    CheckFmodResult(nResult);
    if (m_pChannel != 0)
    {
        nResult = m_pChannel->getPaused(&bPaused);
        CheckFmodResult(nResult);
        nResult = m_pChannel->isPlaying(&bPlaying);
        CheckFmodResult(nResult);
        nResult = m_pChannel->getPosition(&uPosition, FMOD_TIMEUNIT_MS);
        CheckFmodResult(nResult);
        nResult = m_pChannel->setMute(bStarving);
        CheckFmodResult(nResult);
    }
    if (nState == FMOD_OPENSTATE_BUFFERING)
    {
        if (m_uBuffered != uPercent)
        {
            CStringW strMessage;
            strMessage.Format(L"Buffering... (%3d%%) ", uPercent);
            pService->AddMessage(CStringW(strMessage));
            m_uBuffered = uPercent;
        }
        m_nState = 2;
    }
    if (nState != FMOD_OPENSTATE_BUFFERING && nState != FMOD_OPENSTATE_CONNECTING && !bPaused && !bPlaying)
    {
        CStringW strStopped;
        strStopped.Format(L"Stopped NetStream");
        pService->AddMessage(CStringW(strStopped));
        m_uBuffered = 0;
        m_nState = 3;
        return -1;
    }
    return 0;
}

// @0x1417b4f40
void CNetStreamSound::FUN_1417b4f40(float fVolume)
{
    if (m_pChannel != 0)
        m_pChannel->setVolume(fVolume);
}

// @0x1417b5000
void CNetStreamSound::FUN_1417b5000(CSoundService* pService)
{
    FMOD_RESULT nResult;
    if (m_pChannel != 0)
    {
        nResult = m_pChannel->stop();
        CheckFmodResult(nResult);
    }
    if (1 < m_nState)
    {
        do
        {
            FMOD::Sound* pSound = pService->GetNetSound();
            FMOD_OPENSTATE nState;
            nResult = pSound->getOpenState(&nState, 0, 0, 0);
            if (CheckFmodResult(nResult) == 0)
                break;
            if (nState == FMOD_OPENSTATE_READY)
                break;
            Sleep(10);
        } while (true);
    }
    m_nState = 1;
}

// ---- hooks ----
MS2_REPLACE_METHOD_VIA(0x1417AE6E0, CSoundService, efd::ISystemService, GetDisplayName, 13, 0x8CCE6CD6);
MS2_REPLACE_METHOD(0x1417AE700, CSoundService, GetSystem, 15, 0x9BD8F6D9);
MS2_REPLACE_METHOD(0x1417AE720, CSoundService, GetEventSystem, 15, 0xAC153A31);
MS2_REPLACE_METHOD(0x1417AE740, CSoundService, GetNetSound, 15, 0xAB75D671);
MS2_REPLACE_METHOD(0x1417AE760, CSoundService, SetVolume, 89, 0x76C22EF4);
MS2_REPLACE_METHOD(0x1417AE840, CSoundService, FUN_1417ae840, 318, 0x243083BB);
MS2_REPLACE_METHOD(0x1417AEA70, CSoundService, FUN_1417aea70, 192, 0x18644FC3);
MS2_REPLACE_METHOD(0x1417AEB40, CSoundService, FUN_1417aeb40, 281, 0x6A4BB7A2);
MS2_REPLACE_METHOD(0x1417AEC60, CSoundService, FUN_1417aec60, 442, 0xD849C694);
MS2_REPLACE_METHOD(0x1417AEE20, CSoundService, FUN_1417aee20, 1301, 0x7589DEB7);
MS2_REPLACE_METHOD(0x1417AF340, CSoundService, FUN_1417af340, 416, 0xC91B5A09);
MS2_REPLACE_METHOD(0x1417AF600, CSoundService, FUN_1417af600, 214, 0xA5FE5615);
MS2_REPLACE_METHOD(0x1417AFAD0, CSoundService, AddMessage, 64, 0x8FC7AFB4);
MS2_REPLACE_METHOD(0x1417AFB50, CSoundService, BuildTagTable, 964, 0x3C3484B2);
MS2_REPLACE_METHOD(0x1417AFF20, CSoundService, OpenVoiceStreams, 1184, 0xAE11DED1);
MS2_REPLACE_METHOD(0x1417B03D0, CSoundService, HasTag, 94, 0xB5146B94);
MS2_REPLACE_METHOD(0x1417B0440, CSoundService, GetSubSoundIndex, 135, 0x078AD050);
MS2_REPLACE_METHOD(0x1417B04D0, CSoundService, GetSoundLength, 135, 0x0B935D37);
MS2_REPLACE_METHOD(0x1417B0560, CSoundService, GetSubSound, 219, 0x360C5E76);
MS2_REPLACE_METHOD(0x1417B4B20, CSoundService, GetVolume, 16, 0x1BE201AE);
// ISystemService subobject is at +8 (TSingleton is the primary base): the exe override receives that pointer.
MS2_REPLACE_METHOD_VIA(0x1417B0650, CSoundService, efd::ISystemService, OnPreInit, 90, 0xF1E3BB61);
MS2_REPLACE_METHOD_VIA(0x1417B0D70, CSoundService, efd::ISystemService, OnShutdown, 146, 0xC52007DA);
MS2_REPLACE_METHOD(0x1417B4B70, CNetStreamSound, vfunc_1, 976, 0xF2F6A5E7);
MS2_REPLACE_METHOD(0x1417B4F40, CNetStreamSound, FUN_1417b4f40, 52, 0xC846719B);
MS2_REPLACE_METHOD(0x1417B5000, CNetStreamSound, FUN_1417b5000, 172, 0xD6E81C53);
MS2_REPLACE(0x1417AE7C0, LogFmodError, 120, 0x18D2293F);
MS2_REPLACE(0x1417B0E10, FUN_1417b0e10, 1170, 0xA6EF09CD);
MS2_REPLACE(0x1417B1430, CheckFmodResult, 104, 0xDDD2EC2D);
MS2_REPLACE(0x1417AF6E0, FUN_1417af6e0, 78, 0x813B7838);
MS2_REPLACE(0x1417B1750, FUN_1417b1750, 43, 0x80F9CB23);
MS2_REPLACE(0x1417B7270, FUN_1417b7270, 34, 0x1E249CF5);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb6e80-0x142cb6ec0 .text$yd
