// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIFishingFloatDialog: see uifishingfloatdialog.h.
// MS2-UNIT: ?\uifishingfloatdialog.cpp
// MS2-RANGE: 0x1400df560-0x1400df5c0 .text$di
// MS2-RANGE: 0x140f43df0-0x140f447d0 .text$mn
// MS2-PIN: ??1UIFishingFloatDialog@@UEAA@XZ 0x140f44760
// MS2-PIN: ??_GUIFishingFloatDialog@@UEAAPEAXI@Z 0x140f44780
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uifishingfloatdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uifishingfloatdialog.h"

#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/gameoptiongamepad.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/client/ms2/fishcube.h"
#include "ms2/commonfiles/fishsimultedata.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/ckeytable.h"
#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int nActor);   // 0x140a53190
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The name tables the sounds and system sounds are taken from.
static CString s_143aca738("System_Fishing_ActionFail");
static CString s_143aca6e8("System_Fishing_ActionPopup");

// The AS movie of the float: the Invoke instances (an int argument each) the exe has per translation unit.
#include "ms2/placeholder/ascript.h"
class Unk_FishAS
{
public:
    Scaleform::GFx::Value FUN_140f446c0(const char* szMethod, int a1);      // 0x140f446c0 Invoke(name, int)
};
// Invoke(name, int) 0x140caf230: the COMDAT of tabcontentspetcollect.cpp's component view.
class Unk_PcComp { public: Scaleform::GFx::Value FUN_140caf230(const char* szMethod, int a1); };
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);

class Unk_GpSettings;
Unk_GpState* GetGamepadState(Unk_GpSettings* p);
class CFeatureManager { public: bool IsFeatureEnabled(int n); };
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// The sound-state objects behind the three loops.
class Unk_SoundParam
{
public:
    Unk_SoundParam();                                               // 0x140a52ef0
    ~Unk_SoundParam();                                              // 0x1405a89e0
    CString m_name;
    int m_08;
    int m_0c;
    __int64 m_10, m_18, m_20, m_28, m_30, m_38, m_40, m_48, m_50, m_58, m_60, m_68;
};
class Unk_SoundOwner;
class Unk_SoundMgr
{
public:
};
int PlaySystemSound(const CString&, const CString&);
MS2InputService* FUN_140a58540();
class GameObject   // C3: member view for the former free stand-ins
{
public:
    int GetObjectId();
};

// C3: the fish info is CFishCube (fishcube.h; was the Unk_FishPacket view: +0x1c fish id, +0x20 rank key, +0x28 size).
class CFishingManager;

// @0x1400df560, @0x1400df590 (the two static CStrings above)

// @0x140f43df0
UIFishingFloatDialog::UIFishingFloatDialog()
{
    m_2c = 0x1a;
    m_80 = 0;
    SetTweenEnabled(1);
    SetFlag(1, 1);
    memset(m_180, 0, sizeof(m_180));
}

// @0x140f43ea0
CString UIFishingFloatDialog::GetTypeName()
{
    return "FishingFloatDialog";
}
MS2_REPLACE_METHOD(0x140F43EA0, UIFishingFloatDialog, GetTypeName, 61, 0xDDB30DA7);

// @0x140f43ef0
void UIFishingFloatDialog::vfunc_15()
{
}

// @0x140f43f00
void UIFishingFloatDialog::vfunc_43()
{
    UIDialog::vfunc_43();
}

// @0x140f43f20
void UIFishingFloatDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_30.get())
    {
        int nKeyType = GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))->m_bUse ? 2 : 0;
        m_30.operator->()->Invoke("setKeyText", TSingleton<CKeyTable>::GetInstance()->GetActionKeyName(0x493e2, nKeyType));
        reinterpret_cast<Unk_FishAS*>(m_30.operator->())->FUN_140f446c0("setFishSize", m_178);
#ifndef MS2_GMS2
        reinterpret_cast<Unk_PcComp*>(m_30.operator->())->FUN_140caf230("setFishRank", m_17c);
#else   // MS2_GMS2
        m_30->InvokeHere("setFishRank", m_17c);
#endif  // !MS2_GMS2
    }
    StartSound(0);
    PlaySystemSound(s_143aca6e8, "");
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc3))
    {
        if (GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))->m_bVibration)
            FUN_140a58540()->StartRumbleFor(1.7976931348623157e+308);
    }
}

// @0x140f44120
void UIFishingFloatDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    StopSound(0);
    StopSound(1);
    StopSound(2);
    FUN_140a58540()->StopRumble(false);
}

// @0x140f44180
int UIFishingFloatDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return 0;
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x493e2, 0, 0))
    {
        m_30.operator->()->Invoke("onFishUp");
        return 1;
    }
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyReleased(0x493e2, 0, 0))
    {
        m_30.operator->()->Invoke("onFishUpRelease");
        return 1;
    }
    return 0;
}

#ifdef MS2_GMS2
__forceinline void UIFishingFloatDialog::StartSoundHere(int nSound)
{
    if (m_180[nSound])
        StopSound(nSound);
    Unk_SoundMgr* pOwner = ((class Unk_SoundMgr*)((class WorldService*)(class Unk_SoundOwner*)(reinterpret_cast<Unk_SoundOwner*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pOwner == 0)
        return;
    NoticeMessage param;
    if (nSound == 0)
        ((Unk_SoundParam&)(param)).m_name = "ETC/Fishing/Sound_Fish_Action.xml";
    else if (nSound == 1)
        ((Unk_SoundParam&)(param)).m_name = "ETC/Fishing/Sound_Fish_Action_Red.xml";
    else if (nSound == 2)
        ((Unk_SoundParam&)(param)).m_name = "ETC/Fishing/Sound_Fish_Action_Blue.xml";
    ((Unk_SoundParam&)(param)).m_08 = 1;
    ((NoticeMessage&)(param)).SetActor(((class GameObject*)(class Unk_SoundMgr*)(pOwner))->GetObjectId());
    m_180[nSound] = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(((Unk_SoundParam&)(param))));
}
#endif  // MS2_GMS2

// @0x140f44280
int UIFishingFloatDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onFloatTouchDown") == 0)
    {
        TSingleton<CFishingManager>::GetInstance()->SendFishingMode10();
        vfunc_67();
        PlaySystemSound(s_143aca738, "");
        return 1;
    }
    else if (_stricmp(szMethod, "onFloatOut") == 0)
    {
        if (m_68 == 0)
        {
            StopSound(2);
            StartSound(1);
        }
    }
    else if (_stricmp(szMethod, "onFloatIn") == 0)
    {
        if (m_68 == 0)
        {
            StopSound(1);
            StartSound /*GMS2 StartSoundHere*/(2);
        }
    }
    return 0;
}

// @0x140f443d0
void UIFishingFloatDialog::SetFishInfo(MS2Ptr<CFishCube> spInfo)
{
    CFishCube* pInfo = spInfo.operator->();
    CFishDataPtr ref = TSingleton<CFishingTable>::GetInstance()->GetFish(pInfo->m_a);
    if (ref.get())
    {
        m_17c = spInfo.operator->()->m_d;
        CFishCube* pInfo2 = spInfo.operator->();
        m_178 = ref.operator->()->GetSizeClass(pInfo2->m_b);
    }
}

// @0x140f44490
int UIFishingFloatDialog::GetResult()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return 0;
    return ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(m_30.operator->()->Invoke("getResult")))->GetBool();
}

// @0x140f44520
void UIFishingFloatDialog::StartSound(int nSound)
{
    if (m_180[nSound])
        StopSound(nSound);
    Unk_SoundMgr* pOwner = ((class Unk_SoundMgr*)((class WorldService*)(class Unk_SoundOwner*)(reinterpret_cast<Unk_SoundOwner*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pOwner == 0)
        return;
    NoticeMessage param;   // C3: was Unk_SoundParam
    if (nSound == 0)
        ((Unk_SoundParam&)(param)).m_name = "ETC/Fishing/Sound_Fish_Action.xml";
    else if (nSound == 1)
        ((Unk_SoundParam&)(param)).m_name = "ETC/Fishing/Sound_Fish_Action_Red.xml";
    else if (nSound == 2)
        ((Unk_SoundParam&)(param)).m_name = "ETC/Fishing/Sound_Fish_Action_Blue.xml";
    ((Unk_SoundParam&)(param)).m_08 = 1;
    ((NoticeMessage&)(param)).SetActor(((class GameObject*)(class Unk_SoundMgr*)(pOwner))->GetObjectId());
    m_180[nSound] = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(((Unk_SoundParam&)(param))));
}

// @0x140f44650
void UIFishingFloatDialog::StopSound(int nSound)
{
    if (m_180[nSound])
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_180[nSound]);
        m_180[nSound] = 0;
    }
}

// @0x140f446c0
Scaleform::GFx::Value Unk_FishAS::FUN_140f446c0(const char* szMethod, int a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return reinterpret_cast<AScript*>(this)->FUN_1422bb8f0(szMethod, args);
}

// @0x140f447c0
int UIFishingFloatDialog::vfunc_48()
{
    return 0x4ee7;
}
MS2_REPLACE_METHOD(0x140F447C0, UIFishingFloatDialog, vfunc_48, 11, 0xA233B848);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca96a0-0x142ca96e0 .text$yd
