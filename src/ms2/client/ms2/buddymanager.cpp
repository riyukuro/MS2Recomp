// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Buddy collection and protocol handling.
// MS2-UNIT: client\ms2\buddymanager.cpp
// MS2-RANGE: 0x140ae2d20-0x140ae7940 .text$mn
// MS2-RANGE: 0x1400c6490-0x1400c6520 .text$di
// MS2-RANGE: 0x142ca02d0-0x142ca0330 .text$yd
// MS2-PIN: ??0Unk_BuddyRequest@@QEAA@XZ 0x140ae5c70
// MS2-PIN: ??1Unk_BuddyRequest@@QEAA@XZ 0x140ae5e60
// MS2-PIN: ?GetCount@?$CAtlList@V?$MS2Ptr@VCBuddy@@@@V?$CElementTraits@V?$MS2Ptr@VCBuddy@@@@@ATL@@@ATL@@QEBA_KXZ 0x140ae6560
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\buddymanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "buddymanager.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/uibuddyeventdispatcher.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/commonfiles/serverpacketdef.h"
#include "ms2/placeholder/ms2ptr_impl.h"   // C3: MS2Ptr<CBuddy> default ctor 0x140ae5c20, = 0x140ae5f40, AssignRaw 0x140ae5f80
static const CString s_buddyAgree("buddy_agree");
static const CString s_buddyDeny("buddy_deny");
static const CString s_buddyRequest("buddy_request");
struct Unk_BuddySettings { int unknown; bool autoReject; };
class Unk_BuddyOptions { public: Unk_BuddySettings& GetSettings() { return settings; } private:
    void* pad_0;
    void* pad_8;
    void* pad_10;
    void* pad_18; void* pad_20;
    void* pad_28;
    void* pad_30;
    void* pad_38;
    void* pad_40;
    void* pad_48;
    void* pad_50;
    void* pad_58;
    void* pad_60;
    void* pad_68;
    void* pad_70;
    void* pad_78;
    void* pad_80;
    void* pad_88;
    void* pad_90;
    void* pad_98;
    void* pad_a0;
    void* pad_a8;
    void* pad_b0;
    void* pad_b8;
    void* pad_c0;
    void* pad_c8;
    void* pad_d0;
    void* pad_d8;
    void* pad_e0;
    void* pad_e8;
    void* pad_f0;
    void* pad_f8;
    void* pad_100;
    void* pad_108;
    void* pad_110;
    void* pad_118;
    void* pad_120;
    void* pad_128;
    void* pad_130;
    void* pad_138;
    Unk_BuddySettings settings;
};
// @0x140ae2d20
CBuddyManager::CBuddyManager() {}
// @0x140ae2e10
CBuddyManager::~CBuddyManager() {}
class Unk_BuddyStream {
public:
    virtual void vfunc_0(); virtual unsigned char vfunc_1(); virtual void vfunc_2(); virtual unsigned vfunc_3(); virtual __int64 vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual CStringW vfunc_8();
};
class Unk_BuddyInput { public: virtual unsigned vfunc_0(); void FUN_140715280(unsigned); Unk_BuddyStream stream; };
class Unk_BuddyNotifications {
public:
    virtual void vfunc_0(); virtual void vfunc_1(__int64); virtual void vfunc_2(__int64); virtual void vfunc_3(__int64); virtual void vfunc_4(__int64,int); virtual void vfunc_5(__int64); virtual void vfunc_6(__int64); virtual void vfunc_7(__int64); virtual void vfunc_8(__int64); virtual void vfunc_9(__int64); virtual void vfunc_10(__int64,int); virtual void vfunc_11(__int64);
};
template <class T> CStringW FormatStringId(int nId, const T& arg);   // C3: was FUN_14052bd00
CStringW GetStringCommon(int);
CStringW BlockFormat(int);
template <class T> void Unk_AkoMessage(int,int,int,const T&);   // C3: was FUN_140961010

#ifdef MS2_GMS2
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);

template <class T> void Unk_AkoMessage(int nStringId, int nA, int nB, const T& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
#endif  // MS2_GMS2
void FUN_1412751b0(const CStringW&,int);
int PlaySystemSound(const CString&,const CString&);
void ShowMessageBox(CStringW,int,void*,CStringW);
#include "ms2/placeholder/uidialog.h"
#include "ms2/client/ms2/uiservice.h"
void WriteBuddyRequest(unsigned char* pRequest, COutputStream& out);   // C3: the request encoder (was Unk_BuddyRequest::WriteBuddyRequest)
class UICommunityDialog : public UIDialog { public: int GetTab(); void BuildBuddyList(int); };
class UICommunityQueryDialog : public UIDialog {};
class UIGameMenuDialog : public UIDialog { public: void FUN_141937e70(int); };   // C3: unit-local view
class UIGameMenuDialog* FindGameMenuDialog(int);   // C3: was FindGameMenuDialog
UICommunityDialog* FUN_140ae5990(int);
UICommunityQueryDialog* FUN_140ae5a30(int);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIGameMenuDialog*, FindGameMenuDialog, UIGameMenuDialog, int)
#endif  // MS2_GMS2

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UICommunityQueryDialog*, FUN_140ae5a30_x, UICommunityQueryDialog, int)
#define FUN_140ae5a30 FUN_140ae5a30_x
#endif  // MS2_GMS2
// @0x140ae2e90
void CBuddyManager::OnBuddy(Unk_BuddyInput& input) {
#ifndef MS2_GMS2
    unsigned position=input.vfunc_0();
    Unk_BuddyResponse response; reinterpret_cast<Unk_SPDB*>(&response)->ReadFrom(reinterpret_cast<Unk_SPDReader&>(input)); reinterpret_cast<CInPacket&>(input).SetOffset(position);
    Ptr buddy(0); int field=0; int channel=0;
    (&input.stream)->vfunc_1();
    switch(response.protocol) {
    case 15: FUN_140ae5190(); break;
    case 1: {
        unsigned count=(&input.stream)->vfunc_3();
        for(unsigned i=0;i<count;++i) { buddy.AssignRaw(new CBuddy); if(buddy.get()) { buddy->ReadFromPacket(input); AddBuddy(buddy); } }
        break;
    }
    case 8: case 9: {
        unsigned position=input.vfunc_0(); __int64 id=(&input.stream)->vfunc_4(); reinterpret_cast<CInPacket&>(input).SetOffset(position);
        buddy=FindById(id);
        if(buddy==0) {
            buddy.AssignRaw(new CBuddy);
            if(buddy.get()) {
                buddy->ReadFromPacket(input);
                if(response.protocol==9 && reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings().autoReject && buddy->FUN_1401cc5d0()) {
                    Unk_BuddyRequest request; request.protocol=4; request.id=id; SendBuddyRequest(request); return;
                }
                AddBuddy(buddy); buddy->SetIsNew(1);
            }
        } else { field=buddy->FUN_1401cc3e0(); channel=buddy->FUN_1401cc3a0(); buddy->ReadFromPacket(input); }
        break;
    }
    }
    switch(response.protocol) {
    case 2: if(response.result==0) Unk_AkoMessage<CStringW>(0x600,1,1,response.name); break;
    case 9:
        if(response.result==0) {
            if((buddy->flags>>1)&1) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_3(buddy->id); }
            else if(buddy->flags&1) { PlaySystemSound(s_buddyRequest,""); FUN_1412751b0(GetStringCommon(0x607),12 /*GMS2 0xb*/); Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_1(buddy->id); }
            else if((buddy->flags>>2)&1) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_4(buddy->id,0); }
        } break;
    case 8:
        if(buddy.get()) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_9(buddy->GetId()); }
        if(buddy->IsFriend() && (field!=buddy->FUN_1401cc3e0() || channel!=buddy->FUN_1401cc3a0())) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_10(buddy->GetId(),field); } break;
    case 7:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            if(buddy->FUN_1401cc660()) Unk_AkoMessage<CStringW>(0x602,1,1,buddy->name);
            else { CStringW message(L""); if(buddy->FUN_1401cc5d0()) message=FormatStringId<CStringW>(0x603,buddy->name); else message=FormatStringId<CStringW>(0x605,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/); }
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_5(buddy->id); RemoveBuddy(buddy);
        }} break;
    case 6:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            CStringW message=FormatStringId<CStringW>(0x606,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_6(buddy->id);
            __int64 id=buddy->FUN_1401cc230(); RemoveBuddy(buddy); Unk_BuddyNotifications* next=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); next->vfunc_7(id);
        }} break;
    case 3:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            buddy->flags&=~1u; buddy->SetIsNew(1); PlaySystemSound(s_buddyAgree,"");
            CStringW message=FormatStringId<CStringW>(0x5fd,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_3(buddy->id);
        }} break;
    case 4:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            PlaySystemSound(s_buddyDeny,""); CStringW message=FormatStringId<CStringW>(0x601,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_2(buddy->id); RemoveBuddy(buddy);
        }} break;
    case 5:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            buddy->flags|=4; buddy->SetIsNew(1); CStringW message=FormatStringId<CStringW>(0x5fe,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_4(buddy->id,1);
        }} break;
    case 11:
        buddy=FindById(response.id); if(buddy.get()) { buddy->flags&=~2u; buddy->SetIsNew(1); CStringW message=FormatStringId<CStringW>(0x5fd,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/); Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_3(buddy->id); } break;
    case 12:
        if(response.result==0) { CStringW message=FormatStringId<CStringW>(0x5fe,response.name); FUN_1412751b0(message,12 /*GMS2 0xb*/); } else if(response.result==10) Unk_AkoMessage<CStringW>(0x61b,1,1,response.name); break;
    case 13: {
        unsigned count=(&input.stream)->vfunc_3();
        for(unsigned i=0;i<count;++i) { CStringW message; CStringW name=(&input.stream)->vfunc_8(); CStringW action=(&input.stream)->vfunc_8(); __int64 id=(&input.stream)->vfunc_4();
#else   // MS2_GMS2
    CInPacket& packet=reinterpret_cast<CInPacket&>(input);
    unsigned position=packet.GetOffset();
    Unk_BuddyResponse response; reinterpret_cast<Unk_SPDB*>(&response)->ReadFrom(reinterpret_cast<Unk_SPDReader&>(input)); packet.SetOffset(position);
    Ptr buddy(0); int field=0; int channel=0;
    packet.ReadUInt8();
    switch(response.protocol) {
    case 15: FUN_140ae5190(); break;
    case 1: {
        unsigned count=packet.ReadInt32();
        for(unsigned i=0;i<count;++i) { buddy.AssignRaw(new CBuddy); if(buddy.get()) { buddy->ReadFromPacket(input); AddBuddy(buddy); } }
        break;
    }
    case 8: case 9: {
        position=packet.GetOffset(); __int64 id=packet.ReadInt64(); packet.SetOffset(position);
        buddy=FindById(id);
        if(buddy==0) {
            buddy.AssignRaw(new CBuddy);
            if(buddy.get()) {
                buddy->ReadFromPacket(input);
                if(response.protocol==9 && reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings().autoReject && buddy->FUN_1401cc5d0()) {
                    Unk_BuddyRequest request; request.protocol=4; request.id=id; SendBuddyRequest(request); return;
                }
                AddBuddy(buddy); buddy->SetIsNew(1);
            }
        } else { field=buddy->FUN_1401cc3e0(); channel=buddy->FUN_1401cc3a0(); buddy->ReadFromPacket(input); }
        break;
    }
    }
    switch(response.protocol) {
    case 2: if(response.result==0) Unk_AkoMessage<CStringW>(0x619,1,1,response.name); break;
    case 9:
        if(response.result==0) {
            if((buddy->flags>>1)&1) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_3(buddy->id); }
            else if(buddy->flags&1) { PlaySystemSound(s_buddyRequest,""); FUN_1412751b0(GetStringCommon(0x620),0xb); Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_1(buddy->id); }
            else if((buddy->flags>>2)&1) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_4(buddy->id,0); }
        } break;
    case 8:
        if(buddy.get()) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_9(buddy->GetId()); }
        if(buddy->IsFriend() && (field!=buddy->FUN_1401cc3e0() || channel!=buddy->FUN_1401cc3a0())) { Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_10(buddy->GetId(),field); } break;
    case 7:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            if(buddy->FUN_1401cc660()) Unk_AkoMessage<CStringW>(0x61b,1,1,buddy->name);
            else { CStringW message(L""); if(buddy->FUN_1401cc5d0()) message=FormatStringId<CStringW>(0x61c,buddy->name); else message=FormatStringId<CStringW>(0x61e,buddy->name); FUN_1412751b0(message,0xb); }
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_5(buddy->id); RemoveBuddy(buddy);
        }} break;
    case 6:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            CStringW message=FormatStringId<CStringW>(0x61f,buddy->name); FUN_1412751b0(message,0xb);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_6(buddy->id);
            __int64 id=buddy->FUN_1401cc230(); RemoveBuddy(buddy); Unk_BuddyNotifications* next=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); next->vfunc_7(id);
        }} break;
    case 3:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            buddy->flags&=~1u; buddy->SetIsNew(1); PlaySystemSound(s_buddyAgree,"");
            CStringW message=FormatStringId<CStringW>(0x616,buddy->name); FUN_1412751b0(message,0xb);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_3(buddy->id);
        }} break;
    case 4:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            PlaySystemSound(s_buddyDeny,""); CStringW message=FormatStringId<CStringW>(0x61a,buddy->name); FUN_1412751b0(message,0xb);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_2(buddy->id); RemoveBuddy(buddy);
        }} break;
    case 5:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) {
            buddy->flags|=4; buddy->SetIsNew(1); CStringW message=FormatStringId<CStringW>(0x617,buddy->name); FUN_1412751b0(message,0xb);
            Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_4(buddy->id,1);
        }} break;
    case 11:
        buddy=FindById(response.id); if(buddy.get()) { buddy->flags&=~2u; buddy->SetIsNew(1); CStringW message=FormatStringId<CStringW>(0x616,buddy->name); FUN_1412751b0(message,0xb); Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_3(buddy->id); } break;
    case 12:
        if(response.result==0) { CStringW message=FormatStringId<CStringW>(0x617,response.name); FUN_1412751b0(message,0xb); } else if(response.result==10) Unk_AkoMessage<CStringW>(0x633,1,1,response.name); break;
    case 13: {
        unsigned count=packet.ReadInt32();
        for(unsigned i=0;i<count;++i) { CStringW message; CStringW name=packet.ReadUnicodeString(); CStringW action=packet.ReadUnicodeString(); __int64 id=packet.ReadInt64();
#endif  // !MS2_GMS2
            if(operator==(action, "approved")) { buddy=FindByName(name); if(buddy.get()) buddy->SetIsNew(1); message=FormatStringId<CStringW>(0x5fd,name); }
            else if(operator==(action, "declined")) message=FormatStringId<CStringW>(0x602,name);
            else if(operator==(action, "removed")) message=FormatStringId<CStringW>(0x605,name);
            FUN_1412751b0(message,12 /*GMS2 0xb*/);
        } break;
    }
    case 14: { CStringW message; switch(response.flag) { case 0:message=FormatStringId<CStringW>(0x608,response.name);break; case 1:message=FormatStringId<CStringW>(0x609,response.name);break; } FUN_1412751b0(message,12 /*GMS2 0xb*/); } break;
    case 10:
        buddy=FindById(response.id); if(response.result==0) { Unk_AkoMessage<CStringW>(0x5ff,1,1,response.name); if(buddy.get()) { buddy->memo=response.memo; Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_11(buddy->id); } } break;
    case 17:
        if(response.result==0) { buddy=FindById(response.id); if(buddy.get()) { CStringW message=FormatStringId<CStringW>(0x604,buddy->name); FUN_1412751b0(message,12 /*GMS2 0xb*/); Unk_BuddyNotifications* events=reinterpret_cast<Unk_BuddyNotifications*>(TSingleton<UIBuddyEventDispatcher>::GetInstance()); events->vfunc_8(buddy->id); RemoveBuddy(buddy); } } break;
    case 18: {
        UICommunityQueryDialog* query=FUN_140ae5a30(0x4e4e); if(query && !query->vfunc_55()) query->vfunc_67();
        UICommunityDialog* community=FUN_140ae5990(0x4e4d); if(community) community->BuildBuddyList(community->GetTab());
        ShowMessageBox(BlockFormat(0x8ba),0,0,L""); break;
    }
    case 20: SendBuddyMode20(); break;
    }
    UIGameMenuDialog* popup=FindGameMenuDialog(0x4e28); if(popup && !popup->vfunc_55()) popup->FUN_141937e70(response.protocol);
}

// @0x140ae4820
void CBuddyManager::SendBuddyRequest(Unk_BuddyRequest& request) { COutPacket packet(static_cast<int>(SendOp::Buddy),0); WriteBuddyRequest(reinterpret_cast<unsigned char*>(&request), packet); FUN_140710590(packet); }
MS2_REPLACE_METHOD(0x140AE4820, CBuddyManager, SendBuddyRequest, 83, 0x6E66E430);
// @0x140ae4880
CBuddyManager::Ptr CBuddyManager::FindByAccount(__int64 key) { if(Unk_LockGuard guard=lock) { __assume(0); } else { Ptr p; accounts.Lookup(key,p); return p; } }
// @0x140ae4950
CBuddyManager::Ptr CBuddyManager::FindByName(const CStringW& name) {{
    if(Unk_LockGuard guard=lock) { __assume(0); } else { Ptr p;
        for(POSITION pos=list.GetHeadPosition();pos;list.GetNext(pos)) { p=list.GetAt(pos); if(p->name.CompareNoCase(name)==0) return p; }
        return Ptr(0);
    }
}}
// @0x140ae4ad0
CBuddyManager::Ptr CBuddyManager::GetNewestBuddy() { if(Unk_LockGuard guard=lock) { __assume(0); } else { return list.GetTail();} }
// @0x140ae4b70
CBuddyManager::Ptr CBuddyManager::FindById(__int64 key) { if(Unk_LockGuard guard=lock) { __assume(0); } else { Ptr p; ids.Lookup(key,p); return p; } }
// @0x140ae4c30
CBuddyManager::Ptr CBuddyManager::FindBuddy(__int64 id,__int64 account,const CStringW& name) {
    Ptr p=FindById(id); if(p==0) { p=FindByAccount(account); if(p==0) p=FindByName(name); } return p;
}
MS2_REPLACE_METHOD(0x140AE4C30, CBuddyManager, FindBuddy, 302, 0x784E1087);
// @0x140ae4d70
bool CBuddyManager::FUN_140ae4d70(__int64 account) { { Ptr p=FindByAccount(account); if(p.get() && p->IsFriend()) return true; } return false; }
MS2_REPLACE_METHOD(0x140AE4D70, CBuddyManager, FUN_140ae4d70, 120, 0x328D9A99);
// @0x140ae4df0
void CBuddyManager::GetAllBuddies(ATL::CAtlArray<Ptr>& out) {
    if(Unk_LockGuard guard=lock) {} else { Ptr p; for(POSITION pos=list.GetHeadPosition();pos;list.GetNext(pos)) { p=list.GetAt(pos); out.Add(p); } }
}
MS2_REPLACE_METHOD(0x140AE4DF0, CBuddyManager, GetAllBuddies, 210, 0xDAE8B35A);
// @0x140ae4ed0
unsigned CBuddyManager::GetBuddyCount() { if(Unk_LockGuard guard=lock) { __assume(0); } else { return static_cast<unsigned>(list.GetCount());} }
// @0x140ae4f50
int CBuddyManager::FUN_140ae4f50() { int count=0; { if(Unk_LockGuard guard=lock) {} else { Ptr p; for(POSITION pos=list.GetHeadPosition();pos;list.GetNext(pos)) { p=list.GetAt(pos); if((p.get()?true:false) && p->IsOnline()) ++count; } } } return count; }
MS2_REPLACE_METHOD(0x140AE4F50, CBuddyManager, FUN_140ae4f50, 273, 0xD93331C5);
// @0x140ae5070
int CBuddyManager::FUN_140ae5070() { int count=0; { if(Unk_LockGuard guard=lock) {} else { Ptr p; for(POSITION pos=list.GetHeadPosition();pos;list.GetNext(pos)) { p=list.GetAt(pos); if((p.get()?true:false) && p->FUN_1401cc5d0()) ++count; } } } return count; }
MS2_REPLACE_METHOD(0x140AE5070, CBuddyManager, FUN_140ae5070, 273, 0x235EB834);
// @0x140ae5190
void CBuddyManager::FUN_140ae5190() { ClearBuddies(); }
MS2_REPLACE_METHOD(0x140AE5190, CBuddyManager, FUN_140ae5190, 24, 0x2B25CE44);
// @0x140ae51b0
unsigned CBuddyManager::FUN_140ae51b0(__int64 account) { Ptr p=FindByAccount(account); if(p.get()) return (p->flags>>2)&1; return 0; }
MS2_REPLACE_METHOD(0x140AE51B0, CBuddyManager, FUN_140ae51b0, 128, 0xB4C2B217);
// @0x140ae5240
unsigned CBuddyManager::FUN_140ae5240(const CStringW& name) { Ptr p=FindByName(name); if(p.get()) return (p->flags>>2)&1; return 0; }
MS2_REPLACE_METHOD(0x140AE5240, CBuddyManager, FUN_140ae5240, 128, 0xC030A7B8);
// @0x140ae52d0
int CBuddyManager::FUN_140ae52d0(int field,int channel) { { if(Unk_LockGuard guard=lock) {} else { Ptr p; for(POSITION pos=list.GetHeadPosition();pos;list.GetNext(pos)) { p=list.GetAt(pos); if(!p) continue; if(p->FUN_1401cc3e0()==field && p->FUN_1401cc3a0()==channel) return 1; } } } return 0; }
MS2_REPLACE_METHOD(0x140AE52D0, CBuddyManager, FUN_140ae52d0, 310, 0x55F6200B);
// @0x140ae5410
int CBuddyManager::FUN_140ae5410(CStringW name) { { if(Unk_LockGuard guard=lock) {} else { Ptr p; for(POSITION pos=list.GetHeadPosition();pos;list.GetNext(pos)) { p=list.GetAt(pos); if(!p) continue; if(p->GetHomeName()==name) return 1; } } } return 0; }
MS2_REPLACE_METHOD(0x140AE5410, CBuddyManager, FUN_140ae5410, 379, 0xD246D2B4);
// @0x140ae55a0
void CBuddyManager::SendBuddyMode20() { COutPacket packet(static_cast<int>(SendOp::Buddy),0); packet.Encode1(20); int reject=reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings().autoReject?1:0; packet.Encode4(reject); FUN_140710590(packet); }
MS2_REPLACE_METHOD(0x140AE55A0, CBuddyManager, SendBuddyMode20, 136, 0x33CF1841);
// @0x140ae5630
void CBuddyManager::AddBuddy(Ptr p) { if(Unk_LockGuard guard=lock) {} else { if(ids.Lookup(p->id)) return; POSITION pos=list.AddTail(p); p->position=pos; ids.SetAt(p->id,p); accounts.SetAt(p->account,p); } }
MS2_REPLACE_METHOD(0x140AE5630, CBuddyManager, AddBuddy, 268, 0x737F3292);
// @0x140ae5750
void CBuddyManager::RemoveBuddyById(__int64 id) { if(Unk_LockGuard guard=lock) {} else { Ptr pBuddy; ids.Lookup(id,pBuddy); MS2_ASSERT_AT(102,pBuddy); if(pBuddy.get()) RemoveBuddy(pBuddy); } }
MS2_REPLACE_METHOD(0x140AE5750, CBuddyManager, RemoveBuddyById, 237, 0x8966D4E2);
// @0x140ae5850
void CBuddyManager::RemoveBuddy(Ptr p) { if(Unk_LockGuard guard=lock) {} else { list.RemoveAt(p->position); ids.RemoveKey(p->id); accounts.RemoveKey(p->account); } }
MS2_REPLACE_METHOD(0x140AE5850, CBuddyManager, RemoveBuddy, 178, 0xE4E576ED);
// @0x140ae5910
void CBuddyManager::ClearBuddies() { if(Unk_LockGuard guard=lock) {} else { list.RemoveAll(); ids.RemoveAll(); accounts.RemoveAll(); } }
MS2_REPLACE_METHOD(0x140AE5910, CBuddyManager, ClearBuddies, 128, 0x25C639A2);

class Unk_BuddyUIManager { public: };
// @0x140ae5990
UICommunityDialog* FUN_140ae5990(int id) { if(reinterpret_cast<Unk_BuddyUIManager*>(TSingleton<CUIService>::GetInstance())) { MS2Ptr<UIObject> p=TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)id); if(p.get()) return dynamic_cast<UICommunityDialog*>(p.operator->()); } return 0; }

#ifdef MS2_GMS2
#undef FUN_140ae5a30
#endif  // MS2_GMS2
// @0x140ae5a30
UICommunityQueryDialog* FUN_140ae5a30(int id) { if(reinterpret_cast<Unk_BuddyUIManager*>(TSingleton<CUIService>::GetInstance())) { MS2Ptr<UIObject> p=TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)id); if(p.get()) return dynamic_cast<UICommunityQueryDialog*>(p.operator->()); } return 0; }

#ifdef MS2_GMS2
#define FUN_140ae5a30 FUN_140ae5a30_x
#endif  // MS2_GMS2
