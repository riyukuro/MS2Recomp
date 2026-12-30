// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Group chat members, chats and the manager singleton.
// MS2-UNIT: client\ms2\groupchatmanager.cpp
// MS2-RANGE: 0x14137b010-0x141382b90 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$Log@$$BY0BK@DV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Unk_TimeLogger@@QEAAXHHPEB_WAEAY0BK@$$CBDAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z 0x141380bf0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: memmove_s 0x14137df60
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\groupchatmanager.cpp"
// MS2-PIN: ?FUN_14137e160@CGroupChatManager@@QEAAXXZ 0x14137e160
#include "ms2/placeholder/ms2stdafx.h"
#include "groupchatmanager.h"
#include "ms2/ms2recover.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/uimessagebox.h"
#include "blockmanager.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uigroupmessenger.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/uiugceventdispatcher.h"
#include "worldservice.h"
#include "ms2/client/ms2/uimessageboxdata.h"   // C3: CMsgBoxData::GetExtra

#ifdef MS2_GMS2
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/placeholder/ms2ptr_impl.h"   // GMS2: the pointer functions are expanded
#endif  // MS2_GMS2

// ---------------------------------------------------------------------------------------------------------------
// Unit-local views of exe objects used by the packet handlers.
// ---------------------------------------------------------------------------------------------------------------
// Logger singleton (same shape as commonfiles\timeutil.cpp): Log(category, level, format, args...) forwards to
#include "ms2/commonfiles/logstring.h"   // C3: 0x1406530d0 is CLogString::FUN_1406530d0 (packed fmt::ArgList)
class Unk_TimeLogger {
public:
    // C3: the ArgList form is CLogString::FUN_1406530d0 (logstring.h), called on this as in timeutil.cpp
#define MS2_LOG_WRAP(n) \
    template <FMT_GEN(n, FMT_MAKE_TEMPLATE_ARG)> \
    inline void Log(int category, int level, const wchar_t* format, FMT_GEN(n, FMT_MAKE_ARG)) \
    { \
        const fmt::internal::ArgArray<n>::Type array = {FMT_GEN(n, FMT_MAKE_REF_wchar_t)}; \
        reinterpret_cast<CLogString*>(this)->FUN_1406530d0(category, level, format, fmt::ArgList(fmt::internal::make_type(FMT_GEN(n, FMT_MAKE_REF2)), array)); \
    }
    MS2_LOG_WRAP(2)
    MS2_LOG_WRAP(3)
};
class CLogString* GetLogString();   // C3: was FUN_140166440


// The local player object (vtable slot 77 returns the display name).
class Unk_ChatPlayer {
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual CStringW vfunc_77();
};
// The flags of the field data row (tested by HasLimitContent).
#ifndef MS2_GMS2
class CFieldData { public: int HasLimitContent(unsigned nFlags); };   // C3: member view (fielddata.h)
#endif  // !MS2_GMS2
// The chat window controller (+0x50 of the UI root GetState).
class Unk_ChatUI {
public:
    void* m_pad_00[10];
    UIGroupMessengerBrowser* m_messenger;                  // +0x50
};
struct Unk_MdState* GetState();   // C3: was GetState
// Profile image notifier (slot 1 receives the character id and the picture name).
class Unk_ChatPictureSink {
public:
    virtual void vfunc_0();
    virtual void vfunc_1(__int64 characterId, CString picture);
};
// Client options (+6: refuses group chat invitations).
struct Unk_ChatSettings {
    char m_pad_00[6];
    unsigned char m_refuseInvite;
};
class Unk_ChatOptions;
class Unk_BuddyOptions   // C3: member view for the former free stand-ins
{
public:
    struct Unk_BuddySettings& GetSettings();
};
// Misc exe helpers.
void FUN_1412751b0(const CStringW& text, int channel);
#include "ms2/placeholder/formatstringid.h"   // C3: FormatStringId<...> over FUN_14028dee0 by its real name (was FormatStringId(int, const ArgList&))
CStringW GetStringCommon(int id);
CString FUN_14016a600(const wchar_t* text, int codepage);
CString FUN_141028be0(__int64 id, const CString& a, int b, CString c);
void FUN_140710590(COutPacket& packet);
Unk_MessageBoxPtr CreateMessageBox(int, CStringW, void*, CStringW);
void FUN_140d73c60(Unk_MessageBoxPtr);
void ShowMessageBox(CStringW, int, void*, CStringW);
void FUN_140d73bc0(int, int, void*, CStringW);
Unk_MessageBoxPtr FUN_14151f820();
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager


// ---------------------------------------------------------------------------------------------------------------
// TU 1: CGroupChatMember / CGroupChat
// ---------------------------------------------------------------------------------------------------------------
// @0x14137b010
CGroupChatMember::CGroupChatMember() {
    m_state = 0;
    m_proxy.Reset();
}
// @0x14137b080
CGroupChatMember::~CGroupChatMember() {}
// @0x14137b0c0
int /*GMS2 __declspec(noinline) int*/ CGroupChatMember::ReadFromPacket(CInPacket* packet) {
    m_state = packet->ReadUInt8();
    if (m_state == 1) {
        m_proxy.FUN_1408eeb60(packet);
    } else if (m_state == 2) {
        m_proxy.FUN_1408eeb60(packet);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14137B0C0, CGroupChatMember, ReadFromPacket, 146, 0xFD59E421);
// @0x14137b160
int CGroupChatMember::FUN_14137b160() const { if (m_state == 1) return true; return false; }
MS2_REPLACE_METHOD(0x14137B160, CGroupChatMember, FUN_14137b160, 29, 0xCDE002C2);

// @0x14137b190
CGroupChat::CGroupChat() : m_oid(0) {}
// @0x14137b200
CGroupChat::~CGroupChat() { m_members.RemoveAll(); }
// @0x14137b260
unsigned /*GMS2 __declspec(noinline) unsigned*/ CGroupChat::GetOid() const { return m_oid; }
MS2_REPLACE_METHOD(0x14137B260, CGroupChat, GetOid, 14, 0x72E52537);

#ifdef MS2_GMS2
// The read of a whole room has the read and the insertion of a member in place; the other callers call them.
static __forceinline int Unk_GcReadMember(CGroupChatMember* pMember, CInPacket* packet) {
    pMember->m_state = packet->ReadUInt8();
    if (pMember->m_state == 1) {
        pMember->m_proxy.FUN_1408eeb60(packet);
    } else if (pMember->m_state == 2) {
        pMember->m_proxy.FUN_1408eeb60(packet);
    }
    return 1;
}
// The member map's SetAt, expanded with AddMember in the packet reader.
struct Unk_GcMemberMap : public ATL::CRBMap<CStringW, Unk_ChatMemberPtr> {
    __forceinline void SetAtInPlace(const CStringW& key, const Unk_ChatMemberPtr& value) {
        CPair* pNode = Find(key);
        if (pNode == NULL)
            RBInsert(key, value);
        else
            pNode->m_value = value;
    }
};
static __forceinline int Unk_GcAddMember(CGroupChat* pChat, Unk_ChatMemberPtr member) {
    if (member == 0)
        return 0;
    if (Unk_LockGuard guard = pChat->m_lock) {
        __assume(0);
    } else {
        if ((int)pChat->m_members.GetCount() >= 0x14)
            return 0;
        static_cast<Unk_GcMemberMap&>(pChat->m_members).SetAtInPlace(member->m_proxy.GetName(), member);
        return 1;
    }
    return 0;
}
#endif  // MS2_GMS2
// @0x14137b280
int CGroupChat::ReadFromPacket(CInPacket* packet) {
    m_oid = packet->ReadInt32();
    int count = packet->ReadUInt8();
    for (int i = 0; i < count; ++i) {
        Unk_ChatMemberPtr member(new CGroupChatMember);
#ifndef MS2_GMS2
        if (member->ReadFromPacket(packet) == 0)
            return 0;
        if (AddMember(member) == 0)
            return 0;
#else   // MS2_GMS2
        if (Unk_GcReadMember(member.operator->(), packet) == 0)
            return 0;
        if (Unk_GcAddMember(this, member) == 0)
            return 0;
#endif  // !MS2_GMS2
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14137B280, CGroupChat, ReadFromPacket, 394, 0x61BD6F0C);
// @0x14137b410
int CGroupChat::HasMemberById(__int64 characterId) {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (member->m_proxy.m_8 == characterId)
                return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14137B410, CGroupChat, HasMemberById, 243, 0x8EC10524);
// @0x14137b510
int CGroupChat::HasMemberByName(CStringW name) {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (member->m_proxy.GetName() == name)
                return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14137B510, CGroupChat, HasMemberByName, 351, 0x323F2968);
// @0x14137b680
int /*GMS2 __declspec(noinline) int*/ CGroupChat::AddMember(Unk_ChatMemberPtr member) {
    if (member == 0)
        return 0;
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        if (GetMemberCount /*GMS2 (int)m_members.GetCount*/() >= 0x14)
            return 0;
        m_members.SetAt(member->m_proxy.GetName(), member);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14137B680, CGroupChat, AddMember, 317, 0xEEB9101C);
// @0x14137b7d0
void CGroupChat::RemoveMember(CStringW name) {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        m_members.RemoveKey(name);
    }
}
MS2_REPLACE_METHOD(0x14137B7D0, CGroupChat, RemoveMember, 112, 0xF000DAA1);
// @0x14137b850
void CGroupChat::ClearMembers() {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        m_members.RemoveAll();
    }
}
MS2_REPLACE_METHOD(0x14137B850, CGroupChat, ClearMembers, 90, 0x396D8C74);
// @0x14137b8b0
Unk_ChatMemberPtr CGroupChat::FindMemberById(__int64 characterId) {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (bool(member.get()) && member->m_proxy.m_8 == characterId)
                return member;
        }
    }
    return Unk_ChatMemberPtr(0);
}
MS2_REPLACE_METHOD(0x14137B8B0, CGroupChat, FindMemberById, 341, 0x7EC655AF);
// @0x14137ba10
Unk_ChatMemberPtr CGroupChat::FindMemberByName(CStringW name) {
    Unk_ChatMemberPtr result(0);
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        m_members.Lookup(name, result);
    }
    return result;
}
MS2_REPLACE_METHOD(0x14137BA10, CGroupChat, FindMemberByName, 184, 0xE63309F5);
// @0x14137bad0
int /*GMS2 __declspec(noinline) int*/ CGroupChat::GetMemberCount() { return (int)m_members.GetCount(); }
MS2_REPLACE_METHOD(0x14137BAD0, CGroupChat, GetMemberCount, 31, 0x80E102A6);
// @0x14137bb00
int CGroupChat::FUN_14137bb00() {
    int count = 0;
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (member->m_state == 1)
                ++count;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x14137BB00, CGroupChat, FUN_14137bb00, 218, 0x77C09BC6);
// @0x14137bbe0
void CGroupChat::GetMemberIds(ATL::CAtlList<__int64>& ids) {
    ids.RemoveAll();
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (member.get() != 0)
                ids.AddTail(member->m_proxy.m_8);
        }
    }
}
MS2_REPLACE_METHOD(0x14137BBE0, CGroupChat, GetMemberIds, 232, 0x5BE9FB61);
// @0x14137bcd0
void CGroupChat::GetMembers(ATL::CAtlList<Unk_ChatMemberPtr>& out) {
    out.RemoveAll();
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (member.get() != 0)
                out.AddTail(member);
        }
    }
}
MS2_REPLACE_METHOD(0x14137BCD0, CGroupChat, GetMembers, 223, 0xF672EE09);
// @0x14137bdc0
void CGroupChat::FUN_14137bdc0(ATL::CAtlList<Unk_ChatMemberPtr>& out) {
    out.RemoveAll();
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (bool(member.get()) && member->FUN_14137b160())
                out.AddTail(member);
        }
    }
}
MS2_REPLACE_METHOD(0x14137BDC0, CGroupChat, FUN_14137bdc0, 269, 0x29FC06EF);
// @0x14137bee0
void CGroupChat::FUN_14137bee0(ATL::CAtlList<Unk_ChatMemberPtr>& out) {
    out.RemoveAll();
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_members.GetHeadPosition(); pos; m_members.GetNext(pos)) {
            Unk_ChatMemberPtr member = m_members.GetValueAt(pos);
            if (bool(member.get()) && !member->FUN_14137b160())
                out.AddTail(member);
        }
    }
}
MS2_REPLACE_METHOD(0x14137BEE0, CGroupChat, FUN_14137bee0, 269, 0x8333B7CC);

MS2_EMIT_CRT_MEMMOVE_S();

// ---------------------------------------------------------------------------------------------------------------
// TU 2: CGroupChatManager
// ---------------------------------------------------------------------------------------------------------------
// @0x14137e080
CGroupChatManager::CGroupChatManager() { FUN_14137e160(); }
// @0x14137e0f0
CGroupChatManager::~CGroupChatManager() { FUN_14137e190(); }
// @0x14137e160
void CGroupChatManager::FUN_14137e160() { m_chats.RemoveAll(); }
MS2_REPLACE_METHOD(0x14137E160, CGroupChatManager, FUN_14137e160, 31, 0xAFDDD77C);
// @0x14137e190
void CGroupChatManager::FUN_14137e190() { m_chats.RemoveAll(); }
MS2_REPLACE_METHOD(0x14137E190, CGroupChatManager, FUN_14137e190, 31, 0x8872628C);
// @0x14137e1c0
void CGroupChatManager::DumpChats() {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        CStringW line;
        {
            CStringW rule(L"----------------------------------------");
            FUN_1412751b0(rule, 0x14 /*GMS2 0xe*/);
        }
        line.Format(L"GroupChat count = %d", GetChatCount());
        FUN_1412751b0(line, 0x14 /*GMS2 0xe*/);
        for (POSITION pos = m_chats.GetHeadPosition(); pos; m_chats.GetNext(pos)) {
            Unk_ChatPtrChat chat = m_chats.GetValueAt(pos);
            if (chat == 0)
                continue;
            {
                CStringW title(L"[Group Chat]");
                FUN_1412751b0(title, 0x14 /*GMS2 0xe*/);
            }
            line.Format(L"oid = %d", chat->GetOid());
            FUN_1412751b0(line, 0x14 /*GMS2 0xe*/);
            line.Format(L"member count = %d (%d)", chat->GetMemberCount(), chat->FUN_14137bb00());
            FUN_1412751b0(line, 0x14 /*GMS2 0xe*/);
        }
        CStringW rule(L"----------------------------------------");
        FUN_1412751b0(rule, 0x14 /*GMS2 0xe*/);
    }
}
MS2_REPLACE_METHOD(0x14137E1C0, CGroupChatManager, DumpChats, 577, 0x0018B9BA);
// @0x14137e410
CStringW CGroupChatManager::GetLocalPlayerName() {
    Unk_ChatPlayer* player = static_cast<Unk_ChatPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0)
        return CStringW(L"");
    return player->vfunc_77();
}
MS2_REPLACE_METHOD(0x14137E410, CGroupChatManager, GetLocalPlayerName, 129, 0x6B224641);
// @0x14137e4a0
void CGroupChatManager::AddChat(Unk_ChatPtrChat chat) {
    if (chat == 0)
        return;
    if (GetChatCount() >= 3)
        return;
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        unsigned oid = chat->GetOid();
        if (FindChat(oid) == 0)
            m_chats.SetAt(oid, chat);
    }
}
MS2_REPLACE_METHOD(0x14137E4A0, CGroupChatManager, AddChat, 271, 0x0FDF968C);
// @0x14137e5c0
void CGroupChatManager::RemoveChat(unsigned oid) {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        m_chats.RemoveKey(oid);
    }
}
MS2_REPLACE_METHOD(0x14137E5C0, CGroupChatManager, RemoveChat, 98, 0x9B51D476);
// @0x14137e630
Unk_ChatPtrChat CGroupChatManager::FindChat(unsigned oid) {
    Unk_ChatPtrChat result(0);
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        m_chats.Lookup(oid, result);
    }
    return result;
}
MS2_REPLACE_METHOD(0x14137E630, CGroupChatManager, FindChat, 171, 0xA48F2D1F);
// @0x14137e6f0
void CGroupChatManager::FindChatsWithMember(__int64 characterId, ATL::CAtlList<unsigned>& oids) {
    if (Unk_LockGuard guard = m_lock) {
        __assume(0);
    } else {
        for (POSITION pos = m_chats.GetHeadPosition(); pos; m_chats.GetNext(pos)) {
            Unk_ChatPtrChat chat = m_chats.GetValueAt(pos);
            if (chat == 0)
                continue;
            if (chat->HasMemberById(characterId))
                oids.AddTail(chat->GetOid());
        }
    }
}
MS2_REPLACE_METHOD(0x14137E6F0, CGroupChatManager, FindChatsWithMember, 283, 0x5D985D4A);
// @0x14137e820
int CGroupChatManager::GetChatCount() {
    Unk_LockGuard guard = m_lock;
    if (guard) { __assume(0); } else { return (int)m_chats.GetCount(); }
}
MS2_REPLACE_METHOD(0x14137E820, CGroupChatManager, GetChatCount, 110, 0x8ACB80F7);
// @0x14137e8a0
void CGroupChatManager::Create(CStringW name) {
    if (GetChatCount() >= 3) {
        if (Unk_MessageBoxPtr box = CreateMessageBox(0, FormatStringId<CStringW>(0x818, GetLocalPlayerName()), 0, CStringW(L"")))
            FUN_140d73c60(box);
        return;
    }
    int nLen = name.GetLength();
    if (nLen > 0x18) {
        MS2_ASSERT_AT(0x9a, FALSE);
        ((class Unk_TimeLogger*)GetLogString())->Log(1, 0x13, L"{0}. strTargetName={1}", "CGroupChatManager::Create", name);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::GroupChat), 0);
    packet.WriteUInt8(1);
    packet.WriteUnicodeString(name);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14137E8A0, CGroupChatManager, Create, 596, 0xCDD6234E);
// @0x14137eb00
void CGroupChatManager::Invite(unsigned oid, CStringW name) {
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    if (chat->HasMemberByName(name)) {
#ifndef MS2_GMS2
        Unk_MessageBoxPtr box = CreateMessageBox(0, GetStringCommon(0x816), 0, CStringW(L""));
        if (box.operator CMsgBoxData*() != 0)
#else   // MS2_GMS2
        if (Unk_MessageBoxPtr box = CreateMessageBox(0, GetStringCommon(0x836), 0, CStringW(L"")))
#endif  // !MS2_GMS2
            FUN_140d73c60(box);
        return;
    }
    if (chat->GetMemberCount() >= 0x14) {
        CStringW text = GetStringCommon(0x814);
        Unk_MessageBoxPtr active = FUN_14151f820();
        if ((active.operator CMsgBoxData*() ? true : false)
            && static_cast<CMsgBoxData*>(active.operator->())->GetExtra() == text)
        {
            return;
        }
#ifndef MS2_GMS2
        Unk_MessageBoxPtr box = CreateMessageBox(0, text, 0, text);
        if (box.operator CMsgBoxData*() != 0)
#else   // MS2_GMS2
        if (Unk_MessageBoxPtr box = CreateMessageBox(0, text, 0, text))
#endif  // !MS2_GMS2
            FUN_140d73c60(box);
    }
    int len = name.GetLength();
    if (len > 0x18) {
        MS2_ASSERT_AT(0xc9, FALSE);
        ((class Unk_TimeLogger*)GetLogString())->Log(1, 0x13, L"{0}. strTargetName={1}", "CGroupChatManager::Invite", name);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::GroupChat), 0);
    packet.WriteUInt8(2);
    packet.WriteUnicodeString(name);
    packet.WriteInt32(oid);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14137EB00, CGroupChatManager, Invite, 1173, 0xCDB2E8FE);
// @0x14137efa0
void CGroupChatManager::SendGroupChatMode4(unsigned oid, int flag) {
    if (FindChat(oid) == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::GroupChat), 0);
    packet.WriteUInt8(4);
    packet.WriteInt32(oid);
    packet.WriteUInt8(flag);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14137EFA0, CGroupChatManager, SendGroupChatMode4, 203, 0x55D554D6);
// @0x14137f080
void CGroupChatManager::SendGroupChatMode10(unsigned oid, CStringW text) {
    if (FindChat(oid) == 0)
        return;
    int nLen = text.GetLength();
    if (nLen > 0x800)
        return;
    {
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(2);
        if (blocked.get() != 0) {
            CStringW msg = GetBlockActionMessage(blocked, 2);
            if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
                ((class Unk_ChatUI*)GetState())->m_messenger->AddNoticeLine(oid, GetLocalPlayerName(), msg);
            return;
        }
    }
    int nRestricted = ((CFieldData*)(void*)WorldService::GetInstance()->GetFieldData().operator->())->HasLimitContent(0x100);
    if (nRestricted != 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::GroupChat), 0);
    packet.WriteUInt8(10);
    packet.WriteUnicodeString(text);
    packet.WriteInt32(oid);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14137F080, CGroupChatManager, SendGroupChatMode10, 615, 0x230F9B6B);
// @0x14137f2f0
void CGroupChatManager::OnGroupChat(CInPacket* packet) {
    int nMode = packet->ReadUInt8();
    switch (nMode) {
    case 0:    OnPacketAddChat(packet); break;
    case 1:    OnPacketChatCreated(packet); break;
    case 2:    FUN_14137f640(packet); break;
    case 3:    FUN_14137f790(packet); break;
    case 4:    OnPacketRemoveChat(packet); break;
    case 6:    OnPacketAddMember(packet); break;
    case 7:    OnPacketRemoveMember(packet); break;
    case 8:    OnPacketMemberOnline(packet); break;
    case 9:    OnPacketMemberOffline(packet); break;
    case 10:   OnPacketChatMessage(packet); break;
    case 0xb:  FUN_141380320(packet); break;
    case 0xc:  OnPacketMemberPicture(packet); break;
    case 0xd:  OnPacketResult(packet); break;
    }
}
MS2_REPLACE_METHOD(0x14137F2F0, CGroupChatManager, OnGroupChat, 337, 0x4FE25F86);
// @0x14137f490
void CGroupChatManager::OnPacketAddChat(CInPacket* packet) {
    Unk_ChatPtrChat chat(new CGroupChat);
    int ok = chat->ReadFromPacket(packet);
    if (ok == 0)
        return;
    if (GetChatCount() >= 3)
        return;
    AddChat(chat);
}
MS2_REPLACE_METHOD(0x14137F490, CGroupChatManager, OnPacketAddChat, 247, 0xD4D3E365);
// @0x14137f590
void CGroupChatManager::OnPacketChatCreated(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CGroupChat* chat = FindChat(oid).get();
    if (chat != 0) {
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->OnChatCreated(oid);
    }
}
MS2_REPLACE_METHOD(0x14137F590, CGroupChatManager, OnPacketChatCreated, 164, 0x1AA86B3B);
// @0x14137f640
void CGroupChatManager::FUN_14137f640(CInPacket* packet) {
    CStringW first = packet->ReadUnicodeString();
    CStringW second = packet->ReadUnicodeString();
    unsigned oid = packet->ReadInt32();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
        ((class Unk_ChatUI*)GetState())->m_messenger->FUN_141951720(oid, first, second);
}
MS2_REPLACE_METHOD(0x14137F640, CGroupChatManager, FUN_14137f640, 318, 0x765CA6E8);
// @0x14137f790
void CGroupChatManager::FUN_14137f790(CInPacket* packet) {
    CStringW first = packet->ReadUnicodeString();
    CStringW second = packet->ReadUnicodeString();
    unsigned oid = packet->ReadInt32();
    if (((struct Unk_ChatSettings*)&((class Unk_BuddyOptions*)(class Unk_ChatOptions*)(reinterpret_cast<Unk_ChatOptions*>(TSingleton<CGameOption>::GetInstance())))->GetSettings())->m_refuseInvite) {
        SendGroupChatMode4(oid, 1);
    } else {
        Unk_ChatPtrChat chat = FindChat(oid);
        if (chat == 0)
            return;
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->FUN_1419517b0(oid, first, second);
    }
}
MS2_REPLACE_METHOD(0x14137F790, CGroupChatManager, FUN_14137f790, 367, 0xFB9CE439);
// @0x14137f910
void CGroupChatManager::OnPacketRemoveChat(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CGroupChat* chat = FindChat(oid).get();
    if (chat != 0) {
        RemoveChat(oid);
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->RemoveGroup(oid);
    }
}
MS2_REPLACE_METHOD(0x14137F910, CGroupChatManager, OnPacketRemoveChat, 178, 0xF41BB1F8);
// @0x14137f9d0
void CGroupChatManager::OnPacketAddMember(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CStringW name = packet->ReadUnicodeString();
    Unk_ChatMemberPtr member(new CGroupChatMember);
    member->ReadFromPacket(packet);
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    if (chat->AddMember(member) == 0)
        return;
    if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
        ((class Unk_ChatUI*)GetState())->m_messenger->OnMemberInvited(oid, name, member->m_proxy.GetName());
}
MS2_REPLACE_METHOD(0x14137F9D0, CGroupChatManager, OnPacketAddMember, 576, 0xD23A1A70);
// @0x14137fc20
void CGroupChatManager::OnPacketRemoveMember(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    unsigned reason = packet->ReadUInt8();
    CStringW name = packet->ReadUnicodeString();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    CGroupChatMember* found = chat->FindMemberByName(name).get();
    if (found != 0) {
        chat->RemoveMember(name);
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->FUN_141951a70(oid, name, reason);
    }
}
MS2_REPLACE_METHOD(0x14137FC20, CGroupChatManager, OnPacketRemoveMember, 532, 0x73201602);
// @0x14137fe40
void CGroupChatManager::OnPacketMemberOnline(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CStringW name = packet->ReadUnicodeString();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    Unk_ChatMemberPtr member = chat->FindMemberByName(name);
    if (member.get() != 0) {
        member->m_state = 1;
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->OnGroupMemberOnline(oid, name);
    }
}
MS2_REPLACE_METHOD(0x14137FE40, CGroupChatManager, OnPacketMemberOnline, 372, 0xCEC78FAD);
// @0x14137ffc0
void CGroupChatManager::OnPacketMemberOffline(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CStringW name = packet->ReadUnicodeString();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    Unk_ChatMemberPtr member = chat->FindMemberByName(name);
    if (member.get() != 0) {
        member->m_state = 2;
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->OnGroupMemberOffline(oid, name);
    }
}
MS2_REPLACE_METHOD(0x14137FFC0, CGroupChatManager, OnPacketMemberOffline, 372, 0xE5740DDB);
// @0x141380140
void CGroupChatManager::OnPacketChatMessage(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CStringW first = packet->ReadUnicodeString();
    CStringW second = packet->ReadUnicodeString();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    CGroupChatMember* found = chat->FindMemberByName(first).get();
    if (found != 0) {
        if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
            ((class Unk_ChatUI*)GetState())->m_messenger->QueueTalkLog(oid, first, second);
    }
}
MS2_REPLACE_METHOD(0x141380140, CGroupChatManager, OnPacketChatMessage, 469, 0x39B109A7);
// @0x141380320
void CGroupChatManager::FUN_141380320(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CStringW name = packet->ReadUnicodeString();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    CGroupChatMember* found = chat->FindMemberByName(name).get();
    if (found != 0) {
        CGroupChatMember* again = chat->FindMemberByName(name).get();
        if (again != 0) {
            if (((class Unk_ChatUI*)GetState())->m_messenger != 0)
                ((class Unk_ChatUI*)GetState())->m_messenger->ReadItemLinks(oid, name, packet);
        }
    }
}
MS2_REPLACE_METHOD(0x141380320, CGroupChatManager, FUN_141380320, 557, 0x5B7B0A0D);
// @0x141380560
void CGroupChatManager::OnPacketMemberPicture(CInPacket* packet) {
    unsigned oid = packet->ReadInt32();
    CStringW name = packet->ReadUnicodeString();
    CStringW picture = packet->ReadUnicodeString();
    Unk_ChatPtrChat chat = FindChat(oid);
    if (chat == 0)
        return;
    Unk_ChatMemberPtr member = chat->FindMemberByName(name);
    if (member == 0)
        return;
    member->m_proxy.SetImage(FUN_14016a600(picture, 0));
    CString cached = FUN_141028be0(member->m_proxy.m_8, FUN_14016a600(picture, 0), 0, CString(""));
    if (!cached.IsEmpty()) {
        reinterpret_cast<Unk_ChatPictureSink*>(TSingleton<UIUGCEventDispatcher>::GetInstance())->vfunc_1(member->m_proxy.m_8, FUN_14016a600(picture, 0));
    }
}
MS2_REPLACE_METHOD(0x141380560, CGroupChatManager, OnPacketMemberPicture, 921, 0x2E2E4F06);
// @0x141380900
void CGroupChatManager::OnPacketResult(CInPacket* packet) {
    int flag = packet->ReadUInt8();
    int code = packet->ReadInt32();
    CStringW first = packet->ReadUnicodeString();
    CStringW second = packet->ReadUnicodeString();
    if (code == 3) {
        FUN_140d73bc0(0x815, 0, 0, CStringW(L""));
    } else if (code == 10) {
        ShowMessageBox(FormatStringId<CStringW>(0x818, second), 0, 0, CStringW(L""));
    } else if (code == 8) {
        ShowMessageBox(FormatStringId<CStringW>(0x819, second), 0, 0, CStringW(L""));
    } else if (code == 0xd) {
        ShowMessageBox(FormatStringId<CStringW>(0x29, second), 0, 0, CStringW(L""));
    }
}
MS2_REPLACE_METHOD(0x141380900, CGroupChatManager, OnPacketResult, 741, 0xFD651472);

// @0x141382a70
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);
