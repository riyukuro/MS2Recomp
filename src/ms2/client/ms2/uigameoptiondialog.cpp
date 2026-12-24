// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIGameOptionDialog: the options window. See uigameoptiondialog.h.
// MS2-UNIT: ?\uigameoptiondialog.cpp
// MS2-RANGE: 0x141941b80-0x141946030 .text$mn
// MS2-RANGE: 0x140113870-0x140113990 .text$di
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uigameoptiondialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "uigameoptiondialog.h"
#include "ms2/placeholder/asbutton.h"
#include "gameoptioncamera.h"
#include "gameoptioninterface.h"
#include "gameoptionstatus.h"
#include "gameoptionbattle.h"
#include "gameoptioncommunity.h"
#include "gameoptiongraphicdefault.h"
#include "gameoptionsounddefault.h"
#include "gameoptiongamepad.h"
#include "gameoptioninputdefault.h"
#include "gameoptionlanguage.h"
#include "gameoptionaccount.h"
#include "gameoptionpersonalinfoagreement.h"
#include "networkservice.h"
#include "buddymanager.h"
#include "uimessagebox.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/usermail.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/buddymanager.h"

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe objects ----

extern int DAT_143ab2914;                                       // the client build level

// The "m_apply" button of the option swf.
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// The tooltip image paths (the hdr one at +0xe0, the shimmer one at +0xe8).
struct Unk_GoTipPaths
{
    char m_pad[0xe0];
    CString m_strHdr;                                           // +0xe0
    CString m_strShimmer;                                       // +0xe8
};
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource

// The option settings object (TSingleton<CGameOption>::GetInstance).

// The tables the "pending" check walks (a quest-like list, GetKeyTable).
class CKeyTable
{
public:
    size_t GetQuickSlotActionCount();                           // count
    __int64 GetQuickSlotAction(unsigned int nIndex);                 // id of the row
    int FindKeyByQuickSlot(unsigned int nIndex, int nPriority); // the row is done
};
class Unk_SoundSink* GetKeyTable();   // C3: the CKeyTable (calls cast back)

// The buff-like table of the simple (reduced) mode test.
class Unk_GoBuffs;
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0
class CGuideManager   // C3: member view for the former free stand-ins
{
public:
    int IsRestricted(int);
};

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSceneId();
};
CString FUN_140651390();                                        // the language directory
void FUN_14151f200();
CStringW GetStringCommonByKey(const CStringW& str);
CStringW GetStringCommon(int nStringId);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
CStringW FUN_141277dd0(const Scaleform::GFx::Value* pValue);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void FUN_140d73bc0(int nStringId, int nType, void* pListener, CStringW strTag);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void SetString(Scaleform::GFx::Value* pValue, const char* sz);

// ---- the Invoke wrappers this unit owns (inline COMDATs) ----

// @0x141944620
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    SetString(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141944710
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, bool a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    SetBoolean(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141941b80
UIGameOptionDialog::UIGameOptionDialog()
    : m_nTab(1), m_bSimple(false), m_nF1cc(0), m_bF1d0(false)
{
    SetTweenEnabled(1);
    int nOrder = 1;
    m_mapPages.SetAt(1, new CGameOptionCamera(1, nOrder++));
    m_mapPages.SetAt(2, new CGameOptionInterface(2, nOrder++));
    m_mapPages.SetAt(3, new CGameOptionStatus(3, nOrder++));
    m_mapPages.SetAt(4, new CGameOptionBattle(4, nOrder++));
    m_mapPages.SetAt(5, new CGameOptionCommunity(5, nOrder++));
    m_mapPages.SetAt(6, new CGameOptionGraphicDefault(6, nOrder++));
    m_mapPages.SetAt(7, new CGameOptionSoundDefault(7, nOrder++));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb5) == 1)
        m_mapPages.SetAt(8, new CGameOptionGamePad(8, nOrder++));
    m_mapPages.SetAt(9, new CGameOptionInputDefault(9, nOrder++));
    m_mapPages.SetAt(10, new CGameOptionInputDefault(10, nOrder++));
    m_mapPages.SetAt(11, new CGameOptionInputDefault(11, nOrder++));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb5) == 1)
        m_mapPages.SetAt(12, new CGameOptionInputDefault(12, nOrder++));
    m_mapPages.SetAt(13, new CGameOptionInputDefault(13, nOrder++));
    m_mapPages.SetAt(14, new CGameOptionLanguage(14, nOrder++));
#ifndef MS2_GMS2
    m_mapPages.SetAt(16, new CGameOptionAccount(16, nOrder++));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x117) == 1)
        m_mapPages.SetAt(15, new CGameOptionPersonalInfoAgreement(15, nOrder++));
#else   // MS2_GMS2
    m_mapPages.SetAt(15, new CGameOptionAccount(15, nOrder++));
#endif  // !MS2_GMS2
}

// @0x141942810
UIGameOptionDialog::~UIGameOptionDialog()
{
    RemoveAllPages();
}

// @0x141942880
CString UIGameOptionDialog::GetTypeName()
{
    return CString("GameOptionDialog");
}

// @0x1419428d0
void UIGameOptionDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) != 0)
        return;
    int bNewBuild = (int)DAT_143ab2914 >= 0x32;
    int bGamePad = ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb5);
    FUN_141944590(bNewBuild);
    ((MS2Ptr<AScript>*)(&m_30))->operator->()->Invoke("initData", FUN_140651390(), bNewBuild, bGamePad);
    FUN_141943480();
    OpenTab(m_nTab);
}

// @0x141942a10
void UIGameOptionDialog::vfunc_67()
{
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        if (sp == 0)
            continue;
        sp->vfunc_4(0);
    }
    UIDialog::vfunc_67();
    m_bSimple = false;
    m_nTab = 1;
}

// @0x141942b10
int UIGameOptionDialog::vfunc_13()
{
    if (vfunc_55() != 0)
        return 0;
    {
        MS2Ptr<CBaseOption> sp = GetPageByIndex(m_nTab);
        if (sp.get() != 0 && sp->vfunc_8() != 0)
            return 1;
    }
    if (((class CInputKeyHandler*)(class CInputKeyHandler*)(((class CInputKeyHandler*)FUN_14025e7c0())))->IsEscapePressed())
    {
        OnCloseDialog();
        return 1;
    }
    return 0;
}

// @0x141942bf0
void UIGameOptionDialog::vfunc_15()
{
    if (vfunc_55() != 0)
        return;
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        sp->vfunc_13();
    }
}

// @0x141942cc0
int UIGameOptionDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (_stricmp("OnCloseDialog", szMethod) == 0)
    {
        OnCloseDialog();
        return 1;
    }
    else if (_stricmp("OnOpenTab", szMethod) == 0)
    {
        ASData kArgs;
        if (kArgs.SetArgsIfAny(pArgs, nArgs) != 0)
            OpenTab(kArgs.PopUInt());
    }
    else if (_stricmp("OnCloseTab", szMethod) == 0)
        OnCloseTab(m_nTab);
    else if (_stricmp("OnUndo", szMethod) == 0)
        return 1;
    else if (_stricmp("OnInit", szMethod) == 0)
    {
        FUN_141943a30();
        return 1;
    }
    else if (_stricmp("OnSave", szMethod) == 0)
    {
        OnSave();
        return 1;
    }
    else if (_stricmp("OnTabInit", szMethod) == 0)
    {
        ASData kArgs;
        if (kArgs.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nTab = kArgs.PopUInt();
            MS2Ptr<CBaseOption> sp = GetPageByIndex(nTab);
            if (sp.get() != 0)
                sp->vfunc_2();
        }
    }
    else if (_stricmp("OnSecondaryPassword", szMethod) == 0)
    {
        FUN_140d86260()->vfunc_24();
        return 1;
    }
    else
    {
        MS2Ptr<CBaseOption> sp = GetPageByIndex(m_nTab);
        if (sp.get() != 0 && sp->vfunc_5(szMethod, const_cast<Scaleform::GFx::Value*>(pArgs), nArgs) != 0)
            return 1;
    }
    return UIDialog::vfunc_28(szMethod, pArgs, nArgs);
}

// @0x141943010
int UIGameOptionDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender))
    {
        int nAnswer = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        FUN_14151f200();
        if (operator==(strTag, L"OnSave"))
        {
            if (nAnswer == 0)
            {
                FUN_141943ec0();
                SetApplyEnabled(0);
            }
        }
        else if (operator==(strTag, L"OnSaveAndCheck"))
        {
            if (nAnswer == 0)
            {
                FUN_141943ec0();
                vfunc_67();
            }
            else
            {
                FUN_141943d80();
                vfunc_67();
            }
        }
        else if (operator==(strTag, L"OnClose"))
        {
            if (nAnswer == 0)
                vfunc_67();
        }
        else
        {
            if (nAnswer == 0)
                FUN_141944030(0);
            else if (nAnswer == 1)
                FUN_141944030(1);
            if (nAnswer != 2 && nAnswer != -1)
                SetApplyEnabled(1);
        }
    }
    return 1;
}

// @0x141943230
void UIGameOptionDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    CString strName = pArgs->FUN_1422b8d30();
    if ((strName == "m_hdr"))
    {
        ASObj obj(2);
        obj.FUN_1409c0dc0("tooltip", "export_common_tooltip_tooltipImageOption");
        obj.FUN_1409c0dc0("optionDesc", "$s_gameoption_tooltip_hdr");
        obj.FUN_1409c0dc0("optionOn", "$s_gameoption_tooltip_hdr_on");
        obj.FUN_1409c0dc0("optionOff", "$s_gameoption_tooltip_hdr_off");
        obj.SetStringMember("imgPath", ((struct Unk_GoTipPaths*)GetCommonResource())->m_strHdr);
        *pRetVal = obj.GetValue();
    }
    else if ((strName == "m_shimmer"))
    {
        ASObj obj(2);
        obj.FUN_1409c0dc0("tooltip", "export_common_tooltip_tooltipImageOption");
        obj.FUN_1409c0dc0("optionDesc", "$s_gameoption_tooltip_shimmer");
        obj.FUN_1409c0dc0("optionOn", "$s_gameoption_tooltip_shimmer_on");
        obj.FUN_1409c0dc0("optionOff", "$s_gameoption_tooltip_shimmer_off");
        obj.SetStringMember("imgPath", ((struct Unk_GoTipPaths*)GetCommonResource())->m_strShimmer);
        *pRetVal = obj.GetValue();
    }
}

// @0x141943480
void UIGameOptionDialog::FUN_141943480()
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) != 0)
        return;
    int nMapClass = ((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSceneId();
    m_bSimple = nMapClass == 0x620000d || nMapClass == 0x6200009 || nMapClass == 0x6200085
        || ((class CGuideManager*)(class Unk_GoBuffs*)(((class Unk_GoBuffs*)FUN_1409331e0())))->IsRestricted(1) != 0;
    if (m_bSimple)
        m_nTab = 6;
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        bool bEnabled = true;
        if (m_bSimple)
        {
            int nType = sp->GetType();
            bEnabled = nType == 6 || nType == 7 || nType == 0xe;
        }
        sp->SetEnabled(bEnabled);
        sp->vfunc_3(0);
    }
    bool bUnused = false;   // the exe stores this byte and never reads it
    ((MS2Ptr<AScript>*)(&m_30))->operator->()->Invoke("setTabComponent", m_nTab, m_bSimple, false);
#ifndef MS2_GMS2
    FUN_141943940();
#endif  // !MS2_GMS2
}

// @0x1419436e0
void UIGameOptionDialog::OpenTab(int nTab)
{
    m_nTab = nTab;
    if (vfunc_55() != 0)
        return;
    MS2Ptr<CBaseOption> sp = GetPageByIndex(m_nTab);
    if (sp.get() != 0)
        sp->vfunc_3(1);
}

// @0x141943790
void UIGameOptionDialog::OnCloseTab(int nTab)
{
    if (vfunc_55() != 0)
        return;
    MS2Ptr<CBaseOption> sp = GetPageByIndex(nTab);
    if (sp.get() != 0)
        sp->vfunc_4(1);
}

// @0x141943820
void UIGameOptionDialog::SetApplyEnabled(int n)
{
    MS2Ptr<ASButton> spApply = GetChild<ASButton>("m_apply");
    if (spApply)
        spApply->SetEnabled(n);
}

// @0x1419438b0
void UIGameOptionDialog::ReopenCurrentTab()
{
    if (vfunc_55() != 0)
        return;
    OpenTab(m_nTab);
}

// @0x141943900
void UIGameOptionDialog::SetAgreementRedCircle(bool b)
{
    m_bF1d0 = b;
    FUN_141943940();
}

// @0x141943940
void UIGameOptionDialog::FUN_141943940()
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
        return;
    MS2Ptr<CBaseOption> sp(nullptr);
    if (m_mapPages.Lookup(0xf, sp))
        ((MS2Ptr<AScript>*)(&m_30))->operator->()->Invoke("enableAgreementTabButtonRedCircle", m_bF1d0);
}

// @0x141943a00
void UIGameOptionDialog::RemoveAllPages()
{
    m_mapPages.RemoveAll();
}

// @0x141943a30
void UIGameOptionDialog::FUN_141943a30()
{
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x18, CStringW(L""), static_cast<IMessageListener*>(this), CStringW(L""));
    if (spBox.get() != 0)
    {
        Scaleform::GFx::Value vTab = ((MS2Ptr<AScript>*)(&m_30))->operator->()->Invoke("getCurrentTabName");
        Scaleform::GFx::Value vCategory = ((MS2Ptr<AScript>*)(&m_30))->operator->()->Invoke("getCurrentCategoryName");
        CStringW strTab = FUN_141277dd0(&vTab);
        CStringW strCategory = FUN_141277dd0(&vCategory);
        if (m_nTab >= 9 && m_nTab <= 0xd)
            strCategory = GetStringCommonByKey(L"s_gameoption_init_shoutcut");
        CStringW strOk = GetStringCommon(0x848);
        CStringW strMsg = FormatStringId<CStringW, CStringW>(0x849, strTab, strCategory);
        CStringW strCancel = GetStringCommon(0x476);
        spBox->SetButtonLabels(strOk, strMsg, strCancel);
        spBox->SetTitle(GetStringCommon(0x847));
        FUN_140d73c60(spBox);
    }
}

// @0x141943d80
void UIGameOptionDialog::FUN_141943d80()
{
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        sp->vfunc_9();
    }
}

// @0x141943e30
void UIGameOptionDialog::OnSave()
{
    if (FUN_141944250() == 0)
        FUN_140d73bc0(0x84a, 1, static_cast<IMessageListener*>(this), CStringW(L"OnSave"));
    else
        FUN_141943ec0();
}

// @0x141943ec0
void UIGameOptionDialog::FUN_141943ec0()
{
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        sp->vfunc_10();
    }
    TSingleton<CGameOption>::GetInstance()->SaveGameSettings();
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        sp->vfunc_11();
    }
    TSingleton<CBuddyManager>::GetInstance()->SendBuddyMode20();
}

// @0x141944030
void UIGameOptionDialog::FUN_141944030(int n)
{
    m_nF1cc = n;
    if (n != 0)
    {
        MS2Ptr<CBaseOption> sp = GetPageByIndex(m_nTab);
        if (sp.get() != 0)
            sp->vfunc_12();
    }
    else
    {
        for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
        {
            MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
            sp->vfunc_12();
        }
    }
}

// @0x141944150
void UIGameOptionDialog::OnCloseDialog()
{
    if (IsNoPageChanged() == 0)
        FUN_140d73bc0(0x84b, 1, static_cast<IMessageListener*>(this), CStringW(L"OnSaveAndCheck"));
    else if (FUN_141944250() == 0)
        FUN_140d73bc0(0x84a, 1, static_cast<IMessageListener*>(this), CStringW(L"OnSaveAndCheck"));
    else
        vfunc_67();
}

// @0x141944250
int UIGameOptionDialog::FUN_141944250()
{
    if (m_bSimple)
        return 1;
    for (size_t i = 0; i < reinterpret_cast<CKeyTable*>(GetKeyTable())->GetQuickSlotActionCount(); ++i)
    {
        if (reinterpret_cast<CKeyTable*>(GetKeyTable())->GetQuickSlotAction((unsigned)i) == 0x7a137)
            continue;
        if (reinterpret_cast<CKeyTable*>(GetKeyTable())->GetQuickSlotAction((unsigned)i) == 0x7a138)
            continue;
        if (reinterpret_cast<CKeyTable*>(GetKeyTable())->GetQuickSlotAction((unsigned)i) == 0x7a139)
            continue;
        if (reinterpret_cast<CKeyTable*>(GetKeyTable())->FindKeyByQuickSlot((unsigned)i, 0) == 0)
            return 0;
    }
    return 1;
}

// @0x141944330
int UIGameOptionDialog::IsNoPageChanged()
{
    {
        MS2Ptr<CBaseOption> spCur = GetPageByIndex(m_nTab);
        if (spCur.get() != 0)
            spCur->vfunc_7();
    }
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
        if (sp->vfunc_14())
            return 0;
    }
    return 1;
}

// @0x141944460
MS2Ptr<CBaseOption> UIGameOptionDialog::GetPageByIndex(int nIndex)
{
    MS2Ptr<CBaseOption> spNone(0);
    int i = 1;
    for (POSITION pos = m_mapPages.GetStartPosition(); pos != 0; m_mapPages.GetNext(pos))
    {
        if (nIndex == i++)
        {
            MS2Ptr<CBaseOption> sp = m_mapPages.GetValueAt(pos);
            return static_cast<MS2Ptr<CBaseOption>&&>(sp);
        }
    }
    return MS2Ptr<CBaseOption>(0);
}

// @0x141944590
void UIGameOptionDialog::FUN_141944590(int n)
{
    RemovePage(0x10 /*GMS2 0xf*/, n);
}

// @0x1419445c0
void UIGameOptionDialog::RemovePage(int nKey, int n)
{
    if (n == 0)
    {
        if (m_mapPages.Lookup(nKey) != 0)
            m_mapPages.RemoveKey(nKey);
    }
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbe180-0x142cbe1f0 .text$yd
