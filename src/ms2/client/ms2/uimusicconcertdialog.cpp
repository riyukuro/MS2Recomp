// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIMusicConcertDialog: see uimusicconcertdialog.h.
// MS2-UNIT: ?\uimusicconcertdialog.cpp
// MS2-RANGE: 0x1400d93c0-0x1400d94e0 .text$di
// MS2-RANGE: 0x140e694a0-0x140e6b7b0 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ??_GUIMusicConcertDialog@@UEAAPEAXI@Z 0x140e6b4f0
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimusicconcertdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "uimusicconcertdialog.h"
#include "uimessageboxdata.h"
#include "camera.h"
#include "localtargetcameramode.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422ce240
#include "ms2/placeholder/wcformat.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/unk_1402a9d70.h"
#endif  // MS2_GMS2

template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// The header statics of the including TU: the sort type names and the skill / stun marks.
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";

#ifdef MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2

// ---- unit-local views of exe objects ----

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> McClickDelegate;
typedef Delegate<bool(int, const CMsgBoxData&)> McBoxDelegate;

// The action / fold button.
class ASDialog : public ASDisplayObjectContainer { public: virtual void vfunc_2(int, int, int); };   // vfunc_2: place the movie

CStringW GetStringCommonByKey(const CStringW& strKey);                 // string table text
#ifndef MS2_GMS2
template <class T> CString Unk_SocketFormat(const char* szFormat, const T& n);   // C3: was FUN_1402bad60
#else   // MS2_GMS2
#include "ms2/ms2format.h"
#endif  // !MS2_GMS2
void* IntToUserData(int n);                                     // int -> delegate user data
int UserDataToInt(void* p);                                     // delegate user data -> int
int GetServerTick();   // C3: was GetServerTick
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW text, int nType);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void ShowSystemNotice(const CStringW& text, int nA, int nB);
bool SendPacketThrottled(COutPacket* packet, int key, int delay);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetString(Scaleform::GFx::Value* pValue, const char* sz);

// @0x140e694a0
UIMusicConcertDialog::UIMusicConcertDialog()
    : m_clips(), m_buttons(), m_foldButton(), m_topText()
{
    SetFlag(1, 1);
    m_bFolded = false;
}

// @0x140e695a0
UIMusicConcertDialog::~UIMusicConcertDialog()
{
}

// @0x140e69660
void UIMusicConcertDialog::vfunc_26()
{
    UIDialog::vfunc_26();
}

// @0x140e69680
void UIMusicConcertDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    for (int i = 0; i < 6; i++)
    {
        m_clips[i] = 0;
        m_buttons[i] = 0;
    }
    m_foldButton = 0;
    m_topText = 0;
}

// @0x140e69730
void UIMusicConcertDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    FUN_140e6a290();
}

// @0x140e69760
void UIMusicConcertDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_bFolded = false;
    BindDragBar("m_dragBar");
    for (int i = 0; i < 6; i++)
    {
        int nIndex = i + 1;
        CString strName = Unk_SocketFormat("m_actionButton{0}", nIndex);
        m_clips[i] = GetChild<ASMovieClip>(strName);
        if (m_clips[i] == 0)
            continue;
        m_buttons[i] = m_clips[i]->FUN_140acce30<ASButton>("m_button");
        if (m_buttons[i] == 0)
            continue;
        m_buttons[i]->AddClickHandler(McClickDelegate(this, &UIMusicConcertDialog::OnActionButtonClick), IntToUserData(i));
    }
    m_foldButton = GetChild<ASButton>("m_foldButton");
    m_foldButton->AddClickHandler(McClickDelegate(this, &UIMusicConcertDialog::OnFoldButtonClick), 0);
    m_topText = GetChild<ASTextField>("m_topText");
    {
        CStringW strKey(L"s_music_concert_can_play");
        CString strIcon("./Data/Resource/Image/skill/icon/Ensemble.png");
        FUN_140e6a5d0(0, strIcon, GetStringCommonByKey(strKey));
    }
    {
        CStringW strKey(L"s_music_concert_move_stage");
        CString strIcon("./Data/Resource/Image/skill/icon/MoveStage.png");
        FUN_140e6a5d0(1, strIcon, GetStringCommonByKey(strKey));
    }
    {
        CStringW strKey(L"s_music_concert_change_camera");
        CString strIcon("./Data/Resource/Image/skill/icon/ChangeCamera.png");
        FUN_140e6a5d0(2, strIcon, GetStringCommonByKey(strKey));
    }
    {
        CStringW strKey(L"s_music_concert_firework");
        CString strIcon("./Data/Resource/Image/skill/icon/Firework.png");
        FUN_140e6a5d0(3, strIcon, GetStringCommonByKey(strKey));
    }
    {
        CStringW strKey(L"s_music_concert_emotion_shake");
        CString strIcon("./Data/Resource/Image/skill/icon/Lightstick.png");
        FUN_140e6a5d0(4, strIcon, GetStringCommonByKey(strKey));
    }
    {
        CStringW strKey(L"s_music_concert_emotion_clap");
        CString strIcon("./Data/Resource/Image/skill/icon/Clap.png");
        FUN_140e6a5d0(5, strIcon, GetStringCommonByKey(strKey));
    }
}

// @0x140e6a000
CString UIMusicConcertDialog::GetTypeName()
{
    return "MusicConcertDialog";
}

// @0x140e6a050
void UIMusicConcertDialog::vfunc_43()
{
    UIDialog::vfunc_43();
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->vfunc_2(5, 0, 0x19);
}

// @0x140e6a0d0
void UIMusicConcertDialog::OnActionButtonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    int nIndex = UserDataToInt(params.pUserData);
    if (nIndex >= 6 || nIndex < 0)
        return;
    if (nIndex == 0)
        FUN_140e6a780();
    else if (nIndex == 1)
        SendPlayInstrumentMode13();
    else if (nIndex == 2)
        FUN_140e6ab90();
    else if (nIndex == 3)
        SendPlayInstrumentMode14();
    else if (nIndex == 4)
        SendPlayInstrumentMode15(0x5607ed2);
    else if (nIndex == 5)
        SendPlayInstrumentMode15(0x5607ed1);
}

// @0x140e6a1b0
void UIMusicConcertDialog::OnFoldButtonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    if (m_bFolded == true)
    {
        m_bFolded = false;
        m_30->Invoke("foldDialog", m_bFolded);
    }
    else
    {
        m_bFolded = true;
        m_30->Invoke("foldDialog", m_bFolded);
    }
}

// @0x140e6a290
void UIMusicConcertDialog::FUN_140e6a290()
{
    if (m_topText == 0)
        return;
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    CStringW strAction = GetStringCommonByKey(L"s_music_concert_can_play");
    unsigned nStart = WorldService::GetInstance()->FUN_141bcaf60();
    unsigned nNow = GetServerTick();
    if (nNow > nStart)
    {
        m_topText->SetTextW(GetStringCommonByKey(L"s_music_concert_can_register_text"));
    }
    else
    {
        unsigned nRemain = nStart - nNow;
        nRemain = nRemain / 1000;
        unsigned nMin = nRemain / 0x3c;
        unsigned nSec = nRemain % 0x3c;
        m_topText->SetTextW(FUN_14028dfa0<int, int>(CStringW(L"s_music_concert_playing_text"), reinterpret_cast<const int&>(nMin), reinterpret_cast<const int&>(nSec)));
        __int64 nOwner = (__int64)WorldService::GetInstance()->GetMusicConcertOwner();
        if (pPC->FUN_141656a80() == nOwner)
            strAction = GetStringCommonByKey(L"s_music_concert_abort_play");
    }
    MS2Ptr<ASTextField> spName = m_clips[0]->FUN_1409b4620("m_actionName");
    if (spName.get() != 0)
        spName->SetTextW(strAction);
}

// @0x140e6a5d0
void UIMusicConcertDialog::FUN_140e6a5d0(int nIndex, const CString& strIcon, const CStringW& strTooltip)
{
    if (m_30 == 0)
        return;
    if (nIndex >= 6 || nIndex < 0)
        return;
    if (m_clips[nIndex] == 0)
        return;
    m_30->FUN_140e6b140("setImage", nIndex + 1, strIcon);
    MS2Ptr<ASTextField> spName = m_clips[nIndex]->FUN_1409b4620("m_actionName");
    if (spName.get() != 0)
        spName->SetTextW(strTooltip);
}

// @0x140e6a780
void UIMusicConcertDialog::FUN_140e6a780()
{
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    unsigned nStart = WorldService::GetInstance()->FUN_141bcaf60();
    unsigned nNow = GetServerTick();
    if (nNow > nStart)
    {
        MS2Ptr<CMsgBoxData> box = FUN_140d73f20(GetStringCommonByKey(L"s_music_concert_msg_confirm_register"), 1);
        box->SetCallback(McBoxDelegate(this, &UIMusicConcertDialog::SendPlayInstrumentMode11));
        FUN_140d73c60(box);
    }
    else
    {
        __int64 nOwner = (__int64)WorldService::GetInstance()->GetMusicConcertOwner();
        if (nOwner == pPC->FUN_141656a80())
        {
            FUN_140e6a9d0();
            return;
        }
        else
            ShowSystemNotice(GetStringCommonByKey(L"s_music_concert_msg_cant_register"), 1, 1);
    }
}

// @0x140e6a9d0
void UIMusicConcertDialog::FUN_140e6a9d0()
{
    MS2Ptr<CMsgBoxData> box = FUN_140d73f20(GetStringCommonByKey(L"s_music_concert_msg_confirm_unregister"), 1);
    box->SetCallback(McBoxDelegate(this, &UIMusicConcertDialog::SendPlayInstrumentMode12));
    FUN_140d73c60(box);
}

// @0x140e6ab10
void UIMusicConcertDialog::SendPlayInstrumentMode13()
{
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::PlayInstrument), 0);
    packet.WriteUInt8(0xd);
    SendPacketThrottled(&packet, 0xd, 1000);
}

// @0x140e6ab90
void UIMusicConcertDialog::FUN_140e6ab90()
{
    CCameraMode* pMode = TSingleton<CameraMgr>::GetInstance()->GetMode();
    if (pMode != 0 && pMode->vfunc_1() == 0x10)
    {
        CLocalTargetCameraMode* pLocal = static_cast<CLocalTargetCameraMode*>(pMode);
        int nTarget = pLocal->FUN_140af7e10();
        if (nTarget != 0 && pLocal->FUN_140af8600())
            TSingleton<CameraMgr>::GetInstance()->FUN_140aeb950(pLocal);
    }
    else
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_music_concert_msg_cant_change_camera"), 1, 1);
    }
}

// @0x140e6ac80
void UIMusicConcertDialog::SendPlayInstrumentMode14()
{
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::PlayInstrument), 0);
    packet.WriteUInt8(0xe);
    SendPacketThrottled(&packet, 0xe, 2000);
}

// @0x140e6ad00
void UIMusicConcertDialog::SendPlayInstrumentMode15(int nEmotion)
{
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    if (pPC->FUN_141675ed0() == 1)
        return;
    switch (pPC->GetCurStateId())
    {
    case 1:
        break;
    case 0xb:
        break;
    case 0xf:
        break;
    default:
        return;
    }
    pPC->FUN_14166ed70(nEmotion);
    COutPacket packet(static_cast<int>(SendOp::PlayInstrument), 0);
    packet.WriteUInt8(0xf);
    packet.WriteInt32(nEmotion);
    SendPacketThrottled(&packet, 0xf, 2000);
}

// @0x140e6adf0
bool UIMusicConcertDialog::SendPlayInstrumentMode11(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::PlayInstrument), 0);
        packet.WriteUInt8(0xb);
        FUN_140710590(packet);
    }
    return true;
}

// @0x140e6ae60
bool UIMusicConcertDialog::SendPlayInstrumentMode12(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::PlayInstrument), 0);
        packet.WriteUInt8(0xc);
        FUN_140710590(packet);
    }
    return true;
}

// @0x140e6b140
Scaleform::GFx::Value AScript::FUN_140e6b140(const char* szMethod, int a1, CString a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca70b0-0x142ca7120 .text$yd
