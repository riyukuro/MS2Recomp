// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIRandomCoupon: see uirandomcoupon.h.
// MS2-UNIT: unit_140bfe4b0
// MS2-RANGE: 0x140bfe4b0-0x140bff060 .text$mn
// MS2-RANGE: 0x1400cb830-0x1400cba40 .text$di
// MS2-PIN: ??_GUIRandomCoupon@@UEAAPEAXI@Z 0x140bfeef0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uirandomcoupon.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include "uirandomcoupon.h"

#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/meratmarketbasketinfo.h"   // C3: CMeratMarketProduct

// ---- header statics (.text$di): the market sort names, the key controller and the dialog's keys ----
// @0x1400cb830
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400cb8f0
static UICommon::CMyPCKeyInputController s_keyInputController;
// @0x1400cb920
static CString s_jobCode = "jobCode";
// @0x1400cb950
static CString s_sortValue = "sortValue";
// @0x1400cb980
static CString s_tabIndex = "tabIndex";
// @0x1400cb9b0
static CString s_strCoupon1 = "System_Random_Coupon_01";
// @0x1400cb9e0
static CString s_strCoupon2 = "System_Random_Coupon_02";
// @0x1400cba10
static CString s_strCoupon3 = "System_Random_Coupon_03";

// ---- unit-local placeholders (unrecovered helpers; promote to src/ms2/placeholder/ when shared) ----

// The Merat market dialog (ui id 0x4ec1): takes the picked product.
class UIMeratMarketDialog : public UIObject
{
public:
    char m_pad_68[0x10];

    void OnProductSelected(MS2Ptr<CMeratMarketProduct> spProduct);  // 0x14130ea00
};
UIMeratMarketDialog* FindMeratMarketDialog(int nId);                        // find the dialog (dynamic_cast)

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMeratMarketDialog*, FindMeratMarketDialog_x, UIMeratMarketDialog, int)
#define FindMeratMarketDialog FindMeratMarketDialog_x
#endif  // MS2_GMS2

// The UI manager: the lookup of a dialog by its ui id.
class Unk_RcUIManager { public: };

// The input keys.
class Unk_RcKeys : public CInputKeyHandler {};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);     // Value = n (UInt)
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);
int PlaySystemSound(const CString& str, const CString& strArg);       // play a sound
void FUN_141901470(int n, int nUiId);

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140bfedf0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, unsigned int a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140bfe4b0
UIRandomCoupon::UIRandomCoupon()
{
    m_2c = 0x23;
    m_nMode = 0;
    m_nA = 0;
    m_nCoupon = 1;
    m_strName.Empty();
    m_spProduct.AssignRaw(0);
    m_bButtonShown = 0;
}

// @0x140bfe590
UIRandomCoupon::~UIRandomCoupon()
{
}

// @0x140bfe600
CString UIRandomCoupon::GetTypeName()
{
    return "RandomCoupon";
}

// @0x140bfe650
void UIRandomCoupon::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    if (m_nMode == 1)
        m_30->Invoke("setPaybackPick", (unsigned int)m_nA, (unsigned int)m_nCoupon, m_strName);
    else
        m_30->Invoke("setSalePick", (unsigned int)m_nA, (unsigned int)m_nCoupon, m_strName);
}

// @0x140bfe7c0
void UIRandomCoupon::vfunc_26()
{
    UIObject::vfunc_26();
}

// @0x140bfe7e0
int UIRandomCoupon::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISwfEntity::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onVibrate") == 0)
        return 1;
    else if (_stricmp(szMethod, "onEffectPick") == 0)
        return 1;
    else if (_stricmp(szMethod, "onButtonShow") == 0)
    {
        m_bButtonShown = 1;
        if (m_spProduct.get())
        {
            UIMeratMarketDialog* pDlg = FindMeratMarketDialog(0x4ec1);
            if (pDlg)
                pDlg->OnProductSelected(m_spProduct);
        }
        return 1;
    }
    else if (_stricmp(szMethod, "onHide") == 0)
    {
        vfunc_3();
        return 1;
    }
    return 0;
}

// @0x140bfe930
int UIRandomCoupon::vfunc_13()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return 0;
    if (((class Unk_RcKeys*)FUN_14025e7c0())->IsEscapePressed() || ((class Unk_RcKeys*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0))
    {
        if (m_bButtonShown)
            m_30->Invoke("playClose");
        return 1;
    }
    return 0;
}

// @0x140bfe9e0
void UIRandomCoupon::vfunc_43()
{
    if (m_30.get())
        m_30->Invoke("alignment");
}

// @0x140bfea40
void UIRandomCoupon::vfunc_2()
{
    UIHeadUpDisplay::vfunc_2();
    PlayCouponSound();
    FUN_141901470(0, 0x4f99);
    GetUISwfEntityManager()->AddToLayer(this, 4);
}

// @0x140bfea90
void UIRandomCoupon::vfunc_3()
{
    UIHeadUpDisplay::vfunc_3();
    ResetPick();
    FUN_141901470(1, 0x4f99);
    GetUISwfEntityManager()->RemoveFromLayer(this, 4);
}

// @0x140bfeae0
void UIRandomCoupon::ResetPick()
{
    m_nMode = 0;
    m_nA = 0;
    m_nCoupon = 1;
    m_strName.Empty();
    m_spProduct.AssignRaw(0);
    m_bButtonShown = 0;
}

// @0x140bfeb50
void UIRandomCoupon::SetPick(int nMode, int nA, int nB, CStringW strName)
{
    if (nMode == 0)
        return;
    m_nMode = nMode;
    m_nA = nA;
    m_nCoupon = nB;
    m_strName = strName;
    vfunc_2();
}

// @0x140bfebf0
void UIRandomCoupon::SetProduct(MS2Ptr<CMeratMarketProduct> spProduct)
{
    m_spProduct = spProduct;
}

#ifndef MS2_HOOK_DLL
// @0x140bfec40
void UIRandomCoupon::PlayCouponSound()
{
    switch (m_nCoupon)
    {
    case 1:
        PlaySystemSound(s_strCoupon1, "");
        break;
    case 2:
        PlaySystemSound(s_strCoupon2, "");
        break;
    case 3:
        PlaySystemSound(s_strCoupon3, "");
        break;
    default:
        PlaySystemSound(s_strCoupon1, "");
        break;
    }
}
#endif


#ifdef MS2_GMS2
#undef FindMeratMarketDialog
#endif  // MS2_GMS2
// @0x140bfed50
UIMeratMarketDialog* FindMeratMarketDialog(int nId)
{
    if (reinterpret_cast<Unk_RcUIManager*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> ref = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (ref.get())
            return dynamic_cast<UIMeratMarketDialog*>((UIObject*)ref);
    }
    return 0;
}

#ifdef MS2_GMS2
#define FindMeratMarketDialog FindMeratMarketDialog_x
#endif  // MS2_GMS2

// @0x140bfef40
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca2170-0x142ca2280 .text$yd
