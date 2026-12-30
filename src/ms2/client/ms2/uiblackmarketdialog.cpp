// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIBlackMarketDialog: see uiblackmarketdialog.h.
// MS2-UNIT: ?\uiblackmarketdialog.cpp
// MS2-RANGE: 0x140110a70-0x140110b20 .text$di
// MS2-RANGE: 0x1418cf080-0x1418d3050 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?get@?$MS2Ptr@VBlackMarketPageMesoSearch@@@@QEBAPEAVBlackMarketPageMesoSearch@@XZ 0x1418d2160 ; unique
// MS2-PIN: ??C?$MS2Ptr@VBlackMarketPageItemRegister@@@@QEBAPEAVBlackMarketPageItemRegister@@XZ 0x1418d2170 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIBlackMarketDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1418d2d00 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIBlackMarketDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1418d2d90 ; unique
// MS2-PIN: ??$Call@VUIBlackMarketDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIBlackMarketDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIBlackMarketDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1418d2dc0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIBlackMarketDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1418d2e00 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiblackmarketdialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "uiblackmarketdialog.h"
#include "ms2/commonfiles/blackmarketitemoption.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/unnamed/unit_1406125d0.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cblackmarketman.h"
#include "ms2/placeholder/cmesomarketman.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116d9c0
#include "ms2/client/ms2/itempreview.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants methods

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2
class Unk_140166410;

static CString s_strStun = "stun";

#ifdef MS2_GMS2
static CString s_strMarketSortName[8] = { "None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd" };
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
static Unk_1402a9d70 s_cond(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyController;

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> ParamsDelegate;

// ---- out-of-unit callees (names describe uses) ----
// C3: Unk_140acd6e0 (the button view) is ASButton itself.
//
//
//
CBlackMarketTable* GetBlackMarketTable();
class UITalkManager   // C3: member view for the former free stand-ins
{
public:
    void SendNpcTalkMode0();
};
void* GetUITalkManager();
class Unk_BanFlags { public: int FUN_1402c4c90(int n); };
class Unk_14025e7b0 { public: char m_pad[8]; Unk_BanFlags m_8; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
class Unk_LocalPlayer : public PCBase { };
class Unk_WorldSvc { public: Unk_LocalPlayer* GetLocalPlayer(); };
CStringW GetStringCommonByKey(const CStringW& str);
void ShowSystemNotice(const CStringW& str, int a, int b);
extern Unk_Inventory g_143ab2a90;
void FUN_141275260(int nId, int a, int b);
Unk_140166410*FUN_140166410();
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int nVisible);
class Unk_MesoCfg { public: };
class Unk_AvTextCfg { public: operator CString(); };
class Unk_Cfg { public: char m_pad[0x6078 /*GMS2 0x6680*/]; Unk_MesoCfg m_6078; char m_pad2[0x6198 /*GMS2 0x67a0*/ - 0x6078 /*GMS2 0x6680*/ - 1]; Unk_AvTextCfg m_6198; };
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants()); C3: was Unk_Cfg* FUN_1401d3200()
void FUN_1418fe1c0(const CString& str);
class Unk_GmKeys : public CInputKeyHandler {};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
UISwfEntityManager* GetUISwfEntityManager();
__int64 FUN_141b71960(const char* sz);
unsigned __int64 FUN_140718350(const CString& str);
class Unk_Hotbar { public: int FUN_140d40670(); };
class Unk_ItemPreview* GetItemPreviewMgr();   // C3: was GetItemPreviewMgr
void FUN_140d2cfc0(MS2Ptr<CItem> spItem);
void FUN_140d2cf00(unsigned __int64 nUid, MS2Ptr<CItem> spItem);
void FUN_1413490b0(MS2Ptr<CItem>, Scaleform::GFx::Value*, bool, int, int);
void FUN_141349ae0(MS2Ptr<CItem> spItem, int n, const CString& str);
Scaleform::GFx::Value& FUN_1422dbc00();

// @0x1418cf080
UIBlackMarketDialog::UIBlackMarketDialog()
    : m_spItemSearch(new BlackMarketPageItemSearch())
    , m_spItemRegister(new BlackMarketPageItemRegister())
    , m_spMesoSearch(new BlackMarketPageMesoSearch("m_mesoSearchPage"))
    , m_spMesoRegister(new BlackMarketPageMesoRegister())
    , m_spMesoSearchSingle(new BlackMarketPageMesoSearch("m_mesoSearchPageSingleRange"))
{
    m_pages.clear();
    m_pages.push_back(m_spItemSearch.get());
    m_pages.push_back(m_spItemRegister.get());
    m_pages.push_back(m_spMesoSearch.get());
    m_pages.push_back(m_spMesoRegister.get());
    m_pages.push_back(m_spMesoSearchSingle.get());
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
    m_164 = 1;
    m_pCurPage = 0;
}

// @0x1418cf500
UIBlackMarketDialog::~UIBlackMarketDialog()
{
}

// @0x1418cf5d0
CString UIBlackMarketDialog::GetTypeName()
{
    return "BlackMarketDialog";
}

// @0x1418cf620
int UIBlackMarketDialog::vfunc_65()
{
#ifndef MS2_GMS2
    GetBlackMarketTable()->Load();
#endif  // !MS2_GMS2
    if (UIDialog::vfunc_65())
    {
        TSingleton<CBlackMarketMan>::GetInstance()->SendBlackMarketMode1();
        TSingleton<CMesoMarketMan>::GetInstance()->SendMesoMarket();
        return 1;
    }
    return 0;
}

// @0x1418cf680
void UIBlackMarketDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_pCurPage = 0;
    for (size_t i = 0; i < m_pages.size(); i++)
    {
        BlackMarketPage* pPage = m_pages[i];
        if (pPage == 0)
            continue;
        pPage->vfunc_2();
    }
    if (m_spDetailButton.get())
        m_spDetailButton = 0;
    ((class UITalkManager*)(void*)(GetUITalkManager()))->SendNpcTalkMode0();
    vfunc_47(1);
}

// @0x1418cf770
int UIBlackMarketDialog::vfunc_73()
{
    if (reinterpret_cast<CContentShutdown*>(&((class Unk_14025e7b0*)FUN_14025e7b0())->m_8)->Get((CContentShutdown::Content)7) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
        return 0;
    }
    Unk_LocalPlayer* pPlayer = ((Unk_LocalPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer && pPlayer->IsDead() != 0)
    {
        CStringW strMsg = GetStringCommonByKey(L"s_blackmarket_error_not_useable_by_dead");
        ShowSystemNotice(strMsg, 1, 1);
        return 0;
    }
    return UIDialog::vfunc_73();
}

// @0x1418cf860
void UIBlackMarketDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    Unk_LocalPlayer* pPlayer = ((Unk_LocalPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer && pPlayer->IsDead() != 0 && m_68 == 0)
    {
        CStringW strMsg = GetStringCommonByKey(L"s_blackmarket_error_not_useable_by_dead");
        ShowSystemNotice(strMsg, 1, 1);
        vfunc_67();
    }
}

// @0x1418cf920
void UIBlackMarketDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    if (static_cast<CInPacket*>(p)->GetOpcode() == 0x98)
    {
        int nFirst = static_cast<CInPacket*>(p)->ReadUInt8();
        int c = nFirst;
        if (nFirst == 0)
        {
            int nSecond = static_cast<CInPacket*>(p)->ReadUInt8();
            c = nSecond;
        }
        if (m_spItemRegister.get())
            m_spItemRegister->OnReplyReceived(c);
        if (m_spItemSearch.get())
            m_spItemSearch->OnReplyReceived(c);
    }
}

// @0x1418cfa40
int UIBlackMarketDialog::vfunc_74(int nMsg, void* p2, void* p3)
{
    if (nMsg != 0x10f && nMsg != 0x102)
        return 0;
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) || m_spItemSearch == 0)
        return 0;
    if (IsCurrentPage(m_spItemSearch.get()))
        m_spItemSearch->UpdateNameCandidates(nMsg, p2, p3);
    return 0;
}

// @0x1418cfb10
void UIBlackMarketDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    vfunc_47(0);
}

// @0x1418cfb50
void UIBlackMarketDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return;
    if (!reinterpret_cast<CFeatureManager *>(FUN_140166410())->IsFeatureEnabled(0x15))
        SetChildVisible((*m_30).FUN_1422bb890(), "m_radioMeso", 0);
    if (reinterpret_cast<CFeatureManager *>(FUN_140166410())->IsFeatureEnabled(0xf4))
    {
        m_30->Invoke("SetIsSingleRangeMesoMarketProductUnit", reinterpret_cast<Common::Constants::Values<__int64>*>(&reinterpret_cast<Unk_Cfg*>(GetClientConstants())->m_6078)->FUN_140f20b90() == 1);
        m_30->FUN_140bbe640<ASButton>("m_mesoMarketDetailButton", reinterpret_cast<MS2Ptr<ASButton>&>(m_spDetailButton));
        if (m_spDetailButton.get())
            reinterpret_cast<MS2Ptr<ASButton>&>(m_spDetailButton)->AddClickHandler(ParamsDelegate(this, &UIBlackMarketDialog::OnDetailButtonClick), 0);
    }
    for (size_t i = 0; i < m_pages.size(); i++)
    {
        BlackMarketPage* pPage = m_pages[i];
        if (pPage == 0)
            continue;
        pPage->SetRoot(m_30);
        pPage->SetMovieId(m_28);
        pPage->OnInit();
    }
    m_30->Invoke("initData");
}

// @0x1418cfee0
int UIBlackMarketDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("OnChangeTab", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            FUN_1418d0c20(data.PopInt());
        return 1;
    }
    if (m_pCurPage)
        m_pCurPage->vfunc_4(szMethod, pArgs, nArgs);
    return 0;
}

// @0x1418d0010
void UIBlackMarketDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (vfunc_55() == 0 && (m_30.get() ? true : false) && m_pCurPage)
        m_pCurPage->vfunc_5();
}

// @0x1418d00a0
int UIBlackMarketDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (vfunc_55() == 0 && (m_30.get() ? true : false) && GetUISwfEntityManager()->GetTopEntity(m_e0) == this)
    {
        CString strKey = "";
        if (((class Unk_GmKeys*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0))
            strKey = "onEnterKey";
        else if (((class Unk_GmKeys*)FUN_14025e7c0())->WasKeyPressed(0xf, 0, 0))
            strKey = "onTabKey";
        if (!strKey.IsEmpty())
        {
            m_30->Invoke("onProcessKey", strKey);
            return 1;
        }
    }
    return 0;
}

// @0x1418d0270
void UIBlackMarketDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (m_pCurPage == 0)
        return;
    if (strMethod.CompareNoCase("getRegisterItemTooltip") == 0)
    {
        __int64 nUid = FUN_141b71960(pArgs->FUN_1422b8d30());
        ASTooltip tip(((Unk_LocalPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), 0x80, 2); /*GMS2 {*/
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem.get())
        {
            if (tip.FUN_1409e0d40(spItem.get()))
            {
                tip.SetEnablePreview(spItem);
                *pRetVal = tip.GetValue();
            }
        } /*GMS2 }*/
    }
    else if (strMethod.CompareNoCase("getEquipmentItemTooltip") == 0)
    {
        unsigned __int64 nUid = FUN_140718350(pArgs->FUN_1422b8d30());
        MS2Ptr<Unk_BlackMarketEntry> spEntry = m_pCurPage->vfunc_6(nUid);
        if (spEntry.get())
        {
            MS2Ptr<CItem> spItem = spEntry->m_item;
            FUN_1413490b0(spItem, pRetVal, IsCurrentPage(m_spItemSearch.get()), 0x400, 0);
            ASTooltip tip(*pRetVal, 2);
            if (!tip.IsUndefinedOrNull())
                tip.SetEnablePreviewBoth(MS2Ptr<CItem>(0), spItem);
        }
    }
    else if (strMethod.CompareNoCase("OnRightClick") == 0)
    {
        if (reinterpret_cast<ItemPreviewMgr*>(((class Unk_Hotbar*)GetItemPreviewMgr()))->IsHudOn() != 0)
        {
            MS2Ptr<CItem> spItem(0);
            CString strArg = pArgs->FUN_1422b8d30();
            if ((strArg == "ItemGUID"))
            {
                __int64 nUid = FUN_141b71960(pArgs->FUN_1422b8d30());
                MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
                reinterpret_cast<ItemPreviewMgr*>(((class Unk_Hotbar*)GetItemPreviewMgr()))->OpenPreview(spItem, 0);
            }
            else if ((strArg == "MarketSN"))
            {
                unsigned __int64 nUid = FUN_140718350(pArgs->FUN_1422b8d30());
                MS2Ptr<Unk_BlackMarketEntry> spEntry = m_pCurPage->vfunc_6(nUid);
                if (spEntry.get())
                    reinterpret_cast<ItemPreviewMgr*>(((class Unk_Hotbar*)GetItemPreviewMgr()))->OpenPreview(spEntry->m_item, 0);
            }
        }
        else
        {
            if (m_30.get())
                m_30->Invoke("clearRegisterPageSlot");
        }
    }
    else if (strMethod.CompareNoCase("OnSlotShiftClick") == 0)
    {
        CString strArg = pArgs->FUN_1422b8d30();
        if ((strArg == "ItemGUID"))
        {
            __int64 nUid = FUN_141b71960(pArgs->FUN_1422b8d30());
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
            if (spItem.get())
                FUN_140d2cfc0(spItem);
        }
        else if ((strArg == "MarketSN"))
        {
            unsigned __int64 nUid = FUN_140718350(pArgs->FUN_1422b8d30());
            MS2Ptr<Unk_BlackMarketEntry> spEntry = m_pCurPage->vfunc_6(nUid);
            if (spEntry.get())
                FUN_140d2cf00(nUid, spEntry->m_item);
        }
    }
}

// @0x1418d0b60
void UIBlackMarketDialog::OnItemSearchNotice(int nA, int nB, void* p)
{
    if (vfunc_55() != 0 || m_spItemSearch == 0)
        return;
    m_spItemSearch->FUN_140f0de60(nA, nB, p);
}

// @0x1418d0be0
bool UIBlackMarketDialog::IsRegisterPageSelected()
{
    if (m_pCurPage != m_spItemRegister.get())
        return false;
    return true;
}

// @0x1418d0c20
void UIBlackMarketDialog::FUN_1418d0c20(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_pages.size())
        return;
    m_pCurPage = m_pages[nIndex];
    if (m_pCurPage)
        m_pCurPage->vfunc_3();
    if (reinterpret_cast<CFeatureManager *>(FUN_140166410())->IsFeatureEnabled(0xf4))
    {
        if (IsCurrentPage(m_spMesoRegister.get()) || IsCurrentPage(m_spMesoSearch.get()) || IsCurrentPage(m_spMesoSearchSingle.get()))
            SetChildVisible(FUN_1422dbc00(), "m_mesoMarketDetailButton", 1);
    }
}

// @0x1418d0da0
bool UIBlackMarketDialog::IsCurrentPage(BlackMarketPage* pPage)
{
    return m_pCurPage == pPage;
}

// @0x1418d0de0
void UIBlackMarketDialog::BuildOwnerItemList(void* p)
{
    if (m_spItemRegister == 0)
        return;
    m_spItemRegister->BuildOwnerItemList(*static_cast<CBlackMarketMan::ProductMap*>(p));
}

// @0x1418d0e40
void UIBlackMarketDialog::FUN_1418d0e40(MS2Ptr<Unk_BlackMarketEntry> spEntry)
{
    if (vfunc_55() != 0 || m_spItemRegister == 0)
        return;
    m_spItemRegister->FUN_140f12d40(spEntry);
}

// @0x1418d0f00
void UIBlackMarketDialog::FUN_1418d0f00(MS2Ptr<Unk_BlackMarketEntry> spEntry, int n)
{
    if (vfunc_55() != 0 || m_spItemRegister == 0)
        return;
    m_spItemRegister->FUN_140f13030(spEntry, n);
}

// @0x1418d0fc0
void UIBlackMarketDialog::FUN_1418d0fc0(void* p2, void* p3)
{
    if (vfunc_55() != 0 || ((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (m_spItemRegister == 0 || m_pCurPage != m_spItemRegister.get())
        return;
    m_spItemRegister->FUN_140f13420(static_cast<NotifyContext::BindData*>(p2), *static_cast<CItem*>(p3));
}

// @0x1418d1080
void UIBlackMarketDialog::FUN_1418d1080(MS2Ptr<Unk_BlackMarketEntry> spEntry, int n)
{
    if (vfunc_55() != 0 || m_spItemSearch == 0)
        return;
    if ((spEntry.get() ? true : false) && (spEntry->m_item.get() ? true : false))
    {
        MS2Ptr<CItem> spItem = spEntry->m_item;
        MS2Ptr<CItem> spNew = new CItem();
        static_cast<CItem*>(spNew)->InitWithCount(((class CItem*)(class CItem*)(spItem))->GetItemId(), ((class CItem*)(class CItem*)(spItem))->GetRarity(), 0, n);
        FUN_141349ae0(spNew, 0x945 /*GMS2 0x965*/, "");
        m_spItemSearch->UpdateItem(spEntry, (int)spEntry->GetState(false));
    }
}

// @0x1418d1330
void UIBlackMarketDialog::BuildItemList(int nA, int nB, void* p)
{
    if (m_spItemSearch == 0)
        return;
    m_spItemSearch->BuildItemList(nA, nB, p);
}

// @0x1418d13a0
void UIBlackMarketDialog::FUN_1418d13a0(int nA, int nB, void* p)
{
    if (m_spItemRegister == 0 || m_pCurPage != m_spItemRegister.get())
        return;
    m_spItemRegister->FUN_140f137a0(nA, nB, (unsigned __int64)p);
}

// @0x1418d1430
void UIBlackMarketDialog::OnDetailButtonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (!IsCurrentPage(m_spMesoSearchSingle.get()) && !IsCurrentPage(m_spMesoRegister.get()))
        return;
#ifndef MS2_GMS2
    const CString& strUrl = reinterpret_cast<Unk_Cfg*>(GetClientConstants())->m_6198.operator CString();
#else   // MS2_GMS2
    const CString& strUrl = GetClientConstants()->MesoMarketTokenDetailUrl;
#endif  // !MS2_GMS2
    if (strUrl.IsEmpty() == true)
        return;
    FUN_1418fe1c0(strUrl);
}

// Anchor for the UCRT header-inline memmove_s COMDAT used by the page vector's copy.
void Unk_BlackMarketAnchor(void* pDst, const void* pSrc)
{
    memmove_s(pDst, 8, pSrc, 8);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbce90-0x142cbcef0 .text$yd

// The head of this TU's shared header statics, ahead of s_strStun / s_cond / s_keyController above (.text$di
// 0x1401108b0-0x140110a70 and their atexit thunks; gap2 orphan di sweep). Appended here so the hook thunk line
// numbers stay put; pairing does not depend on the definition order.
// MS2-RANGE: 0x1401108b0-0x140110a70 .text$di
// MS2-RANGE: 0x142cbce10-0x142cbce90 .text$yd
static CString s_strPremiumSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

#ifdef MS2_GMS2
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSkillTag2("skill");
#endif  // MS2_GMS2
static CString s_strSkill = "skill";

#ifdef MS2_GMS2
static CString s_strStunTag2("stun");
#endif  // MS2_GMS2
