// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The client side of the UGC OX quiz event ("ugcox"):
// the server's event packet handler (opcode 0x90's reply, FUN_140dff600) and the message boxes / packets the quiz
// dialogs send (create, enter, leave, finish, the host's chat commands), plus the dialog finders and the text builders.
// MS2-UNIT: unit_140dfef30
// MS2-RANGE: 0x1400d6d00-0x1400d6db0 .text$di
// MS2-RANGE: 0x140dfef30-0x140e01f50 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include <vector>

#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/triggerservice.h"
#include "ms2/client/ms2/uimassiveevent.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiprizemoneydialog.h"
#include "ms2/client/ms2/uiquizhostdialog.h"
#include "ms2/client/ms2/uiquizoxcreatedialog.h"
#include "ms2/client/ms2/uiquizoxwelcomedialog.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/uiobject.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/unnamed/unit_140e3efd0.h"
#include "ms2/commonfiles/meratmarketbasketinfo.h"   // C3: CMeratMarketProduct (the ad push market item)
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/usercommandcli.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/ckeytable.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/placeholder/creservedwordtable.h"
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
// return types of the getters this unit calls
class CReservedWordTable;

// ---- unit-local views of the exe objects and unrecovered callees ----

// The OX quiz dialog itself (UI type 0x4f7d) lives in another unit; only the cast target and its button lookup are needed.
class UIOxQuizDialog : public UIDialog
{
public:
    void SetQuizPromoteCooltime(float, float);   // C3: was free SetQuizPromoteCooltime
public:
    static void SetEnable(bool);   // C3: was free SetEnable
};

// A child of the movie (a button): handle at +8, the dtor sits at 0x140acd6e0.
class Unk_OxButton : public ASUIComponent
{
};
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// The UI manager (singleton 0x1403ed2b0).
class Unk_OxUIMgr
{
public:
    void FUN_141adc530(int nId);                                // open
};

// The client config's blocked-action flag set.
struct Unk_OxBanFlags { int FUN_1402c4c90(int nFlag); };
struct Unk_OxConfig { char m_pad_00[8]; Unk_OxBanFlags m_8; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0

// The key binds (singleton 0x1409331f0).
class Unk_OxKeyBinds : public CKeyTable
{
};

// The command arguments of a chat / AS command ("/ugcox camera 3").
class Unk_OxArgs : public ItemFunctionArgs
{
};

class Unk_McEntityRules* GetTriggerService();   // C3: was GetTriggerService
CStringW GetStringByKey(CStringW strKey);                         // localized string
CStringW GetStringCommonByKey(const CStringW& strKey);
void ShowSystemNotice(const CStringW& text, int nA, int nB);
void FUN_140710590(COutPacket& packet);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
CStringW FUN_140719630(int n);
CStringW FUN_140719a00(__int64 n);
CStringW FUN_1409404f0(__int64 n);
__int64 ParseInt64W(const CStringW& str);
#include <atlcoll.h>   // 0x1402a9d70 = CAtlMap<unsigned, CStringA>::CAtlMap(nBins, fOptimal, fLo, fHi, nBlock) (conditionutil)
void DestroyUIntStrMap();                                            // the exe's atexit destructor of the marker
extern __int64 DAT_143ab2820;                                    // the own account id
extern __int64 DAT_143ab2898;                                    // the money
struct Unk_OxMarker {};

// this unit's own state
// @0x143ac54f0
static bool s_bHost;
// @0x143ac54f4
static int s_nPromoteCount;
// @0x1439f5fb4
static int s_nCameraObject = -1;
// @0x1439f5fb8
static int s_nPromoteTotal = 3;
// @0x1439f5fbc
static unsigned s_nPromoteCooltime = 60000;

// ---- dynamic initializers (.text$di) ----

// @0x1400d6d00
static CString s_skill("skill");

// @0x1400d6d30
static CString s_stun("stun");

#ifndef MS2_HOOK_DLL
// @0x1400d6d60
static char s_marker[0x48];
static Unk_OxMarker s_initMarker = (reinterpret_cast<ATL::CAtlMap<unsigned int, CStringA>*>(&s_marker)->ATL::CAtlMap<unsigned int, CStringA>::CAtlMap(0x11, 0.75f, 0.25f, 2.25f, 10), atexit(DestroyUIntStrMap), Unk_OxMarker());

typedef ATL::CAtlMap<unsigned int, CStringA> Unk_UIntStrMap;          // ~CAtlMap is 0x1402aa1d0
// The exe's atexit destructor of s_marker.
// MS2-FUNCTIONAL: our build tail-calls the destructor; the exe's compiler-made atexit thunk keeps a frame.
// @0x142ca6130
void DestroyUIntStrMap() { reinterpret_cast<Unk_UIntStrMap*>(s_marker)->Unk_UIntStrMap::~Unk_UIntStrMap(); }
#endif

// forward declarations of this unit's handlers
void FUN_140e00250(CInPacket& packet);
void FUN_140e003b0(CInPacket& packet);
void FUN_140e005a0(CInPacket& packet);
void FUN_140e00690(CInPacket& packet);
void FUN_140e00b40(unsigned char nType, CInPacket& packet);
void FUN_140e00d90(unsigned char nType, int nSub);
void FUN_140e00f00(unsigned char nType, int nSub);
void FUN_140e00fd0();
void FUN_140e010c0(CInPacket& packet);
void FUN_140e011c0(CStringW& strOut, const CStringW& strName, __int64 nFee, int nMax, int nShareRate);
void FormatMoveHomeConfirm(CStringW& strOut, const CStringW& strName);
void FUN_140dfef30(CInPacket& packet);
bool FUN_140dff210(int nResult, const CMsgBoxData& box);
bool FUN_140dff700(int nResult, const CMsgBoxData& box);
bool FUN_140dff8d0(int nResult, const CMsgBoxData& box);
bool FUN_140dffad0(int nResult, const CMsgBoxData& box);
bool FUN_140dffdf0(int nResult, const CMsgBoxData& box);
void UpdatePromoteState(int nPromoted, unsigned nCooltime, int nTotal, unsigned nCooltime2);
UIQuizOXCreateDialog* FUN_140e01b10(int nId);
UIQuizHostDialog* FindQuizHostDialog(int nId);
UIPrizeMoneyDialog* FindPrizeMoneyDialog(int nId);
UIQuizOXWelcomeDialog* FUN_140e01bb0(int nId);
UIMassiveEvent* FindMassiveEvent(int nId);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMassiveEvent*, FindMassiveEvent_x, UIMassiveEvent, int)
#define FindMassiveEvent FindMassiveEvent_x
#endif  // MS2_GMS2
UIOxQuizDialog* FindOxQuizDialog(int nId);

// @0x140dfef30
void FUN_140dfef30(CInPacket& packet)
{
    MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    CStringW strName = packet.ReadUnicodeString();
    __int64 nFee = packet.ReadInt64();
    int nMax = packet.ReadInt32();
    int nShareRate = packet.ReadInt32();
    CStringW strMsg;
    FUN_140e011c0(strMsg, strName, nFee, nMax, nShareRate);
    CStringW strTitle = GetStringByKey(CStringW(L"s_ugcox_create_confirm"));
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(0x27));
    spBox->SetMsg(strMsg);
    spBox->SetButtonPreset(1);
    spBox->SetTitle(strTitle);
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(FUN_140dff210));
    FUN_140d73c60(spBox);
}

// @0x140dff210
bool FUN_140dff210(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(10);
    packet.WriteUInt8(3);
    FUN_140710590(packet);
    UIOxQuizDialog::SetEnable(false);
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f7d);
    return true;
}

// @0x140dff2b0
void FUN_140dff2b0()
{
    if (reinterpret_cast<CContentShutdown&>(((struct Unk_OxConfig*)FUN_14025e7b0())->m_8).Get((CContentShutdown::Content)(0x3d /*GMS2 0x3f*/)) == 1)
    {
        CStringW strMsg = GetStringByKey(CStringW(L"s_ugcox_create_fail_shutdown"));
        ShowSystemNotice(strMsg, 1, 1);
    }
    else
    {
        MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC == 0)
            return;
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.WriteUInt8(10);
        packet.WriteUInt8(1);
        FUN_140710590(packet);
    }
}

// @0x140dff3a0
void FUN_140dff3a0(__int64 nId, const CStringW& strName, __int64 nFee, int nMax, int nShareRate)
{
    CStringW strMsg;
    FUN_140e011c0(strMsg, strName, nFee, nMax, nShareRate);
    CStringW strTitle;
    FormatMoveHomeConfirm(strTitle, strName);
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(0x27));
    spBox->SetMsg(strMsg);
    spBox->SetButtonPreset(1);
    spBox->SetTitle(strTitle);
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(FUN_140dff8d0));
    spBox->Append<__int64>(nId);
    FUN_140d73c60(spBox);
}

// @0x140dff580
void FUN_140dff580(int nA, int nB)
{
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(10);
    packet.WriteUInt8(5);
    packet.WriteInt32(nA);
    packet.WriteInt32(nB);
    FUN_140710590(packet);
}

// The server's quiz event packet: the sub type picks the handler.
// @0x140dff600
void FUN_140dff600(CInPacket& packet)
{
    unsigned char nSub = packet.ReadUInt8();
    switch (nSub)
    {
    case 0:
        FUN_140e00250(packet);
        break;
    case 4:
        FUN_140e003b0(packet);
        break;
    case 1:
        FUN_140e005a0(packet);
        break;
    case 2:
        FUN_140dfef30(packet);
        break;
    case 5:
        FUN_140e00690(packet);
        break;
    case 0xd:
    case 0xe:
    case 0xf:
        FUN_140e00b40(nSub, packet);
        break;
    case 0xc:
        FUN_140e010c0(packet);
        break;
    }
}

// The enter confirmation's result.
// @0x140dff700
bool FUN_140dff700(int nResult, const CMsgBoxData& box)
{
    MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return true;
    if (nResult == 0)
    {
        int nMapId = 0;
        int nPortalId = 0;
        __int64 nFee = 0;
        box.GetIntArg(0, nMapId);
        box.GetIntArg(1, nPortalId);
        box.FUN_140e01c50(2, nFee);
        if (DAT_143ab2898 < nFee)
        {
            CStringW strMsg = GetStringByKey(L"s_ugcox_enter_fail_entry_fee_lack");
            ShowSystemNotice(strMsg, 1, 1);
            return true;
        }
        pMyPC->SendRequestMoveFieldMode0(nMapId, nPortalId, 0, 0, L"", L"");
    }
    return true;
}

// @0x140dff8d0
bool FUN_140dff8d0(int nResult, const CMsgBoxData& box)
{
    MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return true;
    if (nResult == 0)
    {
        __int64 nMoney = 0;
        box.FUN_140b19130(0, nMoney);
        pMyPC->SendRequestMoveFieldMode2(0, 0, 0, nMoney, CStringW(L""));
    }
    return true;
}

// The host's finish confirmation (called by the host dialog's "OnFinishEvent").
// @0x140dff970
void FUN_140dff970()
{
    CStringW strMsg = GetStringByKey(L"s_ugcox_finish_warning_host");
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(1));
    spBox->SetMsg(strMsg);
    spBox->SetButtonPreset(1);
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(FUN_140dffad0));
    FUN_140d73c60(spBox);
}

// @0x140dffad0
bool FUN_140dffad0(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(10);
    packet.WriteUInt8(8);
    FUN_140710590(packet);
    return true;
}

// @0x140dffb50
void ShowLeaveWarning(void* pListener)
{
    CStringW strMsg;
    if (s_bHost)
    {
        strMsg = GetStringByKey(L"s_ugcox_leave_warning_host");
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectAndValueWords(strMsg);
    }
    else
    {
        strMsg = GetStringByKey(L"s_ugcox_leave_warning_entry");
    }
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(1));
    spBox->SetMsg(strMsg);
    spBox->SetButtonPreset(1);
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(FUN_140dffdf0));
    spBox->SetListener(pListener);
    spBox->SetExtra(L"leaveInField");
    FUN_140d73c60(spBox);
}

// @0x140dffdf0
bool FUN_140dffdf0(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    if (s_bHost)
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.WriteUInt8(10);
        packet.WriteUInt8(9);
        FUN_140710590(packet);
    }
    COutPacket packet(static_cast<int>(SendOp::RequestMoveField), 0);
    packet.WriteUInt8(1);
    FUN_140710590(packet);
    return true;
}

// The host dialog's chat command from the movie ("camera", "next", "answer", "remove_wall", "resurrect").
// @0x140dffeb0
int FUN_140dffeb0(Unk_OxArgs* pArgs)
{
    CStringW strCmd = pArgs->FUN_1408d21c0(1, L"");
    if (operator==(strCmd, L"camera"))
    {
        int nObject = pArgs->FUN_1408d1f60(2, 0);
        if (0 < nObject)
        {
            ((class CTriggerService*)GetTriggerService())->ClearCameraSteps();
            if (s_nCameraObject != nObject)
            {
                s_nCameraObject = nObject;
                ((class CTriggerService*)GetTriggerService())->QueueCameraStep(nObject, 1);
            }
            else
            {
                s_nCameraObject = -1;
                ((class CTriggerService*)GetTriggerService())->QueueCameraStep(nObject, 0);
            }
        }
    }
    else if (operator==(strCmd, L"next"))
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.WriteUInt8(10);
        packet.WriteUInt8(0x10);
        FUN_140710590(packet);
    }
    else if (operator==(strCmd, L"answer"))
    {
        CStringW strAnswer = pArgs->FUN_1408d21c0(2, L"");
        if (operator==(strAnswer, L"o"))
        {
            COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
            packet.WriteUInt8(10);
            packet.WriteUInt8(0xb);
            packet.WriteUInt8(1);
            FUN_140710590(packet);
        }
        else if (operator==(strAnswer, L"x"))
        {
            COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
            packet.WriteUInt8(10);
            packet.WriteUInt8(0xb);
            packet.WriteUInt8(0);
            FUN_140710590(packet);
        }
    }
    else if (operator==(strCmd, L"remove_wall"))
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.WriteUInt8(10);
        packet.WriteUInt8(0x11);
        FUN_140710590(packet);
    }
    else if (operator==(strCmd, L"resurrect"))
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.WriteUInt8(10);
        packet.WriteUInt8(0x12);
        FUN_140710590(packet);
    }
    return 1;
}

// Sub 0: the allowed entry fees for the create dialog.
// @0x140e00250
void FUN_140e00250(CInPacket& packet)
{
    if (reinterpret_cast<CContentShutdown&>(((struct Unk_OxConfig*)FUN_14025e7b0())->m_8).Get((CContentShutdown::Content)(0x3d /*GMS2 0x3f*/)) == 1)
    {
        CStringW strMsg = GetStringByKey(CStringW(L"s_ugcox_create_fail_shutdown"));
        ShowSystemNotice(strMsg, 1, 1);
    }
    else
    {
        std::vector<int> fees;
        int nCount = packet.ReadUInt8();
        for (int i = 0; i < nCount; i++)
        {
            fees.push_back(packet.ReadInt32());
        }
        UIQuizOXCreateDialog* pDialog = FUN_140e01b10(0x4f47);
        if (pDialog != 0)
            pDialog->SetFees(fees);
    }
}

// Sub 4: the event was created.
// @0x140e003b0
void FUN_140e003b0(CInPacket& packet)
{
    UIOxQuizDialog::SetEnable(true);
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f7d)));
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f47);
    __int64 nFee = packet.ReadInt64();
    int nPromoted = packet.ReadInt32();
    unsigned nCooltime = packet.ReadInt32();
    int nTotal = packet.ReadInt32();
    unsigned nCooltime2 = packet.ReadInt32();
    CStringW strMsg = GetStringCommonByKey(L"s_ugcox_create_complete");
    strMsg.Replace(L"{eventFee}", (LPCWSTR)FUN_1409404f0(nFee));
    ShowSystemNotice(strMsg, 3, 1);
    UpdatePromoteState(nPromoted, nCooltime, nTotal, nCooltime2);
}

// Sub 1: the promote counters.
// @0x140e005a0
void FUN_140e005a0(CInPacket& packet)
{
    int nUnused = packet.ReadUInt8();
    int nPromoted = packet.ReadInt32();
    unsigned nCooltime = packet.ReadInt32();
    int nTotal = packet.ReadInt32();
    unsigned nCooltime2 = packet.ReadInt32();
    UpdatePromoteState(nPromoted, nCooltime, nTotal, nCooltime2);
}

// Sub 5: somebody created an event (move there, or the host entering).
// @0x140e00690
void FUN_140e00690(CInPacket& packet)
{
    int nMapId = packet.ReadInt32();
    int nPortalId = packet.ReadInt32();
    __int64 nHostId = packet.ReadInt64();
    CStringW strName = packet.ReadUnicodeString();
    __int64 nFee = packet.ReadInt64();
    int nMax = packet.ReadInt32();
    int nShareRate = packet.ReadInt32();
    if (nHostId == DAT_143ab2820)
    {
        MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0)
            pMyPC->SendRequestMoveFieldMode0(nMapId, nPortalId, 0, 0, CStringW(L""), CStringW(L""));
        return;
    }
    CStringW strMsg;
    FUN_140e011c0(strMsg, strName, nFee, nMax, nShareRate);
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(0x27));
    spBox->SetMsg(strMsg);
    spBox->SetButtonPreset(1);
    spBox->SetTitle(GetStringCommonByKey(L"s_ugcox_move_eventmap_confirm"));
    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(FUN_140dff700));
    spBox->Append<unsigned>(nMapId);
    spBox->Append<unsigned>(nPortalId);
    spBox->AppendInt64(nFee);
    FUN_140d73c60(spBox);
}

// Subs 0xd..0xf: the quiz state (0xd start, 0xe running, 0xf end).
// @0x140e00b40
void FUN_140e00b40(unsigned char nType, CInPacket& packet)
{
    __int64 nHostId = packet.ReadInt64();
    int nStep = packet.ReadUInt8();
    int nRound = packet.ReadUInt8();
    __int64 nPrize1 = packet.ReadInt64();
    __int64 nPrize2 = packet.ReadInt64();
    UIPrizeMoneyDialog* pPrize = FindPrizeMoneyDialog(0x4f46);
    if (pPrize != 0)
    {
        if (pPrize->FUN_141924630() == 0)
            pPrize->FUN_141924680();
        SetPrizeMoney(pPrize, nPrize1, nPrize2);
    }
    UIQuizHostDialog* pHost = FindQuizHostDialog(0x4f44);
    if (pHost != 0)
        SetRound(pHost, nRound);
    s_bHost = nHostId == DAT_143ab2820;
    if (!s_bHost)
    {
        UIMassiveEvent* pEvent = FindMassiveEvent(0x4e4c);
        if (pEvent != 0)
            pEvent->SetStage(nRound, 10, 1, 0);
    }
    if (nType == 0xf)
    {
        if (s_bHost)
        {
            if (reinterpret_cast<Unk_OxKeyBinds*>(GetKeyTable())->GetLocked() == 0)
                FUN_140e00fd0();
        }
    }
    else if (s_bHost)
    {
        FUN_140e00d90(nType, nStep);
    }
    else
    {
        FUN_140e00f00(nType, nStep);
    }
}

// The host's view of the state change.
// @0x140e00d90
void FUN_140e00d90(unsigned char nType, int nStep)
{
    if (nType == '\r')
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f46)));
        if (nStep == 10)
        {
            UIQuizOXWelcomeDialog* pWelcome = FUN_140e01bb0(0x4f48);
            if (pWelcome != 0)
            {
                pWelcome->FUN_141924680();
                SetHost(pWelcome, true);
            }
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f44);
        }
        else if (nStep == 0xb)
        {
            FUN_140e00fd0();
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f48);
            UIQuizHostDialog* pHost = FindQuizHostDialog(0x4f44);
            if (pHost != 0)
                pHost->FUN_141924680();
        }
        else
        {
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f48);
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f44);
            reinterpret_cast<Unk_OxKeyBinds*>(GetKeyTable())->SendKeyTableMode7();
        }
    }
    else if (nType == '\x0e')
    {
        if (nStep == 0xb)
        {
            FUN_140e00fd0();
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f48);
            UIQuizHostDialog* pHost = FindQuizHostDialog(0x4f44);
            if (pHost != 0)
                pHost->FUN_141924680();
        }
        else
        {
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f48);
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f44);
            reinterpret_cast<Unk_OxKeyBinds*>(GetKeyTable())->SendKeyTableMode7();
        }
    }
}

// The entrants' view of the state change.
// @0x140e00f00
void FUN_140e00f00(unsigned char nType, int nStep)
{
    if (nType == '\r')
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f46)));
        if (nStep == 10)
        {
            UIQuizOXWelcomeDialog* pWelcome = FUN_140e01bb0(0x4f48);
            if (pWelcome != 0)
            {
                pWelcome->FUN_141924680();
                SetHost(pWelcome, false);
            }
        }
        else if (nStep == 0xb)
        {
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f48);
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f44);
        }
    }
    else if (nType == '\x0e')
    {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f48);
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f44);
    }
}

// Refresh the key settings the quiz host dialog reacts to.
// @0x140e00fd0
void FUN_140e00fd0()
{
    ATL::CAtlArray<unsigned int> aIds;
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0);
    aIds.Add(0x1c9c703);
    aIds.Add(0x1c9c704);
    aIds.Add(0x1c9c705);
    aIds.Add(0x1c9c706);
    aIds.Add(0x1c9c707);
    reinterpret_cast<Unk_OxKeyBinds*>(GetKeyTable())->ApplyItemListToQuickSlots(aIds);
}

// Sub 0xc: the host dialog's submit / finish buttons.
// @0x140e010c0
void FUN_140e010c0(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    int nCount = packet.ReadUInt8();
    UIQuizHostDialog* pHost = FindQuizHostDialog(0x4f44);
    if (pHost != 0)
    {
        if (nMode == 1)
        {
            EnableSubmit(pHost, true);
            ClearInput(pHost);
        }
        else
        {
            EnableSubmit(pHost, false);
        }
        FUN_140e7e0b0(pHost, nCount > 1);
    }
    if (nMode == 3)
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f45)));
    else
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f45);
}

// The rule notice text.
// @0x140e011c0
void FUN_140e011c0(CStringW& strOut, const CStringW& strName, __int64 nFee, int nMax, int nShareRate)
{
    strOut = GetStringCommonByKey(L"s_ugcox_rule_notify");
    strOut.Replace(L"{name}", (LPCWSTR)strName);
    strOut.Replace(L"{entryFee}", (LPCWSTR)FUN_1409404f0(nFee));
    strOut.Replace(L"{entryMax}", (LPCWSTR)FUN_140719630(nMax));
    strOut.Replace(L"{shareRateHost}", (LPCWSTR)FUN_140719630(100 - nShareRate));
    strOut.Replace(L"{shareRateEntry}", (LPCWSTR)FUN_140719630(nShareRate));
}

// @0x140e013e0
void FormatMoveHomeConfirm(CStringW& strOut, const CStringW& strName)
{
    {
        CStringW strKey(L"s_ugcox_move_home_confirm");
        strOut = GetStringCommonByKey(strKey);
    }
    strOut.Replace(L"{name}", (LPCWSTR)strName);
}

// The promote button of the OX quiz dialog: tooltip and enabled state.
// @0x140e01480
void UpdatePromoteState(int nPromoted, unsigned nCooltime, int nTotal, unsigned nCooltime2)
{
    s_nPromoteCount = nPromoted;
    s_nPromoteTotal = nTotal;
    s_nPromoteCooltime = nCooltime2;
    UIOxQuizDialog* pQuiz = FindOxQuizDialog(0x4f7d);
    if (pQuiz != 0)
    {
        if (MS2Ptr<ASButton> hButton = static_cast<UIDialog*>(pQuiz)->GetChild<ASButton>("m_quiz_promote"))
        {
            CStringW strTip = GetStringCommonByKey(L"s_ugcox_btn_quiz_promote_tooltip");
            strTip.Replace(L"{totalPromoteCount}", (LPCWSTR)StringFormat<int>(L"{0}", nTotal));
            int nLeft = nTotal - nPromoted;
            strTip.Replace(L"{promoteCount}", (LPCWSTR)StringFormat<int>(L"{0}", nLeft));
            unsigned nSeconds = nCooltime2 / 1000;
            strTip.Replace(L"{promoteCooltime}", (LPCWSTR)StringFormat<unsigned long>(L"{0}", reinterpret_cast<const unsigned long&>(nSeconds)));
            ASTooltip tip(2);
            tip.SetTooltipClass("export_common_tooltip_tooltipText");
            tip.SetText(strTip);
            tip.SetOnDelay(300);
            tip.SetOffDelay(5000);
            tip.SetTooltipAlign(5);
            reinterpret_cast<Unk_OxButton*>(hButton.operator->())->SetTooltipData(tip.FUN_1422bb890());
            reinterpret_cast<Unk_OxButton*>(hButton.operator->())->SetEnabled(nPromoted < nTotal);
            if (nPromoted < nTotal)
                ((class UIOxQuizDialog*)(class UIOxQuizDialog*)(pQuiz))->SetQuizPromoteCooltime((float)nCooltime / 1000.0f, (float)s_nPromoteCooltime / 1000.0f);
        }
    }
}

// @0x140e01830
void CMsgBoxData::AppendInt64(__int64 n)
{
    m_args.Add(FUN_140719a00(n));
}


#ifdef MS2_GMS2
#undef FindMassiveEvent
#endif  // MS2_GMS2
// @0x140e01890
UIMassiveEvent* FindMassiveEvent(int nId)
{
    if (reinterpret_cast<Unk_OxUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIMassiveEvent*>((UIObject*)p);
    }
    return 0;
}

#ifdef MS2_GMS2
#define FindMassiveEvent FindMassiveEvent_x
#endif  // MS2_GMS2

// @0x140e01930
UIOxQuizDialog* FindOxQuizDialog(int nId)
{
    if (reinterpret_cast<Unk_OxUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIOxQuizDialog*>((UIObject*)p);
    }
    return 0;
}

// The dialog finders: the UI manager's dialog of a UI type, cast to its class.
// @0x140e019d0
UIPrizeMoneyDialog* FindPrizeMoneyDialog(int nId)
{
    if (reinterpret_cast<Unk_OxUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIPrizeMoneyDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x140e01a70
UIQuizHostDialog* FindQuizHostDialog(int nId)
{
    if (reinterpret_cast<Unk_OxUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIQuizHostDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x140e01b10
UIQuizOXCreateDialog* FUN_140e01b10(int nId)
{
    if (reinterpret_cast<Unk_OxUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIQuizOXCreateDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x140e01bb0
UIQuizOXWelcomeDialog* FUN_140e01bb0(int nId)
{
    if (reinterpret_cast<Unk_OxUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIQuizOXWelcomeDialog*>((UIObject*)p);
    }
    return 0;
}

// The i-th message box argument as an __int64 (the entry fee).
// @0x140e01c50
bool CMsgBoxData::FUN_140e01c50(unsigned int nIndex, __int64& nOut) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    nOut = ParseInt64W(m_args[nIndex]);
    return true;
}

// @0x140e01cc0
MS2_EMIT_CRT_MEMMOVE_S();
// "limited_<serial>": the market item's key in the limited offers table.
// @0x140e01de0
CString GetLimitedBundleName(MS2Ptr<CMeratMarketProduct> item)
{
    if (item.get() != 0)
        return StringFormat<CString>("limited_{0}", CString(item->m_key.GetKeyString()));
    return CString("");
}

// @0x140e01ef0
bool IsValidElement(TiXmlElement* pElem)
{
    if (pElem == 0)
        return false;
    return true;
}

// @0x140e01f10
bool FUN_140e01f10(TiXmlElement* pElem)
{
    if (pElem == 0)
        return true;
    bool bMinimize = false;
    XmlGetAttr((class TiXmlElement*)(pElem), "minimize", reinterpret_cast<bool&>(bMinimize));
    return bMinimize;
}

// MS2-RANGE: 0x140dfee10-0x140dfef30 .text$mn
// @0x140dfee10
void FUN_140dfee10(__int64 quizId, int first, int second)
{
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(10);
    packet.WriteUInt8(0);
    packet.WriteInt64(quizId);
    packet.WriteInt32(first);
    packet.WriteInt32(second);
    FUN_140710590(packet);
}

// @0x140dfeeb0
void RequestNewQuiz()
{
    MyPC* player = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(10);
    packet.WriteUInt8(2);
    FUN_140710590(packet);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca60f0-0x142ca6150 .text$yd
