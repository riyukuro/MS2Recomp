// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CChatEmoticonCli: the client state of the owned chat emoticon
// packs (id list, pack list, pack-by-id map), its packet handlers and the expiry report, plus the inline
// ChatEmoticonGroupInfo (see chatemoticoncli.h).
// MS2-UNIT: client\ms2\chatemoticoncli.cpp
// MS2-RANGE: 0x1400c34f0-0x1400c3670 .text$di
// MS2-RANGE: 0x142c9f0d0-0x142c9f130 .text$yd
// MS2-RANGE: 0x140a38fa0-0x140a40060 .text$mn
// MS2-PIN: ?deallocate@?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonGroupInfo@@@@PEAX@std@@@std@@QEAAXQEAU?$_List_node@V?$MS2Ptr@VChatEmoticonGroupInfo@@@@PEAX@2@_K@Z 0x140a3f640
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$forward@AEAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonGroupInfo@@@@PEAX@std@@@std@@YAAEAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonGroupInfo@@@@PEAX@0@AEAPEAU10@@Z 0x140a3cdd0 ; unique
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@0@AEAPEAU10@@Z 0x140a3cde0 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140a3ce10 ; unique
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140a3ce30 ; unique
// MS2-PIN: ?IsNull@?$MS2Ptr@VChatEmoticonGroupInfo@@@@QEBA_NXZ 0x140a3d480 ; unique
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VChatEmoticonGroupInfo@@@@AEBAXPEAX@Z 0x140a3dcc0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@I@2@XZ 0x140a3e830 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@I@2@XZ 0x140a3e840 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_List_node@IPEAX@std@@@std@@V?$_List_val@U?$_List_simple_types@I@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_List_node@IPEAX@std@@@2@XZ 0x140a3e850 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@2@XZ 0x140a3e890 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@XZ 0x140a3e910 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VChatEmoticonGroupInfo@@@@@std@@@std@@@2@XZ 0x140a3e920 ; unique
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VChatEmoticonGroupInfo@@@@AEAAXPEAX@Z 0x140a3ee70 ; unique
// MS2-PIN: ?max_size@?$list@IV?$allocator@I@std@@@std@@QEBA_KXZ 0x140a3fc80 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??1ChatEmoticonGroupInfo@@UEAA@XZ 0x140a3d420
// MS2-PIN: ??_GChatEmoticonGroupInfo@@UEAAPEAXI@Z 0x140a3dc20
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\chatemoticoncli.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "chatemoticoncli.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/erasekey_gms2.h"
// MS2_GMS2_LIB noinline std::list<MS2Ptr<ChatEmoticonGroupInfo>, std::allocator<MS2Ptr<ChatEmoticonGroupInfo> > >::clear
#endif  // MS2_GMS2

#include <set>

#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/uiobject.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/chatemoticontable.h"
#include "ms2/client/ms2/uirewardnotify.h"  // C3: UIRewardNotify::FUN_141ac1580
class CItemData;   // C3: MS2Ptr<CItemData>::operator->

// ---- statics (.text$di) ----
// Two copies of the sort-type name table (two headers of the unit define it).
static CString s_strSortTypeNames0[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- unit-local placeholders ----

// The chat emoticon dialog (ui id 0x4f80) and the two messenger browsers; only used for the RTTI lookup and their
// member calls (real classes: uichatemoticondialog.cpp, uimessenger.cpp, uigroupmessenger.cpp).
class UIChatEmoticonDialog : public UIDialog
{
public:
    void FUN_140bd2620();                                           // refresh
    void ClearEmoticonData();                                           // rebuild
    void AddNewGroup(unsigned nGroupId);                                // flag a pack "new"
    unsigned char unrecovered[0x50];
};
class UIMessenger { public: void TypeEmoticon(int nFlag, int nId); };   // C3: member view
class UIMessengerBrowser : public UIDialog
{
public:
    UIMessenger* FindWindowByName(const CStringW& strName);
    unsigned char unrecovered[0x10];
};
class UIGroupMessenger { public: void SendEmoticonImage(int nId); };   // C3: member view
class UIGroupMessengerBrowser : public UIDialog
{
public:
    UIGroupMessenger* FindWindowByName(const CStringW& strName);
    unsigned char unrecovered[0x10];
};
class UIChatDialog;
extern template class MS2Ptr<UIObject>;
UIChatEmoticonDialog* FindChatEmoticonDialog();
UIGroupMessengerBrowser* FindGroupMessengerBrowser(int nUiId);
UIMessengerBrowser* FindMessengerBrowser(int nUiId);

class UIRewardNotify* FindRewardNotify(int);   // C3: was FindRewardNotify

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIRewardNotify*, FindRewardNotify, UIRewardNotify, int)
MS2_GMS2_FIND_UI(UIMessengerBrowser*, FindMessengerBrowser_x, UIMessengerBrowser, int)
#define FindMessengerBrowser FindMessengerBrowser_x
#endif  // MS2_GMS2

// The emoticon table row and its handle.

// The item row (the pack item) and its handle.
class Unk_EmoItemData : public CItemData { };
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

__int64 GetServerTime();                                            // server time
CStringW GetStringCommonByKey(const CStringW& strKey);
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
CStringW FUN_14016a730(const char* sz, int nCodePage);
void ShowMessageBox(CStringW strMsg, int nType, void* pTarget, CStringW strTag);
void ShowSystemNotice(const CStringW& strMsg, int a, int b);
void FUN_140710590(COutPacket& packet);

// ---- dialog lookups ----

// The ui id of the chat emoticon dialog.
// @0x140a3dc60
inline int GetChatEmoticonDialogClassId() { return 0x4f80; }

// @0x140a3aa20
UIChatEmoticonDialog* FindChatEmoticonDialog()
{
    CUIService* pManager = TSingleton<CUIService>::GetInstance();
    if (pManager == 0)
        return 0;
    MS2Ptr<UIObject> spUI = pManager->FindObject((eUIClassID)GetChatEmoticonDialogClassId());
    if (spUI.IsNull())
        return 0;
    return dynamic_cast<UIChatEmoticonDialog*>((UIObject*)spUI);
}

// @0x140a3aad0
UIGroupMessengerBrowser* FindGroupMessengerBrowser(int nUiId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spUI = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (spUI.get() != 0)
            return dynamic_cast<UIGroupMessengerBrowser*>((UIObject*)spUI);
    }
    return 0;
}


#ifdef MS2_GMS2
#undef FindMessengerBrowser
#endif  // MS2_GMS2
// @0x140a3ab70
UIMessengerBrowser* FindMessengerBrowser(int nUiId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spUI = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (spUI.get() != 0)
            return dynamic_cast<UIMessengerBrowser*>((UIObject*)spUI);
    }
    return 0;
}

#ifdef MS2_GMS2
#define FindMessengerBrowser FindMessengerBrowser_x
#endif  // MS2_GMS2

// ---- CChatEmoticonCli ----

// 0: the full state (owned ids, then the packs with expiry).
// @0x140a38fa0
void CChatEmoticonCli::OnEmoticonList(CInPacket& packet)
{
    m_ids.clear();
    unsigned nIds = (unsigned short)packet.ReadInt16();
    for (int i = 0; i < (int)nIds; i++)
    {
        unsigned nId = packet.ReadInt32();
        m_ids.push_back(nId);
    }
    m_groups.clear();
    m_groupById.clear();
    unsigned nGroups = (unsigned short)packet.ReadInt16();
    for (int i = 0; i < (int)nGroups; i++)
    {
        unsigned nId = packet.ReadInt32();
        __int64 nExpire = packet.ReadInt64();
        AddGroup(nId, nExpire);
    }
    UIChatEmoticonDialog* pDlg = FindChatEmoticonDialog();
    if (pDlg != 0)
    {
        pDlg->ClearEmoticonData();
        pDlg->FUN_140bd2620();
    }
}
MS2_REPLACE_METHOD(0x140A38FA0, CChatEmoticonCli, OnEmoticonList, 458, 0xDF3657B8);

// 1: expired packs removed.
// @0x140a39170
void CChatEmoticonCli::FUN_140a39170(CInPacket& packet)
{
    int nGroups = packet.ReadInt32();
    for (int i = 0; i < nGroups; i++)
    {
        unsigned nId = packet.ReadInt32();
        RemoveGroup(nId);
    }
    int nIds = packet.ReadInt32();
    for (int i = 0; i < nIds; i++)
    {
        unsigned nId = packet.ReadInt32();
        m_ids.remove(nId);
    }
    UIChatEmoticonDialog* pDlg = FindChatEmoticonDialog();
    if (pDlg != 0)
        pDlg->FUN_140bd2620();
    ShowMessageBox(GetStringCommonByKey(L"s_msg_chat_emoticon_expired"), 0, 0, L"");
}
MS2_REPLACE_METHOD(0x140A39170, CChatEmoticonCli, FUN_140a39170, 489, 0xFCB43972);

// 2: packs added (with a chat notice).
// @0x140a39360
void CChatEmoticonCli::FUN_140a39360(CInPacket& packet)
{
    int nItemId = packet.ReadInt32();
    int nCount = packet.ReadInt32();
    std::set<unsigned> setAdded;
    for (int i = 0; i < nCount; i++)
    {
        unsigned nId = packet.ReadInt32();
        __int64 nExpire = packet.ReadInt64();
        AddGroup(nId, nExpire);
        setAdded.insert(nId);
    }
    UIChatEmoticonDialog* pDlg = FindChatEmoticonDialog();
    if (pDlg != 0)
    {
        MS2_FOR_EACH(unsigned nId, setAdded)
            pDlg->AddNewGroup(nId);
        pDlg->FUN_140bd2620();
    }
    MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
    if (item.IsNull())
    {
        MS2_ASSERT_AT(0x91, 0);
        return;
    }
    UIChatDialog* pChat = ((class UIChatDialog*)FindRewardNotify(0x4e5d));
    if (pChat != 0)
    {
        CStringW strName = FUN_14016a730((const char*)reinterpret_cast<Unk_EmoItemData*>(item.operator->())->GetIconPath(), 0);
        CStringW strMsg = FUN_14028dfa0<CStringW>(L"s_msg_chat_emoticon_add_notify_message",
                                        TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strMsg);
        ((UIRewardNotify*)pChat)->FUN_141ac1580(strName, strMsg, 1);
        ShowSystemNotice(strMsg, 0, 1);
    }
}
MS2_REPLACE_METHOD(0x140A39360, CChatEmoticonCli, FUN_140a39360, 943, 0xC5A9D741);

// 5: one id moved to the end of the owned list.
// @0x140a39720
void CChatEmoticonCli::OnEmoticonMovedToEnd(CInPacket& packet)
{
    unsigned nId = packet.ReadInt32();
    m_ids.remove(nId);
    m_ids.push_back(nId);
    UIChatEmoticonDialog* pDlg = FindChatEmoticonDialog();
    if (pDlg != 0)
        pDlg->FUN_140bd2620();
}
MS2_REPLACE_METHOD(0x140A39720, CChatEmoticonCli, OnEmoticonMovedToEnd, 129, 0x890960FB);

// 6: one id removed from the owned list.
// @0x140a397b0
void CChatEmoticonCli::OnEmoticonRemoved(CInPacket& packet)
{
    unsigned nId = packet.ReadInt32();
    m_ids.remove(nId);
    UIChatEmoticonDialog* pDlg = FindChatEmoticonDialog();
    if (pDlg != 0)
        pDlg->FUN_140bd2620();
}
MS2_REPLACE_METHOD(0x140A397B0, CChatEmoticonCli, OnEmoticonRemoved, 107, 0x3D9C8144);

// 3: a pack opened in the messenger browser.
// @0x140a39830
void CChatEmoticonCli::OnEmoticonTypedInMessenger(CInPacket& packet)
{
    unsigned nId = packet.ReadInt32();
    CStringW strName = packet.ReadUnicodeString();
    unsigned nFlag = packet.ReadUInt8();
    UIMessengerBrowser* pBrowser = FindMessengerBrowser(0x4e61);
    if (pBrowser == 0)
        return;
    UIMessenger* pChat = pBrowser->FindWindowByName(strName);
    if (pChat == 0)
        return;
    pChat->TypeEmoticon(nFlag, nId);
}
MS2_REPLACE_METHOD(0x140A39830, CChatEmoticonCli, OnEmoticonTypedInMessenger, 255, 0xCDB8952F);

// 4: a pack opened in the group messenger browser.
// @0x140a39940
void CChatEmoticonCli::OnEmoticonSentInGroupMessenger(CInPacket& packet)
{
    unsigned nId = packet.ReadInt32();
    CStringW strName = packet.ReadUnicodeString();
    UIGroupMessengerBrowser* pBrowser = FindGroupMessengerBrowser(0x4e93);
    if (pBrowser == 0)
        return;
    UIGroupMessenger* pChat = pBrowser->FindWindowByName(strName);
    if (pChat == 0)
        return;
    pChat->SendEmoticonImage(nId);
}
MS2_REPLACE_METHOD(0x140A39940, CChatEmoticonCli, OnEmoticonSentInGroupMessenger, 209, 0x3A7FAB09);

// 7: result notice of a pack operation.
// @0x140a39a20
void CChatEmoticonCli::OnEmoticonResult(CInPacket& packet)
{
    int nResult = packet.ReadUInt8();
    switch (nResult)
    {
    case 0:
        ShowMessageBox(GetStringCommonByKey(L"s_msg_chat_emoticon_print_failed"), 0, 0, L"");
        break;
    case 1:
        ShowMessageBox(GetStringCommonByKey(L"s_msg_chat_emoticon_add_failed"), 0, 0, L"");
        break;
    case 2:
        ShowMessageBox(GetStringCommonByKey(L"s_msg_chat_emoticon_add_failed_already_exist"), 0, 0, L"");
        break;
    case 3:
        ShowMessageBox(GetStringCommonByKey(L"s_msg_chat_emoticon_add_failed"), 0, 0, L"");
        break;
    case 4:
        ShowMessageBox(GetStringCommonByKey(L"s_msg_chat_emoticon_add_failed"), 0, 0, L"");
        break;
    }
}
MS2_REPLACE_METHOD(0x140A39A20, CChatEmoticonCli, OnEmoticonResult, 938, 0x5E574199);

// @0x140a39dd0
bool CChatEmoticonCli::IsEmoticonUsable(int nEmoticonId)
{
    ChatEmoticonDataPtr data = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(nEmoticonId);
    if (!data)
        return false;
    std::map<unsigned, MS2Ptr<ChatEmoticonGroupInfo> >::iterator it = m_groupById.find(data->m_nGroupId);
    if (it == m_groupById.end())
        return false;
    MS2Ptr<ChatEmoticonGroupInfo> spGroup = it->second;
    if (spGroup.IsNull())
    {
        MS2_ASSERT_AT(0x10a, 0);
        return false;
    }
    CMsTime now(GetServerTime());
    CMsTime expire(spGroup->m_nExpire);
    if (now > expire)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x140A39DD0, CChatEmoticonCli, IsEmoticonUsable, 454, 0xE5D9DB06);

// @0x140a39fa0
bool CChatEmoticonCli::IsEmoticonFavorite(int nEmoticonId)
{
    ChatEmoticonDataPtr data = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(nEmoticonId);
    if (!data)
        return false;
    MS2_FOR_EACH(unsigned nId, m_ids)
    {
        if (nId == nEmoticonId)
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140A39FA0, CChatEmoticonCli, IsEmoticonFavorite, 266, 0xE11749A0);

// @0x140a3a0b0
bool CChatEmoticonCli::FUN_140a3a0b0(int nEmoticonId)
{
    ChatEmoticonDataPtr data = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(nEmoticonId);
    if (!data)
        return false;
    return IsGroupExpired(data->m_nGroupId);
}
MS2_REPLACE_METHOD(0x140A3A0B0, CChatEmoticonCli, FUN_140a3a0b0, 132, 0x16C12BAD);

// @0x140a3a140
bool CChatEmoticonCli::IsGroupExpired(unsigned nGroupId)
{
    std::map<unsigned, MS2Ptr<ChatEmoticonGroupInfo> >::iterator it = m_groupById.find(nGroupId);
    if (it == m_groupById.end())
        return true;
    MS2Ptr<ChatEmoticonGroupInfo> spGroup = it->second;
    if (spGroup.IsNull())
    {
        MS2_ASSERT_AT(0x137, 0);
        return true;
    }
    CMsTime now(GetServerTime());
    CMsTime expire(spGroup->m_nExpire);
    if (expire >= now)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x140A3A140, CChatEmoticonCli, IsGroupExpired, 319, 0xCB912C57);

// @0x140a3a290
void CChatEmoticonCli::AddGroup(unsigned nGroupId, __int64 nExpire)
{
    RemoveGroup(nGroupId);
    MS2Ptr<ChatEmoticonGroupInfo> spGroup(new ChatEmoticonGroupInfo);
    spGroup->m_nId = nGroupId;
    spGroup->m_nExpire = nExpire;
    m_groupById[nGroupId] = spGroup;
    m_groups.push_back(spGroup);
}
MS2_REPLACE_METHOD(0x140A3A290, CChatEmoticonCli, AddGroup, 225, 0xED9F37B5);

// @0x140a3a380
void CChatEmoticonCli::RemoveGroup(unsigned nGroupId)
{
    MS2Ptr<ChatEmoticonGroupInfo> spGroup = FindGroup(nGroupId);
    if (spGroup.IsNull())
        return;
#ifndef MS2_GMS2
    m_groupById.erase(nGroupId);
#else   // MS2_GMS2
    EraseKey(m_groupById, nGroupId);
#endif  // !MS2_GMS2
    m_groups.remove(spGroup);
}
MS2_REPLACE_METHOD(0x140A3A380, CChatEmoticonCli, RemoveGroup, 132, 0x5133450B);

// @0x140a3a410
void CChatEmoticonCli::SendMessenger()
{
    CMsTime now(GetServerTime());
    std::list<unsigned> expired;
    MS2_FOR_EACH(MS2Ptr<ChatEmoticonGroupInfo> spGroup, m_groups)
    {
        if (spGroup.IsNull())
            continue;
        CMsTime expire(spGroup->m_nExpire);
        if (now > expire)
            expired.push_back(spGroup->m_nId);
    }
    COutPacket packet(static_cast<int>(SendOp::ChatSticker), 0);
    packet.WriteUInt8(1);
    packet.WriteInt32((int)expired.size());
    MS2_FOR_EACH(unsigned nId, expired)
        packet.WriteInt32(nId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x140A3A410, CChatEmoticonCli, SendMessenger, 550, 0x755D789E);

// @0x140a3a640
MS2Ptr<ChatEmoticonGroupInfo> CChatEmoticonCli::FindGroup(unsigned nGroupId)
{
    std::map<unsigned, MS2Ptr<ChatEmoticonGroupInfo> >::iterator it = m_groupById.find(nGroupId);
    if (it == m_groupById.end())
        return MS2Ptr<ChatEmoticonGroupInfo>(0);
    return it->second;
}
MS2_REPLACE_METHOD(0x140A3A640, CChatEmoticonCli, FindGroup, 174, 0x91849124);

// @0x140a3a700
void CChatEmoticonCli::DispatchPacket(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 0: OnEmoticonList(packet); break;
    case 1: FUN_140a39170(packet); break;
    case 2: FUN_140a39360(packet); break;
    case 3: OnEmoticonTypedInMessenger(packet); break;
    case 4: OnEmoticonSentInGroupMessenger(packet); break;
    case 5: OnEmoticonMovedToEnd(packet); break;
    case 6: OnEmoticonRemoved(packet); break;
    case 7: OnEmoticonResult(packet); break;
    }
}
MS2_REPLACE_METHOD(0x140A3A700, CChatEmoticonCli, DispatchPacket, 237, 0x18A57F3A);
