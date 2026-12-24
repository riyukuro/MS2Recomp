// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIMassiveEvent, the HUD popup of the massive event.
// MS2-UNIT: ?\uimassiveevent.cpp
// MS2-RANGE: 0x1419f55d0-0x1419f71e0 .text$mn
// MS2-RANGE: 0x1401166e0-0x1401167a0 .text$di
// MS2-RANGE: 0x142cbf550-0x142cbf5d0 .text$yd
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "uimassiveevent.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/stringidinterface.h"
#include "ms2/client/ms2/uieventintroduce.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cserverstring.h"
#include <errno.h>
#include <string.h>
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager

// ---- unit-local views of exe objects ----


class Unk_PatchTextOwner { public: class Unk_PatchTextFilter* FUN_140a87690(); };   // C3: CServerString accessor view (onlinepatchmanagercli.cpp)

class GFxManager { public: float GetMovieScale(int); }; class Unk_ExpUiScale : public GFxManager {};
class Unk_AltStringMgr* GetGFxManager();   // C3: the Unk_ExpUiScale (calls cast back)

int FUN_1412755a0();
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
int PlaySystemSound(const CString& strSound, const CString& strArg);  // play a sound
#ifndef MS2_GMS2
template <class T> CString Unk_SocketFormat(const char* szFormat, const T& n);   // 0x140513200 for T = unsigned int
#else   // MS2_GMS2
#include "ms2/ms2format.h"
#endif  // !MS2_GMS2
void FUN_1412751b0(const CStringW& strText, int nKind);             // chat/system message
CStringW GetStringCommon(int nStringId);                              // string table text by id
void FUN_140cffde0(const Scaleform::GFx::Value& root, CString strName, int nValue);   // set an int member of a clip
template <class T> T* Unk_RankDialog(int nId);                      // a UI by its type id (0x140dbf520 for UIEventIntroduce; defined in pvprankduelcomponent.cpp)
template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_RankDialog, T, int)
#endif  // MS2_GMS2

static CString s_strFail("massive_fail");                            // 0x143af3aa8
static CString s_strSuccess("massive_success");                     // 0x143af3b00
static CString s_strBattleWin("BattleField_Win");                   // 0x143af3b08
static CString s_strPcWin("PC_win_game");                           // 0x143af3af8
extern unsigned int DAT_143af62d4;                                  // client area width
extern unsigned int DAT_143af62d8;                                  // client area height

// @0x1419f55d0
UIMassiveEvent::UIMassiveEvent() : m_nRemain(0), m_nType(0), m_80(0), m_bStage(0)
{
    m_58 = 0;
    m_2c = 0x1e;
}

// @0x1419f56b0
UIMassiveEvent::~UIMassiveEvent()
{
}

// @0x1419f5740
CString UIMassiveEvent::GetTypeName()
{
    return "MassiveEvent";
}

// @0x1419f5790
void UIMassiveEvent::vfunc_2()
{
    if (FUN_1412755a0())
        return;
    LoadSwf(0x1e, 0, 0);
}

// @0x1419f57d0
void UIMassiveEvent::vfunc_3()
{
    if (FUN_1412755a0())
        return;
    FUN_1422dc080();
}

// @0x1419f5800
void UIMassiveEvent::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    m_spCounter = GetChild<ASMovieClip>("m_counter");
    m_spTime = m_spCounter->FUN_1409b4560("time");
}

// @0x1419f5920
void UIMassiveEvent::vfunc_43()
{
    MS2Ptr<ASDisplayObject> spRoot = GetDisplayObject();
    if (spRoot.get())
    {
        spRoot->vfunc_2(5, 0, 0);
#ifndef MS2_GMS2
        float fScale = reinterpret_cast<Unk_ExpUiScale*>(GetGFxManager())->GetMovieScale(m_28);
        reinterpret_cast<AScript*>(spRoot.operator->())->FUN_14190b490("setStageSize", DAT_143af62d4, DAT_143af62d8, fScale);
        spRoot->vfunc_3(1);
#else   // MS2_GMS2
        AScript* pRoot = reinterpret_cast<AScript*>(spRoot.operator->());
        float fScale = reinterpret_cast<Unk_ExpUiScale*>(GetGFxManager())->GetMovieScale(m_28);
        pRoot->FUN_14190b490("setStageSize", DAT_143af62d4, DAT_143af62d8, fScale);
        spRoot->vfunc_3(1);
#endif  // !MS2_GMS2
    }
}

// @0x1419f5a30
void UIMassiveEvent::vfunc_15()
{
    if (!FUN_1422dc2d0())
        return;
    FUN_1419f5dd0();
}

// @0x1419f5a60
void UIMassiveEvent::vfunc_26()
{
    UIObject::vfunc_26();
    m_spCounter = 0;
    m_spTime = 0;
}

// @0x1419f5ab0
void UIMassiveEvent::ClearStage()
{
    SetStage(0, 0, 0, 0);
}

// @0x1419f5ae0
void UIMassiveEvent::StartCountdown(int nSeconds)
{
    m_nRemain = nSeconds;
    m_nDeadline = GetTickCountMs2() + m_nRemain * 1000;
    FUN_1419f5b30();
}

// @0x1419f5b30
void UIMassiveEvent::FUN_1419f5b30()
{
    const unsigned int nMax = 9;
    if (m_nRemain > nMax)
        return;
    unsigned int nDigit = nMax - m_nRemain + 1;
    FUN_140cffde0((*m_spTime).FUN_1422bb890(), "m_number", nDigit);
    FUN_140cffde0((*m_spTime).FUN_1422bb890(), "m_numberOutline", nDigit);
    m_spTime->vfunc_12(1);
    PlayCountSound();
}

// @0x1419f5c80
void UIMassiveEvent::PlayCountSound()
{
    switch (m_nType)
    {
    case 1:
        PlaySystemSound(Unk_SocketFormat<unsigned int>("Count0{0}", m_nRemain), "");
        PlaySystemSound("Count_NumEffect", "");
        break;
    case 2:
        PlaySystemSound("Count_NumEffect", "");
        break;
    }
}

// @0x1419f5dd0
void UIMassiveEvent::FUN_1419f5dd0()
{
    if (m_nRemain == 0)
        return;
    unsigned int nNow = GetTickCountMs2();
    if (m_nDeadline <= nNow)
    {
        m_nRemain = 0;
        m_30->Invoke("endCount");
        return;
    }
    int nSec = (m_nDeadline - nNow) / 1000 + 1;
    if (m_nRemain != nSec)
    {
        m_nRemain = nSec;
        FUN_1419f5b30();
    }
}

// @0x1419f5e90
void UIMassiveEvent::FUN_1419f5e90(CInPacket* pPacket)
{
    int nKind = pPacket->ReadUInt8();
    switch (nKind)
    {
    case 0:
        FUN_1419f5fc0(pPacket);
        break;
    case 3:
        FUN_1419f6180(pPacket);
        break;
    case 1:
        FUN_1419f6240(pPacket);
        break;
    case 4:
        FUN_1419f63d0(pPacket);
        break;
    case 5:
        FUN_1419f6520(pPacket);
        break;
    case 6:
        FUN_1419f65e0(pPacket);
        break;
    case 7:
        FUN_1419f60a0(pPacket);
        break;
    case 2:
        OnTypedMessagePacket(pPacket);
        break;
    case 8:
        FUN_1419f6790(pPacket);
    }
}

// @0x1419f5fc0
void UIMassiveEvent::FUN_1419f5fc0(CInPacket* pPacket)
{
    int nStage = pPacket->ReadInt32();
    int nA = pPacket->ReadInt32();
    int nB = pPacket->ReadInt32();
    int nC = pPacket->ReadInt32();
    SetStage(nStage, nA, nB, nC);
}

// @0x1419f60a0
void UIMassiveEvent::FUN_1419f60a0(CInPacket* pPacket)
{
    int nRound = pPacket->ReadInt32();
    bool bFinal = pPacket->ReadBool();
    int nGoal = pPacket->ReadInt32();
    if (0 < nGoal)
    {
        UIEventIntroduce* pUI = Unk_RankDialog<UIEventIntroduce>(0x4f06);
        if (pUI == 0)
            return;
        if (bFinal)
            pUI->OnFinalRound(nGoal);
        else
            pUI->OnRound(nRound, nGoal);
    }
}

// @0x1419f6180
void UIMassiveEvent::FUN_1419f6180(CInPacket* pPacket)
{
    CStringW strText = StringIdInterface(*pPacket).FUN_141024e60();
    int nDuration = pPacket->ReadInt32();
    ShowMessage(6, strText, nDuration);
}

// @0x1419f6240
void UIMassiveEvent::FUN_1419f6240(CInPacket* pPacket)
{
    CStringW strText = pPacket->ReadUnicodeString();
    strText = reinterpret_cast<CServerStringGroup*>(reinterpret_cast<Unk_PatchTextOwner*>(TSingleton<CServerString>::GetInstance())->FUN_140a87690())->GetString(strText);
    int nStep = pPacket->ReadInt32();
    int nDuration = pPacket->ReadInt32();
    int nType = pPacket->ReadInt32();
    ShowStepMessage(CStringW(strText), nStep, nDuration, nType);
}

// @0x1419f63d0
void UIMassiveEvent::FUN_1419f63d0(CInPacket* pPacket)
{
    CStringW strText = StringIdInterface(*pPacket).FUN_141024e60();
    int nStep = pPacket->ReadInt32();
    int nDuration = pPacket->ReadInt32();
    int nType = pPacket->ReadInt32();
    ShowStepMessage(CStringW(strText), nStep, nDuration, nType);
}

// @0x1419f6520
void UIMassiveEvent::FUN_1419f6520(CInPacket* pPacket)
{
    CStringW strText = StringIdInterface(*pPacket).FUN_141024e60();
    int nDuration = pPacket->ReadInt32();
    ShowMessage(2, strText, nDuration);
}

// @0x1419f65e0
void UIMassiveEvent::FUN_1419f65e0(CInPacket* pPacket)
{
    CStringW strText = StringIdInterface(*pPacket).FUN_141024e60();
    int nDuration = pPacket->ReadInt32();
    ShowMessage(1, strText, nDuration);
}

// @0x1419f66a0
void UIMassiveEvent::OnTypedMessagePacket(CInPacket* pPacket)
{
    int nSubType = pPacket->ReadUInt8();
    CStringW strRaw = pPacket->ReadUnicodeString();
    CStringW strText = reinterpret_cast<CServerStringGroup*>(reinterpret_cast<Unk_PatchTextOwner*>(TSingleton<CServerString>::GetInstance())->FUN_140a87690())->GetString(strRaw);
    int nDuration = pPacket->ReadInt32();
    ShowMessage(nSubType, strText, nDuration);
}

// @0x1419f6790
void UIMassiveEvent::FUN_1419f6790(CInPacket* pPacket)
{
    int nDuration = pPacket->ReadInt32();
    ShowStepMessage(GetStringCommon(0x974), 0, nDuration, 2);
}

// @0x1419f6810
void UIMassiveEvent::ShowMessage(int nSubType, CStringW& strText, int nDuration)
{
    FUN_1419f6a70(nSubType, strText, nDuration);
    switch (nSubType)
    {
    case 0:
        PlaySystemSound(s_strFail, "");
        break;
    case 1:
        PlaySystemSound(s_strFail, "");
        break;
    case 2:
        PlaySystemSound(s_strPcWin, "");
        PlaySystemSound(s_strSuccess, "");
        PlaySystemSound(s_strBattleWin, "");
        ChromaSDK::GetChromaManager()->SetState(9);
        break;
    case 3:
        break;
    case 4:
        break;
    case 5:
        PlaySystemSound(s_strBattleWin, "");
        ChromaSDK::GetChromaManager()->SetState(9);
        break;
    case 6:
        strText.Replace(L"\\n", L"\n");
        FUN_1412751b0(strText, 0x13);
        break;
    }
}

// @0x1419f6a70
void UIMassiveEvent::FUN_1419f6a70(int nSubType, CStringW strText, int nDuration)
{
    if (m_30.get() != 0)
    {
        strText.Replace(L"\\n", L"\n");
        static_cast<ASObj*>(m_30.operator->())->SetIntMember("m_subType", nSubType);
        static_cast<ASObj*>(m_30.operator->())->SetWStringMember("m_text", CStringW(strText));
        static_cast<ASObj*>(m_30.operator->())->SetIntMember("m_duration", nDuration);
        m_30->Invoke("clearAndSetPanel");
    }
}

// @0x1419f6bc0
void UIMassiveEvent::ShowStepMessage(CStringW strText, int nStep, int nDuration, int nType)
{
    if (m_30.get() != 0)
    {
        m_nType = nType;
        strText.Replace(L"\\n", L"\n");
        static_cast<ASObj*>(m_30.operator->())->SetIntMember("m_subType", 8);
        static_cast<ASObj*>(m_30.operator->())->SetWStringMember("m_text", CStringW(strText));
        static_cast<ASObj*>(m_30.operator->())->SetIntMember("m_stepNum", nStep);
        static_cast<ASObj*>(m_30.operator->())->SetWStringMember("m_strStepNum", FUN_14028dfa0<int>(CStringW(L"s_massive_event_message_start"), nStep));
        static_cast<ASObj*>(m_30.operator->())->SetBoolMember("m_centerAlign", 0);
        m_30->Invoke("clearAndSetPanel");
        StartCountdown(nDuration);
    }
}

// @0x1419f6df0
void UIMassiveEvent::SetStage(int nStage, int nA, int nB, int nC)
{
    if (m_30.get() != 0)
    {
        m_30->Invoke("setStage", nStage, nA, nB, nC);
        if (nA == 0)
            m_bStage = 0;
        else
            m_bStage = 1;
    }
}

// @0x1419f6eb0
void UIMassiveEvent::HidePanel()
{
    if (m_30 == 0)
        return;
    m_30->Invoke("onHidePanel");
}

// @0x1419f6f70
// memcpy_s (the CRT's _VALIDATE_RETURN_ERRCODE form, per-TU static __inline copy).
#pragma function(memset, memcpy)
static __inline errno_t ms2_memcpy_s_copy1(void* const d, size_t const dsz, void const* const s, size_t const ssz)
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
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemcpySCopy1)(void*, size_t, const void*, size_t) = &ms2_memcpy_s_copy1;

// @0x1419f70c0
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// ---- hooks ----
MS2_REPLACE_METHOD(0x1419F5740, UIMassiveEvent, GetTypeName, 61, 0x6859AE45);
MS2_REPLACE_METHOD(0x1419F5790, UIMassiveEvent, vfunc_2, 46, 0x1E96C254);
MS2_REPLACE_METHOD(0x1419F57D0, UIMassiveEvent, vfunc_3, 35, 0x30C8CD21);
MS2_REPLACE_METHOD(0x1419F5800, UIMassiveEvent, OnLoadComplete, 273, 0x3A530998);
MS2_REPLACE_METHOD(0x1419F5920, UIMassiveEvent, vfunc_43, 255, 0x17E9BEFD);
MS2_REPLACE_METHOD(0x1419F5A30, UIMassiveEvent, vfunc_15, 40, 0xC6DDECC3);
MS2_REPLACE_METHOD(0x1419F5A60, UIMassiveEvent, vfunc_26, 66, 0xD75ACC67);
MS2_REPLACE_METHOD(0x1419F5AB0, UIMassiveEvent, ClearStage, 40, 0xA8D93C19);
MS2_REPLACE_METHOD(0x1419F5AE0, UIMassiveEvent, StartCountdown, 70, 0xB1D7DBC4);
MS2_REPLACE_METHOD(0x1419F5B30, UIMassiveEvent, FUN_1419f5b30, 325, 0x4BC9713D);
MS2_REPLACE_METHOD(0x1419F5C80, UIMassiveEvent, PlayCountSound, 322, 0x543AB753);
MS2_REPLACE_METHOD(0x1419F5DD0, UIMassiveEvent, FUN_1419f5dd0, 185, 0xDCE8A878);
MS2_REPLACE_METHOD(0x1419F5E90, UIMassiveEvent, FUN_1419f5e90, 257, 0x75F5401D);
MS2_REPLACE_METHOD(0x1419F5FC0, UIMassiveEvent, FUN_1419f5fc0, 203, 0xC4AEAB65);
MS2_REPLACE_METHOD(0x1419F60A0, UIMassiveEvent, FUN_1419f60a0, 208, 0x71CBD7DA);
MS2_REPLACE_METHOD(0x1419F6180, UIMassiveEvent, FUN_1419f6180, 177, 0xC20F3482);
MS2_REPLACE_METHOD(0x1419F6240, UIMassiveEvent, FUN_1419f6240, 383, 0xDC51C886);
MS2_REPLACE_METHOD(0x1419F63D0, UIMassiveEvent, FUN_1419f63d0, 316, 0x7D568084);
MS2_REPLACE_METHOD(0x1419F6520, UIMassiveEvent, FUN_1419f6520, 177, 0x3731680A);
MS2_REPLACE_METHOD(0x1419F65E0, UIMassiveEvent, FUN_1419f65e0, 177, 0x961B55AD);
MS2_REPLACE_METHOD(0x1419F66A0, UIMassiveEvent, OnTypedMessagePacket, 227, 0x272030A4);
MS2_REPLACE_METHOD(0x1419F6790, UIMassiveEvent, FUN_1419f6790, 118, 0x2C000B7D);
MS2_REPLACE_METHOD(0x1419F6810, UIMassiveEvent, ShowMessage, 589, 0x04AE13FB);
MS2_REPLACE_METHOD(0x1419F6A70, UIMassiveEvent, FUN_1419f6a70, 330, 0x208418B6);
MS2_REPLACE_METHOD(0x1419F6BC0, UIMassiveEvent, ShowStepMessage, 539, 0x805B3EB9);
MS2_REPLACE_METHOD(0x1419F6DF0, UIMassiveEvent, SetStage, 171, 0x4760258B);
MS2_REPLACE_METHOD(0x1419F6EB0, UIMassiveEvent, HidePanel, 89, 0x288DD250);
