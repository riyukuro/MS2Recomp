// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UISceneLogin: the login screen scene (title animation,
// preload progress bar, failConnect state, login dialog / region list control). See uiscenelogin.h.
// MS2-UNIT: ?\uiscenelogin.cpp
// MS2-RANGE: 0x141aceab0-0x141ad03f0 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include "uiscenelogin.h"
#include "ms2/client/ms2/gfxmoviebackground.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/tfunctor_small.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/uivideocontents.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::FUN_141adc890
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116dd30
#include "ms2/commonfiles/os.h"
#include <egf/Entity.h>
#include "ms2/client/ms2/statemanager.h"  // C3: CStateService::FUN_1417e25a0

// ---- unit-local views of exe types (unrecovered helpers) ----

typedef TFunctor<void, ParamList<int, EmptyParam> > LgProgressCallback;

// A second exe copy of AScript::Invoke(const char*, int, int) (the base symbol is bound to another unit's copy).
class Unk_LgAS : public AScript
{
public:
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2);
};

// The intro movie dialog (0xa8 bytes, base UIVideoContents; slot 53 stops the video).
class UIIntroMovie : public UIVideoContents
{
};

// The UI message (an ActionScript call: ASData + type, 0x50 bytes), same view as uiobjectstoredialog.cpp.
typedef UIMsg Unk_OsUIMsg;

// The file preloader singleton (CFilePreload, filepreload_1.h): only the progress callback at +0x20 and the "done" test.
class Unk_LgPreload
{
public:
    void SetCallback(LgProgressCallback kCallback);   // set the progress callback (by value: the callee destroys it)
    void ClearCallback();                               // clear it
    char m_pad_00[0x20];
    LgProgressCallback m_callback;                      // +0x20
};

class UILoginDialog : public UIDialog
{
public:
    void ShowConnectFailure();                               // enter the failure state
    void FUN_1419e28a0();                               // leave it
};
class UIRegionListDialog : public UIDialog
{
public:
    void FUN_140e80910();                               // show
    void FUN_140e808b0();                               // hide
};

class Unk_LgUIMgr                                       // the UI service (FUN_1403ed2b0)
{
public:
};
class CNetworkService { public: int IsConnected(); int ConnectToConfiguredServer(); };   // C3: member view (networkservice.h), GetNetworkService
class Unk_LgWorld;                                      // FUN_1403ed2d0
class Unk_LgHost;                                       // GetGFxManager
class Unk_LgPlayerState { public: int m_pad0; int m_pad4; int m_8; };   // GetKeyTable (m_8 +8)
class Unk_LgInput;                                      // FUN_14025e7c0
class Unk_LgMsgBox { public: virtual int vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16();
    virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23(int nId, const char* szName); };   // FUN_140d86260: slot 0 is the region count, slot 23 shows a message box

class CUIService;

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    int FUN_141bcfbd0();
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class Unk_SoundSink* GetKeyTable();   // C3: was GetKeyTable
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    class GFxMovie* FindMovie(int);
};
CStringW TakeScreenshotJpg(int a, int b);
int IsNexonPlatform();
CString ToCString(const char* psz, int n);          // text conversion
int GetRegion();
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()
class CNetworkService* GetNetworkService();
int FUN_1418fc760(char const*, void*, int, void*);   // C3: was FUN_1418fc760
GFxMovieBackground* FUN_140e85550(const NiRTTI* pRtti, GFxMovie* pObj);

#ifdef MS2_GMS2
// The cast by the engine's run-time type, expanded in the image.
static __forceinline bool Unk_IsMovieKindOf(GFxMovie* pObj, const NiRTTI* pRtti)
{
    const NiRTTI* pCur = (const NiRTTI*)pObj->vfunc_2();
    while (pCur != 0)
    {
        if (pCur == pRtti)
            return true;
        pCur = pCur->GetBaseRTTI();
    }
    return false;
}
__forceinline GFxMovieBackground* FUN_140e85550(const NiRTTI* pRtti, GFxMovie* pObj)
{
    if (pObj == 0)
        return 0;
    return Unk_IsMovieKindOf(pObj, pRtti) ? (GFxMovieBackground*)pObj : 0;
}
#endif  // MS2_GMS2
UIIntroMovie* FindIntroMovie(int nUiId);
class UIDialog* FindDialog(int);   // C3: was FindDialog

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIIntroMovie*, FindIntroMovie, UIIntroMovie, int)
MS2_GMS2_FIND_UI(UIDialog*, FindDialog, UIDialog, int)
#endif  // MS2_GMS2
#ifndef MS2_GMS2
int FUN_140e85580(class Unk_SmPlayerState*);   // C3: was FUN_140e85580
#else   // MS2_GMS2
class Unk_SmPlayerState;
inline int FUN_140e85580(Unk_SmPlayerState* p) { return *(int*)((char*)p + 8); }
#endif  // !MS2_GMS2
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
extern unsigned char DAT_143ab284b;
extern int DAT_143ab0248;
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);   // Value = n (Int)

static int FUN_141acfd00();
class UILoginDialog;
static UILoginDialog* GetLoginDialog();
static UIRegionListDialog* FUN_141acfef0();
static int GetLoginDialogClassId() { return 0x4e22; }
static int GetRegionListDialogClassId() { return 0x4eef; }

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141aceab0
UISceneLogin::UISceneLogin() : m_nTitleDone(0), m_nShown(0), m_nExitFlag(0), m_nProgressDirty(0), m_nProgress(0), m_bPending(0)
{
    m_6c = 0x6200009;
    reinterpret_cast<Unk_LgPreload*>(TSingleton<CFilePreload>::GetInstance())->SetCallback(LgProgressCallback(this, &UISceneLogin::OnPreloadProgress));
}

// @0x141acec20
UISceneLogin::~UISceneLogin()
{
    reinterpret_cast<Unk_LgPreload*>(TSingleton<CFilePreload>::GetInstance())->ClearCallback();
}

// @0x141acec90
CString UISceneLogin::GetTypeName()
{
    return "SceneLogin";
}

// @0x141acece0
int UISceneLogin::vfunc_48(int n)
{
    UISceneEntity::vfunc_48(n);
    ChromaSDK::GetChromaManager()->SetState(3);
    UIIntroMovie* pIntro = FindIntroMovie(0x4e33);
    if (pIntro != 0)
        pIntro->vfunc_53();
    TSingleton<CUIService>::GetInstance()->FUN_141adbe00(1.0f, 0);
    UIDialog* pDlg = FindDialog(0x4ef0);
    if (pDlg != 0)
    {
        Unk_OsUIMsg kMsg;
        kMsg.AddString("OnReset");
        pDlg->OnMessage(this, &kMsg);
    }
    return GetSceneId();
}

// @0x141acee00
int UISceneLogin::vfunc_49(int n)
{
    reinterpret_cast<Unk_LgPreload*>(TSingleton<CFilePreload>::GetInstance())->ClearCallback();
    m_nTitleDone = 0;
    m_nShown = 0;
    if (IsNexonPlatform() != 0)
        m_nProgress = 0;
    else
        m_nProgress = 0x4000;
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e22);
    if (((CUIService*)reinterpret_cast<Unk_LgUIMgr*>(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4eef)) != 0)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4eef);
    return UISceneEntity::vfunc_49(n);
}

// @0x141aceec0
void UISceneLogin::vfunc_55()
{
    UISceneEntity::vfunc_55();
    AddProgressBits(1);
}

// @0x141aceef0
void UISceneLogin::vfunc_15()
{
    if (m_nProgressDirty != 0)
        UpdateProgressBar();
    if (m_bPending != 0)
        FUN_141acfc70();
    if (m_nShown != 0)
        return;
    if (TSingleton<CFilePreload>::GetInstance()->IsDataReady() != 0)
        OnPreloadProgress(0x3ffe);
    if (m_nProgress == 0xffff)
    {
        if (IsNexonPlatform() != 0)
        {
            if (GetNetworkService() != 0)
            {
                if (reinterpret_cast<CNetworkService*>(GetNetworkService())->IsConnected() == 0 && DAT_143ab284b == 0)
                    FUN_141acf420();
            }
        }
        else
        {
            OpenLoginDialogs();
        }
        m_nShown = 1;
        m_nExitFlag = 1;
        ChromaSDK::GetChromaManager()->SetState(4);
    }
}

// @0x141acf000
int UISceneLogin::vfunc_13()
{
    if (UISwfEntity::vfunc_13() != 0)
        return 1;
    if (FUN_141acfd00() != 0)
    {
        TakeScreenshotJpg(1, 0);
        return 1;
    }
#ifndef MS2_GMS2
    if ((m_nProgress & 0x8000) != 0)
    {
        if (((class CInputKeyHandler*)(class Unk_LgInput*)(((class Unk_LgInput*)FUN_14025e7c0())))->IsEscapePressed() && m_nTitleDone == 0)
        {
            FUN_141acf7c0();
            return 1;
        }
    }
#endif  // !MS2_GMS2
    return 0;
}

// @0x141acf0a0
void UISceneLogin::vfunc_61(MS2Ptr<AScript> spBackground, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    ASData kData;
    if (kData.SetArgsIfAny(pArgs, nArgs) != 0)
    {
        CString strEvent = kData.FUN_1422b8d30();
        if (_stricmp("showTitle", strEvent) == 0)
            ShowTitle();
        else if (_stricmp("endShowTitle", strEvent) == 0)
            AddProgressBits(0x4000);
    }
}

// @0x141acf190
void UISceneLogin::vfunc_60(MS2Ptr<AScript> spBackground)
{
    AddProgressBits(0x8000);
#ifndef MS2_GMS2
    if ((m_nProgress & 0x4000) != 0)
        FUN_141acf7c0();
#endif  // !MS2_GMS2
}

// @0x141acf1f0
void UISceneLogin::OnLoadComplete()
{
    UISwfEntity::OnLoadComplete();
    if (((class WorldService*)(class Unk_LgWorld*)(((class Unk_LgWorld*)WorldService::GetInstance())))->FUN_141bcfbd0() != 0)
        vfunc_55();
    if (TSingleton<CFilePreload>::GetInstance()->IsDataReady() != 0)
        OnPreloadProgress(0x3ffe);
    GFxMovieBackground* pBg = FUN_140e85550(&GFxMovieBackground::ms_RTTI, ((class GFxManager*)(class Unk_LgHost*)(((class Unk_LgHost*)GetGFxManager())))->FindMovie(4));
    if (pBg != 0)
    {
        if (pBg->IsLoaded() != 0)
            vfunc_60(pBg->GetScript());
    }
    if (IsNexonPlatform() == 0 && m_nShown != 0)
        OpenLoginDialogs();
}

// @0x141acf2f0
int UISceneLogin::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISceneEntity::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (FUN_1418fc760(szMethod, (void*)(pArgs), nArgs, (void*)(this)))
        return 1;
    if (_stricmp("OnPrev", szMethod) == 0)
    {
        if (m_nProgress != 0xffff)
            ((class Unk_LgMsgBox*)((void*)GetClientPlatform()))->vfunc_23(0x388, "NotPreloadingToModeSelect");
        TSingleton<CStateService>::GetInstance()->FUN_1417e25a0(0x6200085);
        return 1;
    }
    else if (_stricmp("OnEndPopdown", szMethod) == 0)
    {
        OnEndPopdown();
        return 1;
    }
    return 0;
}

// @0x141acf400
void UISceneLogin::vfunc_64()
{
    FUN_141acf470();
}

// @0x141acf420
void UISceneLogin::FUN_141acf420()
{
    if (IsRegionListUsed())
        (((CUIService*)(reinterpret_cast<Unk_LgUIMgr*>(TSingleton<CUIService>::GetInstance())))->OpenDialog((eUIClassID)(0x4eef)));
    else
        HideMovie();
}

// @0x141acf470
void UISceneLogin::FUN_141acf470()
{
    UILoginDialog* pLogin = GetLoginDialog();
    if (pLogin != 0)
        pLogin->ShowConnectFailure();
    if (IsRegionListUsed())
    {
        UIRegionListDialog* pRegion = FUN_141acfef0();
        if (pRegion != 0)
            pRegion->FUN_140e80910();
    }
    if (m_30.get() != 0)
    {
        ASObj kObj(2);
        SetButtonFlags(&kObj);
        m_30->Invoke("failConnect", Scaleform::GFx::Value(kObj.GetValue()));
    }
}

// @0x141acf5a0
void UISceneLogin::ShowTitle()
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) != 0)
        return;
    ASObj kObj(2);
    SetButtonFlags(&kObj);
    {
        CStringW strAni(L"logo_ani");
        kObj.SetWStringMember("logoAniName", strAni);
        if (GetRegion() == 1)
            kObj.SetBoolMember("showCopyRight", true);
    }
    m_30->Invoke("show", Scaleform::GFx::Value(kObj.GetValue()));
}

// @0x141acf700
void UISceneLogin::AddProgressBits(unsigned int nBits)
{
    if (Unk_LockGuard kGuard = m_lock)
    {
    }
    else
    {
        int nOld = m_nProgress;
        m_nProgress |= nBits;
        m_nProgressDirty = (nOld != (int)m_nProgress);
    }
}

// @0x141acf7c0
void UISceneLogin::FUN_141acf7c0()
{
    ShowTitle();
    GFxMovieBackground* pBg = FUN_140e85550(&GFxMovieBackground::ms_RTTI, ((class GFxManager*)(class Unk_LgHost*)(((class Unk_LgHost*)GetGFxManager())))->FindMovie(4));
    if (pBg != 0)
    {
        if (pBg->GotoAndPlay(ToCString("endTitleAni", 0)) != 0)
            AddProgressBits(0x4000);
    }
    m_nTitleDone = 1;
}

// @0x141acf860
void UISceneLogin::OnPreloadProgress(int nBits)
{
    AddProgressBits(nBits);
}

// @0x141acf890
void UISceneLogin::UpdateProgressBar()
{
    if (Unk_LockGuard kGuard = m_lock)
    {
    }
    else
    {
        if (m_nProgressDirty == 0 || (m_nProgress & 0x4000) == 0)
            return;
        if (m_30.get() != 0)
        {
            int nBits = m_nProgress & 0xffff;
            int nCount = 0;
            for (nCount = 0; nBits > 0; nBits >>= 1)
                nCount += nBits & 1;
            ((Unk_LgAS*)m_30.operator->())->Invoke("showPrograssBar", nCount, 0x10);
        }
        m_nProgressDirty = 0;
        ChromaSDK::GetChromaManager()->SetState(3);
    }
}

// @0x141acfa00
void UISceneLogin::OpenLoginDialogs()
{
    if (IsRegionListUsed())
        (((CUIService*)(reinterpret_cast<Unk_LgUIMgr*>(TSingleton<CUIService>::GetInstance())))->OpenDialog((eUIClassID)(0x4eef)));
    (((CUIService*)(reinterpret_cast<Unk_LgUIMgr*>(TSingleton<CUIService>::GetInstance())))->OpenDialog((eUIClassID)(0x4e22)));
}

// @0x141acfa70
void UISceneLogin::HideMovie()
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) != 0)
        return;
    m_30->Invoke("hide");
}

// @0x141acfad0
void UISceneLogin::FUN_141acfad0(__int64 nUnused)
{
    HideMovie();
    UILoginDialog* pLogin = GetLoginDialog();
    if (pLogin != 0)
        pLogin->FUN_1419e28a0();
    if (IsRegionListUsed())
    {
        UIRegionListDialog* pRegion = FUN_141acfef0();
        if (pRegion != 0)
            pRegion->FUN_140e808b0();
    }
}

// @0x141acfb40
bool UISceneLogin::IsRegionListUsed()
{
    if (IsNexonPlatform() != 0)
    {
        Unk_LgMsgBox* pBox = ((class Unk_LgMsgBox*)((void*)GetClientPlatform()));
        if (pBox->vfunc_0() == 1)
            return true;
        return false;
    }
    if (DAT_143ab0248 == 2)
        return true;
    return false;
}

// @0x141acfba0
void UISceneLogin::SetButtonFlags(ASObj* pObj)
{
    bool bOption = false;
#ifndef MS2_GMS2
    bOption = true;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    bool bShowExit = (m_nExitFlag == 1);
    bool bShowOption = bOption;
    bool bShowPrev = (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0xd8) == 1);
    pObj->SetBoolMember("showExit", bShowExit);
    pObj->SetBoolMember("showOption", bShowOption);
    pObj->SetBoolMember("showPrev", bShowPrev);
}

// @0x141acfc70
void UISceneLogin::FUN_141acfc70()
{
    if (m_bPending == 0)
        return;
    m_bPending = 0;
    if (m_nShown == 0)
        return;
    FUN_141acf470();
}

#ifdef MS2_GMS2
// @gms 0x140e3e690 ?SetPending@UISceneLogin@@QEAAX_N@Z
void UISceneLogin::SetPending(bool bPending)
{
    m_bPending = bPending;
}
#endif  // MS2_GMS2

// @0x141acfcc0
void UISceneLogin::OnEndPopdown()
{
    if (IsRegionListUsed() == 0)
        reinterpret_cast<CNetworkService*>(GetNetworkService())->ConnectToConfiguredServer();
}

// @0x141acfd00
static int FUN_141acfd00()
{
    if (FUN_140e85580((class Unk_SmPlayerState*)(((class Unk_LgPlayerState*)GetKeyTable()))) == 0)
        return reinterpret_cast<CInputKeyHandler*>(((class Unk_LgInput*)FUN_14025e7c0()))->WasKeyPressed(0x75, 0, 0);
    return reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsActionKeyPressed(0x493ef, 0, 0);
}

// @0x141acfe40
static UILoginDialog* GetLoginDialog()
{
    CUIService* pMgr = TSingleton<CUIService>::GetInstance();
    if (pMgr == 0)
        return 0;
    MS2Ptr<UIObject> spUI = pMgr->FindObject((eUIClassID)GetLoginDialogClassId());
    if (spUI.IsNull())
        return 0;
    return dynamic_cast<UILoginDialog*>((UIObject*)spUI);
}

// @0x141acfef0
static UIRegionListDialog* FUN_141acfef0()
{
    CUIService* pMgr = TSingleton<CUIService>::GetInstance();
    if (pMgr == 0)
        return 0;
    MS2Ptr<UIObject> spUI = pMgr->FindObject((eUIClassID)GetRegionListDialogClassId());
    if (spUI.IsNull())
        return 0;
    return dynamic_cast<UIRegionListDialog*>((UIObject*)spUI);
}

// @0x141ad0320
void Unk_LgPreload::ClearCallback()
{
    m_callback.Clear();
}

// @0x141ad03b0
void Unk_LgPreload::SetCallback(LgProgressCallback kCallback)
{
    m_callback = kCallback;
}

// @0x141acffa0
Scaleform::GFx::Value Unk_LgAS::Invoke(const char* szMethod, int a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_METHOD(0x141acece0, UISceneLogin, vfunc_48, 271, 0x9B7257F5);
MS2_REPLACE_METHOD(0x141acee00, UISceneLogin, vfunc_49, 174, 0x289C0EEC);
MS2_REPLACE_METHOD(0x141aceec0, UISceneLogin, vfunc_55, 39, 0xAEDF4793);
MS2_REPLACE_METHOD(0x141aceef0, UISceneLogin, vfunc_15, 266, 0x5DC6A060);
MS2_REPLACE_METHOD(0x141acf000, UISceneLogin, vfunc_13, 153, 0xB735023C);
MS2_REPLACE_METHOD(0x141acf1f0, UISceneLogin, OnLoadComplete, 239, 0x5815C026);
MS2_REPLACE_METHOD(0x141acf2f0, UISceneLogin, vfunc_28, 251, 0x35779963);
MS2_REPLACE_METHOD(0x141acf400, UISceneLogin, vfunc_64, 24, 0x4DF0349F);
MS2_REPLACE_METHOD(0x141acf420, UISceneLogin, FUN_141acf420, 61, 0xB3C47B1E);
MS2_REPLACE_METHOD(0x141acf470, UISceneLogin, FUN_141acf470, 286, 0xFBEC704E);
MS2_REPLACE_METHOD(0x141acf5a0, UISceneLogin, ShowTitle, 335, 0xFCF5BEF1);
MS2_REPLACE_METHOD(0x141acf700, UISceneLogin, AddProgressBits, 171, 0x5178BD1F);
MS2_REPLACE_METHOD(0x141acf7c0, UISceneLogin, FUN_141acf7c0, 154, 0x9E2EF492);
MS2_REPLACE_METHOD(0x141acf860, UISceneLogin, OnPreloadProgress, 32, 0x178088C3);
MS2_REPLACE_METHOD(0x141acf890, UISceneLogin, UpdateProgressBar, 356, 0x68525F2F);
MS2_REPLACE_METHOD(0x141acfa00, UISceneLogin, OpenLoginDialogs, 67, 0x60DB90C0);
MS2_REPLACE_METHOD(0x141acfa70, UISceneLogin, HideMovie, 89, 0x1F3551FA);
MS2_REPLACE_METHOD(0x141acfad0, UISceneLogin, FUN_141acfad0, 102, 0x147671D1);
MS2_REPLACE_METHOD(0x141acfb40, UISceneLogin, IsRegionListUsed, 76, 0x17418F40);
MS2_REPLACE_METHOD(0x141acfba0, UISceneLogin, SetButtonFlags, 201, 0xAAD5CC77);
MS2_REPLACE_METHOD(0x141acfc70, UISceneLogin, FUN_141acfc70, 70, 0x59DCB110);
MS2_REPLACE_METHOD(0x141acfcc0, UISceneLogin, OnEndPopdown, 44, 0x52EDAD54);
MS2_REPLACE(0x141acfd00, FUN_141acfd00, 82, 0x4582EE3C);
MS2_REPLACE(0x141acfe40, GetLoginDialog, 172, 0x3D194A28);
MS2_REPLACE(0x141acfef0, FUN_141acfef0, 172, 0xB1B9987A);
MS2_REPLACE_METHOD(0x141ad0320, Unk_LgPreload, ClearCallback, 31, 0xA7C1830A);
MS2_REPLACE_METHOD(0x141acffa0, Unk_LgAS, Invoke, 177, 0xAC4ED357);

