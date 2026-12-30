// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIHomeResizeDialog: shrink / extend the area and height of the
// player's home.
// MS2-UNIT: ?\uihomeresizedialog.cpp
// MS2-RANGE: 0x140c2bc50-0x140c2dea0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uihomeresizedialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "uihomeresizedialog.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/masteryinteriortable.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe types ----

class ASDialog : public ASDisplayObject {};

// The ugc home state of the player (the cube service): the current area and height step.
class Unk_AkoHouseSvc   // C3: member view for the former free stand-in
{
public:
    static Unk_AkoHouseSvc* GetInstance();                              // the cube service singleton
};

      // the content switches
class Unk_140166410* FUN_140166410();   // the CFeatureManager instance (0x140166410, the definer's signature)
class Unk_HrBlockFlags { public: int FUN_1402c4c90(int nFlag); };       // blocked-action flag set
struct Unk_HrConfig { char m_pad[8]; Unk_HrBlockFlags m_flags; };
struct Unk_BanConfig* FUN_14025e7b0();                                  // global client config

class CAchieveManager { public: int IsGradeCleared(unsigned int nWidth, int nLength); };     // trophy requirement check
class Unk_NametagTrophy* GetAchieveManager();   // C3: was GetAchieveManager
CMasteryInteriorTable* GetMasteryInteriorTable();

class Unk_HrWorld;
class Unk_HrPc;

int FUN_1418dd100();
CStringW FUN_1418fec00(int nType, __int64 nValue, bool);         // money text by pay type
CStringW FUN_14093bad0(int nWidth, int nLength, CStringW strDefault);   // the trophy requirement text (empty: none)
void FUN_141275260(int nStringId, int nA, int nB);
void ShowSystemNotice(const CStringW& strText, int nA, int nB);
CStringW GetStringCommonByKey(const CStringW& strKey);                 // string table text
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pListener, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);
void FUN_140710590(COutPacket& pkt);

// The key-formatted texts with an int pair plus the price (and the trophy text): one COMDAT per argument-type list.
template CStringW FUN_14028dfa0<int, int, CStringW>(CStringW, const int&, const int&, const CStringW&);
template CStringW FUN_14028dfa0<int, int, CStringW, CStringW>(CStringW, const int&, const int&, const CStringW&, const CStringW&);

// @0x140c2bc50
UIHomeResizeDialog::UIHomeResizeDialog()
{
    m_80 = 1;
    m_88 = 1;
    m_58 = 1;
    SetFlag(0, 1);
}

// @0x140c2bce0
UIHomeResizeDialog::~UIHomeResizeDialog() {}

// @0x140c2bd20
CString UIHomeResizeDialog::GetTypeName() { return "HomeResizeDialog"; }

// @0x140c2bd70
void UIHomeResizeDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    vfunc_84();
}

// @0x140c2bdb0
void UIHomeResizeDialog::vfunc_43()
{
    if (m_60 == 0 && m_78 != 0)
        return;
    {
        ASDialog* dialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (dialog != 0)
            dialog->vfunc_2(5, 0, FUN_1418dd100());
    }
}

// @0x140c2be50
int UIHomeResizeDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnShrinkArea", szMethod) == 0) {
        OnShrinkArea();
        return 1;
    } else if (_stricmp("OnShrinkHeight", szMethod) == 0) {
        OnShrinkHeight();
        return 1;
    } else if (_stricmp("OnExtensionArea", szMethod) == 0) {
        OnExtensionArea();
        return 1;
    } else if (_stricmp("OnExtensionHeight", szMethod) == 0) {
        OnExtensionHeight();
        return 1;
    }
    return 0;
}

// @0x140c2bf40
void UIHomeResizeDialog::FUN_140c2bf40() { vfunc_84(); }

// @0x140c2bf70
void UIHomeResizeDialog::FUN_140c2bf70() { vfunc_84(); }

// @0x140c2bfa0
void UIHomeResizeDialog::OnShrinkArea()
{
    if (reinterpret_cast<CContentShutdown&>(((Unk_HrConfig*)FUN_14025e7b0())->m_flags).Get((CContentShutdown::Content)(99 /*GMS2 0x66*/)) != 0) {
        FUN_141275260(0x2f7, 1, 1);
    } else {
        if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xe4)) {
            int nArea = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3470();
            MS2Ptr<ExtendAreaInfo> spPrev = GetMasteryInteriorTable()->GetPreviousArea(nArea);
            if (spPrev == 0) {
                CStringW strKey(L"s_ugcmap_cant_shrink_area_level_anymore");
                ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
                return;
            }
            CStringW strMsg = FUN_14028dfa0<int, int>(CStringW(L"s_home_shrink_area_messagebox"), nArea, spPrev->m_nArea); /*GMS2 {*/
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strMsg), 0, CStringW(L""));
            if (spBox.get() != 0) {
                spBox->SetButtonPreset(1);
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeResizeDialog::SendRequestCubeMode38));
                FUN_140d73c60(spBox);
            } /*GMS2 }*/
        }
    }
}

// @0x140c2c2f0
void UIHomeResizeDialog::OnShrinkHeight()
{
    if (reinterpret_cast<CContentShutdown&>(((Unk_HrConfig*)FUN_14025e7b0())->m_flags).Get((CContentShutdown::Content)(99 /*GMS2 0x66*/)) != 0) {
        FUN_141275260(0x2f7, 1, 1);
    } else {
        if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xe4)) {
            int nHeight = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c34b0();
            MS2Ptr<ExtendHeightInfo> spPrev = GetMasteryInteriorTable()->GetPreviousHeight(nHeight);
            if (spPrev == 0) {
                CStringW strKey(L"s_ugcmap_cant_shrink_height_level_anymore");
                ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
                return;
            }
            CStringW strMsg = FUN_14028dfa0<int, int>(CStringW(L"s_home_shrink_height_messagebox"), nHeight, spPrev->m_nHeight); /*GMS2 {*/
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strMsg), 0, CStringW(L""));
            if (spBox.get() != 0) {
                spBox->SetButtonPreset(1);
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeResizeDialog::SendRequestCubeMode45));
                FUN_140d73c60(spBox);
            } /*GMS2 }*/
        }
    }
}

// @0x140c2c640
void UIHomeResizeDialog::OnExtensionArea()
{
    int nArea = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3470();
    MS2Ptr<ExtendAreaInfo> spNext = GetMasteryInteriorTable()->GetNextArea(nArea);
    if (spNext == 0) {
        FUN_141275260(0xcaa, 1, 1);
        return;
    }
    CStringW strPrice = FUN_1418fec00(1, spNext->m_nPrice, false);
    CStringW strTrophy = FUN_14093bad0(spNext->m_nWidth, spNext->m_nLength, CStringW(L""));
    CStringW strMsg = FUN_14028dfa0(CStringW(L"s_home_extension_area_trophy_messagebox"), nArea, spNext->m_nArea, strTrophy, strPrice);
    if (strTrophy.IsEmpty() || ((class CAchieveManager*)GetAchieveManager())->IsGradeCleared(spNext->m_nWidth, spNext->m_nLength) != 0)
        strMsg = FUN_14028dfa0(CStringW(L"s_home_extension_area_messagebox"), nArea, spNext->m_nArea, strPrice);
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strMsg), 0, CStringW(L""));
    if (spBox.get() != 0) {
        spBox->SetButtonPreset(1);
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeResizeDialog::SendRequestCubeMode37));
        FUN_140d73c60(spBox);
    }
}

// @0x140c2cac0
void UIHomeResizeDialog::OnExtensionHeight()
{
    int nHeight = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c34b0();
    MS2Ptr<ExtendHeightInfo> spNext = GetMasteryInteriorTable()->GetNextHeight(nHeight);
    if (spNext == 0) {
        FUN_141275260(0xcab, 1, 1);
        return;
    }
    CStringW strPrice = FUN_1418fec00(1, spNext->m_nPrice, false);
    CStringW strMsg = FUN_14028dfa0(CStringW(L"s_home_extension_height_messagebox"), nHeight, spNext->m_nHeight, strPrice);
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strMsg), 0, CStringW(L""));
    if (spBox.get() != 0) {
        spBox->SetButtonPreset(1);
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeResizeDialog::SendRequestCubeMode44));
        FUN_140d73c60(spBox);
    }
}

// @0x140c2cd90
bool UIHomeResizeDialog::SendRequestCubeMode38(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0) {
        COutPacket pkt(static_cast<int>(SendOp::RequestCube), 0);
        pkt.Encode1(0x26);
        FUN_140710590(pkt);
    }
    return true;
}

// @0x140c2ce00
bool UIHomeResizeDialog::SendRequestCubeMode45(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0) {
        COutPacket pkt(static_cast<int>(SendOp::RequestCube), 0);
        pkt.Encode1(0x2d);
        FUN_140710590(pkt);
    }
    return true;
}

// @0x140c2ce70
bool UIHomeResizeDialog::SendRequestCubeMode37(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0) {
        COutPacket pkt(static_cast<int>(SendOp::RequestCube), 0);
        pkt.Encode1(0x25);
        FUN_140710590(pkt);
    }
    return true;
}

// @0x140c2cee0
bool UIHomeResizeDialog::SendRequestCubeMode44(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0) {
        COutPacket pkt(static_cast<int>(SendOp::RequestCube), 0);
        pkt.Encode1(0x2c);
        FUN_140710590(pkt);
    }
    return true;
}

// @0x140c2cf50
void UIHomeResizeDialog::vfunc_84()
{
    Unk_HrPc* pPc = ((class Unk_HrPc*)((class WorldService*)(class Unk_HrWorld*)(reinterpret_cast<Unk_HrWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return;
    ASDialog* dialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (dialog == 0)
        return;
    bool bShrink = true;
    bool bExtend = true;
    if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0xe4))
        bShrink = false;
    if (reinterpret_cast<CContentShutdown&>(((Unk_HrConfig*)FUN_14025e7b0())->m_flags).Get((CContentShutdown::Content)(99 /*GMS2 0x66*/)) != 0)
        bShrink = false;
    ASObj obj(2);
    int nArea;
    ((class AScript&)(obj)).SetWStringMember("extensionArea", FUN_14028dfa0<int>(CStringW(L"s_home_info_area"), (nArea = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3470())));
    int nHeight;
    ((class AScript&)(obj)).SetWStringMember("extensionHeight", FUN_14028dfa0<int>(CStringW(L"s_home_info_height"), (nHeight = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c34b0())));
    obj.SetBoolMember("shrinkEnable", bShrink);
    obj.SetBoolMember("extensionEnable", bExtend);
    dialog->FUN_140acd1f0("buildInteriorExtension", obj);
}
