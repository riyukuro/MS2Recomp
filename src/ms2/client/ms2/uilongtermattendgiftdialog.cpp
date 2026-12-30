// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Long-term attendance gift event dialog.
// MS2-UNIT: client\ms2\uilongtermattendgiftdialog.cpp
// MS2-RANGE: 0x1400ce500-0x1400ce910 .text$di
// MS2-RANGE: 0x140c6b300-0x140c6e3a0 .text$mn
// MS2-PIN: ?vfunc_48@UILongTermAttendGiftDialog@@UEAAHXZ 0x140c6e000
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140c6e0d0
// MS2-PIN: ??$Call@VUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x140c6e140
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVUILongTermAttendGiftDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140c6d7f0 ; prop
// MS2-PIN: ??$?8PEAVUILongTermAttendGiftDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140c6d860 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x140c6ddb0 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x140c6df40 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x140c6df80 ; prop
// MS2-PIN: ??_GUILongTermAttendGiftDialog@@UEAAPEAXI@Z 0x140c6dfc0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140c6e010 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140c6e070 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140c6e100 ; unique
// MS2-PIN: ??$Call@VUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140c6e180 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140c6e1c0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUILongTermAttendGiftDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140c6e220 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uilongtermattendgiftdialog.cpp"
// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ascorelist.h"
#include "uilongtermattendgiftdialog.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/commonfiles/gameeventuservalue.h"
#include "ms2/commonfiles/gameevent.h"    // LongTermAttendGiftContext
#include "ms2/commonfiles/gamerule.h"     // CGameRule::GetLongTermAttendGift
#include "ms2/commonfiles/timeutil.h"     // GetDaysBetweenDays
#include "ms2/client/ms2/uidailymissiondialog.h"   // UIDailyMissionDialog::FUN_140c02900
#include <algorithm>

MS2_EMIT_CRT_MEMMOVE_S();

// ---- header statics (the exe runs them in this order; every group is its own copy of an unidentified header) ----

static CString s_strSortTypeNamesLtaA[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkillLtaA = "skill";
static CString s_strStunLtaA = "stun";

#ifdef MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
#include "ms2/placeholder/cmypckeyinputcontroller.h"
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputControl;
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag2("skill");
static CString s_strStunTag2("stun");
static Unk_1402a9d70 s_unk1402a9d70_3(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2

static CString s_strSortTypeNamesLtaB[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

static CString s_strSortTypeNamesLtaC[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkillLtaC = "skill";
static CString s_strStunLtaC = "stun";
static Unk_1402a9d70 s_unk1402a9d70Lta(17, 0.75f, 0.25f, 2.25f, 10);

static CString s_strSortTypeNamesLtaD[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- unit-local helper types ----

void* GetGameRule();   // C3: was GetGameRule

MS2Ptr<CItemData> FUN_14053f870(int);

// The global table of strings / ints keyed by (kind, id): global at 0x143ab2fc0, map at +0x18, entry value at +0x20
// (text), +0x28 (expiry): a GameEventUserValue.
int FUN_140718200(const CStringW& str);
CStringW FUN_140718600(const CStringW& str);
__int64 GetServerTime();                         // the current time source
class Unk_LtaValue
{
public:
    int GetIntValue(const int& nDefault) const;
    CStringW GetStringValue(const CStringW& strDefault) const;
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18;
    CStringW m_20;                          // +0x20 stored text
    CMsTime m_28;                           // +0x28 expiry
};
class Unk_LtaTable
{
public:
    int GetIntValue(int nKind, int nId, const int& nDefault);
    CStringW GetStringValue(int nKind, int nId, const CStringW& strDefault);
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10;
    GameEventUserValue::VariableMap m_18;   // +0x18
};
extern GameEventUserValue DAT_143ab2fc0;    // read through the Unk_LtaTable view

// The wallet / account object (0x140d86260 singleton): only two slots are used here.
class Unk_LtaWallet
{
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
    virtual bool vfunc_40(unsigned __int64 nCost);
    virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44();
    virtual void vfunc_45();
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()

class Unk_LtaPlayerMgr : public WorldService { };

class Unk_140166410* FUN_140166410();

class Unk_SingletonObj* FUN_140939a10();

MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW text, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
void FUN_140d73cd0();
CStringW GetStringCommonByKey(const CStringW& key);
CStringW FUN_14083bab0(const CMsTime& time, CStringW strSep);
CString FUN_14016a600(const wchar_t*, int);             // narrow copy of a wide string
void ParseIntArray(CStringW&, ATL::CAtlArray<int>&, const wchar_t*);

#ifdef MS2_GMS2
#include "ms2/placeholder/parseintarray_gms2.h"
#endif  // MS2_GMS2
#ifndef MS2_GMS2
namespace Common { template <class T> int FindElement(const ATL::CAtlArray<T>& arr, const T& v); }
#else   // MS2_GMS2
namespace Common
{
template <class T> __forceinline int FindElement(const ATL::CAtlArray<T>& arr, const T& v)   // index of the value, -1 = absent
{
    for (int i = 0; i < (int)arr.GetCount(); i++)
        if (arr[i] == v)
            return i;
    return -1;
}
}
#endif  // !MS2_GMS2
void FUN_140710590(COutPacket&);

void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* sz);
void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);

// @0x140c6db60 (inline COMDAT)
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    SetUInt(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// ---- table lookups (inline COMDATs of this unit) ----

// @0x140c6da60
inline int Unk_LtaValue::GetIntValue(const int& nDefault) const
{
    CMsTime now(GetServerTime());
    if (m_28 <= now)
        return nDefault;
    return FUN_140718200(m_20);
}

// @0x140c6dac0
inline CStringW Unk_LtaValue::GetStringValue(const CStringW& strDefault) const
{
    CMsTime now(GetServerTime());
    if (m_28 <= now)
        return strDefault;
    return FUN_140718600(m_20);
}

// @0x140c6d8d0
inline int Unk_LtaTable::GetIntValue(int nKind, int nId, const int& nDefault)
{
    GameEventVariable::Key key(nKind, nId);
    GameEventUserValue::VariablePtr it;
    if (m_18.Lookup(key, it))
        return reinterpret_cast<Unk_LtaValue*>(it.operator->())->GetIntValue(nDefault);
    return nDefault;
}

// @0x140c6d980
inline CStringW Unk_LtaTable::GetStringValue(int nKind, int nId, const CStringW& strDefault)
{
    GameEventVariable::Key key(nKind, nId);
    GameEventUserValue::VariablePtr it;
    if (m_18.Lookup(key, it))
        return reinterpret_cast<Unk_LtaValue*>(it.operator->())->GetStringValue(strDefault);
    return strDefault;
}

// ---- the dialog ----

// @0x140c6b300
UILongTermAttendGiftDialog::UILongTermAttendGiftDialog()
    : m_178(0)
{
    SetTweenEnabled(1);
#ifndef MS2_GMS2
    FUN_141926980(false);
#endif  // !MS2_GMS2
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifyGameStart", Delegate<void(NotifyObject*)>(this, &UILongTermAttendGiftDialog::SendEventRewardMode27));
}

// @0x140c6b450
UILongTermAttendGiftDialog::~UILongTermAttendGiftDialog()
{
}

// @0x140c6b4a0
CString UILongTermAttendGiftDialog::GetTypeName()
{
    return "LongTermAttendGiftDialog";
}

// @0x140c6b4f0
int UILongTermAttendGiftDialog::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    return 1;
}

// @0x140c6b520
void UILongTermAttendGiftDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_178 = 0;
}

// @0x140c6b560
void UILongTermAttendGiftDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (!LoadEvent())
        vfunc_67();
    else
        RefreshAll();
}

// @0x140c6b5b0
int UILongTermAttendGiftDialog::vfunc_13()
{
    return UIDialog::vfunc_13();
}

// @0x140c6b5d0
void UILongTermAttendGiftDialog::vfunc_45(Scaleform::GFx::Value* result, const CString& method, ASData* args)
{
    UIObject::vfunc_45(result, method, args);
    if ((method == "getTooltipItem")) {
        int id = args->PopUInt();
        int rank = args->PopUInt();
        void* owner = reinterpret_cast<Unk_LtaPlayerMgr*>(WorldService::GetInstance())->GetLocalPlayer();
        if (owner) {
            MS2Ptr<CItem> item(new CItem);
            if (item == 0)
                return;
            if (!item->FUN_14052b130(id, rank, 0))
                return;
            ((class CItem*)(class CItem*)(item.operator->()))->FUN_14052b420(0);
            ASTooltip tooltip(owner, 0x20, 2);
            if (tooltip.FUN_1409e0d40(item))
                *result = tooltip.GetValue();
        }
    } else if ((method == "getTooltip")) {
        CString name = args->FUN_1422b8d30();
        if ((name == "m_infoIcon")) {
            CStringW text = GetStringCommonByKey(L"s_longtermattendgift_dialog_desc");
            ASTooltip tooltip(1, 2);
            tooltip.SetTooltipAlign(1);
            if (tooltip.ApplyTextTooltip(text))
                *result = tooltip.GetValue();
        }
    }
}

// @0x140c6b8b0
int UILongTermAttendGiftDialog::vfunc_28(const char* method, const Scaleform::GFx::Value* args, unsigned int count)
{
    if (UIDialog::vfunc_28(method, args, count))
        return 1;
    if (!_stricmp(method, "onClickAttendance")) {
        OnClickAttendance();
        return 1;
    }
    else if (!_stricmp(method, "onClickReward")) {
        ASData data;
        if (data.SetArgsIfAny(args, count)) {
            int nDay = data.PopInt();
            SendEventRewardMode25(nDay);
            return 1;
        }
    }
    return 0;
}

// @0x140c6b9d0
void UILongTermAttendGiftDialog::RefreshRewardList()
{
    if (m_30.IsNull())
        return;
    if (!LoadEvent())
        return;
    FillRewardList();
}

// @0x140c6ba20
void UILongTermAttendGiftDialog::SendEventRewardMode27(NotifyObject*)
{
    if (!LoadEvent())
        return;
    if (WorldService::GetInstance()->HasTutorial())
        return;
    if (vfunc_55())
        FUN_141924680();
    COutPacket packet(static_cast<int>(SendOp::EventReward), 0);
    packet.Encode1(0x1b);
    FUN_140710590(packet);
}

// @0x140c6bac0
void UILongTermAttendGiftDialog::FUN_140c6bac0(int nType, CInPacket&)
{
    if (vfunc_55()) {
        FUN_141924680();
        return;
    }
    if (!LoadEvent()) {
        vfunc_67();
    } else {
        switch (nType) {
        case 0x1a:
            UpdateAttendance();
            FillRewardList();
            FUN_140c6bdb0();
            break;
        case 0x1b:
            FUN_140c6bdb0();
            break;
        case 0x19:
            FillRewardList();
            break;
        }
    }
}

// @0x140c6bb80
bool UILongTermAttendGiftDialog::SendEventRewardMode26(int nResult, const CMsgBoxData&)
{
    if (nResult == 0) {
        Unk_LtaWallet* wallet = ((class Unk_LtaWallet*)((void*)GetClientPlatform()));
        if (wallet->vfunc_40(m_178->m_merat)) {
            COutPacket packet(static_cast<int>(SendOp::EventReward), 0);
            packet.Encode1(0x1a);
            packet.Encode1(1);
            FUN_140710590(packet);
        } else {
            ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_err_lack_merat_ask"), 1, Delegate<bool(int, const CMsgBoxData&)>(this, &UILongTermAttendGiftDialog::OnLackMeratResult));
        }
        return true;
    }
    return true;
}

// @0x140c6bd40
bool UILongTermAttendGiftDialog::OnLackMeratResult(int nResult, const CMsgBoxData&)
{
    if (nResult == 0) {
        if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xc2)) {
            FUN_140d73cd0();
            return true;
        }
        ((class Unk_LtaWallet*)((void*)GetClientPlatform()))->vfunc_45();
        return true;
    }
    return true;
}

// @0x140c6bdb0
void UILongTermAttendGiftDialog::FUN_140c6bdb0()
{
    if (m_30.IsNull())
        return;
    int nAttendPoint = GetAttendPoint();
    unsigned int nPossible = FUN_140c6d570();
    int nCatchUp = GetMissedDayCount();
    CStringW strPoint = FUN_14028dfa0<unsigned>(CStringW(L"s_longtermattendgift_dialog_point"), (unsigned&)nAttendPoint);
    CStringW strDays = FUN_14028dfa0<unsigned>(CStringW(L"s_longtermattendgift_dialog_point"), (unsigned&)nCatchUp);
    ASObj info(2);
    info.SetWStringMember("title", FUN_14028dfa0<CStringW, CStringW>(m_178->m_title, FUN_14083bab0(m_178->m_beginTime, L"."), FUN_14083bab0(m_178->m_endTime, L".")));
    info.SetWStringMember("curAttendancePoint", strPoint);
    info.SetWStringMember("possibleAttendanceDays", strDays);
    info.SetBoolMember("enableAttendance", nPossible < m_178->m_maxAttendance);
    info.SetWStringMember("frame", m_178->m_eventTag);
    m_30->Invoke("setData", info.GetValue());
}

// @0x140c6c250
void UILongTermAttendGiftDialog::SetAttendance()
{
    if (m_30.IsNull())
        return;
    unsigned int nCur = FUN_140c6d570();
    int nCatchUp = GetMissedDayCount();
    ASDataProvider days(2);
    unsigned __int64 nDays = m_178->m_maxAttendance;
    for (unsigned __int64 i = 1; i <= nDays; ++i) {
        ASObj row(2);
        row.SetStringMember("frame", GetEventTag());
        row.SetStringMember("state", GetDayStateFrame((unsigned int)i, nCur, nCatchUp));
        days.PushValue(row.GetValue());
    }
    m_30->Invoke("setAttendance", days.GetValue());
}

// @0x140c6c4a0
void UILongTermAttendGiftDialog::FillRewardList()
{
    if (m_30.IsNull())
        return;
    if (MS2Ptr<ASScrollingList> list = reinterpret_cast<UIDailyMissionDialog*>(this)->GetScrollingList("m_reward")) {
        list->FUN_1422dd1d0();
        CString strFrame = GetEventTag();
        for (size_t i = 0; i < m_178->m_rewards.GetCount(); ++i) {
            MS2Ptr<LongTermAttendGiftContext::Reward> rec = m_178->m_rewards[i];
            ASObj row(2);
            row.SetIntMember("count", rec->m_count);
            row.SetStringMember("frame", GetEventTag());
            row.SetIntMember("state", GetDayState(rec->m_count));
            row.SetMemberUInt("slotID01", rec->m_item01.m_itemId);
            row.SetMemberUInt("slotID02", rec->m_item02.m_itemId);
            row.FUN_1409adc90("slotRank01", rec->m_item01.vfunc_o18_1());
            row.FUN_1409adc90("slotRank02", rec->m_item02.vfunc_o18_1());
            row.SetMemberUInt("slotID02", rec->m_item02.m_itemId);
            row.SetStringMember("slotIcon01", GetItemIconPath(rec->m_item01.m_itemId));
            row.SetStringMember("slotIcon02", GetItemIconPath(rec->m_item02.m_itemId));
            row.SetMemberUInt("slotItemCount01", rec->m_item01.m_count);
            row.SetMemberUInt("slotItemCount02", rec->m_item02.m_count);
            list->AddItem(row);
        }
        list->vfunc_24(true);
    }
}

// @0x140c6c8e0
void UILongTermAttendGiftDialog::RefreshAll()
{
    FUN_140c6bdb0();
    SetAttendance();
    FillRewardList();
}

// @0x140c6c920
void UILongTermAttendGiftDialog::UpdateAttendance()
{
    int nAttendPoint = GetAttendPoint();
    int nCur = FUN_140c6d570();
    int nCatchUp = GetMissedDayCount();
    CStringW strPoint = FUN_14028dfa0<unsigned>(CStringW(L"s_longtermattendgift_dialog_point"), (unsigned&)nAttendPoint);
    CStringW strDays = FUN_14028dfa0<unsigned>(CStringW(L"s_longtermattendgift_dialog_point"), (unsigned&)nCatchUp);
    ASObj info(2);
    info.SetStringMember("frame", GetEventTag());
    info.SetStringMember("state", GetDayStateFrame(nCur, nCur, nCatchUp));
    m_30->Invoke("updateAttendance", CStringW(strPoint), CStringW(strDays), nCur - 1, info.GetValue());
}

// @0x140c6cbf0
bool UILongTermAttendGiftDialog::LoadEvent()
{
    m_178 = ((CGameRule*)GetGameRule())->GetLongTermAttendGift();
    return m_178.get() != 0;
}

// @0x140c6cc80
void UILongTermAttendGiftDialog::SendEventRewardMode25(int nDay)
{
    if (GetDayState(nDay) != 1)
        return;
    COutPacket packet(static_cast<int>(SendOp::EventReward), 0);
    packet.Encode1(0x19);
    packet.Encode4(nDay);
    FUN_140710590(packet);
}

// @0x140c6cd00
void UILongTermAttendGiftDialog::OnClickAttendance()
{
    int nAttendPoint = GetAttendPoint();
    unsigned int nCatchUp = GetMissedDayCount();
    if (nAttendPoint == 0) {
        if (nCatchUp > 0) {
            CStringW strMsg = FUN_14028dfa0<unsigned>(CStringW(L"s_longtermattendgift_dialog_use_merat"), m_178->m_merat);
            ShowMessageBoxWithCallback(strMsg, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &UILongTermAttendGiftDialog::SendEventRewardMode26));
            return;
        } else {
            ShowMessageBox(GetStringCommonByKey(L"s_longtermattendgift_dialog_err_msg_empty_point"), 0, 0, CStringW(L""));
            return;
        }
    }
    if (nCatchUp == 0) {
        ShowMessageBox(GetStringCommonByKey(L"s_longtermattendgift_dialog_err_msg_attendance_full"), 0, 0, CStringW(L""));
    } else {
        COutPacket packet(static_cast<int>(SendOp::EventReward), 0);
        packet.Encode1(0x1a);
        packet.Encode1(0);
        FUN_140710590(packet);
    }
}

// @0x140c6d040
int UILongTermAttendGiftDialog::GetDayState(unsigned int nDay)
{
    unsigned int nCur = FUN_140c6d570();
    CStringW strDays = GetClaimedDays();
    ATL::CAtlArray<int> claimed;
    ParseIntArray /*GMS2 ParseIntArrayHere*/(strDays, claimed, L",");
    if (Common::FindElement<int>(claimed, *(const int*)&nDay) != -1)
        return 2;
    if (nDay <= nCur)
    {
        return 1;
    }
    return 0;
}

// @0x140c6d130
int UILongTermAttendGiftDialog::GetMissedDayCount()
{
    unsigned int nCur = FUN_140c6d570();
    int nDays = GetDaysBetweenDays(CMsTime(m_178->m_beginTime), CMsTime(GetServerTime())) + 1;
    int nMax = 0x50;
    unsigned int nLimit = *(const unsigned int*)&std::min<int>(nMax, nDays);
    if (nCur < nLimit)
        nLimit = nLimit - nCur;
    else
        nLimit = 0;
    return nLimit;
}

// @0x140c6d200
CString UILongTermAttendGiftDialog::GetDayStateFrame(unsigned int nDay, unsigned int nCur, int nCatchUp)
{
    CString strState;
    if (nDay <= nCur) {
        strState = "complete";
    } else {
        if (nDay <= nCur + nCatchUp)
            strState = "release";
        else
            strState = "disable";
    }
    bool bReward = false;
    for (size_t i = 0; i < m_178->m_rewards.GetCount(); ++i) {
        MS2Ptr<LongTermAttendGiftContext::Reward> rec = m_178->m_rewards[i];
        if (!((unsigned int)rec->m_count != nDay)) {
            bReward = true;
            break;
        }
    }
    if (bReward)
        strState += "_reward";
    return strState;
}

// @0x140c6d390
CString UILongTermAttendGiftDialog::GetItemIconPath(int nItemId)
{
    if (!nItemId)
        return "";
    MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
    if (item.IsNull())
        return "";
    return item->GetIconPath();
}

// @0x140c6d470
CString UILongTermAttendGiftDialog::GetEventTag()
{
    if (m_178 == 0)
        return "";
    return FUN_14016a600(m_178->m_eventTag, 0);
}

// @0x140c6d520
int UILongTermAttendGiftDialog::GetAttendPoint()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_LtaTable&>(DAT_143ab2fc0).GetIntValue(0xa8d, m_178->m_eventId, nDefault);
}

// @0x140c6d570
int UILongTermAttendGiftDialog::FUN_140c6d570()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_LtaTable&>(DAT_143ab2fc0).GetIntValue(0xa8e, m_178->m_eventId, nDefault);
}

// @0x140c6d5c0
CStringW UILongTermAttendGiftDialog::GetClaimedDays()
{
    return reinterpret_cast<Unk_LtaTable&>(DAT_143ab2fc0).GetStringValue(0xa8c, m_178->m_eventId, (const wchar_t*)0);
}

MS2_REPLACE_METHOD(0x140C6B4A0, UILongTermAttendGiftDialog, GetTypeName, 61, 0xE157B792);
MS2_REPLACE_METHOD(0x140C6B4F0, UILongTermAttendGiftDialog, vfunc_65, 37, 0x0FF8B225);
MS2_REPLACE_METHOD(0x140C6B520, UILongTermAttendGiftDialog, vfunc_67, 45, 0xA4E5533B);
MS2_REPLACE_METHOD(0x140C6B560, UILongTermAttendGiftDialog, OnLoadComplete, 72, 0xA71A4DA1);
MS2_REPLACE_METHOD(0x140C6B5B0, UILongTermAttendGiftDialog, vfunc_13, 24, 0x8FA096B5);
MS2_REPLACE_METHOD(0x140C6B5D0, UILongTermAttendGiftDialog, vfunc_45, 730, 0xB19047B7);
MS2_REPLACE_METHOD(0x140C6B8B0, UILongTermAttendGiftDialog, vfunc_28, 274, 0x0945BA3B);
MS2_REPLACE_METHOD(0x140C6B9D0, UILongTermAttendGiftDialog, RefreshRewardList, 69, 0xFBAD2347);
MS2_REPLACE_METHOD(0x140C6BA20, UILongTermAttendGiftDialog, SendEventRewardMode27, 154, 0xBA109B7F);
MS2_REPLACE_METHOD(0x140C6BAC0, UILongTermAttendGiftDialog, FUN_140c6bac0, 181, 0x81188338);
MS2_REPLACE_METHOD(0x140C6BB80, UILongTermAttendGiftDialog, SendEventRewardMode26, 438, 0x8E7D2C3E);
MS2_REPLACE_METHOD(0x140C6BD40, UILongTermAttendGiftDialog, OnLackMeratResult, 99, 0x5A2F6464);
MS2_REPLACE_METHOD(0x140C6BDB0, UILongTermAttendGiftDialog, FUN_140c6bdb0, 1177, 0x034D4258);
MS2_REPLACE_METHOD(0x140C6C250, UILongTermAttendGiftDialog, SetAttendance, 572, 0xF5C9411B);
MS2_REPLACE_METHOD(0x140C6C4A0, UILongTermAttendGiftDialog, FillRewardList, 1073, 0x584D47AA);
MS2_REPLACE_METHOD(0x140C6C8E0, UILongTermAttendGiftDialog, RefreshAll, 44, 0x62139651);
MS2_REPLACE_METHOD(0x140C6C920, UILongTermAttendGiftDialog, UpdateAttendance, 714, 0x788EDB50);
MS2_REPLACE_METHOD(0x140C6CBF0, UILongTermAttendGiftDialog, LoadEvent, 138, 0xF668AB87);
MS2_REPLACE_METHOD(0x140C6CC80, UILongTermAttendGiftDialog, SendEventRewardMode25, 114, 0x30A3C2F8);
MS2_REPLACE_METHOD(0x140C6CD00, UILongTermAttendGiftDialog, OnClickAttendance, 820, 0xFB296AB6);
MS2_REPLACE_METHOD(0x140C6D040, UILongTermAttendGiftDialog, GetDayState, 226, 0x5844E738);
MS2_REPLACE_METHOD(0x140C6D130, UILongTermAttendGiftDialog, GetMissedDayCount, 202, 0xB29E3DE9);
MS2_REPLACE_METHOD(0x140C6D200, UILongTermAttendGiftDialog, GetDayStateFrame, 385, 0x4B262771);
MS2_REPLACE_METHOD(0x140C6D390, UILongTermAttendGiftDialog, GetItemIconPath, 211, 0xBB8C36B1);
MS2_REPLACE_METHOD(0x140C6D470, UILongTermAttendGiftDialog, GetEventTag, 155, 0x943C6B11);
MS2_REPLACE_METHOD(0x140C6D520, UILongTermAttendGiftDialog, GetAttendPoint, 67, 0xCDC430FA);
MS2_REPLACE_METHOD(0x140C6D570, UILongTermAttendGiftDialog, FUN_140c6d570, 67, 0xD9995042);
MS2_REPLACE_METHOD(0x140C6D5C0, UILongTermAttendGiftDialog, GetClaimedDays, 133, 0xD53BE508);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca33e0-0x142ca3540 .text$yd
