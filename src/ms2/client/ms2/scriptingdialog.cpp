// scriptingdialog.cpp - the tool window of the Design Lab: a dialog of the client with a browser page in it. The page calls
// the client through its script interface; the client answers with script code. Only the GMS2 client has it; the `@gms` tags
// give its addresses. The file name follows the class name.
// MS2-UNIT: ?\scriptingdialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "scriptingdialog.h"

CString Unk_FileConcat(const CString& left, const char* right);     // left + right, called

IMPLEMENT_DYNAMIC(CScriptingDialog, CDialogEx)

// @gms 0x140595950 ??0CScriptingDialog@@QEAA@PEAVCWnd@@@Z
CScriptingDialog::CScriptingDialog(CWnd* pParent) : CDialogEx(0xbc2, pParent), m_bPopup(false), m_rcPopup(0, 0, 0, 0)
{
    m_nWidth = 0;
    m_nHeight = 0;
}

// @gms 0x140595b40 ??1CScriptingDialog@@UEAA@XZ
CScriptingDialog::~CScriptingDialog()
{
}

// @gms 0x140595c30 ?OnInitDialog@CScriptingDialog@@MEAAHXZ
BOOL CScriptingDialog::OnInitDialog()
{
    BOOL bResult = CDialogEx::OnInitDialog();
    RECT rc;
    ::GetClientRect(m_hWnd, &rc);
    m_nWidth = rc.right - rc.left;
    m_nHeight = rc.bottom - rc.top;
    CefWindowInfo info;
    info.SetAsChild(m_hWnd, rc);
    CefBrowserSettings settings;
    CefBrowserHost::CreateBrowser(info, this, "http://ms2ugcimagetest.s3.amazonaws.com/test/designlab_entry.html", settings,
                                  NULL);
    return bResult;
}

void CScriptingDialog::DoDataExchange(CDataExchange* pDX)
{
}

BEGIN_MESSAGE_MAP(CScriptingDialog, CDialogEx)
END_MESSAGE_MAP()

// @gms 0x140595ec0 ?RunScript@CScriptingDialog@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void CScriptingDialog::RunScript(const CString& strCode)
{
    m_browser->GetMainFrame()->ExecuteJavaScript((const char*)strCode, "", 0);
}

// @gms 0x140595fd0 ?AppendLog@CScriptingDialog@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void CScriptingDialog::AppendLog(const CString& strText)
{
    if (m_browser != 0)
    {
        CString strLine(strText);
        strLine.Replace("'", "\\'");
#ifndef MS2_GMS2
        m_browser->GetMainFrame()->ExecuteJavaScript((const char*)Unk_FileConcat("app.appendLog('" + strLine, "');"), "", 0);
#else   // MS2_GMS2
        CString strScript = "app.appendLog('" + strLine + "');";
        m_browser->GetMainFrame()->ExecuteJavaScript((const char*)strScript, "", 0);
#endif  // !MS2_GMS2
    }
}

// @gms 0x1405961a0 ?OnLog@CScriptingDialog@@QEAAXVCInPacket@@@Z
void CScriptingDialog::OnLog(CInPacket packet)
{
    AppendLog(packet.ReadString());
}

// @gms 0x140596260 ?GetRootScreenRect@CScriptingDialog@@UEAA_NV?$scoped_refptr@VCefBrowser@@@@AEAVCefRect@@@Z
bool CScriptingDialog::GetRootScreenRect(CefRefPtr<CefBrowser> browser, CefRect& rect)
{
    rect = CefRect(0, 0, m_nWidth, m_nHeight);
    return true;
}

// @gms 0x1405962f0 ?GetViewRect@CScriptingDialog@@UEAA_NV?$scoped_refptr@VCefBrowser@@@@AEAVCefRect@@@Z
bool CScriptingDialog::GetViewRect(CefRefPtr<CefBrowser> browser, CefRect& rect)
{
    rect = CefRect(0, 0, m_nWidth, m_nHeight);
    return true;
}

// @gms 0x140596380 ?GetScreenPoint@CScriptingDialog@@UEAA_NV?$scoped_refptr@VCefBrowser@@@@HHAEAH1@Z
bool CScriptingDialog::GetScreenPoint(CefRefPtr<CefBrowser> browser, int viewX, int viewY, int& screenX, int& screenY)
{
    screenX = viewX;
    screenY = viewY;
    return true;
}

// @gms 0x1405963d0 ?OnPopupShow@CScriptingDialog@@UEAAXV?$scoped_refptr@VCefBrowser@@@@_N@Z
void CScriptingDialog::OnPopupShow(CefRefPtr<CefBrowser> browser, bool show)
{
    if (!show)
    {
        RECT rc = {m_rcPopup.x, m_rcPopup.y, m_rcPopup.x + m_rcPopup.width, m_rcPopup.y + m_rcPopup.height};
        m_rcPopup.Set(0, 0, 0, 0);
        ::InvalidateRect(GetSafeHwnd(), &rc, FALSE);
    }
    m_bPopup = show;
}

// @gms 0x1405964a0 ?OnPopupSize@CScriptingDialog@@UEAAXV?$scoped_refptr@VCefBrowser@@@@AEBVCefRect@@@Z
void CScriptingDialog::OnPopupSize(CefRefPtr<CefBrowser> browser, const CefRect& rect)
{
    m_rcPopup = rect;
}

// The page draws into its own child window; the areas are only marked for a repaint.
// @gms 0x1405964f0 ?OnPaint@CScriptingDialog@@UEAAXV?$scoped_refptr@VCefBrowser@@@@W4cef_paint_element_type_t@@AEBV?$vector@VCefRect@@V?$allocator@VCefRect@@@std@@@std@@PEBXHH@Z
void CScriptingDialog::OnPaint(CefRefPtr<CefBrowser> browser, PaintElementType type, const RectList& dirtyRects,
                               const void* buffer, int width, int height)
{
    for each (CefRect area in dirtyRects)
    {
        RECT rc = {area.x, area.y, area.x + area.width, area.y + area.height};
        ::InvalidateRect(GetSafeHwnd(), &rc, FALSE);
    }
}

// @gms 0x1405965f0 ?OnBrowserClosed@CScriptingDialog@@MEAAXV?$scoped_refptr@VCefBrowser@@@@@Z
void CScriptingDialog::OnBrowserClosed(CefRefPtr<CefBrowser> browser)
{
}

// @gms 0x140596630 ?OnAfterCreated@CScriptingDialog@@UEAAXV?$scoped_refptr@VCefBrowser@@@@@Z
void CScriptingDialog::OnAfterCreated(CefRefPtr<CefBrowser> browser)
{
    m_browser = browser;
}
#endif  // MS2_GMS2
