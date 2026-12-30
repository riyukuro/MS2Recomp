// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Player-to-player trade window ("TradeDialogEx").
// MS2-UNIT: ?\uitradedialogex.cpp
// MS2-RANGE: 0x14011e350-0x14011e550 .text$di
// MS2-RANGE: 0x141b26de0-0x141b29f20 .text$mn
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders") or in src/ms2/placeholder/; their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uitradedialogex.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point2.h>   // C3: the dialog offsets

#include "uitradedialogex.h"
#include "trademanagerex.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/tradeslotbag_gms2.h"
#endif  // MS2_GMS2

#include <algorithm>

#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/client/ms2/trademanagerex.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70

// ---- unit-local placeholders (names invented; promote to src/ms2/placeholder/ when shared) ----

class ASDialog : public ASDisplayObject { };

// The inventory dialog (UI id 0x4e2d): the trade window is placed next to it.
class UIInventoryDialog : public UIDialog
{
public:
    void FUN_141999e00();
};
template<class T> T* Unk_BreakDialog(int);   // C3: was FUN_1405344f0

// The UI message ("openWindowPos"): an ActionScript call (ASData + type, 0x50 bytes).
typedef UIMsg Unk_TdUIMsg;

// The status-listener registry (singleton 0x140aa6d40).


enum SAType;   // C3: the special ability type (commonfiles/additionalactionadditional.h)
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)

int FUN_1418fc760(char const*, void*, int, void*);   // C3: was FUN_1418fc760

#ifdef MS2_GMS2
#include "ms2/gfxui/dragslot.h"
#endif  // MS2_GMS2

// The trade slot bags (trademanagerex_2.cpp) and the registry of bound slot bags.
void CreateTradeSlotBag(const CString& strName, int nCount, bool bMine);
void DestroyTradeSlotBag(const CString& strName);
TradeSlotBag* GetTradeSlotBag(NotifyContext::BindData* p);

// The meso limits and the trade checks.
__int64 GetMinMesoOffer();                                       // the smallest meso offer
__int64 GetMaxMesoOffer();                                       // the largest meso offer
bool FUN_14087d200(__int64 nMeso);                             // 0 or within the limits
__int64 FUN_14087d150(__int64 nMeso, float fReduce);           // the fee of an offer
CStringW FUN_141275860(__int64 nMeso);                         // the meso number text

// Text helpers.
CStringW FUN_1409404f0(__int64 nValue);                        // number with separators
CStringW FUN_14083cf10(const CStringW& str);                   // the digits of a number text
__int64 ParseInt64W(const CStringW& str);                    // parse a number text
#include "ms2/placeholder/wcformat.h"
CStringW GetStringCommonByKey(const CStringW& strKey);                // string table text
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);   // message box
int PlaySystemSound(const CString& strEvent, const CString& strArg);   // sound event

// The local player.
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
    static class WorldService* GetInstance();
};
CString FUN_141028be0(__int64 nCharId, const CString& strKey, int nFlag, CString strEmpty);   // the profile image key

// The feature manager and the status registry.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};

// The meso the player owns, the zero offset and the trade table.
extern __int64 DAT_143ab2898;
void FUN_141275c30(UISwfEntity* pLeft, UISwfEntity* pRight, efd::Point2 offLeft, efd::Point2 offRight);   // dialog offsets

// ---- statics of the unit's header (the sort name list, skill, stun, a condition object) and the trade sounds ----

static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput;
static CString s_strTradeLock("trade_lock");
static CString s_strTradeUnlock("trade_unlock");

// @0x141b26de0
UITradeDialogEx::UITradeDialogEx()
    : m_uidTarget(0)
    , m_bDockedOnInventory(0)
    , m_spMyInput(0)
    , m_spMyInputText(0)
    , m_spTargetInput(0)
    , m_spMyFee(0)
    , m_spTargetFee(0)
    , m_spMyMeso(0)
    , m_spTargetMeso(0)
    , m_nMyMeso(0)
{
    SetTweenEnabled(1);
    m_164 = 1;
    CString strName = GetTypeName();
    m_strMyBagId = strName + "_my";
    m_strTargetBagId = strName + "_target";
}

// @0x141b27070
UITradeDialogEx::~UITradeDialogEx()
{
}

// @0x141b271d0
CString UITradeDialogEx::GetTypeName()
{
    return "TradeDialogEx";
}

// @0x141b27220
int UITradeDialogEx::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

// @0x141b27250
void UITradeDialogEx::vfunc_67()
{
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode7();
    TSingleton<CTradeManagerEx>::GetInstance()->FUN_14185d7b0();
    UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInv != 0)
    {
        if (pInv->vfunc_55() == 0)
            pInv->FUN_141999e00();
    }
    DestroySlotBags();
    vfunc_47(1);
    UIDialog::vfunc_67();
    m_spMyInput = 0;
    m_spMyInputText = 0;
    m_spTargetInput = 0;
    m_spMyFee = 0;
    m_spTargetFee = 0;
    m_spMyMeso = 0;
    m_spTargetMeso = 0;
}

// @0x141b273b0
void UITradeDialogEx::vfunc_66()
{
    UIDialog::vfunc_66();
    UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInv != 0)
    {
        m_bDockedOnInventory = pInv->vfunc_55() == 0;
        if (m_bDockedOnInventory == 0)
        {
            Unk_TdUIMsg msg;
            msg.AddString("openWindowPos");
            msg.AddInt(vfunc_48());
            pInv->OnMessage(this, &msg);
        }
        else
        {
            FUN_141275c30(this, pInv, efd::Point2::ZERO, efd::Point2::ZERO);
        }
    }
}

// @0x141b274f0
void UITradeDialogEx::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_141b27580();
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
}

// @0x141b27550
void UITradeDialogEx::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
}

// @0x141b27580
void UITradeDialogEx::FUN_141b27580()
{
    if (m_30 == (AScript*)0)
        return;
    m_uidTarget = TSingleton<CTradeManagerEx>::GetInstance()->GetPartnerUid();
    m_strTargetName = TSingleton<CTradeManagerEx>::GetInstance()->GetPartnerName();
    m_strTargetChar = TSingleton<CTradeManagerEx>::GetInstance()->FUN_141b29c70();
    PC* pPlayer = static_cast<PC*>(((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    ASObj data(2);
    data.SetWStringMember("myName", pPlayer->vfunc_77());
    data.SetWStringMember("targetName", m_strTargetName);
    CString strMyProfile = FUN_141028be0(pPlayer->FUN_141656a80(), pPlayer->FUN_1416612e0(), 1, "");
    CString strTargetProfile = FUN_141028be0(m_uidTarget, m_strTargetChar, 1, "");
    data.SetStringMember("myProfile", strMyProfile);
    data.SetStringMember("targetProfile", strTargetProfile);
    data.SetIntMember("slotCount", 5);
    data.SetStringMember("mySlotBagId", m_strMyBagId);
    data.SetStringMember("targetSlotBagId", m_strTargetBagId);
    m_30->Invoke("initData", data.GetValue());
    BindControls();
}

// @0x141b27a60
void UITradeDialogEx::OnLoadInit()
{
    UIObject::OnLoadInit();
    CreateSlotBags();
    vfunc_47(0);
}

// @0x141b27aa0
int UITradeDialogEx::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)(pArgs), nArgs, (void*)(0)) != 0)
        return 1;
    if (_stricmp("OnClose", szMethod) == 0)
    {
        vfunc_67();
        return 1;
    }
    else if (_stricmp("OnCancel", szMethod) == 0)
    {
        vfunc_67();
        return 1;
    }
    else if (_stricmp("OnLock", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            __int64 nMeso = FUN_1407182f0(data.FUN_1422b8d30());
            if (ValidateMeso(nMeso))
                TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode11();
        }
        return 1;
    }
    else if (_stricmp("OnConfirm", szMethod) == 0)
    {
        TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode13();
        return 1;
    }
    return 0;
}

// @0x141b27ca0
int UITradeDialogEx::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    return 0;
}

// @0x141b27cf0
void UITradeDialogEx::CreateSlotBags()
{
    DestroySlotBags();
    CreateTradeSlotBag(m_strMyBagId, 5, 1);
    CreateTradeSlotBag(m_strTargetBagId, 5, 0);
}

// @0x141b27d50
void UITradeDialogEx::DestroySlotBags()
{
    DestroyTradeSlotBag(m_strMyBagId);
    DestroyTradeSlotBag(m_strTargetBagId);
}

// @0x141b27d90
void UITradeDialogEx::SetMyMeso(__int64 nMeso)
{
    m_nMyMeso = std::min<__int64>(nMeso, GetMaxMesoOffer());
}

// @0x141b27de0
void UITradeDialogEx::SetTradeSlotItem(int nSide, int nIndex, MS2Ptr<CItem> spItem)
{
    if (m_30 == (AScript*)0)
        return;
    CString strBagId = nSide ? m_strMyBagId : m_strTargetBagId;
    TradeSlotBag* pBag = GetTradeSlotBag(Unk_NotifyContext::FindBinding(strBagId));
    if (pBag != 0)
    {
        efd::SmartPointer<TradeSlot> spSlot(efd::DynamicCast<TradeSlot>(((class DragSlotBag*)(class DragSlotBag*)(pBag))->GetSlot(nIndex)));
        if (spSlot == 0)
            return;
        spSlot->SetItem(spItem);
        spSlot->vfunc_10();
    }
}

// @0x141b27fa0
void UITradeDialogEx::ClearTradeSlot(int nSide, int nIndex)
{
    if (m_30 == (AScript*)0)
        return;
    CString strBagId = nSide ? m_strMyBagId : m_strTargetBagId;
    TradeSlotBag* pBag = GetTradeSlotBag(Unk_NotifyContext::FindBinding(strBagId));
    if (pBag != 0)
    {
        efd::SmartPointer<TradeSlot> spSlot(efd::DynamicCast<TradeSlot>(((class DragSlotBag*)(class DragSlotBag*)(pBag))->GetSlot(nIndex)));
        if (spSlot == 0)
            return;
        spSlot->SetItem(MS2Ptr<CItem>(0));
        spSlot->vfunc_10();
    }
}

// @0x141b28130
void UITradeDialogEx::SetSideMeso(int nSide, __int64 nMeso)
{
    if (m_30 == (AScript*)0)
        return;
    MS2Ptr<ASTextInput> spInput = nSide == 1 ? m_spMyInput : m_spTargetInput;
    if (spInput == 0)
        return;
    spInput->SetTextW(FUN_1409404f0(nMeso));
    spInput->vfunc_24(1);
    UpdateFee(nMeso, nSide == 1);
}

// @0x141b28290
void UITradeDialogEx::FUN_141b28290(int nSlotIndex, int bLock)
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDlg != 0)
    {
        if (bLock)
        {
            PlaySystemSound(s_strTradeLock, "");
            m_30->Invoke("latch", nSlotIndex);
        }
        else
        {
            PlaySystemSound(s_strTradeUnlock, "");
            m_30->Invoke("unlatch", nSlotIndex);
        }
    }
}

// @0x141b283f0
int UITradeDialogEx::FUN_141b283f0(int* pnSlot)
{
    int nSlot = -1;
    nSlot = DAT_143ab2e80.FindFreeSlot();
    if (nSlot < 0)
        return 0;
    *pnSlot = nSlot;
    return 1;
}

// @0x141b28440
void UITradeDialogEx::vfunc_oa0_11(void* a1)
{
    if (m_30 == (AScript*)0)
        return;
    __int64 nMeso = TSingleton<CTradeManagerEx>::GetInstance()->GetUidLastSent() + DAT_143ab2898;
    SetMyMeso(nMeso);
}

// @0x141b284b0
void UITradeDialogEx::BindControls()
{
    SetMyMeso(DAT_143ab2898);
    if ((m_spMyInput = m_30.operator->()->FUN_140bbe880<ASTextInput>("m_myInputMeso")).get())
    {
        m_spMyInput->AddChangeHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UITradeDialogEx::OnMesoInputChanged));
        if ((m_spMyInputText = m_spMyInput->GetTextField()).get())
        {
            __int64 nMax = GetMaxMesoOffer();
            int nMaxChars = FUN_1409404f0(nMax).GetLength();
            static_cast<ASTextField*>(m_spMyInputText.operator->())->SetMaxChars(nMaxChars);
            reinterpret_cast<MS2Ptr<ASInteractiveObject>&>(m_spMyInputText)->AddFocusOutListener(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UITradeDialogEx::OnMesoInputFocusLost), 0, 0);
        }
    }
    m_spTargetInput = m_30.operator->()->FUN_140bbe880<ASTextInput>("m_targetInputMeso");
    m_spMyFee = m_30->FUN_1409b4620("m_myTradeFee");
    m_spTargetFee = m_30->FUN_1409b4620("m_targetTradeFee");
    SetFeeText(true, 0);
    SetFeeText(false, 0);
    m_spMyMeso = m_30->FUN_1409b4620("m_myMesoNumberString");
    m_spTargetMeso = m_30->FUN_1409b4620("m_targetMesoNumberString");
    SetMesoText(true, 0);
    SetMesoText(false, 0);
    if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0xc5) == 0)
    {
        m_spMyMeso->vfunc_4(false);
        float fMyY = m_spMyMeso->GetY();
        m_spMyFee->SetYFloat(fMyY);
        m_spTargetMeso->vfunc_4(false);
        float fTargetY = m_spTargetMeso->GetY();
        m_spTargetFee->SetYFloat(fTargetY);
    }
    int nFeePercent = Client::Constants::GetInstance()->TradeFeePercent.Read();
    CStringW strNotice = FUN_14028dfa0<int>(CStringW(L"s_trade_notice_fee"), nFeePercent);
    if (MS2Ptr<ASTextField> spNotice = m_30->FUN_1409b4620("m_feeNotice"))
        spNotice->SetTextHTMLW(strNotice);
}

// @0x141b28d10
void UITradeDialogEx::SetMesoText(bool bMine, __int64 nMeso)
{
    MS2Ptr<ASTextField> spText = bMine ? m_spMyMeso : m_spTargetMeso;
    if (spText == 0)
        return;
    if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0xc5))
    {
        CStringW strMeso = FUN_141275860(nMeso);
        spText->SetTextHTMLW(strMeso);
    }
    else
    {
        spText->SetTextHTMLW(L"");
    }
}

// @0x141b28e30
void UITradeDialogEx::SetFeeText(bool bMine, __int64 nFee)
{
    CStringW strFee = FUN_14028dfa0<__int64>(CStringW(L"s_trade_fee"), nFee);
    MS2Ptr<ASTextField> spText = bMine ? m_spMyFee : m_spTargetFee;
    if (spText == 0)
        return;
    spText->SetTextHTMLW(strFee);
}

// @0x141b28f40
void UITradeDialogEx::UpdateFee(__int64 nMeso, bool bMine)
{
    MS2Ptr<ASTextField> spText = bMine ? m_spMyFee : m_spTargetFee;
    if (spText == 0)
        return;
    float fReduce = 0;
    int bVip = 0;
    if (bMine == 0)
    {
        PC* pPlayer = static_cast<PC*>(((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
        if (pPlayer == 0)
            return;
        fReduce = reinterpret_cast<CEquipment*>(pPlayer->GetEquipment())->GetAbilityRate((SAType)0x40);
        if (((class PC*)(class PC*)(pPlayer))->IsVip() != 0)
            bVip = 1;
    }
    __int64 nFee = FUN_14087d150(nMeso, fReduce);
    CStringW strFee = FUN_14028dfa0<CStringW>(L"s_trade_fee", FUN_1409404f0(nFee));
    if (bVip)
        strFee += GetStringCommonByKey(L"s_vip_reduce_fee");
    spText->SetTextHTMLW(strFee);
    SetMesoText(bMine, nMeso);
}

// @0x141b291a0
void UITradeDialogEx::OnMesoInputChanged(const Scaleform::GFx::FunctionHandler::Params& params)
{
    AScript evt(params.pArgs[0], 2);
    Scaleform::GFx::Value target = evt.GetMember("target");
    ASTextInput input(target, m_28);
    CStringW strDigits = FUN_14083cf10(input.GetText());
    __int64 nMeso = ParseInt64W(strDigits);
    if (m_nMyMeso < nMeso)
    {
        nMeso = m_nMyMeso;
        input.SetTextW(FUN_1409404f0(nMeso));
    }
    UpdateFee(nMeso, true);
}

// @0x141b29330
void UITradeDialogEx::OnMesoInputFocusLost(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_spMyInput == 0)
        return;
    AScript evt(params.pArgs[0], 2);
    Scaleform::GFx::Value target = evt.GetMember("target");
    ASTextField text(target, m_28);
    CStringW strDigits = FUN_14083cf10(m_spMyInput->GetText());
    __int64 nParsed = ParseInt64W(strDigits);
    __int64 nMeso = nParsed;
    if (nMeso < 0)
        nMeso = 0;
    if (nMeso > m_nMyMeso)
        nMeso = m_nMyMeso;
    if (nParsed != nMeso)
        UpdateFee(nMeso, true);
    ValidateMeso(nMeso);
}

// @0x141b294f0
void UITradeDialogEx::SetMesoInput(__int64 nMeso)
{
    m_spMyInput->SetTextW(FUN_1409404f0(nMeso));
    m_spMyInput->vfunc_24(1);
    UpdateFee(nMeso, true);
}

// @0x141b295a0
bool UITradeDialogEx::ValidateMeso(__int64 nMeso)
{
    bool bValid = true;
    if (!FUN_14087d200(nMeso))
    {
        SetMesoInput(0);
        nMeso = 0;
        CStringW strMin = FUN_1409404f0(GetMinMesoOffer());
        CStringW strMax = FUN_1409404f0(GetMaxMesoOffer());
        ShowMessageBox(FUN_14028dfa0<CStringW, CStringW>(L"s_trade_error_invalid_meso_range", strMin, strMax), 0, 0, L"");
        bValid = false;
    }
    if (m_nMyMeso < nMeso)
    {
        SetMesoInput(0);
        nMeso = 0;
        ShowMessageBox(GetStringCommonByKey(L"s_trade_error_lack_meso_2"), 0, 0, L"");
        bValid = false;
    }
    TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode10(nMeso);
    return bValid;
}

// @0x141b297e0
void UITradeDialogEx::FUN_141b297e0(int nCode)
{
    if (m_30 == (AScript*)0)
        return;
    if (nCode == 0xe || nCode == 0xd || nCode == 0x11 || nCode == 0x12 || nCode == 0x13)
        SetMesoInput(0);
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc2d80-0x142cc2e70 .text$yd
