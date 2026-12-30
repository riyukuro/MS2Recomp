// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CGuildManager: guild requests and packet handlers.
// MS2-UNIT: client\ms2\guildmanager.cpp
// MS2-RANGE: 0x1413b5a10-0x1413d3000 .text$mn
// MS2-RANGE: 0x1400f4800-0x1400f4b40 .text$di
// MS2-RANGE: 0x142cb1280-0x142cb1430 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0VCGuildManager@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVCGuildManager@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x1413c8480 ; unique
// MS2-PIN: ??$?8PEAVCGuildManager@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1413c8640 ; prop
// MS2-PIN: ??$?8PEAVCGuildManager@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1413c86b0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1413cba30 ; unique
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCGuildMember@@@@QEAAAEAV1@PEAVCGuildMember@@@Z 0x1413cc9b0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCGuildMember@@@@QEBA_NPEAVCGuildMember@@@Z 0x1413cca70
// MS2-PIN: ??8?$MS2Ptr@VCGuildSkill@@@@QEBA_NPEAVCGuildSkill@@@Z 0x1413ccab0
// MS2-PIN: ??8?$MS2Ptr@VCGuildCustomEvent@@@@QEBA_NPEAVCGuildCustomEvent@@@Z 0x1413ccaf0
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1413d1ec0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1413d1f20 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1413d25a0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1413d25d0 ; unique
// MS2-PIN: ??$Call@VCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1413d2610 ; unique
// MS2-PIN: ??$Call@VCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1413d2650 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1413d2690 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCGuildManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1413d26f0 ; unique
// MS2-PIN: ?pop_back@?$deque@V?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@V?$allocator@V?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@@std@@@std@@QEAAXXZ 0x1413d29d0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_7CGuildManager@@6B?$TSingleton@VCGuildManager@@@@@ 0x142f0a5d8
// MS2-PIN: ??__EkENTITY_INVALID@egf@@YAXXZ 0x1400f4980
// MS2-PIN: ?pop_back@?$deque@V?$MS2Ptr@VCGuildPVPHistoryData@@@@V?$allocator@V?$MS2Ptr@VCGuildPVPHistoryData@@@@@std@@@std@@QEAAXXZ 0x1413d28f0
// MS2-PIN: ?pop_front@?$deque@V?$MS2Ptr@VCGuildPVPHistoryData@@@@V?$allocator@V?$MS2Ptr@VCGuildPVPHistoryData@@@@@std@@@std@@QEAAXXZ 0x1413d2ab0
// MS2-PIN: ??$destroy@V?$MS2Ptr@VCGuildPVPHistoryData@@@@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCGuildPVPHistoryData@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VCGuildPVPHistoryData@@@@@1@QEAV?$MS2Ptr@VCGuildPVPHistoryData@@@@@Z 0x1413cb670
// MS2-PIN: ??$destroy@V?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@@1@QEAV?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@@Z 0x1413cb690
// MS2-PIN: ??1?$MS2Ptr@VCGuildPVPHistoryData@@@@QEAA@XZ 0x1413cc6a0
// MS2-PIN: ??1?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@QEAA@XZ 0x1413cc6d0
// MS2-PIN: ??_G?$MS2Ptr@VCGuildPVPHistoryData@@@@QEAAPEAXI@Z 0x1413cd620
// MS2-PIN: ??_G?$MS2Ptr@VCGuildPVPSeasonHistoryData@@@@QEAAPEAXI@Z 0x1413cd660
// MS2-PIN: ?get@?$MS2Ptr@UGuildNpc@CGuildXmlData@@@@QEBAPEAUGuildNpc@CGuildXmlData@@XZ 0x1413cce40
// MS2-PIN: ??0?$MS2Ptr@VCGuildMember@@@@QEAA@AEBV0@@Z 0x1404ec5b0
// MS2-PIN: ??0?$MS2Ptr@VCGuildMember@@@@QEAA@H@Z 0x1404ec5f0
// MS2-PIN: ??0?$MS2Ptr@VCGuildMember@@@@QEAA@$$QEAV0@@Z 0x1404ec580
#define NOMINMAX
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\guildmanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#include <atlcoll.h>
// The packet dispatcher has the destructor of a message's arguments in place too.
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CStringW>::~CAtlArray
#endif  // MS2_GMS2
#include "guildmanager.h"
#include "pcbase.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/stringidinterface.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/uidialog.h"
#include "interactobject.h"
#include "worldservice.h"
#include "ms2/client/ms2/fielddatacli.h"   // CFieldDataCli (WorldService::FUN_141bd30a0)
#include "ms2/commonfiles/itemgift.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/client/ms2/uigamemenudialog.h"
#include "ms2/placeholder/coptimizer.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/additionalclilist.h"  // C3: AdditionalCliList::FUN_14096fe60

// Initializers retained in the .text$di range, in original order (names invented). The range after
// 0x1400f4b40 belongs to the next object (HardwareInstancingService message handlers).
static CStringW s_strGuildArenaJoin(L"guildArenaJoin");                        // @0x1400f4800
static CStringW s_strGuildInvite(L"guildinvite");                              // @0x1400f4830
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/statemanager_statics.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/uiguilddialog.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/ccashcallmanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/pvpinfo.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/placeholder/cguildxmldata.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/commonfiles/achievedata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#undef MS2_STATICS_A_BEFORE_CONDITION
// the sound / effect keys of the guild notices
static CString s_strSystemGuildInvitation = "System_GuildInvitation";         // @0x1400f49f0
static CString s_strPcGuildMake = "PC_GuildMake";                              // @0x1400f4a20
static CString s_strGuildBattleApply = "guildBattle_Apply";                    // @0x1400f4a50
static CString s_strGuildBattleMatchingFail = "guildBattle_MatchingFail";      // @0x1400f4a80
static CString s_strGuildBattleMatchingSuccess = "guildBattle_MatchingSuccess";   // @0x1400f4ab0
static CString s_strGuildBattleMatchingNotice = "system_notice_GuildBattleMatching01";   // @0x1400f4ae0
static CString s_strPcInviteSuccess = "PC_InviteSuccess";                      // @0x1400f4b10

// ---- callees in other units (names inferred) ----

class UIGameMenuDialog* FindGameMenuDialog(int);   // C3: was FindGameMenuDialog
void* FindGuildDialog(int);   // C3: was FindGuildDialog
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
// Ban-word filter behind the string table manager.
// Game event bonus (guild donation bonus rate in 1/10000).
class Unk_GuildGameEventMgr : public CGameEventValueManager {
public:
    int GetBonusRateScale() { return 10000; }                  // the bonus rate scale
};
// Party/field recall gate.
extern __int64 DAT_143ab2898;   // the local character's meso
extern int DAT_143ab2870;       // the local character's current map id
// The housing service, looked up from its registry cell.
// CubeMapInformationService: the real header (B22 removed the Unk_BuddyHandle / Unk_1401cd100 clash).
#include "ms2/client/ms2/cubemapinformationservice_3.h"   // B22 follow-up: was a local member view (the Unk_BuddyHandle clash is gone)
class CubeMapInformationService;
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* p);
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();
template <> efd::SmartPointer<CubeMapInformationService>::operator CubeMapInformationService*() const;
template <> CubeMapInformationService* efd::SmartPointer<CubeMapInformationService>::operator->() const;
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 (*(char*)&egf::g_bapiContext)          // C3: was extern char DAT_143b059e8
// Content switches (feature ids).
MS2Ptr<CItemData> FUN_14053f870(int itemId);
void ShowMessageBox(CStringW text, int type, void* data, CStringW tag);
class Unk_AkoMyPC;
template <> Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source);   // C3: was FUN_1409613d0
void FUN_140d73ff0(CStringW text);
extern __int64 DAT_143ab2828;                       // the local character id
extern __int64 DAT_143ad9140;                       // the character the guild notice was last shown to
extern int DAT_143aaef18;                           // the current guild season id
// The open UI dialog of an id, cast to its class.
template <class T> T /*GMS2 __forceinline T*/* Unk_GuildFindDialog(int id)
{
    if (TSingleton<CUIService>::GetInstance()) {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)id);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

#ifdef MS2_GMS2
template <class T> static __forceinline T* gms2_FindDialog(int id)
{
    if (TSingleton<CUIService>::GetInstance()) {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)id);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}
// The packet dispatcher has this destructor in place at each of its handlers.
template<> __forceinline void MS2Ptr<CGuildJoinRequestForGuild>::Release()
{
    if (m_p)
    {
        ReleaseImpl(0);
        m_p = 0;
    }
}
template<> __forceinline MS2Ptr<CGuildJoinRequestForGuild>::~MS2Ptr() { Release(); }
#endif  // MS2_GMS2
class UIGuildHouseUpgradeDialog : public UIDialog { public: void FUN_140e39da0(); };
class UIPvPGuildTeamResultDialog : public UIDialog { public: void SetVsGameResult(CInPacket* packet); };
CStringW FUN_140a2fcd0(__int64 begin, __int64 end);
bool IsEqualNoCase(const CStringW& left, const CStringW& right);   // the names are equal
CStringW BlockFormat(int id);
#include "ms2/placeholder/blockformat.h"   // BlockFormat<...> over FUN_14028dee0 (commonutil.cpp)
//
#include "ms2/placeholder/formatstringid.h"
class Unk_GFRecord { public: void FUN_1404c5be0(CInputStream* in); };   // C3: the guild history record reader's signature (0x1404c5be0)
CStringW FUN_140763e10(int value);                   // the number with digit grouping
bool FUN_14028d780(unsigned char c);
void FUN_1404ec5b0(Unk_GuildRef* out, const MS2Ptr<CGuildMember>& member);   // MS2Ptr<CGuildMember> copy into raw storage
__int64 GetServerTime();                                    // the server time
CStringW GetStringCommon(int id);
CStringW FUN_14083bab0(const CMsTime& time, CStringW separator);
CStringW FUN_140d2d8a0(int achieveId, int grade, CStringW text, CStringW date);
// Client options (+5: refuse guild invitations).
struct Unk_GuildClientOptions { bool m_flags[5]; bool m_refuseGuildInvite; };
class Unk_GuildOptionsMgr;
class Unk_BuddyOptions   // C3: member view for the former free stand-ins
{
public:
    struct Unk_BuddySettings& GetSettings();
};
struct Unk_GuildBattleOptions { bool m_promptArenaJoin; };
// C3: the Unk_QnState view is gone (CGameOption::FUN_140c9b8b0, cgameoption.h)
//
//
//
//
// The local player's busy state (a pending party/trade request); see partymanager.cpp.
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW text, int type);
void FUN_1412752d0(const CStringW& text, int type);
MS2Ptr<CMsgBoxData> CreateMessageBox(int type, CStringW text, void* listener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
int DaysToSeconds(int days);
CStringW GetStringCommon(int id);
CStringW GetStringCommonByKey(const CStringW& key);
void FUN_1412751b0(const CStringW& text, int type);
void ShowSystemNotice(const CStringW& text, int type, int flag);
void FUN_141275260(int id, int type, int flag);
int PlaySystemSound(const CString& name, const CString& arg);
void FUN_140d73bc0(int id, int a, void* b, CStringW text);
int CheckName(const CStringW& name, bool kind, CStringW& message);
int IsNotRecentDayChange(__int64 time);
bool SendPacketThrottled(COutPacket* packet, int key, int delay);
__int64 GetServerTime();
// CGuildInfo containers reached through the guild chunk's COMDATs (see guilddef_1.cpp).
typedef ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>> GuildMemberTree;


// @0x1413b5a10
CGuildManager::CGuildManager()
{
    m_invite = 0;
    m_lastPvpHistoryId = 0;
    m_noticeAttendance = true;
    m_3e0 = false;
    m_400 = false;
    m_nextRefreshTime = 0;
    m_targetGuildId = 0;
    m_targetGuildName = L"";
    m_468 = 0;
    NotifySystem::GetInstance()->RegisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &CGuildManager::FUN_1413bd5c0));
}

// @0x1413b5ca0
CGuildManager::~CGuildManager()
{
    m_invite = 0;
    NotifySystem::GetInstance()->UnregisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &CGuildManager::FUN_1413bd5c0));
}

// @0x1413b5e80
void CGuildManager::FUN_1413b5e80()
{
    if (!IsInGuild()) return;
    if (m_noticeAttendance) {
        if (CGameRule::GetInstance()->IsGuildChampionshipOpen()) {
            ShowSystemNotice(GetStringCommon(0x3c4), 4, 1);
            m_noticeAttendance = false;
        }
    }
    if (IsNotRecentDayChange(m_nextRefreshTime) != 0) {
        if (UIGameMenuDialog* dialog = FindGameMenuDialog(0x4e28))
            dialog->FUN_1419381c0();
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->UpdateAttendBackground();
        m_nextRefreshTime = GetServerTime();
    }
}
MS2_REPLACE_METHOD(0x1413B5E80, CGuildManager, FUN_1413b5e80, 257, 0x8AC759C9);

// @0x1413b5f90
void CGuildManager::FUN_1413b5f90()
{
    if (!IsInGuild()) return;
    if (Unk_LockGuard guard = lock) {} else {
        for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
            MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
            if (member.get() != 0)
                reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        }
    }
    Reset();
    m_lastPvpHistoryId = 0;
    m_pvpHistory.clear();
    m_pvpSeasonHistory.clear();
    m_3e0 = false;
    m_400 = false;
    m_nextRefreshTime = 0;
}
MS2_REPLACE_METHOD(0x1413B5F90, CGuildManager, FUN_1413b5f90, 369, 0x6E224306);

// @0x1413b6110
void CGuildManager::ClearGuildInvite()
{
    if (m_invite == 0) return;
    m_invite = 0;
}
MS2_REPLACE_METHOD(0x1413B6110, CGuildManager, ClearGuildInvite, 65, 0x1957DBAA);

// @0x1413b6160
int CGuildManager::IsInGuild()
{
    if ((unsigned __int64)GetGuildId() > 0) return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1413B6160, CGuildManager, IsInGuild, 45, 0x88A95C3B);

// @0x1413b61a0
int CGuildManager::HasGuildInvite()
{
    if ((unsigned __int64)GetGuildId() > 0) return 0;
    if (m_invite == 0) return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1413B61A0, CGuildManager, HasGuildInvite, 77, 0x457B72EB);

// @0x1413b6200
MS2Ptr<CGuildMember> CGuildManager::FindMemberByCharacterId(__int64 characterId)
{
    MS2Ptr<CGuildMember> found(0);
    if (Unk_LockGuard guard = lock) {} else {
        for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
            MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
            if ((member.get() ? true : false) && member->data.f08 == characterId) {
                found = member;
                break;
            }
        }
    }
    return found;
}
MS2_REPLACE_METHOD(0x1413B6200, CGuildManager, FindMemberByCharacterId, 350, 0x4A61614B);

// @0x1413b6370
void CGuildManager::FUN_1413b6370(CInPacket& packet)
{
    int type = packet.ReadUInt8();
    switch (type) {
    case 0: return OnPacketGuildInfo(packet);
    case 1: return OnPacketCreateGuild(packet);
    case 2: return FUN_1413bda00(packet);
    case 3: return FUN_1413bdaf0(packet);
    case 4: return FUN_1413bdbb0(packet);
    case 5: return OnPacketInviteResult(packet);
    case 6: return FUN_1413be150(packet);
    case 7: return FUN_1413be350(packet);
    case 8: return FUN_1413be400(packet);
    case 9: return FUN_1413be460(packet);
    case 0xb: return FUN_1413be670(packet);
    case 0xa: return FUN_1413be7e0(packet);
    case 0xc: return OnPacketMemberRenamed(packet);
    case 0xe: return FUN_1413beb10(packet);
    case 0xf: return OnPacketAttendComplete(packet);
    case 0x71 /*GMS2 0x6e*/: return OnPacketMyDonation(packet);
    case 0x3f /*GMS2 0x3d*/: return FUN_1413bee70(packet);
    case 0x40 /*GMS2 0x3e*/: return FUN_1413beed0(packet);
    case 0x41 /*GMS2 0x3f*/: return FUN_1413beff0(packet);
    case 0x42 /*GMS2 0x40*/: return OnPacketExpandCapacity(packet);
    case 0x43 /*GMS2 0x41*/: return OnPacketGradeChanged(packet);
    case 0x44 /*GMS2 0x42*/: return FUN_1413bf2a0(packet);
    case 0x5a /*GMS2 0x58*/: return FUN_1413bf340(packet);
    case 0x5b /*GMS2 0x59*/: return FUN_1413bf540(packet);
    case 0x61 /*GMS2 0x5f*/: return OnPacketGainExpFund(packet);
    case 0x63 /*GMS2 0x60*/: return OnPacketOpenEvent(packet);
    case 0x12: return OnPacketMemberJoined(packet);
    case 0x13: return OnPacketMemberLeft(packet);
    case 0x14: return OnPacketMemberExpelled(packet);
    case 0x21: return FUN_1413c0250(packet);
    case 0x17: return FUN_1413c0430(packet);
    case 0x18: return FUN_1413c0630(packet);
    case 0x15: return OnPacketMemberGradeChanged(packet);
    case 0x16: return OnPacketSetMemberMessage(packet);
    case 0x24: return OnPacketMemberContribution(packet);
    case 0x25: return OnPacketMemberRaidCount(packet);
    case 0x19: return OnPacketMasterChanged(packet);
    case 0x1a: return OnPacketNoticeChanged(packet);
    case 0x1b: return FUN_1413c15b0(packet);
    case 0x22: return OnPacketGuildRenamed(packet);
    case 0x1c: return FUN_1413c1840(packet);
    case 0x1d: return OnPacketGradeUpdated(packet);
    case 0x1e: return FUN_1413c1c50(packet);
    case 0x20: return FUN_1413c1d30(packet);
    case 0x1f: return OnPacketMemberDataChanged(packet);
    case 0x27: return FUN_1413c2860(packet);
    case 0x28: return FUN_1413c28e0(packet);
    case 0x29: return FUN_1413c2c60(packet);
    case 0x2a: return OnPacketBattleResult(packet);
    case 0x2b: return OnPacketBattleApplied(packet);
    case 0x2c: return OnPacketGuildBattleNotice(packet);
    case 0x6b /*GMS2 0x68*/: return FUN_1413c3110(packet);
    case 0x32 /*GMS2 0x31*/: return OnPacketGuildExp(packet);
    case 0x33 /*GMS2 0x32*/: return FUN_1413c4b60(packet);
#ifndef MS2_GMS2
    case 0x34: return FUN_1413c4bd0(packet);
#endif  // !MS2_GMS2
    case 0x36 /*GMS2 0x34*/: return FUN_1413c3170(packet);
    case 0x37 /*GMS2 0x35*/: return FUN_1413c3460(packet);
    case 0x38 /*GMS2 0x36*/: return FUN_1413c3780(packet);
    case 0x39 /*GMS2 0x37*/: return FUN_1413c39e0(packet);
    case 0x3a /*GMS2 0x38*/: return FUN_1413c3c40(packet);
    case 0x6e /*GMS2 0x6b*/: return FUN_1413c3e50(packet);
    case 0x3b /*GMS2 0x39*/: return FUN_1413c3ef0(packet);
    case 0x3d /*GMS2 0x3b*/: OnPacketWeeklyContributionReset(packet);
    case 0x3e /*GMS2 0x3c*/: FUN_1413c4300(packet);
    case 0x76 /*GMS2 0x73*/: return OnPacketVsGameTicket(packet);
    case 0x75 /*GMS2 0x72*/: return OnPacketVsGameMatchCanceled(packet);
    case 0x77 /*GMS2 0x74*/: return FUN_1413c45e0(packet);
    case 0x7a /*GMS2 0x77*/: return FUN_1413c4870(packet);
    case 0x7b /*GMS2 0x78*/: return OnPacketVsGameReward(packet);
    case 0x4c /*GMS2 0x4a*/: return OnPacketExpelledOfflineMembers(packet);
    case 0x47 /*GMS2 0x45*/: return FUN_1413c4dd0(packet);
    case 0x4f /*GMS2 0x4d*/: return FUN_1413c4e20(packet);
    case 0x50 /*GMS2 0x4e*/: return OnRemainTimeNotice(packet);
    case 0x4d /*GMS2 0x4b*/: return FUN_1413c7700(packet);
    case 0x4e /*GMS2 0x4c*/: return FUN_1413c7810(packet);
    case 0x23: return OnPacketMemberAchievement(packet);
    case 0x26: return FUN_1413c23d0(packet);
    case 0x35 /*GMS2 0x33*/: return FUN_1413c2590(packet);
    case 0x4a /*GMS2 0x48*/: return OnPacketPvpHistory(packet);
    case 0x4b /*GMS2 0x49*/: return OnPacketPvpSeasonHistory(packet);
    case 0x52 /*GMS2 0x50*/: return FUN_1413c5360(packet);
    case 0x53 /*GMS2 0x51*/: return FUN_1413c5440(packet);
    case 0x54 /*GMS2 0x52*/: return OnPacketJoinRequestAnswer(packet);
    case 0x55 /*GMS2 0x53*/: return OnPacketJoinRequestsForGuild(packet);
    case 0x56 /*GMS2 0x54*/: return FUN_1413c5840(packet);
    case 0x57 /*GMS2 0x55*/: return OnPacketSearchResults(packet);
    case 0x6d /*GMS2 0x6a*/: return OnPacketStorageGiftResult(packet);
    case 0x70 /*GMS2 0x6d*/: return OnPacketStorageHistory(packet);
    case 0x30: return OnPacketMyJoinRequestRemoved(packet);
    case 0x2f: return FUN_1413c6180(packet);
    case 0x2d: return OnPacketJoinRequestReceived(packet);
    case 0x2e: return OnPacketJoinRequestWithdrawn(packet);
    default:
        MS2_ASSERT_AT(0xeb, FALSE);
    }
}
MS2_REPLACE_METHOD(0x1413B6370, CGuildManager, FUN_1413b6370, 1949, 0xBACC3F7D);

// pc->vfunc_78() returns the level as unsigned short in the exe (movzx); pcbase.h declares int, hence the cast.
// @0x1413b6d10
bool CGuildManager::FUN_1413b6d10(CStringW name)
{
    if (IsInGuild() == 1) return false;
    if (HasGuildInvite() == 1) return false;
    int minLength = *GetClientConstants()->GuildNameLengthMin.Get();
    if (name.GetLength() < minLength) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_invalide_create_name"), 1, 1);
        return false;
    }
    if (CBanTextChecker* banWord = CommonString::GetInstance()->GetChecker()) {
        CStringW message;
        if (banWord->CheckGuildName(name, message) != 0) {
            ShowSystemNotice(message, 1, 1);
            return false;
        }
    }
    PCBase* pc = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pc == 0) return false;
#ifndef MS2_GMS2
    if ((unsigned short)pc->vfunc_78() <= *GetClientConstants()->GuildCreateMinLevel.Get()) {
#else   // MS2_GMS2
    const int& minLevel = *GetClientConstants()->GuildCreateMinLevel.Get();
    if ((unsigned short)pc->vfunc_78() <= minLevel) {
#endif  // !MS2_GMS2
        ShowGuildError(1, 0x13, 0);
        return false;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(1);
    packet.WriteUnicodeString(name);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413B6D10, CGuildManager, FUN_1413b6d10, 763, 0x714A659F);

// @0x1413b7020
bool CGuildManager::SendGuildMode2()
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return false;
    if (!IsInGuild()) return false;
    if (GetMemberCount() > 1) {
        FUN_140d73bc0(0x40e, 0, 0, L"");
        return false;
    }
    if (!IsMaster(myName)) return false;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(2);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413B7020, CGuildManager, SendGuildMode2, 395, 0x358783A5);

// @0x1413b71c0
bool CGuildManager::FUN_1413b71c0(CStringW name)
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return false;
    CStringW message;
    int result = CheckName(name, true, message);
    if (result != 0) {
        int id = result == 10 ? 0x38d : 0x38e;
        FUN_141275260(id, 1, 1);
        return false;
    }
    if (!IsInGuild()) return false;
    if (!HasMemberPermission(myName, 2)) {
        FUN_141275260(0x415, 1, 1);
        return false;
    }
    if (GetMemberCount() >= GetCapacity()) {
        FUN_140d73bc0(0x40f, 0, 0, L"");
        return false;
    }
    PlaySystemSound(s_strPcInviteSuccess, "");
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(3);
    packet.WriteUnicodeString(name);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413B71C0, CGuildManager, FUN_1413b71c0, 810, 0x7CD4D2E7);

// @0x1413b74f0
void CGuildManager::SendGuildMode5(int accept)
{
    if (IsInGuild() == 1) return;
    if (!HasGuildInvite()) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(5);
    m_invite->Write(packet);
    packet.WriteUInt8((unsigned char)accept);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B74F0, CGuildManager, SendGuildMode5, 159, 0xF58ACAD6);

// @0x1413b75a0
void CGuildManager::SendGuildMode7()
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (!IsInGuild()) return;
    if (IsMaster(myName) == 1) {
        FUN_141275260(0x396, 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(7);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B75A0, CGuildManager, SendGuildMode7, 275, 0x3A516CA2);

// @0x1413b76c0
void CGuildManager::SendGuildMode8(CStringW name)
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (myName.CompareNoCase(name) == 0) return;
    if (!IsInGuild()) return;
    if (!HasMemberPermission(myName, 4)) return;
    if (IsMaster(name)) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(8);
    packet.WriteUnicodeString(name);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B76C0, CGuildManager, SendGuildMode8, 498, 0xEC38E14E);

// @0x1413b78c0
void CGuildManager::SendGuildMode10(CStringW name, int grade)
{
    int length = name.GetLength();
    if (length < 2 || length > 0x18) {
        MS2_ASSERT_AT(0x664, FALSE);
        return;
    }
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (!IsInGuild()) return;
    if (grade <= 0 || grade > GetMaxGradeIndex()) return;
    if (!HasMemberPermission(myName, 0x20)) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(10);
    packet.WriteUnicodeString(name);
    packet.WriteUInt8((unsigned char)grade);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B78C0, CGuildManager, SendGuildMode10, 519, 0x9B2C8425);

// @0x1413b7ad0
void CGuildManager::SendGuildMode63(CStringW name)
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (myName.CompareNoCase(name) == 0) return;
    if (!IsInGuild()) return;
    if (!IsMaster(myName)) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x3f /*GMS2 0x3d*/);
    packet.WriteUnicodeString(name);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B7AD0, CGuildManager, SendGuildMode63, 398, 0xE3925E98);

// @0x1413b7c70
bool CGuildManager::FUN_1413b7c70(int kind, CStringW text)
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return false;
    if (!IsInGuild()) return false;
    if (kind == 0) {
        if (text.GetLength() > 1000) return false;
        if (!IsMaster(myName)) return false;
    } else if (kind == 1) {
        if (text.GetLength() > 300) return false;
        if (!HasMemberPermission(myName, 8)) return false;
        if (CBanTextChecker* banWord = CommonString::GetInstance()->GetChecker()) {
            CStringW message;
            if (banWord->FUN_1402259b0(text, message) != 0) return false;
        }
    }
    if (CBanTextChecker* banWord = CommonString::GetInstance()->GetChecker()) {
        CStringW message;
        if (banWord->CheckContentText(text, message) != 0) {
            ShowSystemNotice(message, 1, 1);
            return false;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x40 /*GMS2 0x3e*/);
    packet.WriteUInt8((unsigned char)kind);
    packet.WriteUnicodeString(text);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413B7C70, CGuildManager, FUN_1413b7c70, 1105, 0xB7681062);

// @0x1413b80d0
bool CGuildManager::SendGuildMode13(const CStringW& text)
{
    if (!IsInGuild()) return false;
    if (text.GetLength() > 0x14) return false;
    if (CBanTextChecker* banWord = CommonString::GetInstance()->GetChecker()) {
        CStringW message;
        if (banWord->CheckContentText(text, message) != 0) {
            ShowSystemNotice(message, 1, 1);
            return false;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0xd);
    packet.WriteUnicodeString(text);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413B80D0, CGuildManager, SendGuildMode13, 333, 0x82B4AE83);

// @0x1413b8230
bool CGuildManager::SendGuildMode15()
{
    if (!IsInGuild()) return false;
    MS2Ptr<CGuildMember> member = FindMemberByName(GetMyName());
    if (member == 0) return false;
    if (IsNotRecentDayChange(member->fc8) == 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_can_next_day"), 1, 1);
        return false;
    }
    if (!CanAttend()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_attend_already"), 1, 1);
        return false;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0xf);
    SendPacketThrottled(&packet, 0xf, 1000);
    return true;
}
MS2_REPLACE_METHOD(0x1413B8230, CGuildManager, SendGuildMode15, 549, 0x4E99A56C);

// @0x1413b8460
bool CGuildManager::CanAttend()
{
    if (!IsInGuild()) return false;
    MS2Ptr<CGuildMember> member = FindMemberByName(GetMyName());
    if (member == 0) return false;
    if (IsNotRecentDayChange(member->fd8) == 0) return false;
    return true;
}
MS2_REPLACE_METHOD(0x1413B8460, CGuildManager, CanAttend, 211, 0x527B066B);

#ifdef MS2_GMS2
// Not exact: one sum has its operands in the other order in the image.
#endif  // MS2_GMS2

// @0x1413b8540
bool CGuildManager::FUN_1413b8540(int amount)
{
    if (!IsInGuild()) return false;
    if (amount <= 0) return false;
    MS2Ptr<CGuildMember> member = FindMemberByName(GetMyName());
    if (member == 0) return false;
    if (IsNotRecentDayChange(member->fc8) == 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_can_next_day"), 1, 1);
        return false;
    }
    MS2Ptr<CGuildXmlData::GuildProperty> property = TSingleton<CGuildXmlData>::GetInstance()->GetProperty(GetGuildLevel());
    if (property == 0) return false;
    if (member->FUN_1404cb3e0() + amount > property->f30) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_donateMax"), 1, 1);
        return false;
    }
    int bonusRate = reinterpret_cast<CGameEventValueGuildFund*>(TSingleton<CGameEventValueManager>::GetInstance()->GuildFund())->GetRate();
#ifndef MS2_GMS2
    __int64 cost = *GetClientConstants()->guildDonateMeso.Get() * amount;
#else   // MS2_GMS2
    const int& meso = *GetClientConstants()->guildDonateMeso.Get();
    __int64 cost = amount * meso;
#endif  // !MS2_GMS2
    __int64 fund = cost;
    fund += fund * ((float)bonusRate / 10000.0f);
    __int64 guildFund = GetFund();
    __int64 guildFundMax = GetMaxFund();
    if (guildFund + fund > guildFundMax) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_donate_guildFundMax"), 1, 1);
        return false;
    }
    if (DAT_143ab2898 < cost) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_no_money"), 1, 1);
        return false;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x71 /*GMS2 0x6e*/);
    packet.WriteInt32(amount);
    SendPacketThrottled(&packet, 0x71 /*GMS2 0x6e*/, 200);
    return true;
}
MS2_REPLACE_METHOD(0x1413B8540, CGuildManager, FUN_1413b8540, 1331, 0xDB077540);

// @0x1413b8a80
void CGuildManager::SendGuildMode65(CString text)
{
    if (text.GetLength() > 500) {
        MS2_ASSERT_AT(0x74b, FALSE);
        return;
    }
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (!IsInGuild()) return;
    if (!HasMemberPermission(GetMyName(), 0x40)) {
        FUN_141275260(0x415, 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x41 /*GMS2 0x3f*/);
    packet.WriteUnicodeStringA(text);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B8A80, CGuildManager, SendGuildMode65, 439, 0x2A0F3618);

#ifdef MS2_GMS2
// @gms 0x140a96af0 ?SendExtendCapacity@CGuildManager@@QEAAXXZ
void CGuildManager::SendExtendCapacity()
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (!IsInGuild()) return;
    if (!IsMaster(myName)) return;
    if (!CanExtendCapacity()) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x40);
    FUN_140710590(packet);
}
#endif  // MS2_GMS2

// @0x1413b8c40
void CGuildManager::SendGuildMode67(int index, CGuildGrade grade)
{
    if (!grade.IsValid()) return;
    if (grade.grade != index) return;
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (!IsInGuild()) return;
    if (!IsMaster(myName)) return;
    if (index < 0 || index >= 6) return;
    if (index > GetMaxGradeIndex() + 1) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x43 /*GMS2 0x41*/);
    packet.WriteUInt8((unsigned char)index);
    grade.Write(packet);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B8C40, CGuildManager, SendGuildMode67, 537, 0x9A76DCD2);

// @0x1413b8e60
void CGuildManager::SendGuildMode68(int focus, int value)
{
    CStringW myName = GetMyName();
    if (myName.IsEmpty()) return;
    if (!IsInGuild()) return;
    if (f154 == focus && f158 == value) return;
    if (!HasMemberPermission(myName, 2)) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x44 /*GMS2 0x42*/);
    packet.WriteUInt8((unsigned char)focus);
    packet.WriteInt32(value);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B8E60, CGuildManager, SendGuildMode68, 364, 0x80447355);

#ifdef MS2_GMS2
// The body of GetSkillCostWithEventDiscount, which the image has in place in FUN_1413b8fe0.
static __forceinline int Unk_GuildSkillSaleCost(CGuildManager* guild, int skillId, int skillLevel)
{
    __int64 cost = guild->GetSkillCost(skillId, skillLevel);
    int rate = reinterpret_cast<CGameEventValueGuildSkillSale*>(TSingleton<CGameEventValueManager>::GetInstance()->GuildSkillSale())->GetRate();
    cost -= cost * rate / 10000;
    return (int)cost;
}
#endif  // MS2_GMS2

// @0x1413b8fe0
void CGuildManager::FUN_1413b8fe0(int skillId)
{
    if (!IsInGuild()) return;
#ifndef MS2_GMS2
    if (!IsMaster(GetMyName())) {
        FUN_141275260(0x416, 1, 1);
        return;
    }
#else   // MS2_GMS2
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(0x80)) {
        if (!IsMaster(GetMyName())) {
            FUN_141275260(0x429, 1, 1);
            return;
        }
    } else {
        if (!HasMemberPermission(GetMyName(), 0x200)) {
            FUN_141275260(0x428, 1, 1);
            return;
        }
    }
#endif  // !MS2_GMS2
    int skillLevel = GetSkillLevel(skillId);
    MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
    if (skillData == 0) return;
    int requiredLevel = TSingleton<CGuildXmlData>::GetInstance()->GetLevelByExp(GetExp());
    if (requiredLevel < skillData->f20) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_level"), 1, 1);
        return;
    }
#ifndef MS2_GMS2
    int fund = skillData->FUN_1404d4e80() ? GetEventFund() : GetFund();
    CStringW fundError(skillData->FUN_1404d4e80() ? GetStringCommonByKey(L"s_guild_err_not_enough_guild_event_fund")
                                                   : GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"));
    if (fund < TSingleton<CGuildManager>::GetInstance()->GetSkillCostWithEventDiscount(skillId, skillLevel)) {
        ShowSystemNotice(fundError, 1, 1);
        return;
    }
#else   // MS2_GMS2
    int cost = Unk_GuildSkillSaleCost(TSingleton<CGuildManager>::GetInstance(), skillId, skillLevel);
    if (GetFund() < cost) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"), 1, 1);
        return;
    }
#endif  // !MS2_GMS2
    MS2Ptr<CGuildSkill> skill = FUN_1404d2640(skillId);
    if (skill == 0) return;
    if (!skill->IsUsable()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_cannot_use_skill"), 1, 1);
        return;
    }
    if ((skillData->f40 == "recall")) {
        ATL::CAtlMap<__int64, __int64> members;
        int memberCount = FUN_1404d3400(&members);
        int count = memberCount - 1;
        if (count <= 0) {
            FUN_140d73bc0(0xb5c, 0, 0, L"");
            return;
        }
        if (TSingleton<CCashCallManager>::GetInstance()->CanRecall(count) == 0) return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x5a /*GMS2 0x58*/);
    packet.WriteInt32(skillId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B8FE0, CGuildManager, FUN_1413b8fe0, 1783, 0x5D88B8E5);

// @0x1413b96e0
void CGuildManager::FUN_1413b96e0(int skillId)
{
    if (!IsInGuild()) return;

#ifdef MS2_GMS2
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x80)) return;
#endif  // MS2_GMS2
    int skillLevel = GetSkillLevel(skillId);
    MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
    if (skillData == 0) return;
    if (!skillData->FUN_1404d4e40()) return;
    int requiredLevel = TSingleton<CGuildXmlData>::GetInstance()->GetLevelByExp(GetExp());
    if (requiredLevel < skillData->f20) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_level"), 1, 1);
        return;
    }
    if (DAT_143ab2898 < GetPersonalSkillDiscountedCost(skillId, skillLevel)) {
        ShowSystemNotice(GetStringCommonByKey(L"s_err_lack_meso"), 1, 1);
        return;
    }
    PCBase* pc = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pc == 0) return;
#ifndef MS2_GMS2
    MS2Ptr<AdditionalCli> buff = ((AdditionalCliList*)pc->FUN_1416749a0())->FUN_14096fe60(skillData->f34, skillData->f38, 0, true, 1);
#else   // MS2_GMS2
    MS2Ptr<AdditionalCli> buff = ((AdditionalCliList*)pc->FUN_1416749a0())->FUN_14096fe60(skillData->f34, skillData->f38, 0, true);
#endif  // !MS2_GMS2
    if (buff.get() != 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_cannot_use_skill"), 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x5b /*GMS2 0x59*/);
    packet.WriteInt32(skillId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413B96E0, CGuildManager, FUN_1413b96e0, 981, 0xCE9A471E);

// @0x1413b9ac0
void CGuildManager::FUN_1413b9ac0(int skillId)
{
    if (!IsInGuild()) return;

#ifdef MS2_GMS2
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x80)) return;
#endif  // MS2_GMS2
    int skillLevel = GetSkillLevel(skillId);
    MS2Ptr<CGuildXmlData::GuildSkill> current = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
    if (current == 0) return;
#ifndef MS2_GMS2
    int nextLevel = skillLevel + 1;
    MS2Ptr<CGuildXmlData::GuildSkill> next = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, nextLevel);
#else   // MS2_GMS2
    MS2Ptr<CGuildXmlData::GuildSkill> next = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel + 1);
#endif  // !MS2_GMS2
    if (next == 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_max_level"), 1, 1);
        return;
    }
    if (!IsMaster(GetMyName())) {
        ShowSystemNotice(GetStringCommon(0x416), 1, 1);
        return;
    }
    if (next->f20 > GetGuildLevel()) {
        ShowSystemNotice(FUN_14028dfa0<int>(CStringW(L"s_guild_err_need_guild_level"), next->f20), 1, 1);
        return;
    }
#ifndef MS2_GMS2
    int fund = current->FUN_1404d4e80() ? GetEventFund() : GetFund();
    CStringW fundError(current->FUN_1404d4e80() ? GetStringCommonByKey(L"s_guild_err_not_enough_guild_event_fund")
                                                : GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"));
    if (next->f24 > fund) {
        ShowSystemNotice(fundError, 1, 1);
        return;
    }
#else   // MS2_GMS2
    if (next->f24 > GetFund()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"), 1, 1);
        return;
    }
#endif  // !MS2_GMS2
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x5c /*GMS2 0x5a*/);
    packet.WriteInt32(skillId);
    SendPacketThrottled(&packet, 0x5c /*GMS2 0x5a*/, 1000);
}
MS2_REPLACE_METHOD(0x1413B9AC0, CGuildManager, FUN_1413b9ac0, 1453, 0xDA842B83);

// @0x1413ba080
void CGuildManager::FUN_1413ba080(int eventId)
{
    if (!IsInGuild()) return;
    MS2Ptr<CGuildXmlData::GuildEvent> eventData = TSingleton<CGuildXmlData>::GetInstance()->GetEvent(eventId);
    if (eventData == 0) return;
    __int64 now = GetServerTime();
    if (GetCreateTime() + DaysToSeconds(1) > now) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_cannot_open_event_create_date"), 1, 1);
        return;
    }
    if (!HasMemberPermission(GetMyName(), 0x400)) {
        FUN_141275260(0x415, 1, 1);
        return;
    }
    MS2Ptr<CGuildCustomEvent> customEvent = FUN_1404d27b0(eventId);
    if (customEvent == 0) return;
    if (customEvent->IsActive() == true) return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(99 /*GMS2 0x60*/);
    packet.WriteInt32(eventId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BA080, CGuildManager, FUN_1413ba080, 636, 0x9FB82CA0);

// @0x1413ba310
void CGuildManager::SendGuildMode100(int eventId)
{
    if (!IsInGuild()) return;
    MS2Ptr<CGuildXmlData::GuildEvent> eventData = TSingleton<CGuildXmlData>::GetInstance()->GetEvent(eventId);
    if (eventData == 0) return;
    MS2Ptr<CGuildCustomEvent> customEvent = FUN_1404d27b0(eventId);
    if (customEvent == 0) return;
    if (!customEvent->IsActive()) return;
    if (DAT_143ab2870 == eventData->f1c) {
        FUN_141275260(0x27b, 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(100 /*GMS2 0x61*/);
    packet.WriteInt32(eventId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BA310, CGuildManager, SendGuildMode100, 403, 0xD386C619);

// @0x1413ba4b0
void CGuildManager::FUN_1413ba4b0()
{
    if (!IsInGuild()) return;
    PCBase* pc = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pc == 0) return;
#ifndef MS2_GMS2
    if (pc->IsDead() == 1) {
#else   // MS2_GMS2
    if (pc->IsDeadState() == 1 || pc->FUN_140bac4d0() == 1) {
#endif  // !MS2_GMS2
        FUN_141275260(0x279, 1, 1);
        return;
    }
    if (pc->vfunc_65() == 1) {
        FUN_141275260(0x27a, 1, 1);
        return;
    }
    int houseLevel = GetHouseLevel();
    int houseTheme = GetHouseTheme();
    MS2Ptr<CGuildXmlData::GuildHouse> house = TSingleton<CGuildXmlData>::GetInstance()->GetHouse(houseLevel, houseTheme);
    if (house == 0) return;
    if (WorldService::GetInstance()->GetFieldId() == house->f50) {
        ShowSystemNotice(GetStringCommonByKey(L"s_common_cant_move_from_here"), 1, 1);
        return;
    }
    if (reinterpret_cast<Unk_WsPtred298*>(WorldService::GetInstance()->GetFieldData().operator->())->m_5c == 0) {
        efd::SmartPointer<CubeMapInformationService> housing(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (((CubeMapInformationService*)housing ? true : false) && reinterpret_cast<CubeMapInformationService*>(housing.operator->())->FUN_1410d2f10()) {
        } else {
            ShowSystemNotice(GetStringCommonByKey(L"s_common_cant_move_from_here"), 1, 1);
            return;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x67 /*GMS2 0x64*/);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BA4B0, CGuildManager, FUN_1413ba4b0, 860, 0x926C7D25);

// @0x1413ba820
void CGuildManager::FUN_1413ba820(int level, int theme)
{
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x5b)) return;
    if (!IsInGuild()) return;
    int nextLevel = GetHouseLevel() + 1;
    if (level != nextLevel) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_need_pre_house_level"), 1, 1);
        return;
    }
    MS2Ptr<CGuildXmlData::GuildHouse> house = TSingleton<CGuildXmlData>::GetInstance()->GetHouse(nextLevel, theme);
    if (house == 0) return;
    if (!IsMaster(GetMyName())) {
        ShowSystemNotice(GetStringCommon(0x416), 1, 1);
        return;
    }
    if (house->f2c > GetGuildLevel()) {
        ShowSystemNotice(FUN_14028dfa0<int>(CStringW(L"s_guild_err_need_guild_level"), house->f2c), 1, 1);
        return;
    }
    if (house->f28 > GetFund()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"), 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x65 /*GMS2 0x62*/);
    packet.WriteInt32(theme);
    SendPacketThrottled(&packet, 0x65 /*GMS2 0x62*/, 1000);
}
MS2_REPLACE_METHOD(0x1413BA820, CGuildManager, FUN_1413ba820, 956, 0x590A86BA);

// @0x1413babf0
void CGuildManager::FUN_1413babf0(int theme)
{
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x5b)) return;
    if (!IsInGuild()) return;
    int level = GetHouseLevel();
    MS2Ptr<CGuildXmlData::GuildHouse> house = TSingleton<CGuildXmlData>::GetInstance()->GetHouse(level, theme);
    if (house == 0) return;
    if (!IsMaster(GetMyName())) {
        ShowSystemNotice(GetStringCommon(0x416), 1, 1);
        return;
    }
    int currentTheme = GetHouseTheme();
    if (currentTheme == theme) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_same_guild_house_theme"), 1, 1);
        return;
    }
    if (house->f30 > GetFund()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"), 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x66 /*GMS2 0x63*/);
    packet.WriteInt32(theme);
    SendPacketThrottled(&packet, 0x66 /*GMS2 0x63*/, 1000);
}
MS2_REPLACE_METHOD(0x1413BABF0, CGuildManager, FUN_1413babf0, 754, 0x4477F79B);

// @0x1413baef0
void CGuildManager::UpdateGuildPoster(int posterId, unsigned char show)
{
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x5b)) return;
    ATL::CAtlArray<MS2Ptr<CInteractObject>> objects;
    WorldService::GetInstance()->GetInteractObjectsByCategory(&objects, 7);
    for (size_t i = 0; i < objects.GetCount(); i++) {
        CInteractGuildPosterObject* poster = dynamic_cast<CInteractGuildPosterObject*>(objects[i].get());
        if (poster == 0) continue;
        if (poster->GetHousePosterId() != posterId) continue;
        poster->UpdatePoster(show);
    }
}
MS2_REPLACE_METHOD(0x1413BAEF0, CGuildManager, UpdateGuildPoster, 262, 0x193C7769);

// @0x1413bb000
void CGuildManager::FUN_1413bb000(Unk_GuildNpcKind kind)
{
    if (!IsInGuild()) return;

#ifdef MS2_GMS2
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x80)) return;
#endif  // MS2_GMS2
    int level = GetNpcLevel(kind);
    int nextLevel = level + 1;
    MS2Ptr<CGuildXmlData::GuildNpc> npc = TSingleton<CGuildXmlData>::GetInstance()->GetNpc(kind, nextLevel);
    if (npc == 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_max_level"), 1, 1);
        return;
    }
    if (!IsMaster(GetMyName())) {
        ShowSystemNotice(GetStringCommon(0x416), 1, 1);
        return;
    }
    if (npc->f28 > GetGuildLevel()) {
        ShowSystemNotice(FUN_14028dfa0<int>(CStringW(L"s_guild_err_need_guild_level"), npc->f28), 1, 1);
        return;
    }
    if (npc->f2c > GetHouseLevel()) {
        ShowSystemNotice(FUN_14028dfa0<int>(CStringW(L"s_guild_err_need_guild_level"), npc->f2c), 1, 1);
        return;
    }
    if (npc->f20 > GetFund()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund"), 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x72 /*GMS2 0x6f*/);
    packet.WriteInt32(kind);
    SendPacketThrottled(&packet, 0x72 /*GMS2 0x6f*/, 1000);
}
MS2_REPLACE_METHOD(0x1413BB000, CGuildManager, FUN_1413bb000, 1152, 0xB931FFA8);

#ifdef MS2_GMS2
// Not exact: two registers are swapped in the image.
#endif  // MS2_GMS2

// @0x1413bb490
bool CGuildManager::FUN_1413bb490(ItemEntity& item, const CStringW& receiver)
{
    if (!IsInGuild()) return false;

#ifdef MS2_GMS2
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x80)) return false;
#endif  // MS2_GMS2
    if (!IsMaster(GetMyName())) {
        ShowSystemNotice(GetStringCommon(0x416), 1, 1);
        return false;
    }
    if (receiver.IsEmpty()) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_empty_member"), 1, 1);
        return false;
    }
    MS2Ptr<CGuildMember> member = FindMemberByName(receiver);
    if (member == 0) {
        ShowSystemNotice(GetStringCommon(0x40d), 1, 1);
        return false;
    }
    if (item.m_count == 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_empty_count"), 1, 1);
        return false;
    }
    int stored = GetStorageItemCount(item.vfunc_o18_0(), item.vfunc_o18_1());
    if (stored < 0) stored = 0;
    MS2Ptr<CItemData> itemData = FUN_14053f870(item.vfunc_o18_0());
    if (itemData == 0) return false;
    if ((unsigned)itemData->GetSlotMax() < item.m_count) {
        unsigned int maxCount = itemData->GetSlotMax();
        ShowSystemNotice(FUN_14028dfa0<unsigned int>(CStringW(L"s_guild_err_storage_over_slot_max_count"), maxCount), 1, 1);
        return false;
    }
    if ((unsigned)stored < item.m_count) {
        ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_storage_not_enough_count"), 1, 1);
        return false;
    }
#ifndef MS2_GMS2
    if (itemData->HasStringTag(0xd7)) {
#else   // MS2_GMS2
    if (itemData->model.HasAttributeTag(1)) {
#endif  // !MS2_GMS2
        if (receiver != GetMyName()) {
            ShowSystemNotice(GetStringCommonByKey(L"s_guild_err_storage_send_only_to_me"), 1, 1);
            return false;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x6d /*GMS2 0x6a*/);
    item.Write(reinterpret_cast<Unk_GiftOutput&>(static_cast<COutputStream&>(packet)));   // itemgift.h types the stream as Unk_GiftOutput
    packet.WriteUnicodeString(receiver);
    SendPacketThrottled(&packet, 0x6d /*GMS2 0x6a*/, 1000);
    return true;
}
MS2_REPLACE_METHOD(0x1413BB490, CGuildManager, FUN_1413bb490, 1766, 0x29FDE838);

// @0x1413bbb80
void CGuildManager::SendGuildMode112()
{
    if (!m_400) {
        COutPacket packet(static_cast<int>(SendOp::Guild), 0);
        packet.WriteUInt8(0x70 /*GMS2 0x6d*/);
        FUN_140710590(packet);
    } else {
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->UpdateStorageHistory();
    }
}
MS2_REPLACE_METHOD(0x1413BBB80, CGuildManager, SendGuildMode112, 129, 0x0AB11C34);

// @0x1413bbc10
bool CGuildManager::SendGuildMail(const CStringW& title, const CStringW& body)
{
    if (title.GetLength() > 100) {
        FUN_141275260(0x244, 1, 1);
        return false;
    }
    if (body.GetLength() > 2000) {
        FUN_141275260(0x244, 1, 1);
        return false;
    }
    if (body.GetLength() < 1 || title.GetLength() < 1) {
        FUN_141275260(0x244, 1, 1);
        return false;
    }
    if (CBanTextChecker* banWord = CommonString::GetInstance()->GetChecker()) {
        CStringW message;
        if (banWord->CheckMailTitleText(title, message) || banWord->CheckContentText(body, message)) {
            ShowSystemNotice(message, 1, 1);
            return false;
        }
    }
    if (!HasMemberPermission(GetMyName(), 0x80)) {
        FUN_141275260(0x415, 1, 1);
        return false;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x47 /*GMS2 0x45*/);
    packet.WriteUnicodeString(title);
    packet.WriteUnicodeString(body);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413BBC10, CGuildManager, SendGuildMail, 609, 0xBC0EAAEE);

// @0x1413bbe80
void CGuildManager::RequestPvpHistoryAndSeason()
{
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x4a /*GMS2 0x48*/);
    packet.WriteInt64(m_lastPvpHistoryId);
    FUN_140710590(packet);
    if (!m_3e0) {
        COutPacket seasonPacket(static_cast<int>(SendOp::Guild), 0);
        seasonPacket.WriteUInt8(0x4b /*GMS2 0x49*/);
        FUN_140710590(seasonPacket);
        m_3e0 = true;
    } else {
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->FUN_141974640();
    }
}
MS2_REPLACE_METHOD(0x1413BBE80, CGuildManager, RequestPvpHistoryAndSeason, 226, 0xCC07F015);

// @0x1413bbf70
void CGuildManager::GetPvpHistoryNewestFirst(ATL::CAtlArray<MS2Ptr<CGuildPVPHistoryData>>& out)
{
    for (int i = (int)m_pvpHistory.size() - 1; i >= 0; i--)
        out.Add(m_pvpHistory[i]);
}
MS2_REPLACE_METHOD(0x1413BBF70, CGuildManager, GetPvpHistoryNewestFirst, 103, 0x37334414);

// @0x1413bbfe0
void CGuildManager::GetPvpSeasonHistoryNewestFirst(ATL::CAtlArray<MS2Ptr<CGuildPVPSeasonHistoryData>>& out)
{
    for (int i = (int)m_pvpSeasonHistory.size() - 1; i >= 0; i--)
        out.Add(m_pvpSeasonHistory[i]);
}
MS2_REPLACE_METHOD(0x1413BBFE0, CGuildManager, GetPvpSeasonHistoryNewestFirst, 103, 0xB4A0F13B);

// @0x1413bc050
void CGuildManager::SendPVPMode3()
{
    if (GetPvpState() != 2) {
        CStringW message = GetStringCommon(0x3c5);
        ShowSystemNotice(message, 1, 1);
        return;
    }
    if (GetGuildId() != m_targetGuildId) {
        CStringW message = GetStringCommon(0x3c7);
        ShowSystemNotice(message, 1, 1);
        return;
    }
    PCBase* pc = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pc == 0) return;
#ifndef MS2_GMS2
    if (pc->IsDead() == 1) {
#else   // MS2_GMS2
    if (pc->IsDeadState() == 1 || pc->FUN_140bac4d0() == 1) {
#endif  // !MS2_GMS2
        FUN_141275260(0x279, 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Pvp), 0);
    packet.WriteUInt8(3);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC050, CGuildManager, SendPVPMode3, 314, 0x235DE993);

// @0x1413bc190
void CGuildManager::SendPVPMode4()
{
    COutPacket packet(static_cast<int>(SendOp::Pvp), 0);
    packet.WriteUInt8(4);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC190, CGuildManager, SendPVPMode4, 75, 0x5F2CD8B4);

// @0x1413bc1f0
void CGuildManager::SetTargetGuild(__int64 guildId, CStringW guildName)
{
    m_targetGuildId = guildId;
    m_targetGuildName = guildName;
}
MS2_REPLACE_METHOD(0x1413BC1F0, CGuildManager, SetTargetGuild, 87, 0xF179820B);

// @0x1413bc250
void CGuildManager::SetTargetGuildAndNotify(Unk_GuildTarget* target)
{
    __int64 guildId = target->vfunc_4();
    CStringW guildName = target->vfunc_8();
    m_targetGuildId = guildId;
    m_targetGuildName = guildName;
    ShowMessageBox(GetStringCommon(0x3c8), 0, 0, CStringW(L""));
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->UpdateBelongGuildText();
}
MS2_REPLACE_METHOD(0x1413BC250, CGuildManager, SetTargetGuildAndNotify, 314, 0xDB1C9312);

// @0x1413bc390
int CGuildManager::FUN_1413bc390()
{
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
            MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
            if ((member.get() ? true : false) && member->f158 == 0)
                count++;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x1413BC390, CGuildManager, FUN_1413bc390, 263, 0xCC512A9E);

// @0x1413bc4a0
void CGuildManager::SendGuildMode82(__int64 guildId)
{
    if (m_joinRequestsForChar.GetCount() >= 10) {
        ShowGuildError(0x52 /*GMS2 0x50*/, 0x25, 0);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x52 /*GMS2 0x50*/);
    packet.WriteInt64(guildId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC4A0, CGuildManager, SendGuildMode82, 146, 0x3573EDB9);

// @0x1413bc540
void CGuildManager::SendGuildMode83(__int64 guildId)
{
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x53 /*GMS2 0x51*/);
    packet.WriteInt64(guildId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC540, CGuildManager, SendGuildMode83, 95, 0x24398D36);

// @0x1413bc5b0
void CGuildManager::SendGuildMode84(__int64 characterId, int accept)
{
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x54 /*GMS2 0x52*/);
    packet.WriteInt64(characterId);
    packet.WriteUInt8((unsigned char)accept);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC5B0, CGuildManager, SendGuildMode84, 118, 0x2ED3EDDE);

// @0x1413bc630
void CGuildManager::SendGuildMode85()
{
    if (!IsInGuild())
        return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x55 /*GMS2 0x53*/);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC630, CGuildManager, SendGuildMode85, 91, 0xF18B1323);

// @0x1413bc6a0
void CGuildManager::SendGuildMode86()
{
    if (IsInGuild())
        return;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x56 /*GMS2 0x54*/);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC6A0, CGuildManager, SendGuildMode86, 91, 0xD33A197F);

// @0x1413bc710
void CGuildManager::SendGuildMode87(bool anyFocus)
{
    if (IsInGuild())
        return;
    int focus = m_468;
    if (focus == 0) {
        if (!anyFocus) {
            ShowMessageBox(GetStringCommon(0x3c9), 0, 0, CStringW(L""));
            return;
        }
        focus = 0x7fffffff;
    }
    CGuildJoinRequestSchCond cond;
    cond.f18 = focus;
    cond.f1c = 1;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x57 /*GMS2 0x55*/);
    cond.WritePacket(&packet);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BC710, CGuildManager, SendGuildMode87, 321, 0xF2C69BB4);

// @0x1413bc860
bool CGuildManager::SendGuildMode88(CStringW name)
{
    if (IsInGuild())
        return false;
    if (name.GetLength() < 2) {
        {
            CStringW key(L"s_guild_err_too_short_to_search");
            ShowSystemNotice(GetStringCommonByKey(key), 1, 1);
        }
        return false;
    }
    if (CBanTextChecker* banWord = CommonString::GetInstance()->GetChecker()) {
        CStringW message;
        if (banWord->CheckGuildName(name, message) != 0) {
            ShowSystemNotice(message, 1, 1);
            return false;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x58 /*GMS2 0x56*/);
    packet.WriteUnicodeString(name);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413BC860, CGuildManager, SendGuildMode88, 516, 0x09853FD9);

// @0x1413bca70
int CGuildManager::GetMemberPCsInWorld(std::map<unsigned __int64, PCBase*>& out)
{
    if (IsInGuild()) {
        if (Unk_LockGuard guard = lock) {} else {
            for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
                MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
                if (member.get() != 0) {
                    PCBase* pc = (PCBase*)WorldService::GetInstance()->FUN_141bd1530(member->data.f08);
                    if (pc != 0)
                        out[reinterpret_cast<const unsigned __int64&>(member->data.f08)] = pc;   // the key binds the member directly (unsigned map key)
                }
            }
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1413BCA70, CGuildManager, GetMemberPCsInWorld, 315, 0x9513FE17);

// @0x1413bcbc0
int CGuildManager::FUN_1413bcbc0(std::map<unsigned __int64, PCBase*>& out)
{
    if (IsInGuild()) {
        if (Unk_LockGuard guard = lock) {} else {
            for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
                MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
                if (member.get() != 0) {
                    PCBase* pc = (PCBase*)WorldService::GetInstance()->FUN_141bd1530(member->data.f08);
                    if (pc != 0 && efd::DynamicCast<Unk_AkoMyPC, PCBase>(pc) == 0)
                        out[reinterpret_cast<const unsigned __int64&>(member->data.f08)] = pc;   // the key binds the member directly (unsigned map key)
                }
            }
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1413BCBC0, CGuildManager, FUN_1413bcbc0, 330, 0x3572C05E);

// @0x1413bcd10
void CGuildManager::NotifyGuildNoticeIfChanged()
{
    if (!IsInGuild())
        return;
    if (DAT_143ad9140 != DAT_143ab2828) {
        CStringW notice = GetNotice();
        if (!notice.IsEmpty())
            FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_notify_notify_message"), GetNotice()), 0xd);
        DAT_143ad9140 = DAT_143ab2828;
    }
}
MS2_REPLACE_METHOD(0x1413BCD10, CGuildManager, NotifyGuildNoticeIfChanged, 291, 0xD528D35D);

// @0x1413bce40
void CGuildManager::FUN_1413bce40(unsigned int skillId, unsigned short skillLevel)
{
    if (!IsInGuild())
        return;
    std::pair<unsigned int, unsigned short> key(skillId, skillLevel);
    if (m_470.empty())
        return;
    if (m_470.find(key) == m_470.end())
        return;
    m_470.erase(key);
    FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_skill_use_skill"), TSingleton<CStringTable>::GetInstance()->FUN_141812290(skillId, skillLevel, CString("name"))), 0xd);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196f830();
}
MS2_REPLACE_METHOD(0x1413BCE40, CGuildManager, FUN_1413bce40, 521, 0x528E31C1);

// @0x1413bd2e0
void CGuildManager::SendGuildMode115()
{
    if (f354 != 0)
        return;
    if (f350 != 0) {
        FUN_140d73ff0(CStringW(L"s_guild_vsGame_another_game_exist"));
        return;
    }
    if (HasMemberPermission(GetMyName(), 0x400) == 0) {
        FUN_141275260(0x415, 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x73 /*GMS2 0x70*/);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BD2E0, CGuildManager, SendGuildMode115, 261, 0x8D07E0A5);

// @0x1413bd3f0
void CGuildManager::SendGuildMode116()
{
    if (f354 == 0)
        return;
    if (HasMemberPermission(GetMyName(), 0x400) == 0) {
        FUN_141275260(0x415, 1, 1);
        return;
    }
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x74 /*GMS2 0x71*/);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1413BD3F0, CGuildManager, SendGuildMode116, 196, 0x79AB3420);

// @0x1413bd4c0
void CGuildManager::NotifyVsGameCanRegister()
{
    if (!IsInGuild())
        return;
    if (CGameRule::GetInstance()->IsGuildVsGameOpen()) {
        CStringW key(L"s_guild_vsGame_can_regist");
        ShowSystemNotice(GetStringCommonByKey(key), 4, 1);
    }
}
MS2_REPLACE_METHOD(0x1413BD4C0, CGuildManager, NotifyVsGameCanRegister, 153, 0x031DD505);

// @0x1413bd560
int CGuildManager::GetGuildNotificationCount()
{
    int count = 0;
    if (CanAttend())
        count++;
    count += m_joinRequestsForGuild.GetCount();
    return count;
}
MS2_REPLACE_METHOD(0x1413BD560, CGuildManager, GetGuildNotificationCount, 87, 0xC309A36F);

// @0x1413bd5c0
void CGuildManager::FUN_1413bd5c0(NotifyObject* notify)
{
    if (!IsInGuild())
        return;
    if (HasMemberPermission(GetMyName(), 2))
        SendGuildMode85();
}
MS2_REPLACE_METHOD(0x1413BD5C0, CGuildManager, FUN_1413bd5c0, 107, 0xE57A6F3B);

// @0x1413bd640
void CGuildManager::SetGuildExpEvent(bool show)
{
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->SetGuildExpEvent(show);
}
MS2_REPLACE_METHOD(0x1413BD640, CGuildManager, SetGuildExpEvent, 56, 0xE6D04E64);

// @0x1413bd050
#ifndef MS2_GMS2
int CGuildManager::GetSkillCostWithEventDiscount(int skillId, int skillLevel)
{
    MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
    if (skillData == 0) return 0;
    __int64 cost = GetSkillCost(skillId, skillLevel);
    int discount = skillData->FUN_1404d4e80() ? 0 : reinterpret_cast<CGameEventValueGuildSkillSale*>(TSingleton<CGameEventValueManager>::GetInstance()->GuildSkillSale())->GetRate();
    cost -= cost * discount / static_cast<Unk_GuildGameEventMgr*>(TSingleton<CGameEventValueManager>::GetInstance())->GetBonusRateScale();
    return (int)cost;
}
#else   // MS2_GMS2
// The global client takes the sale rate off every guild skill; KMS2 leaves out the skills paid from the event fund.
int CGuildManager::GetSkillCostWithEventDiscount(int skillId, int skillLevel)
{
    __int64 cost = GetSkillCost(skillId, skillLevel);
    int rate = reinterpret_cast<CGameEventValueGuildSkillSale*>(TSingleton<CGameEventValueManager>::GetInstance()->GuildSkillSale())->GetRate();
    cost -= cost * rate / 10000;
    return (int)cost;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1413BD050, CGuildManager, GetSkillCostWithEventDiscount, 321, 0xACB87D95);

// @0x1413bd1a0
int CGuildManager::GetPersonalSkillDiscountedCost(int skillId, int skillLevel)
{
    MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
    if (skillData == 0) return 0x7fffffff;
    if (!skillData->FUN_1404d4e40()) return 0x7fffffff;
    __int64 duration = skillData->f28;
    int rate = reinterpret_cast<CGameEventValueGuildPersonalSkillSale*>(TSingleton<CGameEventValueManager>::GetInstance()->GuildPersonalSkillSale())->GetRate();
    duration -= duration * rate / static_cast<Unk_GuildGameEventMgr*>(TSingleton<CGameEventValueManager>::GetInstance())->GetBonusRateScale();
    return (int)duration;
}
MS2_REPLACE_METHOD(0x1413BD1A0, CGuildManager, GetPersonalSkillDiscountedCost, 304, 0x760524CF);

// @0x1413bd680
void CGuildManager::OnPacketGuildInfo(CInPacket& packet)
{
    if (IsInGuild() == 1)
        FUN_1413b5f90();
    Read(packet);
    DAT_143aaef18 = GetSeason()->id;
    m_joinRequestsForGuild.RemoveAll();
    m_joinRequestsForChar.RemoveAll();
    if (Unk_LockGuard guard = lock) {} else {
        for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
            MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
            if (member.get() != 0)
                reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        }
    }
    if (IsInGuild() && m_noticeAttendance) {
        if (CGameRule::GetInstance()->IsGuildChampionshipOpen()) {
            FUN_1412751b0(GetStringCommon(0x3c3), 0xd);
            m_noticeAttendance = false;
        }
    }
    m_nextRefreshTime = GetServerTime();
}
MS2_REPLACE_METHOD(0x1413BD680, CGuildManager, OnPacketGuildInfo, 535, 0x24AB49D2);

// @0x1413bd8a0
void CGuildManager::OnPacketCreateGuild(CInPacket& packet)
{
    int result = packet.ReadUInt8();
    if (result != 0) {
        ShowGuildError(1, result, 0);
        return;
    }
    CStringW guildName = packet.ReadUnicodeString();
    PlaySystemSound(s_strPcGuildMake, "");
    ShowMessageBox(FormatStringId<CStringW>(0x389, guildName), 0, 0, CStringW(L""));
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4f);
}
MS2_REPLACE_METHOD(0x1413BD8A0, CGuildManager, OnPacketCreateGuild, 344, 0x58CF0D27);

// @0x1413bda00
void CGuildManager::FUN_1413bda00(CInPacket& packet)
{
    int result = packet.ReadUInt8();
    if (result != 0) {
        ShowGuildError(2, result, 0);
        return;
    }
    FUN_1413b5f90();
    ShowMessageBox(GetStringCommon(0x38a), 0, 0, CStringW(L""));
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4f);
}
MS2_REPLACE_METHOD(0x1413BDA00, CGuildManager, FUN_1413bda00, 234, 0x5056CD05);

// @0x1413bdaf0
void CGuildManager::FUN_1413bdaf0(CInPacket& packet)
{
    CStringW guildName = packet.ReadUnicodeString();
    ShowMessageBox(FormatStringId<CStringW>(0x38b, guildName), 0, 0, CStringW(L""));
}
MS2_REPLACE_METHOD(0x1413BDAF0, CGuildManager, FUN_1413bdaf0, 184, 0x896C70E0);

// @0x1413bdbb0
void CGuildManager::FUN_1413bdbb0(CInPacket& packet)
{
    if (IsInGuild() == 1)
        return;
    m_invite.AssignRaw(new CGuildInviteInfo());
    m_invite->ReadStream(packet);
    if (!IsEqualNoCase(m_invite->f38, GetMyName())) {
        m_invite = 0;
        return;
    }
    PC* player = (PC*)WorldService::GetInstance()->GetLocalPlayer();
    if (((struct Unk_GuildClientOptions*)&((class Unk_BuddyOptions*)(class Unk_GuildOptionsMgr*)(reinterpret_cast<Unk_GuildOptionsMgr*>(TSingleton<CGameOption>::GetInstance())))->GetSettings())->m_refuseGuildInvite) {
        TSingleton<CGuildManager>::GetInstance()->SendGuildMode5(0);
        return;
    }
    if (player != 0 && reinterpret_cast<CPvPInfo*>(player->GetPvPInfo().operator->())->HasPoint()) {
        TSingleton<CGuildManager>::GetInstance()->SendGuildMode5(0);
    } else {
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, FormatStringId<CStringW, CStringW>(0x38c, m_invite->f30, m_invite->f20), 0, CStringW(s_strGuildInvite));
        if (box.get()) {
            box->SetTimer(0x14, 1, GetStringCommon(0x2b8));
            box->FUN_141a02460(1);
            box->SetModaless(1);
            box->FUN_141a024a0(0);
            FUN_140d73c60(box);
            PlaySystemSound(s_strSystemGuildInvitation, "");
        }
    }
}
MS2_REPLACE_METHOD(0x1413BDBB0, CGuildManager, FUN_1413bdbb0, 1121, 0xAEAA9B1C);

// @0x1413be020
void CGuildManager::OnPacketInviteResult(CInPacket& packet)
{
    CGuildInviteInfo invite;
    invite.ReadStream(packet);
    int result = packet.ReadUInt8();
    if (result == 1) {
        FUN_1412751b0(FormatStringId<CStringW>(0x38f, invite.f20), 0xd);
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4f);
    } else {
        FUN_1412751b0(FormatStringId<CStringW>(0x390, invite.f20), 0xd);
    }
    ClearGuildInvite();
}
MS2_REPLACE_METHOD(0x1413BE020, CGuildManager, OnPacketInviteResult, 298, 0x38874559);

// @0x1413be150
void CGuildManager::FUN_1413be150(CInPacket& packet)
{
    CStringW name = packet.ReadUnicodeString();
    int accepted = packet.ReadUInt8();
    unsigned char reason = packet.ReadUInt8();
    if (accepted == 1) {
    } else {
        CStringW text(L"");
        switch (reason) {
        case 1: text = FormatStringId<CStringW>(0x392, name); break;
        case 2: text = FormatStringId<CStringW>(0x393, name); break;
        case 3: text = FormatStringId<CStringW>(0x394, name); break;
        }
        FUN_1412751b0(text, 0xd);
    }
}
MS2_REPLACE_METHOD(0x1413BE150, CGuildManager, FUN_1413be150, 503, 0x92EF0721);

// @0x1413be350
void CGuildManager::FUN_1413be350(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW guildName(f40);
    FUN_1413b5f90();
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4f);
    FUN_1412751b0(FormatStringId<CStringW>(0x395, guildName), 0xd);
}
MS2_REPLACE_METHOD(0x1413BE350, CGuildManager, FUN_1413be350, 170, 0xB4A3CC27);

// @0x1413be400
void CGuildManager::FUN_1413be400(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    packet.ReadUnicodeString();
}
MS2_REPLACE_METHOD(0x1413BE400, CGuildManager, FUN_1413be400, 85, 0xB2138CA5);

// @0x1413be460
void CGuildManager::FUN_1413be460(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    if (name.IsEmpty())
        FUN_1412751b0(BlockFormat(0x3aa), 0xd);
    else
        FUN_1412751b0(FormatStringId<CStringW>(0x3ab, name), 0xd);
    if (Unk_LockGuard guard = lock) {} else {
        for (void* pos = ((void*)((ATL::CRBTree<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, MS2Ptr<CGuildMember>, ATL::CStringElementTraitsI<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CDefaultCharTraits<wchar_t>>, ATL::CElementTraits<MS2Ptr<CGuildMember>>>*)(void*)(&f320))->GetHeadPosition()); pos != 0; ((GuildMemberTree*)(void*)(&f320))->GetNext(reinterpret_cast<POSITION&>(pos))) {
            MS2Ptr<CGuildMember> member = reinterpret_cast<MS2Ptr<CGuildMember>&>(((GuildMemberTree*)(void*)(&f320))->GetValueAt((POSITION)pos));
            if (member.get() != 0)
                reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        }
    }
    Reset();
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4f);
}
MS2_REPLACE_METHOD(0x1413BE460, CGuildManager, FUN_1413be460, 522, 0x7C89BF43);

// @0x1413be670
void CGuildManager::FUN_1413be670(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        vfunc_1(name);
        if (member->fb0 == 1) {
        } else {
            member->fb0;            // the exe evaluates member-> and discards it (a compiled-out statement)
        }
    }
}
MS2_REPLACE_METHOD(0x1413BE670, CGuildManager, FUN_1413be670, 353, 0x2DEAA79D);

// @0x1413be7e0
void CGuildManager::FUN_1413be7e0(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    int grade = packet.ReadUInt8();
}
MS2_REPLACE_METHOD(0x1413BE7E0, CGuildManager, FUN_1413be7e0, 136, 0xC9753032);

// @0x1413be870
void CGuildManager::OnPacketMemberRenamed(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW oldName = packet.ReadUnicodeString();
    CStringW newName = packet.ReadUnicodeString();
    bool memberRenamed = false;
    bool requestRenamed = false;
    if (FindMemberByName(oldName).get() != 0) {
        memberRenamed = true;
        RenameMember(oldName, newName);
    } else {
        for (size_t i = 0; i < m_joinRequestsForGuild.GetCount(); i++) {
            MS2Ptr<CGuildJoinRequestForGuild> request = m_joinRequestsForGuild[i];
            if (request.get() != 0) {
                if ((request->f38 == oldName)) {
                    request->f38 = newName;
                    requestRenamed = true;
                    break;
                }
            }
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        if (memberRenamed) {
            dialog->RemoveMember(oldName);
            dialog->FUN_141973b20(newName);
        }
        if (requestRenamed)
            dialog->FUN_14196da70();
    }
}
MS2_REPLACE_METHOD(0x1413BE870, CGuildManager, OnPacketMemberRenamed, 665, 0xD9E44CA6);

// @0x1413beb10
void CGuildManager::FUN_1413beb10(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    int value = packet.ReadInt32();
    FUN_1404cfdb0(name, value);
}
MS2_REPLACE_METHOD(0x1413BEB10, CGuildManager, FUN_1413beb10, 161, 0xF64DC69A);

// @0x1413bebc0
void CGuildManager::OnPacketAttendComplete(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    ShowMessageBox(GetStringCommonByKey(L"s_guild_attend_complete"), 0, 0, CStringW(L""));
    FUN_1412751b0(GetStringCommonByKey(L"s_guild_attend_complete"), 0xd);
}
MS2_REPLACE_METHOD(0x1413BEBC0, CGuildManager, OnPacketAttendComplete, 271, 0x92EE0AC3);

// @0x1413bece0
void CGuildManager::OnPacketMyDonation(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int donationCount = packet.ReadInt32();
    __int64 donationTime = packet.ReadInt64();
    MS2Ptr<CGuildMember> member = FindMemberByName(GetMyName());
    if (member == 0)
        return;
    member->ff0 = donationCount;
    member->ff8 = donationTime;
    CStringW key(L"s_guild_donate_complete");
    FUN_1412751b0(GetStringCommonByKey(key), 0xd);
}
MS2_REPLACE_METHOD(0x1413BECE0, CGuildManager, OnPacketMyDonation, 390, 0x314F4DBE);

// @0x1413bee70
void CGuildManager::FUN_1413bee70(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    packet.ReadUnicodeString();
}
MS2_REPLACE_METHOD(0x1413BEE70, CGuildManager, FUN_1413bee70, 85, 0x76DEFDC8);

// @0x1413beed0
void CGuildManager::FUN_1413beed0(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int result = packet.ReadUInt8();
    CStringW name = packet.ReadUnicodeString();
    if (result == 0) {
    } else if (result == 1) {
        ShowMessageBox(BlockFormat(0x397), 0, 0, CStringW(L""));
    }
}
MS2_REPLACE_METHOD(0x1413BEED0, CGuildManager, FUN_1413beed0, 270, 0xE0BC5A02);

// @0x1413beff0
void CGuildManager::FUN_1413beff0(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    packet.ReadUnicodeString();
}
MS2_REPLACE_METHOD(0x1413BEFF0, CGuildManager, FUN_1413beff0, 85, 0x22DAF26D);

// @0x1413bf050
void CGuildManager::OnPacketExpandCapacity(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int capacity = packet.ReadInt32();
    SetMaxMemberCount(capacity);
    ShowMessageBox(BlockFormat<int>(0x39f, capacity), 0, 0, CStringW(L""));
}
MS2_REPLACE_METHOD(0x1413BF050, CGuildManager, OnPacketExpandCapacity, 216, 0x7E8A5D03);

// @0x1413bf130
void CGuildManager::OnPacketGradeChanged(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int index = packet.ReadUInt8();
    CGuildGrade grade;
    grade.ReadPacket(packet);
    MS2Ptr<CGuildGrade> current = GetGrade(index);
    ShowMessageBox(FormatStringId<CStringW>(0x398, GetGradeName(index)), 0, 0, CStringW(L""));
}
MS2_REPLACE_METHOD(0x1413BF130, CGuildManager, OnPacketGradeChanged, 358, 0x5D4FD5ED);

// @0x1413bf2a0
void CGuildManager::FUN_1413bf2a0(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int focus = packet.ReadUInt8();
    int value = packet.ReadInt32();
    f154 = focus;
    f158 = value;
}
MS2_REPLACE_METHOD(0x1413BF2A0, CGuildManager, FUN_1413bf2a0, 144, 0x08B9DE58);

// @0x1413bf340
void CGuildManager::FUN_1413bf340(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int skillId = packet.ReadInt32();
    int skillLevel = GetSkillLevel(skillId);
    MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
    if (skillData == 0) return;
    FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_skill_use_skill"), TSingleton<CStringTable>::GetInstance()->FUN_141812290(skillData->f34, skillData->f38, CString("name"))), 0xd);
}
MS2_REPLACE_METHOD(0x1413BF340, CGuildManager, FUN_1413bf340, 496, 0x976EC685);

// @0x1413bf540
void CGuildManager::FUN_1413bf540(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int skillId = packet.ReadInt32();
    int skillLevel = GetSkillLevel(skillId);
    if ((TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)(0x4e4f)))) {
        MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skillId, skillLevel);
        if (skillData == 0) return;
        m_470.insert(std::make_pair(skillData->f34, skillData->f38));
    }
}
MS2_REPLACE_METHOD(0x1413BF540, CGuildManager, FUN_1413bf540, 318, 0x19340A02);

// @0x1413bf690
void CGuildManager::OnPacketGainExpFund(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int exp = packet.ReadInt32();
    int fund = packet.ReadInt32();
    if (exp > 0 && fund > 0)
        FUN_1412751b0(FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_guild_gain_exp_fund"), FUN_140763e10(exp), FUN_140763e10(fund)), 0xd);
    else if (exp > 0)
        FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_gain_exp"), FUN_140763e10(exp)), 0xd);
    else if (fund > 0)
        FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_gain_fund"), FUN_140763e10(fund)), 0xd);
}
MS2_REPLACE_METHOD(0x1413BF690, CGuildManager, OnPacketGainExpFund, 772, 0x796401B2);

// @0x1413bf9a0
void CGuildManager::OnPacketOpenEvent(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    int eventId = packet.ReadInt32();
    MS2Ptr<CGuildXmlData::GuildEvent> eventData = TSingleton<CGuildXmlData>::GetInstance()->GetEvent(eventId);
    if (eventData == 0) return;
    CStringW eventName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, eventData->f1c);
    FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_open_event"), eventName), 0xd);
}
MS2_REPLACE_METHOD(0x1413BF9A0, CGuildManager, OnPacketOpenEvent, 328, 0xA408E437);

// MS2-FUNCTIONAL: the member is an MS2Ptr<CGuildMember> here, so the by-value MS2Ptr<CGuildMember> argument
// of CGuildInfo::vfunc_0 is built from the raw pointer instead of the exe's copy ctor.
// @0x1413bfaf0
void CGuildManager::OnPacketMemberJoined(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW inviterName = packet.ReadUnicodeString();
    CStringW name = packet.ReadUnicodeString();
    bool notify = FUN_14028d780(packet.ReadUInt8());
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        member->ReadPacket(&packet);
    } else {
        member.AssignRaw(new CGuildMember());
        member->ReadPacket(&packet);
        vfunc_0(reinterpret_cast<MS2Ptr<CGuildMember>&>(member));
    }
    reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
    if (member->fb0 == 3) {
        if (notify)
            FUN_1412751b0(FormatStringId<CStringW, CStringW>(0x3a8, inviterName, name), 0xd);
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
            dialog->UpdateGuildInfo();
            dialog->FUN_141973b20(member->data.GetName());
            dialog->FUN_14196e590();
        }
    } else {
        member->fb0;                // the exe evaluates member-> and discards it (a compiled-out statement)
    }
}
MS2_REPLACE_METHOD(0x1413BFAF0, CGuildManager, OnPacketMemberJoined, 858, 0xF3684F51);

// @0x1413bfe50
void CGuildManager::OnPacketMemberLeft(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        vfunc_1(name);
        FUN_1412751b0(FormatStringId<CStringW>(0x3a6, name), 0xd);
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateGuildInfo();
        dialog->RemoveMember(name);
        dialog->FUN_14196e590();
    }
}
MS2_REPLACE_METHOD(0x1413BFE50, CGuildManager, OnPacketMemberLeft, 460, 0x9807E2C0);

// @0x1413c0030
void CGuildManager::OnPacketMemberExpelled(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW expellerName = packet.ReadUnicodeString();
    CStringW name = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        vfunc_1(name);
        FUN_1412751b0(FormatStringId<CStringW, CStringW>(0x3a9, expellerName, name), 0xd);
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateGuildInfo();
        dialog->RemoveMember(name);
        dialog->FUN_14196e590();
    }
}
MS2_REPLACE_METHOD(0x1413C0030, CGuildManager, OnPacketMemberExpelled, 535, 0x68205272);

// @0x1413c0250
void CGuildManager::FUN_1413c0250(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        vfunc_1(name);
        FUN_1412751b0(FormatStringId<CStringW>(0x3a6, name), 0xd);
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateGuildInfo();
        dialog->RemoveMember(name);
        dialog->FUN_14196e590();
    }
}
MS2_REPLACE_METHOD(0x1413C0250, CGuildManager, FUN_1413c0250, 460, 0x1281A95C);


#ifdef MS2_GMS2
// an object with an empty destructor: the image keeps its end of life in the two login messages (the early exit is a jump of its own)
struct Unk_GuildScope
{
    int m_n;
    Unk_GuildScope(int n) : m_n(n) {}
    ~Unk_GuildScope() {}
};
#endif  // MS2_GMS2
// @0x1413c0430
void CGuildManager::FUN_1413c0430(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member == 0)
        return;
    if (Unk_LockGuard guard = lock) {} else {
        member->f158 = 0;
    }

#ifdef MS2_GMS2
    Unk_GuildScope scope(0);
#endif  // MS2_GMS2
    void* buddy = TSingleton<CBuddyManager>::GetInstance()->FindByName(name).get();
    if (buddy == 0)   // buddies get their own login notice
        FUN_1412751b0(FormatStringId<CStringW>(0x3ac, name), 0xd);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141973b20(name);
}
MS2_REPLACE_METHOD(0x1413C0430, CGuildManager, FUN_1413c0430, 500, 0x6A993622);

// @0x1413c0630
void CGuildManager::FUN_1413c0630(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    __int64 loginTime = packet.ReadInt64();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member == 0)
        return;
    if (Unk_LockGuard guard = lock) {} else {
        member->f158 = 1;
        member->fd0 = loginTime;
    }
    void* buddy = TSingleton<CBuddyManager>::GetInstance()->FindByName(name).get();
    if (buddy == 0)   // buddies get their own login notice
        FUN_1412751b0(FormatStringId<CStringW>(0x3ad, name), 0xd);

#ifdef MS2_GMS2
    Unk_GuildScope scope(0);
#endif  // MS2_GMS2
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141973b20(name);
}
MS2_REPLACE_METHOD(0x1413C0630, CGuildManager, FUN_1413c0630, 579, 0x092A4272);

// @0x1413c0880
void CGuildManager::OnPacketMemberGradeChanged(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW changerName = packet.ReadUnicodeString();
    CStringW name = packet.ReadUnicodeString();
    int gradeIndex = packet.ReadUInt8();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        member->fb4 = gradeIndex;
        MS2Ptr<CGuildGrade> grade = GetGrade(gradeIndex);
        if (grade.get() != 0) {
            bool isMe = IsEqualNoCase(name, GetMyName());
            if (isMe) {
                FUN_1412751b0(FormatStringId<CStringW>(0x3af, grade->name), 0xd);
                if (HasMemberPermission(GetMyName(), 2) && m_joinRequestsForGuild.IsEmpty())
                    SendGuildMode85();
            } else {
                FUN_1412751b0(FormatStringId<CStringW, CStringW>(0x3ae, name, grade->name), 0xd);
            }
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141973b20(name);
}
MS2_REPLACE_METHOD(0x1413C0880, CGuildManager, OnPacketMemberGradeChanged, 852, 0xBCCB99C3);

// @0x1413c0be0
void CGuildManager::OnPacketSetMemberMessage(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    CStringW message = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0)
        member->fb8 = message;
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141973b20(name);
}
MS2_REPLACE_METHOD(0x1413C0BE0, CGuildManager, OnPacketSetMemberMessage, 328, 0x21E0AE85);

// @0x1413c0d30
void CGuildManager::OnPacketMemberContribution(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    __int64 contribution = packet.ReadInt64();
    SetMemberContribution(name, contribution);
    if (GetMyName() == name) {
        if (UIGameMenuDialog* dialog = FindGameMenuDialog(0x4e28))
            dialog->FUN_1419381c0();
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->UpdateAttendBackground();
    }
}
MS2_REPLACE_METHOD(0x1413C0D30, CGuildManager, OnPacketMemberContribution, 311, 0xDE9C2BFB);

// @0x1413c0e70
void CGuildManager::OnPacketMemberRaidCount(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    int raidId = packet.ReadInt32();
    int count = packet.ReadInt32();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member == 0)
        return;
    member->raid.SetRaidCount(raidId, count, false);
}
MS2_REPLACE_METHOD(0x1413C0E70, CGuildManager, OnPacketMemberRaidCount, 354, 0xDB86286F);

// The guild master handed over (old master, new master).
// @0x1413c0fe0
void CGuildManager::OnPacketMasterChanged(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW oldName = packet.ReadUnicodeString();
    CStringW newName = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> oldMaster = FindMemberByName(oldName);
    if (oldMaster == 0)
        return;
    MS2Ptr<CGuildMember> newMaster = FindMemberByName(newName);
    if (newMaster == 0)
        return;
    oldMaster->fb4 = 1;
    newMaster->fb4 = 0;
    SetMaster(newMaster->data.f00, newMaster->data.f08, newMaster->data.GetName(), 1);
    reinterpret_cast<MS2Ptr<CGuildMember>&>(f310) = newMaster;
    bool isMe = IsEqualNoCase(newName, GetMyName());
    if (isMe)
        FUN_1412751b0(BlockFormat(0x3b1), 0xd);
    else
        FUN_1412751b0(FormatStringId<CStringW>(0x3b0, newName), 0xd);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateGuildInfo();
        dialog->FUN_141973b20(newName);
        dialog->FUN_141973b20(oldName);
    }
}
MS2_REPLACE_METHOD(0x1413C0FE0, CGuildManager, OnPacketMasterChanged, 1002, 0x68832B06);

// @0x1413c13d0
void CGuildManager::OnPacketNoticeChanged(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    int kind = packet.ReadUInt8();
    CStringW text = packet.ReadUnicodeString();
    if (kind == 0) {
        FUN_1404cd030(text);
    } else if (kind == 1) {
        SetNotice(text);
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->UpdateGuildInfo();
        FUN_1412751b0(FormatStringId<CStringW>(0x3b2, name), 0xd);
    }
}
MS2_REPLACE_METHOD(0x1413C13D0, CGuildManager, OnPacketNoticeChanged, 470, 0x52E9F290);

// @0x1413c15b0
void CGuildManager::FUN_1413c15b0(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW changer = StringIdInterface(packet).FUN_141024e60();
    CString code = packet.ReadUnicodeStringA();
    FUN_1404cce40(code);
    FUN_1412751b0(FormatStringId<CStringW>(0x3b3, changer), 0xd);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->SetGuildMarkFromCode(code);
}
MS2_REPLACE_METHOD(0x1413C15B0, CGuildManager, FUN_1413c15b0, 350, 0xE25018AD);

// The guild was renamed.
// @0x1413c1720
void CGuildManager::OnPacketGuildRenamed(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW guildName = packet.ReadUnicodeString();
    SetGuildName(guildName);
    FUN_1412751b0(FormatStringId<CStringW>(0x3b4, guildName), 0xd);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->SetGuildName(guildName);
    PC* pc = (PC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pc != 0)
        pc->vfunc_129(guildName);
}
MS2_REPLACE_METHOD(0x1413C1720, CGuildManager, OnPacketGuildRenamed, 271, 0xC3A0D9CC);

// @0x1413c1840
void CGuildManager::FUN_1413c1840(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    int value = packet.ReadInt32();
    SetMaxMemberCount(value);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateGuildInfo();
        dialog->FUN_14196e2c0();
    }
    FUN_1412751b0(BlockFormat<int>(0x3b5, value), 0xd);
}
MS2_REPLACE_METHOD(0x1413C1840, CGuildManager, FUN_1413c1840, 281, 0xD98EC819);

// @0x1413c1960
void CGuildManager::OnPacketGradeUpdated(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW changer = StringIdInterface(packet).FUN_141024e60();
    int index = packet.ReadUInt8();
    CGuildGrade grade;
    grade.ReadPacket(packet);
    MS2Ptr<CGuildGrade> current = GetGrade(index);
    if (current == 0)
        return;
    current->Set(grade.grade, grade.name, grade.permissions);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->RefreshMembersOfGrade(index);
    MS2Ptr<CGuildMember> me = FindMemberByName(GetMyName());
    if (me.get() != 0 && me->fb4 == index)
        FUN_1412751b0(FormatStringId<CStringW>(0x3a7, GetMyName()), 0xd);
}
MS2_REPLACE_METHOD(0x1413C1960, CGuildManager, OnPacketGradeUpdated, 741, 0xB97EA301);

// @0x1413c1c50
void CGuildManager::FUN_1413c1c50(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    int focus = packet.ReadUInt8();
    int value = packet.ReadInt32();
    FUN_1404d17e0(focus, value);
}
MS2_REPLACE_METHOD(0x1413C1C50, CGuildManager, FUN_1413c1c50, 204, 0x8C4BE824);

// A member's character data changed.
// @0x1413c1d30
void CGuildManager::FUN_1413c1d30(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    Unk_GuildMemberData data;
    data.ReadPacket(&packet);
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member == 0)
        return;
    bool changed = ((class Unk_IntTriple*)(&member->data.f2c))->IsEqual(*(class Unk_IntTriple const*)(&data.f2c)) ? false : true;
    member->data.CopyFrom(data);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        if (changed)
            dialog->UpdateGuildInfo();
        dialog->FUN_141973b20(name);
    }
}
MS2_REPLACE_METHOD(0x1413C1D30, CGuildManager, FUN_1413c1d30, 457, 0x300F88FD);

// @0x1413c1f00
void CGuildManager::OnPacketMemberDataChanged(CInPacket& packet)
{
    if (!IsInGuild())
        return;
    CStringW name = packet.ReadUnicodeString();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member == 0)
        return;
    member->data.FUN_1404c95f0(packet);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141973b20(name);
}
MS2_REPLACE_METHOD(0x1413C1F00, CGuildManager, OnPacketMemberDataChanged, 292, 0x1D49DD04);

// A guild member reached an achievement grade.
// @0x1413c2030
void CGuildManager::OnPacketMemberAchievement(CInPacket& packet)
{
    CStringW name = packet.ReadUnicodeString();
    int achieveId = packet.ReadInt32();
    int grade = packet.ReadInt32();
    int kind = (unsigned short)packet.ReadInt16();
    MS2Ptr<CAchieveData> row = GetAchieveData(achieveId);
    if (row.IsNull())
        return;
    if (row->m_nType == 8)
        return;
    CMsTime now(GetServerTime());
    CStringW suffix = GetStringCommon(0x780);
    CStringW date = FUN_14083bab0(now, CStringW(L"/"));
    CStringW text = StringFormat<CStringW, CStringW>(L"{0} {1}", name, suffix);
    CStringW detail = FUN_140d2d8a0(achieveId, grade, text, date);
    CStringW message;
    if (kind == 2)
        message = FormatStringId<CStringW, CStringW>(0x3b6, name, detail);
    else
        message = FormatStringId<CStringW, CStringW>(0x3b7, name, detail);
    FUN_1412751b0(message, 0xd);
}
MS2_REPLACE_METHOD(0x1413C2030, CGuildManager, OnPacketMemberAchievement, 915, 0x7E9C85B6);

// @0x1413c23d0
void CGuildManager::FUN_1413c23d0(CInPacket& packet)
{
    UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f));
    if (dialog == 0)
        return;
    int count = packet.ReadInt32();
    for (int i = 0; i < count; i++) {
        CStringW name = packet.ReadUnicodeString();
        int value0 = packet.ReadInt32();
        int value1 = packet.ReadInt32();
        MS2Ptr<CGuildMember> member = FindMemberByName(name);
        if (member.get() != 0) {
            member->fe0 = value0;
            member->fe4 = value1;
            dialog->FUN_141973b20(name);
        }
    }
}
MS2_REPLACE_METHOD(0x1413C23D0, CGuildManager, FUN_1413c23d0, 440, 0x7F49B151);

// A member gained guild contribution.
// @0x1413c2590
void CGuildManager::FUN_1413c2590(CInPacket& packet)
{
    UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f));
    if (dialog == 0)
        return;
    CStringW name = packet.ReadUnicodeString();
    int gained = packet.ReadInt32();
    int weekly = packet.ReadInt32();
    int total = packet.ReadInt32();
    MS2Ptr<CGuildMember> member = FindMemberByName(name);
    if (member.get() != 0) {
        member->fe8 = weekly;
        member->fec = total;
        dialog->FUN_141973b20(name);
    }
    if (gained > 0 && IsEqualNoCase(name, GetMyName()) == true)
        FUN_1412751b0(FUN_14028dfa0<int>(CStringW(L"s_guild_gain_contribution"), gained), 0xd);
}
MS2_REPLACE_METHOD(0x1413C2590, CGuildManager, FUN_1413c2590, 702, 0xD91F084E);

// @0x1413c2860
void CGuildManager::FUN_1413c2860(CInPacket& packet)
{
    int level = packet.ReadUInt8();
    SetPvpState(level);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->UpdateChampionshipRating();
}
MS2_REPLACE_METHOD(0x1413C2860, CGuildManager, FUN_1413c2860, 114, 0x5145F95F);

// The guild battle matching finished.
// @0x1413c28e0
void CGuildManager::FUN_1413c28e0(CInPacket& packet)
{
    bool matched = FUN_14028d780(packet.ReadUInt8());
    CStringW message = GetStringCommon(0x3bf);
    if (matched) {
        PlaySystemSound(s_strGuildBattleMatchingSuccess, "");
        PlaySystemSound(s_strGuildBattleMatchingNotice, "");
    } else {
        message = GetStringCommon(0x3c0);
        PlaySystemSound(s_strGuildBattleMatchingFail, "");
    }
    if (matched && ((struct Unk_GuildBattleOptions*)TSingleton<CGameOption>::GetInstance()->GetEtc())->m_promptArenaJoin) {
        if (m_targetGuildId == 0) {
            if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
                dialog->ShowChampionGuildConfirm();
        } else {
            CStringW text = GetStringCommon(0x3c1);
            MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, text, 0, CStringW(s_strGuildArenaJoin));
            if (box.get()) {
                box->SetTimer(0x1e, 1, GetStringCommon(0x2b8));
                box->FUN_141a02460(1);
                box->SetModaless(1);
                box->FUN_141a024a0(0);
                FUN_140d73c60(box);
            }
        }
    }
    ShowSystemNotice(message, 1, 1);
}
MS2_REPLACE_METHOD(0x1413C28E0, CGuildManager, FUN_1413c28e0, 879, 0xB537B89A);

// The guild battle season score changed.
// @0x1413c2c60
void CGuildManager::FUN_1413c2c60(CInPacket& packet)
{
    int score = packet.ReadInt32();
    int wins = packet.ReadInt32();
    int losses = packet.ReadInt32();
    unsigned oldScore = GetScore();
    SetScore(score);
    SetWinCount(wins);
    SetLoseCount(losses);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->UpdateChampionshipRating();
#ifndef MS2_GMS2
    Unk_GuildSeason* season = GetSeason();
    unsigned newScore = GetScore();
    int oldTier = season->GetRankForScore(oldScore);
    int newTier = season->GetRankForScore(newScore);
#else   // MS2_GMS2
    unsigned newScore = GetScore();
    int oldTier = GetSeason()->GetRankForScore(oldScore);
    int newTier = GetSeason()->GetRankForScore(newScore);
#endif  // !MS2_GMS2
    if (oldTier != newTier) {
        CStringW tierName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x2d, newTier);
        CStringW message = FormatStringId<CStringW>(0x3b8, tierName);
        FUN_1412751b0(message, 0xd);
    }
}
MS2_REPLACE_METHOD(0x1413C2C60, CGuildManager, FUN_1413c2c60, 480, 0x34BB3C11);

// A guild battle ended (won / lost against the named guild).
// @0x1413c2e50
void CGuildManager::OnPacketBattleResult(CInPacket& packet)
{
    bool won = FUN_14028d780(packet.ReadUInt8());
    CStringW guildName = packet.ReadUnicodeString();
    CStringW message;
    if (guildName.GetLength() < 1)
        guildName = L"Unknown";
    if (won)
        message = FormatStringId<CStringW>(0x3bb, guildName);
    else
        message = FormatStringId<CStringW>(0x3bc, guildName);
    FUN_1412751b0(message, 0xd);
}
MS2_REPLACE_METHOD(0x1413C2E50, CGuildManager, OnPacketBattleResult, 354, 0x6F67FBA0);

// @0x1413c2fc0
void CGuildManager::OnPacketBattleApplied(CInPacket& packet)
{
    CStringW guildName = packet.ReadUnicodeString();
    CStringW message = FormatStringId<CStringW>(0x3b9, guildName);
    FUN_1412751b0(message, 0xd);
    PlaySystemSound(s_strGuildBattleApply, "");
}
MS2_REPLACE_METHOD(0x1413C2FC0, CGuildManager, OnPacketBattleApplied, 176, 0x2422FBEB);

// @0x1413c3080
void CGuildManager::OnPacketGuildBattleNotice(CInPacket& packet)
{
    CStringW guildName = packet.ReadUnicodeString();
    CStringW message = FormatStringId<CStringW>(0x3ba, guildName);
    FUN_1412751b0(message, 0xd);
}
MS2_REPLACE_METHOD(0x1413C3080, CGuildManager, OnPacketGuildBattleNotice, 128, 0x1EA1580C);

// @0x1413c3110
void CGuildManager::FUN_1413c3110(CInPacket& packet)
{
    int value = packet.ReadInt32();
    FUN_1404d3600(value);
}
MS2_REPLACE_METHOD(0x1413C3110, CGuildManager, FUN_1413c3110, 78, 0x409DBFAD);

// A member used a guild skill.
// @0x1413c3170
void CGuildManager::FUN_1413c3170(CInPacket& packet)
{
    CStringW user = packet.ReadUnicodeString();
    CGuildSkill skill;
    skill.Read(packet);
    MS2Ptr<CGuildSkill> current = FUN_1404d2640(skill.f18);
    if (current == 0)
        return;
    current->CopyFrom(&skill);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196e590();
    if (!user.IsEmpty()) {
        MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skill.f18, skill.f1c);
        if (skillData == 0)
            return;
        CStringW skillName = TSingleton<CStringTable>::GetInstance()->FUN_141812290(skillData->f34, skillData->f38, CString("name"));
        FUN_1412751b0(FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_guild_notify_use_skill_user"), user, skillName), 0xd);
    }
}
MS2_REPLACE_METHOD(0x1413C3170, CGuildManager, FUN_1413c3170, 735, 0xEF9B97BD);

// A guild skill was upgraded.
// @0x1413c3460
void CGuildManager::FUN_1413c3460(CInPacket& packet)
{
    CStringW user = packet.ReadUnicodeString();
    CGuildSkill skill;
    skill.Read(packet);
    MS2Ptr<CGuildSkill> current = FUN_1404d2640(skill.f18);
    if (current == 0)
        return;
    current->CopyFrom(&skill);
    MS2Ptr<CGuildXmlData::GuildSkill> skillData = TSingleton<CGuildXmlData>::GetInstance()->GetSkill(skill.f18, skill.f1c);
    if (skillData == 0)
        return;
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        if (skillData->FUN_1404d4e60())
            dialog->FUN_14196e590();
        else if (skillData->FUN_1404d4e40())
            dialog->FUN_14196f830();
    }
    CStringW skillName = TSingleton<CStringTable>::GetInstance()->FUN_141812290(skillData->f34, skillData->f38, CString("name"));
    FUN_1412751b0(FUN_14028dfa0<CStringW, CStringW, int>(CStringW(L"s_guild_notify_upgrade_skill"), user, skillName, reinterpret_cast<const int&>(skill.f1c)), 0xd);
}
MS2_REPLACE_METHOD(0x1413C3460, CGuildManager, FUN_1413c3460, 788, 0x690B1B5B);

// A member opened a guild event.
// @0x1413c3780
void CGuildManager::FUN_1413c3780(CInPacket& packet)
{
    CStringW user = packet.ReadUnicodeString();
    CGuildCustomEvent customEvent;
    customEvent.ReadPacket(packet);
    MS2Ptr<CGuildCustomEvent> current = FUN_1404d27b0(customEvent.f18);
    if (current == 0)
        return;
    current->CopyFrom(&customEvent);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141970900();
    MS2Ptr<CGuildXmlData::GuildEvent> eventData = TSingleton<CGuildXmlData>::GetInstance()->GetEvent(customEvent.f18);
    if (eventData == 0)
        return;
    CStringW eventName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, eventData->f1c);
    FUN_1412751b0(FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_guild_notify_open_event_user"), user, eventName), 0xd);
}
MS2_REPLACE_METHOD(0x1413C3780, CGuildManager, FUN_1413c3780, 593, 0xF683B753);

// The guild house was upgraded.
// @0x1413c39e0
void CGuildManager::FUN_1413c39e0(CInPacket& packet)
{
    CStringW user = packet.ReadUnicodeString();
    int level = packet.ReadInt32();
    int theme = packet.ReadInt32();
    SetHouseLevel(level);
    SetHouseTheme(theme);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->FUN_141971490();
        dialog->FUN_141971ac0();
    }
    if (UIGuildHouseUpgradeDialog* upgrade = Unk_GuildFindDialog<UIGuildHouseUpgradeDialog>(0x4f2e))
        upgrade->FUN_140e39da0();
    MS2Ptr<CGuildXmlData::GuildHouse> house = TSingleton<CGuildXmlData>::GetInstance()->GetHouse(level, theme);
    if (house.get() != 0)
        FUN_1412751b0(FUN_14028dfa0<CStringW, int, CStringW>(CStringW(L"s_guild_notify_house_upgrade"), user, level,
                                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x36, house->f20)), 0xd);
}
MS2_REPLACE_METHOD(0x1413C39E0, CGuildManager, FUN_1413c39e0, 602, 0x7D39ABAA);

// A member changed the guild poster.
// @0x1413c3c40
void CGuildManager::FUN_1413c3c40(CInPacket& packet)
{
    __int64 characterId = packet.ReadInt64();
    CStringW user = packet.ReadUnicodeString();
    int posterId = packet.ReadInt32();
    CStringW text = packet.ReadUnicodeString();
    vfunc_2(characterId, user, posterId, text);
    if (!user.IsEmpty())
        FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_notify_change_poster"), user), 0xd);
    UpdateGuildPoster(posterId, 1);
}
MS2_REPLACE_METHOD(0x1413C3C40, CGuildManager, FUN_1413c3c40, 517, 0x91CCC9CF);

// @0x1413c3e50
void CGuildManager::FUN_1413c3e50(CInPacket& packet)
{
    ItemEntity item;
    item.Read(reinterpret_cast<Unk_GiftInput&>(static_cast<CInputStream&>(packet)));
    SetStorageItem(&item);
    m_400 = false;
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->UpdateStoragePage();
}
MS2_REPLACE_METHOD(0x1413C3E50, CGuildManager, FUN_1413c3e50, 139, 0xF70246D1);

// A guild npc was upgraded.
// @0x1413c3ef0
void CGuildManager::FUN_1413c3ef0(CInPacket& packet)
{
    CStringW user = packet.ReadUnicodeString();
    MS2Ptr<CGuildNpc> npc(new CGuildNpc());
    npc->ReadPacket(packet);
    AddNpc(npc);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141971ac0();
    MS2Ptr<CGuildXmlData::GuildNpc> npcData = TSingleton<CGuildXmlData>::GetInstance()->GetNpc((Unk_GuildNpcKind)npc->f18, npc->f1c);
    if (npcData.get() != 0)
        FUN_1412751b0(FUN_14028dfa0<CStringW, CStringW, int>(CStringW(L"s_guild_notify_upgrade_npc"), user,
                                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x3f, npcData->f30), reinterpret_cast<const int&>(npc->f1c)), 0xd);
}
MS2_REPLACE_METHOD(0x1413C3EF0, CGuildManager, FUN_1413c3ef0, 686, 0xEDFE702B);

// The weekly contribution was reset.
// @0x1413c41b0
void CGuildManager::OnPacketWeeklyContributionReset(CInPacket& packet)
{
    ATL::CAtlArray<MS2Ptr<CGuildMember>> members;
    GetMembers(&members);
    for (unsigned i = 0; i < members.GetCount(); i++) {
        MS2Ptr<CGuildMember> member = members[i];
        if (member == 0)
            continue;
        member->fe8 = 0;
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->FUN_141973b20(member->data.GetName());
    }
}
MS2_REPLACE_METHOD(0x1413C41B0, CGuildManager, OnPacketWeeklyContributionReset, 325, 0x11E90540);

// The guild raid records were reset.
// @0x1413c4300
void CGuildManager::FUN_1413c4300(CInPacket& packet)
{
    ATL::CAtlArray<MS2Ptr<CGuildMember>> members;
    GetMembers(&members);
    for (unsigned i = 0; i < members.GetCount(); i++) {
        MS2Ptr<CGuildMember> member = members[i];
        if (member == 0)
            continue;
        member->raid.Clear();
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateRaidScore();
        dialog->FUN_141973220();
    }
}
MS2_REPLACE_METHOD(0x1413C4300, CGuildManager, FUN_1413c4300, 268, 0x954FD252);

// The guild vs-game ticket was (un)registered.
// @0x1413c4420
void CGuildManager::OnPacketVsGameTicket(CInPacket& packet)
{
    f354 = packet.ReadBool();
    bool notify = packet.ReadBool();
    if (notify) {
        if (f354)
            FUN_1412751b0(GetStringCommonByKey(L"s_guild_notify_vsGame_register_ticket"), 3);
        else
            FUN_1412751b0(GetStringCommonByKey(L"s_guild_notify_vsGame_unregister_ticket"), 3);
    }
}
MS2_REPLACE_METHOD(0x1413C4420, CGuildManager, OnPacketVsGameTicket, 340, 0x9CD6C29F);

// @0x1413c4580
void CGuildManager::OnPacketVsGameMatchCanceled(CInPacket& packet)
{
    f354 = 0;
    FUN_1412752d0(L"s_guild_notify_vsGame_match_canceled", 1);
}
MS2_REPLACE_METHOD(0x1413C4580, CGuildManager, OnPacketVsGameMatchCanceled, 86, 0xC7BF073C);

// The guild vs-game opened: ask whether to enter.
// @0x1413c45e0
void CGuildManager::FUN_1413c45e0(CInPacket& packet)
{
    f350 = packet.ReadInt32();
    f354 = 0;
    if (f350 == 0)
        return;
    if (MS2Ptr<CMsgBoxData> box = FUN_140d73f20(GetStringCommonByKey(L"s_guild_notify_vsGame_open"), 1)) {
        box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CGuildManager::SendGuildMode120));
        box->SetTimer(0x1e, 1, GetStringCommon(0x2b8));
        box->FUN_141a02460(1);
        box->SetModaless(1);
        box->FUN_141a024a0(0);
        box->FUN_141a024c0();
        FUN_140d73c60(box);
    }
}
MS2_REPLACE_METHOD(0x1413C45E0, CGuildManager, FUN_1413c45e0, 650, 0x5088480F);

// @0x1413c4870
void CGuildManager::FUN_1413c4870(CInPacket& packet)
{
#ifndef MS2_GMS2
    if (UIPvPGuildTeamResultDialog* dialog = Unk_GuildFindDialog<UIPvPGuildTeamResultDialog>(0x4ec7))
        dialog->SetVsGameResult(&packet);
#else   // MS2_GMS2
    if (UIPvPGuildTeamResultDialog* dialog = gms2_FindDialog<UIPvPGuildTeamResultDialog>(0x4ec8))
        dialog->SetVsGameResult(&packet);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1413C4870, CGuildManager, FUN_1413c4870, 57, 0x281C65DD);

// The guild vs-game reward.
// @0x1413c48b0
void CGuildManager::OnPacketVsGameReward(CInPacket& packet)
{
    int kind = packet.ReadUInt8();
    int amount = packet.ReadInt32();
    switch (kind) {
    case 1:
        FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_notify_vsGame_reward_exp"), FUN_140763e10(amount)), 3);
        break;
    case 2:
        FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_notify_vsGame_reward_fund"), FUN_140763e10(amount)), 3);
        break;
    }
}
MS2_REPLACE_METHOD(0x1413C48B0, CGuildManager, OnPacketVsGameReward, 490, 0x79C88C57);

// @0x1413c4aa0
void CGuildManager::OnPacketGuildExp(CInPacket& packet)
{
    int oldLevel = TSingleton<CGuildXmlData>::GetInstance()->GetLevelByExp(f15c);
    f15c = packet.ReadInt32();
    int newLevel = TSingleton<CGuildXmlData>::GetInstance()->GetLevelByExp(f15c);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->UpdateGuildExp();
        if (oldLevel != newLevel) {
            dialog->FUN_14196e590();
            dialog->FUN_141971ac0();
        }
    }
}
MS2_REPLACE_METHOD(0x1413C4AA0, CGuildManager, OnPacketGuildExp, 183, 0x6737E8CD);

// @0x1413c4b60
void CGuildManager::FUN_1413c4b60(CInPacket& packet)
{
    f160 = packet.ReadInt32();
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196e2c0();
}
MS2_REPLACE_METHOD(0x1413C4B60, CGuildManager, FUN_1413c4b60, 97, 0x89C61D47);

// @0x1413c4bd0
void CGuildManager::FUN_1413c4bd0(CInPacket& packet)
{
    f164 = packet.ReadInt32();
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196e2c0();
}
MS2_REPLACE_METHOD(0x1413C4BD0, CGuildManager, FUN_1413c4bd0, 97, 0x0C093F26);

// Members removed while offline: an "expeled" entry shows a notice with the member's name.
// @0x1413c4c40
void CGuildManager::OnPacketExpelledOfflineMembers(CInPacket& packet)
{
    unsigned count = packet.ReadInt32();
    for (unsigned i = 0; i < count; i++) {
        CStringW unused;
        CStringW name = packet.ReadUnicodeString();
        CStringW reason = packet.ReadUnicodeString();
        __int64 time = packet.ReadInt64();
        if ((reason == L"expeled"))
            FUN_1412751b0(FormatStringId<CStringW>(0x3ab, name), 0xd);
    }
}
MS2_REPLACE_METHOD(0x1413C4C40, CGuildManager, OnPacketExpelledOfflineMembers, 391, 0x8FF3CB79);

// @0x1413c4dd0
void CGuildManager::FUN_1413c4dd0(CInPacket& packet)
{
    FUN_140d73bc0(0x228, 0, 0, L"");
}
MS2_REPLACE_METHOD(0x1413C4DD0, CGuildManager, FUN_1413c4dd0, 72, 0x3D79C845);

// @0x1413c4e20
void CGuildManager::FUN_1413c4e20(CInPacket& packet)
{
    int kind = packet.ReadUInt8();
    int code = packet.ReadUInt8();
    int arg = packet.ReadInt32();
    ShowGuildError(kind, code, arg);
}
MS2_REPLACE_METHOD(0x1413C4E20, CGuildManager, FUN_1413c4e20, 163, 0x616EE1A4);

// A guild penalty: notice with the remaining time.
// @0x1413c4ed0
void CGuildManager::OnRemainTimeNotice(CInPacket& packet)
{
    int kind = packet.ReadInt32();
    __int64 begin = packet.ReadInt64();
    __int64 end = packet.ReadInt64();
    CStringW name = packet.ReadUnicodeString();
    CStringW remain = FUN_140a2fcd0(begin, end);
    FUN_141275260(0x421, 1, 1);
    FUN_1412751b0(remain, 0xd);
}
MS2_REPLACE_METHOD(0x1413C4ED0, CGuildManager, OnRemainTimeNotice, 289, 0x0A1CBAAD);

// Guild pvp history entries (keeps the newest 10).
// @0x1413c5000
void CGuildManager::OnPacketPvpHistory(CInPacket& packet)
{
    int count = packet.ReadInt32();
    for (int i = 0; i < count; i++) {
        int has = packet.ReadUInt8();
#ifndef MS2_GMS2
        if (has == 1) {
            MS2Ptr<CGuildPVPHistoryData> history(new CGuildPVPHistoryData());
            history->ReadPacket(&packet);
            m_pvpHistory.push_back(history);
            if (m_pvpHistory.size() > 10)
                m_pvpHistory.pop_front();
            m_lastPvpHistoryId = history->fb8;
#else   // MS2_GMS2
        switch (has) {
        case 1: {
            MS2Ptr<CGuildPVPHistoryData> history(new CGuildPVPHistoryData());
            history->ReadPacket(&packet);
            m_pvpHistory.push_back(history);
            if (m_pvpHistory.size() > 10)
                m_pvpHistory.pop_front();
            m_lastPvpHistoryId = history->fb8;
            break;
        }
#endif  // !MS2_GMS2
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141974240();
}
MS2_REPLACE_METHOD(0x1413C5000, CGuildManager, OnPacketPvpHistory, 428, 0x307F6644);

// Guild pvp season history entries.
// @0x1413c51c0
void CGuildManager::OnPacketPvpSeasonHistory(CInPacket& packet)
{
    if (!m_pvpSeasonHistory.empty())
        m_pvpSeasonHistory.clear();
    int count = packet.ReadInt32();
    for (int i = 0; i < count; i++) {
        int has = packet.ReadUInt8();
        if (has == 1) {
            MS2Ptr<CGuildPVPSeasonHistoryData> history(new CGuildPVPSeasonHistoryData());
            history->Read(&packet);
            m_pvpSeasonHistory.push_back(history);
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_141974640();
}
MS2_REPLACE_METHOD(0x1413C51C0, CGuildManager, OnPacketPvpSeasonHistory, 398, 0xC969639A);

#ifdef MS2_GMS2
// The formatter in place: after so many handlers in the dispatcher the compiler would call it.
template <FMT_GEN(1, FMT_MAKE_TEMPLATE_ARG)>
__forceinline CStringW gms2_FormatStringId(int arg1, FMT_GEN(1, FMT_MAKE_ARG))
{
    const fmt::internal::ArgArray<1>::Type array = {FMT_GEN(1, FMT_MAKE_REF_wchar_t)};
    return FUN_14028dee0(arg1, fmt::ArgList(fmt::internal::make_type(FMT_GEN(1, FMT_MAKE_REF2)), array));
}
#define FormatStringId gms2_FormatStringId
#endif  // MS2_GMS2

// @0x1413c5360
void CGuildManager::FUN_1413c5360(CInPacket& packet)
{
    if (IsInGuild() != 0)
        return;
    unsigned __int64 guildId = packet.ReadInt64();
    CStringW guildName = packet.ReadUnicodeString();
    if (guildId > 0) {
        FUN_1412751b0(FormatStringId<CStringW>(0x3ce, guildName), 0xd);
        SendGuildMode86();
    }
}
MS2_REPLACE_METHOD(0x1413C5360, CGuildManager, FUN_1413c5360, 218, 0xD82E497B);

// @0x1413c5440
void CGuildManager::FUN_1413c5440(CInPacket& packet)
{
    if (IsInGuild() != 0)
        return;
    unsigned __int64 guildId = packet.ReadInt64();
    CStringW guildName = packet.ReadUnicodeString();
    if (guildId > 0) {
        FUN_1412751b0(FormatStringId<CStringW>(0x3cf, guildName), 0xd);
        SendGuildMode86();
    }
}
MS2_REPLACE_METHOD(0x1413C5440, CGuildManager, FUN_1413c5440, 218, 0xC3304083);

// The answer to a join request this guild's master sent.
// @0x1413c5520
void CGuildManager::OnPacketJoinRequestAnswer(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    unsigned __int64 characterId = packet.ReadInt64();
    CStringW name = packet.ReadUnicodeString();
    int accepted = packet.ReadUInt8();
    if (characterId > 0) {
        if (accepted == 1)
            FUN_1412751b0(FormatStringId<CStringW>(0x3d0, name), 0xd);
        else
            FUN_1412751b0(FormatStringId<CStringW>(0x3d1, name), 0xd);
    }
}
MS2_REPLACE_METHOD(0x1413C5520, CGuildManager, OnPacketJoinRequestAnswer, 354, 0x86489381);

#ifdef MS2_GMS2
#undef FormatStringId
#endif  // MS2_GMS2

// The join requests sent to this guild.
// @0x1413c5690
void CGuildManager::OnPacketJoinRequestsForGuild(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    m_joinRequestsForGuild.RemoveAll();
    int count = packet.ReadInt32();
    for (int i = 0; i < count; i++) {
        int has = packet.ReadUInt8();
        if (has != 0) {
            MS2Ptr<CGuildJoinRequestForGuild> request(new CGuildJoinRequestForGuild());
            request->ReadPacket(&packet);
            m_joinRequestsForGuild.Add(request);
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196da70();
    if (UIGameMenuDialog* dialog = FindGameMenuDialog(0x4e28))
        dialog->FUN_1419381c0();
}
MS2_REPLACE_METHOD(0x1413C5690, CGuildManager, OnPacketJoinRequestsForGuild, 424, 0x2F130CD7);

// The join requests this character sent.
// @0x1413c5840
void CGuildManager::FUN_1413c5840(CInPacket& packet)
{
    if (IsInGuild() != 0)
        return;
    m_joinRequestsForChar.RemoveAll();
    int count = packet.ReadInt32();
    for (int i = 0; i < count; i++) {
        int has = packet.ReadUInt8();
        if (has != 0) {
            MS2Ptr<CGuildJoinRequestForChar> request(new CGuildJoinRequestForChar());
            request->ReadPacket(&packet);
            m_joinRequestsForChar.Add(request);
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
        dialog->FUN_14196d0c0(0);
        dialog->FUN_14196d660();
    }
}
MS2_REPLACE_METHOD(0x1413C5840, CGuildManager, FUN_1413c5840, 403, 0xDBB149BD);

// Guild search results.
// @0x1413c59e0
void CGuildManager::OnPacketSearchResults(CInPacket& packet)
{
    if (IsInGuild() != 0)
        return;
    m_searchResults.RemoveAll();
    int count = packet.ReadInt32();
    if (count == 0) {
        ShowMessageBox(GetStringCommon(0x3ca), 0, 0, L"");
    } else {
        for (int i = 0; i < count; i++) {
            int has = packet.ReadUInt8();
            if (has != 0) {
                MS2Ptr<CSearchGuildJoin> result(new CSearchGuildJoin());
                result->ReadPacket(&packet);
                m_searchResults.Add(result);
            }
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196d0c0(1);
}
MS2_REPLACE_METHOD(0x1413C59E0, CGuildManager, OnPacketSearchResults, 528, 0x4A55976C);

// A guild storage gift result.
// @0x1413c5c00
void CGuildManager::OnPacketStorageGiftResult(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    int result = packet.ReadUInt8();
    if (result == 0) {
        CStringW receiver = packet.ReadUnicodeString();
        FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_guild_storage_gift"), receiver), 0xd);
    } else if (result == 0x36) {
        int period = *GetClientConstants()->guildStorageGiftNeedPeriod.Get();
        ShowSystemNotice(FUN_14028dfa0<int>(L"s_guild_storage_not_enough_gift_need_period", period), 1, 1);
    }
}
MS2_REPLACE_METHOD(0x1413C5C00, CGuildManager, OnPacketStorageGiftResult, 430, 0xA019B758);

#ifdef MS2_GMS2
// The history record as this unit clears it: the second number in two halves, as the stores of the image show.
struct gms2_GuildHist {
    __int64 a=0;
    int bLow=0;
    int bHigh=0;
    CStringW text=L"";
};
#endif  // MS2_GMS2

// The guild storage history list (sent when the storage window opens).
// @0x1413c5dc0
void CGuildManager::OnPacketStorageHistory(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    {
        m_400 = true;
        ((std::deque<MS2Ptr<CGuildStorage::CGuildStroageHistory>, std::allocator<MS2Ptr<CGuildStorage::CGuildStroageHistory>>>*)(void*)(&storage.f38))->clear();
        int count = packet.ReadInt32();
        for (int i = 0; i < count; i++) {
            ItemEntity item;
            Unk_GuildHist /*GMS2 gms2_GuildHist*/ from;
            Unk_GuildHist /*GMS2 gms2_GuildHist*/ to;
            reinterpret_cast<Unk_GFRecord*>(&from)->FUN_1404c5be0(&static_cast<CInputStream&>(packet));
            reinterpret_cast<Unk_GFRecord*>(&to)->FUN_1404c5be0(&static_cast<CInputStream&>(packet));
            item.Read(reinterpret_cast<Unk_GiftInput&>(static_cast<CInputStream&>(packet)));
            __int64 time = packet.ReadInt64();
#ifndef MS2_GMS2
            AddStorageHistory(&from, &to, &item, time);
#else   // MS2_GMS2
            AddStorageHistory(reinterpret_cast<Unk_GuildHist*>(&from), reinterpret_cast<Unk_GuildHist*>(&to), &item, time);
#endif  // !MS2_GMS2
        }
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
            dialog->UpdateStorageHistory();
    }
}
MS2_REPLACE_METHOD(0x1413C5DC0, CGuildManager, OnPacketStorageHistory, 455, 0x4E448C8B);

// A join request this character sent was cancelled or answered.
// @0x1413c5f90
void CGuildManager::OnPacketMyJoinRequestRemoved(CInPacket& packet)
{
    if (IsInGuild() != 0)
        return;
    CStringW guildName = packet.ReadUnicodeString();
    __int64 requestId = packet.ReadInt64();
    int joined = packet.ReadUInt8();
    for (size_t i = 0; i < m_joinRequestsForChar.GetCount(); i++) {
        MS2Ptr<CGuildJoinRequestForChar> request = m_joinRequestsForChar[i];
        if (request == 0)
            continue;
        if (request->f18 == requestId) {
            m_joinRequestsForChar.RemoveAt(i, 1);
            break;
        }
    }
    if (joined) {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e4f);
    } else {
#ifndef MS2_GMS2
        if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f))) {
#else   // MS2_GMS2
        if (UIGuildDialog* dialog = gms2_FindDialog<UIGuildDialog>(0x4e4f)) {
#endif  // !MS2_GMS2
            dialog->FUN_14196d0c0(0);
            dialog->FUN_14196d660();
        }
    }
}
MS2_REPLACE_METHOD(0x1413C5F90, CGuildManager, OnPacketMyJoinRequestRemoved, 489, 0x158A8056);

// A join request to this guild was cancelled or answered.
// @0x1413c6180
void CGuildManager::FUN_1413c6180(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    CStringW guildName = packet.ReadUnicodeString();
    CStringW name = packet.ReadUnicodeString();
    int accepted = packet.ReadUInt8();
    __int64 requestId = packet.ReadInt64();
    for (size_t i = 0; i < m_joinRequestsForGuild.GetCount(); i++) {
        MS2Ptr<CGuildJoinRequestForGuild> request = m_joinRequestsForGuild[i];
        if (request == 0)
            continue;
        if (request->f18 == requestId) {
            m_joinRequestsForGuild.RemoveAt(i, 1);
            break;
        }
    }
    UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f));
    if (dialog)
        dialog->FUN_14196da70();
    UIGameMenuDialog* listDialog = FindGameMenuDialog(0x4e28);
    if (listDialog)
        listDialog->FUN_1419381c0();
    if (accepted)
        FUN_1412751b0(FormatStringId<CStringW, CStringW>(0x3bd, guildName, name), 0xd);
    else
        FUN_1412751b0(FormatStringId<CStringW, CStringW>(0x3be, guildName, name), 0xd);
}
MS2_REPLACE_METHOD(0x1413C6180, CGuildManager, FUN_1413c6180, 729, 0x82F01EB1);

// A new join request to this guild.
// @0x1413c6460
void CGuildManager::OnPacketJoinRequestReceived(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    MS2Ptr<CGuildJoinRequestForGuild> request(new CGuildJoinRequestForGuild());
    request->ReadPacket(&packet);
    if (IsInGuild() == 0)
        return;
    m_joinRequestsForGuild.Add(request);
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196da70();
    if (UIGameMenuDialog* dialog = FindGameMenuDialog(0x4e28))
        dialog->FUN_1419381c0();
}
MS2_REPLACE_METHOD(0x1413C6460, CGuildManager, OnPacketJoinRequestReceived, 272, 0x8310269E);

// A join request to this guild was withdrawn.
// @0x1413c6580
void CGuildManager::OnPacketJoinRequestWithdrawn(CInPacket& packet)
{
    if (IsInGuild() == 0)
        return;
    __int64 requestId = packet.ReadInt64();
    for (size_t i = 0; i < m_joinRequestsForGuild.GetCount(); i++) {
        MS2Ptr<CGuildJoinRequestForGuild> request = m_joinRequestsForGuild[i];
        if (request == 0)
            continue;
        if (request->f18 == requestId) {
            m_joinRequestsForGuild.RemoveAt(i, 1);
            break;
        }
    }
    if (UIGuildDialog* dialog = ((class UIGuildDialog*)FindGuildDialog(0x4e4f)))
        dialog->FUN_14196da70();
    if (UIGameMenuDialog* dialog = FindGameMenuDialog(0x4e28))
        dialog->FUN_1419381c0();
}
MS2_REPLACE_METHOD(0x1413C6580, CGuildManager, OnPacketJoinRequestWithdrawn, 354, 0xB05B82C0);

// A player's guild name changed: update the name shown over them.
// @0x1413c7700
void CGuildManager::FUN_1413c7700(CInPacket& packet)
{
    CStringW name = packet.ReadUnicodeString();
    CStringW guildName = packet.ReadUnicodeString();
    PC* pc = (PC*)WorldService::GetInstance()->FUN_141bd1420(name);
    if (pc == 0)
        return;
    pc->vfunc_129(guildName);
}
MS2_REPLACE_METHOD(0x1413C7700, CGuildManager, FUN_1413c7700, 266, 0xB5100F2C);

// A player left their guild: clear the name shown over them.
// @0x1413c7810
void CGuildManager::FUN_1413c7810(CInPacket& packet)
{
    CStringW name = packet.ReadUnicodeString();
    PC* pc = (PC*)WorldService::GetInstance()->FUN_141bd1420(name);
    if (pc == 0)
        return;
    pc->vfunc_129(L"");
}
MS2_REPLACE_METHOD(0x1413C7810, CGuildManager, FUN_1413c7810, 227, 0x82EDFDF5);

// The local player's name ("" before the player exists).
// @0x1413c7c20
CStringW CGuildManager::GetMyName()
{
    PC* pc = (PC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pc == 0)
        return L"";
    return pc->vfunc_77();
}
MS2_REPLACE_METHOD(0x1413C7C20, CGuildManager, GetMyName, 129, 0x9BBE6FF2);

// Adds members read from the packet (under the guild lock).
// The new member is held in the 16-byte payload pointer, and CGuildInfo::vfunc_0 takes a by-value copy of it.
//
//
// @0x1413c7900
void CGuildManager::FUN_1413c7900(CInPacket& packet)
{
    Unk_LockGuard guard(lock);
    if (guard != 0) {
        // the lock is not held
    } else {
        int count = packet.ReadUInt8();
        for (int i = 0; i < count; i++) {
            MS2Ptr<CGuildMember> member(new CGuildMember());
            member->ReadPacket(&packet);
            vfunc_0(member);
            reinterpret_cast<COptimizer*>(GetOptimizer())->AddPreloadPlayer(member->data.f08);
        }
    }
}
MS2_REPLACE_METHOD(0x1413C7900, CGuildManager, FUN_1413c7900, 404, 0x35152723);

// Replaces the grade list with the grades in the packet.
// @0x1413c7aa0
void CGuildManager::FUN_1413c7aa0(CInPacket& packet)
{
    Unk_LockGuard guard(lock);
    if (guard != 0) {
        // the lock is not held
    } else {
        fa0.RemoveAll();
        int count = packet.ReadUInt8();
        fa0.SetCount(count, -1);
        for (int i = 0; i < count; i++) {
            MS2Ptr<CGuildGrade> grade(new CGuildGrade());
            grade->ReadPacket(packet);
            fa0.SetAt(i, grade);
        }
    }
}
MS2_REPLACE_METHOD(0x1413C7AA0, CGuildManager, FUN_1413c7aa0, 370, 0x00926961);

// @0x1413c7d40
void CGuildManager::GetSearchResults(ATL::CAtlArray<MS2Ptr<CSearchGuildJoin>>& out) const
{
    for (size_t i = 0; i < m_searchResults.GetCount(); i++)
        out.Add(m_searchResults[i]);
}
MS2_REPLACE_METHOD(0x1413C7D40, CGuildManager, GetSearchResults, 108, 0x1219FE27);

// A search result by guild name.
// @0x1413c7dc0
MS2Ptr<CSearchGuildJoin> CGuildManager::FindSearchResultByName(const CStringW& guildName) const
{
    for (size_t i = 0; i < m_searchResults.GetCount(); i++) {
        MS2Ptr<CSearchGuildJoin> result = m_searchResults.GetAt(i);
        if ((result->f58 == guildName))
            return result;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1413C7DC0, CGuildManager, FindSearchResultByName, 253, 0x45EEAA43);

// @0x1413c7ed0
void CGuildManager::ClearSearchResults()
{
    m_searchResults.RemoveAll();
}
MS2_REPLACE_METHOD(0x1413C7ED0, CGuildManager, ClearSearchResults, 33, 0x97C69940);

// @0x1413c7f00
void CGuildManager::FUN_1413c7f00(ATL::CAtlArray<MS2Ptr<CGuildJoinRequestForChar>>& out) const
{
    for (size_t i = 0; i < m_joinRequestsForChar.GetCount(); i++)
        out.Add(m_joinRequestsForChar[i]);
}
MS2_REPLACE_METHOD(0x1413C7F00, CGuildManager, FUN_1413c7f00, 108, 0xB8FF205B);

// @0x1413c7f80
void CGuildManager::FUN_1413c7f80(ATL::CAtlArray<MS2Ptr<CGuildJoinRequestForGuild>>& out) const
{
    for (size_t i = 0; i < m_joinRequestsForGuild.GetCount(); i++)
        out.Add(m_joinRequestsForGuild[i]);
}
MS2_REPLACE_METHOD(0x1413C7F80, CGuildManager, FUN_1413c7f80, 108, 0xBB3279F4);

// A guild error notice: the server's error code to its message (kind is not used).
// @0x1413c66f0
void CGuildManager::ShowGuildError(int kind, int code, int arg)
{
    CStringW text;
    switch (code) {
    case 1:
        text = GetStringCommon(0x403);
        break;
    case 3:
        text = GetStringCommon(0x404);
        break;
    case 4:
        text = GetStringCommon(0x405);
        break;
    case 5:
        text = GetStringCommon(0x406);
        break;
    case 6:
        text = GetStringCommon(0x407);
        break;
    case 7:
        text = GetStringCommon(0x408);
        break;
    case 8:
        text = GetStringCommon(0x409);
        break;
    case 0xa:
        text = GetStringCommon(0x40a);
        break;
    case 0xb:
        text = GetStringCommon(0x40b);
        break;
    case 0xc:
        text = GetStringCommon(0x40c);
        break;
    case 0xd:
        text = GetStringCommon(0x40d);
        break;
    case 0xe:
        text = GetStringCommon(0x40e);
        break;
    case 0xf:
        text = GetStringCommon(0x40f);
        break;
    case 0x10:
        text = GetStringCommon(0x410);
        break;
    case 0x11:
        text = GetStringCommon(0x411);
        break;
    case 0x12:
        text = GetStringCommon(0x412);
        break;
    case 0x13:
        text = BlockFormat<int>(0x413, *GetClientConstants()->GuildCreateMinLevel.Get());
        break;
    case 0x14:
        text = GetStringCommon(0x414);
        break;
    case 0x15:
        text = GetStringCommon(0x415);
        break;
    case 0x16:
        text = GetStringCommon(0x416);
        break;
    case 0x17:
        text = GetStringCommon(0x417);
        break;
    case 0x18:
        text = GetStringCommon(0x418);
        break;
    case 0x19:
        text = GetStringCommon(0x419);
        break;
    case 0x1a:
        text = GetStringCommon(0x41a);
        break;
    case 0x1b:
        text = GetStringCommon(0x41b);
        break;
    case 0x1c:
        text = GetStringCommon(0x41c);
        break;
    case 0x1e:
        text = GetStringCommon(0x41d);
        break;
    case 0x20:
        text = GetStringCommon(0x41e);
        break;
    case 0x21:
        text = GetStringCommon(0x41f);
        break;
    case 0x29:
        text = GetStringCommon(0x424);
        break;
    case 0x22:
        text = GetStringCommon(0x3a0);
        break;
    case 0x23:
        text = GetStringCommon(0x3a1);
        break;
    case 0x24:
        text = GetStringCommon(0x3a2);
        break;
    case 0x25:
        text = GetStringCommon(0x3a3);
        break;
    case 0x26:
        text = GetStringCommon(0x3a4);
        break;
    case 0x27:
        text = GetStringCommon(0x3a5);
        break;
    case 0x2a:
        text = GetStringCommonByKey(L"s_guild_err_not_enough_guild_level");
        break;
    case 0x2b:
        text = GetStringCommonByKey(L"s_guild_err_not_enough_guild_fund");
        break;
    case 0x2c:
        text = GetStringCommonByKey(L"s_guild_err_cannot_use_skill");
        break;
    case 0x2d:
        text = GetStringCommonByKey(L"s_guild_err_too_fast_to_search_by_name");
        break;
    case 0x2e:
        text = GetStringCommon(0x3c2);
        break;
    case 0x2f:
        text = GetStringCommonByKey(L"s_guild_err_isNotVsGameTime");
        break;
    case 0x30:
        text = FUN_14028dfa0<int>(L"s_guild_err_requireOnlineUserCount", arg);
        break;
    default:
        text = GetStringCommon(0x420);
        break;
    }
    ShowSystemNotice(text, 1, 1);
}
MS2_REPLACE_METHOD(0x1413C66F0, CGuildManager, ShowGuildError, 3906, 0x24209A69);

// This character's join request to a guild.
// @0x1413c8000
MS2Ptr<CGuildJoinRequestForChar> CGuildManager::FUN_1413c8000(__int64 guildId) const
{
    for (size_t i = 0; i < m_joinRequestsForChar.GetCount(); i++) {
        MS2Ptr<CGuildJoinRequestForChar> request = m_joinRequestsForChar[i];
        if (request.get() && request->f20 == guildId)
            return request;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1413C8000, CGuildManager, FUN_1413c8000, 255, 0x48CD7B49);

// The vs-game entry prompt's result: enter on the first button.
// @0x1413c7cb0
bool CGuildManager::SendGuildMode120(int result, const CMsgBoxData& box)
{
    if (result != 0)
        return true;
    if (box.GetTimer().m_nButton != 0)
        return true;
    COutPacket packet(static_cast<int>(SendOp::Guild), 0);
    packet.WriteUInt8(0x78 /*GMS2 0x75*/);
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1413C7CB0, CGuildManager, SendGuildMode120, 130, 0x3FF8FC6D);
