// uikeysettingselectdialog.h - UIKeySettingSelectDialog (RTTI .?AVUIKeySettingSelectDialog@@, 0x198 bytes, UIDialog, UI id
// 0x4f65, swf "KeySettingSelectDialog"): asks which default key layout to load (keyboard / mouse control); both buttons
// ("m_button1" / "m_button2") share one click handler that loads the default key xml, refreshes the key UIs and closes.
// Owning unit: ?\uikeysettingselectdialog.cpp. Header name assumed from the unit path.
#pragma once
#include <afx.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/ascript.h"

#ifdef MS2_GMS2
class CMsgBoxData;
#endif  // MS2_GMS2

class ASButton;

class UIKeySettingSelectDialog : public UIDialog
{
public:
    UIKeySettingSelectDialog();                                 // 0x140c581a0
    virtual ~UIKeySettingSelectDialog();                        //  0 0x140c58240 (??_G 0x140c58a80)
    virtual CString GetTypeName();                                  //  1 0x140c582e0 "KeySettingSelectDialog"
    virtual void OnLoadComplete();                              // 22 0x140c58380 hook the two buttons
    virtual int vfunc_48() { return 0x4f65; }                   // 48 0x140c58cd0
    virtual void vfunc_67();                                    // 67 0x140c58330

    void FUN_140c58690(const Scaleform::GFx::FunctionHandler::Params& params);   // a button was clicked

#ifdef MS2_GMS2
    bool OnAskUseGamepad(int nButton, const CMsgBoxData& box);     // "use the gamepad?" answered
    bool OnNoGamepad(int nButton, const CMsgBoxData& box);         // "no gamepad connected" closed
    void SetAskGamepad(int nAsk) { m_nAskGamepad = nAsk; }
#endif  // MS2_GMS2

private:
    MS2Ptr<ASButton> m_button1;                                 // +0x178 "m_button1"
    MS2Ptr<ASButton> m_button2;                                 // +0x188 "m_button2"

#ifdef MS2_GMS2
    int m_nAskGamepad;                                          // +0x190 after the choice ask for the gamepad layout
#endif  // MS2_GMS2
};
MS2_CHECK_SIZE(UIKeySettingSelectDialog, 0x198);
