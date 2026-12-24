// uipartydialog.h - the party UI unit (client\ms2\uipartydialog.cpp, 0x141a738f0-0x141a8f3a0): ASPartyVotePage (the vote
// panel of the party window), UIPartyDialog (RTTI .?AVUIPartyDialog@@, 0x1e8, UI id 0x4e33?, swf "PartyDialog"),
// UIPartyDPSDialog, UIPerformanceDialog, UIPopupEntity (placeholder/uipopupentity.h) and UIPopUpMenu.
// Header name assumed from the unit path. Member names other than the RTTI class names and the swf child names are
// inferred (w506).
#pragma once
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/intervaltimer.h"
#include <vector>

class ASMovieClip;
class ASTextField;
class ASButton;
class AScript; typedef AScript ASObj;
class ASData;
class UIMsg;
class CInPacket;
class CMsgBoxData;
class CPartyMember;

// The vote panel inside the party window ("m_partyVote"). ctor 0x141a738f0, operator new 0x88 (UIPartyDialog::OnLoadComplete).
class ASPartyVotePage : public CPtred
{
public:
    ASPartyVotePage(MS2Ptr<ASMovieClip> spPage);                // 0x141a738f0
    virtual ~ASPartyVotePage();                                 //  0 0x141a739c0 (??_G 0x141a7a9f0)
    void OnInit();                                              // 0x141a73a70 bind the children, hook the buttons
    void FUN_141a74760();                                       // refresh from the current party vote
    void OnYesButtonClick(const Scaleform::GFx::FunctionHandler::Params& params);    // "m_yesButton" click
    void OnNoButtonClick(const Scaleform::GFx::FunctionHandler::Params& params);    // "m_noButton" click
    void SendVote(bool bYes);                              // send the vote

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ASMovieClip> m_page;                                 // +0x18
    MS2Ptr<ASTextField> m_title;                                // +0x28 "m_title"
    MS2Ptr<ASTextField> m_yesCount;                             // +0x38 "m_yesCount"
    MS2Ptr<ASTextField> m_noCount;                              // +0x48 "m_noCount"
    MS2Ptr<ASButton> m_yesButton;                               // +0x58 "m_yesButton"
    MS2Ptr<ASButton> m_noButton;                                // +0x68 "m_noButton"
    MS2Ptr<ASTextField> m_votedText;                            // +0x78 "m_votedText"
};
MS2_CHECK_SIZE(ASPartyVotePage, 0x88);
MS2_CHECK_OFFSET(ASPartyVotePage, m_page, 0x18);
MS2_CHECK_OFFSET(ASPartyVotePage, m_votedText, 0x78);

// The party window. ctor 0x141a74b40, operator new 0x1e8 (sized delete in ??_G 0x141a7aa30).
class UIPartyDialog : public UIDialog
{
public:
    UIPartyDialog();                                            // 0x141a74b40
    virtual ~UIPartyDialog();                                   //  0 0x141a74c50 (??_G 0x141a7aa30)
    virtual CString GetTypeName();                                  //  1 0x141a74d00 "PartyDialog"
    virtual void vfunc_15();                                    // 15 0x141a769d0 once a second: vote refresh, deadline
    virtual void OnLoadComplete();                              // 22 0x141a75a80
    virtual void vfunc_26();                                    // 26 0x141a767d0 unbind
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 0x141a76a80
    virtual void vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs);       // 45 0x141a76ff0 "getTooltip"
    virtual int vfunc_48();                                     // 48 0x141a7aa70 UI id
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);   // IMessageListener 0 0x141a774d0 "buy_scroll" box answer

    void UpdateMember(CPartyMember* pMember, int nFlags);      // "updateMember"
    void RefreshAllMembers();                                       // update every member (flags 0x180)
    void ChangeChief(CPartyMember* pOld, CPartyMember* pNew); // "changeChief"
    int AddMember(CPartyMember* pMember);                   // "addMember"
    int RemoveMemberEntry(CPartyMember* pMember);                   // "removeMember"
    int GetCameraButtonPos(__int64 nCharId, float* pPos);            // "getCameraButtonPos" (adds it to pPos)
    int FUN_141a75680(float* pPos);                             // the first other member's camera button
    int IsObserveModeAvailable();                                        // "isCanObserveMode"
    void FUN_141a759b0();                                       // refresh the vote panel
    void SetDeadline(unsigned int nDeadline);                 // m_deadline = n
    void ArrangeBottomButton();                                       // "arrangeBottomButton"
    bool OnCreateClubMsgBox(int nResult, const CMsgBoxData& box);    // create club box answer
    bool SendDungeonReward(int nResult, const CMsgBoxData& box);    // give up box answer
    void FUN_141a77760(float x, float y, __int64 nCharId);      // the slot popup menu
    void OnPartyPacket(CInPacket& packet);                      // party packet (0x53)
    void FUN_141a77a40(CInPacket& packet);                      // packet 0x100
    void OnEnterDungeonClick(const Scaleform::GFx::FunctionHandler::Params& params);    // "m_enterDungeon"
    void OnCreateClubClick(const Scaleform::GFx::FunctionHandler::Params& params);    // "m_createClub"
    void OnGiveUpDungeonClick(const Scaleform::GFx::FunctionHandler::Params& params);    // "m_giveUpDungeon"
    bool FUN_141a77eb0();                                       // the recall checks
    void StartRecallState(__int64 nItemUid);                       // use the recall scroll
    int FillMemberObject(ASObj& obj, CPartyMember* pMember, unsigned int nFlags);    // fill the member object
    void RefreshAll();                                       // refresh everything, "initMembers"
    void UpdateEnterDungeonButton();                                       // m_enterDungeon state
    void UpdateDungeonName();                                       // dungeon name
    void UpdateRecallButton();                                       // m_recall state
    void UpdateCreateClubButton();                                       // m_createClub state
    void UpdateGiveUpDungeonButton();                                       // m_giveUpDungeon state

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ASButton> m_enterDungeon;                            // +0x178 "m_enterDungeon"
    MS2Ptr<ASButton> m_recall;                                  // +0x188 "m_recall"
    MS2Ptr<ASButton> m_createClub;                              // +0x198 "m_createClub"
    MS2Ptr<ASButton> m_giveUpDungeon;                           // +0x1a8 "m_giveUpDungeon"
    MS2Ptr<ASMovieClip> m_dungeonName;                          // +0x1b8 "m_dungeonName"
    MS2Ptr<ASPartyVotePage> m_vote;                             // +0x1c8 "m_partyVote"
    Unk_IntervalTimer m_timer;                                  // +0x1d8
    unsigned int m_deadline;                                    // +0x1e0
};
MS2_CHECK_SIZE(UIPartyDialog, 0x1e8);
MS2_CHECK_OFFSET(UIPartyDialog, m_enterDungeon, 0x178);
MS2_CHECK_OFFSET(UIPartyDialog, m_vote, 0x1c8);
MS2_CHECK_OFFSET(UIPartyDialog, m_deadline, 0x1e0);

// ======== UIPartyDPSDialog ========
// The party damage meter (UI id 0x4e8c, swf "PartyDPSDialog"): the same window as UIChaosDPSDialog
// (uichaosdpsdialog.h) for battle record group 1. ctor 0x141a7b050, operator new 0x1a0.
class UIPartyDPSDialog : public UIDialog
{
public:
    UIPartyDPSDialog();                                         // 0x141a7b050
    virtual ~UIPartyDPSDialog();                                //  0 0x141a7b100 (??_G 0x141a7c470)
    virtual CString GetTypeName();                                  //  1 0x141a7b150 "PartyDPSDialog"
    virtual void OnLoadComplete();                              // 22 0x141a7bc10
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 0x141a7bc70
    virtual int vfunc_48();                                     // 48 0x141a7c4b0
    virtual void vfunc_67();                                    // 67 0x141a7bbf0
    virtual void vfunc_72();                                    // 72 0x141a7c210

    int FillMeterRow(ASObj& obj, CPartyMember* pMember, unsigned int nRank);    // fill one meter row
    void OnTextToggle();                                       // title bar and sort direction
    void RebuildRanking();                                       // rebuild the ranking
    void RemoveMemberIfUnderLimit();                                       // "RemoveMember"

    MS2_LAYOUT_FRIEND;
    Unk_IntervalTimer m_tick;                                   // +0x178
    std::vector<MS2Ptr<CPartyMember> > m_members;               // +0x180 the ranking
    int m_nGroup;                                               // +0x198 battle record group (1)
    int m_nMode;                                                // +0x19c value kind shown
};
MS2_CHECK_SIZE(UIPartyDPSDialog, 0x1a0);
MS2_CHECK_OFFSET(UIPartyDPSDialog, m_members, 0x180);
MS2_CHECK_OFFSET(UIPartyDPSDialog, m_nMode, 0x19c);

// ======== UIPerformanceDialog ========
// The frame rate overlay (UI id 0x4e7d, swf "PerformanceDialog"). ctor 0x141a7c4c0, operator new 0x188.
class UIPerformanceDialog : public UIDialog
{
public:
    UIPerformanceDialog();                                      // 0x141a7c4c0
    virtual ~UIPerformanceDialog();                             //  0 0x141a7c560 (??_G 0x141a7caa0)
    virtual CString GetTypeName();                                  //  1 0x141a7c5b0 "PerformanceDialog"
    virtual void OnLoadComplete();                              // 22 0x141a7c600
    virtual void vfunc_26();                                    // 26 0x141a7c6a0
    virtual int vfunc_48();                                     // 48 0x141a7cae0
    virtual void vfunc_72();                                    // 72 0x141a7c6e0 "{0:0.1f}({1})" fps / draw count

    MS2_LAYOUT_FRIEND;
    MS2Ptr<ASTextField> m_text;                                 // +0x178 "m_text"
};
MS2_CHECK_SIZE(UIPerformanceDialog, 0x188);

// ======== UIPopUpMenu ========
// The right click menu of players / members (UI id 0x4e39). RTTI .?AVUIPopUpMenu@@, ctor 0x141a7d580, dtor 0x141a88510,
// operator new 0x200 (CUIService::RegisterDialogs). Bases UIHeadUpDisplay +0, UIEntityEventListener +0x70,
// UIUGCEventListener +0x78. Other units reach it as FUN_140c30140(0x4e39) and include ms2/placeholder/uipopupmenu.h.

#include <atlcoll.h>
#include <NiPoint3.h>
#include "ms2/placeholder/uiheadupdisplay.h"
#include "ms2/placeholder/uientityeventlistener.h"
#include "ms2/placeholder/uiugceventlistener.h"
#include "ms2/client/ms2/alphaanimation.h"     // Delegate<void()>

#define DAT_143b01a60 (*(efd::Point3*)&efd::Point3::ZERO)       // C3: was extern efd::Point3 DAT_143b01a60

class ASScrollingList;
class PCBase;

// The menu request (callers build it on the stack). ctor 0x140c302f0, dtor 0x140c304c0; the two tails are also members
// of UIPopUpMenu (+0x1a8 / +0x1d0).
#ifndef MS2_GMS2
class Unk_PopupMenuInfo
{
public:
    Unk_PopupMenuInfo(float x, float y, int a, int b, int c, CString str, void* p);   // 0x140c302f0
    Unk_PopupMenuInfo() : m_x(0), m_y(0), m_a(0), m_b(0x3f3fe /*GMS2 0x1f3fe*/), m_c(0), m_p(0) {}   // 0x141a8e0d0
    ~Unk_PopupMenuInfo() {}                                         // 0x140c304c0
    struct Unk_PmA                                                  // ctor 0x140c30440, dtor 0x140c30550
    {
        Unk_PmA() : m_00(0), m_08(0), m_10(L""), m_18(0), m_20(0) {}
        void operator=(Unk_PmA o)                                   // 0x141a889a0 (by value, no return)
        {
            m_00 = o.m_00; m_08 = o.m_08; m_10 = o.m_10; m_18 = o.m_18; m_20 = o.m_20;
        }
        __int64 m_00; __int64 m_08; CStringW m_10; int m_18; __int64 m_20;
    };
    struct Unk_PmB                                                  // ctor 0x140c303c0, dtor 0x140c30510
    {
        Unk_PmB() : m_00(0), m_08(0), m_10(L""), m_18(0), m_20(L"") {}
        void operator=(Unk_PmB o)                                   // 0x141a88910 (by value, no return; m_28 not copied)
        {
            m_00 = o.m_00; m_08 = o.m_08; m_10 = o.m_10; m_18 = o.m_18; m_20 = o.m_20;
        }
        __int64 m_00; int m_08; CStringW m_10; __int64 m_18; CStringW m_20;
        __int64 m_28;                                                 // not set by the ctor
    };
    float m_x, m_y;
    int m_a, m_b, m_c;
    CString m_str;
    void* m_p;
    Unk_PmA m_infoA;
    Unk_PmB m_infoB;
};
MS2_CHECK_SIZE(Unk_PopupMenuInfo, 0x80);
#else   // MS2_GMS2
#include "ms2/placeholder/popupmenuinfo_gms2.h"
#endif  // !MS2_GMS2

// The target of a menu (a stack value built by the PopUpMenu* entry points, passed to Open). Ctor/dtor are inline
// COMDATs (0x141a882d0 / 0x141a884d0).
struct Unk_PmTarget
{
    Unk_PmTarget() : m_pos(DAT_143b01a60), m_nLevel(0), m_nCharId(0), m_bOnline(1), m_nTrophy(0), m_n20(0), m_nJobCode(0), m_b38(false) {}
    efd::Point3 m_pos;                  // +0x00 world (or screen) position (assigned through efd::Point3::operator= 0x140194470)
    unsigned m_nLevel;                  // +0x0c "level"
    __int64 m_nCharId;                  // +0x10
    int m_bOnline;                      // +0x18
    int m_nTrophy;                      // +0x1c "trophy"
    int m_n20;                          // +0x20
    int m_nJobCode;                     // +0x24 "jobcode"
    CString m_strImage;                 // +0x28 "imgpath"
    CStringW m_strName;                 // +0x30 "name"
    bool m_b38;                         // +0x38
};
MS2_CHECK_SIZE(Unk_PmTarget, 0x40);

class CProxyGameObject;
class CUgcRegistBanner;
class CClubMember;
class CGuildMember;
class CBuddy;
class MyPC;
class GameObject;
class ASArray;
class CMsgBoxData;
class CInPacket;
class HomeBlockInfo;                                               // commonfiles/commonstruct_wa.h
class Unk_PmUserEntry;

enum Unk_PmMenuId : unsigned int {};                                // a popup menu entry id

class UIPopUpMenu : public UIHeadUpDisplay, public UIEntityEventListener, public UIUGCEventListener
{
public:
    UIPopUpMenu();                                              // 0x141a7d580 (the dtor is implicit: 0x141a88510, ??_G 0x141a888d0)
    virtual CString GetTypeName();                                  //  1 0x141a7d850 "PopUpMenu"
    virtual void vfunc_2();                                     //  2 0x141a7d8a0
    virtual void vfunc_3();                                     //  3 0x141a7d960
    virtual int vfunc_13();                                     // 13 0x141a7dc90
    virtual void vfunc_15();                                    // 15 0x141a7daf0
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 0x141a7da20
    virtual int vfunc_48() { return 0x4e39; }                   // 48 0x141a88d40 (inline)
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);   // IMessageListener 0 0x141a7dd30
    virtual void vfunc_o70_2(const void* pId);                  // UIEntityEventListener 2 0x141a7dc20 (an efd::UniversalID)
    virtual void vfunc_4(MS2Ptr<CProxyGameObject> spProxy);     // UIEntityEventListener 4 0x141a7df60
    virtual void vfunc_ugc_1(void* pId, CString strImage);      // UIUGCEventListener 1 0x141a7e1a0
    // ---- non-virtual members (sorted by address) ----
    bool FUN_141a7e020(int nButton, const CMsgBoxData& data);   // report confirm
    bool OnVoteKickMsgBox(int nButton, const CMsgBoxData& data);   // party vote kick confirm
    bool OnProposeMsgBox(int nButton, const CMsgBoxData& data);   // wedding propose confirm
    void PopUpMenu(const Unk_PopupMenuInfo& info, PCBase* pTarget, int nType);     // PopUpMenu
    void FUN_141a7e870(const Unk_PopupMenuInfo& info, PCBase* pTarget, int nType);     // PopUpMenu (fitting / npc)
    void FUN_141a7eb60(const Unk_PopupMenuInfo& info, MS2Ptr<CProxyGameObject> spProxy, int nType);
    void FUN_141a7f090(const Unk_PopupMenuInfo& info, const CStringW& strName, unsigned __int64 nCharId, void* pAccount, int nType, int nDir);
    void PopUpMenuFromPartyMember(const Unk_PopupMenuInfo& info, CPartyMember* pMember);         // PopUpMenuFromPartyMember
    void PopUpMenuFromGuildMember(const Unk_PopupMenuInfo& info, CGuildMember* pMember);         // PopUpMenuFromGuildMember
    void OpenForUserEntry(const Unk_PopupMenuInfo& info, Unk_PmUserEntry* pEntry, const CStringW& strText, int nType);
    void PopUpMenuForBuddy(const Unk_PopupMenuInfo& info, __int64 nBuddyId);
    void PopUpMenuForHomeBlock(const Unk_PopupMenuInfo& info, __int64 nHomeId);
    void FUN_141a7ff60(const Unk_PopupMenuInfo& info, int nIndex, MS2Ptr<CUgcRegistBanner> spBanner);
    void PopUpMenuFromClubMember(const Unk_PopupMenuInfo& info, CClubMember* pMember);          // PopUpMenuFromClubMember
    void OpenForCharacter(const Unk_PopupMenuInfo& info, void* pAccount, unsigned __int64 nCharId, const CStringW& strName, const CStringW& strText, int nType);
    void OpenFromPopupInfo(const Unk_PopupMenuInfo& info);
    void ClosePopup();                                       // close
    int IsClosed();                                        // m_100 (closed)
    __int64 FUN_141a808a0();                                    // m_a8
    CString GetInfoString();                                    // the request key (m_88)
    void CopyOwnGuild();                                       // copy the own guild
    void SetGuildInfo(__int64 nGuildId, const CStringW& strGuild, const CString& strMark);
    void FUN_141a80a50(CInPacket& packet);                      // packet 0x53
    void ApplyMenuInfo(const Unk_PopupMenuInfo& info);          // take the request
    void RegisterMenuHandlers();                                       // register the menu handlers
    int Open(const Unk_PmTarget& target, int nFlags, int nType);   // Open
    int OpenFromCharName(CStringW strName, const Unk_PopupMenuInfo& info, int nMode, int nDir);   // OpenFromCharName
    void ResetState();                                       // reset
    int CalcMenuPositionForObject(GameObject* pObject, NiPoint3& out, float fDir);
    int CalcMenuPosition(const NiPoint3& pos, NiPoint3& out, float fDir);
    void SetProfileImage(const CString& strImage);
    int GetTargetKind(GameObject* pObject);                     // target kind
    void GetTargetName(GameObject* pObject, CStringW& strName);
    int FUN_141a834e0(unsigned nFlags, int nType, const CStringW& strName, int nDir);
    int FUN_141a83810(unsigned nFlags, int nType, const Unk_PmTarget& target);
    float GetCameraHeightOffset();                                      // camera height offset
    void FUN_141a83ed0(int nQuery, int nKind);
    void FUN_141a84130(int nQuery, int nKind);
    void SendPartyMode46();
    void BuildMenuItemArray(ASArray& menu);
    void AddPopupMenu(Unk_PmMenuId nMenuId);                   // AddPopupMenu (the id is an enum: custom-formatted in its log)
    void FUN_141a84520(int nType, int bOnline, __int64 nCharId);
    void AddPartyMenus(int nType, MyPC* pMe, const CStringW& strName, int bOnline);
    void FUN_141a847c0(int nType, MyPC* pMe, CBuddy* pBuddy);
    void FUN_141a84860(int nType, MyPC* pMe, CBuddy* pBuddy);
    void AddTradeMenu(int nType, int bOnline, __int64 nCharId);
    void AddReportMenu(int nType, int bOnline);
    void FUN_141a84980(int nType, int bOnline);
    void FUN_141a849c0(int nType, __int64 nCharId);
    void AddRequestHomeMenu(int nType, __int64 nCharId);
    void AddRequestPetMenu(int nType);
    void FUN_141a84a90(int nType);
    void AddRequestCubeMenu(int nType, __int64 nCharId);
    void AddCoupleActionMenu(int nType);
    void FUN_141a84b40(int nType, MyPC* pMe, const CStringW& strName);
    void AddProposeMenu(int nType, MyPC* pMe, __int64 nCharId);
    void FUN_141a84cb0(int nType, MyPC* pMe, MS2Ptr<HomeBlockInfo> spHome);
    // menu handlers (m_160)
    void FUN_141a84d40();
    void FUN_141a84da0();
    void SendCharacterInfo();
    void SendPartyMode3();
    void InviteToParty();
    void ConfirmExpelPartyMember();
    void ConfirmChangePartyChief();
    void ShowVoteKickConfirm();
    void FUN_141a853a0();
    void FUN_141a853c0();
    void FUN_141a85410();
    void FUN_141a85460();
    void FUN_141a854b0();
    void EditBuddyMemo();
    void SendTradeRequest();
    void ReportUser();
    void FUN_141a86920();
    void FUN_141a86970();
    void SendRequestHome();
    void SendRequestPet();
    void FUN_141a86b80();
    void SendRequestCube();
    void OpenCoupleActionDialog();
    void RequestHomeActionMode1();
    void RequestHomeActionMode3();
    void RequestHomeActionMode2();
    void InviteToGuild();
    void ShowProposeConfirm();
    void FUN_141a87100();
    void FUN_141a87150();
    void EditHomeBlockMemo();

    MS2_LAYOUT_FRIEND;
    int m_80;                                                   // menu kind (1: on a world object, 2/3: at the cursor)
    int m_84;                                                   // AS "type"
    CString m_88;                                               // request key
    CStringW m_90;                                              // target name
    unsigned __int64 m_98;                                      // target object id
    __int64 m_a0;                                               // target account id
    __int64 m_a8;                                               // target character id
    CStringW m_b0;                                              // target name (report)
    unsigned __int64 m_b8;                                      // ugc banner id
    CString m_c0;                                               // ugc banner text
    int m_c8;                                                   // ugc banner index
    __int64 m_d0;                                               // buddy id
#ifndef MS2_GMS2
    __int64 m_d8;                                               // home block id
#else   // MS2_GMS2
    static __int64 m_d8;   // not a member in GMS2
#endif  // !MS2_GMS2
    NiPoint3 m_e0;
    MS2Ptr<ASScrollingList> m_f0;                               // the open menu list
    int m_100;                                                  // closed
    CStringW m_108;                                             // report text
    int m_110;                                                  // report kind
    ATL::CAtlArray<unsigned int> m_118;                         // menu ids of the open menu
    __int64 m_138;                                              // guild id
    CStringW m_140;                                             // guild name
    CString m_148;                                              // guild mark
    void* m_150;
    CString m_158;                                              // profile image
    ATL::CAtlMap<int, Delegate<void()> > m_160;                 // menu id -> handler
    Unk_PopupMenuInfo::Unk_PmA m_1a8;
    Unk_PopupMenuInfo::Unk_PmB m_1d0;
};
MS2_CHECK_SIZE(UIPopUpMenu, 0x200);
MS2_CHECK_OFFSET(UIPopUpMenu, m_80, 0x80);
MS2_CHECK_OFFSET(UIPopUpMenu, m_e0, 0xe0);
MS2_CHECK_OFFSET(UIPopUpMenu, m_118, 0x118);
MS2_CHECK_OFFSET(UIPopUpMenu, m_160, 0x160);
MS2_CHECK_OFFSET(UIPopUpMenu, m_1a8, 0x1a8);
