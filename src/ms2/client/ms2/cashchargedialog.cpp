// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The client's cashchargedialog.cpp: the cash charge web dialog,
// plus the header-inline code it instantiates (CExplorer1 wrapper, the UICashShopDialog handle, CDialogEx's dtor).
// MS2-UNIT: ?\cashchargedialog.cpp
// MS2-RANGE: 0x140b04a50-0x140b055c0 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ?GetRuntimeClass@CCashChargeDialog@@UEBAPEAUCRuntimeClass@@XZ 0x140b04a50
// MS2-PIN: ?GetMessageMap@CCashChargeDialog@@MEBAPEBUAFX_MSGMAP@@XZ 0x140b04e40
// MS2-PIN: ?GetEventSinkMap@CCashChargeDialog@@MEBAPEBUAFX_EVENTSINKMAP@@XZ 0x140b04e70
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\cashchargedialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <afxdialogex.h>
#include <exdisp.h>
#include "cashchargedialog.h"
#include "ms2/client/ms2/uiobject.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cashshopref.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uiservice.h"

class UICashShopDialog : public UIObject
{
public:
    void FUN_141035920(int);   // C3: was free FUN_141035920
};

class Unk_CashShopUIMgr { public: };
void* FUN_140aadf80();                                              // the screen
class Unk_McApp { public: RECT GetWindowRect(); };              // C3: the screen rect, the definer's member (0x140ad4c30, unit_140ad1860_mousecontroller)

#ifdef MS2_GMS2
extern RECT g_rcWindow;                                             // the game window on the screen

// @gms 0x1405c1b50 ?FindCashShopDialog@@YAPEAVUICashShopDialog@@H@Z
MS2_GMS2_FIND_UI(UICashShopDialog*, FindCashShopDialog, UICashShopDialog, int)
#endif  // MS2_GMS2

IMPLEMENT_DYNAMIC(CCashChargeDialog, CDialogEx)

// The UCRT's header-inline memcpy_s / memmove_s of this TU (0x<memcpy_s> / 0x<memmove_s>), kept alive through ATL::Checked.
// @0x140b0e380
#pragma function(memset, memcpy)
static __inline errno_t ms2_cud_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnCudMemcpyS)(void*, size_t, const void*, size_t) = &ms2_cud_memcpy_s;
MS2_EMIT_CRT_MEMMOVE_S();

// @0x140b04a70
CCashChargeDialog::CCashChargeDialog(CWnd* pParent)
    : CDialogEx(0x94, pParent)
{
}

// @0x140b04af0
CCashChargeDialog::~CCashChargeDialog()
{
}

// @0x140b04b50
BOOL CCashChargeDialog::OnInitDialog()
{
    CDialog::OnInitDialog();
    if (m_strUrl.IsEmpty())
        m_strUrl = "about:blank";
    m_explorer.Navigate(m_strUrl, 0, 0, 0, 0);
    return 1;
}

// @0x140b04bf0
BOOL CCashChargeDialog::PreTranslateMessage(MSG* pMsg)
{
    if (pMsg->wParam == 0xd || pMsg->wParam == 0x1b)
        return 1;
    return CDialog::PreTranslateMessage(pMsg);
}

// @0x140b04c40
void CCashChargeDialog::Navigate(CString strUrl)
{
    if (strUrl.IsEmpty())
        return;
    m_strUrl = strUrl;
    m_explorer.Navigate(m_strUrl, 0, 0, 0, 0);
}

// @0x140b04cf0
void CCashChargeDialog::CenterOnScreen()
{
#ifndef MS2_GMS2
    RECT rcScreen = ((Unk_McApp*)FUN_140aadf80())->GetWindowRect();
#else   // MS2_GMS2
    RECT rcScreen = g_rcWindow;
#endif  // !MS2_GMS2
    RECT rcWindow;
    GetWindowRect(&rcWindow);
    int x = ((rcScreen.right - rcScreen.left) - (rcWindow.right - rcWindow.left)) / 2 + rcScreen.left;
    int y = ((rcScreen.bottom - rcScreen.top) - (rcWindow.bottom - rcWindow.top)) / 2 + rcScreen.top;
    int nWidth = rcWindow.right - rcWindow.left;
    int nHeight = rcWindow.bottom - rcWindow.top;
    MoveWindow(x, y, nWidth, nHeight, 1);
}

// @0x140b04de0
void CCashChargeDialog::DoDataExchange(CDataExchange* pDX)
{
    CDialogEx::DoDataExchange(pDX);
    DDX_Control(pDX, 0x4d4, m_explorer);
}

BEGIN_MESSAGE_MAP(CCashChargeDialog, CDialogEx)
    ON_WM_CLOSE()
END_MESSAGE_MAP()

// @0x140b04ed0
void CCashChargeDialog::OnClose()
{
#ifndef MS2_GMS2
    {
        Unk_CashShopRef ref(FindCashShopDialog(0x4ebc));
        if (ref.FUN_140b051c0() != 0)
            ((class UICashShopDialog*)(class UICashShopDialog*)(ref.FUN_140b051d0()))->FUN_141035920(0);
    }
#else   // MS2_GMS2
    {
        MS2Ptr<UICashShopDialog> spShop(FindCashShopDialog(0x4ebd));
        if (spShop.get() != 0)
            spShop->FUN_141035920(0);
    }
#endif  // !MS2_GMS2
    CWnd::OnClose();
}

BEGIN_EVENTSINK_MAP(CCashChargeDialog, CDialogEx)
    ON_EVENT(CCashChargeDialog, 0x4d4, 0xfc, CCashChargeDialog::OnNavigateComplete2, VTS_DISPATCH VTS_PVARIANT)
    ON_EVENT(CCashChargeDialog, 0x4d4, 0x103, CCashChargeDialog::OnDocumentComplete, VTS_DISPATCH VTS_PVARIANT)
    ON_EVENT(CCashChargeDialog, 0x4d4, 0x107, CCashChargeDialog::OnWindowClosing, VTS_BOOL VTS_PBOOL)
END_EVENTSINK_MAP()

// @0x140b04e90
void CCashChargeDialog::OnNavigateComplete2(LPDISPATCH pDisp, VARIANT* pURL)
{
}

// @0x140b04eb0
void CCashChargeDialog::OnDocumentComplete(LPDISPATCH pDisp, VARIANT* pURL)
{
}

// @0x140b04f40
void CCashChargeDialog::OnWindowClosing(BOOL bIsChildWindow, BOOL* pbCancel)
{
    ::SendMessageA(m_hWnd, WM_CLOSE, 0, 0);
}

#ifndef MS2_GMS2
// @0x140b04f80
UICashShopDialog* FindCashShopDialog(int nId)
{
    if (reinterpret_cast<Unk_CashShopUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UICashShopDialog*>((UIObject*)p);
    }
    return 0;
}
#endif  // !MS2_GMS2

// @0x140b05020
Unk_CashShopRef::Unk_CashShopRef(UICashShopDialog* pDialog)
{
    m_pDialog = pDialog;
    AddRef();
}

// @0x140b05080
Unk_CashShopRef::~Unk_CashShopRef()
{
    FUN_140b05530();
}

// @0x140b051c0
UICashShopDialog* Unk_CashShopRef::FUN_140b051c0() const
{
    return m_pDialog;
}

// @0x140b051d0
UICashShopDialog* Unk_CashShopRef::FUN_140b051d0() const
{
    return m_pDialog;
}

// @0x140b054b0
void Unk_CashShopRef::AddRef()
{
    if (m_pDialog != 0)
        FUN_140b05500(0);
}

// @0x140b054e0
void Unk_CashShopRef::FUN_140b054e0(UICashShopDialog* pDialog)
{
    CPtred::AddRefPtred((class CPtred*)(pDialog));
}

// @0x140b05500
void Unk_CashShopRef::FUN_140b05500(void*)
{
    FUN_140b054e0(m_pDialog);
}

// @0x140b05530
void Unk_CashShopRef::FUN_140b05530()
{
    if (m_pDialog != 0)
    {
        FUN_140b05570(0);
        m_pDialog = 0;
    }
}

// @0x140b05570
void Unk_CashShopRef::FUN_140b05570(void*)
{
    if (CPtred::ReleasePtred((class CPtred*)(m_pDialog)) == 0)
    {
        FUN_140b054e0(m_pDialog);
        CPtred::DeletePtred((class CPtred*)(m_pDialog));
    }
}
