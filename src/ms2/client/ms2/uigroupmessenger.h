// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Original: client\ms2\uigroupmessenger.h (name assumed: the
// class name; the exe's assert path is e:\build\kr\22_04\ms2code\client\ms2\uigroupmessenger.cpp).
//
// UIGroupMessenger ("GroupMessenger", RTTI .?AVUIGroupMessenger@@, 0x218 bytes = UIDialog + UIUGCEventListener at
// +0x178): one group chat window. It shows the chat's lines (m_textOutput), the member list (m_userList), the typing
// state of other members (the UGC listener reports "typing" profile updates) and the emoticon preview; the window's
// position / alpha / name are saved to GroupMessenger<index>.xml.
// UIGroupMessengerBrowser ("GroupMessengerBrowser", 0x290 bytes): the tray that owns every chat window, keeps each
// chat's talk log (TalkLogList) and the item links shown in the chats.
// Names: virtuals are Ghidra's vfunc_<slot>; FUN_<va> are non-virtual members, member names invented from use.
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <deque>
#include <list>

#include "ms2/ms2layout.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/messengerdata.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/uiugceventlistener.h"

class CItem;
class CInPacket;
class NotifyObject;
class ChatEmoticonData;
class UIGroupMessengerBrowser;

namespace GroupMessengerData {

// One chat's log (0x60 bytes; ctor 0x141954f60, dtor 0x141955170): the lines shown in the window and the plain text
// history handed to the member popup menu (newest last).
class TalkLogList : public CPtred
{
public:
    virtual ~TalkLogList() = default;                               //  0 0x141955170 (??_G 0x1419556d0)
    ATL::CAtlArray<TalkLog> m_logs;                                 // +0x18
    std::deque<CStringW> m_lines;                                   // +0x38
};
MS2_CHECK_SIZE(TalkLogList, 0x60);

}   // namespace GroupMessengerData

class UIGroupMessenger : public UIDialog, public UIUGCEventListener
{
public:
    UIGroupMessenger(int nGroupId, int nIndex, int bDeleteSave);           // 0x141947920
    virtual ~UIGroupMessenger();                                            //  0 0x141947bc0 (??_G 0x14194e7d0)
    virtual CString GetTypeName();                                              //  1 0x141947c60 "GroupMessenger"
    virtual int vfunc_4();                                                  //  4 0x1419482c0 save the window settings
    virtual int vfunc_5();                                                  //  5 0x141948520 load the window settings
    virtual int vfunc_13();                                                 // 13 0x141949020 key input (enter / escape)
    virtual void vfunc_15();                                                // 15 0x1419490b0 typing time-out
    virtual void OnLoadComplete();                                          // 22 0x141948c20
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
                                                                            // 28 0x141949900
    virtual void vfunc_43();                                                // 43 0x141948f40 alignment
    virtual void vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs);
                                                                            // 45 0x141949640 item tooltip / preview
    virtual int vfunc_48();                                                 // 48 0x14194f120 UI type id (0x4e94)
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);               // IMessageListener 0 0x141949130
    virtual int vfunc_53(void* pCfg);                                       // 53 0x1419487c0 save
    virtual int vfunc_54(void* pCfg);                                       // 54 0x141948980 load
    virtual void vfunc_63(int n);                                           // 63 0x141947f40 minimize
    virtual int vfunc_65();                                                 // 65 0x141947cb0 Open
    virtual void vfunc_67();                                                // 67 0x141947da0 Close
    virtual void vfunc_69();                                                // 69 0x141947f10 minimize instead of closing
    virtual int vfunc_84(int bDeleteSave);                                  // 84 0x141948b30 deletes the settings file
    virtual void vfunc_85();                                                // 85 0x14194b800 makes this chat the current one
    virtual void vfunc_86();                                                // 86 0x14194b870 empty
    // UIUGCEventListener (+0x178)
    virtual void vfunc_ugc_1(void* pId, CString strText);                   // 1 0x14194b360 a member is typing

    void FUN_14194a320(int nKind, const CStringW& strName, const CStringW& strText);    // empty
    void AddInvitedMessage(int nKind, const CStringW& strName, const CStringW& strOther);   // invited
    void /*GMS2 __declspec(noinline) void*/ FUN_14194a3c0(int nKind, const CStringW& strName, int nMode);      // joined / refused
    void AddMemberOnlineMessage(int nKind, const CStringW& strName);                 // left
    void AddMemberOfflineMessage(int nKind, const CStringW& strName);                 // kicked
    void AddChatMessage(int nKind, const CStringW& strName, const CStringW& strMsg);     // a member's line
    void AddSystemMessage(int nKind, const CStringW& strName, const CStringW& strMsg);     // a notice line
    void OnChatEmoticonSelected(NotifyObject* pNotify);                              // NotifyChatEmoticonSelected
    void OpenEmoticonPreview(std::list<MS2Ptr<ChatEmoticonData> >& emoticons);    // opens the emoticon preview
    void CloseEmoticonPreview();                                                   // closes the emoticon preview
    int SendMessengerMode4(int nEmoticonId);                                     // sends an emoticon
    void SendEmoticonImage(int nEmoticonId);                                    // sends an emoticon as an image line
    int SetEmoticonFavorite(int nEmoticonId, bool bFavorite);                     // (un)marks a favorite emoticon
    void OpenMemberPopupMenu(const CStringW& strName, float x, float y);          // the member popup menu
    int IsUserList();                                                    // the member list is shown
    CString GetXmlFileName();                                                // the settings file name
    CStringW GetName();                                               // the chat name

#ifdef MS2_GMS2
    CStringW GetNameInline();                                         // GetName at the places where it is expanded
#endif  // MS2_GMS2
    unsigned GetGroupId();                                               // the group id
    int IsGroupMember(__int64 nCharacterId);                                // is a member
    CStringW FUN_14194ba80(unsigned __int64 nCharacterId);                  // a member's name
    void SetName(CStringW strName);                                   // renames the chat
    void SetInputText(CStringW strText);                                   // appends to the input
    void RefreshWindow();                                                   // refreshes the window
    void OnBuildScrollingList();                                                   // refreshes the member list
    int FUN_14194c6d0();                                                    // has the key focus
    int SendInput();                                                    // sends the input
    int FUN_14194cbb0();                                                    // enter: focus the input or send
    int ClearInput();                                                    // escape: leave the input
    int FUN_14194ce40(CStringW strName);                                    // the new name is refused
    void AppendInputText(MS2Ptr<class ASTextInput> spInput, const CStringW& strText, int bSelectEnd);
    void AddMessageLine(int nKind, const CStringW& strName, const CStringW& strMsg, int bSystem);   // adds a line
    void FUN_14194d6f0();                                                   // shows the typing members
    static CStringW GetMessageFrameName(const CStringW& strName, int bSystem);    // the line frame name (static in the exe: rcx = sret)
    static bool ShowsLineBackground(CStringW strMsg);                                  // the line shows a background


private:
    MS2_LAYOUT_FRIEND;
    float m_fOffsetX;                                                       // +0x180
    float m_fOffsetY;                                                       // +0x184
    int m_nAlignType;                                                       // +0x188
    int m_nScrollPosition;                                                  // +0x18c
    CStringW m_strName;                                                     // +0x190
    int m_nAlpha;                                                           // +0x198
    int m_nIndex;                                                           // +0x19c
    int m_bUserList;                                                        // +0x1a0
    unsigned m_nTypingTime;                                                 // +0x1a4
    ATL::CAtlMap<unsigned __int64, CString> m_typing;                       // +0x1a8 typing member id -> profile
    ATL::CAtlArray<CStringW> m_inputHistory;                                // +0x1f0
    unsigned m_nGroupId;                                                    // +0x210
};
MS2_CHECK_SIZE(UIGroupMessenger, 0x218);

class UIGroupMessengerBrowser : public UIDialog
{
public:
    UIGroupMessengerBrowser();                                              // 0x141950770
    virtual ~UIGroupMessengerBrowser();                                     //  0 0x141950910 (??_G 0x141955710)
    virtual CString GetTypeName();                                              //  1 0x1419509c0 "GroupMessengerBrowser"
    virtual void vfunc_15();                                                // 15 0x141951470 flushes the pending lines
    virtual void OnLoadInit();                                              // 20 0x141950d20
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
                                                                            // 28 0x141951180
    virtual void vfunc_43();                                                // 43 0x141950d60 alignment
    virtual int vfunc_48();                                                 // 48 0x141956220 UI type id
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);               // IMessageListener 0 0x141950e70
    virtual int vfunc_53(void* pCfg);                                       // 53 0x141950b70 save
    virtual int vfunc_54(void* pCfg);                                       // 54 0x141950c60 load
    virtual void vfunc_67();                                                // 67 0x141950a10 Close: closes every window
    virtual void vfunc_80(void* pPacket);                                   // 80 0x1419512f0 the rename check result

    void OnChatCreated(int nGroupId);                                       // a chat was created
    void FUN_141951720(int nGroupId, const CStringW& strName, const CStringW& strText);
    void FUN_1419517b0(int nGroupId, const CStringW& strName, const CStringW& strOther);   // invited to a chat
    void RemoveGroup(int nGroupId);                                       // a chat was left
    void OnMemberInvited(int nGroupId, const CStringW& strName, const CStringW& strOther);   // a member was invited
    void FUN_141951a70(int nGroupId, const CStringW& strName, int nMode);   // a member joined / refused
    void OnGroupMemberOnline(int nGroupId, const CStringW& strName);              // a member left
    void OnGroupMemberOffline(int nGroupId, const CStringW& strName);              // a member was kicked
    void AddNoticeLine(int nGroupId, const CStringW& strName, const CStringW& strMsg);    // a notice line
    void QueueTalkLog(int nGroupId, const CStringW& strName, const CStringW& strMsg);    // queues a member's line
    void ReadItemLinks(int nGroupId, const CStringW& strName, CInPacket* pPacket);       // the item links of a line
    void FUN_141951f70(const CStringW& strText);                           // shares a text with a chat
    void ClearAll();                                                   // forgets everything
    void RefreshWindowList();                                                   // refreshes the tray
    int MinimizeAllWindows();                                                    // minimizes every window
    int FUN_141952840();                                                    // a window is shown
    unsigned FindFreeWindowSlot();                                               // the first free window slot
    void MarkChatRead(unsigned nGroupId);                                  // marks a chat read
    int GetReadLineCount(unsigned nGroupId);                                   // the read line count
    int GetUnreadLineCount(unsigned nGroupId);                                   // the unread line count
    int OpenJoinedChatWindows();                                                    // opens the windows of the joined chats
    int OpenChatWindow(unsigned nGroupId, int bDeleteSave, int bMinimized);  // opens a chat window
    UIGroupMessenger* FindWindowByGroupId(int nGroupId);                          // the window of a chat
    UIGroupMessenger* FindWindowByName(const CStringW& strName);               // the window of a chat name
    void FUN_141953090(const CStringW& strName);                            // shows a window
    void FUN_141953160(const CStringW& strName);                            // a window was hidden
    void FUN_141953240(const CStringW& strName);                            // toggles a window
    void CloseGroupWindow(int nGroupId);                                       // closes the window of a chat
    void FUN_141953460(const CStringW& strName);                            // a window was closed
    void FUN_141953660(CStringW strText);                                   // appends to the current window's input
    void AddTalkLog(int nGroupId, const CStringW& strName, const CStringW& strMsg, int bSystem, int bMinimized);
    CStringW ColorItemLinks(const CStringW& strMsg);                         // colours the item links
    MS2Ptr<CItem> FindItemByUid(__int64 nUid);                              // an item link's item

    float m_fOffsetX;                                                       // +0x178
    float m_fOffsetY;                                                       // +0x17c
    int m_nAlignType;                                                       // +0x180
    ATL::CAtlMap<__int64, MS2Ptr<CItem> > m_items;                          // +0x188 item links by uid
    ATL::CAtlMap<unsigned, UIGroupMessenger*> m_windows;                    // +0x1d0
    ATL::CAtlList<GroupMessengerData::TalkLog> m_pending;                   // +0x218
    ATL::CAtlMap<unsigned, MS2Ptr<GroupMessengerData::TalkLogList> > m_logs;   // +0x248
};
MS2_CHECK_SIZE(UIGroupMessengerBrowser, 0x290);
