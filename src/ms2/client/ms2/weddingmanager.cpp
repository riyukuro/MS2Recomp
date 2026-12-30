// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). WeddingManager: the client wedding flow (packet 0xba
// handlers, request senders, message box callbacks). Field/helper names are inferred; the v2525 reference decomp
// (work/ext/v2525, ms2/tu/141b834b0.cpp) gave the structure.
// MS2-UNIT: ?\weddingmanager.cpp
// MS2-RANGE: 0x141b835d0-0x141b90cd0 .text$mn
// MS2-RANGE: 0x14011fc20-0x14011fe40 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x14011fce0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x14011fd10 ; probe
// MS2-PIN: ??__Es_systemFieldWar@@YAXXZ 0x14011fdb0 ; probe
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x141b8e3d0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141b90410 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x141b90940 ; unique
// MS2-PIN: ??$Call@VWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x141b90980 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVWeddingManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141b909b0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??__Es_unk1401cd100@@YAXXZ 0x14011fd40
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\weddingmanager.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include <set>
#include <sstream>
#include <algorithm>
#include <map>
#include <utility>

#include "ms2/placeholder/weddingmanager.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/weddingtable.h"
#include "ms2/placeholder/weddingpackage.h"
#include "ms2/placeholder/stateweddingemotion.h"
#include "ms2/placeholder/sidepopuptalkparam.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/client/ms2/uimessageboxdata.h"

#ifdef MS2_GMS2
// Appends a message argument, expanded in the image.
CStringW FUN_1407196b0(long);                          // number text
template <> __forceinline void CMsgBoxData::Append(unsigned v) { m_args.Add(FUN_1407196b0(v)); }
#endif  // MS2_GMS2
#include "ms2/client/ms2/uiweddinghalllistdialog.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/fielddatacli.h"   // CFieldDataCli (WorldService::FUN_141bd30a0)
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/uiobject.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/client/ms2/memorydepletiondlg.h"
#include "ms2/client/ms2/groundeffectdata.h"
#include "ms2/commonfiles/commonstruct_wc.h"
#include "ms2/ms2format.h"

#include "ms2/ms2recover.h"
#pragma intrinsic(abs)
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uisidepopuptalk.h"
#include "ms2/client/ms2/uiweddingdialog.h"
#include "ms2/client/ms2/uiweddingguestdialog.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cproxygameobject.h"

// ---- unit statics (.text$di): the per-TU handle, the shared header statics (header_statics_a.h) and the field war string ----
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
static egf::EntityID s_unk1401cd100(0);
static CStringA s_systemFieldWar("System_FieldWar");
#ifndef MS2_HOOK_DLL   // s_errorNotificationDlg: the exe's object at 0x143af7f80, which other units reach as DAT_143af7f80 (the hook DLL binds it)
CErrorNotificationDlg DAT_143af7f80(NULL);
#else
extern CErrorNotificationDlg DAT_143af7f80;
#endif
#ifndef MS2_HOOK_DLL   // s_memoryDepletionDlg: the exe's object at 0x143af7e00, which other units reach as DAT_143af7e00 (the hook DLL binds it)
CMemoryDepletionDlg DAT_143af7e00(NULL);
#else
extern CMemoryDepletionDlg DAT_143af7e00;
#endif

enum Unk_WmResultCode : int {};            // takes the formatter's custom-argument path (MakeValue<enum>)
// fmt's ostream formatting of a custom argument with the MS2 enum shortcut in front (same shape as itembreakmanager.cpp
// 0x140534820): the stream branch is dead code for enums.
// @0x141b8e030
template <> inline void fmt::format_arg(BasicFormatter<wchar_t>& f, const wchar_t*& format_str, const Unk_WmResultCode& value)
{
    internal::Arg arg;
    internal::Value& arg_value = arg;
    if (std::is_enum<Unk_WmResultCode>::value)
    {
        arg.int_value = value;
        arg.type = internal::Arg::INT;
    }
    else
    {
        std::basic_ostringstream<wchar_t> os;
        os << value;
        std::basic_string<wchar_t> str = os.str();
        arg_value = internal::MakeValue<BasicFormatter<wchar_t> >(str);
        arg.type = internal::Arg::STRING;
    }
    format_str = f.format(format_str, arg);
}

// ---- out-of-unit callees (bound to the exe by their FUN_<va> names) ----

#include "ms2/placeholder/cmailtypes.h"   // C3: the ticket mail is CMailInfo (was the stand-in Unk_WeddingMail)
// CMailInfo::FUN_141b8ecc0 (0x141b8ecc0, inline COMDAT emitted in this range) returns m_str68 (+0x68), the mail's xml body path.
// The caller (uimaillistdialog.cpp) passes the mail as CMailInfo.
//
//
//
//
//
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};
#ifndef MS2_GMS2
class UIWeddingGuestDialog* FUN_140fe6700(int);   // C3: was FUN_140fe6700
template <class T> T* Unk_UgcGetDialog(int nId);
#else   // MS2_GMS2
template <class T> inline T* Unk_UgcGetDialog(int nId)
{
    if (CUIService::GetInstance())
    {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}
inline UIWeddingGuestDialog* FUN_140fe6700(int nId) { return Unk_UgcGetDialog<UIWeddingGuestDialog>(nId); }
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
template <class T> T* Unk_GaGetUI(int nId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GaGetUI, T, int)
#endif  // !MS2_GMS2
void FUN_140d73ff0(CStringW text);                              // screen notice
void FUN_14151f200();                                           // close the open modal box
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW text, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);   // confirm box
bool FUN_14092f660();                                           // in the wedding hall
bool IsWeddingEnabled();                                           // may send a wedding request
__int64 GetServerTime();                                        // server time
unsigned int GetWeddingInvitationMaxCount();   // C3: was GetWeddingInvitationMaxCount
unsigned int GetWeddingProposeItemId();   // C3: was GetWeddingProposeItemId
CStringW FUN_141b71910(__int64 n);                     // u64 -> text
unsigned __int64 ParseUInt64W(const CStringW& str);            // text -> u64
CStringW GetStringByKey(CStringW key);                           // system string
bool IsNightTime(__int64 nTime);                              // is night time
CStringW FormatYearMonthDayHour(const CMsTime& time);                    // formatted date
CStringW FUN_1409404f0(__int64 n);                              // formatted number
class Unk_NametagActor   // C3: member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    int GetGmGrade();
#else   // MS2_GMS2
    int GetGmGrade() { return m_nGmGrade; }
    char m_pad_0[0x2760];
    int m_nGmGrade;                                                 // +0x2760
#endif  // !MS2_GMS2
};
bool IsGenderPairAllowed(unsigned char nGenderA, unsigned char nGenderB);
void AddMinutes(CMsTime& time, int minutes);                     // commonfiles/timeutil
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, CStringW& out);
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, __int64& out);
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, int& out);
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, bool& out);
class MyPC   // C3: member view for the former free stand-ins
{
public:
    int FUN_141527160(int);
};
class Unk_WmField;
class CubeMapInformationService : public efd::ISystemService { public: static const efd::ClassID CLASS_ID = 0x06100017; int FUN_1410d2f10(); bool FUN_1410c35c0(); };   // C3: was the Unk_Service6100017 base view
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
// C3: Unk_Service6100017 was CubeMapInformationService (the view above)

#ifdef MS2_GMS2
inline SidePopupTalkParam::SidePopupTalkParam()
    : m_nKind(0), m_nNpcId(0)
{
}
inline WeddingHallTicket& WeddingHallTicket::operator=(const WeddingHallTicket& other)
{
    CPtred::operator=(other);
    m_nWeddingHallSN = other.m_nWeddingHallSN;
    m_nPackageId = other.m_nPackageId;
    m_nHallId = other.m_nHallId;
    m_bPublic = other.m_bPublic;
    m_nBookingAccSN = other.m_nBookingAccSN;
    m_nBookingCharSN = other.m_nBookingCharSN;
    m_nTime = other.m_nTime;
    m_strGroom = other.m_strGroom;
    m_strBride = other.m_strBride;
    m_fee.FUN_14026e780(other.m_fee);
    m_nReservationCouponId = other.m_nReservationCouponId;
    return *this;
}
#endif  // MS2_GMS2
//
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
extern __int64 DAT_143ab2828;                                   // the local character id
extern Unk_Inventory g_143ab2a90;                                      // the player inventory
CStringW GetStringCommon(int nStringId);                          // string table text by id
template <class T> CStringW FormatStringId(int nStringId, const T& arg);            // formatted string by id
void FUN_1412751b0(const CStringW& text, int nKind);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pUnk, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void ShowSystemNotice(const CStringW& text, int nA, int nB);
void FUN_141275260(int nStringId, int nA, int nB);
CStringW GetStringCommonByKey(const CStringW& str);
template <class T> T* Unk_WmDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// @0x141b835d0
WeddingManager::WeddingManager()
    : m_nStep(0), m_nStepMax(3), m_bTicketsDirty(false)
{
}

// @0x141b836b0
WeddingManager::~WeddingManager()
{
}

// @0x141b83750
void WeddingManager::OnPacket(CInPacket& packet)
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x104))
        return;
    unsigned char mode = packet.ReadUInt8();
    switch (mode) {
    case 0x00: OnProxy(packet); break;
    case 0x01: OnTicketList(packet); break;
    case 0x02: OnResult(packet); break;
    case 0x03: OnPropose(packet); break;
    case 0x06: OnProposeAccepted(packet); break;
    case 0x08: OnDivorceRequest(packet); break;
    case 0x0d: OnReservationRequest(packet); break;
    case 0x0f: OnReserveOk(packet); break;
    case 0x10: OnReservationCancelRequest(packet); break;
    case 0x11: OnReservationChangeRequest(packet); break;
    case 0x13: OnReserveCancelOk(packet); break;
    case 0x14: OnMode14(packet); break;
    case 0x16: OnMode16(packet); break;
    case 0x17: OnInvitationClear(packet); break;
    case 0x18: OnInvitationTicket(packet); break;
    case 0x19: OnInvitationRemove(packet); break;
    case 0x1b: OnHallList(packet); break;
    case 0x1d: OnInvitationOk(packet); break;
    case 0x1e: OnMode1e(packet); break;
    case 0x1f: OnMode1f(packet); break;
    case 0x23: OnMode23(packet); break;
    case 0x27: OnMode27(packet); break;
    }
}

// @0x141b83a20
void WeddingManager::OnProxy(CInPacket& packet)
{
    m_proxy.Read(packet);
}

// @0x141b83a50
void WeddingManager::OnTicketList(CInPacket& packet)
{
    m_ticket.Read(packet);
    m_invited.clear();
    int count = packet.ReadInt32();
    for (int i = 0; i < count; i++) {
        unsigned __int64 first = packet.ReadInt64();
        unsigned __int64 second = packet.ReadInt64();
        m_invited.insert(std::make_pair(first, second));
    }
}

// @0x141b842b0
void WeddingManager::OnProposeAccepted(CInPacket& packet)
{
    FUN_14151f200();
    m_proxy.Read(packet);
    PlayEmotion(3);
    FUN_1412751b0(FUN_14028dfa0(CStringW(L"s_wedding_propose_ok"), GetPartnerName()), 0x14);
}

// @0x141b84920
void WeddingManager::OnInvitationTicket(CInPacket& packet)
{
    if (WorldService::GetInstance()->GetFieldId() != 62000000 && FUN_14092f660())
        return;
    WeddingHallTicket ticket;
    unsigned __int64 id = packet.ReadInt64();
    ticket.Read(packet);
    if (m_tickets.find(id) != m_tickets.end())
        m_tickets.erase(id);
    m_tickets.insert(std::make_pair(id, ticket));
    m_bTicketsDirty = true;
}

// @0x141b84ac0
void WeddingManager::OnInvitationRemove(CInPacket& packet)
{
    unsigned __int64 id = packet.ReadInt64();
    m_tickets.erase(id);
    UIWeddingHallListDialog* dialog = Unk_WmDialog<UIWeddingHallListDialog>(0x4f96);
    if (dialog && dialog->FUN_141924630())
        dialog->FUN_140fd90f0(true);
}

// @0x141b84b50
void WeddingManager::OnInvitationClear(CInPacket& packet)
{
    m_tickets.clear();
}

// @0x141b84b80
void WeddingManager::OnHallList(CInPacket& packet)
{
    UIWeddingGuestDialog* dialog = FUN_140fe6700(0x4f94);
    if (dialog)
        dialog->OnStrangerFound(reinterpret_cast<Unk_GsFound*>(&packet));
}

// @0x141b84bc0
void WeddingManager::OnInvitationOk(CInPacket& packet)
{
    ShowSystemNotice(GetStringCommonByKey(L"s_wedding_invitation_ok"), 8, 1);
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f8e);
}

// @0x141b84c60
void WeddingManager::OnReservationCancelRequest(CInPacket& packet)
{
    CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_hall_reservation_cancel_request"), GetPartnerName());
    ShowMessageBoxWithCallback(message, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnReservationCancelAnswer));
}

// @0x141b85060
void WeddingManager::OnReserveCancelOk(CInPacket& packet)
{
    m_ticket.Reset();
    FUN_1412751b0(GetStringCommonByKey(L"s_wedding_hall_reserve_cancel_ok"), 0x14);
}

// @0x141b85710
void WeddingManager::OnDivorceRequest(CInPacket& packet)
{
    CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_divorce_mutual_msgbox"), GetPartnerName());
    ShowMessageBoxWithCallback(message, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnDivorceAnswer));
}

// @0x141b85850
void WeddingManager::OnMode23(CInPacket& packet)
{
    UIWeddingDialog* dialog = Unk_UgcGetDialog<UIWeddingDialog>(0x4f8c);
    dialog->SetOwnProfile();
}

// @0x141b85890
void WeddingManager::OnMode27(CInPacket& packet)
{
    int result = packet.ReadUInt8();
    bool accepted = result == 2;
    if (accepted)
        OnMode27Accept(packet);
    else
        PlayEmotion(result);
}

// @0x141b85920
void WeddingManager::OnMode1e(CInPacket& packet)
{
    int result = packet.ReadUInt8();
    switch (result) {
    case 1:
    case 2:
        ShowStepResult(result);
        break;
    case 3:
        m_nStep = 0;
        m_strPartner = packet.ReadUnicodeString();
        ShowStep();
        break;
    }
}

// @0x141b85a20
void WeddingManager::OnMode1f(CInPacket& packet)
{
    int result = packet.ReadUInt8();
    // 0x141b85a68: an unreachable jmp precedes the first case body (a statement before the first case label).
    switch (result) {
        break;
    case 3:
        m_nStep = m_nStepMax + 1;
        break;
    }
    FUN_14151f200();
}

// @0x141b86520
void WeddingManager::SendReservationCancel()
{
    int error = m_proxy.CheckReservation(m_ticket, DAT_143ab2828);
    if (error != 0) {
#ifndef MS2_GMS2
        ShowError(error);
    } else {
        COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
        packet.Encode1(0x10);
        FUN_140710590(packet);
    }
}
#else   // MS2_GMS2
        ShowError(error);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0x10);
    FUN_140710590(packet);
}
#endif  // !MS2_GMS2

// @0x141b86750
void WeddingManager::SendInvitation(unsigned __int64 id)
{
    if (!IsWeddingEnabled()) {
#ifndef MS2_GMS2
        ShowError(0x12);
    } else {
        COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
        packet.Encode1(0x1a);
        packet.Encode8(id);
        FUN_140710590(packet);
    }
}
#else   // MS2_GMS2
        ShowError(0x12);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0x1a);
    packet.Encode8(id);
    FUN_140710590(packet);
}
#endif  // !MS2_GMS2

// @0x141b87160
const WeddingHallTicket& WeddingManager::GetTicket()
{
    static WeddingHallTicket s_empty;
    if (m_ticket.m_nTime != 0 && m_ticket.m_nTime < GetServerTime())
        return s_empty;
    return m_ticket;
}

// @0x141b89030
void WeddingManager::RefreshTicketsIfDirty()
{
    if (m_bTicketsDirty) {
        m_bTicketsDirty = false;
        RefreshTickets();
    }
}

// @0x141b89860
int WeddingManager::CanInvite(unsigned __int64 first, unsigned __int64 second, int count)
{
    int total = count + (int)m_invited.size();
    if (total > (int)GetWeddingInvitationMaxCount())
        return 0x33;
    if (m_invited.find(std::make_pair(first, second)) != m_invited.end())
        return 0x28;
    return 0;
}

// @0x141b89920
int WeddingManager::GetInvitedCount()
{
    return (int)m_invited.size();
}

// @0x141b89950
int WeddingManager::ApplyHallTicket()
{
    __int64 exp = m_proxy.GetExp();
    return TSingleton<WeddingTable>::GetInstance()->GetGrade(exp);
}

// @0x141b899d0
bool WeddingManager::ApplyPartner()
{
    Unk_WeddingPartner* member = m_proxy.GetSelf(DAT_143ab2828);
    return member->IsOnline();
}

// @0x141b89d00
bool WeddingManager::OnReservationAnswer(int result, const CMsgBoxData& box)
{
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0xe);
    int /*GMS2 unsigned short*/ answer;
    if (result == 0)
        answer = 7;
    else
        answer = 8;
    packet.Encode2(answer);
    FUN_140710590(packet);
    return true;
}

// @0x141b89d90
bool WeddingManager::OnReservationCancelAnswer(int result, const CMsgBoxData& box)
{
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0x12);
    int /*GMS2 unsigned short*/ answer;
    if (result == 0)
        answer = 9;
    else
        answer = 10;
    packet.Encode2(answer);
    FUN_140710590(packet);
    return true;
}

// @0x141b89f40
bool WeddingManager::OnDivorceAnswer(int result, const CMsgBoxData& box)
{
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(9);
    int /*GMS2 unsigned short*/ answer;
    if (result == 0)
        answer = 0xd;
    else
        answer = 0xe;
    packet.Encode2(answer);
    FUN_140710590(packet);
    return true;
}

// @0x141b8a2f0
bool WeddingManager::OnStepNext(int result, const CMsgBoxData& box)
{
    m_nStep++;
    if (m_nStep == m_nStepMax)
        ShowLastStep();
    else
        ShowStep();
    return true;
}

// @0x141b8a670
CStringW WeddingManager::GetPartnerName()
{
    return m_proxy.GetSelf(DAT_143ab2828)->m_strName;
}

#define WM_CHAT(key) ShowSystemNotice(GetStringCommonByKey(L##key), 1, 1)
#define WM_CHAT_NAME(key) ShowSystemNotice(FUN_14028dfa0(CStringW(L##key), m_strTarget), 1, 1)

// @0x141b87760
void WeddingManager::ShowError(int code)
{
    switch (code) {
    case 0x13: WM_CHAT("s_wedding_result_err_wedding_block_age_to"); break;
    case 0x14: WM_CHAT("s_wedding_result_err_wedding_block_age_from"); break;
    case 0x15: WM_CHAT("s_wedding_result_err_wedding_block_gender"); break;
    case 0x16: WM_CHAT_NAME("s_wedding_result_err_not_buddy"); break;
    case 0x17: WM_CHAT_NAME("s_wedding_result_err_propose_state_to"); break;
    case 0x18: WM_CHAT_NAME("s_wedding_result_err_marriage_state_to"); break;
    case 0x19: WM_CHAT("s_wedding_result_err_coolingoff_state_to"); break;
    case 0x1a: WM_CHAT("s_wedding_result_err_prpose_cooltime_state_to"); break;
    case 0x1b: WM_CHAT("s_wedding_result_err_propose_state_from"); break;
    case 0x1c: WM_CHAT("s_wedding_result_err_mareriage_state_from"); break;
    case 0x1d: WM_CHAT("s_wedding_result_err_coolingoff_state_from"); break;
    case 0x1e: WM_CHAT("s_wedding_result_err_propose_cooltime_state_from"); break;
    case 0x1f:
        ShowSystemNotice(FUN_14028dfa0(CStringW(L"s_wedding_result_err_not_find_propose_item"),
            CStringTable::GetInstance()->FUN_141811980(1, GetWeddingProposeItemId())), 1, 1);
        break;
    case 0x20: WM_CHAT("s_wedding_result_err_propose_distance"); break;
    case 0x22: WM_CHAT("s_wedding_result_err_same_field"); break;
    case 0x21: WM_CHAT("s_wedding_result_err_already_propose_request"); break;
    case 0x23: WM_CHAT("s_wedding_result_err_only_promise_user"); break;
    case 0x24: WM_CHAT("s_wedding_result_err_invalid_wedding_hall"); break;
    case 0x25: WM_CHAT("s_wedding_result_err_lack_merat"); break;
    case 0x26: WM_CHAT("s_wedding_result_err_maintenance_time"); break;
    case 0x38: WM_CHAT("s_wedding_visit_failed_common"); break;
    case 0x39: WM_CHAT("s_wedding_visit_failed_disablemap"); break;
    case 0x3a: WM_CHAT("s_wedding_visit_failed_dead"); break;
    case 0x3b: WM_CHAT("s_wedding_visit_failed_same_place"); break;
    case 0x3c: WM_CHAT("s_wedding_visit_failed_solo_instance"); break;
    case 0x3d: WM_CHAT("s_wedding_visit_failed_invalid_time"); break;
    case 0x27: WM_CHAT("s_wedding_result_not_find_weddinghall"); break;
    case 0x28: WM_CHAT("s_wedding_result_already_send_invitation"); break;
    case 0x29: WM_CHAT("s_wedding_result_late_promise_time"); break;
    case 0x2a: WM_CHAT("s_wedding_result_late_wedding_reserve_modify"); break;
    case 0x2b: WM_CHAT("s_wedding_result_already_reservation"); break;
    case 0x2c: WM_CHAT("s_wedding_result_already_same_reservation"); break;
    case 0x2d: WM_CHAT("s_wedding_result_invaild_state_divorce"); break;
    case 0x2e: WM_CHAT("s_wedding_result_lack_marriage_date"); break;
    case 0x2f: WM_CHAT("s_wedding_result_lack_meso_divorce"); break;
    case 0x30: WM_CHAT("s_wedding_result_late_divorce_agree"); break;
    case 0x31: WM_CHAT("s_wedding_result_invalid_divorce_agree_user"); break;
    case 0x32: WM_CHAT("s_wedding_result_only_marriage_user"); break;
    case 0x33: WM_CHAT("s_wedding_result_wedding_invitation_count"); break;
    case 0x34: WM_CHAT("s_wedding_result_lack_meso_invitation"); break;
    case 0x35: WM_CHAT("s_wedding_result_early_remind_wedding"); break;
    case 0x36: WM_CHAT("s_wedding_result_early_wedding_reserve"); break;
    case 0x37: WM_CHAT("s_wedding_result_divorcecancel"); break;
    case 0x3e: WM_CHAT("s_wedding_result_only_booking_character"); break;
    case 0x3f: WM_CHAT("s_wedding_result_already_weddinghall_reserve"); break;
    case 0x40: WM_CHAT("s_wedding_result_lack_coupon"); break;
    default:
        ShowSystemNotice(FUN_14028dfa0(CStringW(L"s_wedding_result_err_system"), reinterpret_cast<const Unk_WmResultCode&>(code)), 1, 1);
    }
}

// @0x141b83b80
void WeddingManager::OnResult(CInPacket& packet)
{
    int result = packet.ReadUInt8();
    if (result >= 0x12) {
        ShowError(result);
        return;
    }
    switch (result) {
    case 3: ShowProposeAnswer(m_strTarget); break;
    case 2: WM_CHAT_NAME("s_wedding_result_decline_propose"); break;
    case 4: WM_CHAT("s_wedding_result_cancel_propose_to"); break;
    case 5: WM_CHAT_NAME("s_wedding_result_cancel_propose_from"); break;
    case 6: WM_CHAT("s_wedding_result_cancel_propose_expire"); break;
    case 0xf: FUN_140d73ff0(CStringW(L"s_wedding_result_send_wedding_hall_reservation")); break;
    case 0x10: FUN_140d73ff0(CStringW(L"s_wedding_result_send_wedding_hall_reservation_change")); break;
    case 0x11: FUN_140d73ff0(CStringW(L"s_wedding_result_send_wedding_hall_reservation_cancel")); break;
    }
    switch (result) {
    case 1:
    case 2:
    case 5:
    case 6:
        PlayEmotion(3);
        FUN_14151f200();
        break;
    }
}

// @0x141b83f90
void WeddingManager::OnPropose(CInPacket& packet)
{
    unsigned __int64 id = packet.ReadInt64();
    CStringW name = packet.ReadUnicodeString();
    m_strTarget = name;
    CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_msg_box_propose_from"), name);
    MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, message, (void*)0, CStringW(L""));
    if (box.get()) {
        box->SetTimer(0x14, 1, GetStringCommon(0x2b8));
        box->FUN_141a024a0(0);
        box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnProposeAnswer));
        box->AddStringArg(FUN_141b71910(id));
        FUN_140d73c60(box);
    }
}

// @0x141b84da0
void WeddingManager::OnReservationChangeRequest(CInPacket& packet)
{
    CStringW message;
    int reason = (unsigned short)packet.ReadInt16();
    switch (reason) {
    case 10:
        message = FUN_14028dfa0(CStringW(L"s_wedding_hall_reservation_cancel_no_refund_decline"), GetPartnerName());
        break;
    case 0x22:
        message = FUN_14028dfa0(CStringW(L"s_wedding_hall_reservation_cancel_no_refund_not_find_partner"), GetPartnerName());
        break;
    default:
        return;
    }
    FUN_14151f200();
    ShowMessageBoxWithCallback(message, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnNoRefundAnswer));
}

// @0x141b85aa0
void WeddingManager::ShowStep()
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (user) {
        CStringW name = GetPartnerName();
        if (name.IsEmpty())
            name = m_strPartner;
        CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_enter_nickname"), name);
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0xe, message, (void*)0, CStringW(L""));
        if (box.get()) {
            {
                CStringW blank(L"");
                box->SetInput(2, blank, 0, 0, 0);
            }
            box->SetCheckbox0(GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_wedding_enter_nickname_confirm_checkbox")), 0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnNicknameAnswer));
            FUN_140d73c60(box);
        }
    }
}

// @0x141b85db0
void WeddingManager::ShowLastStep()
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (user) {
        CStringW name = GetPartnerName();
        if (name.IsEmpty())
            name = m_strPartner;
        CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_enter_nickname_confirm_final"), name);
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0, message, (void*)0, CStringW(L""));
        if (box.get()) {
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnLastStepAnswer));
            FUN_140d73c60(box);
        }
    }
}

// @0x141b85fe0
void WeddingManager::ShowStepResult(int result)
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (user) {
        CStringW message;
        switch (result) {
        case 1:
            message = GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_wedding_mutual_agree_start_acting"));
            break;
        case 2:
            message = GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_wedding_mutual_agree_end_acting"));
            break;
        default:
            return;
        }
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, message, (void*)0, CStringW(L""));
        if (box.get()) {
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnActingAnswer));
            box->Append<unsigned>(result);
            FUN_140d73c60(box);
        }
    }
}

// @0x141b86e20
void WeddingManager::ShowProposeAnswer(const CStringW& name)
{
    void* user = WorldService::GetInstance()->FUN_141bd1420(name);
    if (!user)
        return;
    {
        PlayEmotion(1);
        CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_msg_box_propose_to"), m_strTarget);
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0, message, (void*)0, CStringW(L""));
        if (box.get()) {
            box->SetTimer(0x14, 1, GetStringCommon(0x2b8));
            box->SetButtonPreset(4);
            box->FUN_141a024a0(0);
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnProposeSentAnswer));
            box->AddStringArg(FUN_141b71910(((PCBase*)user)->FUN_141656a80()));
            FUN_140d73c60(box);
        }
    }
}

// @0x141b89ac0
bool WeddingManager::OnProposeSentAnswer(int result, const CMsgBoxData& box)
{
    PlayEmotion(3);
    if (box.GetTimer().m_nButton != 0)
        return true;
    unsigned __int64 id = ParseUInt64W(box.FUN_141a02fd0(0, CStringW()));
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(5);
    packet.Encode8(id);
    FUN_140710590(packet);
    return true;
}

// @0x141b89bd0
bool WeddingManager::OnProposeAnswer(int result, const CMsgBoxData& box)
{
    unsigned __int64 id = ParseUInt64W(box.FUN_141a02fd0(0, CStringW()));
    int answer = result == 0 ? 1 : 2;
    if (box.GetTimer().m_nButton != 0)
        answer = 6;
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(4);
    packet.Encode2(answer);
    packet.Encode8(id);
    FUN_140710590(packet);
    return true;
}

// @0x141b89e20
bool WeddingManager::OnNoRefundAnswer(int result, const CMsgBoxData& box)
{
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0x11);
    int /*GMS2 unsigned short*/ answer;
    if (result == 0)
        answer = 9;
    else
        answer = 10;
    packet.Encode2(answer);
    FUN_140710590(packet);
    return true;
}

// @0x141b89eb0
bool WeddingManager::OnReservationChangeAnswer(int result, const CMsgBoxData& box)
{
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0x15);
    int /*GMS2 unsigned short*/ answer;
    if (result == 0)
        answer = 0xb;
    else
        answer = 0xc;
    packet.Encode2(answer);
    FUN_140710590(packet);
    return true;
}

// @0x141b89fd0
bool WeddingManager::OnNicknameAnswer(int result, const CMsgBoxData& box)
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (!user)
        return true;
    CStringW name = GetPartnerName();
    if (name.IsEmpty())
        name = m_strPartner;
    CStringW text = box.FUN_141a02d50();
    text.Trim(L",");
    if (text.Compare(name) == 0) {
        COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
        packet.Encode1(0x1e);
        packet.Encode1(3);
        packet.WriteBool(true);
        FUN_140710590(packet);
        return true;
    }
    CStringW message = GetStringByKey(CStringW(L"s_wedding_enter_nickname_error"));
    {
        MS2Ptr<CMsgBoxData> retry = CreateMessageBox(0, message, (void*)0, CStringW(L""));
        if (retry.get()) {
            retry->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnStepNext));
            FUN_140d73c60(retry);
        }
    }
    return true;
}

// @0x141b8a360
bool WeddingManager::OnLastStepAnswer(int result, const CMsgBoxData& box)
{
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0x1e);
    packet.Encode1(3);
    packet.WriteBool(true);
    FUN_140710590(packet);
    return true;
}

// @0x141b8a3e0
bool WeddingManager::OnActingAnswer(int result, const CMsgBoxData& box)
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (!user)
        return false;
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    int type = box.FUN_141a02e50 /*GMS2 box.FUN_141a02e90*/(0, 0);
    bool accept = result == 0 ? true : false;
    packet.Encode1(0x1e);
    packet.Encode1(type);
    packet.WriteBool(accept);
    FUN_140710590(packet);
    return true;
}

// @0x141b843a0
void WeddingManager::OnReservationRequest(CInPacket& packet)
{
    WeddingHallTicket ticket;
    ticket.Read(packet);
    MS2Ptr<WeddingPackage> package = TSingleton<WeddingTable>::GetInstance()->FindPackage(ticket.m_nPackageId);
    if (package == 0)
        return;
    MS2Ptr<WeddingHallData> hall = package->FindHall(ticket.m_nHallId);
    if (hall == 0)
        return;
    CStringW hallName = CStringTable::GetInstance()->FUN_141811980(3, hall->GetFieldId(IsNightTime(ticket.m_nTime)));
    CStringW date = FormatYearMonthDayHour(CMsTime(ticket.m_nTime));
    CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_reservation_request_messagebox"),
        m_proxy.m_groom.m_strName, m_proxy.m_bride.m_strName, hallName, date, hall->m_nMerat);
    ShowMessageBoxWithCallback(message, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnReservationAnswer));
}

// @0x141b846f0
void WeddingManager::OnReserveOk(CInPacket& packet)
{
    m_ticket.Read(packet);
    MS2Ptr<WeddingPackage> package = TSingleton<WeddingTable>::GetInstance()->FindPackage(m_ticket.m_nPackageId);
    if (package == 0)
        return;
    MS2Ptr<WeddingHallData> hall = package->FindHall(m_ticket.m_nHallId);
    if (hall == 0)
        return;
    CStringW hallName = CStringTable::GetInstance()->FUN_141811980(3, hall->GetFieldId(IsNightTime(m_ticket.m_nTime)));
    CStringW date = FormatYearMonthDayHour(CMsTime(m_ticket.m_nTime));
    FUN_1412751b0(FUN_14028dfa0(CStringW(L"s_wedding_hall_reserve_ok"), hallName, date, hall->m_nMerat), 0x14);
}

// @0x141b850f0
void WeddingManager::OnMode14(CInPacket& packet)
{
    WeddingHallTicket ticket;
    ticket.Read(packet);
    __int64 cost = packet.ReadInt64();
    MS2Ptr<WeddingPackage> package = TSingleton<WeddingTable>::GetInstance()->FindPackage(ticket.m_nPackageId);
    if (package == 0)
        return;
    MS2Ptr<WeddingHallData> hall = package->FindHall(ticket.m_nHallId);
    if (hall == 0)
        return;
    CStringW hallName = CStringTable::GetInstance()->FUN_141811980(3, hall->GetFieldId(IsNightTime(ticket.m_nTime)));
    CStringW date = FormatYearMonthDayHour(CMsTime(ticket.m_nTime));
    CStringW price = FormatStringId<CStringW>(0x987, FUN_1409404f0(cost));
    CStringW message = FUN_14028dfa0(CStringW(L"s_wedding_reservation_change_request_messagebox"),
        m_proxy.m_groom.m_strName, m_proxy.m_bride.m_strName, hallName, date, price);
    ShowMessageBoxWithCallback(message, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &WeddingManager::OnReservationChangeAnswer));
}

// @0x141b854c0
void WeddingManager::OnMode16(CInPacket& packet)
{
    m_ticket.Read(packet);
    __int64 cost = packet.ReadInt64();
    MS2Ptr<WeddingPackage> package = TSingleton<WeddingTable>::GetInstance()->FindPackage(m_ticket.m_nPackageId);
    if (package == 0)
        return;
    MS2Ptr<WeddingHallData> hall = package->FindHall(m_ticket.m_nHallId);
    if (hall == 0)
        return;
    CStringW hallName = CStringTable::GetInstance()->FUN_141811980(3, hall->GetFieldId(m_ticket.m_nTime != 0));
    CStringW date = FormatYearMonthDayHour(CMsTime(m_ticket.m_nTime));
    FUN_1412751b0(FUN_14028dfa0(CStringW(L"s_wedding_hall_reserve_change_ok"), hallName, date, cost), 0x14);
}

// @0x141b896f0
void WeddingManager::CollectTickets(std::map<unsigned __int64, WeddingHallTicket>& out)
{
    std::map<unsigned __int64, WeddingHallTicket>::iterator it = m_tickets.begin();
    std::map<unsigned __int64, WeddingHallTicket>::iterator end = m_tickets.end();
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (!user)
        return;
    __int64 now = GetServerTime();
    for (; it != end; ++it) {
        if (((class Unk_NametagActor*)(void*)(user))->GetGmGrade() < 50) {
            int diff = (int)(now - it->second.m_nTime);
            if (abs(diff) > 1800)
                continue;
        }
        WeddingHallTicket ticket;
        ticket.Assign(it->second);
        out[it->first] = ticket;
    }
}

// @0x141b89070
void WeddingManager::RefreshTickets()
{
    std::map<unsigned __int64, WeddingHallTicket> tickets;
    CollectTickets(tickets);
    if (tickets.size() == 0)
        return;
    MS2Ptr<SidePopupTalkParam> param(new SidePopupTalkParam);
    param->m_nKind = 5;
    param->m_nNpcId = 30000;
    param->m_strScript = s_systemFieldWar;
    if (tickets.size() == 1) {
        unsigned __int64 id = tickets.begin()->first;
        WeddingHallTicket& ticket = tickets.begin()->second;
        MS2Ptr<WeddingPackage> package = TSingleton<WeddingTable>::GetInstance()->FindPackage(ticket.m_nPackageId);
        if (package == 0)
            return;
        MS2Ptr<WeddingHallData> hall = package->FindHall(ticket.m_nHallId);
        if (hall == 0)
            return;
        CStringW date = FormatYearMonthDayHour(CMsTime(ticket.m_nTime));
        CMsTime start(ticket.m_nTime);
        AddMinutes(start, 15);
        int fieldId = hall->GetFieldId(IsNightTime(ticket.m_nTime));
        param->m_str78 = StringFormat /*GMS2 Unk_SocketFormat*/("{0}", start.Get());
        param->m_strUserValue = FUN_141b71910(id);
        param->m_extra.SetAt("groom", ticket.m_strGroom);
        param->m_extra.SetAt("bride", ticket.m_strBride);
        param->m_extra.SetAt("hall", CStringTable::GetInstance()->FUN_141811980(3, fieldId));
        param->m_extra.SetAt("date", date);
        param->m_extra.SetAt("npc", hall->m_strIllust);
        int type = 1;
        param->m_extra.SetAt("weddingType", StringFormat(L"{0}", type));
    } else {
        param->m_extra.SetAt("npc", L"Chloris");
        int type = 2;
        param->m_extra.SetAt("weddingType", StringFormat(L"{0}", type));
    }
    UISidePopupTalk* dialog = Unk_GaGetUI<UISidePopupTalk>(0x4f57);
    if (dialog)
        dialog->ShowPopup(param);
}

// @0x141b862d0
void WeddingManager::SendPropose(const CStringW& name)
{
    if (!IsWeddingEnabled()) {
        ShowError(0x12);
    } else {
        m_strTarget = name;
        void* target = WorldService::GetInstance()->FUN_141bd1420(name);
        if (!target) {
            ShowError(0x22);
        } else {
            int error = CheckPropose(((PCBase*)target)->FUN_141656a80());
            if (error != 0) {
                ShowError(error);
            } else {
                COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
                packet.Encode1(3);
                packet.WriteUnicodeString(name);
                FUN_140710590(packet);
            }
        }
    }
}

// @0x141b86420
void WeddingManager::SendReservation(int packageId, int hallId, __int64 time, unsigned char night, bool agree)
{
    WeddingHallTicket ticket;
    ticket.m_nPackageId = packageId;
    ticket.m_nHallId = hallId;
    ticket.m_nTime = time;
    // The exe stores the night byte as-is; there is no != 0 normalisation.
    reinterpret_cast<unsigned char&>(ticket.m_bPublic) = night;
    COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
    packet.Encode1(0xd);
    ticket.Write(packet);
    packet.WriteBool(agree);
    FUN_140710590(packet);
}

// @0x141b865c0
void WeddingManager::SendReservationChange(int packageId, int hallId, __int64 time, unsigned char night)
{
    if (!IsWeddingEnabled()) {
        ShowError(0x12);
    } else if (!IsPartnerOnline()) {
        ShowError(0x22);
    } else {
        WeddingHallTicket ticket;
        ticket.m_nPackageId = packageId;
        ticket.m_nHallId = hallId;
        ticket.m_nTime = time;
        reinterpret_cast<unsigned char&>(ticket.m_bPublic) = night;
        int error = m_proxy.CheckReservationChange(m_ticket, ticket, DAT_143ab2828);
        if (error != 0) {
            ShowError(error);
            return;
        }
        COutPacket packet(static_cast<int>(SendOp::Wedding), 0);
        packet.Encode1(0x14);
        ticket.Write(packet);
        FUN_140710590(packet);
    }
}

// @0x141b87220
int WeddingManager::CheckPropose(unsigned __int64 id)
{
    if (!IsWeddingEnabled())
        return 0x12;
    void* target = WorldService::GetInstance()->FUN_141bd1530(id);
    if (!target)
        return 0x22;
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (!user)
        return 0x12;
    if (!IsGenderPairAllowed(((PC*)user)->GetGender(), ((PC*)target)->GetGender()))
        return 0x15;
    if (g_143ab2a90.FUN_140a5f180(GetWeddingProposeItemId(), 0) == 0)
        return 0x1f;
    CBuddyManager::Ptr buddy = TSingleton<CBuddyManager>::GetInstance()->FindByAccount(id);
    if (buddy == 0)
        return 0x16;
    if (buddy->IsFriend() == 0)
        return 0x16;
    int error = m_proxy.CheckPropose();
    if (error != 0)
        return error;
    return 0;
}

// @0x141b89a10
bool WeddingManager::CanVisit(int packageId, int hallId, __int64 id, unsigned char /*night*/)
{
    if (!IsWeddingEnabled()) {
        ShowError(0x12);
        return false;
    }
    if (!IsPartnerOnline()) {
        ShowError(0x22);
        return false;
    }
    int error = m_proxy.CheckVisit(const_cast<WeddingHallTicket&>(TSingleton<WeddingManager>::GetInstance()->GetTicket()), id);
    if (error != 0) {
        ShowError(error);
        return false;
    }
    return true;
}

// @0x141b8a580
bool WeddingManager::IsPartnerOnline()
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (!user)
        return false;
    unsigned __int64 partnerId = m_proxy.GetSelf(((PCBase*)user)->FUN_141656a80())->m_nCharacterId;
    if (WorldService::GetInstance()->FUN_141bd1530(partnerId))
        return true;
    if (WorldService::GetInstance()->FindProxyObjectByOwner((void*)partnerId).get() != 0)
        return true;
    return false;
}

// @0x141b873c0
void WeddingManager::ReadTicketMail(MS2Ptr<CMailInfo> mail, AScript* script)
{
    TiXmlDocument doc;
    WeddingHallTicket ticket;
    int loaded = GetFileSystem()->LoadXmlFromString(&doc, mail->FUN_141b8ecc0());
    if (loaded) {
        void* root = ((void*)((class Unk_XmlNode*)(void*)(&doc))->FirstChild("ms2"));
        if (root) {
            void* node = ((void*)((class Unk_XmlNode*)(void*)(root))->FirstChild("wedding"));
            if (node) {
                bool cancelMail = false;
                XmlGetAttr((TiXmlElement*)node, "groom", ticket.m_strGroom);
                XmlGetAttr((TiXmlElement*)node, "bride", ticket.m_strBride);
                XmlGetAttr((TiXmlElement*)node, "date", ticket.m_nTime);
                XmlGetAttr((TiXmlElement*)node, "package", ticket.m_nPackageId);
                XmlGetAttr((TiXmlElement*)node, "hall", ticket.m_nHallId);
                XmlGetAttr((TiXmlElement*)node, "cancelMail", cancelMail);
                CStringW hallName = CStringTable::GetInstance()->FUN_141811980(3,
                    TSingleton<WeddingTable>::GetInstance()->GetHallFieldId(ticket.m_nPackageId, ticket.m_nHallId, IsNightTime(ticket.m_nTime)));
                CStringW date = FormatYearMonthDayHour(CMsTime(ticket.m_nTime));
                static_cast<ASObj*>(script)->SetWStringMember("groom", ticket.m_strGroom);
                static_cast<ASObj*>(script)->SetWStringMember("bride", ticket.m_strBride);
                static_cast<ASObj*>(script)->SetWStringMember("date", date);
                static_cast<ASObj*>(script)->SetWStringMember("hall", hallName);
                static_cast<ASObj*>(script)->SetBoolMember("cancelMail", cancelMail);
            }
        }
    }
}

// @0x141b869f0
void WeddingManager::PlayEmotion(int type)
{
    PCBase* user = reinterpret_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (user) {
        MS2Ptr<StateWeddingEmotionData> data(new StateWeddingEmotionData);
        switch (type) {
            break;
        case 1: {
            int kind = user->GetCurStateId();
            if ((kind == 1 || kind == 2 || kind == 0x47) == false)
                return;
            FacePartner(user);
            data->m_strAnim = "Emotion_HandKiss_A";
            data->m_n30 = 20000;
            data->m_b2c = true;
            user->vfunc_59(0x47, data.get(), 0, 0);
            break;
        }
        case 3: {
            int kind = user->GetCurStateId();
            if (kind != 0x47)
                return;
            user->vfunc_59(1, 0, 0, 0);
            break;
        }
        }
    }
}

// @0x141b86bd0
void WeddingManager::OnMode27Accept(CInPacket& packet)
{
    PCBase* user = reinterpret_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (user) {
        MS2Ptr<StateWeddingEmotionData> data(new StateWeddingEmotionData);
        data->m_b18 = true;
        data->m_n28 = packet.ReadInt32();
        data->m_b2d = packet.ReadBool();
        data->m_b2c = packet.ReadBool();
        if (data->m_b2c)
            data->m_n30 = packet.ReadInt32();
        int kind = user->GetCurStateId();
        if ((kind == 1 || kind == 2 || kind == 0x47) == false)
            return;
        user->vfunc_59(0x47, data.get(), 0, 1);
    }
}

// @0x141b89990
bool WeddingManager::IsInProgress()
{
    switch (m_proxy.m_nState) {
    case 2:
    case 3:
    case 4:
        return true;
    }
    return false;
}

// @0x141b8a4c0
void WeddingManager::FacePartner(PCBase* user)
{
    PCBase* partner = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1420(m_strTarget));
    if (!partner)
        return;
    // the NiPoint3 result is sliced into the by-value efd::Point3 param (12-byte rep movsb at 0x141b8a558)
    user->LookAtPoint(static_cast<const efd::Point3&>(partner->vfunc_18()), 1);
}

// @0x141b867e0
bool WeddingManager::CanStartWedding(__int64 partnerId)
{
    void* user = WorldService::GetInstance()->GetLocalPlayer();
    if (!user)
        return false;
    if (TSingleton<WeddingManager>::GetInstance()->GetWeddingProxy()->m_n18 == partnerId) {
        FUN_141275260(0xc00, 1, 0);
        return false;
    }
    if (((PCBase*)user)->IsDead()) {
        FUN_141275260(0xbfd, 1, 0);
        return false;
    }
    int allowed = 0;
    efd::SmartPointer<CubeMapInformationService> field(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if ((field.operator CubeMapInformationService*() ? true : false) && reinterpret_cast<CubeMapInformationService*>(field.operator->())->FUN_1410d2f10() && !reinterpret_cast<CubeMapInformationService*>(field.operator->())->FUN_1410c35c0()) {
        allowed = 1;
    } else {
        allowed = reinterpret_cast<Unk_WsPtred298*>(WorldService::GetInstance()->GetFieldData().operator->())->m_5c;
    }
    if (allowed == 0) {
        FUN_141275260(0xc01, 1, 0);
        return false;
    }
    if (((PC*)user)->FUN_141659690()) {
        FUN_141275260(0xbfc, 1, 0);
        return false;
    }
    if (((class MyPC*)(void*)(user))->FUN_141527160(0x27) == 0) {
        FUN_141275260(0xbfc, 1, 0);
        return false;
    }
    return true;
}

// ---- Unk_IndexPool (CGroundEffectData's weighted pool; the exe emits it in this unit's range) ----

// @0x141b90b70
Unk_IndexPool::Unk_IndexPool()
{
}

// @0x141b90ba0
Unk_IndexPool::~Unk_IndexPool()
{
}

// @0x141b90bd0
void Unk_IndexPool::AddIndex(int nIndex, int nCount)
{
    for (int i = 0; i < nCount; i++)
        m_indices.push_back(nIndex);
}

// @0x141b90c20
void Unk_IndexPool::Shuffle()
{
    std::random_shuffle(m_indices.begin(), m_indices.end());
}

// @0x141b90c70
int Unk_IndexPool::Pick()
{
    // The exe takes the size through `this` itself (no member-address hop), as if the pool were the vector.
    unsigned int nPick = rand() % (unsigned int)(((std::vector<int>*)this)->size() - 1);
    return m_indices[nPick];
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc3790-0x142cc38a0 .text$yd
class Unk_MsgWedding
{
public:
    bool FUN_141b867e0(__int64 partnerId);
};
class Unk_UcSlotMgr
{
public:
    bool FUN_141b867e0(__int64 partnerId);
};

// MS2-FUNCTIONAL: legacy message-manager spelling forwards to the recovered wedding eligibility check.
bool Unk_MsgWedding::FUN_141b867e0(__int64 partnerId)
{ return reinterpret_cast<WeddingManager*>(this)->CanStartWedding(partnerId); }
// MS2-FUNCTIONAL: legacy slot-manager spelling forwards to the same recovered eligibility check.
bool Unk_UcSlotMgr::FUN_141b867e0(__int64 partnerId)
{ return reinterpret_cast<WeddingManager*>(this)->CanStartWedding(partnerId); }

// Full-executable aliases for existing WeddingManager methods.
// MS2-PIN: ?ApplyHallTicket@WeddingManager@@QEAAHXZ 0x141b89950
// MS2-PIN: ?ReadTicketMail@WeddingManager@@QEAAXV?$MS2Ptr@VCMailInfo@@@@PEAVAScript@@@Z 0x141b873c0
// MS2-PIN: ?CanStartWedding@WeddingManager@@QEAA_N_J@Z 0x141b867e0
// (0x141b873c0: uimaillistdialog.cpp calls ReadTicketMail directly)
// MS2-PIN: ?FUN_141b867e0@Unk_MsgWedding@@QEAA_N_J@Z 0x141b867e0
// MS2-PIN: ?FUN_141b867e0@Unk_UcSlotMgr@@QEAA_N_J@Z 0x141b867e0
// MS2-PIN: ?FUN_141b89950@@YAHPEAVWeddingManager@@@Z 0x141b89950
