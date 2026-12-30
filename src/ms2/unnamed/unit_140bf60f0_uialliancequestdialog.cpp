// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIAllianceQuestDialog (the alliance quest window of an
// alliance npc) and the glue of its quest sort / confirm callbacks. See ms2/client/ms2/uialliancequestdialog.h. sh8.
// MS2-UNIT: unit_140bf60f0
// MS2-RANGE: 0x140bf60f0-0x140bfcb00 .text$mn
// MS2-RANGE: 0x1400cb290-0x1400cb590 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strJobCode@@YAXXZ 0x1400cb420 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400cb450 ; probe
// MS2-PIN: ??__Es_strSortValue@@YAXXZ 0x1400cb500 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400cb530 ; probe
// MS2-PIN: ??__Es_strTabIndex@@YAXXZ 0x1400cb560 ; probe
// MS2-PIN: ?IsNull@?$MS2Ptr@VCQuest@@@@QEBA_NXZ 0x140bfc310 ; prop
// MS2-PIN: ?FindNextNode@?$CAtlMap@W4Unk_FameAlliance@@HV?$CElementTraits@W4Unk_FameAlliance@@@ATL@@V?$CElementTraits@H@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x140bfc3f0 ; unique
// MS2-PIN: ?GetKeyAt@?$CAtlMap@W4Unk_FameAlliance@@HV?$CElementTraits@W4Unk_FameAlliance@@@ATL@@V?$CElementTraits@H@3@@ATL@@QEBAAEBW4Unk_FameAlliance@@PEAU__POSITION@@@Z 0x140bfc4c0 ; unique
// MS2-PIN: ?GetNext@?$CAtlMap@W4Unk_FameAlliance@@HV?$CElementTraits@W4Unk_FameAlliance@@@ATL@@V?$CElementTraits@H@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140bfc530 ; unique
// MS2-PIN: ?GetStartPosition@?$CAtlMap@W4Unk_FameAlliance@@HV?$CElementTraits@W4Unk_FameAlliance@@@ATL@@V?$CElementTraits@H@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x140bfc5c0 ; unique
// MS2-PIN: ?vfunc_48@UIAllianceQuestDialog@@UEAAHXZ 0x140bfc630 ; unique
// MS2-PIN: ?GetValueAt@?$CAtlMap@W4Unk_FameAlliance@@HV?$CElementTraits@W4Unk_FameAlliance@@@ATL@@V?$CElementTraits@H@3@@ATL@@QEAAAEAHPEAU__POSITION@@@Z 0x140bfc640 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlMap@W4Unk_FameAlliance@@HV?$CElementTraits@W4Unk_FameAlliance@@@ATL@@V?$CElementTraits@H@3@@ATL@@QEBA_NXZ 0x140bfc6b0 ; prop
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIAllianceQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140bfc900 ; unique
// MS2-PIN: ??$Call@VUIAllianceQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIAllianceQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIAllianceQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140bfc940 ; unique
// MS2-PIN: ??$FUN_14028dfa0@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBV01@AEBH@Z 0x140bfa7f0 ; hand: FMT_VARIADIC_W string table formatter <CStringW, int>
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/uialliancequestdialog.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uipopupnpctalkdialog.h"
#include "ms2/commonfiles/famegradedata.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/npcdatacli.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/commonfiles/talkscript.h"
#include "ms2/placeholder/wcformat.h"
#include <algorithm>
#include <stdlib.h>
#include <vector>
#include "ms2/commonfiles/os.h"

// return types of the getters this unit calls
class CUIService;
class Unk_140166410;
class Unk_BmPriceMgr;

// ---- statics of the unit's header (init order: the two sort name lists, skill, stun, a condition object, the key
// controller, then three attribute names) ----

static CString s_strSortTypeNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_strSortTypeNamesLike[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput;
static CString s_strJobCode = "jobCode";
static CString s_strSortValue = "sortValue";
static CString s_strTabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2

// ---- unit-local views of exe types ----

#include "ms2/placeholder/asmultiselecttilecachelist.h"   // C3: the list control is ASTileCacheList (ctor 0x1422cf590; was the stand-in Unk_AqList)
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//

#include "ms2/placeholder/asbutton.h"   // C3: the button view is ASButton (was the stand-in Unk_140acd6e0)
//

Unk_ScriptPtr<CTalkScript> GetNpcPickTalk(int nNpcId, int nMode);              // the default script of an npc
Unk_ScriptPtr<CTalkScript> FindNpcTalkByTag(int nNpcId, const CStringW& strTag); // the script with the tag

class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
    static class WorldService* GetInstance();
};
class CEffectService;
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};
// the local player's vtable up to its level getter (slot 78)
struct Unk_AqActorView
{
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual NiPoint3 GetPos(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39(); virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49(); virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59(); virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68(); virtual void vfunc_69(); virtual void vfunc_70(); virtual void vfunc_71(); virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76(); virtual void vfunc_77();
    virtual unsigned short GetLevel();
};
class Unk_NpcTableCli* GetNpcDataTableCli();   // C3: was GetNpcDataTableCli
CString FUN_140cc2c70(const CString& strPath);                          // the full path of an illust
CStringW FUN_1401aa6a0(int nId);                                        // npc name

#ifdef MS2_GMS2
#include "ms2/placeholder/npcname_gms2.h"
#endif  // MS2_GMS2

// out-of-unit callees (names describe uses)
class Unk_BmPriceMgr* GetLuaClient();   // C3: was GetLuaClient
class Unk_AqInventory { public: char m_pad; };
class Unk_Inventory { public: int GetItemCountByTag(int nTag, int nRarity); };
extern Unk_Inventory g_143ab2a90;   // C3: the real global (0x143ab2a90); read through Unk_AqInventory
extern int DAT_143abdc30;                                               // the alliance npc shown
MS2Ptr<CMsgBoxData> FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)>, CStringW);
void FUN_14151f150(MS2Ptr<CMsgBoxData> spBox);
class Unk_AqShopMgr;
template <class T> T* Unk_BreakDialog(int nUIType);
class UIShopDialog : public UIDialog   // C3: member view for the former free stand-ins
{
public:
    void SetSearchDirty();
};
class UITalkManager   // C3: member view for the former free stand-ins
{
public:
    void SendNpcTalkMode0();
};
void* GetUITalkManager();
void* FUN_140764020();   // C3: was FUN_140764020
class Unk_EmoNpcTable* GetFameTable();   // C3: was GetFameTable
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
int FUN_14074b070(CQuestData* pData);
int HasProperty(CQuestData* pData, int nBit);
int FUN_14074b030(CQuestData* pData);
UIQuestEventDispatcher* GetQuestEventDispatcher();
int GetAllianceByNpc(int nNpcId);
int GetFamePoints(Unk_FameAlliance nAlliance);
int FUN_140931250(Unk_FameAlliance nAlliance);
CStringW FUN_140762ee0(int nAlliance, int nGrade);
CStringW FUN_140762f50(int nAlliance, int nGrade);
CStringW GetAllianceName(int nAlliance);
void GetFamePointProgress(int nAlliance, int* pnCurrent, int* pnMax, CStringW& strPoint);
CString GetAllianceSymbol(int nAlliance);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringByKey(CStringW strKey);
CStringW FUN_140763e10(int value);
CStringW FUN_1409404f0(__int64 n);
CString FUN_14021aa20(int nGrade);
CStringW GetQuestName(int nQuestId);
CStringW GetQuestDescFameUI(int nQuestId);
int FUN_140761ea0(int, int);
__int64 FUN_140761ba0(int, int);
CStringW FormatTimeSpan(ATL::CTimeSpan span, bool bA, bool bB, bool bDays, bool bHours);
__int64 GetServerTime();
__int64 NextWeekdayStart(int nKind, __int64 nTime);
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);
void FUN_140710590(COutPacket&);
CStringW FUN_14016a730(const char* psz, int n);                         // narrow -> wide

// Small COMDATs of the unit.
int GetSelector(CQuestManagerCommon* p) { return p->m_selector; }     // @0x140bfc5b0
class UIQuestEventDispatcher;
UIQuestEventDispatcher* GetQuestEventDispatcher() { return TSingleton<UIQuestEventDispatcher>::s_instance; }       // @0x140bfc4b0

// @0x140bfa1b0 the order of a repeat kind
int GetRepeatSortOrder(int nRepeat)
{
    switch (nRepeat)
    {
    case 0:
        return 0;
    case 3:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

// @0x140bfa200 the order of a quest state
int FUN_140bfa200(int nQuest)
{
    int nDone = ((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0);
    if (nDone != 0)
        return 0;
    MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuest);
    if (spQuest.IsNull() && nDone == 0)
        return 1;
    return ((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nQuest);
}

// @0x140bfa2d0 the quest row order
bool CompareQuestOrder(MS2Ptr<CQuestData> spA, MS2Ptr<CQuestData> spB)
{
#ifndef MS2_GMS2
    int nStateA = FUN_140bfa200(FUN_14074b030(spA.get()));
    int nStateB = FUN_140bfa200(FUN_14074b030(spB.get()));
#else   // MS2_GMS2
    int nStateA = FUN_140bfa200(spA->m_id);
    int nStateB = FUN_140bfa200(spB->m_id);
#endif  // !MS2_GMS2
    if (nStateA == nStateB)
    {
        int nRepeatA = FUN_14074b070(spA.get());
        int nRepeatB = FUN_14074b070(spB.get());
        if (nRepeatA == nRepeatB)
            return spA->m_50 < spB->m_50;
        return GetRepeatSortOrder(nRepeatA) < GetRepeatSortOrder(nRepeatB);
    }
    return nStateA != 0 ? false : true;
}

// The string table formatter; its <CStringW, int> variadic instance is 0x140bfa7f0 (pinned).

typedef Delegate<bool(int, const CMsgBoxData&)> AqAnswerDelegate;

#ifdef MS2_GMS2
template <>
__forceinline AqAnswerDelegate::Delegate(const AqAnswerDelegate& o)
{
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
}
#endif  // MS2_GMS2

// @0x140bfab20 a message box with a text, a result callback and the quest id as its argument
MS2Ptr<CMsgBoxData> FUN_140bfab20(CStringW strText, int nType, AqAnswerDelegate cb, int nQuest)
{
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(nType));
    spBox->SetMsg(strText);
    spBox->SetCallback(cb);
    spBox->Append<unsigned int>(nQuest);
    FUN_14151f150(MS2Ptr<CMsgBoxData>(spBox));
    return spBox;
}

// ---- UIAllianceQuestDialog ----

// @0x140bf60f0
UIAllianceQuestDialog::UIAllianceQuestDialog() : m_180(GetTypeName())
{
    m_80 = 0;
    m_88 = 1;
    m_58 = 1;
}

// @0x140bf61f0
UIAllianceQuestDialog::~UIAllianceQuestDialog() {}

// @0x140bf6290
CString UIAllianceQuestDialog::GetTypeName() { return "AllianceQuestDialog"; }

// @0x140bf62e0
void UIAllianceQuestDialog::vfunc_67()
{
    m_180.FUN_140d43990();
    UIDialog::vfunc_67();
    ((class UITalkManager*)(void*)(GetUITalkManager()))->SendNpcTalkMode0();
    GetQuestEventDispatcher()->RemoveListener(this);
}

// @0x140bf6360
void UIAllianceQuestDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    GetQuestEventDispatcher()->AddListener(this);
    FUN_140bf7630();
    FUN_140bf70f0();
    SetFameHeader();
    if (MS2Ptr<ASButton> spAcceptAll = GetChild<ASButton>("m_acceptAll"))
        spAcceptAll->SetEnabled(CanAcceptAllQuests());
    if (MS2Ptr<ASButton> spCompleteAll = GetChild<ASButton>("m_completeAll"))
        spCompleteAll->SetEnabled(CanCompleteAllQuests());
}

// @0x140bf6520
int UIAllianceQuestDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData unused;
    if (_stricmp("onAccept", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nQuest = data.PopUInt();
            if (((class CQuestManager*)FUN_140764020())->IsQuestComplete(nQuest) != 0)
            {
                COutPacket packet(static_cast<int>(SendOp::NpcTalk), 0);
                packet.WriteUInt8(8);
                packet.WriteInt32(nQuest);
                packet.WriteInt16(2);
                FUN_140710590(packet);
            }
            else if (((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0) != 0)
            {
                COutPacket packet(static_cast<int>(SendOp::NpcTalk), 0);
                packet.WriteUInt8(8);
                packet.WriteInt32(nQuest);
                packet.WriteInt16(0);
                FUN_140710590(packet);
            }
        }
        return 1;
    }
    else if (_stricmp("onShop", szMethod) == 0)
    {
        UIShopDialog* pPane = Unk_BreakDialog<UIShopDialog>(0x4e3b);
        if (pPane != 0)
        {
            if (pPane->FUN_141924630() != 0)
                pPane->vfunc_67();
            else
            {
                pPane->SetSearchDirty();
                pPane->FUN_141924680();
            }
        }
    }
    else if (_stricmp("onTalk", szMethod) == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::NpcTalk), 0);
        packet.WriteUInt8(9);
        FUN_140710590(packet);
    }
    else if (_stricmp("onTicket", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nQuest = data.PopUInt();
            FUN_140bf8c30(nQuest);
        }
    }
    else if (_stricmp("onAcceptAll", szMethod) == 0)
    {
        if (CanAcceptAllQuests() != 0)
        {
            FUN_140d74090(AqAnswerDelegate(this, &UIAllianceQuestDialog::SendQuestMode34), L"s_quest_alliance_accept_all_confirm");
        }
    }
    else if (_stricmp("onCompleteAll", szMethod) == 0 && CanCompleteAllQuests() != 0)
    {
        FUN_140d74090(AqAnswerDelegate(this, &UIAllianceQuestDialog::SendQuestMode35), L"s_quest_alliance_complete_all_confirm");
    }
    return 0;
}

// @0x140bf6a90
void UIAllianceQuestDialog::vfunc_o178_2(void* pQuest)
{
    if (reinterpret_cast<CQuest*>(pQuest)->GetQuestType() != 9)
        return;
    vfunc_67();
}

// @0x140bf6af0
int UIAllianceQuestDialog::FUN_140bf6af0(int nNpc)
{
    return GetAllianceByNpc(nNpc);
}

// @0x140bf6b20
CStringW UIAllianceQuestDialog::GetCurrentFameGradeText(int nAlliance)
{
    int nGrade = GetFamePoints((Unk_FameAlliance)nAlliance);
    return FUN_14028dfa0<CStringW>(L"s_alliance_quest_current_fame_grade", FUN_140762ee0(nAlliance, nGrade));
}

// @0x140bf6be0
CStringW UIAllianceQuestDialog::GetDailyMissionText(int nAlliance)
{
    CStringW strCount = GetAllianceName(nAlliance);
    CStringW str = FUN_14028dfa0<CStringW>(L"s_alliance_quest_daily_mission", strCount);
    return str;
}

#ifdef MS2_GMS2
int Unk_GetQuestRepeatKind(int nQuestId);   // the repeat kind by quest id (questdata.cpp)
#endif  // MS2_GMS2

// @0x140bf6c90
CStringW UIAllianceQuestDialog::GetQuestResetTimeText(unsigned nQuest)
{
#ifndef MS2_GMS2
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return L"";
    int nRepeat = FUN_14074b070(spData.get());
#else   // MS2_GMS2
    int nRepeat = Unk_GetQuestRepeatKind(nQuest);
#endif  // !MS2_GMS2
    CMsTime now(GetServerTime());
    CMsTime reset;
    if (nRepeat == 2)
    {
        reset = now;
        AddDays(reset, 1);
        TruncateToDay(reset);
    }
    else if (nRepeat == 3)
#ifndef MS2_GMS2
        reset = NextWeekdayStart(spData->m_resetType, now.Get());
#else   // MS2_GMS2
    {
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            return L"";
        reset = NextWeekdayStart(spData->m_resetType, now.Get());
    }
#endif  // !MS2_GMS2
    ATL::CTimeSpan span = reset - now;
    CStringW strTime = FormatTimeSpan(span, true, true, true, false);
    if (strTime.GetLength() == 0)
        strTime = GetStringCommonByKey(L"s_alliance_quest_complete_mission_sec");
    return FUN_14028dfa0<CStringW>(L"s_alliance_quest_complete_mission", strTime);
}

// @0x140bf6ef0
void UIAllianceQuestDialog::SetFameHeader()
{
    int nAlliance = FUN_140bf6af0(DAT_143abdc30);
    int nCurrent;
    int nMax;
    CStringW strPoint;
    GetFamePointProgress(nAlliance, &nCurrent, &nMax, strPoint);
    ASObj data(2);
    data.SetWStringMember("fameStr", GetCurrentFameGradeText(nAlliance));
    data.SetWStringMember("allianceStr", GetDailyMissionText(nAlliance));
    data.SetIntMember("currentFame", nCurrent);
    data.SetIntMember("maxFame", nMax);
    data.SetWStringMember("famePoint", strPoint);
    data.SetStringMember("alliance", GetAllianceSymbol(nAlliance));
    m_30.operator->()->Invoke("setData", data);
}

// @0x140bf70f0
void UIAllianceQuestDialog::FUN_140bf70f0()
{
    CStringW strText;
    Unk_ScriptPtr<CTalkScript> spScript = GetNpcPickTalk(DAT_143abdc30, 0);
    CStringW strLimit = FUN_140bf9e10();
    if (strLimit.GetLength() != 0)
        spScript = FindNpcTalkByTag(DAT_143abdc30, L"limitFameGrade");
    CStringW strRequire = GetRequirementText();
    if (strRequire.GetLength() != 0)
    {
        int nAlliance = FUN_140bf6af0(DAT_143abdc30);
        MS2Ptr<CFameSeasonDef> spSeason = ((class CFameTable*)GetFameTable())->GetSeason(static_cast<Unk_FameAlliance>(nAlliance));
        if (!spSeason)
            return;
        spScript = FindNpcTalkByTag(DAT_143abdc30, FUN_14016a730(spSeason->m_strLimitNpcScriptTag, 0));
    }
    if ((spScript.get() ? true : false) && spScript->m_contents.GetCount() > 0)
    {
        strText = spScript->m_contents.GetAt(0).operator->()->m_text;
        if (spScript->m_contents.GetAt(0).operator->()->m_voiceId.GetLength() != 0)
        {
            void* pActor = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer();
            if (pActor != 0)
                TSingleton<CEffectService>::GetInstance()->PlayVoiceAt(spScript->m_contents.GetAt(0).operator->()->m_voiceId, static_cast<Unk_AqActorView*>(pActor)->GetPos());
        }
    }
    ASObj data(2);
    data.SetStringMember("imgPath", FUN_140cc2c70(((class NpcDataTableCli*)GetNpcDataTableCli())->GetIllust(DAT_143abdc30)));
    data.SetWStringMember("npcName", FUN_1401aa6a0(DAT_143abdc30));
    data.SetWStringMember("npcScript", strText);
    m_30.operator->()->Invoke("setNpc", data);
}

// @0x140bf7630
void UIAllianceQuestDialog::FUN_140bf7630()
{
    int nAlliance = FUN_140bf6af0(DAT_143abdc30);
    ATL::CAtlArray<unsigned> ids;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByAlliance(static_cast<Unk_FameAlliance>(nAlliance), ids);
    std::vector<MS2Ptr<CQuestData> > quests;
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        int nQuest = ids[i];
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            continue;
        if (FUN_14074b070(spData.operator->()) == 0)
        {
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuest);
            if (spQuest.IsNull() && ((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0) == 0)
                continue;
            if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nQuest) != 0)
                continue;
        }
        else if (FUN_14074b070(spData.operator->()) == 2)
        {
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuest);
            if (spQuest.IsNull() && ((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0) == 0)
                continue;
            if (((class CQuestManager*)FUN_140764020())->GetDailyCompletedFlag(nQuest) == 0)
                continue;
        }
        else if (FUN_14074b070(spData.operator->()) == 3)
        {
            if (FUN_140bf9580(nQuest) == 0)
                continue;
        }
        quests.push_back(spData);
    }
    std::sort(quests.begin(), quests.end(), CompareQuestOrder);
    if (MS2Ptr<ASTileCacheList> spList = FUN_140bfa760("m_list"))
    {
        reinterpret_cast<ASCoreList*>(spList.operator->())->FUN_1422dd1d0();   // C3: the real ASCoreList method
        spList->Invoke("resetRenderer");
        CStringW strRequire = GetRequirementText();
        if (strRequire.GetLength() != 0)
        {
            ASObj row(2);
            row.FUN_1409c0e60("group", L"");
            row.FUN_1409c0e60("desc", L"");
            row.FUN_1409c0e60("exp", L"");
            row.SetIntMember /*GMS2 row.PutInt*/("enabled", 0);
            row.FUN_1409c0e60("buttonStr", L"");
            row.SetWStringMember("complete", strRequire);
            reinterpret_cast<ASCoreList*>(spList.operator->())->AddItem(row);   // C3: the ASCoreList method
            reinterpret_cast<ASButton*>(spList.operator->())->vfunc_24(true);   // C3: slot 24 validateNow
            return;
        }
        CStringW strLimit = FUN_140bf9e10();
        for (size_t i = 0; i < quests.size(); i++)
        {
            MS2Ptr<CQuestData> spData = quests[i];
            if (!spData)
                continue;
            int nQuest = FUN_14074b030(spData.operator->());
            CStringW strReward;
            int nFame = FUN_140761ea0(nQuest, 1);
            __int64 nExp = FUN_140761ba0(nQuest, 1);
            if (nFame != 0)
                strReward += FUN_14028dfa0<CStringW>(L"s_alliance_quest_reward_fame_point", FUN_140763e10(nFame));
            if (nExp != 0)
            {
                if (strReward.GetLength() != 0)
                    strReward += L"\n";
                strReward += FUN_14028dfa0<CStringW>(L"s_alliance_quest_reward_exp", FUN_1409404f0(nExp));
            }
            CString strGrade = FUN_14021aa20(spData->m_50);
            if (HasProperty(spData.get(), 0) != 0)
                strGrade = "Special";
            ASObj row(2);
            row.SetMemberUInt("id", nQuest);
            row.SetWStringMember /*GMS2 row.PutWString*/("group", GetQuestName(nQuest));
            row.SetWStringMember /*GMS2 row.PutWString*/("desc", GetQuestDescFameUI(nQuest));
            row.SetStringMember /*GMS2 row.PutString*/("grade", strGrade);
            row.SetWStringMember /*GMS2 row.PutWString*/("exp", strReward);
            row.SetBoolMember /*GMS2 row.PutBool*/("expIcon", FUN_140761ba0(nQuest, 1) != 0);
            if (spData->m_complete.m_choiceRewards.GetCount() > 0)
            {
                const CQuestData::QuestRewardItem& rItem = spData->m_complete.m_choiceRewards[0];
                row.SetStringMember("bind1", m_180.BindNewItem(rItem.m_itemId, rItem.m_count, rItem.m_job));
            }
            if (spData->m_complete.m_choiceRewards.GetCount() > 1)
            {
                const CQuestData::QuestRewardItem& rItem = spData->m_complete.m_choiceRewards[1];
                row.SetStringMember("bind2", m_180.BindNewItem(rItem.m_itemId, rItem.m_count, rItem.m_job));
            }
            if (CanUseCompletionTicket(nQuest) != 0)
            {
                int nCost = ((CLua*)GetLuaClient())->CalcFameCompletionTicketCount(spData->m_4c, spData->m_50);
                if (nCost > 0)
                    row.SetWStringMember("ticketStr", FUN_14028dfa0<int>(L"s_alliance_quest_completion_ticket_count", nCost));
            }
            int bCanStart = ((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0);
            if (strLimit.GetLength() != 0)
                row.SetWStringMember("complete", strLimit);
            else if (bCanStart == 0)
            {
                if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nQuest) != 0)
                    row.SetWStringMember("complete", GetQuestResetTimeText(nQuest));
                else if (((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuest) == 0)
                {
                    unsigned nPrev = FUN_140bf9580(nQuest);
                    if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nPrev) != 0)
                        row.SetWStringMember("complete", GetQuestResetTimeText(nQuest));
                    else if (((class CQuestManager*)FUN_140764020())->IsQuestActive(nPrev) != 0)
                        row.SetWStringMember("complete", GetStringCommonByKey(L"s_alliance_quest_rumble_warn"));
                }
            }
            int bEnabled = 0;
            CStringW strButton;
            if (bCanStart != 0)
            {
                strButton = GetStringCommonByKey(L"s_alliance_quest_accept");
                bEnabled = 1;
            }
            else
            {
                strButton = GetStringCommonByKey(L"s_alliance_quest_complete");
                bEnabled = ((class CQuestManager*)FUN_140764020())->IsQuestComplete(nQuest);
            }
            row.SetIntMember /*GMS2 row.PutInt*/("enabled", bEnabled);
            row.SetWStringMember /*GMS2 row.PutWString*/("buttonStr", strButton);
            reinterpret_cast<ASCoreList*>(spList.operator->())->AddItem(row);   // C3: the ASCoreList method
        }
        reinterpret_cast<ASButton*>(spList.operator->())->vfunc_24(true);   // C3: slot 24 validateNow
    }
}

// @0x140bf8800
int UIAllianceQuestDialog::CanUseCompletionTicket(unsigned nQuest)
{
    if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0xef))
        return 0;
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return 0;
    if (HasProperty(spData.get(), 2) == 0)
        return 0;
    if (((class CQuestManager*)FUN_140764020())->IsQuestActive(nQuest) == 0)
        return 0;
    return 1;
}

// @0x140bf8900
int UIAllianceQuestDialog::CanAcceptAllQuests()
{
    ATL::CAtlArray<unsigned> ids;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByAlliance(static_cast<Unk_FameAlliance>(FUN_140bf6af0(DAT_143abdc30)), ids);
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        unsigned nQuest = ids[i];
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            continue;
#ifndef MS2_GMS2
        if (FUN_14074b070(spData.get()) != 2 && FUN_14074b070(spData.get()) != 3)
#else   // MS2_GMS2
        if (spData->m_20 != 2 && spData->m_20 != 3)
#endif  // !MS2_GMS2
            continue;
        if (spData->m_require.m_unrequireGroup.GetCount() != 0)
            continue;
        if (((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0) == 0)
            continue;
        return 1;
    }
    return 0;
}

// @0x140bf8ab0
int UIAllianceQuestDialog::CanCompleteAllQuests()
{
    ATL::CAtlArray<unsigned> ids;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByAlliance(static_cast<Unk_FameAlliance>(FUN_140bf6af0(DAT_143abdc30)), ids);
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        unsigned nQuest = ids[i];
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            continue;
#ifndef MS2_GMS2
        if (FUN_14074b070(spData.get()) != 2 && FUN_14074b070(spData.get()) != 3)
#else   // MS2_GMS2
        if (spData->m_20 != 2 && spData->m_20 != 3)
#endif  // !MS2_GMS2
            continue;
        if (((class CQuestManager*)FUN_140764020())->FUN_140746ba0(nQuest, 0, 0) != 0)
            continue;
        return 1;
    }
    return 0;
}

// @0x140bf8c30
void UIAllianceQuestDialog::FUN_140bf8c30(unsigned nQuest)
{
    if (CanUseCompletionTicket(nQuest) == 0)
        return;
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return;
    int nCost = ((CLua*)GetLuaClient())->CalcFameCompletionTicketCount(spData->m_4c, spData->m_50);
    if (nCost == 0)
        return;
    int nCount = g_143ab2a90.GetItemCountByTag(0xd1 /*GMS2 0xd5*/, 0);
    unsigned nItem = TSingleton<CItemDataTable>::GetInstance()->GetTagItemId((ItemTagKey)0xd1);
    if (nCount < nCost)
    {
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, TSingleton<CItemDataTable>::GetInstance()->GetTagItemId((ItemTagKey)0xd1));
        CStringW strText = FUN_14028dfa0<CStringW>(L"s_alliance_quest_completion_ticket_lack", strName);
        TSingleton<CUIService>::GetInstance()->FUN_141add520(CStringW(strText), CStringW(strName));
    }
    else
    {
        CStringW strText = FUN_14028dfa0(L"s_alliance_quest_completion_ticket_use", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItem), nCost);
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> spBox = FUN_140bfab20(CStringW(strText), 1, AqAnswerDelegate(this, &UIAllianceQuestDialog::SendQuestMode33), nQuest);
#else   // MS2_GMS2
        FUN_140bfab20(CStringW(strText), 1, AqAnswerDelegate(this, &UIAllianceQuestDialog::SendQuestMode33), nQuest);
#endif  // !MS2_GMS2
        // spBox's scope exit is the exe's FUN_140534d60: an explicit call on top released the box twice
    }
}

// @0x140bf9010
bool UIAllianceQuestDialog::SendQuestMode34(int nResult, const CMsgBoxData&)
{
    if (nResult != 0)
        return true;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x22);
    FUN_140710590(packet);
    CollectAcceptableQuests();
    return true;
}

// @0x140bf9090
bool UIAllianceQuestDialog::SendQuestMode35(int nResult, const CMsgBoxData&)
{
    if (nResult != 0)
        return true;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x23);
    FUN_140710590(packet);
    CollectCompletableQuests();
    return true;
}

// @0x140bf9110
bool UIAllianceQuestDialog::SendQuestMode33(int nResult, const CMsgBoxData& rBox)
{
    if (nResult != 0)
        return true;
    unsigned nQuest = rBox.FUN_141a02e90(0, 0);
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x21);
    packet.WriteInt32(nQuest);
    FUN_140710590(packet);
    return true;
}

// @0x140bf91b0
void UIAllianceQuestDialog::CollectAcceptableQuests()
{
    m_1c0.RemoveAll();
    ATL::CAtlArray<unsigned> ids;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByAlliance(static_cast<Unk_FameAlliance>(FUN_140bf6af0(DAT_143abdc30)), ids);
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        unsigned nQuest = ids[i];
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            continue;
#ifndef MS2_GMS2
        if (FUN_14074b070(spData.get()) != 2 && FUN_14074b070(spData.get()) != 3)
#else   // MS2_GMS2
        if (spData->m_20 != 2 && spData->m_20 != 3)
#endif  // !MS2_GMS2
            continue;
        if (spData->m_require.m_unrequireGroup.GetCount() != 0)
            continue;
        if (((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0) == 0)
            continue;
        m_1c0.Add(nQuest);
    }
}

// @0x140bf9360
void UIAllianceQuestDialog::CollectCompletableQuests()
{
    m_1e0.RemoveAll();
    ATL::CAtlArray<unsigned> ids;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByAlliance(static_cast<Unk_FameAlliance>(FUN_140bf6af0(DAT_143abdc30)), ids);
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        unsigned nQuest = ids[i];
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            continue;
#ifndef MS2_GMS2
        if (FUN_14074b070(spData.get()) != 2 && FUN_14074b070(spData.get()) != 3)
#else   // MS2_GMS2
        if (spData->m_20 != 2 && spData->m_20 != 3)
#endif  // !MS2_GMS2
            continue;
        if (((class CQuestManager*)FUN_140764020())->FUN_140746ba0(nQuest, 0, 0) != 0)
            continue;
        m_1e0.Add(nQuest);
    }
}

// @0x140bf94e0
int UIAllianceQuestDialog::IsAcceptableQuest(int nQuest)
{
    return Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(m_1c0), (int&)nQuest) != -1;
}

// @0x140bf9530
int UIAllianceQuestDialog::IsCompletableQuest(int nQuest)
{
    return Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(m_1e0), (int&)nQuest) != -1;
}

// @0x140bf9580
unsigned UIAllianceQuestDialog::FUN_140bf9580(unsigned nQuest)
{
    if (((class CQuestManager*)FUN_140764020())->IsQuestActive(nQuest) != 0)
        return nQuest;
    if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nQuest) != 0)
    {
        MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
        if (!spData)
            return 0;
        if (spData->m_require.m_groupId != 0)
        {
            int nSelector = GetSelector(&static_cast<CQuestManagerCommon&>(*((class CQuestManager*)FUN_140764020())));
            int nSeed = ((class CQuestManager*)FUN_140764020())->FUN_140747000(nQuest);
            ATL::CAtlArray<unsigned> picked;
            TSingleton<QuestDataTable>::GetInstance()->FUN_14074e6c0(spData->m_require.m_groupId, nSelector, nSeed, picked);
            if (Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(picked), (int&)nQuest) != -1)
                return nQuest;
        }
        else
        {
            if (((class CQuestManager*)FUN_140764020())->GetWeeklyCompletedFlag(nQuest) != 0)
                return nQuest;
        }
    }
    if (((class CQuestManager*)FUN_140764020())->vfunc_1(nQuest, 0) != 0)
        return nQuest;
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return 0;
    if (FUN_14074b070(spData.get()) == 3 && spData->m_require.m_unrequireGroup.GetCount() != 0)
    {
        if (AreQuestRequirementsMet(nQuest) == 0)
            return 0;
        for (size_t i = 0; i < spData->m_require.m_unrequireGroup.GetCount(); i++)
        {
            int nSelector = GetSelector(&static_cast<CQuestManagerCommon&>(*((class CQuestManager*)FUN_140764020())));
            int nSeed = ((class CQuestManager*)FUN_140764020())->FUN_140747000(nQuest);
            ATL::CAtlArray<unsigned> picked;
            TSingleton<QuestDataTable>::GetInstance()->FUN_14074e6c0(spData->m_require.m_groupId, nSelector, nSeed, picked);
            for (size_t j = 0; j < picked.GetCount(); j++)
            {
                MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(picked[j]);
                if (spQuest.IsNull())
                    continue;
                return spQuest->GetQuestId();
            }
        }
    }
    return 0;
}

// @0x140bf9a40
int UIAllianceQuestDialog::AreQuestRequirementsMet(unsigned nQuest)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return 0;
    if (spData->m_require.m_alliance != 0 && spData->m_require.m_fameGrade != 0)
    {
        int nGrade = FUN_140931250(spData->m_require.m_alliance);
        if (nGrade < spData->m_require.m_fameGrade)
            return 0;
    }
    ATL::CAtlArray<unsigned>& rQuests = spData->m_require.m_quest;
    for (size_t i = 0; i < rQuests.GetCount(); i++)
    {
        if (rQuests[i] != 0 && ((class CQuestManager*)FUN_140764020())->IsQuestRewarded(rQuests[i]) == 0)
            return 0;
    }
    return 1;
}

// @0x140bf9bd0
CStringW UIAllianceQuestDialog::GetRequirementText()
{
    int nAlliance = FUN_140bf6af0(DAT_143abdc30);
    MS2Ptr<CFameSeasonDef> spSeason = ((class CFameTable*)GetFameTable())->GetSeason(static_cast<Unk_FameAlliance>(nAlliance));
    if (!spSeason)
        return L"";
    void* pActor = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer();
    if (pActor == 0)
        return L"";
    if (static_cast<Unk_AqActorView*>(pActor)->GetLevel() < spSeason->m_nRequireLv || ((class CQuestManager*)FUN_140764020())->IsQuestRewarded(spSeason->m_nRequireQuest) == 0)
    {
        unsigned short nRequireLv = spSeason->m_nRequireLv;
        CStringW strQuest = GetQuestName(spSeason->m_nRequireQuest);
        CStringW str = FUN_14028dfa0<unsigned short, CStringW>(L"s_alliance_quest_require_condition", nRequireLv, strQuest);
        return str;
    }
    return L"";
}

// @0x140bf9e10
CStringW UIAllianceQuestDialog::FUN_140bf9e10()
{
    MS2Ptr<CFameLimitData> spLimit = ((class CFameTable*)GetFameTable())->GetLimit(static_cast<Unk_FameAlliance>(FUN_140bf6af0(DAT_143abdc30)));
    if (!spLimit)
        return L"";
    CStringW strLimits;
    for (POSITION pos = spLimit->m_mapGrade.GetStartPosition(); pos != 0; spLimit->m_mapGrade.GetNext(pos))
    {
        Unk_FameAlliance nOther = spLimit->m_mapGrade.GetKeyAt(pos);
        int nGrade = spLimit->m_mapGrade.GetValueAt(pos);
        if (FUN_140931250(nOther) < nGrade)
        {
            CStringW strOne = FUN_14028dfa0<CStringW, CStringW>(L"s_alliance_quest_limit_alliance", GetAllianceName(nOther), FUN_140762f50(nOther, nGrade));
            if (strLimits.GetLength() != 0)
                strLimits += GetStringByKey(L"s_alliance_quest_limit_alliance_delimeter");
            strLimits += strOne;
        }
    }
    CStringW strResult;
    if (strLimits.GetLength() != 0)
        strResult = FUN_14028dfa0<CStringW>(L"s_alliance_quest_limit_alliance_condition", strLimits);
    return strResult;
}

// ---- movie child creation (the same shapes as unit_140e3efd0.cpp) ----

// @0x140bfa5f0
template<class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> sp(new T(v, nMovieId));
    return sp;
}

// @0x140bfa6a0
template<class T> MS2Ptr<T> AScript::FUN_140bfa6a0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_ASCreate<T>(m_nMovieId, v);
    return MS2Ptr<T>(0);
}

// @0x140bfa760
MS2Ptr<ASTileCacheList> UIAllianceQuestDialog::FUN_140bfa760(const CString& strName)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return MS2Ptr<ASTileCacheList>(0);
    return m_30.operator->()->FUN_140bfa6a0<ASTileCacheList>(strName);
}

// @0x140bfc580 the id of the quest
int CQuest::GetQuestId()
{
    return FUN_14074b030(m_data.operator->());
}

// ---- UIQuestEventListener default slots (all no-ops) ----

// @0x140bfc6e0
void UIQuestEventListener::vfunc_o178_8(void*) {}
// @0x140bfc6f0
void UIQuestEventListener::vfunc_o178_10(void*) {}
// @0x140bfc700
void UIQuestEventListener::vfunc_o178_9(void*) {}
// @0x140bfc710
void UIQuestEventListener::vfunc_o178_11(void*) {}
// @0x140bfc720
void UIQuestEventListener::vfunc_o178_1(void*) {}
// @0x140bfc730
void UIQuestEventListener::vfunc_o178_5(void*) {}
// @0x140bfc740
void UIQuestEventListener::vfunc_o178_7(int, int) {}
// @0x140bfc750
void UIQuestEventListener::vfunc_o178_3(void*) {}
// @0x140bfc760
void UIQuestEventListener::vfunc_o178_6(void*) {}
// @0x140bfc770
void UIQuestEventListener::vfunc_o178_4(void*) {}
// @0x140bfc780
void UIQuestEventListener::vfunc_o178_12(void*) {}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca1f30-0x142ca2070 .text$yd
