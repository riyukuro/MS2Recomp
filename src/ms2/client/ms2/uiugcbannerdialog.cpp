// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIUGCBannerDialog / UIUGCCameraDialog: see uiugcbannerdialog.h.
// MS2-UNIT: ?\uiugcbannerdialog.cpp
// MS2-RANGE: 0x14011e8b0-0x14011eac0 .text$di
// MS2-RANGE: 0x141b34100-0x141b39900 .text$mn
// MS2-RANGE: 0x142cc2fd0-0x142cc3090 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?GetCount@?$CRBTree@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@QEBA_KXZ 0x141b36f20 ; unique
// MS2-PIN: ?vfunc_48@UIUGCBannerDialog@@UEAAHXZ 0x141b36f30 ; unique
// MS2-PIN: ??_GUIUGCCameraDialog@@UEAAPEAXI@Z 0x141b38990 ; unique
// MS2-PIN: ?vfunc_48@UIUGCCameraDialog@@UEAAHXZ 0x141b389d0 ; unique
// MS2-PIN: memmove_s 0x141b389e0 ; unique
// MS2-PIN: ??0?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAA@XZ 0x141b39140 ; unique
// MS2-PIN: ??1?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAA@XZ 0x141b391b0 ; unique
// MS2-PIN: ?CallConstructors@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@CAXPEAPEAVUIUGCEventListener@@_K@Z 0x141b39380 ; unique
// MS2-PIN: ?CallDestructors@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@CAXPEAPEAVUIUGCEventListener@@_K@Z 0x141b393f0 ; unique
// MS2-PIN: ??A?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAAAEAPEAVUIUGCEventListener@@_K@Z 0x141b39430 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@AEAA_N_K@Z 0x141b39480 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@PEAVUIUGCEventListener@@@ATL@@SAXPEAPEAVUIUGCEventListener@@0_K@Z 0x141b39620 ; unique
// MS2-PIN: ?Add@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAA_KAEBQEAVUIUGCEventListener@@@Z 0x141b392d0
// MS2-PIN: ?RemoveAll@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAAXXZ 0x141b39660 ; unique
// MS2-PIN: ?RemoveAt@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAAX_K0@Z 0x141b39680 ; unique
// MS2-PIN: ?SetCount@?$CAtlArray@PEAVUIUGCEventListener@@V?$CElementTraits@PEAVUIUGCEventListener@@@ATL@@@ATL@@QEAA_N_KH@Z 0x141b39770 ; unique
// MS2-PINS-END tplpin
//
// File name assumed (the class name; the exe has no assert path for it). The unit also holds the bodies of
// UIUGCEventListener and UIUGCEventDispatcher (placeholders), which the exe links in the same obj.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiugcbannerdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "uiugcbannerdialog.h"
#include "uiugcimageuploaddialog.h"
#include "uimessagebox.h"
#include "uiservice.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/cugcuploadctrl.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/uiugceventdispatcher.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ugcmanager.h"
#include "networkservice.h"
#include "ms2/unnamed/unit_1401b6d10.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/placeholder/aslabel.h"
#include <NiRect.h>

MS2_EMIT_CRT_MEMMOVE_S();

static CString s_sortA[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInput;
static CString s_sortB[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strProfileTakePhoto = "profile_take_photo";
static CString s_strPCTakePhoto = "PC_take_photo";

// ---- unit-local views of exe objects ----

class ASDialog : public ASDisplayObject {};

// The status-listener registry (singleton 0x140aa6d40).

// The movie root of the dialog: Invoke of a method with an int and an AS array (inline COMDAT 0x141b36aa0 / 0x141b36b60).
class Unk_UgcScript : public AScript
{
public:
    Scaleform::GFx::Value InvokeWithIntAndArray(const char* szMethod, int n, ASArray& arr);
    Scaleform::GFx::Value InvokeWithIntArrayAndTwoInts(const char* szMethod, int n, ASArray& arr, int nA, int nB);
};

// A row of the file list: its members as text.
class Unk_UgcImageData : public AScript
{
};


// The price label of the dialog ("m_labelMeso") is ASLabel (the 0x88-byte text child; its setter 0x1422e4b80 sets
// "htmlText").
// MS2Ptr<ASLabel> members and the AScript child binder (0x140c436d0, uiitemgachaboxdialog) are COMDATs of another unit.
template <> MS2Ptr<ASLabel>::MS2Ptr();
template <> MS2Ptr<ASLabel>::~MS2Ptr();
template <> MS2Ptr<ASLabel>& MS2Ptr<ASLabel>::operator=(int);
template <> template <> MS2Ptr<ASLabel>& MS2Ptr<ASLabel>::operator=<ASLabel>(const MS2Ptr<ASLabel>&);
#ifndef MS2_GMS2
template <> MS2Ptr<ASLabel> AScript::FUN_140c436d0<ASLabel>(const CString& strName);
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// The purchase block notice (the state manager answers whether the action is blocked right now).
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager
void ShowBlockNotice(const Unk_BlockPtr<Unk_BlockRecord>& kRef, int nKind, unsigned __int64 n);

void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& obj);   // set an object value (as uiachievedialog)

template <class T> T* UgcFindDialog(eUIClassID nId);

#ifdef MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, UgcFindDialog, T, eUIClassID)
#endif  // MS2_GMS2
void FUN_14151f200();
int FUN_140d74e80(CStringW& tag);                               // a "terms" message box tag answered with yes
void FUN_140d74640(void* p, int nBit, int nIdA, int nIdB);
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag);
void FUN_141275260(int nStringId, int nA, int nB);
void ShowSystemNotice(const CStringW& text, int nA, int nB);
bool FUN_1409b0350(Scaleform::GFx::Value* pValue);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);        // set an Int value
#include "ms2/placeholder/formatstringid.h"
CStringW FUN_1418fec00(int, __int64, bool);   // a price as text
bool FUN_1418ff110(int nPayType, __int64 nAmount, bool bFlag);    // the player can pay
int PlaySystemSound(const CString& strName, const CString& strArg);
CStringW FUN_141026920(int nKind);
CStringW FUN_141028910(int nKind);
Unk_UgcFileResult SaveUgcThumbnailImage(NiRect<unsigned int> kRect, int nTarget);
__int64 GetServerTime();                                        // the server time
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
class CMsTime   // C3: member view for the former free stand-ins
{
public:
    static bool IsTimeZoneSet();
};
Unk_DateParts* FUN_14088dfa0(Unk_DateParts* pOut, __int64 nTime, int nHourOffset);
Unk_DateParts* FUN_14088dff0(Unk_DateParts* pOut, const Unk_DateParts* pIn, int nHourOffset);
void FUN_14088e0f0(Unk_DateParts* pOut, const Unk_DateParts* pIn, int nHourOffset);
void FUN_14088e140(Unk_DateParts* pDate, __int64 nTime);

// The CUgcManager takes the picked hours as CRBMap<int, int> and the day as a record of its own (ugcmanager.cpp#4).
struct Unk_BannerDay { int m_0; int m_4; int m_nDate; };

// @0x141b36aa0
inline Scaleform::GFx::Value Unk_UgcScript::InvokeWithIntAndArray(const char* szMethod, int n, ASArray& arr)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bccb0(&args[0], n);
    FUN_1422bce40(&args[1], arr);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141b36b60
inline Scaleform::GFx::Value Unk_UgcScript::InvokeWithIntArrayAndTwoInts(const char* szMethod, int n, ASArray& arr, int nA, int nB)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bccb0(&args[0], n);
    FUN_1422bce40(&args[1], arr);
    FUN_1422bccb0(&args[2], nA);
    FUN_1422bccb0(&args[3], nB);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x14011e8b0 (dynamic initializer of s_sortA)
// @0x14011e970 (dynamic initializer of s_keyInput)
// @0x14011e9a0 (dynamic initializer of s_sortB)
// @0x14011ea60 (dynamic initializer of s_strProfileTakePhoto)
// @0x14011ea90 (dynamic initializer of s_strPCTakePhoto)

// @0x141b34100
UIUGCBannerDialog::UIUGCBannerDialog()
    : m_188(0)
    , m_1f0((FUN_14088dfa0(&m_190, 0, 0), FUN_14088dfa0(&m_1c0, 0, 0), -1))
    , m_1f4(0)
    , m_228(0)
    , m_22c(0)
{
    SetTweenEnabled(1);
    m_230 = GetClientConstants()->UgcBannerCheckTime.Read();
}

// @0x141b34270
UIUGCBannerDialog::~UIUGCBannerDialog()
{
}

// @0x141b34320
CString UIUGCBannerDialog::GetTypeName()
{
    return CString("UGCBannerDialog");
}

// @0x141b34370
int UIUGCBannerDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
    UIUGCEventDispatcher::GetInstance()->AddListener(static_cast<UIUGCEventListener*>(this));
    return 1;
}

// @0x141b34410
void UIUGCBannerDialog::vfunc_67()
{
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    UIUGCEventDispatcher::GetInstance()->RemoveListener(static_cast<UIUGCEventListener*>(this));
    UIDialog::vfunc_67();
    TSingleton<CUgcManager>::GetInstance()->OnUploadResult(vfunc_48());
    m_188 = 0;
    m_1f8.RemoveAll();
    m_228 = 0;
    m_1f0 = -1;
    m_22c = 0;
}

// @0x141b34520
void UIUGCBannerDialog::vfunc_72()
{
    bool bChanged;
    int nTick = GetTickCountMs2();
    if (m_228 == 0)
        m_228 = nTick;
    if ((unsigned int)(nTick - m_228) >= 500 && CMsTime::IsTimeZoneSet())
    {
        Unk_DateParts now;
        FUN_14088dfa0(&now, GetServerTime(), 0);
        if (now.m_hour != m_1f0)
        {
            m_1f0 = now.m_hour;
            Unk_DateParts shifted;
            FUN_14088dff0(&shifted, &m_190, m_230);
            bChanged = false;
            if (shifted.m_date == m_1c0.m_date)
                bChanged = true;
            if (TSingleton<CUgcManager>::GetInstance() != 0)
            {
                if (TSingleton<CUgcManager>::GetInstance()->IsReserveChanged())
                {
                    bChanged = true;
                    TSingleton<CUgcManager>::GetInstance()->SetReserveChanged(false);
                }
            }
            if (bChanged == true)
                RefreshTimeReserve();
        }
    }
    if (m_22c != 0)
    {
        UpdateThumbnailImage();
        m_22c = 0;
    }
}

// @0x141b346a0
void UIUGCBannerDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    MS2Ptr<CUgcUploadCtrl> spUpload = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
    if (spUpload == 0)
    {
        vfunc_67();
        return;
    }
    if (spUpload->GetDialog() != vfunc_48())
    {
        vfunc_67();
        return;
    }
    int nOk = 0;
    int nKind = spUpload->m_nKind;
    if (nKind != 3)
    {
        vfunc_67();
        return;
    }
    nOk = FUN_141b357e0();
    if (nOk == 0)
    {
        vfunc_67();
        return;
    }
    FUN_14088e140(&m_190, GetServerTime());
    FUN_14088e140(&m_1c0, GetServerTime());
    if (m_230 >= 0x18)
        m_1f4 = 1;
    else
        m_1f4 = 0;
}

// @0x141b34850
void UIUGCBannerDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    RefreshFileList();
    RefreshTimeReserve();
    FUN_141b365e0();
    SetUploadFolder();
    SetPriceText(0);
    FUN_140d86260()->vfunc_43(0xe, 0, 1000);
}

// @0x141b348d0
void UIUGCBannerDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_238 = 0;
}

// @0x141b34910
int UIUGCBannerDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (nResult == 0)
        {
            if (FUN_140d74e80(strTag) != 0)
                TSingleton<CUgcManager>::GetInstance()->FUN_141883400(reinterpret_cast<ATL::CRBMap<int, int>&>(m_1f8),
                                               reinterpret_cast<const Unk_BannerDay&>(m_1c0));
            else if (operator==(strTag, L"noexist"))
            {
                RefreshFileList();
                SelectThumbnail(-1);
                MS2Ptr<CUgcUploadCtrl> spUpload = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
                if (spUpload.get() ? true : false)
                {
                    if (spUpload->m_spViewer.get() ? true : false)
                        spUpload->m_spViewer->vfunc_4();
                }
            }
            FUN_14151f200();
            return 1;
        }
        else
            FUN_14151f200();
    }
    return 0;
}

// @0x141b34b60
int UIUGCBannerDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnOpenFolder", szMethod) == 0)
    {
        OnOpenFolder();
        return 1;
    }
    else if (_stricmp("OnPreview", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            PreviewFile(nIndex);
        }
        return 1;
    }
    else if (_stricmp("OnUpload", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            UploadFile(nIndex);
        }
        return 1;
    }
    else if (_stricmp("OnNewDraw", szMethod) == 0)
    {
        OnNewDraw();
        return 1;
    }
    else if (_stricmp("OnAddImage", szMethod) == 0)
    {
        OnAddImage();
        return 1;
    }
    else if (_stricmp("onScrollPosition", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            if (nIndex >= 0)
                FUN_141b36140(nIndex);
        }
        return 1;
    }
    else if (_stricmp("onScrollPositionReserve", szMethod) == 0)
    {
        RefreshTimeReserve();
        return 1;
    }
    else if (_stricmp("OnTimeReserve", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nHour = data.PopInt();
            if (nHour >= 0)
            {
                bool bPicked = data.PopBool();
                SetHourPicked(nHour, bPicked);
            }
        }
        return 1;
    }
    else if (_stricmp("OnDateOffset", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nOffset = data.PopInt();
            MoveDay(nOffset);
        }
        return 1;
    }
    else if (_stricmp("OnItemDoubleClick", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopInt();
            if (nIndex == -1)
            {
                FUN_140d73bc0(0x2e0, 0, 0, CStringW(L""));
                return 1;
            }
            TSingleton<CUgcManager>::GetInstance()->OpenFileInPaint(nIndex, 1);
        }
        return 1;
    }
    return 0;
}

// @0x141b35070
void UIUGCBannerDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    CString strType = pArgs->FUN_1422b8d30();
    if ((strType == "image"))
    {
        Scaleform::GFx::Value arg = pArgs->PopValue();
        AScript root((const Scaleform::GFx::Value&)arg, 2);
        if (root.IsUndefinedOrNull() == 0)
        {
#ifdef __clang__
            AScript data(root.GetMember("data"), 2);
#else
            // the exe binds the returned temp to the non-const Value& ctor (an MSVC extension)
            AScript data((Scaleform::GFx::Value&)root.GetMember("data"), 2);
#endif
            if (data.IsUndefinedOrNull() == 0)
            {
                ASTooltip tip(1, 2);
                CStringW strText = ((Unk_UgcImageData*)&data)->GetWString("tooltip");
                if (tip.ApplyTextTooltip(strText) != 0)
                {
                    tip.SetTooltipAlign(2);
                    tip.SetOffsetX(-4);
                    tip.SetOffsetY(1);
                    *pRetVal = tip.GetValue();
                }
            }
        }
    }
    else
    {
        if (strType.Find("m_timeSlot", 0) != -1)
        {
            int nHour = atoi(strType.Mid(10, 2));
            Unk_BannerPtr banner = CFieldBannerData::GetBanner(m_188);
            if (banner == 0)
                return;
            if (nHour < 0 || nHour >= 0x18)
                return;
            CStringW strPrice = FUN_1418fec00(FUN_141b36a60(), banner->GetHourly(nHour), (bool)0);
            CStringW strText = FormatStringId<CStringW>(0x9b6, strPrice);
            ASTooltip tip(1, 2);
            if (tip.ApplyTextTooltip(strText) != 0)
                *pRetVal = tip.GetValue();
        }
    }
}

// @0x141b35420
void UIUGCBannerDialog::vfunc_ugc_4(int nDialog)
{
    if (vfunc_48() != nDialog)
        return;
    m_22c = 1;
}

// @0x141b35480
void UIUGCBannerDialog::OnUploadResult(int nResult)
{
    if (nResult == 0)
        FUN_140d73bc0(0x468, 0, 0, CStringW(L""));
    else
    {
        CStringW strText = TSingleton<CUgcManager>::GetInstance()->GetUploadResultMessage(nResult);
        if (!strText.IsEmpty())
            ShowSystemNotice(strText, 1, 1);
    }
    vfunc_67();
}

// @0x141b35540
int UIUGCBannerDialog::FUN_141b35540(MS2Ptr<CUgcPreReserve> spReserve)
{
    if (spReserve->m_nCount != m_188)
        return 0x2a;
    if (spReserve->m_reserves.GetCount() != m_1f8.GetCount())
        return 0x2b;
    MS2Ptr<CUgcUploadCtrl> spUpload = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
    if (spUpload == 0)
        return 0xd;
    if (spUpload->m_nKind != 3)
        return 0x5b;
    IUgcViewer* pViewer = spUpload->m_spViewer.get();
    if (pViewer == 0)
        return 0x11;
    for (POSITION pos = spReserve->m_reserves.GetHeadPosition(); pos != 0; spReserve->m_reserves.GetNext(pos))
    {
        MS2Ptr<CUgcBannerReserve> spBanner = spReserve->m_reserves.GetValueAt(pos);
        if (spBanner.get() != 0)
            reinterpret_cast<CUgcBannerPost*>(reinterpret_cast<char*>(pViewer) + 0x18)->m_reserves.SetAt(spBanner->GetKey(), spBanner);
    }
    m_1f8.RemoveAll();
    TSingleton<CUgcManager>::GetInstance()->FUN_141882020();
    return 0;
}

// @0x141b357e0
int UIUGCBannerDialog::FUN_141b357e0()
{
    MS2Ptr<CUgcUploadCtrl> spUpload = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
    if (spUpload == 0)
        return 0;
    if (spUpload->m_nKind != 3)
        return 0;
    IUgcViewer* pViewer = spUpload->m_spViewer.get();
    if (pViewer == 0)
        return 0;
    m_188 = static_cast<CUgcViewerBanner*>(pViewer)->m_post.m_nBannerId;
    return 1;
}

// @0x141b358d0
void UIUGCBannerDialog::RefreshFileList()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return;
    TSingleton<CUgcManager>::GetInstance()->RefreshLocalFiles(3);
    ASArray arr(2);
    TSingleton<CUgcManager>::GetInstance()->FUN_141889e20(0x10, 0, &arr);
    int nCount = TSingleton<CUgcManager>::GetInstance()->GetUploadFileCount();
    ((Unk_UgcScript*)m_30.operator->())->InvokeWithIntAndArray("buildUGCFiles", nCount, arr);
}

// @0x141b359b0
void UIUGCBannerDialog::RefreshTimeReserve()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return;
    FUN_14088e0f0(&m_1c0, &m_190, m_1f4 * 0x18 + m_230);
    ASArray arr(2);
    TSingleton<CUgcManager>::GetInstance()->FUN_141888de0(m_188, reinterpret_cast<const Unk_BannerDay&>(m_1c0),
                                   reinterpret_cast<ATL::CRBMap<int, int>&>(m_1f8), &arr);
    int nLow = m_230 < 0x18 ? 0 : 1;
    int nBit = m_230 < 0x18 ? 2 : 3;
    ((Unk_UgcScript*)m_30.operator->())->InvokeWithIntArrayAndTwoInts("buildTimeReserve", m_1f4, arr, nLow, nBit);
}

// @0x141b35b80
void UIUGCBannerDialog::SetUploadFolder()
{
    int nType = 3;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        CStringW strDir = FUN_141026920(nType);
        wchar_t szFull[260] = {0};
        _wfullpath(szFull, strDir, 260);
        CStringW strFull(szFull);
        pDialog->Invoke("setFolder", strFull);
    }
}

// @0x141b35cd0
void UIUGCBannerDialog::OnOpenFolder()
{
    TSingleton<CUgcManager>::GetInstance()->OpenUploadFolder(3);
}

// @0x141b35d00
int UIUGCBannerDialog::PreviewFile(int nIndex)
{
    if (nIndex == -1)
    {
        FUN_140d73bc0(0x2e0, 0, 0, CStringW(L""));
        return 0;
    }
    if (TSingleton<CUgcManager>::GetInstance()->DoesFileExistByIndex(nIndex) == 0)
    {
        FUN_140d73bc0(0x2e2, 0, static_cast<IMessageListener*>(this), CStringW(L"noexist"));
        return 0;
    }
    if (TSingleton<CUgcManager>::GetInstance()->FUN_141881800(3, nIndex) == 0)
    {
        FUN_141275260(0x2e1, 1, 1);
        return 0;
    }
    return 1;
}

// @0x141b35e10
int UIUGCBannerDialog::UploadFile(int nIndex)
{
    {
        Unk_BlockPtr<Unk_BlockRecord> block = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(5);
        if (block.get() != 0)
        {
            ShowBlockNotice(block, 5, (unsigned __int64)static_cast<IMessageListener*>(this));
            return 0;
        }
    }
    if (nIndex == -1)
    {
        FUN_140d73bc0(0x2e0, 0, 0, CStringW(L""));
        return 0;
    }
    if (m_1f8.GetCount() == 0)
    {
        FUN_140d73bc0(0x2e4, 0, 0, CStringW(L""));
        return 0;
    }
    __int64 nPrice = FUN_141b368b0();
    if (!FUN_1418ff110(FUN_141b36a60(), nPrice, true))
        return 0;
    int nRes = TSingleton<CUgcManager>::GetInstance()->IsCurrentUploadFile(nIndex);
    if (nRes == 0)
    {
        FUN_140d73bc0(0x2e2, 0, static_cast<IMessageListener*>(this), CStringW(L"noexist"));
        return 0;
    }
    FUN_140d74640(static_cast<IMessageListener*>(this), 1, 0x9d4 /*GMS2 0x9f4*/, 0x9cf /*GMS2 0x9ef*/);
    return 1;
}

// @0x141b36080
int UIUGCBannerDialog::OnNewDraw()
{
    if (TSingleton<CUgcManager>::GetInstance()->HasViewerContent() == 0)
        return 0;
    RefreshFileList();
    return 1;
}

// @0x141b360c0
int UIUGCBannerDialog::OnAddImage()
{
    int nResult = TSingleton<CUgcManager>::GetInstance()->FUN_1418810c0(L"./", L"Image Files (*.dds, *.png, *.jpg)");
    if (nResult == 0)
        return 0;
    RefreshFileList();
    SelectThumbnail(0);
    return 1;
}

// @0x141b36140
int UIUGCBannerDialog::FUN_141b36140(int nIndex)
{
    if (nIndex == -1)
        return 0;
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() != 0)
        return 0;
    int nPos = nIndex << 2;
    ASArray arr(2);
    TSingleton<CUgcManager>::GetInstance()->FUN_141889e20(0x10, nPos, &arr);
    ((Unk_UgcScript*)m_30.operator->())->InvokeWithIntAndArray("buildScrollPosition", nPos, arr);
    return 1;
}

// @0x141b36230
int UIUGCBannerDialog::SetHourPicked(int nHour, bool bPicked)
{
    if (!bPicked)
        m_1f8.RemoveKey(nHour);
    else
        m_1f8.SetAt(nHour, bPicked);
    FUN_141b366b0();
    MarkReserveListDirty();
    return 1;
}

// @0x141b362b0
int UIUGCBannerDialog::MoveDay(int nOffset)
{
    int nDay = m_1f4 + nOffset;
    int nLow = m_230 < 0x18 ? 0 : 1;
    int nHigh = m_230 < 0x18 ? 2 : 3;
    if (nDay <= nLow)
        nDay = nLow;
    if (nDay >= nHigh)
        nDay = nHigh;
    if (nDay == m_1f4)
        return 1;
    m_1f4 = nDay;
    m_1f8.RemoveAll();
    RefreshTimeReserve();
    FUN_141b365e0();
    FUN_141b366b0();
    return 1;
}

// @0x141b363b0
void UIUGCBannerDialog::UpdateThumbnailImage()
{
    MS2Ptr<CUgcUploadCtrl> spUpload = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
    if (spUpload == 0)
        return;
    if (spUpload->m_spFile == 0)
        return;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->Invoke("updateThumbnailImage");
}

// @0x141b364a0
void UIUGCBannerDialog::SelectThumbnail(int nIndex)
{
    if (nIndex == -1)
    {
        if (m_30.get() != 0)
            m_30->Invoke("selectThumbnail", nIndex);
    }
    else
    {
        MS2Ptr<CUploadFile> spFile = TSingleton<CUgcManager>::GetInstance()->GetUploadFile(nIndex);
        if (spFile == 0)
            return;
        if (m_30.get() != 0)
            m_30->Invoke("selectThumbnail", nIndex);
        PreviewFile(nIndex);
    }
}

// @0x141b365e0
void UIUGCBannerDialog::FUN_141b365e0()
{
    CStringW strDate = m_1c0.GetDateText();
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->Invoke("setDate", strDate);
}

// @0x141b366b0
void UIUGCBannerDialog::FUN_141b366b0()
{
    if (vfunc_55() != 0)
        return;
    Unk_BannerPtr banner = CFieldBannerData::GetBanner(m_188);
    if (banner == 0)
        return;
    __int64 nPrice = FUN_141b368b0();
    SetPriceText(nPrice);
}

// @0x141b36750
void UIUGCBannerDialog::SetPriceText(__int64 nPrice)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) != 0)
        return;
    if (m_238 == 0)
        m_238 = reinterpret_cast<AScript*>(m_30.operator->())->FUN_140c436d0<ASLabel>("m_labelMeso");
    if (m_238.get() != 0)
        m_238->FUN_1422e4b80(FUN_1418fec00(FUN_141b36a60(), nPrice, (bool)0));
}

// @0x141b368b0
__int64 UIUGCBannerDialog::FUN_141b368b0()
{
    Unk_BannerPtr banner = CFieldBannerData::GetBanner(m_188);
    if (banner == 0)
        return 0;
    __int64 nTotal = 0;
    for (POSITION pos = m_1f8.GetHeadPosition(); pos != 0; m_1f8.GetNext(pos))
    {
        int nHour = m_1f8.GetKeyAt(pos);
        __int64 nPrice = banner->GetHourly(nHour);
        nTotal += nPrice;
    }
    return nTotal;
}

// @0x141b369d0
void UIUGCBannerDialog::MarkReserveListDirty()
{
    if (vfunc_55() != 0)
        return;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->Invoke("dirtyReserveList");
}

// @0x141b36a60
int UIUGCBannerDialog::FUN_141b36a60()
{
    if (CFeatureManager::GetInstance()->FUN_14036d710(99))
        return 10;
    return 3;
}

// ---- UIUGCCameraDialog ----

// @0x141b37fb0
UIUGCCameraDialog::UIUGCCameraDialog()
{
    m_80 = 1;
    m_178 = L"";
    m_180 = L"";
    m_188 = 0;
    m_18c = 0;
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
}

// @0x141b380c0
UIUGCCameraDialog::~UIUGCCameraDialog()
{
}

// @0x141b38130
CString UIUGCCameraDialog::GetTypeName()
{
    return CString("UGCCameraDialog");
}

// @0x141b38180
int UIUGCCameraDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

// @0x141b381b0
void UIUGCCameraDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}

// @0x141b381d0
void UIUGCCameraDialog::vfunc_72()
{
    if (vfunc_55() == 1)
        return;
    if (m_188 > 0)
    {
        if (m_188 == 1)
            m_188 = 2;
        else if (m_188 == 2)
        {
            m_188 = 0;
            PlaySystemSound(s_strProfileTakePhoto, "");
            PlaySystemSound(s_strPCTakePhoto, "");
            SaveSnapshot(m_18c, m_190, m_194, m_198);
            UIUGCImageUploadDialog* pDialog = UgcFindDialog<UIUGCImageUploadDialog>(eUI_4e56);
            if (pDialog != 0)
                pDialog->FUN_141b3a600();
        }
    }
}

// @0x141b38320
void UIUGCCameraDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        int nDefault = GetClientConstants()->UGCCameraDefaultSize.Read();
        int nMin = GetClientConstants()->UGCCameraMinSize.Read();
        int nMax = GetClientConstants()->UGCCameraMaxSize.Read();
        int nPreview = GetClientConstants()->UGCCameraSnapshotPreviewTime.Read();
        pDialog->Invoke("open", nDefault, nMin, nMax, nPreview);
    }
}

// @0x141b38430
void UIUGCCameraDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
}

// @0x141b38460
int UIUGCCameraDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    return 0;
}

// @0x141b384b0
int UIUGCCameraDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnSnapShot", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
            if (pDialog != 0)
            {
                float fScale = TSingleton<CUIService>::GetInstance()->GetUIScale();
                m_18c = (int)(data.PopDouble() / fScale);
                m_190 = (int)(data.PopDouble() / fScale);
                m_194 = (int)(data.PopDouble() / fScale);
                m_198 = (int)(data.PopDouble() / fScale);
                m_188 = 1;
            }
        }
        return 1;
    }
    else if (_stricmp("onProfile", szMethod) == 0)
        TSingleton<CUgcManager>::GetInstance()->OpenProfileUpload();
    return 0;
}

// @0x141b386b0
void UIUGCCameraDialog::SaveSnapshot(int nX, int nY, int nWidth, int nHeight)
{
    NiRect<unsigned int> rect(0, 0, 0, 0);
    rect.m_left = nX;
    rect.m_right = nX + nWidth;
    rect.m_top = nY;
    rect.m_bottom = nY + nHeight;
    Unk_UgcFileResult result = SaveUgcThumbnailImage(rect, 0);
    if (result.m_nResult == 0)
    {
        m_178.Format(L"%s/%s", (const wchar_t*)FUN_141028910(5), (const wchar_t*)result.m_strName);
        m_180.Format(L"%s\\%s", (const wchar_t*)FUN_141026920(5), (const wchar_t*)result.m_strName);
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDialog != 0)
            pDialog->Invoke("savedSnapShot", m_178);
    }
    else
    {
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDialog != 0)
            pDialog->Invoke("failedSnapShop");
    }
}

// ---- UIUGCEventListener / UIUGCEventDispatcher (placeholders; bodies of this obj) ----

// @0x141b38b00
UIUGCEventListener::UIUGCEventListener()
{
}

// @0x141b38b20
UIUGCEventListener::~UIUGCEventListener()
{
}

// @0x141b38b40
UIUGCEventDispatcher::UIUGCEventDispatcher()
{
}

// @0x141b38b90
UIUGCEventDispatcher::~UIUGCEventDispatcher()
{
    m_8.RemoveAll();
}

// @0x141b38be0
void UIUGCEventDispatcher::AddListener(UIUGCEventListener* pListener)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        if (pListener == m_8[i])
            return;
    }
    m_8.Add(pListener);
}

// @0x141b38c70
void UIUGCEventDispatcher::RemoveListener(UIUGCEventListener* pListener)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        if (pListener == m_8[i])
        {
            m_8.RemoveAt(i, 1);
            return;
        }
    }
}

// @0x141b38d00
void UIUGCEventDispatcher::vfunc_1(void* p, CString str)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_1(p, str);
    }
}

// @0x141b38dd0
void UIUGCEventDispatcher::vfunc_2(void* p, CString str)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_2(p, str);
    }
}

// @0x141b38ea0
void UIUGCEventDispatcher::vfunc_3(void* p, void* q)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_3(p, q);
    }
}

// @0x141b38f30
void UIUGCEventDispatcher::vfunc_4(int n)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_4(n);
    }
}

// @0x141b38fc0
void UIUGCEventDispatcher::vfunc_5()
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_5();
    }
}

// @0x141b39040
void UIUGCEventDispatcher::vfunc_6()
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_6();
    }
}

// @0x141b390c0
void UIUGCEventDispatcher::vfunc_7(int n)
{
    for (size_t i = 0; i < m_8.GetCount(); i++)
    {
        UIUGCEventListener* pListener = m_8[i];
        if (pListener)
            pListener->vfunc_ugc_7(n);
    }
}
