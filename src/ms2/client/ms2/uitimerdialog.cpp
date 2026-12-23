// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UITimerDialog: the countdown timer dialog.
// MS2-UNIT: ?\uitimerdialog.cpp
// MS2-RANGE: 0x141b265f0-0x141b26de0 .text$mn
// MS2-PIN: ??_GUITimerDialog@@UEAAPEAXI@Z 0x141b26d90
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uitimerdialog.cpp"

#include "ms2/placeholder/ms2stdafx.h"

#include "uitimerdialog.h"

#include "ms2/client/ms2/effectservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/intervaltimer.h"  // C3: Unk_IntervalTimer::Check (0x140268870)
#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2

// ---- unit-local views of exe types ----

// The client configuration singleton; the timer's low-time effect name is the CString at +0x2f0.
struct Unk_TimerCfg { char m_pad_00[0x2f0]; CString m_strEffect; };
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource


// @0x141b265f0
UITimerDialog::UITimerDialog()
{
    m_2c = 19;
    m_80 = 0;
    m_nEffectRunning = 0;
    m_nEffect = 0;
    m_nMin = 0;
    m_nSec = 0;
    m_bReset = false;
    SetFlag(0, 1);
}

// @0x141b266d0
UITimerDialog::~UITimerDialog()
{
    StopEffect();
}

// @0x141b26730
CString UITimerDialog::GetTypeName()
{
    return "TimerDialog";
}
MS2_REPLACE_METHOD(0x141B26730, UITimerDialog, GetTypeName, 61, 0x9C98EE2E);

// @0x141b26780
void UITimerDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (m_tick.Check(100) == 0)
        return;
    int nMin = 0;
    int nSec = 0;
    if (!FUN_141b26c50(nMin, nSec))
        return;
    if (m_30.get() != 0 && (m_nMin != nMin || m_nSec != nSec)) {
        CString str;
        str.Format("%02d%02d", nMin, nSec);
        if (m_bReset != 0) {
            m_30->Invoke("resetTime", str);
            m_bReset = false;
        } else {
            m_30->Invoke("setTime", str);
        }
    }
    if (m_nEffectRunning == 0 && nMin == 0 && nSec <= 10) {
        NoticeMessage kTarget;   // C3: was Unk_EffectTarget
        ((Unk_EffectTarget&)(kTarget)).m_strName = ((struct Unk_TimerCfg*)GetCommonResource())->m_strEffect;
        ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
        m_nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
        m_nEffectRunning = 1;
    } else if (m_nEffectRunning != 0 && (nMin > 0 || nSec > 10)) {
        StopEffect();
    }
    m_nMin = nMin;
    m_nSec = nSec;
}
MS2_REPLACE_METHOD(0x141B26780, UITimerDialog, vfunc_72, 730, 0x32F5FC3D);

// @0x141b26a60
void UITimerDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
}
MS2_REPLACE_METHOD(0x141B26A60, UITimerDialog, OnLoadComplete, 24, 0xCE72123F);

// @0x141b26a80
void UITimerDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    StopEffect();
    m_nMin = 0;
    m_nSec = 0;
    m_bReset = false;
}
MS2_REPLACE_METHOD(0x141B26A80, UITimerDialog, vfunc_26, 76, 0x5696442D);

// @0x141b26ae0
void UITimerDialog::vfunc_84(unsigned int start, unsigned int duration, int offset)
{
    UITimerBase::vfunc_84(start, duration, offset);
    m_bReset = true;
}
MS2_REPLACE_METHOD(0x141B26AE0, UITimerDialog, vfunc_84, 64, 0xEC104942);

// @0x141b26b30
void UITimerDialog::vfunc_85()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    m_30->Invoke("showIncreaseEffect");
}
MS2_REPLACE_METHOD(0x141B26B30, UITimerDialog, vfunc_85, 87, 0x169FA0D2);

// @0x141b26b90
void UITimerDialog::vfunc_86()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    m_30->Invoke("showDecreaseEffect");
}
MS2_REPLACE_METHOD(0x141B26B90, UITimerDialog, vfunc_86, 87, 0x0987DDCB);

// @0x141b26bf0
void UITimerDialog::StopEffect()
{
    if (m_nEffect > 0) {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
        m_nEffectRunning = 0;
    }
}
MS2_REPLACE_METHOD(0x141B26BF0, UITimerDialog, StopEffect, 82, 0x02F74680);

// @0x141b26c50
bool UITimerDialog::FUN_141b26c50(int& nMin, int& nSec)
{
    nMin = 0;
    nSec = 0;
    if (m_duration == 0)
        return false;
    unsigned int now = FUN_140edeba0();
    if (now == 0)
        return false;
    if (m_start > now) {
        nMin = m_duration / 1000 / 60;
        nSec = m_duration / 1000 % 60;
        return true;
    }
    unsigned int elapsed = now - m_start;
    if (elapsed >= m_duration)
        return true;
    unsigned int remain = m_duration - elapsed;
    nMin = remain / 1000 / 60;
    nSec = remain / 1000 % 60;
    return true;
}
MS2_REPLACE_METHOD(0x141B26C50, UITimerDialog, FUN_141b26c50, 317, 0x151F8164);

// @0x141b26dd0
int UITimerDialog::vfunc_48()
{
    return 20026;
}
MS2_REPLACE_METHOD(0x141B26DD0, UITimerDialog, vfunc_48, 11, 0xBD5926F3);

MS2_EMIT_CRT_MEMMOVE_S();
