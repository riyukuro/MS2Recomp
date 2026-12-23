// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The dynamic action picker dialog, UI id 0x4e7a: the
// dynamic actions (skills of main type 0xe) the local player has learned as pages of slots, a search box, favorites,
// sorting, key binds and a skill preview. Same shape as UICoupleActionDialog.
// MS2-UNIT: client\ms2\uidynamicactiondialog.cpp
// MS2-RANGE: 0x14192ac30-0x14192e8f0 .text$mn
// MS2-RANGE: 0x140112e30-0x140113000 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill1@@YAXXZ 0x140112e30 ; probe
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x140112e60 ; probe
// MS2-PIN: ??__Es_strStun1@@YAXXZ 0x140112fa0 ; probe
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x140112fd0 ; probe
// MS2-PIN: ??$?8PEAVUIDynamicActionDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x14192e110 ; prop
// MS2-PIN: ??$?8PEAVUIDynamicActionDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x14192e180 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x14192e360 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x14192e400 ; prop
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x14192e690 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x14192e6f0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x14192e750 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x14192e780 ; unique
// MS2-PIN: ??$Call@VUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x14192e7b0 ; prop
// MS2-PIN: ??$Call@VUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x14192e7f0 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x14192e830 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDynamicActionDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x14192e890 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uidynamicactiondialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/mstime.h"
#include "uidynamicactiondialog.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/uimessagebox.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/uiskillpreviewdialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <atlcoll.h>
#include <atltime.h>
#include <cmath>
#include <set>
#include <vector>
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/ckeytable.h"
#include "ms2/placeholder/astextinput.h"   // C3: ASTextInput::FUN_1422e0b00
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116d9c0
#include "ms2/placeholder/ascorelist.h"   // C3: ASCoreList::SetSelectedIndex
#include "ms2/placeholder/uiswfentitymanager.h"   // C3: UISwfEntityManager::FUN_1422d4e20
#include "ms2/ms2format.h"
#include "ms2/commonfiles/dynamicactiondata.h"   // C3: CDynamicActionData::Find

#ifdef MS2_GMS2
#include "ms2/commonfiles/jobsystem.h"
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2

// header statics
static CString s_strSkill1 = "skill";
static CString s_strStun1 = "stun";
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

class ASDialog : public ASDisplayObject {};
// "m_inputSearch": the search text input.
class Unk_CoupleInput : public ASTextInput {};          // the MS2Ptr<T>::AssignRaw twin at 0x140bf1810 (as in uicoupleactiondialog)
int Max(int nMin, int n);                         // max
int FUN_140ad02f0(int nMax, int n);                         // min

// The search keywords of an action id: CDynamicActionData::Find (dynamicactiondata.h), m_reserved at +0x38.

// The skill system (action list, mode, reset) and the player.
void FUN_14151f200();
class Unk_SingletonObj* FUN_140939a10();   // the NotifySystem instance (0x140939a10, the definer's signature)

// Input state, the movie manager, the key binds.
class Unk_DaInputState : public CInputKeyHandler {};
void* FUN_14025e7c0();
UISwfEntityManager* GetUISwfEntityManager();
// the key table: FUN_1409331f0 (ckeytable.h)

int FUN_1409e1b80(ASTooltip* p, int nId, int n);            // the learned skill tooltip
void FUN_140988d60(CStringW& strSrc, std::vector<CStringW>& arrOut, const wchar_t* pszSep);
void FUN_140710590(COutPacket& packet);                     // send
template <class A> CStringW FormatStringId(int nId, const A& a);
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag);
// FUN_1406c47a0/4760 are CMsTime ctors (16 bytes: Init 0x1406c5270 stores the zone flag at +8); 8-byte ATL::CTime
// locals had that byte written past them (rt1 stackovf.py).
__int64 GetServerTime();                                    // the server time
template <class A, class B, class C, class D, class E> CStringW BlockFormat(int nId, const A& a, const B& b, const C& c, const D& d, const E& e);

// Sort orders of the action pages (the comparators live in the skill system unit).
struct Unk_EmotionLess { bool operator()(const MS2Ptr<Unk_Emotion>& a, const MS2Ptr<Unk_Emotion>& b) const; };   // runs the 0x141764570 body (skillslot.cpp)
struct Unk_EmotionGreater { bool operator()(const MS2Ptr<Unk_Emotion>& a, const MS2Ptr<Unk_Emotion>& b) const; };   // runs the 0x141764410 body (skillslot.cpp)

// @0x14192e660
int Unk_DaSlot::IsSet() const
{
    return m_4 != 0;
}

// @0x14192ac30
UIDynamicActionDialog::UIDynamicActionDialog()
{
#ifndef MS2_GMS2
    m_5c = 1;
    m_1b0 = false;
    m_1b1 = false;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    SetTweenEnabled(1);
}

// @0x14192ad20
CString UIDynamicActionDialog::GetTypeName()
{
    return CString("DynamicAction");
}
MS2_REPLACE_METHOD(0x14192AD20, UIDynamicActionDialog, GetTypeName, 61, 0);

// @0x14192ad70
int UIDynamicActionDialog::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    m_178.Clear();
#ifndef MS2_GMS2
    m_1b8.Empty();
    m_1b0 = false;
    m_1b1 = false;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    return 1;
}
MS2_REPLACE_METHOD(0x14192AD70, UIDynamicActionDialog, vfunc_65, 100, 0);

// @0x14192ade0
void UIDynamicActionDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer != 0)
        pPlayer->GetSkillSystem()->FUN_141769280();
    m_190.clear();
}
MS2_REPLACE_METHOD(0x14192ADE0, UIDynamicActionDialog, vfunc_67, 87, 0);

// @0x14192ae40
// MS2-FUNCTIONAL: the exe spills the zero-extended action id to its own temp before the this-adjust (frame 0x88); no source form found
int UIDynamicActionDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (pMsg->FUN_1422e4520() == 0) {
        if (pSender == dynamic_cast<UIMessageBox*>(pSender)) {
            int nResult = pMsg->PopInt();
            FUN_14151f200();
            if (nResult == 0) {
                unsigned __int64 nAction = (unsigned)m_178.m_4;
                FUN_14192df00(m_178.m_8, nAction);
            } else {
                unsigned __int64 nAction = (unsigned)m_184.m_4;
                FUN_14192df00(m_184.m_8, nAction);
                if (MS2Ptr<ASTileList> spList = GetChild<ASTileList>("m_list"))
                    reinterpret_cast<ASCoreList*>(spList.operator->())->SetSelectedIndex(-1);
            }
            m_178.Clear();
        }
    }
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x14192AE40, UIDynamicActionDialog, IMessageListener, OnMessage, 422, 0);

// @0x14192aff0
void UIDynamicActionDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    FUN_14192c6b0();
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(CStringW(L"NotifyLearnEmotion"), Delegate<void(NotifyObject*)>(this, &UIDynamicActionDialog::FUN_14192c630));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(CStringW(L"NotifyClearAchieve"), Delegate<void(NotifyObject*)>(this, &UIDynamicActionDialog::FUN_14192c660));
}
MS2_REPLACE_METHOD(0x14192AFF0, UIDynamicActionDialog, OnLoadInit, 452, 0);

#ifndef MS2_GMS2
// @0x14192b1c0
void UIDynamicActionDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_30.get() != 0) {
        ASTextInput* pInput = m_30->FUN_140bbe940<ASTextInput>("m_inputSearch", m_1a0);
        if (pInput != 0)
            m_1a0->AddChangeHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIDynamicActionDialog::FUN_14192c690));
    }
}
MS2_REPLACE_METHOD(0x14192B1C0, UIDynamicActionDialog, OnLoadComplete, 369, 0);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x14192b340
void UIDynamicActionDialog::vfunc_26()
{
    UIDialog::vfunc_26();
#ifndef MS2_GMS2
    reinterpret_cast<MS2Ptr<Unk_CoupleInput>&>(m_1a0).AssignRaw(0);   // the exe calls the twin at 0x140bf1810
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyLearnEmotion"), Delegate<void(NotifyObject*)>(this, &UIDynamicActionDialog::FUN_14192c630));
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyClearAchieve"), Delegate<void(NotifyObject*)>(this, &UIDynamicActionDialog::FUN_14192c660));
}
MS2_REPLACE_METHOD(0x14192B340, UIDynamicActionDialog, vfunc_26, 463, 0);

#ifdef MS2_GMS2
__forceinline int UIDynamicActionDialog::BindAction(int nKey, unsigned __int64 nAction)
{
    if (GetKeyTable()->SetKeyBindingAndSync(nKey, 2, nAction, 0, 0) != 0) {
        FUN_14192c6b0();
        GetKeyTable()->FUN_14142a8b0(nAction);
        return 1;
    }
    return 0;
}
#endif  // MS2_GMS2

// @0x14192b520
int UIDynamicActionDialog::vfunc_13()
{
    if (vfunc_55() != 0)
        return 0;
#ifndef MS2_GMS2
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (((Unk_DaInputState*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0) != 0) {
        ASDialog* pDlg = dynamic_cast<ASDialog*>(static_cast<AScript*>(m_30));
        if (pDlg != 0 && GetUISwfEntityManager() != 0) {
            if (GetUISwfEntityManager()->FUN_1422d4e20(CString(m_20)) != 0 && (ASTextInput*)m_1a0 != 0) {
                if (m_1a0.operator->()->GetFocused() != 0) {
                    SetSearchText(m_1a0->GetText());
                    reinterpret_cast<ASUIComponent*>(pDlg)->SetFocused(1);
                    m_1a0.operator->()->SetFocused(0);
                    return 1;
                }
            }
        }
    }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    if (m_178.m_0 != 0)
        return 0;
    if (m_178.IsSet()) {
        int nKey = GetKeyTable()->FindActiveKey(0);
        if (nKey != 0) {
            if (GetKeyTable()->IsKeyRebindable(nKey) != 0) {
                if (IsKeyUnbound(nKey) != 0) {
                    unsigned __int64 nAction = (unsigned)m_178.m_4;
                    if (FUN_14192df00 /*GMS2 BindAction*/(nKey, nAction) != 0)
                        m_178.Clear();
                } else {
                    m_178.m_0 = 1;
                    m_178.m_8 = nKey;
                    unsigned __int64 nOther = GetKeyTable()->GetKeyAction(nKey);
                    CStringW strOther;
                    if (GetKeyTable()->IsQuickSlotAction(nOther) != 0) {
                        strOther = StringFormat<CStringW, CStringW>(L"{0}[{1}]", TSingleton<CStringTable>::GetInstance()->FUN_1418125b0((unsigned)GetKeyTable()->GetKeyAction(nKey)),
                                                 GetKeyTable()->GetKeyName(nKey));
                    } else {
                        strOther = TSingleton<CStringTable>::GetInstance()->FUN_1418125b0((unsigned)nOther);
                    }
                    if (GetKeyTable()->FUN_141430470(nOther) == 0) {
                        ShowMessageBox(FormatStringId<CStringW>(0x84f, strOther), 1, static_cast<IMessageListener*>(this), CStringW(L""));
                    } else {
                        unsigned __int64 nAction = (unsigned)m_178.m_4;
                        if (FUN_14192df00(nKey, nAction) != 0)
                            m_178.Clear();
                    }
                }
            } else {
                m_178.Clear();
                FUN_140d73bc0(0x84c, 0, 0, CStringW(L""));
            }
            return 1;
        }
    }
    return UIDialog::vfunc_13();
}
MS2_REPLACE_METHOD(0x14192B520, UIDynamicActionDialog, vfunc_13, 1539, 0);

// @0x14192bb30
void UIDynamicActionDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    unsigned int nAction = pArgs->PopUInt();
    MS2Ptr<CDynamicActionData> spData = CDynamicActionData::Find(nAction);
    if (spData.IsNull())
        return;
#ifndef MS2_GMS2
    std::map<unsigned int, MS2Ptr<Unk_Emotion> >::iterator it = m_190.find(nAction);
    if (it == m_190.end())
        return;
    __int64 nPeriod = it->second->m_28;
#else   // MS2_GMS2
    std::map<unsigned int, Unk_Emotion >::iterator it = m_190.find(nAction);
    if (it == m_190.end())
        return;
    __int64 nPeriod = it->second.m_28;
#endif  // !MS2_GMS2
    ASTooltip tooltip(WorldService::GetInstance()->GetLocalPlayer(), 0x10, 2);
    if (FUN_1409e1b80(&tooltip, nAction, 0) != 0) {
        ASObj stat(2);
        stat.SetIntMember("type", 1);
        stat.FUN_1409c0dc0("level", "");
        stat.SetWStringMember("cooltime", GetActionKeywords(nAction));
        tooltip.FUN_1409adbe0("statDescription", stat.GetValue());
        tooltip.FUN_1409c0dc0("enablePuton", "");
        if (0 < nPeriod) {
            CMsTime time(nPeriod);
            int nStringId = 0xb8;
            if (GetServerTime() > nPeriod)
                nStringId = 0xb9;
            int nMinute = time.GetMinute();
            int nHour = time.GetHour();
            int nDay = time.GetDay();
            int nMonth = time.GetMonth();
            int nYear = time.GetYear();
            CStringW strPeriod = BlockFormat<int, int, int, int, int>(nStringId, nYear, nMonth, nDay, nHour, nMinute);
            tooltip.SetWStringMember("skillPeriod", strPeriod);
        }
        *pRetVal = tooltip.GetValue();
    }
}
MS2_REPLACE_METHOD(0x14192BB30, UIDynamicActionDialog, vfunc_49, 908, 0);

// @0x14192bed0
int UIDynamicActionDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp(szMethod, "onSelectEmotion") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nAction = data.PopUInt();
            if (nAction == 0)
                return 0;
            UseAction(nAction);
        }
    } else if (_stricmp(szMethod, "onFocusIn") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nAction = data.PopUInt();
            if (nAction == 0)
                return 0;
            m_178.Clear();
            m_178.m_4 = nAction;
            int nKey = GetKeyTable()->FindKeyByActionAndPriority((unsigned)m_178.m_4, 0);
            m_184.Clear();
            m_184.m_8 = nKey;
            m_184.m_4 = nAction;
            FUN_14192df00(nKey, 0);
        }
    } else if (_stricmp(szMethod, "onFocusOut") == 0) {
        if (m_178.m_0 == 0)
            m_178.Clear();
    } else if (_stricmp(szMethod, "onShiftRClick") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nAction = data.PopUInt();
            if (nAction == 0)
                return 0;
            PreviewAction(nAction);
        }
#ifndef MS2_GMS2
    } else if (_stricmp(szMethod, "onFavoriteSort") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) == 0)
            return 0;
        m_1b1 = data.PopBool();
        FUN_14192c6b0();
    } else if (_stricmp(szMethod, "onSort") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) == 0)
            return 0;
        m_1b0 = data.PopBool();
        FUN_14192c6b0();
    } else if (_stricmp(szMethod, "onFavorite") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) == 0)
            return 0;
        unsigned nAction = data.PopUInt();
        if (nAction == 0)
            return 0;
        std::map<unsigned int, MS2Ptr<Unk_Emotion> >::iterator it = m_190.find(nAction);
        if (it == m_190.end())
            return 0;
        unsigned short nLevel = it->second->m_level;
        bool bFavorite = data.PopBool();
        it->second->m_favorite = bFavorite;
        COutPacket packet(static_cast<int>(SendOp::Emote), 0);
        packet.WriteUInt8(4);
        packet.WriteInt32(nAction);
        packet.WriteInt32(nLevel);
        packet.WriteBool(bFavorite);
        FUN_140710590(packet);
        if (m_1b1)
            FUN_14192c6b0();
    } else if (_stricmp(szMethod, "onSearch") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) == 0)
            return 0;
        CStringW strSearch = data.FUN_1422b8f40();
        SetSearchText(strSearch);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14192BED0, UIDynamicActionDialog, vfunc_28, 1867, 0);

// @0x14192c630
void UIDynamicActionDialog::FUN_14192c630(NotifyObject* pNotify)
{
    FUN_14192c6b0();
}
MS2_REPLACE_METHOD(0x14192C630, UIDynamicActionDialog, FUN_14192c630, 29, 0);

// @0x14192c660
void UIDynamicActionDialog::FUN_14192c660(NotifyObject* pNotify)
{
    FUN_14192c6b0();
}
MS2_REPLACE_METHOD(0x14192C660, UIDynamicActionDialog, FUN_14192c660, 29, 0);

#ifndef MS2_GMS2
// @0x14192c690
void UIDynamicActionDialog::FUN_14192c690(const Scaleform::GFx::FunctionHandler::Params& params)
{
}
MS2_REPLACE_METHOD(0x14192C690, UIDynamicActionDialog, FUN_14192c690, 11, 0);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x14192c6b0
void UIDynamicActionDialog::FUN_14192c6b0()
{

#ifdef MS2_GMS2
    int nFocus = 0;
#endif  // MS2_GMS2
    m_190.clear();
    ASDialog* pDlg = dynamic_cast<ASDialog*>(static_cast<AScript*>(m_30));
#ifndef MS2_GMS2
    if (pDlg == 0)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    ATL::CAtlArray<MS2Ptr<Unk_Emotion> > list;
    pPlayer->GetSkillSystem()->GetValidEmotions(reinterpret_cast<ATL::CAtlArray<MS2Ptr<CSkillSystem::stEmotion> >&>(list));   // C3: CSkillSystem::FUN_1417691a0 (skillsystem.h)
    int nMode = pPlayer->GetSkillSystem()->SetShowError(0);
    pPlayer->GetSkillSystem()->SetShowError(nMode);
    std::map<unsigned int, Unk_Emotion> unused;
    for (size_t i = 0; i < list.GetCount(); i++) {
        unsigned int nId = list[i]->m_id;
        SkillData* pSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nId);
        if (pSkill == 0)
            continue;
        if (pSkill->GetMainType() != 0xe)
            continue;
        m_190.insert(std::make_pair(nId, list[i]));
    }
    if (m_1b0)
        FUN_14192d100();
    else
        FUN_14192ca70();
#else   // MS2_GMS2
    if (pDlg == 0)
        return;
    ASArray actions(2);
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    ATL::CAtlArray<Unk_Emotion> list;
    pPlayer->GetSkillSystem()->GetValidEmotions(reinterpret_cast<ATL::CAtlArray<CSkillSystem::stEmotion>&>(list));
    int nMode = pPlayer->GetSkillSystem()->SetShowError(0);
    for (size_t i = 0; i < list.GetCount(); i++) {
        unsigned int nId = list[i].m_id;
        int nNew = list[i].m_isNew;
        SkillData* pSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nId);
        if (pSkill == 0)
            continue;
        if (!GetSkillKind(pSkill)->IsDynamicAction())
            continue;
        if (nNew != 0)
            nFocus = nId;
        int nLocked = !pPlayer->GetSkillSystem()->FUN_141765b80(nId);   // the skill system refuses it now
        int nKey = GetKeyTable()->FindKeyByActionAndPriority(nId, 0);
        CString strName = GetSkillName(pSkill);
        CStringW strKey = GetKeyTable()->GetKeyName(nKey);
        ASObj action(2);
        action.SetMemberUInt("id", nId);
        action.SetWStringMember("key", strKey);
        action.PutInt("isNew", nNew);
        action.PutInt("isLocked", nLocked);
        action.SetStringMember("iconPath", pSkill->m_basic.m_ui.m_strIcon);
        actions.PushObj(action);
        m_190.insert(std::make_pair(nId, list[i]));
    }
    pPlayer->GetSkillSystem()->SetShowError(nMode);
    PadEntriesToGrid(actions);
    pDlg->InvokeWithArray("buildActions", actions);
    if (nFocus != 0)
        SetFocusByEmotion(nFocus);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14192C6B0, UIDynamicActionDialog, FUN_14192c6b0, 621, 0);

// @0x14192c930
void UIDynamicActionDialog::SetFocusByEmotion(int nAction)
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>(static_cast<AScript*>(m_30));
    if (pDlg != 0)
        pDlg->Invoke("setFocusByEmotion", (unsigned int)nAction);
}
MS2_REPLACE_METHOD(0x14192C930, UIDynamicActionDialog, SetFocusByEmotion, 117, 0);

// @0x14192c9b0
void UIDynamicActionDialog::UseAction(int nAction)
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (reinterpret_cast<PC*>(pPlayer)->IsInCubeMode())
        return;
    pPlayer->FUN_141525480(nAction, 0);
}
MS2_REPLACE_METHOD(0x14192C9B0, UIDynamicActionDialog, UseAction, 79, 0);

// The skill preview dialog (UI id 0x4ec3), when it exists.
// @0x14192e1f0
#ifndef MS2_GMS2
UISkillPreviewDialog* GetSkillPreviewDialog(int nDialog)
{
    if (TSingleton<CUIService>::GetInstance() != 0) {
        MS2Ptr<UIObject> spUI = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nDialog);
        if (spUI.get() != 0)
            return dynamic_cast<UISkillPreviewDialog*>((UIObject*)spUI);
    }
    return 0;
}
#else   // MS2_GMS2
MS2_GMS2_FIND_UI(UISkillPreviewDialog*, GetSkillPreviewDialog, UISkillPreviewDialog, int)
#endif  // !MS2_GMS2

// @0x14192ca10
void UIDynamicActionDialog::PreviewAction(int nAction)
{
    UISkillPreviewDialog* pPreview = GetSkillPreviewDialog(0x4ec3);
    if (pPreview == 0)
        return;
    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4ec3);
    pPreview->FUN_140e93e70(nAction, 0);
}
MS2_REPLACE_METHOD(0x14192CA10, UIDynamicActionDialog, PreviewAction, 78, 0);

#ifndef MS2_GMS2
// @0x14192ca70
void UIDynamicActionDialog::FUN_14192ca70()
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>(static_cast<AScript*>(m_30));
    if (pDlg == 0)
        return;
    {
        ASArray actions(2);
        int nFocus = 0;
        std::set<MS2Ptr<Unk_Emotion>, Unk_EmotionGreater> sorted;
        for (std::map<unsigned int, MS2Ptr<Unk_Emotion> >::iterator it = m_190.begin(); it != m_190.end(); ++it)
        {
            MS2Ptr<Unk_Emotion> spCopy(it->second);
            sorted.insert(spCopy);
        }
        for (std::set<MS2Ptr<Unk_Emotion>, Unk_EmotionGreater>::iterator sit = sorted.begin(); sit != sorted.end(); ++sit) {
            MS2Ptr<Unk_Emotion> spAction(*sit);
            int nId = spAction->m_id;
            int nNew = spAction->m_isNew;
            bool bFavorite = spAction->m_favorite;
            SkillData* pSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nId);
            if (pSkill == 0)
                continue;
            if (m_1b1 != 0 && !bFavorite)
                continue;
            if (!m_1b8.IsEmpty()) {
                if (operator==(m_1b8, L"/") != 0)
                    continue;
                bool bFound = false;
                do {
                    const CStringW& strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(4, nId);
                    if (strName.Find(m_1b8, 0) != -1) {
                        bFound = true;
                        break;
                    }
                    std::vector<CStringW> words;
                    CStringW strKeywords = GetActionKeywords(nId);
                    FUN_140988d60(strKeywords, words, L", ");
                    for (CStringW& strWord : words) {
                        if (strWord.Find(m_1b8, 0) != -1) {
                            bFound = true;
                            break;
                        }
                    }
                } while (0);
                if (!bFound)
                    continue;
            }
            if (nNew != 0)
                nFocus = nId;
            int nKey = GetKeyTable()->FindKeyByActionAndPriority((unsigned)nId, 0);
            CStringW strKey = GetKeyTable()->GetKeyName(nKey);
            ASObj action(2);
            action.SetMemberUInt("id", nId);
            action.SetWStringMember("key", strKey);
            action.SetIntMember("isNew", nNew);
            action.SetIntMember("isLocked", 0);
            action.SetStringMember("iconPath", pSkill->m_strIcon /*GMS2 m_basic.m_ui.m_strIcon*/);
            action.SetBoolMember("isFavorite", bFavorite);
            actions.PushObj(action);
        }
        PadEntriesToGrid(actions);
        pDlg->InvokeWithArray("buildActions", actions);
        if (nFocus != 0)
            SetFocusByEmotion(nFocus);
    }
}
MS2_REPLACE_METHOD(0x14192CA70, UIDynamicActionDialog, FUN_14192ca70, 1659, 0);

// @0x14192d100
void UIDynamicActionDialog::FUN_14192d100()
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>(static_cast<AScript*>(m_30));
    if (pDlg == 0)
        return;
    {
        ASArray actions(2);
        int nFocus = 0;
        std::set<MS2Ptr<Unk_Emotion>, Unk_EmotionLess> sorted;
        for (std::map<unsigned int, MS2Ptr<Unk_Emotion> >::iterator it = m_190.begin(); it != m_190.end(); ++it)
        {
            MS2Ptr<Unk_Emotion> spCopy(it->second);
            sorted.insert(spCopy);
        }
        for (std::set<MS2Ptr<Unk_Emotion>, Unk_EmotionLess>::iterator sit = sorted.begin(); sit != sorted.end(); ++sit) {
            MS2Ptr<Unk_Emotion> spAction(*sit);
            int nId = spAction->m_id;
            int nNew = spAction->m_isNew;
            bool bFavorite = spAction->m_favorite;
            SkillData* pSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nId);
            if (pSkill == 0)
                continue;
            if (m_1b1 != 0 && !bFavorite)
                continue;
            if (!m_1b8.IsEmpty()) {
                if (operator==(m_1b8, L"/") != 0)
                    continue;
                bool bFound = false;
                do {
                    const CStringW& strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(4, nId);
                    if (strName.Find(m_1b8, 0) != -1) {
                        bFound = true;
                        break;
                    }
                    std::vector<CStringW> words;
                    CStringW strKeywords = GetActionKeywords(nId);
                    FUN_140988d60(strKeywords, words, L", ");
                    for (CStringW& strWord : words) {
                        if (strWord.Find(m_1b8, 0) != -1) {
                            bFound = true;
                            break;
                        }
                    }
                } while (0);
                if (!bFound)
                    continue;
            }
            if (nNew != 0)
                nFocus = nId;
            int nKey = GetKeyTable()->FindKeyByActionAndPriority((unsigned)nId, 0);
            CStringW strKey = GetKeyTable()->GetKeyName(nKey);
            ASObj action(2);
            action.SetMemberUInt("id", nId);
            action.SetWStringMember("key", strKey);
            action.SetIntMember("isNew", nNew);
            action.SetIntMember("isLocked", 0);
            action.SetStringMember("iconPath", pSkill->m_strIcon /*GMS2 m_basic.m_ui.m_strIcon*/);
            action.SetBoolMember("isFavorite", bFavorite);
            actions.PushObj(action);
        }
        PadEntriesToGrid(actions);
        pDlg->InvokeWithArray("buildActions", actions);
        if (nFocus != 0)
            SetFocusByEmotion(nFocus);
    }
}
MS2_REPLACE_METHOD(0x14192D100, UIDynamicActionDialog, FUN_14192d100, 1659, 0);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x14192d790
void UIDynamicActionDialog::SetSearchText(CStringW strSearch)
{
    if (m_1b8.CompareNoCase(strSearch) == 0)
        return;
    m_1b8 = strSearch;
    FUN_14192c6b0();
}
MS2_REPLACE_METHOD(0x14192D790, UIDynamicActionDialog, SetSearchText, 124, 0);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// @0x14192d820
CStringW UIDynamicActionDialog::GetActionKeywords(unsigned int nAction)
{
    MS2Ptr<CDynamicActionData> spData = CDynamicActionData::Find(nAction);
    if (!spData)
        return CStringW(L"");
    CStringW strKeywords;
    for (size_t i = 0; i < spData->m_reserved.GetCount(); i++)
        strKeywords.AppendFormat(L"%s ", (const wchar_t*)spData->m_reserved[i]);
    strKeywords.TrimRight();
    return strKeywords;
}
MS2_REPLACE_METHOD(0x14192D820, UIDynamicActionDialog, GetActionKeywords, 311, 0);

// @0x14192d960
void UIDynamicActionDialog::PadEntriesToGrid(ASArray& arr)
{
#ifndef MS2_GMS2
    int nRounded = (int)(std::ceil((float)arr.GetLength() / 6.0f) * 6.0f);
    int nMissing = (nRounded > 0x18 ? nRounded : 0x18) - arr.GetLength();
#else   // MS2_GMS2
    int nRounded = (int)(std::ceil((float)arr.GetLength() / 5.0f) * 5.0f);
    int nMissing = (nRounded > 0xf ? nRounded : 0xf) - arr.GetLength();
#endif  // !MS2_GMS2
    if (nMissing < 0)
        return;
    for (int i = 0; i < nMissing; i++) {
        Scaleform::GFx::Value kEmpty;
        kEmpty.SetNull();
        arr.PushValue(kEmpty);
    }
}
MS2_REPLACE_METHOD(0x14192D960, UIDynamicActionDialog, PadEntriesToGrid, 254, 0);

// @0x14192da70
void UIDynamicActionDialog::FUN_14192da70(int nKey)
{
    if (nKey == 0x79) {
        if (MS2Ptr<ASTileList> spList = GetChild<ASTileList>("m_list")) {
            int nIndex = spList->GetSelectedIndex();
            reinterpret_cast<ASCoreList*>(spList.operator->())->SetSelectedIndex(Max(0, nIndex - 4));
        }
    } else if (nKey == 0x7e) {
        if (MS2Ptr<ASTileList> spList = GetChild<ASTileList>("m_list")) {
            int nIndex = spList->GetSelectedIndex();
            int nLast = spList->GetDataProvider()->GetLength() - 1;
            reinterpret_cast<ASCoreList*>(spList.operator->())->SetSelectedIndex(FUN_140ad02f0(nLast, nIndex + 4));
        }
    } else if (nKey == 0x7b) {
        if (MS2Ptr<ASTileList> spList = GetChild<ASTileList>("m_list")) {
            int nIndex = spList->GetSelectedIndex();
            reinterpret_cast<ASCoreList*>(spList.operator->())->SetSelectedIndex(Max(0, nIndex - 1));
        }
    } else if (nKey == 0x7c) {
        if (MS2Ptr<ASTileList> spList = GetChild<ASTileList>("m_list")) {
            int nIndex = spList->GetSelectedIndex();
            int nLast = spList->GetDataProvider()->GetLength() - 1;
            reinterpret_cast<ASCoreList*>(spList.operator->())->SetSelectedIndex(FUN_140ad02f0(nLast, nIndex + 1));
        }
    }
}
MS2_REPLACE_METHOD(0x14192DA70, UIDynamicActionDialog, FUN_14192da70, 1067, 0);

// @0x14192deb0
int UIDynamicActionDialog::IsKeyUnbound(int nKey)
{
    return GetKeyTable()->GetKeyAction(nKey) == 0;
}
MS2_REPLACE_METHOD(0x14192DEB0, UIDynamicActionDialog, IsKeyUnbound, 62, 0);

// @0x14192df00
int UIDynamicActionDialog::FUN_14192df00(int nKey, unsigned __int64 nAction)
{
    if (GetKeyTable()->SetKeyBindingAndSync(nKey, 2, nAction, 0, 0) != 0) {
        FUN_14192c6b0();
        GetKeyTable()->FUN_14142a8b0(nAction);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14192DF00, UIDynamicActionDialog, FUN_14192df00, 108, 0);

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbdd90-0x142cbde60 .text$yd
