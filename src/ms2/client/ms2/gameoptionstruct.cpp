// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The client's gameoptionstruct.cpp: the interface, sound and
// status tab pages of UIGameOptionDialog, and the option state blocks CGameOption keeps for every tab (defaults, XML
// load/save, copy and compare), CPersonalInfoAgreement (the house visit agreement and its message boxes), plus the
// TinyXML read/write helpers they share. Names other than the RTTI classes and
// the XML keys are invented. The state-block helpers are written as free functions over the block, as gameoption.cpp
// declares them.
// MS2-UNIT: client\ms2\gameoptionstruct.cpp
// MS2-RANGE: 0x1400ea9f0-0x1400eadb0 .text$di
// MS2-RANGE: 0x1412558c0-0x1412646a0 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gameoptionstruct.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asslider.h"
#include "ms2/placeholder/asdropdownmenu.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uiupperhpbar.h"
#include "ms2/client/ms2/uiexpbar.h"
#include "ms2/client/ms2/uidamageeffect.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/placeholder/gfxservice.h"
#include "ms2/unnamed/unit_140ba6b20.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/fielddatacli.h"   // CFieldDataCli (WorldService::FUN_141bd30a0)
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uiupperhuddialog.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/ecrcameraservice.h"
#include "ms2/placeholder/coptimizer.h"
#include "ms2/client/ms2/postprocessing/postprocessingservice.h"
#include "ms2/client/ms2/ms2scenegraphservice.h"
#include "ms2/client/ms2/gameoptiongraphicdefault.h"
#include <ecr/LightService.h>
#include "ms2/client/ms2/depthoffieldmanager.h"
#include <d3d9.h>
#include <NiDX9Renderer.h>     // C3: ms_RTTI, GetD3DDevice
#include <NiString.h>
#include <ctype.h>
#include "ms2/placeholder/coutpacket.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uigameoptiondialog.h"
#include "ms2/client/ms2/uisystemmenudialog.h"
#include "ms2/client/ms2/soundeventmgr.h"
#include "ms2/client/ms2/soundservice.h"
#include "ms2/client/ms2/uimainplayerinfo.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/unnamed/unit_140ad1860.h"
#include "ms2/client/ms2/uihomemenudialog.h"
#include "ms2/client/ms2/instrumentmanager.h"
#include "ms2/placeholder/applyeffect.h"
#include "ms2/placeholder/cgraphicoptiontable.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/uiwebbrowser.h"   // C3: FindWebBrowser returns UIWebBrowser*
#include "ms2/client/ms2/ms2lightservice.h"   // C3: MS2LightService::ScaleLightIntensity
#include "ms2/placeholder/clientconstants.h"   // C3: Common::Constants::Value<int>::Get
#include <NiFixedString.h>   // C3: DAT_143ae53c0
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above
#include <string.h>
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
class CubeMapInformationService;   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};
class Unk_ChaosSettings { public: struct Unk_ChaosOpt* FUN_140e09150(); };   // CGameOption view, defined in uichaosdpsdialog.cpp (0x140e09150)
// ---- header statics (dynamic initializers 0x1400ea9f0..0x1400ead60) ----
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))

static CString s_sortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_sortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill1 = "skill";
static CString s_strStun1 = "stun";
static Unk_1402a9d70 s_condition1(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_sortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static egf::EntityID s_pointer1(0);
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local placeholders ----

// View of UIGameOptionDialog: the child lookups by name (getTabChild).
class Unk_GsDialog
{
public:
    MS2Ptr<ASMovieClip> FUN_1412587a0(CString name, int nIndex);

    char m_pad[0x28];
    int m_nId;                                                      // +0x28 the option id
    int m_pad2;
    MS2Ptr<AScript> m_root;                                         // +0x30 the AS root
};

// The check box and slider lookups as gameoptiongamepad defines them, and the drop down lookup as gameoptionlanguage does.
struct Unk_GpDialog
{
    MS2Ptr<class ASCheckBox> GetTabCheckBox(CString name, int nIndex);
    MS2Ptr<class ASSlider> GetTabSlider(CString name, int nIndex);
};
struct Unk_LgDialog
{
    MS2Ptr<ASDropdownMenu> FUN_140cfcf10(CString name, int nIndex);
};

MS2Ptr<ASMovieClip> FUN_1409b40c0(int nMovieId, const Scaleform::GFx::Value& v);

CStringW BlockFormat(int nStringId);                              // a string table text
void ShowMessageBox(CStringW strText, int nType, void* pListener, CStringW strTag);   // message box
void FUN_14151f200();
#ifndef MS2_GMS2
template <class T> T* Unk_AcFindUI(eUIClassID nId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_AcFindUI, T, eUIClassID)
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
UIDamageEffect* GetDamageEffect(int nId);
#else   // MS2_GMS2
MS2_GMS2_FIND_UI(UIDamageEffect*, GetDamageEffect, UIDamageEffect, int)
#endif  // !MS2_GMS2

struct Unk_PmFixedItem* GetInstrumentManager();   // the CInstrumentManager instance (definer's form, petmanager.cpp)

// The state blocks' methods (this unit).
void FUN_14125b430(Unk_CameraState* p);
void FUN_14125c8b0(Unk_StatusFlag* p);
void FUN_14125cab0(Unk_BattleState* p);
void FUN_14125d160(Unk_CommunityStateA* p);
void FUN_14125d360(Unk_CommunityStateB* p);
void FUN_14125d8c0(Unk_GraphicState* p);
void FUN_14125ec50(Unk_GraphicState2* p);
void FUN_14125f0c0(Unk_LgState* p);
void FUN_14125f2c0(Unk_GpState* p);
struct Unk_GsAutoLoot;
void FUN_141260ed0(Unk_GsAutoLoot* p);
void FUN_1412616a0(Unk_GoChroma* p);
struct Unk_GsEtc;
void FUN_141261780(Unk_GsEtc* p);
void FUN_14125b7a0(Unk_InterfaceState* p);
int LoadGameOptionInterface(Unk_InterfaceState* p, TiXmlDocument* pDoc);
void FUN_14125bb60(Unk_InterfaceState* pDst, const Unk_InterfaceState* pSrc);
bool IsIndividualDamageMeterOn(const Unk_InterfaceState* p);
bool IsChaosDamageMeterOn(const Unk_InterfaceState* p);
void FUN_14125bc60(Unk_InterfaceFlag* p);
int FUN_14125bc80(Unk_InterfaceFlag* p, TiXmlDocument* pDoc);
void FUN_14125bd00(Unk_InterfaceFlag* pDst, const Unk_InterfaceFlag* pSrc);
void FUN_14125bd20(Unk_InterfaceFlag* p, bool b);
void FUN_14125bdd0(Unk_StatusState* p);
int LoadGameOptionStatus(Unk_StatusState* p, TiXmlDocument* pDoc);
void FUN_14125c5a0(Unk_StatusState* pDst, const Unk_StatusState* pSrc);
int FUN_14125c8d0(Unk_StatusFlag* p, TiXmlDocument* pDoc);
void FUN_14125c950(Unk_StatusFlag* pDst, const Unk_StatusFlag* pSrc);
void FUN_14125f740(Unk_SoundState* p);
int LoadGameOptionSound(Unk_SoundState* p, TiXmlDocument* pDoc);
void FUN_14125fdf0(Unk_SoundState* pDst, const Unk_SoundState* pSrc);
void FUN_14125fe20(Unk_SoundState* p);
void FUN_1412603b0(Unk_SoundFlag* p);
int FUN_1412603d0(Unk_SoundFlag* p, TiXmlDocument* pDoc);
void FUN_141260450(Unk_SoundFlag* pDst, const Unk_SoundFlag* pSrc);
Unk_InterfaceState* FUN_14125b770(Unk_InterfaceState* p);
Unk_InterfaceFlag* FUN_14125bc30(Unk_InterfaceFlag* p);
Unk_StatusState* FUN_14125bda0(Unk_StatusState* p);
Unk_StatusFlag* FUN_14125c880(Unk_StatusFlag* p);
Unk_SoundState* FUN_14125f710(Unk_SoundState* p);
Unk_SoundFlag* FUN_141260380(Unk_SoundFlag* p);

// A UI object by class id, cast to its class.
template <class T> T* Unk_GsFindUI(eUIClassID nId)
{
    if (CUIService::GetInstance())
    {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject(nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// ---- CGameOptionInterface ----
// @0x1412558c0
CGameOptionInterface::CGameOptionInterface(int nId, int nType)
    : CBaseOption(nId, nType)
{
    // m_state: its ctor (0x14125b770) runs as a member ctor
    // m_flag: its ctor (0x14125bc30) runs as a member ctor
}

// @0x141255960
CGameOptionInterface::~CGameOptionInterface()
{
}

// @0x1412559a0
void CGameOptionInterface::vfunc_3(int n)
{
    if (n == 0)
    {
        FUN_14125bb60(&m_state, reinterpret_cast<Unk_InterfaceState*>(reinterpret_cast<Unk_ChaosSettings*>(TSingleton<CGameOption>::GetInstance())->FUN_140e09150()));
        FUN_14125bd00(&m_flag, TSingleton<CGameOption>::GetInstance()->GetInterfaceChar());
    }
    CBaseOption::vfunc_3(n);
}
MS2_REPLACE_METHOD(0x1412559A0, CGameOptionInterface, vfunc_3, 99, 0x2E65AB2F);

// @0x141255a10
void CGameOptionInterface::vfunc_4(int n)
{
    CBaseOption::vfunc_4(n);
}
MS2_REPLACE_METHOD(0x141255A10, CGameOptionInterface, vfunc_4, 32, 0x754BF020);

// @0x141255a40
int CGameOptionInterface::vfunc_5(const char* pszName, void* pArg, int nArg)
{
    if (CBaseOption::vfunc_5(pszName, pArg, nArg))
        return 1;
    if (_stricmp("onResetUILayout", pszName) == 0)
        ShowMessageBox(BlockFormat(0x852), 1, (IMessageListener*)this, CStringW(L"resetSwfLayout"));
    return 0;
}
MS2_REPLACE_METHOD(0x141255A40, CGameOptionInterface, vfunc_5, 256, 0xA70A78FA);

// The answer of the "reset the UI layout" confirm box.
// @0x141255b50
int CGameOptionInterface::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender))
    {
        int nResult = pMsg->PopInt();
        if (nResult == 0)
        {
            CStringW strTag = pMsg->FUN_1422b8f40();
            if (strTag == L"resetSwfLayout")
                GetUISwfEntityManager()->ResetLayout();
        }
        FUN_14151f200();
    }
    return 0;
}
MS2_REPLACE_METHOD_VIA(0x141255B50, CGameOptionInterface, IMessageListener, OnMessage, 183, 0xAA2C522E);

// @0x141255c10
void CGameOptionInterface::vfunc_6()
{
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_enableMouseControl"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_flag.m_b);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_closeDialogAll"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_b00);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_autoDesc"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_b01);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_showTipText"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_b02);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_showDamageMeter"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
        {
            sp->SetEnabled(m_state.m_b14);
            sp->SetSelected(m_state.m_b03);
        }
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_showChaosDamageMeter"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
        {
            sp->SetEnabled(m_state.m_b15);
            sp->SetSelected(m_state.m_b04);
        }
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_sliderUI"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue(200.0f - m_state.m_f08 * 100.0f);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_damageTextScaleStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_n10);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_damageEffectAlphaStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_n0c);
    }
}
MS2_REPLACE_METHOD(0x141255C10, CGameOptionInterface, vfunc_6, 1746, 0x6CE23490);

// @0x1412562f0
void CGameOptionInterface::vfunc_7()
{
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_enableMouseControl"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_flag.m_b = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_closeDialogAll"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_b00 = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_autoDesc"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_b01 = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_showTipText"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_b02 = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_showDamageMeter"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_b03 = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_showChaosDamageMeter"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
        {
            if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xbe))
                m_state.m_b04 = sp->IsSelected() ? true : false;
        }
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_sliderUI"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_f08 = (float)(200 - (int)sp->GetValue()) / 100.0f;
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_damageTextScaleStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_n10 = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_damageEffectAlphaStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_n0c = (int)sp->GetValue();
    }
}
MS2_REPLACE_METHOD(0x1412562F0, CGameOptionInterface, vfunc_7, 1691, 0x3B0C34FA);

// Apply: the damage meters follow their switches, then the blocks go back to the store and the character file.
// @0x1412569a0
void CGameOptionInterface::vfunc_10()
{
    CBaseOption::vfunc_10();
    if (IsIndividualDamageMeterOn(&m_state))
    {
        if (reinterpret_cast<GFxSceneService*>(CUserMail::GetGFxSceneService())->GetSubSceneId() == 0x620001d)
            CUIService::GetInstance()->OpenDialog((eUIClassID)0x4edf);
    }
    else if (!IsIndividualDamageMeterOn(&m_state))
    {
        CUIService::GetInstance()->CloseDialog((eUIClassID)0x4edf);
    }
    if (IsChaosDamageMeterOn(&m_state))
    {
        if (TSingleton<CPartyManager>::GetInstance()->IsInParty())
            CUIService::GetInstance()->OpenDialog((eUIClassID)0x4f23);
    }
    else if (!IsChaosDamageMeterOn(&m_state))
    {
        CUIService::GetInstance()->CloseDialog((eUIClassID)0x4f23);
    }
    FUN_14125bd20(&m_flag, m_flag.m_b);
    FUN_14125bb60(reinterpret_cast<Unk_InterfaceState*>(reinterpret_cast<Unk_ChaosSettings*>(TSingleton<CGameOption>::GetInstance())->FUN_140e09150()), &m_state);
    FUN_14125bd00(TSingleton<CGameOption>::GetInstance()->GetInterfaceChar(), &m_flag);
    UIDamageEffect* pEffect = GetDamageEffect(0x4e3c);
    if (pEffect != 0)
        pEffect->SetAlpha((float)reinterpret_cast<Unk_InterfaceState*>(reinterpret_cast<Unk_ChaosSettings*>(TSingleton<CGameOption>::GetInstance())->FUN_140e09150())->m_n0c);
    TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
}
MS2_REPLACE_METHOD(0x1412569A0, CGameOptionInterface, vfunc_10, 415, 0x86CDC5AF);

// @0x141256b50
void CGameOptionInterface::vfunc_11()
{
    int nChanged = CUIService::GetInstance()->FUN_141adbe00(m_state.m_f08, 0);
    if (nChanged != 0)
        GetUISwfEntityManager()->vfunc_6();
}
MS2_REPLACE_METHOD(0x141256B50, CGameOptionInterface, vfunc_11, 77, 0x24106CC8);

// Back to the shipped defaults.
// @0x141256bb0
void CGameOptionInterface::vfunc_12()
{
    CBaseOption::vfunc_12();
    FUN_14125b7a0(&m_state);
    LoadGameOptionInterface(&m_state, TSingleton<CGameOption>::GetInstance()->FUN_1412442a0());
    FUN_14125bc60(&m_flag);
    FUN_14125bc80(&m_flag, TSingleton<CGameOption>::GetInstance()->FUN_1412442a0());
    vfunc_6();
    GetUISwfEntityManager()->ResetLayout();
}
MS2_REPLACE_METHOD(0x141256BB0, CGameOptionInterface, vfunc_12, 147, 0x6286211F);

// @0x141256c50
CString CGameOptionInterface::GetTypeName()
{
    return CString("GameOptionInterface");
}
MS2_REPLACE_METHOD(0x141256C50, CGameOptionInterface, GetTypeName, 61, 0x01A065A6);

// @0x141256ca0
int CGameOptionInterface::vfunc_14()
{
    return memcmp(&m_state, reinterpret_cast<Unk_InterfaceState*>(reinterpret_cast<Unk_ChaosSettings*>(TSingleton<CGameOption>::GetInstance())->FUN_140e09150()), 0x18);
}
MS2_REPLACE_METHOD(0x141256CA0, CGameOptionInterface, vfunc_14, 50, 0x3A2AC844);

// ---- CGameOptionSoundDefault ----
// @0x141256d20
CGameOptionSoundDefault::CGameOptionSoundDefault(int nId, int nType)
    : CBaseOption(nId, nType)
{
    // m_state: its ctor (0x14125f710) runs as a member ctor
    // m_flag: its ctor (0x141260380) runs as a member ctor
}

// @0x141256da0
CGameOptionSoundDefault::~CGameOptionSoundDefault()
{
}

// @0x141256dd0
void CGameOptionSoundDefault::vfunc_3(int n)
{
    if (n == 0)
    {
        FUN_14125fdf0(&m_state, TSingleton<CGameOption>::GetInstance()->FUN_140d13c70());
        FUN_141260450(&m_flag, TSingleton<CGameOption>::GetInstance()->FUN_1411b1f30());
    }
    CBaseOption::vfunc_3(n);
}
MS2_REPLACE_METHOD(0x141256DD0, CGameOptionSoundDefault, vfunc_3, 99, 0x31ECDE0A);

// @0x141256e40
void CGameOptionSoundDefault::vfunc_4(int n)
{
    CBaseOption::vfunc_4(n);
}
MS2_REPLACE_METHOD(0x141256E40, CGameOptionSoundDefault, vfunc_4, 32, 0x7DB0A4BC);

// @0x141256e70
int CGameOptionSoundDefault::vfunc_5(const char* pszName, void* pArg, int nArg)
{
    return 0;
}
MS2_REPLACE_METHOD(0x141256E70, CGameOptionSoundDefault, vfunc_5, 23, 0x192A1B0B);

// @0x141256e90
void CGameOptionSoundDefault::vfunc_6()
{
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_bMuteAll"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_b00);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_bPlayAll"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_b01);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_disableJobSound"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_flag.m_b);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_mainSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nMainSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_effectSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nEffectSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_enviromentSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nEnviromentSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_uiSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nUiSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_npcSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nNpcSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_bossSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nBossSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_bgmSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nBgmSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_systemSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nSystemSoundStep);
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_movieSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_nMovieSoundStep);
    }
    {
        MS2Ptr<ASMovieClip> spClip = ((Unk_GsDialog*)GetOptionDialog())->FUN_1412587a0(CString("m_playInstrumentStep"), -1);
        if (static_cast<ASMovieClip*>(spClip) != 0)
        {
            if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(10))
            {
                spClip->vfunc_3(1);
                if (MS2Ptr<ASSlider> spSlider = spClip->FUN_140fafed0<ASSlider>("m_slider"))
                    spSlider->SetValue((float)m_state.m_n2c);
                if (MS2Ptr<ASCheckBox> spOff = spClip->FUN_140c11f50<ASCheckBox>("m_isOffBgm"))
                    spOff->SetSelected(m_state.m_b30);
            }
            else
            {
                spClip->vfunc_3(0);
            }
        }
    }
#ifndef MS2_GMS2
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_charSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            sp->SetValue((float)m_state.m_n28);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141256E90, CGameOptionSoundDefault, vfunc_6, 3054, 0x71243925);

// @0x141257a90
void CGameOptionSoundDefault::vfunc_7()
{
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_bMuteAll"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_b00 = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_bPlayAll"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_b01 = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_disableJobSound"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_flag.m_b = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_mainSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nMainSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_effectSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nEffectSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_enviromentSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nEnviromentSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_uiSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nUiSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_npcSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nNpcSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_bossSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nBossSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_bgmSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nBgmSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_systemSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nSystemSoundStep = (int)sp->GetValue();
    }
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_movieSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_nMovieSoundStep = (int)sp->GetValue();
    }
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(10))
    {
        MS2Ptr<ASMovieClip> spClip = ((Unk_GsDialog*)GetOptionDialog())->FUN_1412587a0(CString("m_playInstrumentStep"), -1);
        if (static_cast<ASMovieClip*>(spClip) != 0)
        {
            if (MS2Ptr<ASSlider> spSlider = spClip->FUN_140fafed0<ASSlider>("m_slider"))
                m_state.m_n2c = (int)spSlider->GetValue();
            if (MS2Ptr<ASCheckBox> spOff = spClip->FUN_140c11f50<ASCheckBox>("m_isOffBgm"))
                m_state.m_b30 = spOff->IsSelected() ? true : false;
        }
    }
#ifndef MS2_GMS2
    {
        MS2Ptr<ASSlider> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabSlider(CString("m_charSoundStep"), -1);
        if (static_cast<ASSlider*>(sp) != 0)
            m_state.m_n28 = (int)sp->GetValue();
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141257A90, CGameOptionSoundDefault, vfunc_7, 2817, 0x76C79C43);

// @0x1412585a0
void CGameOptionSoundDefault::vfunc_10()
{
    CBaseOption::vfunc_10();
    FUN_14125fe20(&m_state);
    FUN_14125fdf0(TSingleton<CGameOption>::GetInstance()->FUN_140d13c70(), &m_state);
    FUN_141260450(TSingleton<CGameOption>::GetInstance()->FUN_1411b1f30(), &m_flag);
    ((CInstrumentManager*)GetInstrumentManager())->UpdateVolume(true);
    TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
}
MS2_REPLACE_METHOD(0x1412585A0, CGameOptionSoundDefault, vfunc_10, 155, 0x23023006);

// @0x141258650
void CGameOptionSoundDefault::vfunc_12()
{
    CBaseOption::vfunc_12();
    FUN_14125f740(&m_state);
    LoadGameOptionSound(&m_state, TSingleton<CGameOption>::GetInstance()->FUN_1412442a0());
    FUN_1412603b0(&m_flag);
    FUN_1412603d0(&m_flag, TSingleton<CGameOption>::GetInstance()->FUN_1412442a0());
    vfunc_6();
}
MS2_REPLACE_METHOD(0x141258650, CGameOptionSoundDefault, vfunc_12, 134, 0xA4359286);

// @0x1412586e0
CString CGameOptionSoundDefault::GetTypeName()
{
    return CString("GameOptionSound");
}
MS2_REPLACE_METHOD(0x1412586E0, CGameOptionSoundDefault, GetTypeName, 61, 0xC94FE1B4);

// Differs only when both blocks differ (as the exe has it).
// @0x141258730
int CGameOptionSoundDefault::vfunc_14()
{
    if (memcmp(&m_state, TSingleton<CGameOption>::GetInstance()->FUN_140d13c70(), 0x34 /*GMS2 0x30*/) == 0)
        return 0;
    if (memcmp(&m_flag, TSingleton<CGameOption>::GetInstance()->FUN_1411b1f30(), 1) == 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x141258730, CGameOptionSoundDefault, vfunc_14, 107, 0x53B53E3B);

// getTabChild for a movie clip.
// @0x1412587a0
MS2Ptr<ASMovieClip> Unk_GsDialog::FUN_1412587a0(CString name, int nIndex)
{
    if (m_root.IsNull())
        return MS2Ptr<ASMovieClip>(0);
    Scaleform::GFx::Value child = m_root->Invoke("getTabChild", name, nIndex);
    if (child.IsDisplayObject())
    {
        MS2Ptr<ASMovieClip> sp = FUN_1409b40c0(m_nId, child);
        if (static_cast<ASMovieClip*>(sp) != 0)
            return sp;
    }
    return MS2Ptr<ASMovieClip>(0);
}
MS2_REPLACE_METHOD(0x1412587A0, Unk_GsDialog, FUN_1412587a0, 443, 0xFB1BF18C);

// ---- CGameOptionStatus ----
// @0x1412589a0
CGameOptionStatus::CGameOptionStatus(int nId, int nType)
    : CBaseOption(nId, nType)
{
    // m_state: its ctor (0x14125bda0) runs as a member ctor
    // m_flag: its ctor (0x14125c880) runs as a member ctor
}

// @0x141258a20
CGameOptionStatus::~CGameOptionStatus()
{
}

#ifdef MS2_GMS2

#ifndef MS2_GMS2_SKIP_CGameOption__GetStatusChar
inline Unk_StatusFlag* CGameOption::GetStatusChar() { return &m_statusChar; }
#endif
#endif  // MS2_GMS2

// @0x141258a50
void CGameOptionStatus::vfunc_3(int n)
{
    if (n == 0)
    {
        FUN_14125c5a0(&m_state, TSingleton<CGameOption>::GetInstance()->GetStatus());
        FUN_14125c950(&m_flag, TSingleton<CGameOption>::GetInstance()->GetStatusChar());
    }
    CBaseOption::vfunc_3(n);
}
MS2_REPLACE_METHOD(0x141258A50, CGameOptionStatus, vfunc_3, 99, 0x650AD0F4);

// @0x141258ac0
void CGameOptionStatus::vfunc_4(int n)
{
    CBaseOption::vfunc_4(n);
}
MS2_REPLACE_METHOD(0x141258AC0, CGameOptionStatus, vfunc_4, 32, 0x5091EC4B);

// @0x141258af0
int CGameOptionStatus::vfunc_5(const char* pszName, void* pArg, int nArg)
{
    return 0;
}
MS2_REPLACE_METHOD(0x141258AF0, CGameOptionStatus, vfunc_5, 23, 0x192A1B0B);
// @0x141258b10
void CGameOptionStatus::vfunc_6()
{
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMyName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayMyName);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPlayerSymbol"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayPlayerSymbol);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayFriendlyName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayFriendlyName);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayEnemyName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayEnemyName);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayNpcName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayNpcName);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMonsterName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayMonsterName);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPcIllust"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayPcIllust);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMonsterGaugeValue"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayMonsterGaugeValue);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayExpValue"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayExpValue);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayOnlyMyEffectToMonster"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayOnlyMyEffectToMonster);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMyHpGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayMyHpGauge);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMyShieldGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayMyShieldGauge);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPartyHpGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayPartyHpGauge);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPartyShieldGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayPartyShieldGauge);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMonsterHpGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayMonsterHpGauge);
    }
    {
        MS2Ptr<ASDropdownMenu> sp = ((Unk_LgDialog*)GetOptionDialog())->FUN_140cfcf10(CString("m_bossMonsterNotify"), -1);
        if (static_cast<ASDropdownMenu*>(sp) != 0)
            sp->SetSelectedIndex(m_state.m_n18);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayNormalChatBalloon"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayNormalChatBalloon);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPartyChatBalloon"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayPartyChatBalloon);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayGuildChatBalloon"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayGuildChatBalloon);
    }
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x8c))
    {
        {
            MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayShowOnlyMyPet"), -1);
            if (static_cast<ASCheckBox*>(sp) != 0)
                sp->SetSelected(m_state.m_bDisplayShowOnlyMyPet);
        }
        {
            MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideMyPet"), -1);
            if (static_cast<ASCheckBox*>(sp) != 0)
                sp->SetSelected(m_state.m_bDisplayHideMyPet);
        }

#ifdef MS2_GMS2
        {
            MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideOtherPet"), -1);
            if (static_cast<ASCheckBox*>(sp) != 0)
                sp->SetSelected(m_state.m_bDisplayHideOtherPet);
        }
#endif  // MS2_GMS2
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideSmartPush"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayHideSmartPush);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayLearningQuest"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_flag.m_b);
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideHighlightMenu"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            sp->SetSelected(m_state.m_bDisplayHideHighlightMenu);
    }
}
MS2_REPLACE_METHOD(0x141258B10, CGameOptionStatus, vfunc_6, 4394, 0xBCEF88D7);

// @0x141259c40
void CGameOptionStatus::vfunc_7()
{
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMyName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayMyName = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPlayerSymbol"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayPlayerSymbol = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayFriendlyName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayFriendlyName = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayEnemyName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayEnemyName = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayNpcName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayNpcName = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMonsterName"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayMonsterName = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPcIllust"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayPcIllust = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMonsterGaugeValue"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayMonsterGaugeValue = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayExpValue"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayExpValue = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayOnlyMyEffectToMonster"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayOnlyMyEffectToMonster = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMyHpGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayMyHpGauge = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMyShieldGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayMyShieldGauge = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPartyHpGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayPartyHpGauge = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPartyShieldGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayPartyShieldGauge = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayMonsterHpGauge"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayMonsterHpGauge = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASDropdownMenu> sp = ((Unk_LgDialog*)GetOptionDialog())->FUN_140cfcf10(CString("m_bossMonsterNotify"), -1);
        if (static_cast<ASDropdownMenu*>(sp) != 0)
            m_state.m_n18 = sp->GetSelectedIndex();
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayNormalChatBalloon"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayNormalChatBalloon = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayPartyChatBalloon"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayPartyChatBalloon = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayGuildChatBalloon"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayGuildChatBalloon = sp->IsSelected() ? true : false;
    }
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x8c))
    {
        {
            MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayShowOnlyMyPet"), -1);
            if (static_cast<ASCheckBox*>(sp) != 0)
                m_state.m_bDisplayShowOnlyMyPet = sp->IsSelected() ? true : false;
        }
        {
            MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideMyPet"), -1);
            if (static_cast<ASCheckBox*>(sp) != 0)
                m_state.m_bDisplayHideMyPet = sp->IsSelected() ? true : false;
        }

#ifdef MS2_GMS2
        {
            MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideOtherPet"), -1);
            if (static_cast<ASCheckBox*>(sp) != 0)
                m_state.m_bDisplayHideOtherPet = sp->IsSelected() ? true : false;
        }
#endif  // MS2_GMS2
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideSmartPush"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayHideSmartPush = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayLearningQuest"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_flag.m_b = sp->IsSelected() ? true : false;
    }
    {
        MS2Ptr<ASCheckBox> sp = ((Unk_GpDialog*)GetOptionDialog())->GetTabCheckBox(CString("m_displayHideHighlightMenu"), -1);
        if (static_cast<ASCheckBox*>(sp) != 0)
            m_state.m_bDisplayHideHighlightMenu = sp->IsSelected() ? true : false;
    }
}
MS2_REPLACE_METHOD(0x141259C40, CGameOptionStatus, vfunc_7, 4615, 0xD10475C2);

// Apply: the hud bars follow the switches; the pet switches are forwarded when they changed.
// @0x14125ae50
void CGameOptionStatus::vfunc_10()
{
    CBaseOption::vfunc_10();
    UIUpperHpBar* pHpBar = Unk_AcFindUI<UIUpperHpBar>((eUIClassID)0x4e3d);
    if (pHpBar != 0)
    {
        pHpBar->FUN_141b4ce20(m_state.m_bDisplayMonsterGaugeValue);
        pHpBar->FUN_141b4ceb0(m_state.m_bDisplayOnlyMyEffectToMonster);
    }
    UIExpBar* pExpBar = Unk_GsFindUI<UIExpBar>((eUIClassID)0x4e27);
    if (pExpBar != 0)
        pExpBar->SetPointVisible(m_state.m_bDisplayExpValue);
    UIAdventureLevelExpBar* pAdvBar = Unk_GsFindUI<UIAdventureLevelExpBar>((eUIClassID)0x4f66);
    if (pAdvBar != 0)
        pAdvBar->SetPointVisible(m_state.m_bDisplayExpValue);
#ifndef MS2_GMS2
    if (m_state.m_bDisplayShowOnlyMyPet != TSingleton<CGameOption>::GetInstance()->GetStatus()->m_bDisplayShowOnlyMyPet)
        FUN_14125b130(m_state.m_bDisplayShowOnlyMyPet);
    if (m_state.m_bDisplayHideMyPet != TSingleton<CGameOption>::GetInstance()->GetStatus()->m_bDisplayHideMyPet)
        FUN_14125b140(m_state.m_bDisplayHideMyPet);
#endif  // !MS2_GMS2
    FUN_14125c5a0(TSingleton<CGameOption>::GetInstance()->GetStatus(), &m_state);
    FUN_14125c950(TSingleton<CGameOption>::GetInstance()->GetStatusChar(), &m_flag);
    TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
}
MS2_REPLACE_METHOD(0x14125AE50, CGameOptionStatus, vfunc_10, 386, 0x5770892F);

// @0x14125afe0
void CGameOptionStatus::vfunc_12()
{
    FUN_14125bdd0(&m_state);
    LoadGameOptionStatus(&m_state, TSingleton<CGameOption>::GetInstance()->FUN_1412442a0());
    FUN_14125c8d0(&m_flag, TSingleton<CGameOption>::GetInstance()->FUN_1412442a0());
    vfunc_6();
}
MS2_REPLACE_METHOD(0x14125AFE0, CGameOptionStatus, vfunc_12, 107, 0xA053E36E);

// @0x14125b060
CString CGameOptionStatus::GetTypeName()
{
    return CString("GameOptionStatus");
}
MS2_REPLACE_METHOD(0x14125B060, CGameOptionStatus, GetTypeName, 61, 0x02CA1024);

// @0x14125b0b0
int CGameOptionStatus::vfunc_14()
{
    if (memcmp(&m_state, TSingleton<CGameOption>::GetInstance()->GetStatus(), 0x1c) != 0)
        return 1;
    if (memcmp(&m_flag, TSingleton<CGameOption>::GetInstance()->GetStatusChar(), 1) != 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x14125B0B0, CGameOptionStatus, vfunc_14, 110, 0x0A1D6BC6);

// The pet switches' change hooks (empty in this build).
// @0x14125b130
void CGameOptionStatus::FUN_14125b130(bool b)
{
}
MS2_REPLACE_METHOD(0x14125B130, CGameOptionStatus, FUN_14125b130, 10, 0x208A1D67);

// @0x14125b140
void CGameOptionStatus::FUN_14125b140(bool b)
{
}
MS2_REPLACE_METHOD(0x14125B140, CGameOptionStatus, FUN_14125b140, 10, 0x208A1D67);

// ---- the option state blocks ----

// The TinyXML read/write helpers of the blocks (this unit, 0x141262f40..0x141263d30). The readers return 1 when the
// attribute was found.
void WriteGameOptionBool(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, bool bValue);
void WriteGameOptionInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, int nValue);
void WriteGameOptionFloat(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, float fValue);
void WriteGameOptionString(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, const CString& strValue);
void WriteGameOptionStringW(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, const CStringW& strValue);
void WriteGameOptionInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, __int64 nValue);
void WriteGameOptionUInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned __int64 nValue);
void WriteGameOptionUInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned nValue);
int ReadGameOptionBool(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, bool* pbValue);
int ReadGameOptionInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, int* pnValue);
int ReadGameOptionUInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned* pnValue);
int ReadGameOptionFloat(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, float* pfValue);
int ReadGameOptionString(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, CString* pstrValue);
int ReadGameOptionStringW(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, CStringW* pstrValue);
int ReadGameOptionInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, __int64* pnValue);
int ReadGameOptionUInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned __int64* pnValue);
void FUN_141263d30(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey);

// The mouse-control switch of the camera.
class Unk_GsMyPC : public MyPC
{
public:
};
MS2Ptr<CNpcData> FindNpcData(int nNpcId);                         // the npc table row
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants()); the game constants

// The damage-form enum strings of the battle block.
CString Name_140219790(int nForm);                                   // giveDamage / takeDamage value -> text
CString Name_140219830(int nForm);                                   // otherDamageform value -> text
int Parse_140219900(const CString& str);
int Parse_140219960(const CString& str);

// CommunityStateB is 11 bytes (the copy moves 0xb); the shared header pads it to 0xc.
struct Unk_GsCommunityB
{
    bool m_b[0xb];
};

// @0x14125b400
Unk_CameraState::Unk_CameraState()
{
    FUN_14125b430(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125B400, Unk_CameraState, 29, 0xFD4A1B24);

// @0x14125b430
void FUN_14125b430(Unk_CameraState* p)
{
    p->m_b00 = true;
    p->m_b01 = true;
    p->m_n04 = 100;
    p->m_n08 = 100;
    p->m_n0c = 0x82;
}
MS2_REPLACE(0x14125B430, FUN_14125b430, 59, 0x0F68ACC0);

// @0x14125b480
int LoadGameOptionCamera(Unk_CameraState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "camera", "bgTransparency", &p->m_b00);
    ReadGameOptionBool(pDoc, "camera", "vibrateEffect", &p->m_b01);
    ReadGameOptionInt(pDoc, "camera", "cameraLooseStep", &p->m_n04);
    ReadGameOptionInt(pDoc, "camera", "cameraFovStep", &p->m_n08);
    ReadGameOptionInt(pDoc, "camera", "cameraFovStepMouseMode", &p->m_n0c);
    if (p->m_n04 < 20)
        p->m_n04 = 20;
    if (p->m_n04 > 120)
        p->m_n04 = 120;
    if (p->m_n08 < 70)
        p->m_n08 = 70;
    if (p->m_n08 > 130)
        p->m_n08 = 130;
    if (p->m_n0c < 70)
        p->m_n0c = 70;
    if (p->m_n0c > 130)
        p->m_n0c = 130;
    return 1;
}
MS2_REPLACE(0x14125B480, LoadGameOptionCamera, 343, 0x9298A67F);

// The mouse-mode fov step is read back instead of written (as the exe has it).
// @0x14125b5e0
void SaveGameOptionCamera(Unk_CameraState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "camera", "bgTransparency", p->m_b00);
    WriteGameOptionBool(pDoc, "camera", "vibrateEffect", p->m_b01);
    WriteGameOptionInt(pDoc, "camera", "cameraLooseStep", p->m_n04);
    WriteGameOptionInt(pDoc, "camera", "cameraFovStep", p->m_n08);
    ReadGameOptionInt(pDoc, "camera", "cameraFovStepMouseMode", &p->m_n0c);
}
MS2_REPLACE(0x14125B5E0, SaveGameOptionCamera, 188, 0xC19837D2);

// @0x14125b6b0
void FUN_14125b6b0(Unk_CameraState* pDst, const Unk_CameraState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125B6B0, FUN_14125b6b0, 32, 0x0136D6DC);

// The fov step of the current camera mode.
// @0x14125b6e0
int GetCameraFovStep(const Unk_CameraState* p)
{
    if (TSingleton<CMouseController>::GetInstance()->HasMode() != 0)
        return p->m_n0c;
    return p->m_n08;
}
MS2_REPLACE(0x14125B6E0, GetCameraFovStep, 49, 0xB1836D80);

// @0x14125b720
void SetCameraFovStep(Unk_CameraState* p, int n)
{
    if (TSingleton<CMouseController>::GetInstance()->HasMode() != 0)
        p->m_n0c = n;
    else
        p->m_n08 = n;
}
MS2_REPLACE(0x14125B720, SetCameraFovStep, 61, 0x96BC0594);

// @0x14125b770
Unk_InterfaceState::Unk_InterfaceState()
{
#ifndef MS2_GMS2
    FUN_14125b7a0(this);
#else   // MS2_GMS2
    m_b00 = false;
    m_b01 = true;
    m_b02 = true;
    m_b03 = false;
    m_b04 = false;
    m_f08 = 1.0f;
    m_n0c = 100;
    m_n10 = 100;
    m_b14 = true;
    m_b15 = true;
#endif  // !MS2_GMS2
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125B770, Unk_InterfaceState, 29, 0xFD4A1B24);


#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
// @0x14125b7a0
void FUN_14125b7a0(Unk_InterfaceState* p)
{
    p->m_b00 = false;
    p->m_b01 = true;
    p->m_b02 = true;
    p->m_b03 = false;
    p->m_b04 = false;
    p->m_f08 = 1.0f;
    p->m_n0c = 100;
    p->m_n10 = 100;
    p->m_b14 = true;
    p->m_b15 = true;
}
MS2_REPLACE(0x14125B7A0, FUN_14125b7a0, 110, 0x18FE6E62);

// @0x14125b820
int LoadGameOptionInterface(Unk_InterfaceState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "interface", "EnableCloseAllDlg", &p->m_b00);
    ReadGameOptionBool(pDoc, "interface", "EnableAutoDesc", &p->m_b01);
    ReadGameOptionBool(pDoc, "interface", "EnableShowTipText", &p->m_b02);
    ReadGameOptionBool(pDoc, "interface", "EnableIndividualDamageMeter", &p->m_b03);
    ReadGameOptionBool(pDoc, "interface", "EnableChaosDamageMeter", &p->m_b04);
    ReadGameOptionFloat(pDoc, "interface", "UIScale", &p->m_f08);
    ReadGameOptionInt(pDoc, "interface", "DamageTextScaleStep", &p->m_n10);
    ReadGameOptionInt(pDoc, "interface", "damageEffectAlpha", &p->m_n0c);
    if (p->m_f08 < 0.8f)
        p->m_f08 = 0.8f;
    if (p->m_f08 > 1.2f)
        p->m_f08 = 1.2f;
    if (p->m_n10 < 50)
        p->m_n10 = 50;
    if (p->m_n10 > 150)
        p->m_n10 = 150;
    if (p->m_n0c < 0)
        p->m_n0c = 0;
    if (p->m_n0c > 100)
        p->m_n0c = 100;
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xbe))
        p->m_b04 = false;
    return 1;
}
MS2_REPLACE(0x14125B820, LoadGameOptionInterface, 510, 0x1CFDA126);

// @0x14125ba30
void SaveGameOptionInterface(Unk_InterfaceState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "interface", "EnableCloseAllDlg", p->m_b00);
    WriteGameOptionBool(pDoc, "interface", "EnableAutoDesc", p->m_b01);
    WriteGameOptionBool(pDoc, "interface", "EnableShowTipText", p->m_b02);
    WriteGameOptionBool(pDoc, "interface", "EnableIndividualDamageMeter", p->m_b03);
    WriteGameOptionBool(pDoc, "interface", "EnableChaosDamageMeter", p->m_b04);
    WriteGameOptionFloat(pDoc, "interface", "UIScale", p->m_f08);
    WriteGameOptionInt(pDoc, "interface", "DamageTextScaleStep", p->m_n10);
    WriteGameOptionInt(pDoc, "interface", "damageEffectAlpha", p->m_n0c);
}
MS2_REPLACE(0x14125BA30, SaveGameOptionInterface, 288, 0x5AF41E6A);

// @0x14125bb60
void FUN_14125bb60(Unk_InterfaceState* pDst, const Unk_InterfaceState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125BB60, FUN_14125bb60, 32, 0xB57C9844);

// The individual damage meter is on.
// @0x14125bb90
bool IsIndividualDamageMeterOn(const Unk_InterfaceState* p)
{
    return p->m_b03 && p->m_b14;
}
MS2_REPLACE(0x14125BB90, IsIndividualDamageMeterOn, 60, 0xDBA8AFED);

// The chaos damage meter is on.
// @0x14125bbe0
bool IsChaosDamageMeterOn(const Unk_InterfaceState* p)
{
    return p->m_b04 && p->m_b15;
}
MS2_REPLACE(0x14125BBE0, IsChaosDamageMeterOn, 60, 0xDDB74B71);

// @0x14125bc30
Unk_InterfaceFlag::Unk_InterfaceFlag()
{
#ifndef MS2_GMS2
    FUN_14125bc60(this);
#else   // MS2_GMS2
    m_b = false;
#endif  // !MS2_GMS2
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125BC30, Unk_InterfaceFlag, 29, 0xFD4A1B24);

// @0x14125bc60
void FUN_14125bc60(Unk_InterfaceFlag* p)
{
    p->m_b = false;
}
MS2_REPLACE(0x14125BC60, FUN_14125bc60, 14, 0x322C4B62);

// @0x14125bc80
int FUN_14125bc80(Unk_InterfaceFlag* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "interface", "EnableMouseControl", &p->m_b);
    return 1;
}
MS2_REPLACE(0x14125BC80, FUN_14125bc80, 56, 0x21B48804);

// @0x14125bcc0
void FUN_14125bcc0(Unk_InterfaceFlag* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "interface", "EnableMouseControl", p->m_b);
}
MS2_REPLACE(0x14125BCC0, FUN_14125bcc0, 52, 0xF4D04A6F);

// @0x14125bd00
void FUN_14125bd00(Unk_InterfaceFlag* pDst, const Unk_InterfaceFlag* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125BD00, FUN_14125bd00, 26, 0x0A97A110);

// The mouse control switch: the controller and the hud button follow it.
// @0x14125bd20
void FUN_14125bd20(Unk_InterfaceFlag* p, bool b)
{
    p->m_b = b;
    TSingleton<CMouseController>::GetInstance()->SetEnabled(b);
    UIUpperHudDialog* pHud = Unk_GsFindUI<UIUpperHudDialog>((eUIClassID)0x4ebe);
    if (pHud != 0)
        pHud->SetInputMode(b == false);
}
MS2_REPLACE(0x14125BD20, FUN_14125bd20, 122, 0x29455619);

// @0x14125bda0
Unk_StatusState::Unk_StatusState()
{
#ifndef MS2_GMS2
    FUN_14125bdd0(this);
#else   // MS2_GMS2
    this->m_bDisplayMyName = true;
    this->m_bDisplayPlayerSymbol = true;
    this->m_bDisplayFriendlyName = true;
    this->m_bDisplayEnemyName = true;
    this->m_bDisplayNpcName = true;
    this->m_bDisplayMonsterName = false;
    this->m_bDisplayMonsterGaugeValue = true;
    this->m_bDisplayExpValue = true;
    this->m_bDisplayOnlyMyEffectToMonster = false;
    this->m_bDisplayMyHpGauge = false;
    this->m_bDisplayMyShieldGauge = true;
    this->m_bDisplayPartyHpGauge = false;
    this->m_bDisplayPartyShieldGauge = true;
    this->m_bDisplayMonsterHpGauge = false;
    this->m_bDisplayNormalChatBalloon = true;
    this->m_bDisplayPartyChatBalloon = true;
    this->m_bDisplayGuildChatBalloon = true;
    this->m_bDisplayShowOnlyMyPet = false;
    this->m_bDisplayHideMyPet = false;
    this->m_bDisplayHideOtherPet = false;
    this->m_bDisplayHideSmartPush = false;
    this->m_bDisplayHideHighlightMenu = false;
    this->m_n18 = 0;
    this->m_bDisplayPcIllust = false;
    if (TSingleton<CFeatureManager>::GetInstance()->IsRegionKR())
        this->m_bDisplayPcIllust = true;
#endif  // !MS2_GMS2
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125BDA0, Unk_StatusState, 29, 0xFD4A1B24);

// @0x14125bdd0
void /*GMS2 __declspec(noinline) void*/ FUN_14125bdd0(Unk_StatusState* p)
{
    p->m_bDisplayMyName = true;
    p->m_bDisplayPlayerSymbol = true;
    p->m_bDisplayFriendlyName = true;
    p->m_bDisplayEnemyName = true;
    p->m_bDisplayNpcName = true;
    p->m_bDisplayMonsterName = false;
    p->m_bDisplayMonsterGaugeValue = true;
    p->m_bDisplayExpValue = true;
    p->m_bDisplayOnlyMyEffectToMonster = false;
    p->m_bDisplayMyHpGauge = false;
    p->m_bDisplayMyShieldGauge = true;
    p->m_bDisplayPartyHpGauge = false;
    p->m_bDisplayPartyShieldGauge = true;
    p->m_bDisplayMonsterHpGauge = false;
    p->m_bDisplayNormalChatBalloon = true;
    p->m_bDisplayPartyChatBalloon = true;
    p->m_bDisplayGuildChatBalloon = true;
    p->m_bDisplayShowOnlyMyPet = false;
    p->m_bDisplayHideMyPet = false;

#ifdef MS2_GMS2
    p->m_bDisplayHideOtherPet = false;
#endif  // MS2_GMS2
    p->m_bDisplayHideSmartPush = false;
    p->m_bDisplayHideHighlightMenu = false;
    p->m_n18 = 0;
    p->m_bDisplayPcIllust = false;
    if (TSingleton<CFeatureManager>::GetInstance()->IsRegionKR())
        p->m_bDisplayPcIllust = true;
}
MS2_REPLACE(0x14125BDD0, FUN_14125bdd0, 252, 0x9CBFCD59);

// @0x14125bee0
int LoadGameOptionStatus(Unk_StatusState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "status", "DisplayMyName", &p->m_bDisplayMyName);
    ReadGameOptionBool(pDoc, "status", "DisplayPlayerSymbol", &p->m_bDisplayPlayerSymbol);
    ReadGameOptionBool(pDoc, "status", "DisplayFriendlyName", &p->m_bDisplayFriendlyName);
    ReadGameOptionBool(pDoc, "status", "DisplayEnemyName", &p->m_bDisplayEnemyName);
    ReadGameOptionBool(pDoc, "status", "DisplayNpcName", &p->m_bDisplayNpcName);
    ReadGameOptionBool(pDoc, "status", "DisplayMonsterName", &p->m_bDisplayMonsterName);
    ReadGameOptionBool(pDoc, "status", "DisplayPcIllust", &p->m_bDisplayPcIllust);
    ReadGameOptionBool(pDoc, "status", "DisplayMonsterGaugeValue", &p->m_bDisplayMonsterGaugeValue);
    ReadGameOptionBool(pDoc, "status", "DisplayExpValue", &p->m_bDisplayExpValue);
    ReadGameOptionBool(pDoc, "status", "DisplayOnlyMyEffectToMonster", &p->m_bDisplayOnlyMyEffectToMonster);
    ReadGameOptionBool(pDoc, "status", "DisplayMyHpGauge", &p->m_bDisplayMyHpGauge);
    ReadGameOptionBool(pDoc, "status", "DisplayMyShieldGauge", &p->m_bDisplayMyShieldGauge);
    ReadGameOptionBool(pDoc, "status", "DisplayPartyHpGauge", &p->m_bDisplayPartyHpGauge);
    ReadGameOptionBool(pDoc, "status", "DisplayPartyShieldGauge", &p->m_bDisplayPartyShieldGauge);
    ReadGameOptionBool(pDoc, "status", "DisplayMonsterHpGauge", &p->m_bDisplayMonsterHpGauge);
    ReadGameOptionInt(pDoc, "status", "DisplayBossMonsterNotify", &p->m_n18);
    ReadGameOptionBool(pDoc, "status", "DisplayNormalChatBalloon", &p->m_bDisplayNormalChatBalloon);
    ReadGameOptionBool(pDoc, "status", "DisplayPartyChatBalloon", &p->m_bDisplayPartyChatBalloon);
    ReadGameOptionBool(pDoc, "status", "DisplayGuildChatBalloon", &p->m_bDisplayGuildChatBalloon);
    ReadGameOptionBool(pDoc, "status", "DisplayShowOnlyMyPet", &p->m_bDisplayShowOnlyMyPet);
    ReadGameOptionBool(pDoc, "status", "DisplayHideMyPet", &p->m_bDisplayHideMyPet);

#ifdef MS2_GMS2
    ReadGameOptionBool(pDoc, "status", "DisplayHideOtherPet", &p->m_bDisplayHideOtherPet);
#endif  // MS2_GMS2
    ReadGameOptionBool(pDoc, "status", "DisplayHideSmartPush", &p->m_bDisplayHideSmartPush);
    ReadGameOptionBool(pDoc, "status", "DisplayHideHighlightMenu", &p->m_bDisplayHideHighlightMenu);
    if (p->m_n18 < 0)
        p->m_n18 = 0;
    if (p->m_n18 > 2)
        p->m_n18 = 2;
    return 1;
}
MS2_REPLACE(0x14125BEE0, LoadGameOptionStatus, 893, 0x3971AAC4);

// @0x14125c270
void SaveGameOptionStatus(Unk_StatusState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "status", "DisplayMyName", p->m_bDisplayMyName);
    WriteGameOptionBool(pDoc, "status", "DisplayPlayerSymbol", p->m_bDisplayPlayerSymbol);
    WriteGameOptionBool(pDoc, "status", "DisplayFriendlyName", p->m_bDisplayFriendlyName);
    WriteGameOptionBool(pDoc, "status", "DisplayEnemyName", p->m_bDisplayEnemyName);
    WriteGameOptionBool(pDoc, "status", "DisplayNpcName", p->m_bDisplayNpcName);
    WriteGameOptionBool(pDoc, "status", "DisplayMonsterName", p->m_bDisplayMonsterName);
    WriteGameOptionBool(pDoc, "status", "DisplayPcIllust", p->m_bDisplayPcIllust);
    WriteGameOptionBool(pDoc, "status", "DisplayMonsterGaugeValue", p->m_bDisplayMonsterGaugeValue);
    WriteGameOptionBool(pDoc, "status", "DisplayExpValue", p->m_bDisplayExpValue);
    WriteGameOptionBool(pDoc, "status", "DisplayOnlyMyEffectToMonster", p->m_bDisplayOnlyMyEffectToMonster);
    WriteGameOptionBool(pDoc, "status", "DisplayMyHpGauge", p->m_bDisplayMyHpGauge);
    WriteGameOptionBool(pDoc, "status", "DisplayMyShieldGauge", p->m_bDisplayMyShieldGauge);
    WriteGameOptionBool(pDoc, "status", "DisplayPartyHpGauge", p->m_bDisplayPartyHpGauge);
    WriteGameOptionBool(pDoc, "status", "DisplayPartyShieldGauge", p->m_bDisplayPartyShieldGauge);
    WriteGameOptionBool(pDoc, "status", "DisplayMonsterHpGauge", p->m_bDisplayMonsterHpGauge);
    WriteGameOptionInt(pDoc, "status", "DisplayBossMonsterNotify", p->m_n18);
    WriteGameOptionBool(pDoc, "status", "DisplayNormalChatBalloon", p->m_bDisplayNormalChatBalloon);
    WriteGameOptionBool(pDoc, "status", "DisplayPartyChatBalloon", p->m_bDisplayPartyChatBalloon);
    WriteGameOptionBool(pDoc, "status", "DisplayGuildChatBalloon", p->m_bDisplayGuildChatBalloon);
    WriteGameOptionBool(pDoc, "status", "DisplayShowOnlyMyPet", p->m_bDisplayShowOnlyMyPet);
    WriteGameOptionBool(pDoc, "status", "DisplayHideMyPet", p->m_bDisplayHideMyPet);

#ifdef MS2_GMS2
    WriteGameOptionBool(pDoc, "status", "DisplayHideOtherPet", p->m_bDisplayHideOtherPet);
#endif  // MS2_GMS2
    WriteGameOptionBool(pDoc, "status", "DisplayHideSmartPush", p->m_bDisplayHideSmartPush);
    WriteGameOptionBool(pDoc, "status", "DisplayHideHighlightMenu", p->m_bDisplayHideHighlightMenu);
}
MS2_REPLACE(0x14125C270, SaveGameOptionStatus, 799, 0xDD0F9536);

// @0x14125c5a0
void FUN_14125c5a0(Unk_StatusState* pDst, const Unk_StatusState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125C5A0, FUN_14125c5a0, 32, 0xE7104ED8);

// Whether the boss-monster notice of an npc is shown, and how (*pnType 0 = by level, 1 = by quest, 2 = none).
// @0x14125c5d0
int FUN_14125c5d0(Unk_StatusState* p, int nNpcId, int* pnType, int* pnValue)
{
    *pnType = 2;
    *pnValue = 0;
    if (TSingleton<CGameOption>::GetInstance()->GetStatus()->m_n18 == 1)
    {
        if (TSingleton<CQuestManager>::GetInstance()->FUN_1416cede0(nNpcId, (unsigned*)pnValue) == 0)
            return 0;
        *pnType = 1;
        return 1;
    }
    if (TSingleton<CGameOption>::GetInstance()->GetStatus()->m_n18 == 0)
    {
        if (TSingleton<CQuestManager>::GetInstance()->FUN_1416cede0(nNpcId, (unsigned*)pnValue) != 0)
        {
            *pnType = 1;
            return 1;
        }
        PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
        MS2Ptr<CNpcData> spNpc = FindNpcData(nNpcId);
        if (spNpc.IsNull())
            return 0;

#ifdef MS2_GMS2
        CNpcData* pNpc = spNpc.get();
#endif  // MS2_GMS2
        if (spNpc /*GMS2 pNpc*/->GetLevel() >= 50)
        {
            if ((unsigned short)pPlayer->vfunc_78() >= 50)
            {
                *pnType = 0;
                return 1;
            }
        }
        else
        {

#ifdef MS2_GMS2
            char* pConstants = reinterpret_cast<char*>(GetClientConstants());
#endif  // MS2_GMS2
            int nLevel = (unsigned short)pPlayer->vfunc_78();
#ifndef MS2_GMS2
            if (abs(nLevel - spNpc->GetLevel()) > *reinterpret_cast<Common::Constants::Value<int>*>(reinterpret_cast<char*>(GetClientConstants()) + 0xcf88)->Get())
#else   // MS2_GMS2
            if (abs(nLevel - pNpc->GetLevel()) > *reinterpret_cast<Common::Constants::Value<int>*>(pConstants + 0xd178)->Get())
#endif  // !MS2_GMS2
                return 0;
            *pnType = 0;
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE(0x14125C5D0, FUN_14125c5d0, 578, 0x95152BEA);

// The chat balloon switch of a chat type.
// @0x14125c820
int FUN_14125c820(const Unk_StatusState* p, int nType)
{
    if (nType == 0)
        return p->m_bDisplayNormalChatBalloon;
    else if (nType == 7)
        return p->m_bDisplayPartyChatBalloon;
    else if (nType == 8)
        return p->m_bDisplayGuildChatBalloon;
    else if (nType == 0x17)
        return p->m_bDisplayGuildChatBalloon;
    return 0;
}
MS2_REPLACE(0x14125C820, FUN_14125c820, 84, 0x5B5B7B67);


#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
// @0x14125c880
Unk_StatusFlag::Unk_StatusFlag()
{
    FUN_14125c8b0(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125C880, Unk_StatusFlag, 29, 0xFD4A1B24);

// @0x14125c8b0
void FUN_14125c8b0(Unk_StatusFlag* p)
{
    p->m_b = false;
}
MS2_REPLACE(0x14125C8B0, FUN_14125c8b0, 14, 0x322C4B62);

// @0x14125c8d0
int FUN_14125c8d0(Unk_StatusFlag* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "status", "displayLearningQuestV2", &p->m_b);
    return 1;
}
MS2_REPLACE(0x14125C8D0, FUN_14125c8d0, 56, 0x5911D3D6);

// @0x14125c910
void FUN_14125c910(Unk_StatusFlag* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "status", "displayLearningQuestV2", p->m_b);
}
MS2_REPLACE(0x14125C910, FUN_14125c910, 52, 0xD8B62C79);

// @0x14125c950
void FUN_14125c950(Unk_StatusFlag* pDst, const Unk_StatusFlag* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125C950, FUN_14125c950, 26, 0x0A97A110);

// A character file without the learning-quest switch: on for characters created before 2017-06-29.
// @0x14125c970
int FUN_14125c970(Unk_StatusFlag* p, TiXmlDocument* pDoc)
{
    bool bValue = false;
    if (ReadGameOptionBool(pDoc, "status", "displayLearningQuestV2", &bValue) == 0)
    {
        Unk_GsMyPC* pPlayer = (Unk_GsMyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer != 0)
        {
            CMsTime timeLimit(2017, 6, 29, 0, 0, 0);
            CMsTime timeCreate(pPlayer->FUN_141658eb0());
            if (timeCreate < timeLimit)
                bValue = true;
            p->m_b = bValue;
            WriteGameOptionBool(pDoc, "status", "displayLearningQuestV2", p->m_b);
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE(0x14125C970, FUN_14125c970, 258, 0xDD7483DE);

// @0x14125ca80
Unk_BattleState::Unk_BattleState()
{
    FUN_14125cab0(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125CA80, Unk_BattleState, 29, 0xFD4A1B24);

// @0x14125cab0
void FUN_14125cab0(Unk_BattleState* p)
{
    p->m_bDisplayMyGiveRecovery = true;
    p->m_bDisplayMyTakeRecovery = true;
    p->m_bDisplayPartyRecovery = true;
    p->m_bDisplayGetMeso = true;
    p->m_bDisplayGetExp = true;
    p->m_bDisplayEpGauge = true;
    p->m_n08 = 7;
    p->m_n0c = 3;
    p->m_n10 = 3;
}
MS2_REPLACE(0x14125CAB0, FUN_14125cab0, 95, 0x347A1EFF);

// The damage forms come from the "damage" section; older files only have the battle switches.
// @0x14125cb20
int LoadGameOptionBattle(Unk_BattleState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "battle", "DisplayGetMeso", &p->m_bDisplayGetMeso);
    ReadGameOptionBool(pDoc, "battle", "DisplayGetExp", &p->m_bDisplayGetExp);
    ReadGameOptionBool(pDoc, "battle", "DisplayEpGauge", &p->m_bDisplayEpGauge);
    ReadGameOptionBool(pDoc, "battle", "DisplayMyGiveRecovery", &p->m_bDisplayMyGiveRecovery);
    ReadGameOptionBool(pDoc, "battle", "DisplayMyTakeRecovery", &p->m_bDisplayMyTakeRecovery);
    ReadGameOptionBool(pDoc, "battle", "DisplayPartyRecovery", &p->m_bDisplayPartyRecovery);
    CString strGive;
    if (ReadGameOptionString(pDoc, "damage", "giveDamage", &strGive) != 0)
    {
        p->m_n08 = Parse_140219900(strGive);
        CString strTake;
        ReadGameOptionString(pDoc, "damage", "takeDamage", &strTake);
        p->m_n0c = Parse_140219900(strTake);
        CString strOther;
        ReadGameOptionString(pDoc, "damage", "otherDamageform", &strOther);
        p->m_n10 = Parse_140219960(strOther);
    }
    else
    {
        bool bAll = TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x66);
        if (bAll)
        {
            p->m_n08 = 7;
        }
        else
        {
            bool bMine = true;
            bool bParty = false;
            ReadGameOptionBool(pDoc, "battle", "DisplayMyGiveDamage", &bMine);
            ReadGameOptionBool(pDoc, "battle", "DisplayPartyGiveDamage", &bParty);
            if (bMine && !bParty)
                p->m_n08 = 1;
            else
                p->m_n08 = 3;
        }
        bool bMineTake = true;
        bool bPartyTake = false;
        ReadGameOptionBool(pDoc, "battle", "DisplayMyTakeDamage", &bMineTake);
        ReadGameOptionBool(pDoc, "battle", "DisplayPartyTakeDamage", &bPartyTake);
        if (bMineTake && !bPartyTake)
            p->m_n0c = 1;
        else
            p->m_n0c = 3;
        p->m_n10 = 3;
    }
    return 1;
}
MS2_REPLACE(0x14125CB20, LoadGameOptionBattle, 756, 0xFCD95ED1);

// The old battle damage switches are dropped when the block is saved.
// @0x14125ce20
void SaveGameOptionBattle(Unk_BattleState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "battle", "DisplayMyGiveRecovery", p->m_bDisplayMyGiveRecovery);
    WriteGameOptionBool(pDoc, "battle", "DisplayMyTakeRecovery", p->m_bDisplayMyTakeRecovery);
    WriteGameOptionBool(pDoc, "battle", "DisplayPartyRecovery", p->m_bDisplayPartyRecovery);
    WriteGameOptionBool(pDoc, "battle", "DisplayGetMeso", p->m_bDisplayGetMeso);
    WriteGameOptionBool(pDoc, "battle", "DisplayGetExp", p->m_bDisplayGetExp);
    WriteGameOptionBool(pDoc, "battle", "DisplayEpGauge", p->m_bDisplayEpGauge);
    FUN_141263d30(pDoc, "battle", "DisplayDropIcon");
    FUN_141263d30(pDoc, "battle", "DisplayMyGiveDamage");
    FUN_141263d30(pDoc, "battle", "DisplayPartyGiveDamage");
    FUN_141263d30(pDoc, "battle", "DisplayMyTakeDamage");
    FUN_141263d30(pDoc, "battle", "DisplayPartyTakeDamage");
    FUN_141263d30(pDoc, "battle", "DiffColor");
    FUN_141263d30(pDoc, "battle", "DiffSize");
    FUN_141263d30(pDoc, "battle", "DiffAlpha");
    WriteGameOptionString(pDoc, "damage", "giveDamage", Name_140219790(p->m_n08));
    WriteGameOptionString(pDoc, "damage", "takeDamage", Name_140219790(p->m_n0c));
    WriteGameOptionString(pDoc, "damage", "otherDamageform", Name_140219830(p->m_n10));
}
MS2_REPLACE(0x14125CE20, SaveGameOptionBattle, 723, 0xDBA396EF);

// @0x14125d100
void FUN_14125d100(Unk_BattleState* pDst, const Unk_BattleState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125D100, FUN_14125d100, 32, 0xF011C8B0);

// @0x14125d130
Unk_CommunityStateA::Unk_CommunityStateA()
{
    FUN_14125d160(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125D130, Unk_CommunityStateA, 29, 0xFD4A1B24);

// @0x14125d160
void FUN_14125d160(Unk_CommunityStateA* p)
{
    p->m_bDisplayMyChatBalloon = true;
    p->m_bDisplayOtherChatBalloon = true;
#ifndef MS2_GMS2
    p->m_bDisableSingleRiding = false;
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x14125D160, FUN_14125d160, 32, 0xFCBEDFB9);

// @0x14125d190
int LoadGameOptionCommunityA(Unk_CommunityStateA* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "community", "displayMyChatBalloon", &p->m_bDisplayMyChatBalloon);
    ReadGameOptionBool(pDoc, "community", "displayOtherChatBalloon", &p->m_bDisplayOtherChatBalloon);
#ifndef MS2_GMS2
    ReadGameOptionBool(pDoc, "community", "disableSingleRiding", &p->m_bDisableSingleRiding);
#endif  // !MS2_GMS2
    return 1;
}
MS2_REPLACE(0x14125D190, LoadGameOptionCommunityA, 127, 0x605F6137);

// @0x14125d220
void SaveGameOptionCommunityA(Unk_CommunityStateA* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "community", "displayMyChatBalloon", p->m_bDisplayMyChatBalloon);
    WriteGameOptionBool(pDoc, "community", "displayOtherChatBalloon", p->m_bDisplayOtherChatBalloon);
#ifndef MS2_GMS2
    WriteGameOptionBool(pDoc, "community", "disableSingleRiding", p->m_bDisableSingleRiding);
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x14125D220, SaveGameOptionCommunityA, 120, 0x2160F316);

// @0x14125d2a0
void FUN_14125d2a0(Unk_CommunityStateA* pDst, const Unk_CommunityStateA* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125D2A0, FUN_14125d2a0, 32, 0x28C5FB01);

// @0x14125d2d0
bool FUN_14125d2d0(const Unk_CommunityStateA* p, const Unk_CommunityStateA* q)
{
    if (p->m_bDisplayMyChatBalloon != q->m_bDisplayMyChatBalloon)
        return true;
    if (p->m_bDisplayOtherChatBalloon != q->m_bDisplayOtherChatBalloon)
        return true;
#ifndef MS2_GMS2
    if (p->m_bDisableSingleRiding != q->m_bDisableSingleRiding)
        return true;
#endif  // !MS2_GMS2
    return false;
}
MS2_REPLACE(0x14125D2D0, FUN_14125d2d0, 89, 0x69F743A1);

// @0x14125d330
Unk_CommunityStateB::Unk_CommunityStateB()
{
    FUN_14125d360(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125D330, Unk_CommunityStateB, 29, 0xFD4A1B24);

// @0x14125d360
void FUN_14125d360(Unk_CommunityStateB* p)
{
    p->m_bDisplayChatComfirmSuper = true;
    p->m_bDisplayChatComfirmWorld = true;
    p->m_bDisplayChatComfirmChannel = true;
    p->m_bDisablePartyRequest = false;
    p->m_bDisableBuddyRequest = false;
    p->m_bDisableGuildRequest = false;
    p->m_bDisableGroupRequest = false;
    p->m_bDisableWhisperNotify = false;
    p->m_bDisableTradeRequest = false;
    p->m_bDisableHomeRequest = false;
    p->m_bDisableCouplemotionRequest = false;
}
MS2_REPLACE(0x14125D360, FUN_14125d360, 104, 0xC8A648D8);

// @0x14125d3d0
int LoadGameOptionCommunityB(Unk_CommunityStateB* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "community", "displayChatComfirmSuper", &p->m_bDisplayChatComfirmSuper);
    ReadGameOptionBool(pDoc, "community", "displayChatComfirmWorld", &p->m_bDisplayChatComfirmWorld);
    ReadGameOptionBool(pDoc, "community", "displayChatComfirmChannel", &p->m_bDisplayChatComfirmChannel);
    ReadGameOptionBool(pDoc, "community", "disablePartyRequest", &p->m_bDisablePartyRequest);
    ReadGameOptionBool(pDoc, "community", "disableBuddyRequest", &p->m_bDisableBuddyRequest);
    ReadGameOptionBool(pDoc, "community", "disableGuildRequest", &p->m_bDisableGuildRequest);
    ReadGameOptionBool(pDoc, "community", "disableGroupRequest", &p->m_bDisableGroupRequest);
    ReadGameOptionBool(pDoc, "community", "disableWhisperNotify", &p->m_bDisableWhisperNotify);
    ReadGameOptionBool(pDoc, "community", "disableTradeRequest", &p->m_bDisableTradeRequest);
    ReadGameOptionBool(pDoc, "community", "disableHomeRequest", &p->m_bDisableHomeRequest);
    ReadGameOptionBool(pDoc, "community", "disableCouplemotionRequest", &p->m_bDisableCouplemotionRequest);
    return 1;
}
MS2_REPLACE(0x14125D3D0, LoadGameOptionCommunityB, 415, 0x3E37BCD3);

// @0x14125d580
void SaveGameOptionCommunityB(Unk_CommunityStateB* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "community", "displayChatComfirmSuper", p->m_bDisplayChatComfirmSuper);
    WriteGameOptionBool(pDoc, "community", "displayChatComfirmWorld", p->m_bDisplayChatComfirmWorld);
    WriteGameOptionBool(pDoc, "community", "displayChatComfirmChannel", p->m_bDisplayChatComfirmChannel);
    WriteGameOptionBool(pDoc, "community", "disablePartyRequest", p->m_bDisablePartyRequest);
    WriteGameOptionBool(pDoc, "community", "disableBuddyRequest", p->m_bDisableBuddyRequest);
    WriteGameOptionBool(pDoc, "community", "disableGuildRequest", p->m_bDisableGuildRequest);
    WriteGameOptionBool(pDoc, "community", "disableGroupRequest", p->m_bDisableGroupRequest);
    WriteGameOptionBool(pDoc, "community", "disableWhisperNotify", p->m_bDisableWhisperNotify);
    WriteGameOptionBool(pDoc, "community", "disableTradeRequest", p->m_bDisableTradeRequest);
    WriteGameOptionBool(pDoc, "community", "disableHomeRequest", p->m_bDisableHomeRequest);
    WriteGameOptionBool(pDoc, "community", "disableCouplemotionRequest", p->m_bDisableCouplemotionRequest);
}
MS2_REPLACE(0x14125D580, SaveGameOptionCommunityB, 392, 0xBFF9E235);

// @0x14125d710
void FUN_14125d710(Unk_CommunityStateB* pDst, const Unk_CommunityStateB* pSrc)
{
    *(Unk_GsCommunityB*)pDst = *(const Unk_GsCommunityB*)pSrc;
}
MS2_REPLACE(0x14125D710, FUN_14125d710, 32, 0x1FC48129);

// @0x14125d740
bool FUN_14125d740(const Unk_CommunityStateB* p, const Unk_CommunityStateB* q)
{
    if (p->m_bDisplayChatComfirmSuper != q->m_bDisplayChatComfirmSuper)
        return true;
    if (p->m_bDisplayChatComfirmWorld != q->m_bDisplayChatComfirmWorld)
        return true;
    if (p->m_bDisplayChatComfirmChannel != q->m_bDisplayChatComfirmChannel)
        return true;
    if (p->m_bDisablePartyRequest != q->m_bDisablePartyRequest)
        return true;
    if (p->m_bDisableBuddyRequest != q->m_bDisableBuddyRequest)
        return true;
    if (p->m_bDisableGuildRequest != q->m_bDisableGuildRequest)
        return true;
    if (p->m_bDisableGroupRequest != q->m_bDisableGroupRequest)
        return true;
    if (p->m_bDisableWhisperNotify != q->m_bDisableWhisperNotify)
        return true;
    if (p->m_bDisableTradeRequest != q->m_bDisableTradeRequest)
        return true;
    if (p->m_bDisableHomeRequest != q->m_bDisableHomeRequest)
        return true;
    if (p->m_bDisableCouplemotionRequest != q->m_bDisableCouplemotionRequest)
        return true;
    return false;
}
MS2_REPLACE(0x14125D740, FUN_14125d740, 315, 0x8E566C7D);


// ---- graphics helpers: the services and renderer views they use ----------------------------------------------------
// The current field's data (WorldService::FUN_141bd30a0): the field can switch effects off.
struct Unk_GsFieldFlags
{
    char m_pad0[0x1fc];
    bool m_b1fc;                                                // +0x1fc
    bool m_b1fd;                                                // +0x1fd
    char m_pad1fe[0x220 - 0x1fe];
    bool m_b220;                                                // +0x220 hdr allowed
};
// The post effect manager (FUN_1409a8b00).
class Unk_GsPostEffectMgr : public ApplyEffect
{
public:
};
class Unk_AeFeatureMgr { public: static class Unk_AeFeatureMgr* FUN_1409a8b20(); };   // C3: the PostProcessingService getter (applyeffect.cpp)
bool FUN_1409a5850(NiFixedString& str, const bool* pb, unsigned int n);
extern NiFixedString DAT_143ae53c0;
// The renderer's display mode list (gameoption.cpp defines these views).
struct Unk_GoRawMode
{
    int m_nWidth;
    int m_nHeight;
    int m_nFormat;
};
#ifndef MS2_GMS2
struct Unk_GoModeSource
{
    Unk_GoRawMode* GetMode(unsigned int nIndex);          // the nIndex-th mode (or null)
    unsigned int GetModeCount();                               // count
};
class Unk_GoGfxDevice
{
public:
    Unk_GoModeSource* GetModes();                               // +0x728 the display mode source
};
#else   // MS2_GMS2
struct Unk_GoModeSource
{
    Unk_GoRawMode* GetMode(unsigned int nIndex) { return m_ppModes[nIndex]; }
    unsigned int GetModeCount() { return m_nModes; }

    char m_pad[0x460];
    Unk_GoRawMode** m_ppModes;                                  // +0x460
    unsigned short m_nMaxModes;                                 // +0x468
    unsigned short m_nModes;                                    // +0x46a
};
class Unk_GoGfxDevice
{
public:
    Unk_GoModeSource* GetModes() { return m_pModes; }

    char m_pad[0x728];
    Unk_GoModeSource* m_pModes;                                 // +0x728
};
#endif  // !MS2_GMS2
// The application window.
class Unk_GsApp
{
public:
    void FUN_1412642e0(bool b);
    bool FUN_141b91010(bool bFullscreen, int nWidth, int nHeight);
    char m_pad[0xd0];
    bool m_bd0;                                                 // +0xd0
};
void* FUN_140aadf80();
ecr::SceneGraphService* FUN_1413f98b0();
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
// The network service's callbacks (slot 65 takes the hide-others level).
class Unk_GsNetCallbacks
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34();
    virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44();
    virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49();
    virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54();
    virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59();
    virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64();
    virtual void vfunc_65(int nOptimalHide);
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()
// MS2LightService's scene light scale (a member past ecr::LightService).
// GetService<T>: the framework's service manager, asked for system service T (instance 0x141264100 -> 0x141264120).
Unk_ServiceManager* GetServiceManager();
template <class T> T* GetService() { return GetServiceManager()->GetSystemServiceAs<T>(); }

// The quality-level table: the hdr / dof / shimmer flags of a level.
void FUN_14125eb00(Unk_GraphicState* p, int nWidth, int nHeight);
void SetHdr(Unk_GraphicState* p, int b);

// @0x14125d890
Unk_GraphicState::Unk_GraphicState()
{
    FUN_14125d8c0(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125D890, Unk_GraphicState, 29, 0xFD4A1B24);

// @0x14125d8c0
void FUN_14125d8c0(Unk_GraphicState* p)
{
    p->m_nQuality = 3;
    p->m_nResIdx = 0;
    p->m_nScreenMode = 1;
    p->m_n0c = 1;
    p->m_nEffectStep = 3;
    p->m_bShowFrameRate = false;
    p->m_b15 = false;
    p->m_nWidth = 0x400;
    p->m_nHeight = 0x300;
    p->m_nShadow = 2;
    p->m_nMultisampling = 0;
    p->m_b18 = true;
    p->m_b1a = false;
    p->m_b1b = false;
    p->m_bHdr = false;
    p->m_bShimmer = false;
    p->m_b1f = true;
    p->m_b1d = true;
    p->m_b1e = true;
    p->m_bVsync = true;
    p->m_bEnchantEffect = true;
}
MS2_REPLACE(0x14125D8C0, FUN_14125d8c0, 221, 0x0BAE5914);

// nDefault: the shipped defaults; the quality follows the benchmark and the resolution the desktop.
// @0x14125d9b0
int LoadGameOptionGraphic(Unk_GraphicState* p, TiXmlDocument* pDoc, int nDefault)
{
    if (nDefault != 0)
    {
        p->m_nQuality = TSingleton<CGameOption>::GetInstance()->GetBenchmarkLevel();
        p->m_bHdr = TSingleton<CGraphicOptionTable>::GetInstance()->IsHdrSupported(p->m_nQuality) ? true : false;
        p->m_bShimmer = TSingleton<CGraphicOptionTable>::GetInstance()->IsShimmerSupported(p->m_nQuality) ? true : false;
        p->m_nMultisampling = 0;
        p->m_nEffectStep = p->m_nQuality;
        p->m_nShadow = p->m_nQuality;
        if (p->m_nEffectStep < 1)
            p->m_nEffectStep = 1;
        if (p->m_nEffectStep > 3)
            p->m_nEffectStep = 3;
        FUN_14125eb00(p, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN));
    }
    else
    {
        ReadGameOptionBool(pDoc, "graphic", "displayHdr", &p->m_bHdr);
        ReadGameOptionBool(pDoc, "graphic", "displayShimmer", &p->m_bShimmer);
        ReadGameOptionInt(pDoc, "graphic", "multisamplingIdx", &p->m_nMultisampling);
        ReadGameOptionInt(pDoc, "graphic", "resolutionWidth", &p->m_nWidth);
        ReadGameOptionInt(pDoc, "graphic", "resolutionHeight", &p->m_nHeight);
        ReadGameOptionInt(pDoc, "graphic", "resolution", &p->m_nResIdx);
        ReadGameOptionInt(pDoc, "graphic", "quality", &p->m_nQuality);
        ReadGameOptionInt(pDoc, "graphic", "effectStep", &p->m_nEffectStep);
        ReadGameOptionInt(pDoc, "graphic", "shadowLevel", &p->m_nShadow);
        if (p->m_nQuality < 0)
            p->m_nQuality = 0;
        if (p->m_nQuality > 3)
            p->m_nQuality = 3;
        if (p->m_nEffectStep < 1)
            p->m_nEffectStep = 1;
        if (p->m_nEffectStep > 3)
            p->m_nEffectStep = 3;
        if (p->m_nShadow < 0)
            p->m_nShadow = 0;
        if (p->m_nShadow > 4)
            p->m_nShadow = 4;
        if (p->m_nMultisampling < 0)
            p->m_nMultisampling = 0;
        if (p->m_nMultisampling > 2)
            p->m_nMultisampling = 2;
    }
    ReadGameOptionInt(pDoc, "graphic", "fullScreen", &p->m_nScreenMode);
    ReadGameOptionInt(pDoc, "graphic", "brightness", &p->m_n0c);
    ReadGameOptionBool(pDoc, "graphic", "showFramerate", &p->m_bShowFrameRate);
    ReadGameOptionBool(pDoc, "graphic", "advancedEffect", &p->m_b15);
    ReadGameOptionBool(pDoc, "graphic", "vsync", &p->m_bVsync);
    ReadGameOptionBool(pDoc, "graphic", "showEnchantEffect", &p->m_bEnchantEffect);
    p->m_b1a = p->m_b15;
    p->m_b1b = p->m_b15;
    p->m_b1f = TSingleton<CGraphicOptionTable>::GetInstance()->IsMirrorSupported(p->m_nQuality) ? true : false;
    return 1;
}
MS2_REPLACE(0x14125D9B0, LoadGameOptionGraphic, 1092, 0xF1FFDCB9);

// @0x14125de00
void SaveGameOptionGraphic(Unk_GraphicState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionInt(pDoc, "graphic", "quality", p->m_nQuality);
    WriteGameOptionInt(pDoc, "graphic", "resolution", p->m_nResIdx);
    WriteGameOptionInt(pDoc, "graphic", "fullScreen", p->m_nScreenMode);
    WriteGameOptionInt(pDoc, "graphic", "brightness", p->m_n0c);
    WriteGameOptionBool(pDoc, "graphic", "showFramerate", p->m_bShowFrameRate);
    WriteGameOptionInt(pDoc, "graphic", "effectStep", p->m_nEffectStep);
    WriteGameOptionInt(pDoc, "graphic", "resolutionWidth", p->m_nWidth);
    WriteGameOptionInt(pDoc, "graphic", "resolutionHeight", p->m_nHeight);
    WriteGameOptionBool(pDoc, "graphic", "displayHdr", p->m_bHdr);
    WriteGameOptionBool(pDoc, "graphic", "displayShimmer", p->m_bShimmer);
    WriteGameOptionInt(pDoc, "graphic", "multisamplingIdx", p->m_nMultisampling);
    WriteGameOptionInt(pDoc, "graphic", "shadowLevel", p->m_nShadow);
    WriteGameOptionBool(pDoc, "graphic", "vsync", p->m_bVsync);
    WriteGameOptionBool(pDoc, "graphic", "showEnchantEffect", p->m_bEnchantEffect);
}
MS2_REPLACE(0x14125DE00, SaveGameOptionGraphic, 485, 0xF73079B7);

// @0x14125dff0
void FUN_14125dff0(Unk_GraphicState* pDst, const Unk_GraphicState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125DFF0, FUN_14125dff0, 32, 0x03873F7C);

// The current field can switch the effects off (field data flags).
// @0x14125e020
bool IsFogEnabled(const Unk_GraphicState* p)
{
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (static_cast<CFieldDataCli*>(spField) != 0 && ((Unk_GsFieldFlags*)spField.operator->())->m_b1fd == false)
        return false;
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
    if (spField != NULL && spField->m_bFog == false)
        return false;
#endif  // !MS2_GMS2
    return p->m_b18;
}
MS2_REPLACE(0x14125E020, IsFogEnabled, 128, 0x83CC57EA);

// @0x14125e0b0
bool IsHdrEnabled(const Unk_GraphicState* p)
{
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (static_cast<CFieldDataCli*>(spField) != 0 && ((Unk_GsFieldFlags*)spField.operator->())->m_b220 == false)
        return false;
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
    if (spField != NULL && spField->m_bHdr == false)
        return false;
#endif  // !MS2_GMS2
    return p->m_bHdr;
}
MS2_REPLACE(0x14125E0B0, IsHdrEnabled, 128, 0xE039F315);

// @0x14125e140
bool FUN_14125e140(const Unk_GraphicState* p)
{
    return p->m_b1d;
}
MS2_REPLACE(0x14125E140, FUN_14125e140, 15, 0x1AEA23D8);

// @0x14125e160
bool IsOuterGlowEnabled(const Unk_GraphicState* p)
{
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (static_cast<CFieldDataCli*>(spField) != 0 && ((Unk_GsFieldFlags*)spField.operator->())->m_b1fc == false)
        return false;
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
    if (spField != NULL && spField->m_gmsd8 == false)
        return false;
#endif  // !MS2_GMS2
    return p->m_b1e;
}
MS2_REPLACE(0x14125E160, IsOuterGlowEnabled, 128, 0x9EA98AE1);

// Set the quality; bFollow also moves the shadow / effect steps and the hdr switch with it.
// @0x14125e1f0
void SetQuality(Unk_GraphicState* p, int nQuality, int bFollow)
{
    CGraphicOptionTable* pTable = TSingleton<CGraphicOptionTable>::GetInstance();
    p->m_nQuality = nQuality;
    p->m_b1f = pTable->IsMirrorSupported(p->m_nQuality) ? true : false;
    if (bFollow != 0)
    {
        p->m_nShadow = p->m_nQuality;
        p->m_nEffectStep = p->m_nQuality;
        if (p->m_nEffectStep < 1)
            p->m_nEffectStep = 1;
        if (p->m_nEffectStep > 3)
            p->m_nEffectStep = 3;
        if (p->m_bHdr != (pTable->IsHdrSupported(nQuality) != 0))
            SetHdr(p, pTable->IsHdrSupported(nQuality));
    }
}
MS2_REPLACE(0x14125E1F0, SetQuality, 254, 0xE1E58952);

// The hdr switch: the renderer's hdr and the scene brightness follow it.
// @0x14125e300
void SetHdr(Unk_GraphicState* p, int b)
{
    p->m_bHdr = b != 0;
    bool bOk = TSingleton<ApplyEffect>::GetInstance()->SetSoftParticlesOption(p->m_bHdr, 0);
    ecr::LightService* pService = GetService<ecr::LightService>();
    float fScale = 1.1f;
    if (p->m_bHdr && bOk)
        fScale = 1.0f;
    static_cast<MS2LightService*>(pService)->ScaleLightIntensity(fScale);
}
MS2_REPLACE(0x14125E300, SetHdr, 161, 0xABBDCCC4);

// The shimmer switch (post-process click 6); switching it off also drops step 12.
// @0x14125e3b0
void SetShimmer(Unk_GraphicState* p, int b)
{
    p->m_bShimmer = b != 0;
    if (((PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->IsClickActive(6) != p->m_bShimmer)
        ((PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->SetClickActive(6, p->m_bShimmer ? true : false);
    if (!p->m_bShimmer)
    {
        PostProcessEffect* pStep = ((PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->GetStep(0xc);
        if (pStep != 0 && pStep->GetActive())
            ((PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->ToggleStep(0xc, true);
        char cOff = 0;
#ifndef MS2_GMS2
        FUN_1409a5850(DAT_143ae53c0, (const bool*)&cOff, 1);
#else   // MS2_GMS2
        gms2_UpdateGlobalShaderConstant(DAT_143ae53c0, 1, &cOff);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE(0x14125E3B0, SetShimmer, 249, 0x8F21A58B);

// @0x14125e4b0
void FUN_14125e4b0(Unk_GraphicState* p, int n)
{
}
MS2_REPLACE(0x14125E4B0, FUN_14125e4b0, 10, 0x96F6F902);

// The advanced effect switch: dof and the second effect follow it.
// @0x14125e4c0
void SetAdvancedEffect(Unk_GraphicState* p, int b)
{
    p->m_b15 = b != 0;
    if (p->m_b1b != (b != 0))
    {
        p->m_b1b = p->m_b15;
        TSingleton<ApplyEffect>::GetInstance()->SetSoftParticlesEnabled(p->m_b1b);
    }
    if (p->m_b1a != (b != 0))
    {
        p->m_b1a = p->m_b15;
        ((PostProcessingService*)Unk_AeFeatureMgr::FUN_1409a8b20())->GetDoF()->SetEnabled(p->m_b1a);
    }
}
MS2_REPLACE(0x14125E4C0, SetAdvancedEffect, 222, 0x0F1B671C);

// @0x14125e5b0
void FUN_14125e5b0(Unk_GraphicState* p, int b)
{
}
MS2_REPLACE(0x14125E5B0, FUN_14125e5b0, 10, 0x96F6F902);

// The brightness: a gamma ramp shifted by n.
// @0x14125e5c0
void SetBrightness(Unk_GraphicState* p, int n)
{
    D3DGAMMARAMP ramp;
    for (int i = 0; i < 0x100; i++)
    {
        if (i + n < 0)
        {
            ramp.red[i] = 0;
            ramp.green[i] = 0;
            ramp.blue[i] = 0;
        }
        else if (i + n > 0xff)
        {
            ramp.red[i] = 0xff;
            ramp.green[i] = 0xff;
            ramp.blue[i] = 0xff;
        }
        else
        {
            ramp.red[i] = i + n;
            ramp.green[i] = i + n;
            ramp.blue[i] = i + n;
        }
        ramp.red[i] += ramp.red[i] << 8;
        ramp.green[i] += ramp.green[i] << 8;
        ramp.blue[i] += ramp.blue[i] << 8;
    }
    NiObject* pRenderer = NiObject::DynamicCast(&NiDX9Renderer::ms_RTTI, (NiObject*)NiRenderer::GetRenderer());
    if (pRenderer != 0 && ((NiDX9Renderer*)pRenderer)->GetD3DDevice() != 0)
    {
        IDirect3DDevice9* pDevice = ((NiDX9Renderer*)pRenderer)->GetD3DDevice();
        pDevice->SetGammaRamp(0, D3DSGR_CALIBRATE, &ramp);
    }
}
MS2_REPLACE(0x14125E5C0, SetBrightness, 537, 0xAD5DAB0C);

// A display mode the client can use: 32 bit, at least 1024x720.
// @0x14125e7e0
bool FUN_14125e7e0(Unk_GraphicState* p, int nFormat, unsigned nWidth, unsigned nHeight)
{
    if (!(nFormat == 0x20 && nWidth >= 0x400 && nHeight >= 0x2d0))
        return false;
    return true;
}
MS2_REPLACE(0x14125E7E0, FUN_14125e7e0, 53, 0xCA567DD9);

// The adapter has the mode.
// @0x14125e820
bool IsResolutionAvailable(Unk_GraphicState* p, int nWidth, int nHeight)
{
    Unk_GoGfxDevice* pRenderer = (Unk_GoGfxDevice*)NiRenderer::GetRenderer();
    if (pRenderer != 0)
    {
        Unk_GoModeSource* pModes = pRenderer->GetModes();
        if (pModes != 0)
        {
            for (unsigned i = 0; i < pModes->GetModeCount(); i++)
            {
                Unk_GoRawMode* pMode = pModes->GetMode(i);
                if (pMode != 0)
                {
                    int nModeWidth = pMode->m_nWidth;
                    int nModeHeight = pMode->m_nHeight;
                    if (!FUN_14125e7e0(p, pMode->m_nFormat, nModeWidth, nModeHeight))
                        continue;
                    if (nModeWidth != nWidth)
                        continue;
                    if (nModeHeight != nHeight)
                        continue;
                    return true;
                }
            }
        }
    }
    return false;
}
MS2_REPLACE(0x14125E820, IsResolutionAvailable, 233, 0xEA3354E9);

// Switch the screen mode / resolution row (falls back to 1024x768).
// @0x14125e910
void FUN_14125e910(Unk_GraphicState* p, int nScreenMode, int nResIdx)
{
    bool bWindowed = nScreenMode == 0;
    bool bFullWindow = nScreenMode == 2;
    Unk_GoGfxDevice* pRenderer = (Unk_GoGfxDevice*)NiRenderer::GetRenderer();
    if (pRenderer != 0)
    {
        Unk_GoModeSource* pModes = pRenderer->GetModes();
        if (pModes != 0)
        {
            bool bApplied = nResIdx >= 0 && nResIdx < (int)pModes->GetModeCount();
            if (bApplied)
            {
                Unk_GoRawMode* pMode = pModes->GetMode(nResIdx);
                if (pMode != 0)
                {
                    int nWidth = pMode->m_nWidth;
                    int nHeight = pMode->m_nHeight;
                    bApplied = FUN_14125e7e0(p, pMode->m_nFormat, nWidth, nHeight);
                    if (bApplied)
                    {
                        ((Unk_GsApp*)FUN_140aadf80())->FUN_1412642e0(bFullWindow);
                        ((Unk_GsApp*)FUN_140aadf80())->FUN_141b91010(bWindowed, nWidth, nHeight);
                        p->m_nWidth = nWidth;
                        p->m_nHeight = nHeight;
                        TSingleton<CGameOption>::GetInstance()->SaveGameSettings();
                    }
                }
            }
            if (!bApplied && IsResolutionAvailable(p, 0x400, 0x300))
            {
                ((Unk_GsApp*)FUN_140aadf80())->FUN_1412642e0(bFullWindow);
                ((Unk_GsApp*)FUN_140aadf80())->FUN_141b91010(bWindowed, 0x400, 0x300);
            }
            static_cast<MS2SceneGraphService*>(FUN_1413f98b0())->ClearAllCachedShaders();
        }
    }
}
MS2_REPLACE(0x14125E910, FUN_14125e910, 479, 0x48A44F42);

// Pick the resolution row of a size.
// @0x14125eb00
void FUN_14125eb00(Unk_GraphicState* p, int nWidth, int nHeight)
{
    Unk_GoGfxDevice* pRenderer = (Unk_GoGfxDevice*)NiRenderer::GetRenderer();
    if (pRenderer != 0)
    {
        Unk_GoModeSource* pModes = pRenderer->GetModes();
        if (pModes != 0)
        {
            unsigned /*GMS2 int*/ nFound = 0xffffffff /*GMS2 -1*/;
            for (unsigned i = 0; i < pModes->GetModeCount(); i++)
            {
                Unk_GoRawMode* pMode = pModes->GetMode(i);
                if (pMode != 0)
                {
                    int nModeWidth = pMode->m_nWidth;
                    int nModeHeight = pMode->m_nHeight;
                    if (nWidth == nModeWidth && nHeight == nModeHeight && FUN_14125e7e0(p, pMode->m_nFormat, nWidth, nHeight))
                        nFound = i;
                }
            }
            if (nFound != 0xffffffff /*GMS2 -1*/)
            {
                p->m_nResIdx = nFound;
                p->m_nWidth = nWidth;
                p->m_nHeight = nHeight;
            }
        }
    }
}
MS2_REPLACE(0x14125EB00, FUN_14125eb00, 277, 0x0A010D0E);

// @0x14125ec20
Unk_GraphicState2::Unk_GraphicState2()
{
    FUN_14125ec50(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125EC20, Unk_GraphicState2, 29, 0xFD4A1B24);

// @0x14125ec50
void FUN_14125ec50(Unk_GraphicState2* p)
{
    p->m_nOptimalHide = 0;
    p->m_bHideAlways = true;
    p->m_bHideBossBattle = false;
    p->m_bShowGuild = false;
    p->m_bShowParty = false;
    p->m_bShowCustom = false;
    p->m_nCustomInput = 0;
    p->m_b10 = true;
#ifndef MS2_GMS2
    p->m_bShowPhysx = false;
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x14125EC50, FUN_14125ec50, 92, 0x97A4BCCF);

// @0x14125ecc0
int LoadGameOptionOptimizer(Unk_GraphicState2* p, TiXmlDocument* pDoc)
{
    ReadGameOptionInt(pDoc, "optimizer", "optimalHide", &p->m_nOptimalHide);
    ReadGameOptionBool(pDoc, "optimizer", "hideAlways", &p->m_bHideAlways);
    ReadGameOptionBool(pDoc, "optimizer", "hideBossBattle", &p->m_bHideBossBattle);
    ReadGameOptionBool(pDoc, "optimizer", "showGuild", &p->m_bShowGuild);
    ReadGameOptionBool(pDoc, "optimizer", "showParty", &p->m_bShowParty);
    ReadGameOptionBool(pDoc, "optimizer", "showCustom", &p->m_bShowCustom);
    ReadGameOptionInt(pDoc, "optimizer", "customCount", &p->m_nCustomInput);
#ifndef MS2_GMS2
    ReadGameOptionBool(pDoc, "optimizer", "showphysx", &p->m_bShowPhysx);
#endif  // !MS2_GMS2
    if (p->m_nOptimalHide < 0)
        p->m_nOptimalHide = 0;
    if (p->m_nOptimalHide > 2)
        p->m_nOptimalHide = 2;
    return 1;
}
MS2_REPLACE(0x14125ECC0, LoadGameOptionOptimizer, 350, 0x5E0C9BE5);

// @0x14125ee30
void SaveGameOptionOptimizer(Unk_GraphicState2* p, TiXmlDocument* pDoc)
{
    WriteGameOptionInt(pDoc, "optimizer", "optimalHide", p->m_nOptimalHide);
    WriteGameOptionBool(pDoc, "optimizer", "hideAlways", p->m_bHideAlways);
    WriteGameOptionBool(pDoc, "optimizer", "hideBossBattle", p->m_bHideBossBattle);
    WriteGameOptionBool(pDoc, "optimizer", "showGuild", p->m_bShowGuild);
    WriteGameOptionBool(pDoc, "optimizer", "showParty", p->m_bShowParty);
    WriteGameOptionBool(pDoc, "optimizer", "showCustom", p->m_bShowCustom);
    WriteGameOptionInt(pDoc, "optimizer", "customCount", p->m_nCustomInput);
#ifndef MS2_GMS2
    WriteGameOptionBool(pDoc, "optimizer", "showphysx", p->m_bShowPhysx);
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x14125EE30, SaveGameOptionOptimizer, 288, 0x73ED29C2);

// @0x14125ef60
void FUN_14125ef60(Unk_GraphicState2* pDst, const Unk_GraphicState2* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125EF60, FUN_14125ef60, 32, 0xF011C8B0);

// Apply the hide-others setting to the optimizer and the network service.
// @0x14125ef90
void FUN_14125ef90(Unk_GraphicState2* p)
{
    int nFlags = 0;
    if (p->m_nOptimalHide != 0)
    {
        nFlags = 1;
        if (p->m_bShowParty)
            nFlags |= 2;
        if (p->m_bShowGuild)
            nFlags |= 4;
        if (p->m_bShowCustom)
            nFlags |= 8;
    }
    else
    {
        nFlags = 0;
    }
    int nMode = p->m_nOptimalHide == 1 ? 1 : 0;
    ((class COptimizer*)GetOptimizer())->FUN_14161cc80(nFlags, p->m_nCustomInput, p->m_bHideBossBattle, nMode);
    ((Unk_GsNetCallbacks*)((void*)GetClientPlatform()))->vfunc_65(p->m_nOptimalHide);
}
MS2_REPLACE(0x14125EF90, FUN_14125ef90, 248, 0xD4DDBD27);

// ---- language / gamepad / sound / connect / auto looting / chroma / etc blocks -------------------------------------
// The gamepad input switch (MS2InputService).
MS2InputService* FUN_140a58540();
UIMainPlayerInfo* FindMainPlayerInfo(int nUiId);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMainPlayerInfo*, FindMainPlayerInfo, UIMainPlayerInfo, int)
#endif  // MS2_GMS2
extern int g_bAppActive;                                       // input enabled
extern int DAT_143ab0248;                                       // the service region (0 Korea, 1 Japan, 2 global, 3 China)
class Unk_ItemEquipData : public CItemData {};                  // CItem::FUN_140527840's record
CSoundService* GetSoundService();
// The connect block's character id list (a CAtlArray<unsigned __int64>).
class Unk_GsIdArray
{
public:
    // C3: the members are CAtlArray<unsigned __int64>'s (cast at the call; the id parser Adds through CAtlArray<__int64>)
};
// The connect block (Unk_GoConnect) with its fields named.

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CAtlArray<unsigned __int64>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<unsigned __int64>::SetCount
#endif  // MS2_GMS2
struct Unk_GsConnect
{
    CStringW m_strRegion;                                       // +0x00
    CStringW m_strWorldName;                                    // +0x08
    CString m_strChannel;                                       // +0x10
    CString m_strUserName;                                      // +0x18
    CStringW m_strCharName;                                     // +0x20
    unsigned __int64 m_nCharSN;                                 // +0x28
    bool m_bSaveUserName;                                       // +0x30
    bool m_bLoginByLocaleName;                                  // +0x31
    char m_pad32[6];
    Unk_GsIdArray m_charList;                                   // +0x38 (CAtlArray, 0x20 bytes)
};
CStringA FUN_140719530(unsigned __int64 nId);
template <class T> T XmlConvert(const CString& str);
template <> unsigned __int64 XmlConvert<unsigned __int64>(const CString& str);   // C3: was FUN_1404082e0
#ifndef MS2_GMS2
template <class T> CString Unk_SocketFormat(const char* szFormat, const T& a);   // C3: was FUN_1402bad60
#else   // MS2_GMS2
#include "ms2/ms2format.h"
#endif  // !MS2_GMS2
// The auto looting block (Unk_GoAutoLoot).
struct Unk_GsAutoLoot
{
    bool m_bEquip;                                              // +0x00
    bool m_bConsume;                                            // +0x01
    bool m_bEtc;                                                // +0x02
    bool m_bMeso;                                               // +0x03
    bool m_bMerat;                                              // +0x04
    bool m_bToken;                                              // +0x05
    bool m_bOther;                                              // +0x06
    bool m_bGemStone;                                           // +0x07
    bool m_bPet;                                                // +0x08
    int m_nEquipGrade;                                          // +0x0c
};
bool FUN_14053f900(unsigned nItemId);
// The etc block (Unk_GoEtc).
struct Unk_GsEtc
{
    bool m_bInformGuildArenaMatching;                           // +0x00
    bool m_bInformRankDuelMatchingObserve;                      // +0x01
    __int64 m_nLastCheckDontAskCubeBuy;                         // +0x08
    __int64 m_nLastCheckDontAskOpenBoxMessage;                  // +0x10
    __int64 m_nLastCheckDontAskCurrencyOverflow;                // +0x18
    bool m_bDisplayEpicQuest;                                   // +0x20
    bool m_bDisplayWorldQuestV2;                                // +0x21
    bool m_bDisplayRepeatQuest;                                 // +0x22
    int m_nAutoFishingLastPackageIndex;                         // +0x24
    int m_nAutoPlayInstrumentLastPackageIndex;                  // +0x28
    int m_nAutoFishingLastExtendMoneyType;                      // +0x2c
    unsigned m_nTracingQuestID;                                 // +0x30
};
MS2Ptr<CQuestData> GetQuestData(int nQuestId);                 // the quest table row (NULL when unknown)
bool IsEpicQuest(CQuestData* pQuest);                         // epic
bool FUN_140764080(CQuestData* pQuest);
bool FUN_1407640c0(CQuestData* pQuest);                         // repeat
#ifndef MS2_GMS2
int FUN_14074b050(CQuestData* pQuest);                          // the quest type
#else   // MS2_GMS2
inline int FUN_14074b050(CQuestData* pQuest) { return *(int*)((char*)pQuest + 0x30); }
inline int FUN_14074b070(CQuestData* pQuest) { return *(int*)((char*)pQuest + 0x34); }
#endif  // !MS2_GMS2
void ParseIdList(CString& str, Unk_GsIdArray* pArr, const char* pszTokens);
void FUN_141260ce0(Unk_GsConnect* p);
void FUN_141260550(Unk_GsConnect* p);

// @0x14125f090
Unk_LgState::Unk_LgState()
{
    FUN_14125f0c0(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125F090, Unk_LgState, 29, 0xFD4A1B24);

// The language / voice of the service region.
// @0x14125f0c0
void FUN_14125f0c0(Unk_LgState* p)
{
    switch (DAT_143ab0248)
    {
    case 0:
        p->m_nLanguage = 0;
        p->m_nVoice = 0;
        break;
    case 1:
        p->m_nLanguage = 1;
        p->m_nVoice = 1;
        break;
    case 2:
        p->m_nLanguage = 2;
        p->m_nVoice = 2;
        break;
    case 3:
        p->m_nLanguage = 3;
        p->m_nVoice = 3;
        break;
    default:
        (void)((!!(FALSE)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gameoptionstruct.cpp", 0x5a6), 0));
        break;
    }
}
MS2_REPLACE(0x14125F0C0, FUN_14125f0c0, 188, 0xAC912855);

// @0x14125f190
int LoadGameOptionLanguage(Unk_LgState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionInt(pDoc, "language", "languageIndex", &p->m_nLanguage);
    ReadGameOptionInt(pDoc, "language", "voiceIndex", &p->m_nVoice);
    return 1;
}
MS2_REPLACE(0x14125F190, LoadGameOptionLanguage, 92, 0x8E30F7A4);

// @0x14125f200
void SaveGameOptionLanguage(Unk_LgState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionInt(pDoc, "language", "languageIndex", p->m_nLanguage);
    WriteGameOptionInt(pDoc, "language", "voiceIndex", p->m_nVoice);
}
MS2_REPLACE(0x14125F200, SaveGameOptionLanguage, 84, 0x0ABF8DE1);

// @0x14125f260
void FUN_14125f260(Unk_LgState* pDst, const Unk_LgState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125F260, FUN_14125f260, 27, 0x7FDED043);

// @0x14125f290
Unk_GpState::Unk_GpState()
{
    FUN_14125f2c0(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125F290, Unk_GpState, 29, 0xFD4A1B24);

// @0x14125f2c0
void FUN_14125f2c0(Unk_GpState* p)
{
    p->m_bUse = false;
    p->m_bShowSkillName = true;
    p->m_bVibration = false;
    p->m_fSensitivityH = 0.25f;
    p->m_fSensitivityV = 0.25f;
    p->m_nLStickSensitivity = *reinterpret_cast<Common::Constants::Value<int>*>(reinterpret_cast<char*>(GetClientConstants()) + 0xe5b0 /*GMS2 0xe8b8*/)->Get();
}
MS2_REPLACE(0x14125F2C0, FUN_14125f2c0, 105, 0x15717390);

// @0x14125f330
int LoadGameOptionGamepad(Unk_GpState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "gamepad", "bGamePadUse", &p->m_bUse);
    ReadGameOptionBool(pDoc, "gamepad", "bShowSkillName", &p->m_bShowSkillName);
    ReadGameOptionFloat(pDoc, "gamepad", "sensitivityH", &p->m_fSensitivityH);
    ReadGameOptionFloat(pDoc, "gamepad", "sensitivityV", &p->m_fSensitivityV);
    if (p->m_fSensitivityH < 0.01f)
        p->m_fSensitivityH = 0.01f;
    if (p->m_fSensitivityH > 0.5f)
        p->m_fSensitivityH = 0.5f;
    if (p->m_fSensitivityV < 0.01f)
        p->m_fSensitivityV = 0.01f;
    if (p->m_fSensitivityV > 0.5f)
        p->m_fSensitivityV = 0.5f;
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xc3))
        ReadGameOptionBool(pDoc, "gamepad", "bVibration", &p->m_bVibration);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xd6))
    {
        ReadGameOptionInt(pDoc, "gamepad", "gamePadLStickMoveSensitivity", &p->m_nLStickSensitivity);
        if (p->m_nLStickSensitivity < 0)
            p->m_nLStickSensitivity = 0;
        if (p->m_nLStickSensitivity > 100)
            p->m_nLStickSensitivity = 100;
    }
    return 1;
}
MS2_REPLACE(0x14125F330, LoadGameOptionGamepad, 479, 0x2289B370);

// @0x14125f520
void SaveGameOptionGamepad(Unk_GpState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "gamepad", "bGamePadUse", p->m_bUse);
    WriteGameOptionBool(pDoc, "gamepad", "bShowSkillName", p->m_bShowSkillName);
    WriteGameOptionFloat(pDoc, "gamepad", "sensitivityH", p->m_fSensitivityH);
    WriteGameOptionFloat(pDoc, "gamepad", "sensitivityV", p->m_fSensitivityV);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xc3))
        WriteGameOptionBool(pDoc, "gamepad", "bVibration", p->m_bVibration);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xd6))
        WriteGameOptionInt(pDoc, "gamepad", "gamePadLStickMoveSensitivity", p->m_nLStickSensitivity);
}
MS2_REPLACE(0x14125F520, SaveGameOptionGamepad, 271, 0x07E9F562);

// @0x14125f640
void FUN_14125f640(Unk_GpState* pDst, const Unk_GpState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125F640, FUN_14125f640, 32, 0x0136D6DC);

// Switch the gamepad on / off: the input service, the player info and the upper hud follow it.
// @0x14125f670
void SetGamepadEnabled(Unk_GpState* p, bool bUse, bool bNotify)
{
    p->m_bUse = bUse;
    FUN_140a58540()->SetGamePadEnabled(bUse, bNotify);
    UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f);
    if (pInfo != 0)
        pInfo->ChangeSkillSlot(bUse);
    UIUpperHudDialog* pHud = Unk_GsFindUI<UIUpperHudDialog>((eUIClassID)0x4ebe);
    if (pHud != 0)
        pHud->SetGamePadMode(bUse);
    TSingleton<CGameOption>::GetInstance()->SaveCharacterSettings();
}
MS2_REPLACE(0x14125F670, SetGamepadEnabled, 152, 0xA1D71C34);

// @0x14125f710
Unk_SoundState::Unk_SoundState()
{
#ifndef MS2_GMS2
    FUN_14125f740(this);
#else   // MS2_GMS2
    m_b00 = false;
    m_b01 = false;
    m_nMainSoundStep = 0;
    m_nEffectSoundStep = 0;
    m_nEnviromentSoundStep = 0;
    m_nUiSoundStep = 0;
    m_nNpcSoundStep = 0;
    m_nBossSoundStep = 0;
    m_nBgmSoundStep = 0;
    m_nSystemSoundStep = 0;
    m_nMovieSoundStep = 0;
    m_n2c = 10;
    m_b30 = true;
#endif  // !MS2_GMS2
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x14125F710, Unk_SoundState, 29, 0xFD4A1B24);


#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
// @0x14125f740
void FUN_14125f740(Unk_SoundState* p)
{
    p->m_b00 = false;
    p->m_b01 = false;
    p->m_nMainSoundStep = 0;
    p->m_nEffectSoundStep = 0;
    p->m_nEnviromentSoundStep = 0;
    p->m_nUiSoundStep = 0;
    p->m_nNpcSoundStep = 0;
    p->m_nBossSoundStep = 0;
    p->m_nBgmSoundStep = 0;
    p->m_nSystemSoundStep = 0;
    p->m_nMovieSoundStep = 0;
#ifndef MS2_GMS2
    p->m_n28 = 7;
#endif  // !MS2_GMS2
    p->m_n2c = 10;
    p->m_b30 = true;
}
MS2_REPLACE(0x14125F740, FUN_14125f740, 164, 0x9E1D1C29);

// @0x14125f7f0
int LoadGameOptionSound(Unk_SoundState* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "sound", "bMuteAll", &p->m_b00);
    ReadGameOptionBool(pDoc, "sound", "bPlayAll", &p->m_b01);
    ReadGameOptionInt(pDoc, "sound", "mainSoundStep", &p->m_nMainSoundStep);
    ReadGameOptionInt(pDoc, "sound", "effectSoundStep", &p->m_nEffectSoundStep);
    ReadGameOptionInt(pDoc, "sound", "enviromentSound", &p->m_nEnviromentSoundStep);
    ReadGameOptionInt(pDoc, "sound", "uiSoundStep", &p->m_nUiSoundStep);
    ReadGameOptionInt(pDoc, "sound", "npcSoundStep", &p->m_nNpcSoundStep);
    ReadGameOptionInt(pDoc, "sound", "bossSoundStep", &p->m_nBossSoundStep);
    ReadGameOptionInt(pDoc, "sound", "bgmSoundStep", &p->m_nBgmSoundStep);
    ReadGameOptionInt(pDoc, "sound", "systemSoundStep", &p->m_nSystemSoundStep);
    ReadGameOptionInt(pDoc, "sound", "movieSoundStep", &p->m_nMovieSoundStep);
    ReadGameOptionInt(pDoc, "sound", "instrumentSoundStep", &p->m_n2c);
#ifndef MS2_GMS2
    ReadGameOptionInt(pDoc, "sound", "charSoundStep", &p->m_n28);
#endif  // !MS2_GMS2
    ReadGameOptionBool(pDoc, "sound", "bOffBgmWhilePlayInstrument", &p->m_b30);
    if (p->m_nMainSoundStep < 0)
        p->m_nMainSoundStep = 0;
    if (p->m_nMainSoundStep > 10)
        p->m_nMainSoundStep = 10;
    if (p->m_nBgmSoundStep < 0)
        p->m_nBgmSoundStep = 0;
    if (p->m_nBgmSoundStep > 10)
        p->m_nBgmSoundStep = 10;
    if (p->m_nEffectSoundStep < 0)
        p->m_nEffectSoundStep = 0;
    if (p->m_nEffectSoundStep > 10)
        p->m_nEffectSoundStep = 10;
    if (p->m_nUiSoundStep < 0)
        p->m_nUiSoundStep = 0;
    if (p->m_nUiSoundStep > 10)
        p->m_nUiSoundStep = 10;
    if (p->m_nEnviromentSoundStep < 0)
        p->m_nEnviromentSoundStep = 0;
    if (p->m_nEnviromentSoundStep > 10)
        p->m_nEnviromentSoundStep = 10;
    if (p->m_nMovieSoundStep < 0)
        p->m_nMovieSoundStep = 0;
    if (p->m_nMovieSoundStep > 10)
        p->m_nMovieSoundStep = 10;
    if (p->m_nNpcSoundStep < 0)
        p->m_nNpcSoundStep = 0;
    if (p->m_nNpcSoundStep > 10)
        p->m_nNpcSoundStep = 10;
    if (p->m_nBossSoundStep < 0)
        p->m_nBossSoundStep = 0;
    if (p->m_nBossSoundStep > 10)
        p->m_nBossSoundStep = 10;
    if (p->m_nSystemSoundStep < 0)
        p->m_nSystemSoundStep = 0;
    if (p->m_nSystemSoundStep > 10)
        p->m_nSystemSoundStep = 10;
    if (p->m_n2c < 0)
        p->m_n2c = 0;
    if (p->m_n2c > 10)
        p->m_n2c = 10;
#ifndef MS2_GMS2
    if (p->m_n28 < 0)
        p->m_n28 = 0;
    if (p->m_n28 > 10)
        p->m_n28 = 10;
#endif  // !MS2_GMS2
    return 1;
}
MS2_REPLACE(0x14125F7F0, LoadGameOptionSound, 1029, 0x16C55A33);

// @0x14125fc00
void SaveGameOptionSound(Unk_SoundState* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "sound", "bMuteAll", p->m_b00);
    WriteGameOptionBool(pDoc, "sound", "bPlayAll", p->m_b01);
    WriteGameOptionInt(pDoc, "sound", "mainSoundStep", p->m_nMainSoundStep);
    WriteGameOptionInt(pDoc, "sound", "effectSoundStep", p->m_nEffectSoundStep);
    WriteGameOptionInt(pDoc, "sound", "enviromentSound", p->m_nEnviromentSoundStep);
    WriteGameOptionInt(pDoc, "sound", "uiSoundStep", p->m_nUiSoundStep);
    WriteGameOptionInt(pDoc, "sound", "npcSoundStep", p->m_nNpcSoundStep);
    WriteGameOptionInt(pDoc, "sound", "bossSoundStep", p->m_nBossSoundStep);
    WriteGameOptionInt(pDoc, "sound", "bgmSoundStep", p->m_nBgmSoundStep);
    WriteGameOptionInt(pDoc, "sound", "systemSoundStep", p->m_nSystemSoundStep);
    WriteGameOptionInt(pDoc, "sound", "movieSoundStep", p->m_nMovieSoundStep);
    WriteGameOptionInt(pDoc, "sound", "instrumentSoundStep", p->m_n2c);
#ifndef MS2_GMS2
    WriteGameOptionInt(pDoc, "sound", "charSoundStep", p->m_n28);
#endif  // !MS2_GMS2
    WriteGameOptionBool(pDoc, "sound", "bOffBgmWhilePlayInstrument", p->m_b30);
}
MS2_REPLACE(0x14125FC00, SaveGameOptionSound, 483, 0x0F3B23E0);


#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
// @0x14125fdf0
void FUN_14125fdf0(Unk_SoundState* pDst, const Unk_SoundState* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x14125FDF0, FUN_14125fdf0, 32, 0x7262FAD0);

float GetCategoryVolume(Unk_SoundState* p, int nCategory);

// Hand the category volumes to the sound event manager (the bgm is silent while an instrument plays).
// @0x14125fe20
void FUN_14125fe20(Unk_SoundState* p)
{
    float fBgm = GetCategoryVolume(p, 2);
    if (p->m_b30 && GetInstrumentManager() != 0 && ((CInstrumentManager*)GetInstrumentManager())->GetRefs() > 0)
        fBgm = 0.0f;
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(0, GetCategoryVolume(p, 0));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(9, GetCategoryVolume(p, 0));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(1, GetCategoryVolume(p, 1));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(2, fBgm);
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(3, GetCategoryVolume(p, 3));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(4, GetCategoryVolume(p, 4));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(7, GetCategoryVolume(p, 7));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(5, GetCategoryVolume(p, 5));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(8, GetCategoryVolume(p, 8));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(6, GetCategoryVolume(p, 6));
    TSingleton<CSoundEventMgr>::GetInstance()->SetCategoryVolume(10, GetCategoryVolume(p, 10));
    TSingleton<CSoundEventMgr>::GetInstance()->SetAllMute(p->m_b00);
    if (g_bAppActive == 0 && !p->m_b01)
    {
        TSingleton<CSoundEventMgr>::GetInstance()->SetAllMute(1);
        if (GetInstrumentManager() != 0)
            ((CInstrumentManager*)GetInstrumentManager())->Mute();
    }
    if (GetSoundService() != 0)
        GetSoundService()->SetVolume((float)(p->m_nMainSoundStep * 10) / 100.0f);
}
MS2_REPLACE(0x14125FE20, FUN_14125fe20, 732, 0x9FEE8CE2);

// The volume of a sound category: its step times the main step, in percent.
// @0x141260110
float GetCategoryVolume(Unk_SoundState* p, int nCategory)
{
    if (nCategory == 0)
        return (float)(p->m_nEffectSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 9)
        return (float)(p->m_nEffectSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 1)
        return (float)(p->m_nEnviromentSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 2)
        return (float)(p->m_nBgmSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 3)
        return (float)(p->m_nUiSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 4)
        return (float)(p->m_nNpcSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 7)
        return (float)(p->m_n28 /*GMS2 m_nNpcSoundStep*/ * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 5)
        return (float)(p->m_nSystemSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 8)
        return (float)(p->m_nSystemSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 6)
        return (float)(p->m_nBossSoundStep * p->m_nMainSoundStep) / 100.0f;
    if (nCategory == 10)
        return (float)(p->m_nNpcSoundStep * p->m_nMainSoundStep) / 100.0f;
    return 0.0f;
}
MS2_REPLACE(0x141260110, GetCategoryVolume, 452, 0x6FF85B39);

// @0x1412602e0
float Unk_SoundState::GetMovieVolume()
{
    return (float)(m_nMovieSoundStep * m_nMainSoundStep) / 100.0f;
}
MS2_REPLACE_METHOD(0x1412602E0, Unk_SoundState, GetMovieVolume, 35, 0x9BD8005D);

// The instrument volume as a MIDI velocity (0..127).
// @0x141260310
int FUN_141260310(Unk_SoundState* p)
{
    if (p->m_b00)
        return 0;
    int nVolume = p->m_n2c * p->m_nMainSoundStep;
    if (nVolume < 0)
        nVolume = 0;
    if (nVolume > 100)
        nVolume = 100;
    nVolume = (int)((float)nVolume * 1.27f);
    return nVolume;
}
MS2_REPLACE(0x141260310, FUN_141260310, 99, 0xB89F9496);

// @0x141260380
Unk_SoundFlag::Unk_SoundFlag()
{
#ifndef MS2_GMS2
    FUN_1412603b0(this);
#else   // MS2_GMS2
    m_b = false;
#endif  // !MS2_GMS2
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x141260380, Unk_SoundFlag, 29, 0xFD4A1B24);

// @0x1412603b0
void FUN_1412603b0(Unk_SoundFlag* p)
{
    p->m_b = false;
}
MS2_REPLACE(0x1412603B0, FUN_1412603b0, 14, 0x322C4B62);

// @0x1412603d0
int FUN_1412603d0(Unk_SoundFlag* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "sound", "disableJobSound", &p->m_b);
    return 1;
}
MS2_REPLACE(0x1412603D0, FUN_1412603d0, 56, 0x701F4CE5);

// @0x141260410
void FUN_141260410(Unk_SoundFlag* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "sound", "disableJobSound", p->m_b);
}
MS2_REPLACE(0x141260410, FUN_141260410, 52, 0x42DE2D8F);


#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
// @0x141260450
void FUN_141260450(Unk_SoundFlag* pDst, const Unk_SoundFlag* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x141260450, FUN_141260450, 26, 0x0A97A110);

// The job sound is off (KR only).
// @0x141260470
int IsJobSoundDisabled(Unk_SoundFlag* p)
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsRegionKR())
        return 0;
    return p->m_b;
}
MS2_REPLACE(0x141260470, IsJobSoundDisabled, 46, 0x9678D6EB);

// @0x1412604b0
Unk_GoConnect::Unk_GoConnect()
{
    FUN_141260550((Unk_GsConnect*)this);
}

// @0x141260550
void FUN_141260550(Unk_GsConnect* p)
{
    p->m_strRegion = L"";
    p->m_strWorldName = L"";
    p->m_strChannel = "";
    p->m_strUserName = "";
    p->m_strCharName = L"";
    p->m_nCharSN = 0;
    p->m_bSaveUserName = false;
    p->m_bLoginByLocaleName = false;
}
MS2_REPLACE(0x141260550, FUN_141260550, 166, 0xD45BD42F);


#ifdef MS2_GMS2
// The id list of the connect block is split in place, into the array of unsigned ids.
static __forceinline void ParseIdListHere(CString& str, Unk_GsIdArray* pArr, const char* pszTokens)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszTokens, nPos);
    while (!strToken.IsEmpty())
    {
        ((ATL::CAtlArray<unsigned __int64>*)pArr)->Add(XmlConvert<unsigned __int64>(strToken));
        strToken = str.Tokenize(pszTokens, nPos);
    }
}
#endif  // MS2_GMS2
// @0x141260600
int LoadGameOptionConnect(Unk_GsConnect* p, TiXmlDocument* pDoc)
{
    ReadGameOptionStringW(pDoc, "connect", "Region", &p->m_strRegion);
    ReadGameOptionStringW(pDoc, "connect", "WorldName", &p->m_strWorldName);
    ReadGameOptionString(pDoc, "connect", "Channel", &p->m_strChannel);
    ReadGameOptionString(pDoc, "connect", "UserName", &p->m_strUserName);
    ReadGameOptionUInt64(pDoc, "connect", "CharSN", &p->m_nCharSN);
    ReadGameOptionStringW(pDoc, "connect", "CharName", &p->m_strCharName);
    (*(ATL::CAtlArray<unsigned __int64>*)&p->m_charList).RemoveAll();
    CString strList;
    ReadGameOptionString(pDoc, "connect", "CharList", &strList);
    if (!strList.IsEmpty())
#ifndef MS2_GMS2
        ParseIdList(strList, &p->m_charList, ",");
#else   // MS2_GMS2
        ParseIdListHere(strList, &p->m_charList, ",");
#endif  // !MS2_GMS2
    ReadGameOptionBool(pDoc, "connect", "LoginByLocaleName", &p->m_bLoginByLocaleName);
    return 1;
}
MS2_REPLACE(0x141260600, LoadGameOptionConnect, 404, 0x859D1061);

// @0x1412607a0
void SaveGameOptionConnect(Unk_GsConnect* p, TiXmlDocument* pDoc)
{
    WriteGameOptionStringW(pDoc, "connect", "Region", p->m_strRegion);
    WriteGameOptionStringW(pDoc, "connect", "WorldName", p->m_strWorldName);
    WriteGameOptionString(pDoc, "connect", "Channel", p->m_strChannel);
    WriteGameOptionString(pDoc, "connect", "UserName", p->m_strUserName);
    WriteGameOptionStringW(pDoc, "connect", "CharName", p->m_strCharName);
    WriteGameOptionUInt64(pDoc, "connect", "CharSN", p->m_nCharSN);
    p->m_strCharName = "";
    FUN_141260ce0(p);
    WriteGameOptionBool(pDoc, "connect", "LoginByLocaleName", p->m_bLoginByLocaleName);
}
MS2_REPLACE(0x1412607A0, SaveGameOptionConnect, 297, 0x02C59038);

// @0x1412608d0
void FUN_1412608d0(Unk_GsConnect* pDst, const Unk_GsConnect* pSrc)
{
    pDst->m_strRegion = pSrc->m_strRegion;
    pDst->m_strWorldName = pSrc->m_strWorldName;
    pDst->m_strChannel = pSrc->m_strChannel;
    pDst->m_strUserName = pSrc->m_strUserName;
    pDst->m_nCharSN = pSrc->m_nCharSN;
    pDst->m_strCharName = pSrc->m_strCharName;
    pDst->m_bSaveUserName = pSrc->m_bSaveUserName;
    pDst->m_bLoginByLocaleName = pSrc->m_bLoginByLocaleName;
#ifndef MS2_GMS2
    (*(ATL::CAtlArray<unsigned __int64>*)&pDst->m_charList).Copy(*(const ATL::CAtlArray<unsigned __int64>*)&pSrc->m_charList);
#else   // MS2_GMS2
    ATL::CAtlArray<unsigned __int64>& aDst = *(ATL::CAtlArray<unsigned __int64>*)&pDst->m_charList;
    const ATL::CAtlArray<unsigned __int64>& aSrc = *(const ATL::CAtlArray<unsigned __int64>*)&pSrc->m_charList;
    if (!aDst.SetCount(aSrc.GetCount()))
        AtlThrow(E_OUTOFMEMORY);
    ATL::CElementTraits<unsigned __int64>::CopyElements(aDst.GetData(), aSrc.GetData(), aSrc.GetCount());
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x1412608D0, FUN_1412608d0, 224, 0x583AC658);

// @0x1412609c0
void FUN_1412609c0(Unk_GsConnect* p, const CStringW& strRegion)
{
    p->m_strRegion = strRegion;
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionStringW(pDoc, "connect", "Region", p->m_strRegion);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x1412609C0, FUN_1412609c0, 101, 0x0F9E1263);

// @0x141260a30
void FUN_141260a30(Unk_GsConnect* p, const CStringW& strWorldName)
{
    p->m_strWorldName = strWorldName;
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionStringW(pDoc, "connect", "WorldName", p->m_strWorldName);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x141260A30, FUN_141260a30, 109, 0x5FC78FF4);

// @0x141260ab0
void FUN_141260ab0(Unk_GsConnect* p, int nChannel)
{
    p->m_strChannel = Unk_SocketFormat<int>("{0}", nChannel);
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionString(pDoc, "connect", "Channel", p->m_strChannel);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x141260AB0, FUN_141260ab0, 166, 0x41FFF08B);

// @0x141260b60
void FUN_141260b60(Unk_GsConnect* p, const CString& strUserName)
{
    if (p->m_bSaveUserName)
        p->m_strUserName = strUserName;
    else
        p->m_strUserName = "";
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionString(pDoc, "connect", "UserName", p->m_strUserName);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x141260B60, FUN_141260b60, 149, 0xD20113B6);

// @0x141260c00
void FUN_141260c00(Unk_GsConnect* p, const unsigned __int64& nCharSN)
{
    p->m_nCharSN = nCharSN;
    p->m_strCharName = L"";
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionUInt64(pDoc, "connect", "CharSN", p->m_nCharSN);
    WriteGameOptionStringW(pDoc, "connect", "CharName", p->m_strCharName);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x141260C00, FUN_141260c00, 161, 0x6FB68DB0);

// @0x141260cb0
void FUN_141260cb0(Unk_GsConnect* p)
{
    FUN_141260ce0(p);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x141260CB0, FUN_141260cb0, 37, 0xE2AC6BFD);

// Write the character list ("id,id,...").
// @0x141260ce0
void FUN_141260ce0(Unk_GsConnect* p)
{
    unsigned __int64 nCount = (*(const ATL::CAtlArray<unsigned __int64>*)&p->m_charList).GetCount();
    CString strList;
    for (unsigned __int64 i = 0; i < nCount; i++)
    {
        if (!strList.IsEmpty())
            strList.Append(",");
        strList.Append(FUN_140719530((*(const ATL::CAtlArray<unsigned __int64>*)&p->m_charList).GetAt(i)));
    }
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionString(pDoc, "connect", "CharList", strList);
}
MS2_REPLACE(0x141260CE0, FUN_141260ce0, 271, 0xECBFCDCB);

// @0x141260e00
void SetLoginByLocaleName(Unk_GsConnect* p, bool b)
{
    p->m_bLoginByLocaleName = b;
    TiXmlDocument* pDoc = TSingleton<CGameOption>::GetInstance()->GetGameDoc();
    WriteGameOptionBool(pDoc, "connect", "LoginByLocaleName", p->m_bLoginByLocaleName);
    TSingleton<CGameOption>::GetInstance()->WriteGameAndAccountFiles();
}
MS2_REPLACE(0x141260E00, SetLoginByLocaleName, 96, 0xDCA96A2F);

// @0x141260e70
void FUN_141260e70(Unk_GsConnect* p)
{
    TSingleton<CGameOption>::GetInstance()->LoadGameOption();
}
MS2_REPLACE(0x141260E70, FUN_141260e70, 27, 0x0AC960EC);

// @0x141260ea0
Unk_GoAutoLoot::Unk_GoAutoLoot()
{
    FUN_141260ed0(reinterpret_cast<Unk_GsAutoLoot*>(this));
    // (an out-of-line ctor: CGameOption and UIItemGetOptionDialog own one by value)
}
MS2_REPLACE_CTOR(0x141260EA0, Unk_GoAutoLoot, 29, 0xFD4A1B24);

// @0x141260ed0
void FUN_141260ed0(Unk_GsAutoLoot* p)
{
    p->m_bEquip = false;
    p->m_bConsume = false;
    p->m_bEtc = false;
    p->m_bMeso = false;
    p->m_bMerat = false;
    p->m_bToken = false;
    p->m_bOther = false;
    p->m_bGemStone = false;
    p->m_nEquipGrade = 1;
    p->m_bPet = true;
}
MS2_REPLACE(0x141260ED0, FUN_141260ed0, 98, 0x4B6CFCBE);

// @0x141260f40
int LoadGameOptionAutoLooting(Unk_GsAutoLoot* p, TiXmlDocument* pDoc)
{
    int nGrade = p->m_nEquipGrade;
    ReadGameOptionBool(pDoc, "autoLooting", "isEnableEquip", &p->m_bEquip);
    ReadGameOptionInt(pDoc, "autoLooting", "equipGrade", &nGrade);
    ReadGameOptionBool(pDoc, "autoLooting", "isEnableConsume", &p->m_bConsume);
    ReadGameOptionBool(pDoc, "autoLooting", "isEnableETC", &p->m_bEtc);
    ReadGameOptionBool(pDoc, "autoLooting", "isEnableMeso", &p->m_bMeso);
    if (!TSingleton<CFeatureManager>::GetInstance()->IsRegionCN())
    {
        if (ReadGameOptionBool(pDoc, "autoLooting", "isEnableMerat", &p->m_bMerat) == 0)
            p->m_bMerat = p->m_bMeso;
    }
    if (ReadGameOptionBool(pDoc, "autoLooting", "isEnableToken", &p->m_bToken) == 0)
        p->m_bToken = p->m_bMeso;
    ReadGameOptionBool(pDoc, "autoLooting", "isEnableOther", &p->m_bOther);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x2e) == true)
        ReadGameOptionBool(pDoc, "autoLooting", "IsEnableGemStone", &p->m_bGemStone);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x8c))
        ReadGameOptionBool(pDoc, "autoLooting", "isEnablePet", &p->m_bPet);
    p->m_nEquipGrade = nGrade;
    return 1;
}
MS2_REPLACE(0x141260F40, LoadGameOptionAutoLooting, 509, 0xB969B3F5);

// @0x141261150
void SaveGameOptionAutoLooting(Unk_GsAutoLoot* p, TiXmlDocument* pDoc)
{
    int nGrade = p->m_nEquipGrade;
    WriteGameOptionBool(pDoc, "autoLooting", "isEnableEquip", p->m_bEquip);
    WriteGameOptionInt(pDoc, "autoLooting", "equipGrade", nGrade);
    WriteGameOptionBool(pDoc, "autoLooting", "isEnableConsume", p->m_bConsume);
    WriteGameOptionBool(pDoc, "autoLooting", "isEnableETC", p->m_bEtc);
    WriteGameOptionBool(pDoc, "autoLooting", "isEnableMeso", p->m_bMeso);
    if (!TSingleton<CFeatureManager>::GetInstance()->IsRegionCN())
        WriteGameOptionBool(pDoc, "autoLooting", "isEnableMerat", p->m_bMerat);
    WriteGameOptionBool(pDoc, "autoLooting", "isEnableToken", p->m_bToken);
    WriteGameOptionBool(pDoc, "autoLooting", "isEnableOther", p->m_bOther);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x2e) == true)
        WriteGameOptionBool(pDoc, "autoLooting", "IsEnableGemStone", p->m_bGemStone);
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x8c))
        WriteGameOptionBool(pDoc, "autoLooting", "isEnablePet", p->m_bPet);
}
MS2_REPLACE(0x141261150, SaveGameOptionAutoLooting, 436, 0x5ADE5DCC);

// @0x141261310
void FUN_141261310(Unk_GsAutoLoot* pDst, const Unk_GsAutoLoot* pSrc)
{
    *pDst = *pSrc;
}
MS2_REPLACE(0x141261310, FUN_141261310, 32, 0x0136D6DC);

// Should the dropped item be picked up (bAuto: by the auto looting, which the "other" switch gates).
// @0x141261340
bool FUN_141261340(Unk_GsAutoLoot* p, CItem* pItem, bool bAuto)
{
    if (bAuto && !p->m_bOther)
        return false;
#ifndef MS2_GMS2
    if (FUN_14053f900(pItem->GetItemId()))
        return true;
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return false;
    if ((unsigned short)pPC->vfunc_78() < 1)
        return false;
    if (pItem->IsPetItem() != 0)
        return p->m_bPet;
    if (pItem->GetData()->FUN_14053d840() || pItem->GetData()->GetType() == 0xe)
        return p->m_bGemStone;
    if (pItem->IsMeso() != 0)
        return p->m_bMeso;
    if (pItem->IsMerat() != 0)
        return p->m_bMerat;
    if (pItem->IsToken() != 0 || pItem->GetData()->GetType() == 0x14)
        return p->m_bToken;
    if (pItem->GetData()->GetType() == 2)
        return p->m_bConsume;
    if (pItem->GetData()->FUN_14053cbc0())
    {
        if (p->m_bEquip && pItem->GetRarity() >= p->m_nEquipGrade)
            return true;
        return false;
    }
#else   // MS2_GMS2
    if (WorldService::GetInstance()->GetFieldData()->IsSurvivalField())
        return false;
    if (FUN_14053f900(pItem->GetItemId()))
        return true;
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return false;
    if ((unsigned short)pPC->vfunc_78() < 1)
        return false;
    if (pItem->IsPetItem() != 0)
        return p->m_bPet;
    if (reinterpret_cast<Unk_GmsItem*>(pItem)->F_140338a30() || reinterpret_cast<Unk_GmsItem*>(pItem)->F_140338a50())
        return p->m_bGemStone;
    if (pItem->IsMeso() != 0)
        return p->m_bMeso;
    if (pItem->IsMerat() != 0)
        return p->m_bMerat;
    if (pItem->IsToken() != 0)
        return p->m_bToken;
    if (pItem->FUN_14053d270())
        return p->m_bConsume;
    if (reinterpret_cast<Unk_GmsItem*>(pItem)->F_140337ce0())
    {
        if (p->m_bEquip && pItem->GetRarity() >= p->m_nEquipGrade)
            return true;
        return false;
    }
#endif  // !MS2_GMS2
    return p->m_bEtc;
}
MS2_REPLACE(0x141261340, FUN_141261340, 453, 0xF0E6FCE8);

// @0x141261510
bool IsAutoLootMeso(Unk_GsAutoLoot* p)
{
    return p->m_bMeso;
}
MS2_REPLACE(0x141261510, IsAutoLootMeso, 15, 0x330CDBE2);

// @0x141261530
void SetAutoLootEquip(Unk_GsAutoLoot* p, bool b)
{
    p->m_bEquip = b;
}
MS2_REPLACE(0x141261530, SetAutoLootEquip, 22, 0xD0B21995);

// @0x141261550
void SetAutoLootEquipGrade(Unk_GsAutoLoot* p, int n)
{
    p->m_nEquipGrade = n;
}
MS2_REPLACE(0x141261550, SetAutoLootEquipGrade, 22, 0x4E9E8817);

// @0x141261570
void SetAutoLootConsume(Unk_GsAutoLoot* p, bool b)
{
    p->m_bConsume = b;
}
MS2_REPLACE(0x141261570, SetAutoLootConsume, 23, 0x49E0BF44);

// @0x141261590
void SetAutoLootEtc(Unk_GsAutoLoot* p, bool b)
{
    p->m_bEtc = b;
}
MS2_REPLACE(0x141261590, SetAutoLootEtc, 23, 0xF1E40653);

// @0x1412615b0
void SetAutoLootMeso(Unk_GsAutoLoot* p, bool b)
{
    p->m_bMeso = b;
}
MS2_REPLACE(0x1412615B0, SetAutoLootMeso, 23, 0x19E816E2);

// @0x1412615d0
void SetAutoLootMerat(Unk_GsAutoLoot* p, bool b)
{
    p->m_bMerat = b;
}
MS2_REPLACE(0x1412615D0, SetAutoLootMerat, 23, 0x11D6C129);

// @0x1412615f0
void SetAutoLootToken(Unk_GsAutoLoot* p, bool b)
{
    p->m_bToken = b;
}
MS2_REPLACE(0x1412615F0, SetAutoLootToken, 23, 0x31D79F20);

// @0x141261610
void SetAutoLootOther(Unk_GsAutoLoot* p, bool b)
{
    p->m_bOther = b;
}
MS2_REPLACE(0x141261610, SetAutoLootOther, 23, 0x59DBAFAF);

// @0x141261630
void SetAutoLootGemStone(Unk_GsAutoLoot* p, bool b)
{
    p->m_bGemStone = b;
}
MS2_REPLACE(0x141261630, SetAutoLootGemStone, 23, 0x01DBD0BE);

// @0x141261650
void SetAutoLootPet(Unk_GsAutoLoot* p, bool b)
{
    p->m_bPet = b;
}
MS2_REPLACE(0x141261650, SetAutoLootPet, 23, 0x59F22195);

// @0x141261670
Unk_GoChroma::Unk_GoChroma()
{
    FUN_1412616a0(this);
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x141261670, Unk_GoChroma, 29, 0xFD4A1B24);

// @0x1412616a0
void FUN_1412616a0(Unk_GoChroma* p)
{
    p->m_bDisable = false;
}
MS2_REPLACE(0x1412616A0, FUN_1412616a0, 14, 0x322C4B62);

// @0x1412616c0
int LoadGameOptionChroma(Unk_GoChroma* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "chroma", "disable", &p->m_bDisable);
    return 1;
}
MS2_REPLACE(0x1412616C0, LoadGameOptionChroma, 56, 0xD013648D);

// @0x141261700
void SaveGameOptionChroma(Unk_GoChroma* p, TiXmlDocument* pDoc)
{
    if (p->m_bDisable)
        WriteGameOptionBool(pDoc, "chroma", "disable", p->m_bDisable);
}
MS2_REPLACE(0x141261700, SaveGameOptionChroma, 64, 0x860376F9);

// @0x141261750
Unk_GoEtc::Unk_GoEtc()
{
    FUN_141261780(reinterpret_cast<Unk_GsEtc*>(this));
    // (an out-of-line ctor: CGameOption and the option page own one by value)
}
MS2_REPLACE_CTOR(0x141261750, Unk_GoEtc, 29, 0xFD4A1B24);

// @0x141261780
void FUN_141261780(Unk_GsEtc* p)
{
    p->m_bInformGuildArenaMatching = true;
    p->m_bInformRankDuelMatchingObserve = false;
    p->m_nLastCheckDontAskCubeBuy = 0;
    p->m_nLastCheckDontAskOpenBoxMessage = 0;
    p->m_nLastCheckDontAskCurrencyOverflow = 0;
    p->m_bDisplayEpicQuest = true;
    p->m_bDisplayWorldQuestV2 = true;
    p->m_bDisplayRepeatQuest = true;
    p->m_nAutoFishingLastPackageIndex = 2;
    p->m_nAutoPlayInstrumentLastPackageIndex = 2;
    p->m_nAutoFishingLastExtendMoneyType = -1;
    p->m_nTracingQuestID = 0;
}
MS2_REPLACE(0x141261780, FUN_141261780, 137, 0xE1CF642C);

// @0x141261810
int LoadGameOptionEtc(Unk_GsEtc* p, TiXmlDocument* pDoc)
{
    ReadGameOptionBool(pDoc, "etc", "informGuildArenaMatching", &p->m_bInformGuildArenaMatching);
    ReadGameOptionBool(pDoc, "etc", "informRankDuelMatchingObserve", &p->m_bInformRankDuelMatchingObserve);
    ReadGameOptionInt64(pDoc, "etc", "lastCheckDontAskCubeBuy", &p->m_nLastCheckDontAskCubeBuy);
    ReadGameOptionInt64(pDoc, "etc", "lastCheckDontAskOpenBoxMessage", &p->m_nLastCheckDontAskOpenBoxMessage);
    ReadGameOptionInt64(pDoc, "etc", "lastCheckDontAskCurrencyOverflow", &p->m_nLastCheckDontAskCurrencyOverflow);
    ReadGameOptionBool(pDoc, "etc", "displayEpicQuest", &p->m_bDisplayEpicQuest);
    ReadGameOptionBool(pDoc, "etc", "displayWorldQuestV2", &p->m_bDisplayWorldQuestV2);
    ReadGameOptionBool(pDoc, "etc", "displayRepeatQuest", &p->m_bDisplayRepeatQuest);
    ReadGameOptionInt(pDoc, "etc", "autoFishingLastPackageIndex", &p->m_nAutoFishingLastPackageIndex);
    ReadGameOptionInt(pDoc, "etc", "autoPlayInstrumentLastPackageIndex", &p->m_nAutoPlayInstrumentLastPackageIndex);
    ReadGameOptionInt(pDoc, "etc", "autoFishingLastExtendMoneyType", &p->m_nAutoFishingLastExtendMoneyType);
    ReadGameOptionUInt(pDoc, "etc", "tracingQuestID", &p->m_nTracingQuestID);
    return 1;
}
MS2_REPLACE(0x141261810, LoadGameOptionEtc, 451, 0xBA04600F);

// @0x1412619e0
void SaveGameOptionEtc(Unk_GsEtc* p, TiXmlDocument* pDoc)
{
    WriteGameOptionBool(pDoc, "etc", "informGuildArenaMatching", p->m_bInformGuildArenaMatching);
    WriteGameOptionBool(pDoc, "etc", "informRankDuelMatchingObserve", p->m_bInformRankDuelMatchingObserve);
    WriteGameOptionInt64(pDoc, "etc", "lastCheckDontAskCubeBuy", p->m_nLastCheckDontAskCubeBuy);
    WriteGameOptionInt64(pDoc, "etc", "lastCheckDontAskOpenBoxMessage", p->m_nLastCheckDontAskOpenBoxMessage);
    WriteGameOptionInt64(pDoc, "etc", "lastCheckDontAskCurrencyOverflow", p->m_nLastCheckDontAskCurrencyOverflow);
    WriteGameOptionBool(pDoc, "etc", "displayEpicQuest", p->m_bDisplayEpicQuest);
    WriteGameOptionBool(pDoc, "etc", "displayWorldQuestV2", p->m_bDisplayWorldQuestV2);
    WriteGameOptionBool(pDoc, "etc", "displayRepeatQuest", p->m_bDisplayRepeatQuest);
    WriteGameOptionInt(pDoc, "etc", "autoFishingLastPackageIndex", p->m_nAutoFishingLastPackageIndex);
    WriteGameOptionInt(pDoc, "etc", "autoPlayInstrumentLastPackageIndex", p->m_nAutoPlayInstrumentLastPackageIndex);
    WriteGameOptionInt(pDoc, "etc", "autoFishingLastExtendMoneyType", p->m_nAutoFishingLastExtendMoneyType);
    WriteGameOptionUInt(pDoc, "etc", "tracingQuestID", p->m_nTracingQuestID);
}
MS2_REPLACE(0x1412619E0, SaveGameOptionEtc, 419, 0x9ACA52B7);

// Show the quest on the quest list (by its kind).
// @0x141261b90
int IsQuestDisplayed(Unk_GsEtc* p, int nQuestId)
{
    MS2Ptr<CQuestData> spQuest = GetQuestData(nQuestId);
    if (!spQuest)
        return 0;
    if (IsEpicQuest(spQuest.operator->()))
        return p->m_bDisplayEpicQuest;
    else if (FUN_140764080(spQuest.operator->()))
        return 1;
    else if (FUN_1407640c0(spQuest.operator->()))
        return p->m_bDisplayRepeatQuest;
    else if (FUN_14074b050(spQuest.operator->()) == 1)
        return p->m_bDisplayWorldQuestV2;
    return 1;
}
MS2_REPLACE(0x141261B90, IsQuestDisplayed, 323, 0x1360F8F3);

// C3: Unk_140acd6e0 (the button view) is ASButton itself.

// ---- CPersonalInfoAgreement: the personal information agreements (house visit) ------------------------------------
// The UIs the agreement updates.
class UIGameMenuDialog { public: void SetNotifyRedCircle7Flag(bool b); void FUN_141939320(bool b); };   // C3: unit-local view
class Unk_GsUiAgreeIcon : public UIGameMenuDialog { public: };   // 0x4e28
UIGameMenuDialog* FindGameMenuDialog(int nUiId);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pUnk, CStringW tag);   // a message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                     // show it
CStringW GetStringCommonByKey(const CStringW& str);                      // string table text by key
CStringW GetStringByKey(CStringW str);                             // string table text by key
                                     // 0x4f7c
UIHomeMenuDialog* GetHomeMenuDialog(int nUiId);
           // 0x4e6a
UIWebBrowser* FindWebBrowser(int nUiId);
// The house service (cube map information) behind its smart pointer (see uirealestatesell.cpp).
class CubeMapInformationService   // C3: unit-local view
{
public:
    int FUN_1410d2f10();                                        // in a house
    __int64 FUN_1410c3180();                                    // the account id of the house owner
};
class Unk_HoService : public CubeMapInformationService { public: };
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* pObject);   // 0x1401cd0b0
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();                             // 0x1401cd150
template <> bool efd::SmartPointer<CubeMapInformationService>::operator!=(CubeMapInformationService* pObject) const;   // 0x140c2b790
template <> bool efd::SmartPointer<CubeMapInformationService>::operator==(CubeMapInformationService* pObject) const;   // 0x140ef4cb0 (C3: was the Unk_HoServicePtr view)
//
//
//
//
//
//
extern __int64 DAT_143ab2820;                                       // my account id
void FUN_140d73bc0(int nStringId, int a2, void* a3, CStringW strTag);  // system message box by string id
void FUN_14151f200();

class CPersonalInfoAgreement
{
public:
    CPersonalInfoAgreement();
    void ClearAgreeVisitHome();
    int FUN_141261d40();
    void FUN_141261d90();
    void CopyFrom(const CPersonalInfoAgreement* pSrc);
    void SendAgreement(int nGroup);
    void FUN_141261e40(int nGroup, unsigned nFlags);
    void SetFlagsAndRefresh(unsigned nFlags);
    bool HasFlag(unsigned nMask);
    bool HasGroupAgreement(int nGroup);
    void ClearGroupFlags(int nGroup);
    void AddFlags(unsigned nFlags);
    void FUN_141262090();
    void FUN_141262180();
    void FUN_141262650();
    void OpenLink(CString strUrl);
    bool FUN_141262830(int nResult, const CMsgBoxData& data);
    bool FUN_141262b70(int nResult, const CMsgBoxData& data);
    bool FUN_141262f10(int nResult, const CMsgBoxData& data);

    bool m_bAgreeVisitHome;                                     // +0x00
    unsigned m_nFlags;                                          // +0x04 the agreement bits (2/4: group 0, 8/0x10/0x20: group 1)
    bool m_bAnswered;                                           // +0x08 the house visit question was answered
};
MS2_CHECK_SIZE(CPersonalInfoAgreement, 0xc);

// @0x141261cf0
CPersonalInfoAgreement::CPersonalInfoAgreement()
    : m_bAgreeVisitHome(false), m_nFlags(0), m_bAnswered(false)
{
}

// @0x141261d20
void CPersonalInfoAgreement::ClearAgreeVisitHome()
{
    m_bAgreeVisitHome = false;
}
MS2_REPLACE_METHOD(0x141261D20, CPersonalInfoAgreement, ClearAgreeVisitHome, 14, 0x322C4B62);

// @0x141261d40
int CPersonalInfoAgreement::FUN_141261d40()
{
    if (HasFlag(2))
        m_bAgreeVisitHome = true;
    else
        m_bAgreeVisitHome = false;
    return 1;
}
MS2_REPLACE_METHOD(0x141261D40, CPersonalInfoAgreement, FUN_141261d40, 59, 0xA9524250);

// @0x141261d90
void CPersonalInfoAgreement::FUN_141261d90()
{
}
MS2_REPLACE_METHOD(0x141261D90, CPersonalInfoAgreement, FUN_141261d90, 6, 0xA9AF6E37);

// @0x141261da0
void CPersonalInfoAgreement::CopyFrom(const CPersonalInfoAgreement* pSrc)
{
    *this = *pSrc;
}
MS2_REPLACE_METHOD(0x141261DA0, CPersonalInfoAgreement, CopyFrom, 32, 0x2CDC0648);

// Send the agreement of a group to the server.
// @0x141261dd0
void CPersonalInfoAgreement::SendAgreement(int nGroup)
{
    COutPacket packet(static_cast<int>(SendOp::PersonalInfoAgreement), 0);
    packet.Encode4(nGroup);
    packet.Encode4(m_nFlags);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141261DD0, CPersonalInfoAgreement, SendAgreement, 99, 0xBEC3F05B);

// @0x141261e40
void CPersonalInfoAgreement::FUN_141261e40(int nGroup, unsigned nFlags)
{
    ClearGroupFlags(nGroup);
    AddFlags(nFlags);
    FUN_141261d40();
}
MS2_REPLACE_METHOD(0x141261E40, CPersonalInfoAgreement, FUN_141261e40, 61, 0xFCFDCD1C);

// @0x141261e90
void CPersonalInfoAgreement::SetFlagsAndRefresh(unsigned nFlags)
{
    m_nFlags = nFlags;
    FUN_141261d40();
}
MS2_REPLACE_METHOD(0x141261E90, CPersonalInfoAgreement, SetFlagsAndRefresh, 40, 0xBBFEF17F);

// @0x141261ec0
bool CPersonalInfoAgreement::HasFlag(unsigned nMask)
{
    return (m_nFlags & nMask) != 0 ? true : false;
}
MS2_REPLACE_METHOD(0x141261EC0, CPersonalInfoAgreement, HasFlag, 50, 0xE1FE8F9F);

// Any agreement of the group given.
// @0x141261f00
bool CPersonalInfoAgreement::HasGroupAgreement(int nGroup)
{
    if (nGroup == 0)
        return HasFlag(2) || HasFlag(4);
    else if (nGroup == 1)
        return HasFlag(8) || HasFlag(0x10) || HasFlag(0x20);
    return false;
}
MS2_REPLACE_METHOD(0x141261F00, CPersonalInfoAgreement, HasGroupAgreement, 194, 0x2EA97AFB);

// @0x141261fd0
void CPersonalInfoAgreement::ClearGroupFlags(int nGroup)
{
    switch (nGroup)
    {
    case 0:
        m_nFlags &= ~2;
        m_nFlags &= ~4;
        break;
    case 1:
        m_nFlags &= ~8;
        m_nFlags &= ~0x10;
        m_nFlags &= ~0x20;
        break;
    }
}
MS2_REPLACE_METHOD(0x141261FD0, CPersonalInfoAgreement, ClearGroupFlags, 136, 0x19DA7D8E);

// @0x141262060
void CPersonalInfoAgreement::AddFlags(unsigned nFlags)
{
    m_nFlags |= nFlags;
}
MS2_REPLACE_METHOD(0x141262060, CPersonalInfoAgreement, AddFlags, 32, 0xA1BFFC18);

// Show the agreement reminders while group 0 is not agreed.
// @0x141262090
void CPersonalInfoAgreement::FUN_141262090()
{
    if (WorldService::GetInstance()->HasTutorial())
        return;
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x117))
        return;
    bool bShow = !HasGroupAgreement(0);
    UIGameMenuDialog* pIcon = FindGameMenuDialog(0x4e28);
    if (pIcon != 0)
        pIcon->SetNotifyRedCircle7Flag(bShow);
    UISystemMenuDialog* pMenu = Unk_GsFindUI<UISystemMenuDialog>((eUIClassID)0x4e21);
    if (pMenu != 0)
        pMenu->SetRedCircle(bShow);
    UIGameOptionDialog* pAgreeMenu = FindGameOptionDialog(0x4ef3);
    if (pAgreeMenu != 0)
        pAgreeMenu->SetAgreementRedCircle(bShow);
}
MS2_REPLACE_METHOD(0x141262090, CPersonalInfoAgreement, FUN_141262090, 229, 0xC7403854);

// In my own house without a house visit agreement: ask who may visit it.
// @0x141262180
void CPersonalInfoAgreement::FUN_141262180()
{
    if (WorldService::GetInstance()->HasTutorial())
        return;
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x117))
        return;
    Unk_GsMyPC* pPC = (Unk_GsMyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return;
    bool bShow = !HasGroupAgreement(1);
    if (pPC->HasNoHome() != 0)
        bShow = false;
    UIGameMenuDialog* pIcon = FindGameMenuDialog(0x4e28);
    if (pIcon != 0)
        pIcon->FUN_141939320(bShow);
    if (!bShow)
        return;
    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (spService != (CubeMapInformationService*)0)
    {
        bool bMyHouse = reinterpret_cast<Unk_HoService*>(spService.operator->())->FUN_1410d2f10() != 0 && reinterpret_cast<Unk_HoService*>(spService.operator->())->FUN_1410c3180() == DAT_143ab2820;
        if (bMyHouse)
        {
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(4, GetStringByKey(CStringW(L"s_personal_infomaion_agreement_visit_myhome_content")), 0, CStringW(L""));
            if (spBox.get())
            {
                CStringW strPublic = GetStringCommonByKey(L"s_personal_infomaion_agreement_visit_myhome_btn_public");
                CStringW strPassword = GetStringCommonByKey(L"s_personal_infomaion_agreement_visit_myhome_btn_password");
                CStringW strPrivate = GetStringCommonByKey(L"s_personal_infomaion_agreement_visit_myhome_btn_private");
                spBox->SetTitle(GetStringCommonByKey(L"s_personal_infomaion_agreement_title"));
                spBox->FUN_141a024a0(0);
                spBox->FUN_141a024c0();
                spBox->SetAlign(0);
                spBox->SetButtonLabels(strPublic, strPassword, strPrivate);
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CPersonalInfoAgreement::FUN_141262830));
                FUN_140d73c60(spBox);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141262180, CPersonalInfoAgreement, FUN_141262180, 1224, 0x1F15A354);

// Leaving my house after answering: close the house notice.
// @0x141262650
void CPersonalInfoAgreement::FUN_141262650()
{
    if (WorldService::GetInstance()->HasTutorial())
        return;
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x117))
        return;
    Unk_GsMyPC* pPC = (Unk_GsMyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return;
    if (pPC->HasNoHome() != 0)
        return;
    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (spService == (CubeMapInformationService*)0)
        return;
    bool bMyHouse = reinterpret_cast<Unk_HoService*>(spService.operator->())->FUN_1410d2f10() != 0 && reinterpret_cast<Unk_HoService*>(spService.operator->())->FUN_1410c3180() == DAT_143ab2820;
    if (!bMyHouse)
        return;
    if (m_bAnswered)
    {
        UIHomeMenuDialog* pNotice = GetHomeMenuDialog(0x4f7c);
        if (pNotice != 0)
            pNotice->FUN_140c29b70();
        m_bAnswered = false;
    }
}
MS2_REPLACE_METHOD(0x141262650, CPersonalInfoAgreement, FUN_141262650, 350, 0x37901087);

// Open the home page link UI.
// @0x1412627c0
void CPersonalInfoAgreement::OpenLink(CString strUrl)
{
    UIWebBrowserBase* pLink = FindWebBrowser(0x4e6a);
    if (pLink == 0)
        return;
    pLink->Navigate(strUrl, true);
}
MS2_REPLACE_METHOD(0x1412627C0, CPersonalInfoAgreement, OpenLink, 94, 0xA1CF5C66);

// The house visit question: 0 public, 1 password (asks for it), 2 private.
// @0x141262830
bool CPersonalInfoAgreement::FUN_141262830(int nResult, const CMsgBoxData& data)
{
    Unk_GsMyPC* pPC = (Unk_GsMyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return false;
    if (nResult == 0)
    {
        m_bAnswered = true;
        pPC->SendHouseSetting((Unk_MyPCHouseSetting)0, CStringW(L""), true);
        UIGameMenuDialog* pIcon = FindGameMenuDialog(0x4e28);
        if (pIcon != 0)
            pIcon->FUN_141939320(false);
    }
    else if (nResult == 1)
    {
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, GetStringCommonByKey(L"s_personal_infomaion_agreement_visit_myhome_input_password"), 0, CStringW(L"")))
        {
            spBox->SetInput(2, L"", 6, 0, 0);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CPersonalInfoAgreement::FUN_141262b70));
            FUN_140d73c60(spBox);
        }
    }
    else
    {
        m_bAnswered = true;
        pPC->SendHouseSetting((Unk_MyPCHouseSetting)2, CStringW(L""), true);
        UIGameMenuDialog* pIcon = FindGameMenuDialog(0x4e28);
        if (pIcon != 0)
            pIcon->FUN_141939320(false);
    }
    return true;
}
MS2_REPLACE_METHOD(0x141262830, CPersonalInfoAgreement, FUN_141262830, 824, 0x6C3EC8FF);

// The house password: six digits.
// @0x141262b70
bool CPersonalInfoAgreement::FUN_141262b70(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0)
    {
        CStringW strPassword = data.FUN_141a02d50().Trim(L',');
        if (strPassword.GetLength() != 6)
        {
            if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0, GetStringCommonByKey(L"s_home_password_string_error"), 0, CStringW(L"")))
            {
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CPersonalInfoAgreement::FUN_141262f10));
                FUN_140d73c60(spBox);
            }
            return false;
        }
        for (int i = 0; i < strPassword.GetLength(); i++)
        {
            if (!isdigit((unsigned short)strPassword.GetAt(i)))
            {
                FUN_140d73bc0(0xb0a, 0, 0, CStringW(L""));
                FUN_141262180();
                return false;
            }
        }
        Unk_GsMyPC* pPC = (Unk_GsMyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPC != 0)
        {
            m_bAnswered = true;
            pPC->SendHouseSetting((Unk_MyPCHouseSetting)1, CStringW(strPassword), false);
        }
        FUN_14151f200();
    }
    else
    {
        FUN_141262180();
    }
    return true;
}
MS2_REPLACE_METHOD(0x141262B70, CPersonalInfoAgreement, FUN_141262b70, 911, 0x6F50D814);

// @0x141262f10
bool CPersonalInfoAgreement::FUN_141262f10(int nResult, const CMsgBoxData& data)
{
    FUN_141262180();
    return true;
}
MS2_REPLACE_METHOD(0x141262F10, CPersonalInfoAgreement, FUN_141262f10, 35, 0x556A5A8F);

// ---- XML helpers: <section key="value"/> under the document root ---------------------------------------------------
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
// C3 #12: was a local TiXml view













class TiXmlElement* DocRootElement(class TiXmlDocument*);   // C3: was FUN_14081b310
// C3 #8: dead FUN_140165cf0 / FUN_140168650 view removed (callers use Unk_XmlNode::FirstChild / NextSibling)
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, __int64& n);   // C3: was FUN_1408732e0
int XmlGetAttr(TiXmlElement* pElem, const char* pszName, unsigned __int64& n);   // C3: was FUN_140873320
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, unsigned nValue);
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, const __int64& nValue);
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, const unsigned __int64& nValue);
CStringW XmlWide(const char* sz);                         // a UTF-8 string as a wide CString
CString FUN_140390ea0(const wchar_t* psz, int nCodePage);       // a wide string as a UTF-8 CString

// @0x141262f40
void WriteGameOptionBool(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, bool bValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            pSection->SetAttribute(pszKey, bValue ? "true" : "false");
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                pNew->SetAttribute(pszKey, bValue ? "true" : "false");
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x141262F40, WriteGameOptionBool, 326, 0x3B08BE16);

// @0x141263090
void WriteGameOptionInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, int nValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            pSection->SetAttribute(pszKey, nValue);
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                pNew->SetAttribute(pszKey, nValue);
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x141263090, WriteGameOptionInt, 244, 0xB61D45E2);

// @0x141263190
void WriteGameOptionFloat(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, float fValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            pSection->SetDoubleAttribute(pszKey, fValue);
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                pNew->SetDoubleAttribute(pszKey, fValue);
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x141263190, WriteGameOptionFloat, 253, 0xE0441726);

// @0x1412632a0
void WriteGameOptionString(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, const CString& strValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            pSection->SetAttribute(pszKey, strValue);
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                pNew->SetAttribute(pszKey, strValue);
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x1412632A0, WriteGameOptionString, 265, 0x33BA8204);

// @0x1412633b0
void WriteGameOptionStringW(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, const CStringW& strValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            pSection->SetAttribute(pszKey, FUN_140390ea0(strValue, 0 /*GMS2 0xfde9*/));
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                pNew->SetAttribute(pszKey, FUN_140390ea0(strValue, 0 /*GMS2 0xfde9*/));
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x1412633B0, WriteGameOptionStringW, 391, 0x6A3756CD);

// @0x141263540
void WriteGameOptionInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, __int64 nValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            XmlSetAttr(pSection, pszKey, nValue);
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                XmlSetAttr(pNew, pszKey, nValue);
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x141263540, WriteGameOptionInt64, 244, 0x6403AA0D);

// @0x141263640
void WriteGameOptionUInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned __int64 nValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            XmlSetAttr(pSection, pszKey, nValue);
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                XmlSetAttr(pNew, pszKey, nValue);
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x141263640, WriteGameOptionUInt64, 244, 0xDA07D754);

// @0x141263740
void WriteGameOptionUInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned nValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
        {
            XmlSetAttr(pSection, pszKey, nValue);
        }
        else
        {
            TiXmlElement* pNew = new TiXmlElement(pszSection);
            if (pNew != 0)
            {
                XmlSetAttr(pNew, pszKey, nValue);
                pRoot->LinkEndChild(pNew);
            }
        }
    }
}
MS2_REPLACE(0x141263740, WriteGameOptionUInt, 244, 0x4A2D9A5C);

// @0x141263840
int ReadGameOptionBool(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, bool* pbValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pSection;
    if (pRoot != 0 && (pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0)
    {
        NiString strValue(pSection->Attribute(pszKey));
        if (!strValue.IsEmpty())
        {
            if (strValue.CompareNoCase("true") == 0)
                *pbValue = true;
            if (strValue.CompareNoCase("false") == 0)
                *pbValue = false;
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE(0x141263840, ReadGameOptionBool, 237, 0x3A837688);

// @0x141263940
int ReadGameOptionInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, int* pnValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0 && pElem->Attribute(pszKey, pnValue) != 0)
        return 1;
    return 0;
}
MS2_REPLACE(0x141263940, ReadGameOptionInt, 114, 0xEE6BB2B0);

// @0x1412639c0
int ReadGameOptionUInt(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned* pnValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0 && XmlGetAttr((class TiXmlElement*)(pElem), pszKey, *(unsigned int*)(pnValue)) == 0)
        return 1;
    return 0;
}
MS2_REPLACE(0x1412639C0, ReadGameOptionUInt, 113, 0x607BE37F);

// @0x141263a40
int ReadGameOptionFloat(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, float* pfValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0)
    {
        double fValue = 0.0;
        if (pElem->Attribute(pszKey, &fValue) != 0)
        {
            *pfValue = (float)fValue;
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE(0x141263A40, ReadGameOptionFloat, 138, 0xF8EF9F96);

// @0x141263ad0
int ReadGameOptionString(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, CString* pstrValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0 && pElem->Attribute(pszKey) != 0)
    {
        *pstrValue = pElem->Attribute(pszKey);
        return 1;
    }
    return 0;
}
MS2_REPLACE(0x141263AD0, ReadGameOptionString, 138, 0x5B5595A6);

// @0x141263b60
int ReadGameOptionStringW(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, CStringW* pstrValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0 && pElem->Attribute(pszKey) != 0)
    {
        *pstrValue = XmlWide(pElem->Attribute(pszKey));
        return 1;
    }
    return 0;
}
MS2_REPLACE(0x141263B60, ReadGameOptionStringW, 189, 0x405B97F8);

// @0x141263c30
int ReadGameOptionInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, __int64* pnValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0 && XmlGetAttr(pElem, pszKey, *pnValue) != 0)
        return 1;
    return 0;
}
MS2_REPLACE(0x141263C30, ReadGameOptionInt64, 113, 0xD30995A9);

// @0x141263cb0
int ReadGameOptionUInt64(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey, unsigned __int64* pnValue)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    TiXmlElement* pElem;
    if (pRoot != 0 && (pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection))) != 0 && XmlGetAttr(pElem, pszKey, *pnValue) != 0)
        return 1;
    return 0;
}
MS2_REPLACE(0x141263CB0, ReadGameOptionUInt64, 113, 0x8F7453E9);

// @0x141263d30
void FUN_141263d30(TiXmlDocument* pDoc, const char* pszSection, const char* pszKey)
{
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(DocRootElement(pDoc));
    if (pRoot != 0)
    {
        TiXmlElement* pSection = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild(pszSection));
        if (pSection != 0)
            pSection->RemoveAttribute(pszKey);
    }
}
MS2_REPLACE(0x141263D30, FUN_141263d30, 90, 0xE379D4E2);

// Split the "a,b,c" id list into the array.
// @0x141263f00

#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
void ParseIdList(CString& str, Unk_GsIdArray* pArr, const char* pszTokens)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszTokens, nPos);
    while (!strToken.IsEmpty())
    {
        ((ATL::CAtlArray<__int64>*)pArr)->Add(XmlConvert<unsigned __int64>(strToken));
        strToken = str.Tokenize(pszTokens, nPos);
    }
}
MS2_REPLACE(0x141263F00, ParseIdList, 191, 0xD9D8E263);

// @0x1412642e0
void Unk_GsApp::FUN_1412642e0(bool b)
{
    m_bd0 = b;
}
MS2_REPLACE_METHOD(0x1412642E0, Unk_GsApp, FUN_1412642e0, 26, 0x269BA765);

// The UCRT's `static __inline memcpy_s` of this TU (unreferenced copy, kept alive by the pointer below).
#pragma function(memcpy, memset)
// @0x141264430
static __inline errno_t ms2_gs_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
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
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnGsMemcpyS)(void*, size_t, const void*, size_t) = &ms2_gs_memcpy_s;

// The UCRT memmove_s copies of this unit.
// @0x14125b2e0
MS2_EMIT_CRT_MEMMOVE_S();
// @0x141264580
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);

// MS2-PIN: ??__Es_pointer1@@YAXXZ 0x1400ead40
// MS2-RANGE: 0x142cae0f0-0x142cae240 .text$yd

#ifdef MS2_GMS2
#include "ms2/placeholder/optiontab_gms2.h"
MS2_GMS2_OPTION_LOOKUP(Unk_GpDialog, GetTabCheckBox, ASCheckBox)
MS2_GMS2_OPTION_LOOKUP(Unk_GpDialog, GetTabSlider, ASSlider)
MS2_GMS2_OPTION_LOOKUP(Unk_LgDialog, FUN_140cfcf10, ASDropdownMenu)
#endif  // MS2_GMS2
