// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UISystemMailNotifyDialog: see uisystemmailnotifydialog.h.
// MS2-UNIT: unit_1412a4590
// MS2-RANGE: 0x1400ed130-0x1400ed270 .text$di
// MS2-RANGE: 0x1412a4590-0x1412a74a0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVUISystemMailNotifyDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x1412a66a0 ; prop
// MS2-PIN: ??$?8PEAVUISystemMailNotifyDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1412a6710 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x1412a6cc0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1412a6d60 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x1412a6f90 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x1412a6fd0 ; prop
// MS2-PIN: ??_GUISystemMailNotifyDialog@@UEAAPEAXI@Z 0x1412a7010 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412a7120 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412a7180 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412a71e0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1412a7210 ; unique
// MS2-PIN: ??$Call@VUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412a7240 ; prop
// MS2-PIN: ??$Call@VUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1412a7280 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412a72c0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUISystemMailNotifyDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412a7320 ; unique
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uisystemmailnotifydialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "uisystemmailnotifydialog.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/intervaltimer.h"  // C3: Unk_IntervalTimer::Check (0x140268870)
#include "ms2/gfxui/asmdragtarget.h"
#include "ms2/commonfiles/userconditioneventdata.h"
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)

MS2_EMIT_CRT_MEMMOVE_S();

// The header statics of this unit's header: skill / stun, the condition table and the key-input controller (no sort-type
// names here), then the unit's own two sound event names.
static CString s_strSkill = "skill";                                        // @0x1400ed130
static CString s_strStun = "stun";                                          // @0x1400ed160
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);              // @0x1400ed190
static UICommon::CMyPCKeyInputController s_keyInput;                        // @0x1400ed1e0
static CString s_strPopDown = "system_mail_event_popdown";                  // @0x1400ed210
static CString s_strPopUp = "system_mail_event_popup";                      // @0x1400ed240

// ---- unit-local views of exe objects ----

// A reward row of a system mail (0x14 bytes): the job it is for (0 = all), the item and its count.
struct Unk_SmReward
{
    int m_nJob;                                                 // +0x00
    unsigned m_nItemId;                                         // +0x04
    int m_nCount;                                               // +0x08
    int m_pad_0c[2];
};
MS2_CHECK_SIZE(Unk_SmReward, 0x14);

// The body of a mail table record (at +0x70 of the record).
struct Unk_SmBody
{
    int m_nId;                                                  // +0x00
    int m_nPending;                                             // +0x04 the mail id a later popup is pending for
    CString m_strKey;                                           // +0x08 string table key of the description
    CString m_strAttach;                                        // +0x10 "attachment" or a text
    ATL::CAtlArray<Unk_SmReward> m_rewards;                     // +0x18
    // @0x1412a7050 the rewards for a job: its own rows and the all-job rows
    void GetRewardsForJob(unsigned nJob, ATL::CAtlArray<Unk_SmReward>& out)
    {
        for (size_t i = 0; i < m_rewards.GetCount(); i++)
        {
            if (m_rewards[i].m_nJob != 0 && m_rewards[i].m_nJob != nJob)
                continue;
            out.Add(m_rewards[i]);
        }
    }
};

struct Unk_SmData
{
    unsigned char m_pad_00[0x34];
    int m_nUrlTextId;                                           // +0x34
    unsigned char m_pad_38[0x38];
    Unk_SmBody m_body;                                          // +0x70
};
MS2_CHECK_OFFSET(Unk_SmData, m_body, 0x70);

// The counted handle of a mail record: MS2Ptr<CUserConditionEventData> (from CUserConditionEventData::GetEvent). This
// view keeps the two inline readers the exe has as separate functions.
class Unk_SmHandle
{
public:
    bool FUN_1412a6f10() const { return m_p == 0; }             // 0x1412a6f10 is empty
    Unk_SmData* FUN_1412a6f80() const { return m_p; }           // 0x1412a6f80
    void* m_unk_00;
    Unk_SmData* m_p;                                            // +0x08
};

// The button children: click callback, label.
// class Unk_140acd6e0 (ASButton): the view went to the real class.
#include "ms2/placeholder/asbutton.h"
//

// The reward icon slot of the event clip: it shows the item bound under a name.
// C3: Unk_SmSlot is ASMDragTarget itself: 0x140c3bb40 (MakeDropChild<ASMDragTarget>, uiitemdropinfodialog) is its
// factory, and every MS2Ptr<Unk_SmSlot> COMDAT VA at 0x140c3c250-0x140c3c820 is shared only with ASMDragTarget.


// The AS root of the dialog: the hit test of the event clip.
class Unk_SmScript : public AScript
{
};

// The container lookup (asdisplayobjectcontainer.h): getChildByName, else a depth-first search of the children.
class Unk_SmNode : public ASDisplayObjectContainer
{
public:
    // @0x1412a6780 (button) / @0x1412a6850 (reward slot): bind the child into outControl
    template <class T> MS2Ptr<T> GetChild(const CString& strName, MS2Ptr<T>& outControl);
    // @0x140d01e70 (button) / @0x1412a6920 (reward slot)
    template <class T> MS2Ptr<T> FUN_deep(const Scaleform::GFx::Value& v, const CString& strName);
};

// The event clip: the child lookups used on it (the AS clip is an Unk_SmNode in the exe).
class Unk_SmClip : public ASMovieClip
{
};

MS2Ptr<ASDisplayObjectContainer> CreateDisplayObjectContainer(int nMovieId, const Scaleform::GFx::Value& v);
template <class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v);
#ifndef MS2_HOOK_DLL
// Same body as uiitemdropinfodialog's MakeDropChild<ASMDragTarget> (0x140c3bb40): /opt:icf folds them.
#include "ms2/placeholder/ms2ptr_impl.h"
template <> inline MS2Ptr<ASMDragTarget> Unk_ASCreate<ASMDragTarget>(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<ASMDragTarget> h(new ASMDragTarget(v, nMovieId));
    return h;
}
#else
template <> MS2Ptr<ASMDragTarget> Unk_ASCreate<ASMDragTarget>(int, const Scaleform::GFx::Value&);
#endif
//          // 0x140c3bb40
class Unk_Finder : public ASDisplayObjectContainer { public: MS2Ptr<ASButton> FUN_140d01e70(const Scaleform::GFx::Value& root, const CString& strName); };   // 0x140d01e70, the definer's spelling (unit_140cff310); was Unk_SmNode::FUN_deep<ASButton>

#define MS2_ASDOC_ASSERT(line, expression) \
    (void)((expression) || (_wassert(L"outControl", L"e:\\build\\kr\\22_04\\ms2code\\client\\gfxlib\\asdisplayobjectcontainer.h", (unsigned)(line)), 0))

// ---- out-of-unit callees (names describe uses) ----
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class UIMessengerBrowser { public: void FUN_141a25770(CStringW strCmd, bool b); };   // the chat window: run a command
class UIMessengerBrowser* FindMessengerBrowser(int);   // C3: was FindMessengerBrowser

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIMessengerBrowser*, FindMessengerBrowser, UIMessengerBrowser, int)
#endif  // MS2_GMS2
class Unk_SmPlayer : public PC { };                        // the job of the player
class UICashAttendDialog { public: template <class T> MS2Ptr<T> FUN_140bc6d10(const CString& strName, MS2Ptr<T>& out); };   // bind a child
class UIItemTreasureMapDialog { public: MS2Ptr<ASMovieClip> FUN_140c57ce0(const CString& strName, MS2Ptr<ASMovieClip>& out); };   // bind a child

#ifdef MS2_GMS2
// Both are expanded at the uses of this unit.
template <> __forceinline MS2Ptr<ASMovieClip>& MS2Ptr<ASMovieClip>::operator=(const MS2Ptr<ASMovieClip>& other)
{
    other.AddRef();
    Release();
    m_p = other.m_p;
    return *this;
}
__forceinline MS2Ptr<ASMovieClip> UIItemTreasureMapDialog::FUN_140c57ce0(const CString& strName, MS2Ptr<ASMovieClip>& out)
{
    out = reinterpret_cast<UISwfEntity*>(this)->GetChild<ASMovieClip>(strName);
    return out;
}
#endif  // MS2_GMS2
class Unk_SmPlayers { public: Unk_SmPlayer* GetLocalPlayer(); };

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();   // C3: the real member (0x141bd0cc0, the local player)
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};
      // text of a string id
void* GetGameRule();   // C3: was GetGameRule
   // the item name text
void SetNestedChildText(const Scaleform::GFx::Value& root, CString strProp, CString strChild, CStringW strText);   // set a child's text
CStringW FUN_14016a730(const char* psz, int n);                             // narrow -> wide
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
template <class T> CStringW FUN_14028dfa0(CStringW strKey, const T& nArg);  // string table text with one argument
void FUN_1418fe1c0(const CString& strUrl);                                  // open the page
int PlaySystemSound(const CString& strEvent, const CString& strArg);         // play a sound event
void DestroyItemInfoSlot(const CString& strName);                                 // drop the item shown under a dialog name
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> item, int a, int b, int c);   // show an item under a dialog name
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
class Unk_SmEvent { public: };
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};

template <class T> MS2Ptr<T> Unk_SmNode::GetChild(const CString& strName, MS2Ptr<T>& outControl)
{
    outControl = FUN_deep<T>(m_value, strName);
    MS2_ASDOC_ASSERT(0x5a, !outControl.IsNull());
    return outControl;
}

template <class T> MS2Ptr<T> Unk_SmNode::FUN_deep(const Scaleform::GFx::Value& v, const CString& strName)
{
    MS2Ptr<ASDisplayObjectContainer> spObj = CreateDisplayObjectContainer(m_nMovieId, v);
    if (!spObj->HasMember("getChildByName"))
        return MS2Ptr<T>(0);
    Scaleform::GFx::Value child = spObj->GetChildByName(strName);
    if (child.IsObject())
        return Unk_ASCreate<T>(m_nMovieId, child);
    if (!spObj->HasMember("numChildren"))
        return MS2Ptr<T>(0);
    int nCount = spObj->GetNumChildren();
    for (int i = 0; i < nCount; i++)
    {
        Scaleform::GFx::Value sub = spObj->GetChildAt(i);
        if (!sub.IsObject())
            continue;
        MS2Ptr<T> spFound = FUN_deep<T>(sub, strName);
        if (spFound.get() != 0)
            return spFound;
    }
    return MS2Ptr<T>(0);
}
template <> inline MS2Ptr<ASButton> Unk_SmNode::GetChild<ASButton>(const CString& strName, MS2Ptr<ASButton>& outControl) { outControl = reinterpret_cast<Unk_Finder*>(this)->FUN_140d01e70(m_value, strName); MS2_ASDOC_ASSERT(0x5a, !outControl.IsNull()); return outControl; }   // @0x1412a6780
// @0x1412a4590
UISystemMailNotifyDialog::UISystemMailNotifyDialog()
    : m_bOnTime(0), m_nHideAt(0)
{
    SetFlag(0, 1);
    m_17c = 0;
    m_178 = 0;
    m_180 = 0;
    m_184 = 1;
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &UISystemMailNotifyDialog::FUN_1412a5e60));
}

// @0x1412a47f0
UISystemMailNotifyDialog::~UISystemMailNotifyDialog()
{
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &UISystemMailNotifyDialog::FUN_1412a5e60));
}

// @0x1412a49b0
CString UISystemMailNotifyDialog::GetTypeName()
{
    return "SystemMailNotifyDialog";
}

// @0x1412a4a00
void UISystemMailNotifyDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    ASButton* pShow = reinterpret_cast<UICashAttendDialog*>(this)->FUN_140bc6d10<ASButton>("m_btnShow", m_btnShow).get();
    if (pShow != 0)
        m_btnShow->FUN_1422c2a70(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UISystemMailNotifyDialog::FUN_1412a5d10), (void*)0);
    if (m_bOnTime != 0)
    {
        ASMovieClip* pOnTime = reinterpret_cast<UIItemTreasureMapDialog*>(this)->FUN_140c57ce0("m_onTimeEvent", m_onTimeEvent).get();
        if (pOnTime != 0)
        {
            ASButton* pButton = static_cast<Unk_SmNode*>(static_cast<ASDisplayObjectContainer*>(m_onTimeEvent.operator->()))->GetChild<ASButton>("m_onTimeEventButton", m_btnOnTime).get();
            if (pButton != 0)
                m_btnOnTime->FUN_1422c2a70(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UISystemMailNotifyDialog::FUN_1412a5de0), (void*)0);
            m_onTimeEvent->vfunc_3(1);
            m_onTimeEvent->vfunc_13("open");
            PlaySystemSound(s_strPopUp, "");
        }
    }
    else
    {
        ASMovieClip* pEvent = reinterpret_cast<UIItemTreasureMapDialog*>(this)->FUN_140c57ce0("m_event", m_event).get();
        if (pEvent != 0)
        {
            ASButton* pDetail = static_cast<Unk_SmNode*>(static_cast<ASDisplayObjectContainer*>(m_event.operator->()))->GetChild<ASButton>("m_detail", m_btnDetail).get();
            if (pDetail != 0)
                m_btnDetail->FUN_1422c2a70(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UISystemMailNotifyDialog::FUN_1412a5ce0), (void*)0);
            ASButton* pClose = static_cast<Unk_SmNode*>(static_cast<ASDisplayObjectContainer*>(m_event.operator->()))->GetChild<ASButton>("m_close", m_btnClose).get();
            if (pClose != 0)
                m_btnClose->FUN_1422c2a70(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UISystemMailNotifyDialog::FUN_1412a5db0), (void*)0);
            m_event->vfunc_3(0);
            m_event->vfunc_13("close");
        }
        if (m_178 != 0 && (m_180 != 0 || m_184 != 0))
        {
            m_180 = 0;
            ShowMail(m_178);
            if (m_184 != 0)
                m_184 = 0;
        }
    }
}

// @0x1412a52b0
void UISystemMailNotifyDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_strUrl.Empty();
    FUN_1412a6080();
    m_btnShow = 0;
    m_event = 0;
    m_btnDetail = 0;
    m_btnClose = 0;
}

// @0x1412a5340
void UISystemMailNotifyDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if ((m_30 == 0) != 0)
        return;
    if (m_nHideAt == 0)
        return;
    if (m_tick.Check(500) != 0)
    {
        unsigned nNow = GetTickCountMs2();
        if (nNow >= m_nHideAt)
            OnHideTimerExpired();
        else
            UpdateRemainTime();
    }
}

// @0x1412a53e0
void UISystemMailNotifyDialog::FUN_1412a53e0(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 0:
        {
            int nId = packet.ReadInt32();
            m_178 = nId;
            m_17c = nId;
        }
        break;
    case 1:
        {
            int nId = packet.ReadInt32();
            {
                MS2Ptr<CUserConditionEventData> rec(CUserConditionEventData::GetEvent(nId));
                if (reinterpret_cast<Unk_SmHandle&>(rec).FUN_1412a6f80() != 0)
                {
                    m_178 = nId;
                    m_17c = rec->m_notify.m_nPreview;
                    if (FUN_141924630() != 0)
                        ShowMail(nId);
                }
            }
            m_180 = (nId != 0);
        }
        break;
    }
}

// @0x1412a5570
void UISystemMailNotifyDialog::ShowMail(int nMailId)
{
    MS2Ptr<CUserConditionEventData> rec(CUserConditionEventData::GetEvent(nMailId));
    if (reinterpret_cast<Unk_SmHandle&>(rec).FUN_1412a6f10() != 0)
        return;
    if (m_30.IsNull() != 0)
        return;
    if (m_event == 0)
        return;
    Unk_SmPlayer* pPlayer = ((Unk_SmPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    m_strUrl = ((class CGameRule*)GetGameRule())->GetUserConditionText(rec->m_nGameEventId);
    ATL::CAtlArray<Unk_SmReward> rewards;
    reinterpret_cast<Unk_SmBody&>(rec->m_notify).GetRewardsForJob(pPlayer->GetJobGroupId(), rewards);
    if (rewards.GetCount() > 0)
    {
        FUN_1412a5eb0(&rewards[0]);
        MS2Ptr<ASMDragTarget> spSlot;
#ifndef MS2_GMS2
        ASMDragTarget* pSlotClip = static_cast<Unk_SmNode*>(static_cast<ASDisplayObjectContainer*>(m_event.operator->()))->GetChild<ASMDragTarget>("m_slot", spSlot).get();
        if (pSlotClip != 0)
#else   // MS2_GMS2
        if (static_cast<Unk_SmNode*>(static_cast<ASDisplayObjectContainer*>(m_event.operator->()))->GetChild<ASMDragTarget>("m_slot", spSlot) != 0)
#endif  // !MS2_GMS2
            spSlot->SetBinding(m_strSlot);
        SetNestedChildText((&*m_event)->FUN_1422bb890(), "content", "m_title", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, rewards[0].m_nItemId));
        CStringW strAttach;
        if ((rec->m_notify.m_strDescArg == "attachment"))
            strAttach = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, rewards[0].m_nItemId);
        else
            strAttach = (const char*)rec->m_notify.m_strDescArg;
        CStringW strDesc = StringFormat<CStringW>(GetStringCommonByKey(FUN_14016a730(rec->m_notify.m_strDescKey, 0)), strAttach);
        SetNestedChildText((&*m_event)->FUN_1422bb890(), "content", "m_desc", strDesc);
    }
    PlaySystemSound(s_strPopUp, "");
    FUN_1412a60d0();
}

// @0x1412a5c50
void UISystemMailNotifyDialog::SetOnTime(bool bOnTime)
{
    m_bOnTime = bOnTime;
}

// @0x1412a5c70
void UISystemMailNotifyDialog::SetHideTimer(int nMs)
{
    m_nHideAt = GetTickCountMs2() + nMs;
}

// @0x1412a5ca0
int UISystemMailNotifyDialog::HasPendingMail()
{
    return m_17c != 0;
}

// @0x1412a5ce0
void UISystemMailNotifyDialog::FUN_1412a5ce0(const Scaleform::GFx::FunctionHandler::Params&)
{
    FUN_1418fe1c0(m_strUrl);
}

// @0x1412a5d10
void UISystemMailNotifyDialog::FUN_1412a5d10(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_event.get() != 0)
    {
        if ((static_cast<Unk_SmClip*>(m_event.operator->())->GetCurrentLabel() == "close"))
            ShowMail(m_178);
        else
            FUN_1412a61a0();
    }
}

// @0x1412a5db0
void UISystemMailNotifyDialog::FUN_1412a5db0(const Scaleform::GFx::FunctionHandler::Params&)
{
    FUN_1412a61a0();
}

// @0x1412a5de0
void UISystemMailNotifyDialog::FUN_1412a5de0(const Scaleform::GFx::FunctionHandler::Params&)
{
    UIMessengerBrowser* pChat = FindMessengerBrowser(0x4e61);
    if (pChat != 0)
        pChat->FUN_141a25770(L"/AddOntimeEvent", 0);
    vfunc_67();
}

// @0x1412a5e60
void UISystemMailNotifyDialog::FUN_1412a5e60(NotifyObject*)
{
    if (((class GFxSceneService*)(class Unk_SmEvent*)(((Unk_SmEvent*)CUserMail::GetGFxSceneService())))->GetSubSceneId() != 0x620001d)
        return;
    if (HasPendingMail() != 0)
        FUN_141924680();
}

// @0x1412a5eb0
void UISystemMailNotifyDialog::FUN_1412a5eb0(const Unk_SmReward* pReward)
{
    FUN_1412a6080();
    CString strName = StringFormat("{0}_{1}", GetTypeName(), pReward->m_nItemId);
    MS2Ptr<CItem> spItem(new CItem);
    if (spItem->FUN_140523c40(pReward->m_nItemId, pReward->m_nCount, 0) == 0)
        return;
    CreateItemInfoSlot(strName, MS2Ptr<CItem>(spItem), 0, 0x401, 0);
    m_strSlot = strName;
}

// @0x1412a6080
void UISystemMailNotifyDialog::FUN_1412a6080()
{
    DestroyItemInfoSlot(m_strSlot);
    m_strSlot = "";
}

// @0x1412a60d0
void UISystemMailNotifyDialog::FUN_1412a60d0()
{
    if (m_event == 0)
        return;
    m_event->vfunc_3(1);
    m_event->vfunc_13("open");
    SetHideTimer(3000);
}

// @0x1412a61a0
void UISystemMailNotifyDialog::FUN_1412a61a0()
{
    if (m_event == 0)
        return;
    m_event->vfunc_13("close");
    m_nHideAt = 0;
    m_178 = m_17c;
    if (m_178 == 0)
        vfunc_67();
    PlaySystemSound(s_strPopDown, "");
}

// @0x1412a62a0
void UISystemMailNotifyDialog::OnHideTimerExpired()
{
    m_nHideAt = 0;
    if (m_event.get() != 0)
    {
        if (static_cast<Unk_SmScript*>(m_30.operator->())->Invoke("hitTestEvent").GetBool())
        {
            SetHideTimer(3000);
            return;
        }
        FUN_1412a61a0();
    }
    else
    {
        if (m_onTimeEvent.get() != 0)
        {
            m_bOnTime = 0;
            vfunc_67();
        }
    }
}

// @0x1412a6390
void UISystemMailNotifyDialog::UpdateRemainTime()
{
    if (m_onTimeEvent.get() != 0)
    {
        unsigned nRemain = (unsigned)(m_nHideAt - GetTickCountMs2()) / 1000;
        CStringW strText = FUN_14028dfa0<int>(L"s_systemmail_notify_remain_text", reinterpret_cast<const int&>(nRemain));
        SetNestedChildText(m_onTimeEvent->FUN_1422bb890(), "content", "m_remainTime", strText);
    }
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caf080-0x142caf140 .text$yd
