// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Merat market register dialog. See uimeratmarketregisterdialog.h.
// MS2-UNIT: client\ms2\uimeratmarketregisterdialog.cpp
// MS2-RANGE: 0x1400eed20-0x1400ef050 .text$di
// MS2-RANGE: 0x141317690-0x14131d910 .text$mn
// MS2-RANGE: 0x142cafbd0-0x142cafd30 .text$yd
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIMeratMarketRegisterDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x14131d2b0
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??_GUIMeratMarketRegisterDialog@@UEAAPEAXI@Z 0x14131d2f0 ; unique
// MS2-PIN: ??_GUgcAddProduct@CMeratMarketPacket@@UEAAPEAXI@Z 0x14131d330 ; prop
// MS2-PIN: ??_GUgcAddProductBase@CMeratMarketPacket@@UEAAPEAXI@Z 0x14131d370 ; unique
// MS2-PIN: ??_GUgcResaleProduct@CMeratMarketPacket@@UEAAPEAXI@Z 0x14131d3b0 ; prop
// MS2-PIN: ?Append@?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAA_KAEBV12@@Z 0x14131d3f0 ; unique
// MS2-PIN: ?vfunc_48@UIMeratMarketRegisterDialog@@UEAAHXZ 0x14131d490 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@_JV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAAPEAVCPair@12@_J@Z 0x14131d4a0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIMeratMarketRegisterDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x14131d710 ; unique
// MS2-PIN: ??$Call@VUIMeratMarketRegisterDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIMeratMarketRegisterDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIMeratMarketRegisterDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x14131d750 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimeratmarketregisterdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uimeratmarketregisterdialog.h"
#include "inventory.h"
#include "warehouseitem.h"
#include "ms2/gfxui/dragslot.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmeratmarketpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cmeratmarketman.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116d9c0
#include "ms2/ms2format.h"   // C3: fmt for BlockFormat<int>
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/client/ms2/ugcmapitem.h"
#include "ms2/placeholder/cugcgetcosttable.h"

// ---- header statics (the shared list of the merat market units) ----
#ifndef MS2_HOOK_DLL
static CString s_marketSort[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill = "skill";
static CString s_stun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyController;
static CString s_jobCode = "jobCode";
static CString s_sortValue = "sortValue";
static CString s_tabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2
#endif
static CString s_marketItemChoice = "Market_ItemChoice";

// ---- unit-local declarations (names describe uses, not original class names) ----

class PCBase;
class CMeratMarketMan;
class CUgcItemLook;

// The text input children (m_inputTag1..3).
template <> MS2Ptr<ASTextInput> UISwfEntity::GetChild<ASTextInput>(const CString& strName);   // 0x140e35bd0, owned by uiinventorydialog

// The product registry singleton (a record of the market, found by key / by the offered item's uid).
class Unk_MrdMarket : public CMeratMarketMan
{
};
class Unk_SingletonObj* GetMeratMarketMan();   // C3: was GetMeratMarketMan

// The constants singleton: the register-fee block.
struct Unk_MrdConfig { void* m_p; };
struct Unk_MrdValueInt { void* m_p; };
struct Unk_MrdValueI64 { void* m_p; };
struct Unk_MrdValueMoney { void* m_p; };
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants()); C3: was Unk_MrdConfig* FUN_1401d3200()
int FUN_14025a620(class Unk_ConstVal*);   // C3: was FUN_14025a620
__int64 FUN_1406a6d50(Common::Constants::Value<int>& value);   // the limit

// The owner of the items (account and character ids of the player; 0x20 bytes).
struct Unk_BillOwner
{
#ifndef MS2_GMS2
    Unk_BillOwner();
#endif  // !MS2_GMS2
    __int64 m_nAccount;
    unsigned m_nType;
    void* m_pCharacter;                                 // the own character id (stored as a pointer-size value)
    __int64 m_n18;
};
MS2_CHECK_SIZE(Unk_BillOwner, 0x20);
extern __int64 DAT_143ab2820;
extern unsigned DAT_143ab2830;
extern __int64 DAT_143ab2838;
extern int DAT_143ab2834;

// The equip list of the player.
class Unk_MrdPlayer
{
};
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
    static class WorldService* GetInstance();
};

class Unk_140166410* FUN_140166410();   // the CFeatureManager instance (0x140166410, the definer's signature)

// The inventories (globals).
extern Unk_Inventory g_143ab2a90;
extern Unk_CubeStock DAT_143ab2e50;

MS2Ptr<CItemData> FUN_14053f870(int nItemId);
bool FUN_140633d50(MS2Ptr<CItem> spItem);           // the item can be traded
struct Unk_MeratItemOwner; bool FUN_1406a5a50(MS2Ptr<CItem> spItem, const Unk_MeratItemOwner* pOwner);   // meratmarketbasketinfo.cpp
void GetSellPriceRange(MS2Ptr<CItemData> spItem, __int64* pMin, __int64* pMax);
__int64 GetMarketRegisterFee(int nItemId);
__int64 FUN_141b71960(const char* sz);
MS2Ptr<CItem> CreateProductItem(CMeratMarketProduct* pProduct);   // the item a product shows
int FUN_140ebc4a0();
int SetProductTooltip(ASTooltip* pTip, MS2Ptr<CItem> spItem, MS2Ptr<CMeratMarketProduct> spProduct, bool bMyShop, bool bFlag);

// UI helpers.
bool FUN_1418ffe80(unsigned int, unsigned int);   // C3: was FUN_1418ffe80
void FUN_1418ffec0(unsigned int*, unsigned int);   // C3: was FUN_1418ffec0
void ClearFlags(unsigned int*, unsigned int);   // C3: was FUN_1418ffef0
bool FUN_1418ff110(int nType, __int64 nValue, bool b);          // the player can pay
CStringW FUN_1418fec00(int nType, __int64 nValue, bool b);       // money text by pay type
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nStringId);
#include "ms2/placeholder/blockformat.h"   // BlockFormat<...> over FUN_14028dee0 (commonutil.cpp)
//
template <class A> CStringW FormatStringId(int nId, const A& a);
CStringW FUN_1409404f0(__int64 nValue);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
CStringW FUN_14016a730(const char* sz, int n);
void ShowMessageBox(CStringW strText, int nType, void* p, CStringW strTag);
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW strTag);
class CMsgBoxData : public CPtred
{
};
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
MS2Ptr<CMsgBoxData> ShowTermsMessageBoxWithCallback(int nType, const CStringW& strTitle, const CStringW& strBody, Delegate<bool(int, const CMsgBoxData&)> cb);
int PlaySystemSound(const CString& strName, const CString& strValue);
void DestroyItemSlotBag(const CString& str);
void CreateItemSlotBag(const CString& strOut, int nSlots, void* pItems, MS2Ptr<CItem> (*pfnGet)(void*, int), int a, int b);
MS2Ptr<CItem> GetItemFromArray(void* pItems, int nIndex);
int GetLanguage();
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void SetString(Scaleform::GFx::Value* pValue, const char* sz);
class Unk_MrdUiMgr { public: };
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0

// The "fee changed" notice answer / purchase block notice.
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager
template <class T> class Unk_BlockPtr; struct Unk_BlockRecord;
void ShowBlockNotice(const Unk_BlockPtr<Unk_BlockRecord>& spBlock, int nAction, unsigned __int64 n);   // C3: the real signature

// The text filter (bad words).

// The key state.
class Unk_MrdKeys : public CInputKeyHandler {};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// Dialog manager: the top dialog of a layer.
UISwfEntityManager* GetUISwfEntityManager();

// The royalty list (charge info) and the singleton that fills it.
class Unk_McPayback* GetUgcGetCostTable();   // C3: was GetUgcGetCostTable
CStringW FUN_140ebd9d0(bool a, __int64 b);

// The slot bag of the movie.
class ItemSlotBag;
ItemSlotBag* GetItemSlotBag(NotifyContext::BindData* pBind);
class ItemInfoSlot* CastToItemInfoSlot(NotifyContext::BindData* pBind);   // the slot as an ItemInfoSlot (TypeCast), else 0

// Items of the dialog as the base UI knows them.
class Unk_MrdEquipOut { public: };

// Constant blocks of the config singleton (offsets proven by the callers below).
#define MrdFeeValue() (((Unk_MrdValueI64*)((char*)GetClientConstants() + 0x4710 /*GMS2 0x4dc8*/)))
#define MrdSaleDayValue() (((Unk_MrdValueInt*)((char*)GetClientConstants() + 0x4770 /*GMS2 0x4e28*/)))
#define MrdMinPriceValue() (((Unk_MrdValueMoney*)((char*)GetClientConstants() + 0x4608 /*GMS2 0x4cc0*/)))
#define MrdMaxPriceValue() (((Unk_MrdValueMoney*)((char*)GetClientConstants() + 0x4660 /*GMS2 0x4d18*/)))
#define MrdTagLimitValue() (((Unk_MrdValueInt*)((char*)GetClientConstants() + 0x9f70 /*GMS2 0xa808*/)))

// The "initData" call: key, a flag and the two AS objects.
// @0x14131cc10
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, bool a2, Scaleform::GFx::Value a3, Scaleform::GFx::Value a4)
{
    ASArgList args;
    args.resize(4);
    SetString(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetValue(&args[2], a3);
    SetValue(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// ---- UIMeratMarketRegisterDialog ----

// @0x141317690
UIMeratMarketRegisterDialog::UIMeratMarketRegisterDialog()
    : m_nMode(0), m_nAlreadyIndex(-1), m_keyResale(0, 0), m_bOnlyEnabled(false), m_spRequest(0), m_nFlags(0), m_nFee(0)
{
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
}

// @0x1413177f0
UIMeratMarketRegisterDialog::~UIMeratMarketRegisterDialog()
{
    m_spRequest = 0;
    m_items.RemoveAll();
    m_mapUgc.RemoveAll();
}

// @0x1413178e0
CString UIMeratMarketRegisterDialog::GetTypeName()
{
    return CString("MeratMarketRegisterDialog");
}

// @0x141317930
void UIMeratMarketRegisterDialog::vfunc_67()
{
    UIModalDialog::vfunc_67();
    m_nMode = 0;
    m_nAlreadyIndex = -1;
    m_keyResale.Reset();
    m_spRequest = 0;
    DestroyItemSlotBag(m_strKey);
    m_items.RemoveAll();
    m_mapUgc.RemoveAll();
    m_nFee = 0;
    m_nFlags = 0;
    m_spSelected = 0;
}

// @0x141317a10
int UIMeratMarketRegisterDialog::vfunc_65()
{
    if (vfunc_55() == 0)
        SetTopMostLayer();
    return UIDialog::vfunc_65();
}

// The tooltips of the royalty button and of the selected item.
// @0x141317a50
void UIMeratMarketRegisterDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    CString strName = pArgs->FUN_1422b8d30();
    if (strName.IsEmpty())
        return;
    if (_stricmp("m_btnRoyaltyInfo", strName) == 0)
    {
        CUgcGetCostTable::CostMap list(10);
        reinterpret_cast<CUgcGetCostTable*>(GetUgcGetCostTable())->GetTable(list);
        if (list.IsEmpty() != 0)
            return;
        CStringW strCharge = FUN_140ebd9d0(false, 0);
        ASTooltip tip(1, 2);
        int nOk = tip.ApplyTextTooltip(FUN_14028dfa0<CStringW>(CStringW(L"s_meratmarket_tooltip_charge"), strCharge));
        if (nOk != 0)
        {
            tip.SetTooltipAlign(5);
            *pRetVal = tip.GetValue();
        }
    }
    else if (_stricmp("m_selectedItem", strName) == 0)
    {
        int nIndex = pArgs->PopInt();
        if (nIndex < 0)
            return;
        MS2Ptr<CItem> spItem = GetItemAt(nIndex);
        if (spItem == 0)
            return;
        DragSlotBag* pBag = reinterpret_cast<DragSlotBag*>(GetItemSlotBag(Unk_NotifyContext::FindBinding(m_strKey)));
        if (pBag != 0)
        {
            DragSlot* pSlot = reinterpret_cast<DragSlot*>(CastToItemInfoSlot(((class DragSlotBag*)(class DragSlotBag*)(pBag))->GetSlot(nIndex)));
            if (pSlot != 0)
                pSlot->vfunc_0(pRetVal);
        }
    }
}

// @0x141317d60
void UIMeratMarketRegisterDialog::OnLoadComplete()
{
    UIModalDialog::OnLoadComplete();
    if (m_30 == 0)
        return;
    if (m_strKey.IsEmpty())
        m_strKey = GetTypeName();
    if (m_nMode == 0)
        m_spRequest.AssignRaw(new CMeratMarketPacket::UgcAddProduct());
    else
        m_spRequest.AssignRaw(new CMeratMarketPacket::UgcResaleProduct());
    bool bNew = m_nMode == 0 && m_keyResale.m_nPremiumId == 0 && m_keyResale.m_nUgcId == 0;
    __int64 nAdFee = reinterpret_cast<Common::Constants::Value<__int64>*>(MrdFeeValue())->Read();
    int nSaleDay = FUN_14025a620((class Unk_ConstVal*)(MrdSaleDayValue()));
    GetRegisterFee(0, MS2Ptr<CItem>(0), 1);
    ASObj objData(2);
    objData.SetWStringMember("saleDay", BlockFormat<int>(0xa39, nSaleDay));
    objData.SetWStringMember("ad", FormatStringId(0xa3a, nAdFee));
    objData.SetWStringMember("royalty", GetStringCommon(0xa3b));
    objData.SetBoolMember("onlyShowEnableDesigns", m_bOnlyEnabled);
    unsigned __int64 nMinPrice = FUN_1406a6d50(*reinterpret_cast<Common::Constants::Value<int>*>(MrdMinPriceValue()));
    unsigned __int64 nMaxPrice = FUN_1406a6d50(*reinterpret_cast<Common::Constants::Value<int>*>(MrdMaxPriceValue()));
    objData.SetMemberUInt("defaultSaleDay", nSaleDay);
    objData.SetMemberUInt("defaultMinPrice", (unsigned int)nMinPrice);
    objData.SetMemberUInt("defaultMaxPrice", (unsigned int)nMaxPrice);
    SetFeeTexts(objData, 0);
    objData.SetWStringMember("errPriceMsg", FormatPriceRangeText(nMinPrice, nMaxPrice));
    ASObj objGrid(2);
    m_30->Invoke("initData", m_strKey, bNew, Scaleform::GFx::Value(objData.GetValue()),
                 Scaleform::GFx::Value(objGrid.GetValue()));
    SetTagInputMaxChars(GetTagInputLimit());
    if (bNew)
    {
        int nRows = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(objGrid.GetMember("slotRowCount")))->GetUInt();
        int nColumns = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(objGrid.GetMember("slotColumnCount")))->GetUInt();
        BuildItemGrid(m_strKey, nColumns, nRows);
    }
    else
    {
        if (FUN_14131a100(m_keyResale) == 0)
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4ec5);
    }
}

// @0x141318480
int UIMeratMarketRegisterDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnChangeSelectedIndex", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnChangeSelectedIndex(data);
        return 1;
    }
    else if (_stricmp("GetAlreadyRegistIndex", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnGetAlreadyRegistIndex(data);
        return 1;
    }
    else if (_stricmp("OnClickRegister", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickRegister(data);
        return 1;
    }
    else if (_stricmp("OnClickReRegister", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnClickReRegister(data);
        return 1;
    }
    else if (_stricmp("OnGetFee", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnGetFee(data);
        return 1;
    }
    else if (_stricmp("OnGetTotalFee", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnGetFee(data);
        return 1;
    }
    return 0;
}

// @0x1413187d0
int UIMeratMarketRegisterDialog::vfunc_13()
{
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (vfunc_55() == 1 || m_30 == 0)
        return 0;
    if (GetUISwfEntityManager()->GetTopEntity(m_e0) == this)
    {
        CString strKey("");
        if (((class Unk_MrdKeys*)FUN_14025e7c0())->WasKeyPressed(0xf, 0, 0) != 0)
            strKey = "onTabKey";
        if (!strKey.IsEmpty())
        {
            m_30->Invoke("onProcessKey", strKey);
            return 1;
        }
        return 0;
    }
    return 0;
}

// @0x141318970
void UIMeratMarketRegisterDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (m_30 == 0)
        return;
    if (FUN_1418ffe80(m_nFlags, 1) != 0)
    {
        GetRegisterFee(0, m_spSelected, 1);
        ClearFlags((unsigned int*)(&m_nFlags), 1);
    }
}

// @0x141318a20
void UIMeratMarketRegisterDialog::OnProductChanged(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (m_30 == 0 || spProduct == 0)
        return;
    FUN_1418ffec0((unsigned int*)(&m_nFlags), 1);
}

// @0x141318aa0
void UIMeratMarketRegisterDialog::FUN_141318aa0(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (m_30 == 0 || spProduct == 0)
        return;
    int nIndex = FindItemIndex(&spProduct->m_ugc);
    if (nIndex == -1)
        return;
    int nNewIndex = -1;
    if (0 < m_nAlreadyIndex)
    {
        int nAlready;
        m_nAlreadyIndex = m_nAlreadyIndex - 1;
        if (m_nAlreadyIndex < 0)
            nAlready = 0;
        else
            nAlready = m_nAlreadyIndex;
        m_nAlreadyIndex = nAlready;
        MS2Ptr<CItem> spMoved = m_items[nIndex];
        m_items.RemoveAt(nIndex, 1);
        nNewIndex = (int)m_items.GetCount();
        m_items.Add(spMoved);
    }
    FUN_1418ffec0((unsigned int*)(&m_nFlags), 2);
    m_30->FUN_1409ba0d0("registerItemComplete", nIndex, nNewIndex);
}

// @0x141318cc0
void UIMeratMarketRegisterDialog::ClearTagInputs()
{
    if (MS2Ptr<ASTextInput> spTag = GetChild<ASTextInput>("m_inputTag1"))
        spTag.operator->()->SetTextW(L"");
    if (MS2Ptr<ASTextInput> spTag = GetChild<ASTextInput>("m_inputTag2"))
        spTag.operator->()->SetTextW(L"");
    if (MS2Ptr<ASTextInput> spTag = GetChild<ASTextInput>("m_inputTag3"))
        spTag.operator->()->SetTextW(L"");
}

// @0x141318ef0
void UIMeratMarketRegisterDialog::SetTagInputMaxChars(int nMaxChars)
{
    if (MS2Ptr<ASTextInput> spTag = GetChild<ASTextInput>("m_inputTag1"))
        spTag.operator->()->SetMaxChars(nMaxChars);
    if (MS2Ptr<ASTextInput> spTag = GetChild<ASTextInput>("m_inputTag2"))
        spTag.operator->()->SetMaxChars(nMaxChars);
    if (MS2Ptr<ASTextInput> spTag = GetChild<ASTextInput>("m_inputTag3"))
        spTag.operator->()->SetMaxChars(nMaxChars);
}

// @0x1413190c0
void UIMeratMarketRegisterDialog::SetModeAndResaleKey(int nMode, Unk_MeratProductKey key)
{
    m_nMode = nMode;
    m_keyResale = key;
}

// @0x141319100
bool UIMeratMarketRegisterDialog::FUN_141319100(int nButton, const CMsgBoxData& data)
{
    if (nButton == 0)
    {
        if (m_spRequest.get() != 0)
            SendRegisterRequest(m_spRequest);
    }
    return true;
}

// @0x141319180
bool UIMeratMarketRegisterDialog::OnForceUpdateFeeMsgBox(int nButton, const CMsgBoxData& data)
{
    if (nButton == 0)
    {
        if (m_30.get() != 0)
            m_30->Invoke("forceUpdateFee");
    }
    return true;
}

// @0x1413191f0
MS2Ptr<CItem> UIMeratMarketRegisterDialog::GetItemAt(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_items.GetCount())
        return MS2Ptr<CItem>(0);
    if (m_items.IsEmpty())
        return MS2Ptr<CItem>(0);
    return m_items[nIndex];
}

// The item can still be found where the player keeps it: the bag and the worn items, or the warehouse and the cube stock.
// @0x1413192d0
bool UIMeratMarketRegisterDialog::CanFindItem(__int64 nItemUid, MS2Ptr<CItem> spHint)
{
    MS2Ptr<CItem> spItem(0);
    if (spHint.get() != 0)
    {
        if (((class CItemData*)((class CItem*)(class CItem*)(spHint.operator->()))->GetData())->IsInstallItem())
        {
            spItem = DAT_143ab2e20.FindItemByUid(nItemUid);
            if (spItem == 0)
            {
                MS2Ptr<CUGCMapItem> spMapItem = DAT_143ab2e50.FUN_140dfc8f0(nItemUid);
                return spMapItem.get() != 0;
            }
        }
        else
        {
            spItem = g_143ab2a90.FindItemByUid(nItemUid);
            if (spItem == 0)
            {
                PCBase* pPlayer = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
                if (pPlayer != 0)
                {
                    MS2Ptr<CEquipItem> spEquip = reinterpret_cast<CEquipment*>(((class PC*)(class PCBase*)(pPlayer))->GetEquipment())->FindItemByUid(nItemUid);
                    if (spEquip.get() != 0)
                        spItem = spEquip->GetItem();
                }
            }
        }
    }
    else
    {
        spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (spItem == 0)
        {
            PCBase* pPlayer = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
            if (pPlayer != 0)
            {
                MS2Ptr<CEquipItem> spEquip = reinterpret_cast<CEquipment*>(((class PC*)(class PCBase*)(pPlayer))->GetEquipment())->FindItemByUid(nItemUid);
                if (spEquip.get() != 0)
                    spItem = spEquip->GetItem();
            }
        }
        if (spItem == 0)
        {
            spItem = DAT_143ab2e20.FindItemByUid(nItemUid);
            if (spItem == 0)
            {
                MS2Ptr<CUGCMapItem> spMapItem = DAT_143ab2e50.FUN_140dfc8f0(nItemUid);
                return spMapItem.get() != 0;
            }
        }
    }
    return spItem.get() != 0;
}

// @0x1413197a0
int UIMeratMarketRegisterDialog::FindItemIndex(const CUgcMarketProduct* pProduct)
{
    if (pProduct == 0)
        return -1;
    if (m_items.IsEmpty())
        return -1;
    size_t nCount = m_items.GetCount();
    for (size_t i = 0; i < nCount; i = i + 1)
    {
        MS2Ptr<CItem> spItem = m_items[i];
        if (spItem == 0)
            continue;
        if (pProduct->IsMusicType() == 0)
        {
            if (spItem->GetUgcLook()->m_n18 == pProduct->m_look.m_n18)
                return (int)i;
        }
        else
        {
            if (spItem->GetItemUid() == pProduct->m_music.m_n18)
                return (int)i;
        }
    }
    return -1;
}

// Collect the items that can be listed: the bag, the worn items, the warehouse and the cube stock; the ones that are
// already on the market go last.
// @0x141319920
void UIMeratMarketRegisterDialog::CollectListableItems(ItemArray& arrItems)
{
    arrItems.RemoveAll();
    m_nAlreadyIndex = -1;
    Unk_MrdMarket* pMarket = ((class Unk_MrdMarket*)GetMeratMarketMan());
    if (pMarket == 0)
        return;
    Unk_BillOwner owner;
    owner.m_nAccount = DAT_143ab2820;
    owner.m_nType = DAT_143ab2830;
    owner.m_pCharacter = (void*)DAT_143ab2838;
    owner.m_n18 = DAT_143ab2834;
    ItemArray arrCandidates;
    g_143ab2a90.FUN_140a61010(0, &owner.m_nAccount, arrCandidates);
    g_143ab2a90.FUN_140a61010(1, &owner.m_nAccount, arrCandidates);
    g_143ab2a90.FUN_140a61010(2, &owner.m_nAccount, arrCandidates);
    if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xe9) && reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xec))
        g_143ab2a90.FUN_140a61010(7, &owner.m_nAccount, arrCandidates);
    DAT_143ab2e20.FUN_1408fbd30(&owner, arrCandidates);
    DAT_143ab2e50.FUN_140dfcd00(&owner, arrCandidates);
    if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xa9))
        g_143ab2a90.FUN_140a61010(4, &owner.m_nAccount, arrCandidates);
    ATL::CAtlList<MS2Ptr<CEquipItem> > listEquip(10);
    PCBase* pPlayer = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer != 0)
        reinterpret_cast<CEquipment*>(((class PC*)(class PCBase*)(pPlayer))->GetEquipment())->CollectShownItemsInLayer(listEquip, 1);
    if (!listEquip.IsEmpty())
    {
        for (POSITION pos = listEquip.GetHeadPosition(); pos != 0; listEquip.GetNext(pos))
        {
            MS2Ptr<CItem> spWorn = listEquip.GetAt(pos)->GetItem();
            if (spWorn.get() != 0 && FUN_1406a5a50(spWorn, reinterpret_cast<const Unk_MeratItemOwner*>(&owner.m_nAccount)))
                arrCandidates.Add(spWorn);
        }
    }
    if (arrCandidates.IsEmpty())
        return;
    size_t nCount = arrCandidates.GetCount();
    __int64 nLastUnlisted = nCount - 1;
    ItemArray arrListed;
    for (size_t i = 0; i < nCount; ++i)
    {
        MS2Ptr<CItem> spItem = arrCandidates[i];
        if (spItem.get() != 0)
        {
            if (spItem->HasCubeTextureMesh() != 0 || spItem->FUN_140526010() != 0)
            {
                Unk_ItemUgcInfo* pUgc = spItem->GetUgcInfo();
                __int64 nUgcUid = pUgc->m_nUgcUid;
                if (nUgcUid != 0 && m_mapUgc.Lookup(nUgcUid) == 0)
                {
                    m_mapUgc.SetAt(nUgcUid, spItem);
                    if (IsAlreadyListed(spItem))
                    {
                        arrListed.Add(spItem);
                        --nLastUnlisted;
                    }
                    else
                        arrItems.Add(spItem);
                }
            }
            else if (spItem->FUN_140525790())
            {
                if (IsAlreadyListed(spItem))
                {
                    arrListed.Add(spItem);
                    --nLastUnlisted;
                }
                else
                    arrItems.Add(spItem);
            }
        }
    }
    m_nAlreadyIndex = (int)arrItems.GetCount();
    if (!arrListed.IsEmpty())
        arrItems.Append(arrListed);
}

// The item is already offered on the market.
// @0x141319f10
bool UIMeratMarketRegisterDialog::IsAlreadyListed(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return false;
    if (spItem->HasCubeTextureMesh() != 0 || spItem->FUN_140526010() != 0)
    {
#ifndef MS2_GMS2
        Unk_ItemUgcInfo* pUgc = spItem->GetUgcInfo();
        return ((class Unk_MrdMarket*)GetMeratMarketMan())->FindProductByDesignUid(pUgc->m_nUgcUid).get() != 0;
#else   // MS2_GMS2
        return ((class Unk_MrdMarket*)GetMeratMarketMan())->FindProductByDesignUid(spItem->GetUgcInfo()->m_nUgcUid).get() != 0;
#endif  // !MS2_GMS2
    }
    else if (spItem->FUN_140525790())
    {
        return ((class Unk_MrdMarket*)GetMeratMarketMan())->FindProductByMusicUid(spItem->GetItemUid()).get() != 0;
    }
    return false;
}

// Open the "list again" form of a sold product.
// @0x14131a100
bool UIMeratMarketRegisterDialog::FUN_14131a100(Unk_MeratProductKey key)
{
    if (m_30 == 0)
        return false;
    m_spSelected = 0;
    MS2Ptr<CMeratMarketProduct> spProduct = ((class Unk_MrdMarket*)GetMeratMarketMan())->FindProduct(key);
    if (spProduct == 0)
        return false;
    if (spProduct->IsUgc() == 0)
        return false;
    int nItemId = spProduct->GetItemId();
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return false;
    ASSlot slot(2);
    CUgcMarketProduct* pUgc = &spProduct->m_ugc;
    int nGender = 2;
    PCBase* pPlayer = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer != 0)
        nGender = ((class PC*)(class PCBase*)(pPlayer))->GetGender();
    slot.SetBoolMember("disable", spData->IsGenderAllowed(nGender) == 0);
    CStringW strWarning;
    if (spData->IsScoreItem())
        strWarning = L"$s_meratmarket_text_register_notice_warning_music_score";
    slot.SetWStringMember("warningMsg", CStringW(strWarning));
    slot.SetWStringMember("productOID", spProduct->m_key.GetKeyString());
    slot.FUN_1409c1180("salePrice", pUgc->m_n50);
    slot.SetWStringMember("itemName", spProduct->GetName());
    MS2Ptr<CItem> spShown = CreateProductItem(spProduct.get());
    if (spShown == 0)
        return false;
    m_spSelected = spShown;
    slot.FUN_1409c3860(spShown.get(), pPlayer, 0x415);
    ASTooltip tip(pPlayer, 4, 2);
    if (SetProductTooltip(&tip, spShown, spProduct, false, false) != 0)
        slot.FUN_1409adbe0("tooltip", Scaleform::GFx::Value(tip.GetValue()));
    slot.SetWStringMember("desc", pUgc->GetStr208());
    slot.SetWStringMember("saleTags", pUgc->GetStr200Head());
    __int64 nMaxPrice = 0;
    __int64 nMinPrice = 0;
    GetSellPriceRange(spData, &nMinPrice, &nMaxPrice);
    slot.SetMemberUInt("minPrice", (unsigned int)nMinPrice);
    slot.SetMemberUInt("maxPrice", (unsigned int)nMaxPrice);
    slot.SetWStringMember("errPriceMsg", FormatPriceRangeText(nMinPrice, nMaxPrice));
    FUN_1418ffec0((unsigned int*)(&m_nFlags), 1);
    SetFeeTexts(slot, 0);
    m_30->Invoke("buildReSaleProduct", Scaleform::GFx::Value(slot.GetValue()));
    return true;
}

// Build the item grid.
// @0x14131a880
bool UIMeratMarketRegisterDialog::BuildItemGrid(CString& strItems, unsigned int nColumns, unsigned int nRows)
{
    if (m_30 == 0)
        return false;
    if (nColumns <= 0 || nRows <= 0)
        return false;
    m_items.RemoveAll();
    m_mapUgc.RemoveAll();
    CollectListableItems(m_items);
    MS2Ptr<CItem> (*pfnGet)(void*, int) = GetItemFromArray;
    DestroyItemSlotBag(strItems);
    size_t nCount = m_items.GetCount();
    unsigned int nSlots = nRows * nColumns;
    unsigned int nCols = nColumns;
    if (nCount <= nSlots)
        nCount = nSlots;
    else
    {
        div_t dv = div((int)nCount, nCols);
        int nLines = dv.quot;
        if (dv.rem > 1)
            ++nLines;
        nCount = nCols * nLines;
    }
    CreateItemSlotBag(strItems, (int)nCount, &m_items, pfnGet, 0x1d15, 0);
    m_30->Invoke("buildUGCItems", strItems);
    return true;
}

// Send the request: the fee is checked once more.
// @0x14131aa90
void UIMeratMarketRegisterDialog::SendRegisterRequest(MS2Ptr<CMeratMarketPacket::UgcAddProductBase> spRequest)
{
    if (spRequest == 0)
        return;
    __int64 nFee = 0;
    if (!FUN_14131ae60(spRequest->enabled, true, &nFee))
        return;
    spRequest->price = nFee;
    if (m_nMode == 0)
    {
        ((class Unk_MrdMarket*)GetMeratMarketMan())->SendMeretMarketMode13(MS2Ptr<CMeratMarketPacket::UgcAddProduct>(dynamic_cast<CMeratMarketPacket::UgcAddProduct*>(spRequest.get())));
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)5, 0, 0);
    }
    else
        ((class Unk_MrdMarket*)GetMeratMarketMan())->SendMeretMarketMode18(MS2Ptr<CMeratMarketPacket::UgcResaleProduct>(dynamic_cast<CMeratMarketPacket::UgcResaleProduct*>(spRequest.get())));
}

// @0x14131ac50
__int64 UIMeratMarketRegisterDialog::GetBaseRegisterFee()
{
    return *reinterpret_cast<Common::Constants::Value<__int64>*>(MrdFeeValue())->Get();
}

// The register fee of an item; bRecalc refreshes the cached fee.
// @0x14131ac80
__int64 UIMeratMarketRegisterDialog::GetRegisterFee(bool bAddBase, MS2Ptr<CItem> spItem, bool bRecalc)
{
    __int64 nFee = 0;
    if (bRecalc)
    {
        if (spItem.get() != 0 ? true : false)
        {
            if (((class CItemData*)((class CItem*)(class CItem*)(spItem.operator->()))->GetData())->IsScoreItem() == false)
            {
                int nLevel = ((class Unk_MrdMarket*)GetMeratMarketMan())->GetRegisteredDesignCount();
                nFee = GetMarketRegisterFee(nLevel);
            }
        }
        __int64 nOldFee = m_nFee;
        m_nFee = nFee;
        if (FUN_1418ffe80(m_nFlags, 2) != 0 && nOldFee != nFee)
        {
            m_30->Invoke("invalidateFee");
            ClearFlags((unsigned int*)(&m_nFlags), 2);
        }
        ClearFlags((unsigned int*)(&m_nFlags), 1);
    }
    else
        nFee = m_nFee;
    return bAddBase ? nFee + GetBaseRegisterFee() : nFee;
}

// @0x14131ae60
bool UIMeratMarketRegisterDialog::FUN_14131ae60(bool bAddBase, bool bCheckStale, __int64* pFee)
{
    __int64 nFee = 0;
    if (bCheckStale)
    {
        __int64 nCached = GetRegisterFee(bAddBase, m_spSelected, false);
        nFee = GetRegisterFee(bAddBase, m_spSelected, true);
        if (nCached != nFee)
        {
            ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_ugc_itemedit_error_check_register_fee"), 0,
                Delegate<bool(int, const CMsgBoxData&)>(this, &UIMeratMarketRegisterDialog::OnForceUpdateFeeMsgBox));
            return false;
        }
    }
    else
        nFee = GetRegisterFee(bAddBase, m_spSelected, false);
    if (pFee != 0)
        *pFee = nFee;
    return FUN_1418ff110(3, nFee, true);
}

// @0x14131b0e0
bool UIMeratMarketRegisterDialog::ValidateTexts(const CStringW& strDescription, const CStringW& strName)
{
    int nKind = 0x21 /*GMS2 0x400000*/;
    {
        BlockPtr block = reinterpret_cast<CBlockManager*>(GetBlockManager())->FindBlockedAction(nKind);
        if (block.get() != 0)
        {
            ShowBlockNotice(*(const Unk_BlockPtr<Unk_BlockRecord>*)&block, nKind, 0);
            return false;
        }
    }
    if (CBanTextChecker* pFilter = TSingleton<CommonString>::GetInstance()->GetChecker().get())
    {
        CStringW strBad;
        if (pFilter->CheckMarketDescription(strDescription, strBad) != 0)
        {
            ShowMessageBox(strBad, 0, 0, L"");
            return false;
        }
        if (pFilter->CheckMarketProductName(strName, strBad) != 0)
        {
            ShowMessageBox(strBad, 0, 0, L"");
            return false;
        }
    }
    if (strDescription.GetLength() > 200)
    {
        int nLimit = 200;
        CStringW strText = BlockFormat<int>(0xa38, nLimit);
        ShowMessageBox(strText, 0, 0, L"");
        return false;
    }
    return true;
}

// @0x14131b420
CStringW UIMeratMarketRegisterDialog::FormatPriceRangeText(__int64 nMin, __int64 nMax)
{
    return FormatStringId(0xa3c, FUN_1409404f0(nMin), FUN_1409404f0(nMax));
}

// Put the fee texts into obj.
// @0x14131b4e0
void UIMeratMarketRegisterDialog::SetFeeTexts(ASObj& obj, bool bAddBase)
{
    CStringW strFee;
    CStringW strTotalFee;
    if (m_spSelected.get() != 0)
    {
        __int64 nTotal = GetRegisterFee(bAddBase, m_spSelected, FUN_1418ffe80(m_nFlags, 1));
        strFee = FUN_1418fec00(3, m_nFee, false);
        strTotalFee = FUN_1418fec00(3, nTotal, false);
    }
    else
    {
        strFee = GetStringCommonByKey(L"s_meratmarket_register_fee_default");
        strTotalFee = GetStringCommonByKey(L"s_meratmarket_register_total_fee_default");
    }
    obj.SetWStringMember("strRegistFee", CStringW(strFee));
    obj.SetWStringMember("strTotalFee", CStringW(strTotalFee));
}

// @0x14131b7e0
void UIMeratMarketRegisterDialog::ClearSelectedItem()
{
    m_spSelected = 0;
}

// "OnClickRegister"
// @0x14131b810
void UIMeratMarketRegisterDialog::OnClickRegister(ASData& data)
{
    Scaleform::GFx::Value value = data.PopValue();
    ASObj obj(value, 2);
    if (obj.IsUndefinedOrNull())
        return;
    CString strGuid;
    obj.TryGetString("itemGUID", strGuid);
    int nIndex = data.PopInt();
    unsigned int nSaleDay = data.PopUInt();
    CStringW strName = data.FUN_1422b8f40();
    CStringW strDescription = data.FUN_1422b8f40();
    bool bAdvertise = data.PopBool();
    __int64 nItemUid = FUN_141b71960(strGuid);
    MS2Ptr<CItem> spItem = GetItemAt(nIndex);
    if (spItem.get() != 0 ? true : false)
    {
        if (spItem->GetItemUid() != nItemUid)
            spItem = 0;
    }
    bool bValid = CanFindItem(nItemUid, spItem);
    if (!bValid)
    {
        FUN_140d73bc0(0xa3e, 0, 0, L"");
        return;
    }
    if (IsAlreadyListed(spItem))
    {
        FUN_140d73bc0(0xa3f, 0, 0, L"");
        return;
    }
    if (!FUN_140633d50(spItem))
    {
        FUN_140d73bc0(0xa07, 0, 0, L"");
        return;
    }
    if (FUN_140ebc4a0() == 0)
        return;
    if (!FUN_14131ae60(bAdvertise, false, 0))
        return;
    if (!ValidateTexts(strDescription, strName))
        return;
    if (m_spRequest)
    {
        {
            MS2Ptr<CMeratMarketPacket::UgcAddProduct> spAdd(dynamic_cast<CMeratMarketPacket::UgcAddProduct*>(m_spRequest.get()));
            if (spAdd.get() != 0)
                spAdd->product = nItemUid;
        }
        m_spRequest->id = nSaleDay;
        m_spRequest->enabled = bAdvertise;
        m_spRequest->name = strName;
        m_spRequest->description = strDescription;
    }
    MS2Ptr<CMsgBoxData> spBox = ShowTermsMessageBoxWithCallback(0, GetStringCommon(0x9da), GetStringCommon(0x9db),
        Delegate<bool(int, const CMsgBoxData&)>(this, &UIMeratMarketRegisterDialog::FUN_141319100));
}

// "OnClickReRegister"
// @0x14131c010
void UIMeratMarketRegisterDialog::OnClickReRegister(ASData& data)
{
    Scaleform::GFx::Value value = data.PopValue();
    ASObj obj(value, 2);
    if (obj.IsUndefinedOrNull())
        return;
    CString strOid;
    obj.TryGetString("productOID", strOid);
    int nIndex = data.PopInt();
    unsigned int nSaleDay = data.PopUInt();
    CStringW strName = data.FUN_1422b8f40();
    CStringW strDescription = data.FUN_1422b8f40();
    bool bAdvertise = data.PopBool();
    Unk_MeratProductKey key;
    key.ParseOid(FUN_14016a730(strOid, 0));
    if (!FUN_14131ae60(bAdvertise, false, 0))
        return;
    if (!ValidateTexts(strDescription, strName))
        return;
    if (m_spRequest)
    {
        {
            MS2Ptr<CMeratMarketPacket::UgcResaleProduct> spResale(dynamic_cast<CMeratMarketPacket::UgcResaleProduct*>(m_spRequest.get()));
            if (spResale.get() != 0)
                spResale->product = key.m_nUgcId;
        }
        m_spRequest->id = nSaleDay;
        m_spRequest->enabled = bAdvertise;
        m_spRequest->name = strName;
        m_spRequest->description = strDescription;
    }
    MS2Ptr<CMsgBoxData> spBox = ShowTermsMessageBoxWithCallback(0, GetStringCommon(0x9da), GetStringCommon(0x9db),
        Delegate<bool(int, const CMsgBoxData&)>(this, &UIMeratMarketRegisterDialog::FUN_141319100));
}

// "OnGetFee" / "OnGetTotalFee"
// @0x14131c4e0
void UIMeratMarketRegisterDialog::OnGetFee(ASData& data)
{
    bool bAddBase = data.PopBool();
    Scaleform::GFx::Value value = data.PopValue();
    ASObj obj(value, 2);
    SetFeeTexts(obj, bAddBase);
}

// "OnChangeSelectedIndex"
// @0x14131c570
void UIMeratMarketRegisterDialog::OnChangeSelectedIndex(ASData& data)
{
    int nIndex = data.PopInt();
    bool bAddBase = data.PopBool();
    MS2Ptr<CItem> spOld(m_spSelected);
    m_spSelected = 0;
    Scaleform::GFx::Value value = data.PopValue();
    ASObj obj(value, 2);
    if (nIndex >= 0)
        m_spSelected = GetItemAt(nIndex);
    bool bChanged = false;
    if (m_spSelected)
    {
        bool bListed = IsAlreadyListed(m_spSelected);
        CStringW strWarning;
        if (bListed)
            strWarning = L"$s_meratmarket_text_register_notice_already";
        else if (m_spSelected->FUN_140525790())
            strWarning = L"$s_meratmarket_text_register_notice_warning_music_score";
        obj.SetWStringMember("warningMsg", CStringW(strWarning));
        __int64 nMaxPrice = 0;
        __int64 nMinPrice = 0;
        GetSellPriceRange(MS2Ptr<CItemData>(((class CItemData*)((class CItem*)(class CItem*)(m_spSelected.operator->()))->GetData())), &nMinPrice, &nMaxPrice);
        obj.SetMemberUInt("minPrice", (int)nMinPrice);
        obj.SetMemberUInt("maxPrice", (int)nMaxPrice);
        obj.SetWStringMember("errPriceMsg", FormatPriceRangeText(nMinPrice, nMaxPrice));
        PlaySystemSound(s_marketItemChoice, "");
        if (spOld)
        {
#ifndef MS2_GMS2
            bChanged = ((class CItemData*)((class CItem*)(class CItem*)(spOld.operator->()))->GetData())->GetEquipSubtype() != ((class CItemData*)((class CItem*)(class CItem*)(m_spSelected.operator->()))->GetData())->GetEquipSubtype();
#else   // MS2_GMS2
            bChanged = spOld->GetEquipSubtype() != m_spSelected->GetEquipSubtype();
#endif  // !MS2_GMS2
        }
        else
            bChanged = true;
    }
    else
        bChanged = spOld ? 1 : 0;
    if (bChanged)
        FUN_1418ffec0((unsigned int*)(&m_nFlags), 1);
    SetFeeTexts(obj, bAddBase);
}

// "GetAlreadyRegistIndex"
// @0x14131c9d0
void UIMeratMarketRegisterDialog::OnGetAlreadyRegistIndex(ASData& data)
{
    Scaleform::GFx::Value value = data.PopValue();
    bool bOnlyEnabled = data.PopBool();
    ASObj obj(value, 2);
    obj.SetIntMember("startIndex", m_nAlreadyIndex);
    m_bOnlyEnabled = bOnlyEnabled;
}

// @0x14131ca80
int UIMeratMarketRegisterDialog::GetTagInputLimit()
{
    int nLimit = FUN_14025a620((class Unk_ConstVal*)(MrdTagLimitValue()));
    int nLanguage = GetLanguage();
    if (nLanguage >= 0)
    {
        if (nLanguage > 7)
        {
        }
        else
        {
            return nLimit;
        }
    }
    return nLimit;
}

// ---- CMeratMarketPacket::UgcAddProduct and friends ----

// @0x14131cfb0
CMeratMarketPacket::UgcAddProduct::UgcAddProduct()
    : product(0)
{
}

// @0x14131cff0
CMeratMarketPacket::UgcAddProductBase::UgcAddProductBase()
    : id(0), enabled(false), price(0)
{
}

// @0x14131d070
CMeratMarketPacket::UgcResaleProduct::UgcResaleProduct()
    : product(0)
{
}


// @0x14131d120
CMeratMarketPacket::UgcAddProductBase::~UgcAddProductBase()
{
}

// @0x14131d100 ~UgcAddProduct and @0x14131d170 ~UgcResaleProduct are implicit: the exe dtors never reset the vptr.

MS2_REPLACE_METHOD(0x141317A50, UIMeratMarketRegisterDialog, vfunc_49, 778, 0xBDCED211);
MS2_REPLACE_METHOD(0x141317D60, UIMeratMarketRegisterDialog, OnLoadComplete, 1809, 0x1158A427);
MS2_REPLACE_METHOD(0x141318480, UIMeratMarketRegisterDialog, vfunc_28, 811, 0x70921477);
MS2_REPLACE_METHOD(0x1413187D0, UIMeratMarketRegisterDialog, vfunc_13, 398, 0x429B90DE);
MS2_REPLACE_METHOD(0x141318970, UIMeratMarketRegisterDialog, vfunc_15, 163, 0xB59734C4);
MS2_REPLACE_METHOD(0x141318CC0, UIMeratMarketRegisterDialog, ClearTagInputs, 551, 0x321E93F0);
MS2_REPLACE_METHOD(0x141318EF0, UIMeratMarketRegisterDialog, SetTagInputMaxChars, 444, 0x3E58C313);
MS2_REPLACE_METHOD(0x1413191F0, UIMeratMarketRegisterDialog, GetItemAt, 204, 0x53827808);
MS2_REPLACE_METHOD(0x1413197A0, UIMeratMarketRegisterDialog, FindItemIndex, 367, 0x9A68B28B);
MS2_REPLACE_METHOD(0x141319920, UIMeratMarketRegisterDialog, CollectListableItems, 1500, 0x674985B1);
MS2_REPLACE_METHOD(0x14131A100, UIMeratMarketRegisterDialog, FUN_14131a100, 1905, 0xE12EBD40);
MS2_REPLACE_METHOD(0x14131A880, UIMeratMarketRegisterDialog, BuildItemGrid, 521, 0xFC154478);
MS2_REPLACE_METHOD(0x14131AC50, UIMeratMarketRegisterDialog, GetBaseRegisterFee, 36, 0xF68D1F5E);
MS2_REPLACE_METHOD(0x14131AE60, UIMeratMarketRegisterDialog, FUN_14131ae60, 622, 0x51D73AE5);
MS2_REPLACE_METHOD(0x14131B0E0, UIMeratMarketRegisterDialog, ValidateTexts, 824, 0xDC690F8B);
MS2_REPLACE_METHOD(0x14131B420, UIMeratMarketRegisterDialog, FormatPriceRangeText, 176, 0x3FAE4D71);
MS2_REPLACE_METHOD(0x14131B4E0, UIMeratMarketRegisterDialog, SetFeeTexts, 750, 0x148F6202);
MS2_REPLACE_METHOD(0x14131B810, UIMeratMarketRegisterDialog, OnClickRegister, 2031, 0x46D6FC81);
MS2_REPLACE_METHOD(0x14131C010, UIMeratMarketRegisterDialog, OnClickReRegister, 1211, 0x57776BC0);
MS2_REPLACE_METHOD(0x14131C4E0, UIMeratMarketRegisterDialog, OnGetFee, 138, 0x2A2D8A17);
MS2_REPLACE_METHOD(0x14131C570, UIMeratMarketRegisterDialog, OnChangeSelectedIndex, 1110, 0x151B536B);
MS2_REPLACE_METHOD(0x14131C9D0, UIMeratMarketRegisterDialog, OnGetAlreadyRegistIndex, 164, 0xD1550D59);
MS2_REPLACE_METHOD(0x14131CA80, UIMeratMarketRegisterDialog, GetTagInputLimit, 72, 0x0B2CCBCE);
