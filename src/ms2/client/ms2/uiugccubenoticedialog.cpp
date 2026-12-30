// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIUGCCubeNoticeDialog: see uiugccubenoticedialog.h.
// MS2-UNIT: unit_140faf840
// MS2-RANGE: 0x140faf840-0x140fb0190 .text$mn
// MS2-PIN: ??_GUIUGCCubeNoticeDialog@@UEAAPEAXI@Z 0x140fb0020
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiugccubenoticedialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uiugccubenoticedialog.h"

#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/packet.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/asslider.h"   // C3: ASSlider::FUN_1422ce630
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <string.h>

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The distance slider ("m_sliderDistance") is ASSlider; this unit owns its GetChild instance. The value is a float.
#ifndef MS2_GMS2
MS2Ptr<ASSlider> CreateSlider(int nId, const Scaleform::GFx::Value& v);
extern template class MS2Ptr<ASSlider>;                              // instances owned by uiupperhuddialog.cpp
#endif  // !MS2_GMS2

void FUN_140710590(COutPacket& packet);
void ShowSystemNotice(const CStringW& strMsg, int a, int b);           // show a notice message

#ifndef MS2_HOOK_DLL
extern template class MS2Ptr<CBanTextChecker>;
#endif

#ifndef MS2_GMS2
// The child getters are defined below (0x140fafed0 / 0x140faff90); declared first so OnApply does not instantiate.
template <> MS2Ptr<ASSlider> AScript::FUN_140fafed0<ASSlider>(const CString& strName);
template <> MS2Ptr<ASSlider> UISwfEntity::GetChild<ASSlider>(const CString& strName);
#endif  // !MS2_GMS2

// @0x140faf840
UIUGCCubeNoticeDialog::UIUGCCubeNoticeDialog()
{
}

// @0x140faf8a0
UIUGCCubeNoticeDialog::~UIUGCCubeNoticeDialog()
{
}

// @0x140faf900
void UIUGCCubeNoticeDialog::FUN_140faf900(CInPacket& packet)
{
    m_nCubeId = packet.ReadInt32();
    m_strMessage = packet.ReadUnicodeString();
    m_nDistance = packet.ReadUInt8();
    FUN_141924680();
}
MS2_REPLACE_METHOD(0x140FAF900, UIUGCCubeNoticeDialog, FUN_140faf900, 222, 0x604A204E);

// @0x140faf9f0
CString UIUGCCubeNoticeDialog::GetTypeName()
{
    return "UGCCubeNoticeDialog";
}
MS2_REPLACE_METHOD(0x140FAF9F0, UIUGCCubeNoticeDialog, GetTypeName, 61, 0x169FEFBC);

// @0x140fafa40
void UIUGCCubeNoticeDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindDragBar(CString("m_dragBar"));
    BindCloseButton(CString("m_btnClose"));
    m_30.operator->()->Invoke("setData", CStringW(m_strMessage), m_nDistance);
}
MS2_REPLACE_METHOD(0x140FAFA40, UIUGCCubeNoticeDialog, OnLoadComplete, 280, 0xC0C93711);

// @0x140fafb60
int UIUGCCubeNoticeDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnApply", szMethod) == 0)
    {
        OnApply();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140FAFB60, UIUGCCubeNoticeDialog, vfunc_28, 105, 0xA27700CA);

// @0x140fafbd0
void UIUGCCubeNoticeDialog::OnApply()
{
    if (MS2Ptr<ASTextInput> spText = GetChild<ASTextInput>("m_textMessage"))
        m_strMessage = spText->GetText();
    if (MS2Ptr<ASSlider> spSlider = GetChild<ASSlider>("m_sliderDistance"))
        m_nDistance = (int)spSlider->GetValue();
    CBanTextChecker* pChecker;
    CBanTextChecker* pDead = pChecker = TSingleton<CommonString>::GetInstance()->GetChecker();
    if (pChecker != 0)
    {
        CStringW strMessage;
        if (pChecker->FUN_1402266e0(m_strMessage, strMessage) != 0)
        {
            ShowSystemNotice(strMessage, 1, 1);
            return;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
    packet.WriteUInt8(0xc);
    packet.WriteUInt8(1);
    packet.WriteInt32(m_nCubeId);
    packet.WriteUnicodeString(m_strMessage);
    packet.WriteUInt8((char)m_nDistance);
    FUN_140710590(packet);
    vfunc_67();
}
MS2_REPLACE_METHOD(0x140FAFBD0, UIUGCCubeNoticeDialog, OnApply, 760, 0x571ABD56);

#ifndef MS2_GMS2
// @0x140fafed0
template <> MS2Ptr<ASSlider> AScript::FUN_140fafed0<ASSlider>(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return CreateSlider(m_nMovieId, v);
    return MS2Ptr<ASSlider>(0);
}

// @0x140faff90
template <> MS2Ptr<ASSlider> UISwfEntity::GetChild<ASSlider>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASSlider>(0);
    return m_30->FUN_140fafed0<ASSlider>(strName);
}
#endif  // !MS2_GMS2

// @0x140fb0060
int UIUGCCubeNoticeDialog::vfunc_48()
{
    return 0x4f51;
}
MS2_REPLACE_METHOD(0x140FB0060, UIUGCCubeNoticeDialog, vfunc_48, 11, 0xE0D30C73);

// @0x140fb0070
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
