// scriptingdialog.h - CScriptingDialog (0x200 bytes, CDialogEx + the CEF client interfaces): the tool window of the Design Lab,
// a browser page inside a dialog of the client. Only the GMS2 client has it. Header name assumed.
#pragma once
#ifdef MS2_GMS2
#include <afxdialogex.h>

#include "ms2/cef/cef.h"
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cinpacket.h"

class CScriptingDialog : public CDialogEx, public CefClient, public CefRenderHandler, public CefLifeSpanHandler,
                         public CefRequestHandler
{
    DECLARE_DYNAMIC(CScriptingDialog)
public:
    CScriptingDialog(CWnd* pParent);                            // 0x140595950
    virtual ~CScriptingDialog();                                // 0x140595b40

    void RunScript(const CString& strCode);                     // 0x140595ec0 runs script code in the page
    void AppendLog(const CString& strText);                     // 0x140595fd0 one line for the page's log
    void OnLog(CInPacket packet);                               // 0x1405961a0 a log line of the server

    CefRefPtr<CefRenderHandler> GetRenderHandler() override { return this; }
    CefRefPtr<CefLifeSpanHandler> GetLifeSpanHandler() override { return this; }
    CefRefPtr<CefRequestHandler> GetRequestHandler() override { return this; }

    bool GetRootScreenRect(CefRefPtr<CefBrowser> browser, CefRect& rect) override;
    bool GetViewRect(CefRefPtr<CefBrowser> browser, CefRect& rect) override;
    bool GetScreenPoint(CefRefPtr<CefBrowser> browser, int viewX, int viewY, int& screenX, int& screenY) override;
    void OnPopupShow(CefRefPtr<CefBrowser> browser, bool show) override;
    void OnPopupSize(CefRefPtr<CefBrowser> browser, const CefRect& rect) override;
    void OnPaint(CefRefPtr<CefBrowser> browser, PaintElementType type, const RectList& dirtyRects, const void* buffer,
                 int width, int height) override;
    void OnAfterCreated(CefRefPtr<CefBrowser> browser) override;

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();                                // 0x140595c30
    virtual void OnBrowserClosed(CefRefPtr<CefBrowser> browser);    // 0x1405965f0 empty; replaces nothing of the handlers. Name assumed.
    DECLARE_MESSAGE_MAP()

    IMPLEMENT_REFCOUNTING(CScriptingDialog);

private:
    MS2_LAYOUT_FRIEND;
    CefRefPtr<CefBrowser> m_browser;                            // +0x1b8
    int m_nWidth;                                               // +0x1c0 client area
    int m_nHeight;                                              // +0x1c4
    bool m_bPopup;                                              // +0x1c8
    CefRect m_rcPopup;                                          // +0x1d0
};
MS2_CHECK_SIZE(CScriptingDialog, 0x200);
#endif  // MS2_GMS2
