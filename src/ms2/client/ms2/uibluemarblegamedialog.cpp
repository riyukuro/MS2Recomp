// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIBlueMarbleGameDialog: see uibluemarblegamedialog.h.
// MS2-UNIT: ?\uibluemarblegamedialog.cpp
// MS2-RANGE: 0x140f21590-0x140f24e40 .text$mn
// MS2-RANGE: 0x1400de300-0x1400de4a0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
// MS2-PIN: ??1UIBlueMarbleGameDialog@@UEAA@XZ 0x140f24ac0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uibluemarblegamedialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include "uibluemarblegamedialog.h"

#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/commonfiles/gameeventcontext.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/commonfiles/packet.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/ms2ptr_impl.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/client/ms2/uiservice.h"

static UICommon::CMyPCKeyInputController s_keyInput;

// ---- unit-local placeholders (unrecovered helpers) ----

// The dice button of the movie.
#include "ms2/placeholder/asbutton.h"   // C3: the button view is ASButton (was the stand-in Unk_140acd6e0)

void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

// The debug key state (singleton).
void* FUN_14025e7c0();   // C3: the input key handler (was declared returning CInputKeyHandler*)

// The UI service / scene manager singletons (the scene calls of the dialog's open and close).
class Unk_BmSceneCtl;
class Unk_BmSceneMgr;
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int SetSubScene(int);
};
void FUN_141901470(int n, int nType);                               // UIObject::vfunc_47's helper (UI type 0x4f15)

// The chat output.

void* GetGameRule();   // C3: was GetGameRule
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
extern Unk_Inventory g_143ab2a90;                                   // the player inventory

#include "ms2/commonfiles/commonutil.h"
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CRBMap<int, MS2Ptr<ItemEntity> >::Lookup/2
#endif  // MS2_GMS2
CStringW FUN_14028e060(const CString& strKey, const fmt::ArgList& args);
CStringW Name_140218290(int n);                                     // number text
CStringW GetStringByKey(CStringW strKey);                            // localized text, tooltip form
CStringW FUN_14016a730(const char* sz, int nCodePage);              // multibyte to wide
void ShowSystemNotice(const CStringW& text, int nA, int nB);
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);   // set a text clip's text
void CreateItemInfoSlot(const CString& strId, MS2Ptr<CItem> spItem, int a, int b, int c);   // bind an item under the id
void DestroyItemInfoSlot(const CString& strId);                           // release the item bound to the id
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW text, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);

// ---- shared COMDATs first instantiated here ----

// @0x140f24320
CStringW FUN_140f24320(CString strKey, const CStringW& strName, const int& nCount)
{
    return FUN_14028e060(strKey, fmt::ArgList(fmt::internal::make_type(strName, nCount),
        fmt::internal::ArgArray<2>::Type{fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(strName),
                                         fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(nCount)}));
}

// @0x140f24650
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140f24720
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, int a3, CStringW a4, int a5)
{
    ASArgList args;
    args.resize(5);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bcea0(&args[3], a4);
    FUN_1422bccb0(&args[4], a5);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140f24850
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3, int a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcea0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140f21590
UIBlueMarbleGameDialog::UIBlueMarbleGameDialog()
{
    m_2c = 12;
    m_nFreeDice = 0;
    m_nPosition = 0;
    m_nConsumeItemId = 0;
    m_nConsumeItemCount = 0;
    m_bIdle = 1;
    m_58 = 0;
    SetTweenEnabled(1);
    SetFlag(0, 1);
}

// @0x140f21680
CString UIBlueMarbleGameDialog::GetTypeName()
{
    return "BlueMarbleGameDialog";
}

#ifndef MS2_GMS2
// @0x140f216d0
void UIBlueMarbleGameDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
}

// @0x140f216f0
void UIBlueMarbleGameDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    for (size_t i = 0; i < m_boundIds.GetCount(); i++)
        DestroyItemInfoSlot(m_boundIds.GetAt(i));
    m_boundIds.RemoveAll();
    FUN_141901470(1, 0x4f15);
}
#else   // MS2_GMS2
// @gms 0x1408359d0 ?vfunc_65@UIBlueMarbleGameDialog@@UEAAHXZ
int UIBlueMarbleGameDialog::vfunc_65() { return UIDialog::vfunc_65() != 0; }
#endif  // !MS2_GMS2

// @0x140f21790
void UIBlueMarbleGameDialog::vfunc_67()
{

#ifdef MS2_GMS2
    for (size_t i = 0; i < m_boundIds.GetCount(); i++)
        DestroyItemInfoSlot(m_boundIds.GetAt(i));
    m_boundIds.RemoveAll();
    FUN_141901470(1, 0x4f18);
#endif  // MS2_GMS2
    UIDialog::vfunc_67();
    ((class CUIService*)(class Unk_BmSceneCtl*)(reinterpret_cast<Unk_BmSceneCtl*>(TSingleton<CUIService>::GetInstance())))->FUN_141ada610(0x6200022);
    ((class CUIService*)(class Unk_BmSceneCtl*)(reinterpret_cast<Unk_BmSceneCtl*>(TSingleton<CUIService>::GetInstance())))->FUN_141adad20(0x6200022);
    ((class GFxSceneService*)(class Unk_BmSceneMgr*)(((Unk_BmSceneMgr*)CUserMail::GetGFxSceneService())))->SetSubScene(0x620001d);
}

// @0x140f217f0
void UIBlueMarbleGameDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    COutPacket packet(static_cast<int>(SendOp::Mapleopoly), 0);
    packet.WriteUInt8(0);
    FUN_140710590(packet);
}

// @0x140f21850
void UIBlueMarbleGameDialog::vfunc_79(void* p)
{
#define BM_PKT static_cast<CInPacket*>(p)   // the exe reads the packet through p, no named local
    UIDialog::vfunc_79(p);
    if (BM_PKT->GetOpcode() == 0xe5) {
        int nKind = BM_PKT->ReadUInt8();
        if (nKind == 0) {
            ((class GFxSceneService*)(class Unk_BmSceneMgr*)(((Unk_BmSceneMgr*)CUserMail::GetGFxSceneService())))->SetSubScene(0x6200022);
            ((class CUIService*)(class Unk_BmSceneCtl*)(reinterpret_cast<Unk_BmSceneCtl*>(TSingleton<CUIService>::GetInstance())))->FUN_141ad9e50(0x6200022);
            ((class CUIService*)(class Unk_BmSceneCtl*)(reinterpret_cast<Unk_BmSceneCtl*>(TSingleton<CUIService>::GetInstance())))->FUN_141ada6f0(0x6200022);
            FUN_141901470(0, 0x4f15);
            m_nPosition = BM_PKT->ReadInt32();
            m_nFreeDice = BM_PKT->ReadInt32();
            m_nConsumeItemId = BM_PKT->ReadInt32();
            m_nConsumeItemCount = BM_PKT->ReadInt32();
#ifndef MS2_GMS2
            SetChildText((*m_30).FUN_1422bb890(), "m_warning",
                          FUN_140f24320("$s_bluemarble_warning", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_nConsumeItemId),
                                        m_nConsumeItemCount));
#endif  // !MS2_GMS2
            FUN_140f227a0(*BM_PKT);
            FUN_140f22bb0(m_nPosition);
            UpdateCoinCount();
            UpdateFinishCount();
            UpdateDiceButton();
            m_30->Invoke("moveImmediately", m_nPosition);
            m_30->Invoke("enableDebugDice", ((class CInputKeyHandler*)FUN_14025e7c0())->IsDebugMode());
            vfunc_8(1);
            m_bIdle = 1;
        } else if (nKind == 2) {
            int nAction = BM_PKT->ReadUInt8();
            m_nPosition = BM_PKT->ReadInt32();
            int nDice1 = BM_PKT->ReadInt32();
            int nDice2 = BM_PKT->ReadInt32();
            m_nFreeDice = BM_PKT->ReadInt32();
            FUN_140f22fe0(nDice1, nDice2, nAction);
            FUN_140f237e0(m_nPosition - (nDice1 + nDice2), m_nPosition);
            if (nAction == 2) {
                m_30->Invoke("onResetDice");
                m_bIdle = 1;
            }
            m_30->Invoke("playQueue");
            COutPacket packet(static_cast<int>(SendOp::Mapleopoly), 0);
            packet.WriteUInt8(3);
            FUN_140710590(packet);
        } else if (nKind == 4) {
            int nPrevPosition = m_nPosition;
            int nAction = (unsigned short)BM_PKT->ReadInt16();
#ifndef MS2_GMS2
            m_nPosition = BM_PKT->ReadInt32();
            m_nFreeDice = BM_PKT->ReadInt32();
            int nArg = BM_PKT->ReadInt32();
            int nArg2 = BM_PKT->ReadInt32();
#else   // MS2_GMS2
            int nArg = BM_PKT->ReadInt32();
            m_nPosition = BM_PKT->ReadInt32();
            m_nFreeDice = BM_PKT->ReadInt32();
            int nItemId = BM_PKT->ReadInt32();
            int nRank = BM_PKT->ReadUInt8();
            int nCount = BM_PKT->ReadInt32();
#endif  // !MS2_GMS2
            int bReset = (nAction != 2 && nAction != 3);
            FUN_140f23200(nAction, nArg, nPrevPosition);
            FUN_140f237e0(nPrevPosition, m_nPosition);
#ifndef MS2_GMS2
            if (nAction == 10 || nAction == 9)
                FUN_140f23590(nArg, nArg2, 0);
#else   // MS2_GMS2
            FUN_140f23590(nItemId, nRank, nCount, 0);
#endif  // !MS2_GMS2
            if (bReset) {
                m_30->Invoke("onResetDice");
                m_bIdle = 1;
            }
            m_30->Invoke("playQueue");
            UpdateDiceButton();
            if (!bReset) {
                COutPacket packet(static_cast<int>(SendOp::Mapleopoly), 0);
                packet.WriteUInt8(3);
                FUN_140710590(packet);
            }
        } else if (nKind == 6) {
            int nResult = BM_PKT->ReadUInt8();
            if (nResult == 1) {
                CStringW strText = FUN_14028dfa0<unsigned>(CStringW(L"s_bluemarble_result_consume_fail"), reinterpret_cast<const unsigned&>(m_nConsumeItemId));
                TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectAndValueWords(strText);
                ShowSystemNotice(strText, 1, 1);
            } else if (nResult == 4) {
                ShowSystemNotice(GetStringCommonByKey(L"s_bluemarble_result_dice_complete"), 1, 1);
            } else if (nResult == 5) {
                ShowSystemNotice(GetStringCommonByKey(L"s_bluemarble_result_dice_not_complete"), 1, 1);
            }
            SetDiceButtonEnabled(1);
            m_bIdle = 1;
        }
    }
#undef BM_PKT
}

#ifdef MS2_GMS2
// @gms 0x140836350 ?vfunc_49@UIBlueMarbleGameDialog@@UEAAXPEAVValue@GFx@Scaleform@@PEAVASData@@@Z
void UIBlueMarbleGameDialog::vfunc_49(Scaleform::GFx::Value*, ASData*) {}   // the window has no tooltips of its own
#endif  // MS2_GMS2

// @0x140f22350
int UIBlueMarbleGameDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onDice") == 0) {
        COutPacket packet(static_cast<int>(SendOp::Mapleopoly), 0);
        packet.WriteUInt8(1);
        FUN_140710590(packet);
        SetDiceButtonEnabled(0);
        m_bIdle = 0;
    } else if (_stricmp(szMethod, "onDiceMovieComplete") == 0) {
        UpdateDiceButton();
        UpdateCoinCount();
    } else if (_stricmp(szMethod, "onEndQueue") == 0) {
        SetDiceButtonEnabled(m_bIdle);
        UpdateFinishCount();
        FUN_140f23da0();
    } else if (_stricmp(szMethod, "onClickDebugDice") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nDice1 = FUN_1407181a0(data.FUN_1422b8f40());
            int nDice2 = FUN_1407181a0(data.FUN_1422b8f40());
            if (nDice1 < 1 || 6 < nDice1)
                return 1;
            if (nDice2 < 1 || 6 < nDice2)
                return 1;
            COutPacket packet(static_cast<int>(SendOp::Mapleopoly), 0);
            packet.WriteUInt8(5);
            packet.WriteInt32(nDice1);
            packet.WriteInt32(nDice2);
            FUN_140710590(packet);
        }
        return 1;
    }
    return 0;
}

// @0x140f22640
int UIBlueMarbleGameDialog::vfunc_71()
{
    if (m_bIdle == 0) {
        ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_bluemarble_close"), 1,
            Delegate<bool(int, const CMsgBoxData&)>(this, &UIBlueMarbleGameDialog::OnCloseConfirm));
        return 1;
    }
    return 0;
}

// @0x140f22760
bool UIBlueMarbleGameDialog::OnCloseConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
        vfunc_67();
    return true;
}

// @0x140f227a0
void UIBlueMarbleGameDialog::FUN_140f227a0(CInPacket& packet)
{
    unsigned int nCells = packet.ReadInt32();
    for (unsigned int i = 0; i < nCells; i++) {
        int nKind = (unsigned short)packet.ReadInt16();
#ifndef MS2_GMS2
        int nArg = packet.ReadInt32();
        int nCount = packet.ReadInt32();
#else   // MS2_GMS2
        int nArg = packet.ReadInt32();
        int nItemId = packet.ReadInt32();
        int nRank = packet.ReadUInt8();
        int nCount = packet.ReadInt32();
#endif  // !MS2_GMS2
        ASObj row(2);
        row.SetMemberUInt("idx", i);
#ifndef MS2_GMS2
        if (nKind == 10) {
            MS2Ptr<CItemData> spData = FUN_14053f870(nArg);
            if (spData.get()) {
                row.SetStringMember("binding", BindRewardItem(spData->GetItemId(), spData->GetRank(), nCount));
            }
        } else if (nKind != 0) {
#else   // MS2_GMS2
        if (nItemId != 0)
            row.SetStringMember("binding", BindRewardItem(nItemId, nRank, nCount));
        if (nKind != 0) {
#endif  // !MS2_GMS2
            CStringW strKind = Name_140218290(nKind);
            CStringW strAction = FUN_14028dfa0<int>(StringFormat<CStringW>(L"s_bluemarble_action_{0}", strKind), nArg);
            CStringW strTooltip = GetStringByKey(StringFormat<CStringW>(L"s_bluemarble_action_tooltip_{0}", strKind));
            row.SetWStringMember("action", strKind);
            row.SetWStringMember("actionStr", strAction);
            row.SetWStringMember("tooltipStr", strTooltip);
        }
        if (m_30.get())
            m_30->Invoke("setBoard", row);
    }
}

// @0x140f22bb0
void UIBlueMarbleGameDialog::FUN_140f22bb0(int nPosition)
{
    ASArray rewards(2);
    {
        MS2Ptr<BlueMarbleEventContext> spContext = ((class CGameRule*)GetGameRule())->GetBlueMarbleEvent();
        if (spContext.get()) {
            for (POSITION pos = spContext->m_rewards.GetHeadPosition(); pos; spContext->m_rewards.GetNext(pos)) {
                MS2Ptr<ItemEntity> spReward = spContext->m_rewards.GetValueAt(pos);
                int nRound = spContext->m_rewards.GetKeyAt(pos);
#ifndef MS2_GMS2
                MS2Ptr<CItemData> spData = FUN_14053f870(spReward->m_itemId);
                if (spData == 0)
                    continue;
#endif  // !MS2_GMS2
                ASObj row(2);
#ifndef MS2_GMS2
                row.SetStringMember("binding", BindRewardItem(spData->GetItemId(), spData->GetRank(), spReward->m_count));
#else   // MS2_GMS2
                row.SetStringMember("binding", BindRewardItem(spReward->m_itemId, spReward->FieldRank(), spReward->m_count));
#endif  // !MS2_GMS2
                bool bReceive;
                if (nPosition >= nRound * 0x1c && nRound != 0)
                    bReceive = true;
                else
                    bReceive = false;
                row.SetBoolMember("receive", bReceive);
                CStringW strRound;
                if (nRound == 0)
                    strRound = GetStringCommonByKey(L"s_bluemarble_reward_default");
                else
                    strRound = FUN_14028dfa0<int>(CStringW(L"s_bluemarble_reward_repeat"), nRound);
                row.SetWStringMember("round", strRound);
                rewards.PushObj(row);
            }
        }
    }
    if (m_30.get())
        m_30->InvokeWithArray("onReward", rewards);
}

// @0x140f22fe0
void UIBlueMarbleGameDialog::FUN_140f22fe0(int nDice1, int nDice2, int nKind)
{
    CStringW strMessage;
    if (nKind == 2)
        strMessage = GetStringCommonByKey(L"s_bluemarble_result_trap_escape_fail");
    else if (nKind == 3)
        strMessage = GetStringCommonByKey(L"s_bluemarble_result_trap_escape_success");
    unsigned int nContinue = (unsigned int)(nKind != 2);
    int nRemain = m_nPosition - (nDice1 + nDice2);
    m_30->Invoke("onDice", nRemain, nDice1, nDice2, CStringW(strMessage), nContinue);
}

// @0x140f23200
void UIBlueMarbleGameDialog::FUN_140f23200(int nAction, int nArg, int nPrevPosition)
{
    CStringW strMessage;
    switch (nAction) {
    case 1:
        m_30->Invoke("onActionNotifyFail");
        break;
    case 7:
        m_30->Invoke("onActionNotifyTrap", nArg);
        break;
    case 8:
        m_30->Invoke("onActionNotifyTour", nArg);
        break;
    case 9:
        m_30->Invoke("onActionNotifyParadise", nArg);
        break;
    default:
        strMessage = FUN_14028dfa0<int>(StringFormat<CStringW>(L"s_bluemarble_action_{0}", Name_140218290(nAction)), nArg);
        if (strMessage.GetLength() > 0)
            m_30->Invoke("onActionNotify", CStringW(strMessage));
        break;
    }
    switch (nAction) {
    case 2:
    case 3:
        m_30->Invoke("onActionWalk", m_nPosition, nPrevPosition, 1);
        break;
    case 4:
    case 8:
        m_30->FUN_1409ba0d0("onActionFly", m_nPosition, 0);
        break;
    }
}

// @0x140f23590
void UIBlueMarbleGameDialog::FUN_140f23590(int nItemId, int nRarity, int nCount /*GMS2 nCount, int nShow*/)
{
    if (m_30.IsNull())
        return;
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData.get()) {
#ifndef MS2_GMS2
        CStringW strMessage = FUN_14028dfa0<CStringW>(CStringW(L"s_bluemarble_get_item"),
                                            TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
        m_30->Invoke("onRewardNotify", CStringW(strMessage),
                     FUN_14016a730(spData->GetIconPath(), 0), spData->GetRank(), nCount);
#else   // MS2_GMS2
        CStringW strMessage = FormatKeyText<CStringW>(CStringW(L"s_bluemarble_get_item"),
                                            TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
        m_30->Invoke("onRewardNotify", CStringW(strMessage),
                     FUN_14016a730(spData->GetPlainIconPath(), 0), nRarity, nShow);
#endif  // !MS2_GMS2
    }
}

// @0x140f237e0
void UIBlueMarbleGameDialog::FUN_140f237e0(int nPrevPosition, int nPosition)
{
    int nPrevLap = nPrevPosition / 0x1c;
    int nLap = nPosition / 0x1c;
    if (nPrevLap == nLap)
        return;
    MS2Ptr<BlueMarbleEventContext> spContext = ((class CGameRule*)GetGameRule())->GetBlueMarbleEvent();
    if (spContext.get()) {
        MS2Ptr<ItemEntity> spReward(0);
        if (spContext->m_rewards.Lookup(0, spReward))
            FUN_140f23590(spReward->m_itemId, spReward->m_count /*GMS2 FieldRank(), spReward->m_count*/, 1);
        if (spContext->m_rewards.Lookup(nLap, spReward))
            FUN_140f23590(spReward->m_itemId, spReward->m_count /*GMS2 FieldRank(), spReward->m_count*/, 1);
    }
}

// @0x140f23940
void UIBlueMarbleGameDialog::UpdateDiceButton()
{
    CStringW strText = m_nFreeDice > 0 ? FUN_14028dfa0<int>(CStringW(L"s_bluemarble_free_dice"), m_nFreeDice)
                                       : GetStringCommonByKey(L"s_bluemarble_dice");
    if (m_30.get())
        m_30->Invoke("updateDiceButton", CStringW(strText), m_nFreeDice);
}

// @0x140f23b90
void UIBlueMarbleGameDialog::UpdateCoinCount()
{
    if (MS2Ptr<ASTextField> spText = GetChild<ASTextField>("m_coinCount")) {
        int nCoins = g_143ab2a90.FUN_140a5f180(m_nConsumeItemId, 0);
        CStringW strText = FUN_14028dfa0<int>(CStringW(L"s_bluemarble_coin_count"), nCoins);
        spText->SetTextW(strText);
    }
}

// @0x140f23ca0
void UIBlueMarbleGameDialog::UpdateFinishCount()
{
    if (MS2Ptr<ASTextField> spText = GetChild<ASTextField>("m_finishCount")) {
        int nFinish = m_nPosition / 0x1c;
        CStringW strText = FUN_14028dfa0<int>(CStringW(L"s_bluemarble_finish_count"), nFinish);
        spText->SetTextW(strText);
    }
}

// @0x140f23da0
void UIBlueMarbleGameDialog::FUN_140f23da0()
{
    ASArray flags(2);
    if (MS2Ptr<BlueMarbleEventContext> spContext = ((class CGameRule*)GetGameRule())->GetBlueMarbleEvent()) {
        for (POSITION pos = spContext->m_rewards.GetHeadPosition(); pos != 0; spContext->m_rewards.GetNext(pos)) {
            int nRound = spContext->m_rewards.GetKeyAt(pos);
            bool bReceive = m_nPosition >= nRound * 0x1c && nRound != 0;
            flags.PushBool(bReceive);
        }
    }
    if (m_30.get())
        m_30->InvokeWithArray("updateReward", flags);
}

// @0x140f23f10
CString UIBlueMarbleGameDialog::BindRewardItem(int nItemId, int nRarity, int nCount)
{
    size_t nIndex = m_boundIds.GetCount();
    CString strId = Unk_SocketFormat("{0}_{1}", GetTypeName(), nIndex);
    MS2Ptr<CItem> spItem(new CItem);
    if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
        return "";
    spItem->SetCountClamped(nCount);
    CreateItemInfoSlot(strId, spItem, 0, 0, 0);
    m_boundIds.Add(strId);
    return strId;
}

// @0x140f24140
void UIBlueMarbleGameDialog::SetDiceButtonEnabled(int bEnabled)
{
    if (MS2Ptr<ASButton> spButton = GetChild<ASButton>("m_dice"))
        spButton->SetEnabled(bEnabled);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca8f70-0x142ca9020 .text$yd
