// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIRecallScrollNotifyDialog: see
// placeholder/uirecallscrollnotifydialog.h. The unit is named after its first function (the ?\uirecallscrollnotifydialog.cpp
// guess was rejected; the range holds only this class).
// MS2-UNIT: unit_14129ba60
// MS2-RANGE: 0x14129ba60-0x14129cfa0 .text$mn
// MS2-RANGE: 0x1400ecca0-0x1400ece40 .text$di
// MS2-RANGE: 0x142caee90-0x142caef40 .text$yd
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uirecallscrollnotifydialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/uirecallscrollnotifydialog.h"
#include "ms2/placeholder/uibottomcenteralignmanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/placeholder/asdata.h"

#ifdef MS2_GMS2
CStringW FUN_140719900(CStringW str);                            // quotes a message argument
__forceinline void CMsgBoxData::AddStringArg(CStringW str) { m_args.Add(FUN_140719900(str)); }
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

static CStringW s_strRecallConfirm(L"recallscrollconfirm");
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/client/ms2/worldservice.h"

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

class ASDialog : public ASDisplayObject {};

// The notify clip child (RTTI unknown): a movie clip.
class Unk_RsClip : public ASMovieClip {};

// The root script object of the dialog, as the Invoke back end sees it. Only the overloads this unit calls.
class Unk_RsScript : public AScript
{
public:
    Scaleform::GFx::Value FUN_14129cce0(const char* szMethod, int a1, CStringW a2);     // int, string
};
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* szText);

class Unk_RsWorld : public WorldService { };
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
CStringW FUN_14183e930(const CStringW& str, unsigned nColor);
void* GetUIBottomCenterAlignManager();   // C3: was FUN_140c24ef0
int FUN_1418dd0d0();
__int64 GetServerTime();                                // the server time

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x14129ba60
UIRecallScrollNotifyDialog::UIRecallScrollNotifyDialog()
{
#ifndef MS2_GMS2
    m_nOffset = 0;
    m_bActive = false;
    m_nCount = 0;
#endif  // !MS2_GMS2
    for (int i = 0; i < 3; i++) {
        m_times[i] = 0;
        m_names[i] = L"";
        m_fields[i] = 0;
        m_clips[i] = 0;
    }
}

// @0x14129cdc0 implicit ~UIRecallScrollNotifyDialog

// 0x14129cca0 is MS2Ptr<ASMovieClip>::operator=<ASTileList>(const MS2Ptr<ASTileList>&) (ascript.h),
// emitted by the OnLoadComplete stores below: AddRef the source, Release this, copy +8.






// @0x14129bc10
CString UIRecallScrollNotifyDialog::GetTypeName() { return "RecallScrollNotifyDialog"; }

// @0x14129bc60
int UIRecallScrollNotifyDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

// @0x14129bc90
void UIRecallScrollNotifyDialog::vfunc_67()
{
    UIBuiltInDialog::vfunc_67();
    for (int i = 0; i < 3; i++) {
        m_times[i] = 0;
        m_names[i] = L"";
        m_fields[i] = 0;
        m_clips[i] = 0;
    }
}

// @0x14129bd50
void UIRecallScrollNotifyDialog::OnLoadInit() { UIBuiltInDialog::OnLoadInit(); }

// @0x14129bd70
void UIRecallScrollNotifyDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    for (int i = 0; i < 3; i++)
        m_clips[i] = 0;
}

// @0x14129bdd0
void UIRecallScrollNotifyDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_clips[1] = GetChild<ASTileList>("m_partyNotify");
    m_clips[0] = GetChild<ASTileList>("m_guildNotify");
    m_clips[2] = GetChild<ASTileList>("m_weddingNotify");
    CMsTime now(GetServerTime());
    for (int i = 0; i < 3; i++) {
        if (m_times[i] > now) {
            ATL::CTimeSpan span = m_times[i] - now;
            reinterpret_cast<Unk_RsScript*>(m_30.operator->())->FUN_14129cce0("OpenNotify", i, FUN_14129cb50(span));
        }
    }
}

// @0x14129c0b0
void UIRecallScrollNotifyDialog::vfunc_43()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
#ifndef MS2_GMS2
        pDialog->vfunc_2(2, 0, FUN_1418dd0d0() * -1 + m_nOffset);
#else   // MS2_GMS2
        pDialog->vfunc_2(2, 0, FUN_1418dd0d0() * -1);
#endif  // !MS2_GMS2
}

// @0x14129c140
int UIRecallScrollNotifyDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    return 0;
}

// @0x14129c170
int UIRecallScrollNotifyDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs)) return 1;
    MS2Ptr<CFieldDataCli> spField = reinterpret_cast<Unk_RsWorld*>(WorldService::GetInstance())->GetFieldData();
    if (spField == 0) return 0;
    if (!_stricmp(szMethod, "OnNotify")) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nSlot = data.PopInt();
            if (nSlot < 0 || nSlot >= 3)
                return 1;
            MS2Ptr<CFieldDataCli> spSender = CFieldDataCli::Find(m_fields[nSlot]);
            if (spSender == 0) return 0;
            CStringW strMsg = FormatStringId<CStringW, CStringW>(0xb62, m_names[nSlot], TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_fields[nSlot]));
            {
                MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, CStringW(strMsg), 0, CStringW(s_strRecallConfirm));
                if (box.get() != 0) {
                    box->Append<int>(nSlot);
                    box->AddStringArg(CStringW(m_names[nSlot]));
                    box->Append<unsigned int>(m_fields[nSlot]);
                    box->FUN_141a02460(1);
                    box->SetModaless(1);
                    box->FUN_141a024a0(0);
                    box->SetButtonLabelIds(0x477, 0x478, 0);
                    FUN_140d73c60(MS2Ptr<CMsgBoxData>(box));
                }
            }
            return 1;
        }
    }
    return 0;
}

// @0x14129c610
void UIRecallScrollNotifyDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (FUN_1422dc2d0() == 0)
        return;
    if (m_tick.Check(1000) != 0) {
        CMsTime now(GetServerTime());
#ifndef MS2_GMS2
        int nActive = 0;
#endif  // !MS2_GMS2
        for (int i = 0; i < 3; i++) {
            CMsTime zero(0);
            if (m_times[i] == zero)
                continue;
            if (m_clips[i].get() != 0 ? true : false) {
                if (m_clips[i]->GetVisible()) {
#ifndef MS2_GMS2
                    nActive = nActive + 1;
#endif  // !MS2_GMS2
                    if (now > m_times[i]) {
                        reinterpret_cast<Unk_RsScript*>(m_30.operator->())->Invoke("CloseNotify", i);
                    } else {
                        ATL::CTimeSpan span = m_times[i] - now;
                        reinterpret_cast<Unk_RsScript*>(m_30.operator->())->FUN_14129cce0("UpdateNotify", i, FUN_14129cb50(span));
                    }
                }
            }
        }
#ifndef MS2_GMS2
        if (m_nCount != nActive) {
            m_nCount = nActive;
            SetActive(m_nCount != 0);
        }
#endif  // !MS2_GMS2
    }
}

#ifndef MS2_GMS2
// @0x14129c8e0
void UIRecallScrollNotifyDialog::SetOffset(int nOffset) { m_nOffset = nOffset; }

// @0x14129c900
bool UIRecallScrollNotifyDialog::IsActive() { return m_bActive; }
#endif  // !MS2_GMS2

// @0x14129c920
void UIRecallScrollNotifyDialog::OpenNotify(int nSlot, __time64_t nTime, const CStringW& strName, int nField)
{
    m_times[nSlot] = nTime;
    m_names[nSlot] = strName;
    m_fields[nSlot] = nField;
    if (FUN_1422dc2d0() == 0)
        return;
    CMsTime now(GetServerTime());
    ATL::CTimeSpan span = m_times[nSlot] - now;
    reinterpret_cast<Unk_RsScript*>(m_30.operator->())->FUN_14129cce0("OpenNotify", nSlot, FUN_14129cb50(span));
#ifndef MS2_GMS2
    SetActive(true);
#endif  // !MS2_GMS2
}

// @0x14129caa0
void UIRecallScrollNotifyDialog::CloseNotify(int nSlot)
{
    m_times[nSlot] = 0;
    if (FUN_1422dc2d0() == 0)
        return;
    reinterpret_cast<Unk_RsScript*>(m_30.operator->())->Invoke("CloseNotify", nSlot);
}

// @0x14129cb20
void UIRecallScrollNotifyDialog::ClearTimes() { memset(m_times, 0, sizeof(m_times)); }

// @0x14129cb50
CStringW UIRecallScrollNotifyDialog::FUN_14129cb50(ATL::CTimeSpan span)
{
    CStringW str;
    str.Format(L"%02d:%02d", span.GetMinutes(), span.GetSeconds());
    int nColor = 0xffffff;
    if (span.GetTotalSeconds() <= 10)
        nColor = 0xff0000;
    str = FUN_14183e930(str, nColor);
    return str;
}

// @0x14129cc60
void UIRecallScrollNotifyDialog::SetActive(bool bActive)
{
#ifndef MS2_GMS2
    m_bActive = bActive;
    if (((class UIBottomCenterAlignManager*)GetUIBottomCenterAlignManager()) != 0)
        ((class UIBottomCenterAlignManager*)GetUIBottomCenterAlignManager())->FUN_140bc1730();
#endif  // !MS2_GMS2
}

// @0x14129cce0
Scaleform::GFx::Value Unk_RsScript::FUN_14129cce0(const char* szMethod, int a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    return reinterpret_cast<AScript*>(this)->FUN_1422bb8f0(szMethod, args);
}

MS2_EMIT_CRT_MEMMOVE_S();
