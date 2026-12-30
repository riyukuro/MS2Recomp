// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIMarketBillDialog: the purchase bill of the merat market /
// cash shop. See uimarketbilldialog.h.
// MS2-UNIT: ?\uimarketbilldialog.cpp
// MS2-GUESS-LOOKALIKES (CAtlArray::GetAt / operator[] of the bill rows are byte-identical)
// MS2-RANGE: 0x140ea6ee0-0x140eadd70 .text$mn
// MS2-RANGE: 0x1400dbd70-0x1400dc070 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?get@?$MS2Ptr@VTMarketBillDataParam@@@@QEBAPEAVTMarketBillDataParam@@XZ 0x140eac460 ; unique
// MS2-PIN: ?GetMode@UIMarketBillDialog@@QEAAHXZ 0x140eacad0 ; unique
// MS2-PIN: ?FUN_140eacf20@ASBillData@@QEBA_NXZ 0x140eacf20 ; unique
// MS2-PIN: ?IsChecked@ASBillData@@QEBA_NXZ 0x140eacf60 ; unique
// MS2-PIN: ?IsGift@TMeratMarketBillDataParam@@QEBA_NXZ 0x140eacf70 ; unique
// MS2-PIN: ?HasFixedPrice@TMarketBillDataParam@@QEBA_NXZ 0x140eacfc0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIMarketBillDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140eadab0 ; unique
// MS2-PIN: ??$Call@VUIMarketBillDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIMarketBillDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIMarketBillDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140eadaf0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VTMeratMarketBillDataParam@@@@QEBAPEAVTMeratMarketBillDataParam@@XZ 0x140eacc80 ; p5j: byte-identical to 0x140bc0510 (look-alike guess picked ASBillData by name order since merge 47)
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimarketbilldialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "uimarketbilldialog.h"
#include "tmeratmarketbilldataparam.h"
#include "uimessageboxdata.h"
#include "mypc.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/asbilldata.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <algorithm>
#include <vector>

MS2_EMIT_CRT_MEMMOVE_S();

// ---- statics of the market's shared headers (init order: the two sort name tables, skill / stun / the condition map, the
// key controller, then three attribute names) ----

static CString s_strSortTypeNamesBuy[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/paybackmanagerclient.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116d9c0
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/blockformat.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/commonfiles/os.h"
class CItemData;   // C3: MS2Ptr<CItemData>::operator->
static UICommon::CMyPCKeyInputController s_keyInputController;
static CString s_strJobCode = "jobCode";
static CString s_strSortValue = "sortValue";
static CString s_strTabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2

// ---- unit-local views of exe objects ----

// The movie root of the dialog (RTTI .?AVASDialog@@; the type of UIDialog::m_90). Only the "height" accessors and slot 24
// (re-layout) are called here.
class ASDialog : public ASDisplayObject
{
public:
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
    virtual void vfunc_24(bool b);                          // 24 0xc0 re-layout
};

MS2Ptr<CItemData> FUN_14053f870(int nItemId);
int FUN_1418ffba0(MS2Ptr<CItemData> ref);                           // the item is locked

class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager
template <class T> class Unk_BlockPtr; struct Unk_BlockRecord;
void ShowBlockNotice(const Unk_BlockPtr<Unk_BlockRecord>& spBlock, int nAction, unsigned __int64 n);   // C3: the real signature

class Unk_MbUiMgr { public: };
class Unk_MbKeys : public CInputKeyHandler {};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CBuddyManager;
class Unk_MeratButtonHelper* GetPaybackManager();   // C3: was GetPaybackManager

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};


CStringW FUN_1418fe5d0(int nPayType);                  // pay type name
CStringW GetCurrencyName(int nPayType, int nFlag);                // pay type name (flag -1 / 0)
CStringW FUN_1418fec00(int nType, __int64 nValue, bool);         // money text by pay type
CStringW FUN_1418fec00(int nType, __int64 nValue, int, int);
CStringW FUN_1409404f0(__int64 n);
CStringW GetStringCommonByKey(const CStringW& strKey);                 // string table text
CStringW GetStringCommon(int nStringId);
// 0x140931680 is std::pair<int, __int64>::pair<int&, __int64&> (the definer is unit_14092f420)
int FUN_1406a6140();                                            // the pay type of the blueprint rows
bool FUN_140930590(__int64 nId, std::vector<std::pair<int, __int64> >* pOut);
bool FUN_140930750(std::vector<std::pair<int, __int64> >* pIn, std::vector<std::pair<int, __int64> >* pOut);

#ifdef MS2_GMS2
inline bool FUN_140eabae0(const std::pair<int, __int64>* pEntry, CStringW* pstrName, CStringW* pstrAmount);
#endif  // MS2_GMS2

MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStrId, void* pListener, CStringW strExtra);
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void FUN_140d73bc0(int nTable, int nId, void* pListener, CStringW strExtra);    // pop the system message nTable
void ShowMessageBox(CStringW strText, int n, void* pListener, CStringW strExtra);

// ---- the pay type text helpers ----

// One pay type row of a vector of (pay type, amount): the name and the amount text.
// @0x140eabae0
bool FUN_140eabae0(const std::pair<int, __int64>* pEntry, CStringW* pstrName, CStringW* pstrAmount)
{
    int nPayType = pEntry->first;
    __int64 nAmount = pEntry->second;
    *pstrName = FUN_1418fe5d0((int)nPayType);
    *pstrAmount = FormatStringId<CStringW>(0x987, FUN_1409404f0(nAmount));
    return !pstrName->IsEmpty();
}

// The rows of a pay type pool (the pay type 3 entries), one per line.
// @0x140eabc00
bool FUN_140eabc00(CStringW* pstrNames, CStringW* pstrAmounts, __int64 nPoolId)
{
    std::vector<std::pair<int, __int64> > vecRows;
    FUN_140930590(nPoolId, &vecRows);
    size_t nCount = vecRows.size();
    CStringW strNames;
    CStringW strAmounts;
    for (size_t i = 0; i < nCount; ++i)
    {
        const std::pair<int, __int64>* pRow = &vecRows[i];
        CStringW strName;
        CStringW strAmount;
        if (FUN_140eabae0(pRow, &strName, &strAmount))
        {
            if (!strNames.IsEmpty())
                strNames.Append(L"\n");
            strNames.Append(strName);
            if (!strAmounts.IsEmpty())
                strAmounts.Append(L"\n");
            strAmounts.Append(strAmount);
        }
    }
    *pstrNames = strNames;
    *pstrAmounts = strAmounts;
    return true;
}

// The same for a given list of rows (the blueprint pay types).
// @0x140eabdc0
bool FUN_140eabdc0(CStringW* pstrNames, CStringW* pstrAmounts, const std::vector<std::pair<int, __int64> >& vecIn)
{
    std::vector<std::pair<int, __int64> > vecRows;
    FUN_140930750(const_cast<std::vector<std::pair<int, __int64> >*>(&vecIn), &vecRows);
    size_t nCount = vecRows.size();
    CStringW strNames;
    CStringW strAmounts;
    for (size_t i = 0; i < nCount; ++i)
    {
        const std::pair<int, __int64>* pRow = &vecRows[i];
        CStringW strName;
        CStringW strAmount;
        if (FUN_140eabae0(pRow, &strName, &strAmount))
        {
            if (!strNames.IsEmpty())
                strNames.Append(L"\n");
            strNames.Append(strName);
            if (!strAmounts.IsEmpty())
                strAmounts.Append(L"\n");
            strAmounts.Append(strAmount);
        }
    }
    *pstrNames = strNames;
    *pstrAmounts = strAmounts;
    return true;
}

// ---- Delegate call operators (the null check throws) ----

// @0x140eac510
template <>
bool Delegate<bool(MS2Ptr<TMarketBillDataParam>)>::operator()(MS2Ptr<TMarketBillDataParam> a1) const
{
    if (!m_pImpl)
        ThrowInvalidCall<bool>();
    return m_pImpl->vfunc_2(a1);
}

// @0x140eac590 (the generic two-argument operator() has no null check)
template <>
bool Delegate<bool(MS2Ptr<TMarketBillDataParam>, const ATL::CAtlMap<ePayType, __int64>&)>::operator()(
    MS2Ptr<TMarketBillDataParam> a1, const ATL::CAtlMap<ePayType, __int64>& a2) const
{
    if (!m_pImpl)
        ThrowInvalidCall<bool>();
    return m_pImpl->Invoke(a1, a2);
}

// @0x140eac620
template <>
bool Delegate<bool(MS2Ptr<TMarketBillDataParam>, const ATL::CAtlMap<ePayType, __int64>&, const CStringW&, const CStringW&)>::operator()(
    MS2Ptr<TMarketBillDataParam> a1, const ATL::CAtlMap<ePayType, __int64>& a2, const CStringW& a3, const CStringW& a4) const
{
    if (!m_pImpl)
        ThrowInvalidCall<bool>();
    return m_pImpl->vfunc_2(a1, a2, a3, a4);
}

// @0x140eac480
bool Delegate<bool(Scaleform::GFx::Value*, ASData&, MS2Ptr<TMarketBillDataParam>)>::operator()(
    Scaleform::GFx::Value* a1, ASData& a2, MS2Ptr<TMarketBillDataParam> a3) const
{
    if (!m_pImpl)
        ThrowInvalidCall<bool>();
    return m_pImpl->vfunc_2(a1, a2, a3);
}

// ---- TMarketBillDataParam (the members whose definitions sit in this unit) ----

// @0x140eab940
void TMarketBillDataParam::FUN_140eab940(bool b)
{
    m_b2c = ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x45) && b;
}

// @0x140eab9a0
void TMarketBillDataParam::SetFixedPrice(unsigned __int64 n)
{
    m_b2d = true;
    m_n30 = n;
}

// @0x140eab9d0
void TMarketBillDataParam::SetFixedPayback(int n, unsigned __int64 v)
{
    m_n38 = n;
    m_n40 = v;
}

// @0x140eaba00
MS2Ptr<ASBillData> TMarketBillDataParam::GetBill(int nIndex)
{
    if (m_bills.IsEmpty())
        return MS2Ptr<ASBillData>(0);
    int nCount = (int)m_bills.GetCount();
    if (nIndex < 0 || nIndex >= nCount)
        return MS2Ptr<ASBillData>(0);
    return m_bills.GetAt(nIndex);
}

// ---- UIMarketBillDialog ----

// @0x140ea6ee0
UIMarketBillDialog::UIMarketBillDialog()
    : m_nMode(0)
    , m_mapPrice(17, 0.75f, 0.25f, 2.25f, 10)
    , m_mapPayback(17, 0.75f, 0.25f, 2.25f, 10)
#ifndef MS2_GMS2
    , m_mapRandomPayback(17, 0.75f, 0.25f, 2.25f, 10)
#endif  // !MS2_GMS2
    , m_nTotal(0)
    , m_bBlueprint(false)
{
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
}

// @0x140ea7050
UIMarketBillDialog::~UIMarketBillDialog()
{
    m_spParam = 0;
}

// @0x140ea7100
CString UIMarketBillDialog::GetTypeName()
{
    return CString("MarketBillDialog");
}

// @0x140ea7150
void UIMarketBillDialog::vfunc_67()
{
    UIModalDialog::vfunc_67();
    m_nMode = 0;
    m_spParam = 0;
    m_nTotal = 0;
    m_mapPrice.RemoveAll();
    m_mapPayback.RemoveAll();
#ifndef MS2_GMS2
    m_mapRandomPayback.RemoveAll();
#endif  // !MS2_GMS2
    m_bBlueprint = false;
}

// @0x140ea71f0
int UIMarketBillDialog::vfunc_65()
{
    return UIDialog::vfunc_65();
}

// @0x140ea7210
void UIMarketBillDialog::vfunc_26()
{
    UIDialog::vfunc_26();
}

// @0x140ea7230
void UIMarketBillDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    UIObject::vfunc_45(pRetVal, strMethod, pArgs);
}

// @0x140ea7270
int UIMarketBillDialog::vfunc_13()
{
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return 0;
    if (((class Unk_MbKeys*)FUN_14025e7c0())->WasKeyPressed(0xf, 0, 0))
    {
        m_30->Invoke("onTabKey");
        return 1;
    }
    return 0;
}

// @0x140ea7310
void UIMarketBillDialog::OnLoadComplete()
{
    UIModalDialog::OnLoadComplete();
    if (m_spParam == 0)
        vfunc_67();
    SetMode(m_spParam->m_nType);
    InitData();
}

// @0x140ea7390
int UIMarketBillDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("onClickBuy", szMethod) == 0)
    {
        if (GetMode() == 4)
        {
            Cancel();
        }
        else
        {
            {
                Unk_BlockPtr<Unk_BlockRecord> block = reinterpret_cast<CBlockManager*>(GetBlockManager())->FindBlockedAction(0x26);
                if (block.get())
                {
                    ShowBlockNotice(block, 0x26, 0);
                    return 1;
                }
            }
            OnClickBuy(szMethod);
        }
        return 1;
    }
    else if (_stricmp("onClickGiftOk", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnClickGiftOk(szMethod, &data);
        return 1;
    }
    else if (_stricmp("onUpdateTotalPrice", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnUpdateTotalPrice(&data);
        return 1;
    }
    else if (_stricmp("onChangeMode", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeMode(&data);
        return 1;
    }
    return 0;
}

// @0x140ea7630
void UIMarketBillDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    if (!(!(*(const MS2Ptr<AScript>*)(&m_30) == 0) && !(m_spParam == 0)))
        return;
    if (!m_spParam->m_dgTooltip.IsNull())
        m_spParam->m_dgTooltip(pRetVal, *pArgs, m_spParam);
}

// @0x140eacd00
int UIMarketBillDialog::vfunc_48()
{
    return 0x4f17;
}

// @0x140ea7730
void UIMarketBillDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (m_bDirty)
        FUN_140ea7900();
}

// Take a new parameter and its fixed sums.
// @0x140ea7770
void UIMarketBillDialog::SetParam(MS2Ptr<TMarketBillDataParam> spParam)
{
    m_spParam = spParam;
    m_nTotal = 0;
    m_mapPrice.RemoveAll();
#ifndef MS2_GMS2
    m_mapRandomPayback.RemoveAll();
#endif  // !MS2_GMS2
    if ((m_spParam.get() ? true : false) && m_spParam->HasFixedPrice())
    {
        m_mapPrice.SetAt((ePayType&)m_spParam->m_nCurrency, m_spParam->m_n30);
        m_nTotal = m_spParam->m_n30;
        m_mapPayback.SetAt((ePayType&)m_spParam->m_n38, m_spParam->m_n40);
    }
}

// Write the fee / payback texts and grow the movie by the lines they gained.
// @0x140ea7900
void UIMarketBillDialog::FUN_140ea7900()
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return;
    int nMode = GetMode();
    if (nMode == 4 || nMode == 0)
    {
        m_bDirty = false;
        return;
    }
#ifndef MS2_GMS2
    float fGrow = 0.0f;
    MS2Ptr<ASTextField> spFee = m_30->FUN_1409b4620("m_totalFee");
    MS2Ptr<ASTextField> spFeeText = m_30->FUN_1409b4620("m_totalFeeText");
    if (spFee.get() && spFeeText.get())
        fGrow = FillFeeTexts(spFee, spFeeText, m_mapPrice);
    MS2Ptr<ASTextField> spPayback = m_30->FUN_1409b4620("m_totalPayback");
    MS2Ptr<ASTextField> spPaybackText = m_30->FUN_1409b4620("m_totalPaybackText");
    if ((spPayback.get() ? true : false) && (spPaybackText.get() ? true : false))
    {
        bool bAny = false;
        for (POSITION pos = m_mapRandomPayback.GetStartPosition(); pos; m_mapRandomPayback.GetNext(pos))
        {
            if (m_mapRandomPayback.GetValueAt(pos) != 0)
            {
                bAny = true;
                break;
            }
        }
        spPayback->vfunc_4(bAny);
        spPaybackText->vfunc_4(bAny);
        if (bAny)
        {
            float fGrowPayback = FillPaybackTexts(spPayback, spPaybackText, m_mapRandomPayback);
            fGrow = std::max<float>(fGrow, fGrowPayback);
        }
    }
    if ((m_90.get() ? true : false) && fGrow != 0.0f)
    {
        float fHeight = reinterpret_cast<ASDisplayObject*>(m_90.operator->())->GetHeight();
        float fNewHeight = fHeight + fGrow;
        reinterpret_cast<ASDisplayObject*>(m_90.operator->())->SetHeightFloat(fNewHeight);
        m_90->vfunc_24(true);
    }
#else   // MS2_GMS2
    MS2Ptr<ASTextField> spFee = m_30->FUN_1409b4620("m_totalFee");
    MS2Ptr<ASTextField> spFeeText = m_30->FUN_1409b4620("m_totalFeeText");
    if (spFee.get() && spFeeText.get())
    {
        // The fee texts (names and amounts, one pay type per line) are filled here; there is no random payback.
        int nOldHeight = spFee->GetHeightCeil();
        CStringW strNames;
        CStringW strAmounts;
        CStringW strTotals;
        int nLines = 0;
        const CStringW& strLf = L"\n";
        if (m_bBlueprint)
        {
            for (POSITION pos = m_mapPrice.GetStartPosition(); pos; m_mapPrice.GetNext(pos))
            {
                int nPayType = m_mapPrice.GetKeyAt(pos);
                __int64 nValue = m_mapPrice.GetValueAt(pos);
                if (nPayType == 3)
                {
                    CStringW strPoolNames;
                    CStringW strPoolAmounts;
                    int nKey = FUN_1406a6140();
                    std::vector<std::pair<int, __int64> > vecRows;
                    vecRows.push_back(std::pair<int, __int64>(nKey, nValue));
                    FUN_140eabdc0(&strPoolNames, &strPoolAmounts, vecRows);
                    strNames.Append(strPoolNames);
                    strAmounts.Append(strPoolAmounts);
                }
                else
                {
                    if (!strNames.IsEmpty())
                        strNames.Append(strLf);
                    strNames.Append(GetCurrencyName(nPayType, -1));
                    if (!strAmounts.IsEmpty())
                        strAmounts.Append(strLf);
                    strAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
                }
                if (!strTotals.IsEmpty())
                    strTotals.Append(strLf);
                strTotals.Append(FUN_1418fec00(nPayType, nValue, 0));
                ++nLines;
            }
        }
        else
        {
            for (POSITION pos = m_mapPrice.GetStartPosition(); pos; m_mapPrice.GetNext(pos))
            {
                int nPayType = m_mapPrice.GetKeyAt(pos);
                __int64 nValue = m_mapPrice.GetValueAt(pos);
                if (nPayType == 3)
                {
                    CStringW strPoolNames;
                    CStringW strPoolAmounts;
                    FUN_140eabc00(&strPoolNames, &strPoolAmounts, nValue);
                    strNames.Append(strPoolNames);
                    strAmounts.Append(strPoolAmounts);
                }
                else
                {
                    if (!strNames.IsEmpty())
                        strNames.Append(strLf);
                    strNames.Append(GetCurrencyName(nPayType, -1));
                    if (!strAmounts.IsEmpty())
                        strAmounts.Append(strLf);
                    strAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
                }
                if (!strTotals.IsEmpty())
                    strTotals.Append(strLf);
                strTotals.Append(FUN_1418fec00(nPayType, nValue, 0));
                ++nLines;
            }
        }
        if (strTotals.IsEmpty())
        {
            int nCurrency = m_spParam.get() ? m_spParam->m_nCurrency : 1;
            strNames.Append(GetCurrencyName(nCurrency, -1));
            strAmounts.Append(FUN_1418fec00(nCurrency, 0, 0));
            strTotals = FUN_1418fec00(nCurrency, 0, 0);
            ++nLines;
        }
        CStringW strNameText = FormatStringId<CStringW>(0x9b8, strNames);
        CStringW strAmountText = FormatStringId<CStringW, CStringW>(0x9b9, strAmounts, strTotals);
        if (nLines > 1)
        {
            int nExtra = nLines - 1;
            for (int i = 0; i < nExtra; ++i)
                strNameText.Append(strLf);
        }
        CStringW strGiveNames;
        CStringW strGiveAmounts;
        if (!m_mapPayback.IsEmpty())
        {
            CStringW strUnused;
            for (POSITION pos = m_mapPayback.GetStartPosition(); pos; m_mapPayback.GetNext(pos))
            {
                int nPayType = m_mapPayback.GetKeyAt(pos);
                __int64 nValue = m_mapPayback.GetValueAt(pos);
                if (nValue <= 0)
                    continue;
                if (!strGiveNames.IsEmpty())
                    strGiveNames.Append(strLf);
                strGiveNames.Append(GetCurrencyName(nPayType, -1));
                if (!strGiveAmounts.IsEmpty())
                    strGiveAmounts.Append(strLf);
                strGiveAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
            }
            if (!strGiveAmounts.IsEmpty())
            {
                strNameText.Append(strLf);
                strAmountText.Append(strLf);
                strNameText.Append(FUN_14028dfa0<CStringW>(L"s_bill_givename_total", strGiveNames));
                strAmountText.Append(FUN_14028dfa0<CStringW>(L"s_bill_givepoint_total", strGiveAmounts));
            }
        }
        spFeeText->SetTextHTMLW(strNameText);
        spFee->SetTextHTMLW(strAmountText);
        spFeeText->SetXFloat(spFee->GetX());
        int nGrow = spFee->GetHeightCeil() - nOldHeight;
        if (m_90.get() && nGrow != 0)
        {
            float fHeight = reinterpret_cast<ASDisplayObject*>(m_90.operator->())->GetHeight();
            reinterpret_cast<ASDisplayObject*>(m_90.operator->())->SetHeightFloat(fHeight + (float)nGrow);
            m_90->vfunc_24(true);
        }
    }
#endif  // !MS2_GMS2
    m_bDirty = false;
}

#ifndef MS2_GMS2
// Fill the fee texts (names and amounts, one pay type per line); the height they gained.
// @0x140ea7e70
float UIMarketBillDialog::FillFeeTexts(MS2Ptr<ASTextField> spFee, MS2Ptr<ASTextField> spFeeText, const PaymentMap& mapPay)
{
    int nOldHeight = spFee->GetHeightCeil();
    CStringW strNames;
    CStringW strAmounts;
    CStringW strTotals;
    int nLines = 0;
    const CStringW& strLf = L"\n";
    if (m_bBlueprint)
    {
        for (POSITION pos = mapPay.GetStartPosition(); pos; mapPay.GetNext(pos))
        {
            int nPayType = mapPay.GetKeyAt(pos);
            __int64 nValue = mapPay.GetValueAt(pos);
            if (nPayType == 3)
            {
                CStringW strPoolNames;
                CStringW strPoolAmounts;
                int nKey = FUN_1406a6140();
                std::vector<std::pair<int, __int64> > vecRows;
                vecRows.push_back(std::pair<int, __int64>(nKey, nValue));
                FUN_140eabdc0(&strPoolNames, &strPoolAmounts, vecRows);
                strNames.Append(strPoolNames);
                strAmounts.Append(strPoolAmounts);
            }
            else
            {
                if (!strNames.IsEmpty())
                    strNames.Append(strLf);
                strNames.Append(GetCurrencyName(nPayType, -1));
                if (!strAmounts.IsEmpty())
                    strAmounts.Append(strLf);
                strAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
            }
            if (!strTotals.IsEmpty())
                strTotals.Append(strLf);
            strTotals.Append(FUN_1418fec00(nPayType, nValue, 0));
            ++nLines;
        }
    }
    else
    {
        for (POSITION pos = mapPay.GetStartPosition(); pos; mapPay.GetNext(pos))
        {
            int nPayType = mapPay.GetKeyAt(pos);
            __int64 nValue = mapPay.GetValueAt(pos);
            if (nPayType == 3)
            {
                CStringW strPoolNames;
                CStringW strPoolAmounts;
                FUN_140eabc00(&strPoolNames, &strPoolAmounts, nValue);
                strNames.Append(strPoolNames);
                strAmounts.Append(strPoolAmounts);
            }
            else
            {
                if (!strNames.IsEmpty())
                    strNames.Append(strLf);
                strNames.Append(GetCurrencyName(nPayType, -1));
                if (!strAmounts.IsEmpty())
                    strAmounts.Append(strLf);
                strAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
            }
            if (!strTotals.IsEmpty())
                strTotals.Append(strLf);
            strTotals.Append(FUN_1418fec00(nPayType, nValue, 0));
            ++nLines;
        }
    }
    if (strTotals.IsEmpty())
    {
        int nCurrency = m_spParam.get() ? m_spParam->m_nCurrency : 1;
        strNames.Append(GetCurrencyName(nCurrency, -1));
        strAmounts.Append(FUN_1418fec00(nCurrency, 0, 0));
        strTotals = FUN_1418fec00(nCurrency, 0, 0);
        ++nLines;
    }
    CStringW strNameText = FormatStringId<CStringW>(0x998, strNames);
    CStringW strAmountText = FormatStringId<CStringW, CStringW>(0x999, strAmounts, strTotals);
    if (nLines > 1)
    {
        int nExtra = nLines - 1;
        for (int i = 0; i < nExtra; ++i)
            strNameText.Append(strLf);
    }
    CStringW strGiveNames;
    CStringW strGiveAmounts;
    if (!m_mapPayback.IsEmpty())
    {
        CStringW strUnused;
        for (POSITION pos = m_mapPayback.GetStartPosition(); pos; m_mapPayback.GetNext(pos))
        {
            int nPayType = m_mapPayback.GetKeyAt(pos);
            __int64 nValue = m_mapPayback.GetValueAt(pos);
            if (nValue <= 0)
                continue;
            if (!strGiveNames.IsEmpty())
                strGiveNames.Append(strLf);
            strGiveNames.Append(GetCurrencyName(nPayType, -1));
            if (!strGiveAmounts.IsEmpty())
                strGiveAmounts.Append(strLf);
            strGiveAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
        }
        if (!strGiveAmounts.IsEmpty())
        {
            strNameText.Append(strLf);
            strAmountText.Append(strLf);
            strNameText.Append(FUN_14028dfa0<CStringW>(L"s_bill_givename_total", strGiveNames));
            strAmountText.Append(FUN_14028dfa0<CStringW>(L"s_bill_givepoint_total", strGiveAmounts));
        }
    }
    spFeeText->SetTextHTMLW(strNameText);
    spFee->SetTextHTMLW(strAmountText);
    spFeeText->SetXFloat(spFee->GetX());
    int nNewHeight = spFee->GetHeightCeil();
    int nDiff = nNewHeight - nOldHeight;
    return (float)nDiff;
}

// The same for the random payback (one line per pay type).
// @0x140ea8ab0
float UIMarketBillDialog::FillPaybackTexts(MS2Ptr<ASTextField> spPayback, MS2Ptr<ASTextField> spPaybackText, const PaymentMap& mapPay)
{
    int nOldHeight = spPayback->GetHeightCeil();
    CStringW strNames;
    CStringW strAmounts;
    int nIndex = 0;
    const CStringW& strLf = L"\n";
    for (POSITION pos = mapPay.GetStartPosition(); pos; mapPay.GetNext(pos))
    {
        int nPayType = mapPay.GetKeyAt(pos);
        __int64 nValue = mapPay.GetValueAt(pos);
        if (!strNames.IsEmpty())
            strNames.Append(strLf);
        strNames.Append(FUN_14028dfa0<CStringW>(L"s_meratmarket_random_payback", GetCurrencyName(nPayType, 0)));
        if (!strAmounts.IsEmpty())
            strAmounts.Append(strLf);
        strAmounts.Append(FUN_1418fec00(nPayType, nValue, 0));
        nIndex++;
    }
    spPaybackText->SetTextHTMLW(strNames);
    spPayback->SetTextHTMLW(strAmounts);
    int nNewHeight = spPayback->GetHeightCeil();
    int nDiff = nNewHeight - nOldHeight;
    return (float)nDiff;
}
#endif  // !MS2_GMS2

// A copy of the parameter.
// @0x140ea8da0
MS2Ptr<TMarketBillDataParam> UIMarketBillDialog::GetParam()
{
    return m_spParam;
}

// "initData": hand the bill rows and the texts to the movie.
// @0x140ea8df0
void UIMarketBillDialog::InitData()
{
    int nMode = GetMode();
    ASObj objData(2);
    ASDataProvider rows(2);
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = m_spParam->m_bills;
    if (nMode == 4)
    {
        for (size_t i = 0; i < bills.GetCount(); ++i)
        {
            MS2Ptr<ASBillData> spBill = bills[i];
            if (spBill == 0)
                continue;
            rows.PushValue(Scaleform::GFx::Value(spBill->GetValue()));
        }
        objData.FUN_1409c0e60("noticeKey", L"$s_marketbill_notice_meratmarket_basket");
    }
    else
    {
        unsigned nCount = 0;
        for (size_t i = 0; i < bills.GetCount(); ++i)
        {
            MS2Ptr<ASBillData> spBill = bills[i];
            if (spBill == 0)
                continue;
            rows.PushValue(Scaleform::GFx::Value(spBill->GetValue()));
            int nPayType = spBill->vfunc_4();
            AddPrice(nPayType, spBill->vfunc_2());
#ifndef MS2_GMS2
            AddRandomPayback(nPayType, spBill->vfunc_9());
#endif  // !MS2_GMS2
            int nPaybackType = spBill->vfunc_8();
            AddPayback(nPaybackType, spBill->vfunc_6());
            if (nPayType == 3)
            {
                int nItemId = spBill->vfunc_1();
                MS2Ptr<CItemData> ref = FUN_14053f870(nItemId);
                if (ref.get() ? true : false)
                {
                    if ((ref.operator->())->IsScoreItem())
                        m_bBlueprint = true;
                }
            }
            if (!spBill->FUN_140eacf20())
                ++nCount;
        }
        CStringW strTotal = BlockFormat<unsigned>(0xa40, nCount);
        objData.SetWStringMember /*GMS2 objData.PutWString*/("totalText", strTotal);
        CStringW strNotice;
        CStringW strNoticeGift;
        if (m_spParam->m_nDialogId != 0)
        {
            int nDialogId = m_spParam->m_nDialogId;
            if (nDialogId == 0x4ec1)
            {
                bool bGift = false;
                if (MS2Ptr<TMeratMarketBillDataParam> spMerat = dynamic_cast<TMeratMarketBillDataParam*>(m_spParam.get()))
                    bGift = spMerat->IsGift();
                strNotice = bGift ? "$s_marketbill_notice_meratmarket" : "$s_marketbill_notice_meratmarket_only_premium";
                strNoticeGift = strNotice;
            }
            else if (nDialogId == 0x4ebc)
            {
                strNotice = "$s_marketbill_notice_cashshop";
                strNoticeGift = "$s_marketbill_notice_cashshop_gift";
            }
        }
        objData.SetWStringMember /*GMS2 objData.PutWString*/("noticeKey", strNotice);
        objData.SetWStringMember /*GMS2 objData.PutWString*/("noticeGiftKey", strNoticeGift);
        objData.SetBoolMember /*GMS2 objData.PutBool*/("gift", m_spParam->m_b2c);
        ((class PaybackManagerClient*)GetPaybackManager())->FUN_140a8b490(m_spParam);
        if (!m_spParam->m_str70.IsEmpty())
            objData.SetWStringMember("additionalInfoDescText", m_spParam->m_str70);
    }
    objData.FUN_1409adbe0 /*GMS2 objData.PutValue*/("dp", Scaleform::GFx::Value(rows.GetValue()));
    objData.SetStringMember /*GMS2 objData.PutString*/("mode", GetModeName(m_spParam->m_nType));
    m_30->Invoke("initData", Scaleform::GFx::Value(objData.GetValue()));
    FUN_140ea7900();
}

// The amount as text.
// @0x140ea9710
CStringW UIMarketBillDialog::FUN_140ea9710(int nPayType, __int64 nAmount)
{
    return FUN_1418fec00(nPayType, nAmount, 0);
}

// Add to the price of a pay type (and the total).
// @0x140ea9770
void UIMarketBillDialog::AddPrice(int nPayType, __int64 nAmount)
{
    if (m_spParam.get() ? true : false)
    {
        if (m_spParam->HasFixedPrice())
            return;
    }
    __int64 nCurrent = 0;
    m_mapPrice.Lookup(reinterpret_cast<const ePayType&>(nPayType), nCurrent);
    nCurrent += nAmount;
    nCurrent = nCurrent > 0 ? nCurrent : 0;
    m_mapPrice.SetAt(reinterpret_cast<const ePayType&>(nPayType), nCurrent);
    m_nTotal += nAmount;
}

#ifndef MS2_GMS2
// Add to the random payback of a pay type.
// @0x140ea9880
void UIMarketBillDialog::AddRandomPayback(int nPayType, __int64 nAmount)
{
    if (m_spParam.get() ? true : false)
    {
        if (m_spParam->HasFixedPrice())
            return;
    }
    __int64 nCurrent = 0;
    m_mapRandomPayback.Lookup(reinterpret_cast<const ePayType&>(nPayType), nCurrent);
    nCurrent += nAmount;
    nCurrent = nCurrent > 0 ? nCurrent : 0;
    m_mapRandomPayback.SetAt(reinterpret_cast<const ePayType&>(nPayType), nCurrent);
}
#endif  // !MS2_GMS2

// Add to the payback of a pay type.
// @0x140ea9970
void UIMarketBillDialog::AddPayback(int nPayType, __int64 nAmount)
{
    if (m_spParam.get() ? true : false)
    {
        if (m_spParam->HasFixedPrice())
            return;
    }
    if (nPayType == 0x11)
        return;
    __int64 nCurrent = 0;
    m_mapPayback.Lookup(reinterpret_cast<const ePayType&>(nPayType), nCurrent);
    nCurrent += nAmount;
    nCurrent = nCurrent > 0 ? nCurrent : 0;
    m_mapPayback.SetAt(reinterpret_cast<const ePayType&>(nPayType), nCurrent);
}

// A row is a UGC map package.
// @0x140ea9a70
bool UIMarketBillDialog::HasUgcMapPackage()
{
    if (m_spParam == 0 || m_spParam->m_bills.IsEmpty())
        return false;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = m_spParam->m_bills;
    size_t nCount = bills.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        MS2Ptr<ASBillData> spBill = bills.GetAt(i);
        if (spBill == 0)
            continue;
        int nItemId = spBill->vfunc_1();
        if (nItemId == 0)
            continue;
        MS2Ptr<CItemData> ref = FUN_14053f870(nItemId);
        if (ref.get() && operator==((ref.operator->())->function.name, L"UGCMapPackage"))
            return true;
    }
    return false;
}

// A row is an item of the type.
// @0x140ea9c30
bool UIMarketBillDialog::HasItemType(const int& nItemType)
{
    if (m_spParam == 0 || m_spParam->m_bills.IsEmpty())
        return false;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = m_spParam->m_bills;
    size_t nCount = bills.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        MS2Ptr<ASBillData> spBill = bills.GetAt(i);
        if (spBill == 0)
            continue;
        int nItemId = spBill->vfunc_1();
        if (nItemId == 0)
            continue;
        MS2Ptr<CItemData> ref = FUN_14053f870(nItemId);
        if (ref.get())
        {
#ifndef MS2_GMS2
            if ((ref.operator->())->GetType() == nItemType)
#else   // MS2_GMS2
            int nType = nItemType;
            if ((ref.operator->())->GetType() == nType)
#endif  // !MS2_GMS2
                return true;
        }
    }
    return false;
}

// A row is a locked item.
// @0x140ea9df0
bool UIMarketBillDialog::FUN_140ea9df0()
{
    if (m_spParam == 0 || m_spParam->m_bills.IsEmpty())
        return false;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = m_spParam->m_bills;
    size_t nCount = bills.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        MS2Ptr<ASBillData> spBill = bills.GetAt(i);
        if (spBill == 0)
            continue;
        int nItemId = spBill->vfunc_1();
        if (nItemId == 0)
            continue;
        MS2Ptr<CItemData> ref = FUN_14053f870(nItemId);
        if (ref.get() && FUN_1418ffba0(ref))
            return true;
    }
    return false;
}

// "onClickBuy" in the basket mode.
// @0x140ea9fc0
void UIMarketBillDialog::Cancel()
{
    if (m_spParam == 0)
        return;
    if (!m_spParam->m_dgCancel.IsNull())
        m_spParam->m_dgCancel(m_spParam);
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)vfunc_48());
}

// "onClickBuy".
// @0x140eaa0b0
void UIMarketBillDialog::OnClickBuy(const char* szMethod)
{
    if (m_spParam == 0)
        return;
    bool bClose = true;
    if (!FUN_140eaad30(&bClose))
    {
        if (!m_spParam->m_dgBuy.IsNull())
            m_spParam->m_dgBuy(m_spParam, m_mapPrice);
    }
    if (bClose)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)vfunc_48());
}

// "onClickGiftOk".
// @0x140eaa1e0
void UIMarketBillDialog::OnClickGiftOk(const char* szMethod, ASData* pData)
{
    if (m_spParam == 0)
        return;
    CStringW strName = pData->FUN_1422b8f40();
    if (strName.GetLength() == 0)
    {
        FUN_140d73bc0(0xa6d, 0, 0, L"");
        return;
    }
    MyPC* pPlayer = static_cast<MyPC*>(((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer)
    {
        bool bSelf = strName.CompareNoCase(pPlayer->vfunc_77()) == 0;
        if (bSelf)
        {
            FUN_140d73bc0(0xa6e, 0, 0, L"");
            return;
        }
        if (m_spParam->m_nDialogId != 0x4ebc)
        {
            if (TSingleton<CBuddyManager>::GetInstance()->FUN_140ae5240(strName) == 1)
            {
                ShowMessageBox(GetStringCommonByKey(L"s_cashshop_err_fail_gift_block"), 0, 0, L"");
                return;
            }
        }
    }
    CStringW strMessage = pData->FUN_1422b8f40();
    bool bClose = true;
    if (!FUN_140eab330(&bClose, strName, strMessage))
    {
        if (!m_spParam->m_dgGift.IsNull())
            m_spParam->m_dgGift(m_spParam, m_mapPrice, strName, strMessage);
    }
    if (bClose)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)vfunc_48());
}

// "onUpdateTotalPrice": a bill row changed its numbers.
// @0x140eaa5e0
void UIMarketBillDialog::OnUpdateTotalPrice(ASData* pData)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) || m_spParam == 0)
        return;
    Scaleform::GFx::Value value = pData->PopValue();
    int nIndex = pData->PopUInt();
    if (nIndex < 0)
        return;
    ASBillData bill(value, 2);
    MS2Ptr<ASBillData> spBill = m_spParam->GetBill(nIndex);
    if (spBill == 0)
        return;
    int nPayType = spBill->vfunc_4();
    __int64 nPrice = spBill->vfunc_2();
    nPrice -= spBill->vfunc_3();
    AddPrice(nPayType, nPrice);
    int nPaybackType = spBill->vfunc_8();
    __int64 nPayback = spBill->vfunc_6();
    nPayback -= spBill->vfunc_7();
    AddPayback(nPaybackType, nPayback);
    m_bDirty = true;
}

// "onChangeMode".
// @0x140eaa860
void UIMarketBillDialog::OnChangeMode(ASData* pData)
{
    bool bOn = pData->PopBool();
    if (bOn)
    {
        SetMode(2);
        RebuildSums();
    }
    else
    {
        SetMode(1);
        RebuildSums();
    }
}

// Rebuild the sums from the rows.
// @0x140eaa8d0
void UIMarketBillDialog::RebuildSums()
{
    MS2Ptr<TMarketBillDataParam> spParam = m_spParam;
    if (spParam == 0)
        return;
    if ((__int64)m_spParam->m_n30 > 0)
        return;
    m_nTotal = 0;
    m_mapPrice.RemoveAll();
    m_mapPayback.RemoveAll();
#ifndef MS2_GMS2
    m_mapRandomPayback.RemoveAll();
#endif  // !MS2_GMS2
    bool bOnlyChecked = GetMode() == 2;
    ATL::CAtlArray<MS2Ptr<ASBillData> >& bills = spParam->m_bills;
    if (!bills.IsEmpty())
    {
        size_t nCount = bills.GetCount();
        for (size_t i = 0; i < nCount; ++i)
        {
            MS2Ptr<ASBillData> spBill = bills.GetAt(i);
            if (spBill == 0)
                continue;
            if (bOnlyChecked && !spBill->IsChecked())
                continue;
            AddPrice(spBill->vfunc_4(), spBill->vfunc_2());
            AddPayback(spBill->vfunc_8(), spBill->vfunc_6());
#ifndef MS2_GMS2
            AddRandomPayback(spBill->vfunc_8(), spBill->vfunc_9());
#endif  // !MS2_GMS2
        }
    }
    m_bDirty = true;
}

// @0x140eaac30
void UIMarketBillDialog::SetMode(int nMode)
{
    m_nMode = nMode;
}

// The mode as the movie names it.
// @0x140eaac50
CString UIMarketBillDialog::GetModeName(int nMode)
{
    switch (nMode)
    {
    case 1:
        return CString("buyGift");
    case 3:
        return CString("buy");
    case 4:
        return CString("basket");
    }
    return CString("");
}

// Ask before the buy (blueprint / UGC warnings). True when a box was opened.
// @0x140eaad30
bool UIMarketBillDialog::FUN_140eaad30(bool* pbClose)
{
    *pbClose = true;
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xec))
    {
        int nBlueprint = 0x16;
        if (HasItemType(nBlueprint))
        {
            ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMarketBillDialog::FUN_140eab6b0), GetStringCommonByKey(L"s_meratmarket_buy_notice_blueprint"));
            *pbClose = false;
            return true;
        }
    }
    MyPC* pPlayer = static_cast<MyPC*>(((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (!pPlayer)
        return false;
    if (pPlayer->HasNoHome() != 0)
    {
        if (HasUgcMapPackage())
            {
                MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x1f, 0x6eb, 0, L"");
                if (spBox.get())
                {
                    spBox->SetButtonPreset(2);
                    spBox->SetCheckbox0(GetStringCommon(0x9d1), 0);
                    spBox->SetAgreement(false);
                    spBox->SetSize(0x1c0, 400);
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMarketBillDialog::FUN_140eab6b0));
                    FUN_140d73c60(spBox);
                    return true;
                }
            }
    }
    else
    {
        if (FUN_140ea9df0())
            {
                MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x1f, 0x6ec, 0, L"");
                if (spBox.get())
                {
                    spBox->SetButtonPreset(2);
                    spBox->SetCheckbox0(GetStringCommon(0x9d1), 0);
                    spBox->SetAgreement(false);
                    spBox->SetSize(0x1c0, 400);
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMarketBillDialog::FUN_140eab6b0));
                    FUN_140d73c60(spBox);
                    return true;
                }
            }
    }
    return false;
}

// Ask before the gift. True when the question box was opened.
// @0x140eab330
bool UIMarketBillDialog::FUN_140eab330(bool* pbClose, const CStringW& strName, const CStringW& strMessage)
{
    CStringW strText;
    int nBlueprint = 0x16;
    if (HasItemType(nBlueprint) && ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xec))
        strText = FUN_14028dfa0<CStringW>(L"s_meratmarket_gift_ask_confirm_blueprint", strName);
    else if (m_spParam->m_nDialogId == 0x4ec1)
        strText = FUN_14028dfa0<CStringW>(L"s_meratmarket_gift_ask_confirm", strName);
    if (!strText.IsEmpty())
    {
        MS2Ptr<CMsgBoxData> spBox = ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMarketBillDialog::FUN_140eab7b0), strText);
        if (spBox.get())
        {
            spBox->AddStringArg(strName);
            spBox->AddStringArg(strMessage);
        }
        *pbClose = false;
        return true;
    }
    return false;
}

// The answer of the buy warning.
// @0x140eab6b0
bool UIMarketBillDialog::FUN_140eab6b0(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0 && (m_spParam.get() ? true : false))
    {
        if (!m_spParam->m_dgBuy.IsNull())
            m_spParam->m_dgBuy(m_spParam, m_mapPrice);
    }
    return true;
}

// The answer of the gift question.
// @0x140eab7b0
bool UIMarketBillDialog::FUN_140eab7b0(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        CStringW strName;
        CStringW strMessage;
        box.FUN_140b76a70(0, strName);
        box.FUN_140b76a70(1, strMessage);
        if (m_spParam.get() ? true : false)
        {
            if (!m_spParam->m_dgGift.IsNull())
                m_spParam->m_dgGift(m_spParam, m_mapPrice, strName, strMessage);
        }
    }
    return true;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca8080-0x142ca81c0 .text$yd
