// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UISceneLogo: see uiscenelogo.h.
// MS2-UNIT: ?\uiscenelogo.cpp
// MS2-RANGE: 0x141ad03f0-0x141ad0650 .text$mn
// MS2-PIN: ??_GUISceneLogo@@UEAAPEAXI@Z 0x141ad0610
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include "uiscenelogo.h"
#include "ms2/placeholder/uivideocontents.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/client/ms2/stateeffectmgr.h"

// ---- unit-local views of exe types (unrecovered helpers) ----

// The intro movie dialog (0xa8 bytes, base UIVideoContents; slot 52 plays a video).
class UIIntroMovie : public UIVideoContents
{
};

class Unk_SlUIMgr : public CUIService                                       // the UI service (FUN_1403ed2b0)
{
};

class Unk_SlA;  class Unk_SlB;  class Unk_SlC;  class Unk_SlD;  class Unk_SlE;
class Unk_SlF;  class Unk_SlG;
class Unk_140166430* GetItemOptionTable();   // C3: was GetItemOptionTable
class CItemOptionTable   // C3: member view for the former free stand-ins
{
public:
    bool /*GMS2 int*/ Init /*GMS2 LoadAll*/();
};
class CItemDefaultData   // C3: member view for the former free stand-ins
{
public:
    static void Load();
};
class CFileSystem* GetFileSystem();   // C3: was FUN_140166420
class CNiStreamLoadThread;
template<> class TSingleton<CNiStreamLoadThread> { public: static CNiStreamLoadThread* GetInstance(); };
class Unk_LaunchOptions* GetLaunchOptions();   // C3: was GetLaunchOptions
class Unk_LaunchOptions   // C3: member view for the former free stand-ins
{
public:
    bool IsPreloadNoThread();
};


UIIntroMovie* FindIntroMovie(int nUiId);                 // the intro movie dialog (uiscenemodeselect.cpp's static)

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIIntroMovie*, FindIntroMovie, UIIntroMovie, int)
#endif  // MS2_GMS2

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141ad03f0
UISceneLogo::UISceneLogo()
{
    m_6c = 0x620000b;
}

// @0x141ad0440
UISceneLogo::~UISceneLogo()
{
}

// @0x141ad0480
CString UISceneLogo::GetTypeName()
{
    return "SceneLogo";
}
MS2_REPLACE_METHOD(0x141AD0480, UISceneLogo, GetTypeName, 61, 0x8DD3FAEE);

// @0x141ad04d0
int UISceneLogo::vfunc_48(int n)
{
    ((class Unk_SlUIMgr*)TSingleton<CUIService>::GetInstance())->HideWorldUI(m_6c);
    return UISceneEntity::vfunc_48(n);
}
MS2_REPLACE_METHOD(0x141AD04D0, UISceneLogo, vfunc_48, 53, 0x4D72E8A7);

// @0x141ad0510
void UISceneLogo::OnLoadComplete()
{
    UISwfEntity::OnLoadComplete();
    UIIntroMovie* pIntro = FindIntroMovie(0x4e33);
    if (pIntro != 0)
        pIntro->vfunc_52("Common/MS2Intro.usm", 0);
    ((class StateEffectMgr*)(class Unk_SlA*)(reinterpret_cast<Unk_SlA*>(TSingleton<StateEffectMgr>::GetInstance())))->Load();
    ((class CItemOptionTable*)(class Unk_SlB*)(((class Unk_SlB*)GetItemOptionTable())))->Init /*GMS2 LoadAll*/();
    CItemDefaultData::Load();
    ((class CThread*)(class Unk_SlD*)(((class Unk_SlD*)TSingleton<CNiStreamLoadThread>::GetInstance())))->Start((void*)(((class Unk_SlC*)GetFileSystem())), 0, 0, 0, (struct _SECURITY_ATTRIBUTES*)(0));
    if (((class Unk_LaunchOptions*)(class Unk_SlE*)(((class Unk_SlE*)GetLaunchOptions())))->IsPreloadNoThread())
        TSingleton<CFilePreload>::GetInstance()->SetAsynchronous(false);
    ((class CFilePreload*)(class Unk_SlF*)(reinterpret_cast<Unk_SlF*>(TSingleton<CFilePreload>::GetInstance())))->FUN_14120fcc0();
}
MS2_REPLACE_METHOD(0x141AD0510, UISceneLogo, OnLoadComplete, 247, 0x8935B023);

MS2_EMIT_CRT_MEMMOVE_S();
