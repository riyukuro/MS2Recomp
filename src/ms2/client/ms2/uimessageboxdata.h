// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Original: client\ms2\uimessageboxdata.h (name assumed: the
// .cpp's __FILE__ string is in the exe, the header's is not).
//
// CMsgBoxData (RTTI .?AVCMsgBoxData@@, 0x2a0 bytes, CPtred, one vftable slot): the data record of a message box (type,
// texts, buttons, timer, text input, item bags, check boxes, the extra GFx value map). CMsgBoxDataItem (0x50): one item
// bag entry. The ctor/dtor of CMsgBoxData sit in uimessagebox.cpp's range; this header only carries the layout and the
// members of uimessageboxdata.cpp. Names: FUN_<va> are non-virtual members; fields are m_<offset>-style names where the
// meaning is unknown.
#pragma once

#include <afx.h>
#include <atlcoll.h>

#include <map>

#include "ms2/commonfiles/itemgift.h"
#include "ms2/commonfiles/timer.h"
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/gfxvalue.h"

class AScript; typedef AScript ASObj;
class CItem;
class CMsgBoxData;
class ASDialog;
class IMessageListener;
class UIMessageBox;

// The remembered modaless box position (top left corner) and stage size, and whether a position was saved. The one
// instance (0x143af3df8) belongs to uimessagebox.cpp's static initializers; its ctor sits in this unit.
struct Unk_MsgPoint2
{
    float x;
    float y;
};
class Unk_MessageBoxStatic
{
public:
    Unk_MessageBoxStatic();                                         // 0x141a07570

    Unk_MsgPoint2 m_pos;                                            // +0x00
    Unk_MsgPoint2 m_stage;                                          // +0x08
    int m_bSaved;                                                   // +0x10
};
MS2_CHECK_OFFSET(Unk_MessageBoxStatic, m_bSaved, 0x10);

// One item entry of a message box item bag.
class CMsgBoxDataItem : public CPtred
{
public:
    CMsgBoxDataItem();                                              // 0x141a064e0
    virtual ~CMsgBoxDataItem();                                     // 0x141a06590 (??_G 0x141a07ce0)
    void SetName(const CStringW& strName, bool bColor, int nColor);   // set the name (optionally coloured)

    int m_nCount;                                                   // +0x18 -1 ("itemCount")
    int m_nMax;                                                     // +0x1c -1
    int m_nPrice;                                                   // +0x20 -1
    int m_nUnitCount;                                               // +0x24 1
    CStringW m_strName;                                             // +0x28
    MS2Ptr<CItem> m_spItem;                                         // +0x30
    CString m_strBindId;                                            // +0x40 item slot bind id
    int m_48;                                                       // +0x48 0
};
MS2_CHECK_SIZE(CMsgBoxDataItem, 0x50);
MS2_CHECK_OFFSET(CMsgBoxDataItem, m_strName, 0x28);
MS2_CHECK_OFFSET(CMsgBoxDataItem, m_strBindId, 0x40);

// +0xa0: countdown / pressed-button record (0x58 bytes).
struct Unk_MsgBoxTimer
{
    Unk_MsgBoxTimer();                                              // 0x141a075f0
    ~Unk_MsgBoxTimer();                                             // 0x141a07810

    int m_nSec;                                                     // +0x00 seconds left (-1: none)
    int m_nMs;                                                      // +0x04
    int m_nShowFormat;                                              // +0x08 non-zero: send the "timer" text
    CStringW m_strFormat;                                           // +0x10
    int m_nButton;                                                  // +0x18 the pressed button
    int m_nArmed;                                                   // +0x1c -1 until the timer is armed
    Timer m_timer;                                                  // +0x20
};
MS2_CHECK_SIZE(Unk_MsgBoxTimer, 0x58);

// +0xf8: the buff shown by the buffNotify box types (ctor 0x140fa7be0 and dtor 0x140fa7d10 are outside this unit).
struct Unk_MsgBoxBuff
{
    Unk_MsgBoxBuff();
    ~Unk_MsgBoxBuff();

    int m_nId;                                                      // +0x00
    short m_nLevel;                                                 // +0x04
    CStringW m_strDesc;                                             // +0x08
    CStringW m_strExtra;                                            // +0x10
};
MS2_CHECK_SIZE(Unk_MsgBoxBuff, 0x18);

// +0x110: the text input settings (0x30 bytes).
struct Unk_MsgBoxInput
{
    Unk_MsgBoxInput();                                              // 0x141a074d0
    ~Unk_MsgBoxInput();                                             // 0x141a07790

    int m_nType;                                                    // +0x00 text type (FUN_141a06e80)
    int m_nMaxChars;                                                // +0x04 20
    int m_nMaxLine;                                                 // +0x08
    CStringW m_strDefault;                                          // +0x10
    int m_nShowLimit;                                               // +0x18
    CStringW m_strMaxLineMsg;                                       // +0x20
    CStringW m_strCountMsg;                                         // +0x28
};
MS2_CHECK_SIZE(Unk_MsgBoxInput, 0x30);

// +0x140: the two check boxes (0x18 bytes).
struct Unk_MsgBoxChecks
{
    Unk_MsgBoxChecks();                                             // 0x141a07430
    ~Unk_MsgBoxChecks();                                            // 0x141a07730

    CStringW m_strLabel0;                                           // +0x00
    CStringW m_strLabel1;                                           // +0x08
    bool m_bEnabled0;                                               // +0x10
    bool m_bEnabled1;                                               // +0x11
    bool m_bSelected0;                                              // +0x12
    bool m_bSelected1;                                              // +0x13
    bool m_bMust;                                                   // +0x14
};
MS2_CHECK_SIZE(Unk_MsgBoxChecks, 0x18);

// +0x158: the drop-down list entries (0x38 bytes).
struct Unk_MsgBoxChoices
{
    Unk_MsgBoxChoices();                                            // 0x141a07490
    ~Unk_MsgBoxChoices();                                           // 0x141a07760

    CStringW m_strDefault;                                          // +0x00
    ATL::CAtlList<CStringW> m_list;                                 // +0x08
};
MS2_CHECK_SIZE(Unk_MsgBoxChoices, 0x38);

// +0x190: the required items and their item slot bind ids (0x40 bytes).
struct Unk_MsgBoxItems
{
    Unk_MsgBoxItems();                                              // 0x141a075b0
    ~Unk_MsgBoxItems();                                             // 0x141a077e0

    ATL::CAtlArray<ItemEntity> m_items;                             // +0x00
    ATL::CAtlArray<CString> m_binds;                                // +0x20
};
MS2_CHECK_SIZE(Unk_MsgBoxItems, 0x40);


#ifdef MS2_GMS2
#define MS2_GMS2_LATE_CMsgBoxData__Append    // body: ms2_gms2_late.h
#endif  // MS2_GMS2
class CMsgBoxData : public CPtred
{
public:
    CMsgBoxData(int nType);                                         // 0x141a00db0 (uimessagebox.cpp's range)
    virtual ~CMsgBoxData();                                         // 0x141a01170 (??_G 0x141a07ca0)

    int FillObj(ASObj& obj);                                  // fill the AS object the movie shows
    int FUN_141a04900();                                            // countdown still running (or none)
    int HasTimer() const;                                      // has a countdown
    int IsTimerExpired() const;                                      // the countdown is over
    int FUN_141a04a30();                                            // arm the movie when it has a priority object
    const Unk_MsgBoxTimer& GetTimer() const;                   // the pressed-button record
    bool IsCheckbox0Checked();                                           // check box 0 state
    bool IsCheckbox1Checked();                                           // check box 1 state
    CStringW GetInputText();                                 // the text input's text
    void SetLayoutAndSound();                                           // set the layout and the sound event
    void FillObjByType(ASObj& obj);                                 // type specific members
    void FillCharProfileObj(ASObj& obj);                                 // profile_ok
    void FillGroupObj(ASObj& obj);                                 // groupEdit
    void FillGroupListObj(ASObj& obj);                                 // groupList
    void WriteAgreement(ASObj& obj);                                 // terms
    void WriteRetraction(ASObj& obj);                                 // market_retract
    void FillBuffObj(ASObj& obj);                                 // buffNotify
    void FillUgcNoticeObj(ASObj& obj);                                 // ugcterms
    void FillItemLockConfirmObj(ASObj& obj);                                 // itemlock_confirm
    void FillRequireItemsObj(ASObj& obj);                                 // itemCrafting
    void FUN_141a05f30(ASObj& obj);                                 // clubbuff
    void FillInputSelectList(ASObj& obj);                                 // input_reset
    void FillTwoLabelObj(ASObj& obj);                                 // input_multi
    bool GetStringArg(unsigned int nIndex, CString& strOut) const; // the nIndex-th argument as a string
    bool GetBoolArg(unsigned int nIndex, bool& bOut) const;      // the nIndex-th argument as a bool

    // 0x141a01800 / 0x141a014d0 / 0x141a01480 / 0x141a03070 live in uimessagebox.cpp's range.
    void SetButtonPreset(int n);
    bool HasCallback();
    bool InvokeCallback(int n, Scaleform::GFx::Value* pMovie);
    bool IsModaless() const;
    int FUN_141a02e50(int nIndex, int nDefault) const;              // the nIndex-th argument as an int
    CStringW FUN_141a02fd0(int nIndex, CStringW strDefault) const;  // the nIndex-th argument as a string
    CStringW FUN_141a02d50() const;                                 // the +0x218 string (the text input's text)
    void SetButtonLabels(const CStringW& strBtn0, const CStringW& strBtn1, const CStringW& strBtn2);   // button texts
    void SetInput(int nMode, const CStringW& strDefault, unsigned int nMax, int a4, int a5);    // text input setup
    void SetCallback(Delegate<bool(int, const CMsgBoxData&)> cb); // result callback
    void SetItemUid(__int64 n);                                  // uiugccubepalettedialog.cpp: the item uid
    void SetInventorySlot(int n);                                      // petmanager.cpp: the inventory slot argument
    void SetTimer(int nButton, int nTime, const CStringW& strText);   // guildmanager.cpp: the auto-decline countdown
    void FUN_141a02460(int n);
    void SetModaless(int n);
    void FUN_141a024a0(int n);
#ifndef MS2_GMS2
    void FUN_141a024c0();                                           // m_20f = true
#else   // MS2_GMS2
    void FUN_141a024c0(int n = 0);
#endif  // !MS2_GMS2
    void SetAgreement(bool b);
    void SetSize(int nWidth, int nHeight);
    void SetItemEntry(MS2Ptr<CItem> spItem, const CStringW& strName, int nA, int nB, int nC, int nD, int nE);   // item entry
    void SetButtonLabelIds(int nA, int nB, int nC);
    void SetItemById(int nItemId, int nRarity, int n);       // item icon entry (unit_140d1ae30: ChatEmoticonAdd)
    void SetStrike(const CStringW& str);
    void SetSound(const CString& strUrl);                      // the link url (unit_141347b10: shop item box)
    void SetCheckbox0Enabled(bool b);
    void SetCheckbox0(CStringW str, bool bSelected);               // check box 0 label and state
    void SetCheckbox1(CStringW str, bool bSelected);               // check box 1 label and state (skill window reset)
    void SetCheckboxMust(bool b);                                     // a check is required (skill window reset)
    // Appends a message argument: inline COMDATs Append<int> 0x140533ff0, Append<unsigned> 0x140534050, Append<__int64>
    // 0x1405340b0 (the bodies are in itembreakmanager.cpp).
    template <class T> void Append(T v);
    void FUN_140533ff0(int n);                                      // C3: alias of Append<int>, goes once its callers move
    void SetCharacterInfo(__int64 nCharId, const CStringW& strName, int nLevel, int nJob, const CString& strCode);   // the character card (uiguilddialog.cpp: change master / expel)
    // Reads argument nIndex back (int: 0x140be25f0, defined in uiclosetdialog.cpp); false when there are fewer arguments.
    template <class T> bool GetArg(unsigned nIndex, T& out) const;
    void FUN_1405340b0(__int64 n);                                  // C3: alias of Append<__int64>, goes once its callers move
    void SetItem(MS2Ptr<CMsgBoxDataItem> spItem);             // add an item entry (the callee destroys it; uiblackmarketpage.cpp)
    void FUN_140534050(int n);                                      // appends an unsigned argument (Append<unsigned>; actionkeyobject.cpp)
    void SetListener(void* p);                                    // unit_140dfef30: the listener of the box (leaveInField)
    void AppendInt64(__int64 n);                                  // appends an __int64 argument as text (unit_140dfef30)
    void AddStringArg(CStringW str);                               // appends a string argument (the callee destroys it)
    void FUN_141b2fe80(const wchar_t* psz);                         // appends a string argument (inline COMDAT, uitriggereditordialog.cpp)

    // Accessors uimessagebox.cpp calls (0x141a01570-0x141a03470 and outside COMDATs).
    void SetMsg(const CStringW& strMsg);                     // set the message text
    void SetExtra(const CStringW& strTag);                     // set the tag (the micro game request boxes)
    void FUN_141a01540(const CStringW& strTag);                     // set the tag (uirevivaldialog.cpp)
    void SetTitle(const CStringW& str);                        // quest dispatch box: the sender name argument
    void SetClickedTag(CStringW strTag);                            // the clicked tag (OnClick)
    const CString& GetSound() const;                           // the sound event name
    __int64 GetItemUid() const;                                  // the item uid
    __int64 FUN_141a02c20() const;                                  // the first __int64 argument (item uid of the remake)
    bool FUN_141a02e10(int nIndex, bool bDefault) const;            // the nIndex-th argument as a bool
    int GetType() const;                                      // keep the box open after the result
    int FUN_141a02c60() const;                                      // the storage slot
    int GetInventorySlot() const;                                      // the inventory slot argument (set by SetInventorySlot)
    int GetId() const;                                      // the box id
    IMessageListener* GetListener() const;                        // the listener
    const CStringW& GetExtra() const;                          // the tag
    CStringW FUN_141a02b90() const;                                 // copy of the tag (messageboxqueue.cpp)
    const Delegate<bool(int, const CMsgBoxData&)>& FUN_141a02da0() const;  // the result callback
    CString GetLinkUrl() const;                                  // the hyper link url
    unsigned int FUN_141a02e90(int nIndex, unsigned int nDefault) const;    // the nIndex-th argument as an unsigned
    __int64 FUN_141a02ed0(int nIndex, __int64 nDefault) const;      // the nIndex-th argument as an __int64
    __int64 FUN_141a02f10(int nIndex, __int64 nDefault) const;      // the nIndex-th argument as an __int64
    bool FUN_141a03050() const;
    bool FUN_141a03090() const;                                     // the enter key presses the default button
    bool HasDefaultButton() const;                                     // a type with a default button
    bool FUN_141a03100() const;                                     // the escape key closes the box
    void OnChangeTime(UIMessageBox* pBox, int nSec);               // OnChangeTime
    void OnPopupTimerComplete(UIMessageBox* pBox);                         // OnPopupTimerComplete
    void FUN_141a03470();                                           // before closing
    static void SaveModalessPosition(MS2Ptr<ASDialog> spBox);              // remember the modaless box position
    bool GetIntArg(unsigned int nIndex, int& nOut) const;       // the nIndex-th argument (COMDATs outside the range)
    bool FUN_140b19130(unsigned int nIndex, __int64& nOut) const;
    bool FUN_140b76a70(unsigned int nIndex, CStringW& strOut) const;
    bool FUN_140be25f0(unsigned int nIndex, int& nOut) const;
    bool FUN_140e01c50(unsigned int nIndex, __int64& nOut) const;
    // More members of unit_141a00db0 (0x141a00db0-0x141a034d0, the setters and getters).
    void SetMsg2(const CStringW& str);                        // msg2
    void SetAlign(int nAlign);                                 // the text align (4: none)
    void FUN_141a01bc0(int nSound);                                 // the sound event by id (FUN_141a06ff0)
    void SetSecondItem(MS2Ptr<CMsgBoxDataItem> spItem);             // the second item entry (the callee destroys it)
    void SetCheckboxLabels(CStringW strLabel0, CStringW strLabel1);     // both check box labels
    void SetRetraction(int n);                                      // the retraction value
    void SetBuff(int nBuffId, short nLevel, CStringW strExtra);   // buffNotify: the buff and its description
    void FUN_141a029b0(const Unk_MsgBoxBuff& buff);                 // buffNotify: copy the buff record
    void SetRequiredItems(const ATL::CAtlArray<ItemEntity>& items);    // the required items
    void FUN_141a02a70(CStringW strTitle, CString strUrl);          // the hyper link
    void SetChoices(const CStringW& strDefault, ATL::CAtlList<CStringW>& list);   // the drop-down list
    CStringW GetDefaultChoice() const;                                 // the drop-down default text
    CString FUN_141a02f50(int nIndex, CString strDefault) const;    // the nIndex-th argument as a string
    static long s_nLastId;                                          // 0x1439f9b54 (starts at 1): the box ids
    // 0x141a00450 below: inline COMDAT, defined in uimessagebox.cpp
    bool FUN_141a00450(unsigned int nIndex, int& nOut) const;

    void* m_18;                                                     // +0x18 0
    int m_nType;                                                    // +0x20
    int m_24;                                                       // +0x24 -1
    unsigned int m_nId;                                             // +0x28
    void* m_30;                                                     // +0x30 0
    CStringW m_str38;                                               // +0x38
    CStringW m_strTitle;                                            // +0x40 "title"
    CStringW m_strMsg;                                              // +0x48 "msg"
    CStringW m_strMsg2;                                             // +0x50 "msg2"
    CStringW m_strExtra;                                            // +0x58 "extra"
    CStringW m_strBtn0;                                             // +0x60
    CStringW m_strBtn1;                                             // +0x68
    CStringW m_strBtn2;                                             // +0x70
    CStringW m_strStrike;                                           // +0x78
    MS2Ptr<CMsgBoxDataItem> m_spItem;                               // +0x80
    MS2Ptr<CMsgBoxDataItem> m_spItem2;                              // +0x90
    Unk_MsgBoxTimer m_timer;                                        // +0xa0
    Unk_MsgBoxBuff m_buff;                                          // +0xf8
    Unk_MsgBoxInput m_input;                                        // +0x110
    Unk_MsgBoxChecks m_checks;                                      // +0x140
    Unk_MsgBoxChoices m_choices;                                    // +0x158
    Unk_MsgBoxItems m_reqItems;                                     // +0x190
    int m_nWidth;                                                   // +0x1d0
    int m_nHeight;                                                  // +0x1d4
    CStringW m_strCharName;                                         // +0x1d8
    CStringW m_strCharDetail;                                       // +0x1e0
    CStringW m_strProfile;                                          // +0x1e8
#ifndef MS2_GMS2
    CStringW m_strLinkTitle;                                        // +0x1f0
    CString m_strLinkUrl;                                           // +0x1f8
#endif  // !MS2_GMS2
    bool m_bAgreement;                                              // +0x200
    int m_nRetraction;                                              // +0x204
    unsigned int m_nFlags;                                          // +0x208
#ifndef MS2_GMS2
    bool m_20c;                                                     // +0x20c
    bool m_bModaless;                                               // +0x20d
    bool m_20e;                                                     // +0x20e
    bool m_20f;                                                     // +0x20f
#else   // MS2_GMS2
    int m_n1fc;                                                     // +0x1fc
    int m_20c;                                                      // +0x200
    int m_bModaless;                                                // +0x204
    int m_20e;                                                      // +0x208
    int m_20f;                                                      // +0x20c, set by default
#endif  // !MS2_GMS2
    CString m_strSound;                                             // +0x210 sound event name
    CStringW m_str218;                                              // +0x218
    Delegate<bool(int, const CMsgBoxData&)> m_callback;             // +0x220
    ATL::CAtlArray<CStringW> m_args;                                // +0x228
    Scaleform::GFx::Value m_movie;                                  // +0x248
#ifndef MS2_GMS2
    CString m_strAlign[4];                                          // +0x268 left, center, right, justify
    int m_nAlign;                                                   // +0x288 4: none
#else   // MS2_GMS2
    static CString m_strAlign[4];   // not a member in GMS2
    static int m_nAlign;   // not a member in GMS2
#endif  // !MS2_GMS2
    std::map<CString, Scaleform::GFx::Value> m_values;              // +0x290
};
#ifndef MS2_GMS2
MS2_CHECK_SIZE(CMsgBoxData, 0x2a0);
#else   // MS2_GMS2
MS2_GMS2_CHECK_SIZE(CMsgBoxData, 0x278);
#endif  // !MS2_GMS2
MS2_CHECK_OFFSET(CMsgBoxData, m_nType, 0x20);
MS2_CHECK_OFFSET(CMsgBoxData, m_spItem, 0x80);
MS2_CHECK_OFFSET(CMsgBoxData, m_timer, 0xa0);
MS2_CHECK_OFFSET(CMsgBoxData, m_buff, 0xf8);
MS2_CHECK_OFFSET(CMsgBoxData, m_input, 0x110);
MS2_CHECK_OFFSET(CMsgBoxData, m_checks, 0x140);
MS2_CHECK_OFFSET(CMsgBoxData, m_choices, 0x158);
MS2_CHECK_OFFSET(CMsgBoxData, m_reqItems, 0x190);
#ifndef MS2_GMS2
MS2_CHECK_OFFSET(CMsgBoxData, m_nFlags, 0x208);
#else   // MS2_GMS2
MS2_CHECK_OFFSET(CMsgBoxData, m_nFlags, 0x1f8);
#endif  // !MS2_GMS2
MS2_CHECK_OFFSET(CMsgBoxData, m_strSound, 0x210);
MS2_CHECK_OFFSET(CMsgBoxData, m_callback, 0x220);
MS2_CHECK_OFFSET(CMsgBoxData, m_args, 0x228);
MS2_CHECK_OFFSET(CMsgBoxData, m_movie, 0x248);
MS2_CHECK_OFFSET(CMsgBoxData, m_strAlign, 0x268);
MS2_CHECK_OFFSET(CMsgBoxData, m_values, 0x290);

// The result callback's operator() (0x141a07c10) null-checks first. Declared here so every unit that calls the callback
// emits this body: the generic Delegate operator() has no check, and the linker keeps one COMDAT copy arbitrarily.
#ifndef MS2_GMS2
template <class R> R ThrowInvalidCall();    // <bool> 0x1405625e0 (itemdatatable.cpp)
#else   // MS2_GMS2
template <class R> __declspec(noreturn) R ThrowInvalidCall();    // the image has it as a call that never returns
#endif  // !MS2_GMS2
template <> inline bool Delegate<bool(int, const CMsgBoxData&)>::operator()(int a1, const CMsgBoxData& a2) const { if (m_pImpl == 0) ThrowInvalidCall<bool>(); return m_pImpl->Invoke(a1, a2); }

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CMsgBoxData__FUN_140b76a70
CStringW FUN_140718600(const CStringW& str);
inline bool CMsgBoxData::FUN_140b76a70(unsigned int nIndex, CStringW& strOut) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    strOut = FUN_140718600(m_args[nIndex]);
    return true;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__SetModaless
inline void CMsgBoxData::SetModaless(int n)
{
    m_bModaless = n;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__FUN_141a02460
inline void CMsgBoxData::FUN_141a02460(int n)
{
    m_20c = n;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__SetAgreement
inline void CMsgBoxData::SetAgreement(bool b)
{
    m_bAgreement = b;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__SetSize
inline void CMsgBoxData::SetSize(int nWidth, int nHeight)
{
    m_nFlags |= 0x10;
    m_nWidth = nWidth;
    m_nHeight = nHeight;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__SetCallback
inline void CMsgBoxData::SetCallback(Delegate<bool(int, const CMsgBoxData&)> cb)
{
    m_callback = cb;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__AppendInt64
CStringW FUN_140719a00(__int64 n);
inline void CMsgBoxData::AppendInt64(__int64 n)
{
    m_args.Add(FUN_140719a00(n));
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__SetListener
inline void CMsgBoxData::SetListener(void* p)
{
    m_18 = p;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__FUN_140b19130
unsigned __int64 ParseUInt64W(const CStringW& str);
inline bool CMsgBoxData::FUN_140b19130(unsigned nIndex, __int64& nValue) const
{
    if (!(nIndex < m_args.GetCount()))
        return false;
    nValue = ParseUInt64W(m_args[nIndex]);
    return true;
}
#endif
#ifndef MS2_GMS2_SKIP_CMsgBoxData__GetArg
int FUN_1407181a0(const CStringW& str);
template <> inline bool CMsgBoxData::GetArg<int>(unsigned nIndex, int& out) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    out = FUN_1407181a0(m_args[nIndex]);
    return true;
}
#endif
#endif  // MS2_GMS2
