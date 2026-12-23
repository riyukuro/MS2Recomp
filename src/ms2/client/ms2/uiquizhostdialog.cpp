// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIQuizHostDialog: see uiquizhostdialog.h.
// MS2-UNIT: ?\uiquizhostdialog.cpp
// MS2-RANGE: 0x140e7dc10-0x140e7e2f0 .text$mn
// MS2-PIN: ??1UIQuizHostDialog@@UEAA@XZ 0x140e7dc90
// MS2-PIN: ??_GUIQuizHostDialog@@UEAAPEAXI@Z 0x140e7e2a0
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiquizhostdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uiquizhostdialog.h"

#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
#include "ms2/ms2format.h"
CStringW FUN_14028dfa0(const CStringW& key, const fmt::ArgList& args);

static __forceinline CStringW gms2_StringByKey(CStringW strKey)
{
    return FUN_14028dfa0(strKey, fmt::ArgList());
}
#endif  // MS2_GMS2

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The SWF dialog object handed around by the UI library (the exe's dynamic_cast targets).
class ASDialog : public ASDisplayObject
{
};

// The free functions below reach the dialog's protected AS pointer (UISwfEntity::m_30 at +0x30) through this view.
struct Unk_QhDialogAS { char m_pad_00[0x30]; MS2Ptr<AScript> m_30; };

template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

void FUN_140710590(COutPacket& packet);                         // 0x140710590 send the packet
CStringW GetStringByKey(CStringW strKey);                        // localized string
void FUN_1412751b0(const CStringW& strText, int nType);         // system notice
void FUN_140dff970();                                           // finish confirmation message box

// @0x140e7dc10
UIQuizHostDialog::UIQuizHostDialog()
{
    m_nRound = 1;
    SetFlag(1, 1);
}

// @0x140e7dc90
UIQuizHostDialog::~UIQuizHostDialog()
{
}

// @0x140e7dcd0
CString UIQuizHostDialog::GetTypeName()
{
    return "QuizHostDialog";
}
MS2_REPLACE_METHOD(0x140E7DCD0, UIQuizHostDialog, GetTypeName, 61, 0x3BE68A74);

// @0x140e7dd20
void UIQuizHostDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    SetRound(this, m_nRound);
}
MS2_REPLACE_METHOD(0x140E7DD20, UIQuizHostDialog, OnLoadComplete, 45, 0x0CAE16DD);

// @0x140e7dd60
void UIQuizHostDialog::vfunc_43()
{
    UIDialog::vfunc_43();
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDlg != 0)
        pDlg->vfunc_2(2, 0, 0xffffff06);
}
MS2_REPLACE_METHOD(0x140E7DD60, UIQuizHostDialog, vfunc_43, 116, 0x9636135A);

// @0x140e7dde0
void UIQuizHostDialog::vfunc_72()
{
}

// @0x140e7ddf0
int UIQuizHostDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnQuestionSubmit", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            SendQuestion(this, data.FUN_1422b8f40());
        return 1;
    } else if (_stricmp("OnFinishEvent", szMethod) == 0)
        OnFinishEvent(this);
    return 0;
}
MS2_REPLACE_METHOD(0x140E7DDF0, UIQuizHostDialog, vfunc_28, 283, 0xA48E651D);

// @0x140e7df20
void SetRound(UIQuizHostDialog* pDialog, int nRound)
{
    pDialog->m_nRound = nRound;
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)((Unk_QhDialogAS*)pDialog)->m_30);
    if (pDlg != 0)
        pDlg->Invoke("SetRound", nRound);
}

// @0x140e7dfb0
void ClearInput(UIQuizHostDialog* pDialog)
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)((Unk_QhDialogAS*)pDialog)->m_30);
    if (pDlg != 0)
        pDlg->Invoke("ClearInput");
}

// @0x140e7e030
void EnableSubmit(UIQuizHostDialog* pDialog, bool bEnable)
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)((Unk_QhDialogAS*)pDialog)->m_30);
    if (pDlg != 0)
        pDlg->Invoke("EnableSubmit", bEnable);
}

// @0x140e7e0b0
void FUN_140e7e0b0(UIQuizHostDialog* pDialog, bool bEnable)
{
    if (MS2Ptr<ASButton> spButton = static_cast<UIDialog*>(pDialog)->GetChild<ASButton>("m_btnEventFinish"))
        spButton->SetEnabled(bEnable);
}

// @0x140e7e160
void SendQuestion(UIQuizHostDialog* pDialog, const CStringW& strQuestion)
{
    CStringW strText(strQuestion);
    strText.Trim();
    if (strText.GetLength() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(10);
    packet.WriteUInt8(10);
    packet.WriteUnicodeString(strText);
    FUN_140710590(packet);
}

// @0x140e7e220
void OnFinishEvent(UIQuizHostDialog* pDialog)
{
    if (pDialog->m_nRound < 2) {
#ifndef MS2_GMS2
        CStringW strText = GetStringByKey(CStringW(L"s_ugcox_finish_fail_by_round"));
#else   // MS2_GMS2
        CStringW strText = gms2_StringByKey(CStringW(L"s_ugcox_finish_fail_by_round"));
#endif  // !MS2_GMS2
        FUN_1412751b0(strText, 20);
    } else {
        FUN_140dff970();
    }
}

// @0x140e7e2e0
int UIQuizHostDialog::vfunc_48()
{
    return 0x4f44;
}
