// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIHomeInfoDialog: the info panel of the player's home (address, notice, recommend, construction score, bank / doctor cooldowns, balance, visitors). Field/helper names are inferred.
// MS2-UNIT: ?\uihomeinfodialog.cpp
// MS2-RANGE: 0x1412c4cd0-0x1412c8bd0 .text$mn
// MS2-RANGE: 0x1400ed7a0-0x1400ed9c0 .text$di
// MS2-RANGE: 0x142caf320-0x142caf410 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$forward@AEBQ8UIHomeInfoDialog@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8UIHomeInfoDialog@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x1412c8780 ; unique
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA@XZ 0x1412c8890 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x1412c88d0 ; unique
// MS2-PIN: ??_GUIHomeInfoDialog@@UEAAPEAXI@Z 0x1412c8910 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1412c89d0 ; unique
// MS2-PIN: ??$Call@VUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1412c8a10 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIHomeInfoDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412c8970
// MS2-PIN: ??__Es_pointer1401cd100@@YAXXZ 0x1400ed920
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uihomeinfodialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uihomeinfodialog.h"
#include <atlcoll.h>
#include <set>
#include <efd/ISystemService.h>
#include <efd/ServiceManager.h>
#include "pcbase.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ascorelist.h"   // C3: ASDropdownMenu::SetSelectedIndex, ASCoreList, ASScrollingList
#include "ms2/placeholder/asbutton.h"   // C3: the panel buttons (MS2Ptr<ASButton>)
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/uiobject.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/unnamed/unit_140fa9eb0.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/formatstringid.h"
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

MS2_EMIT_CRT_MEMMOVE_S();

// ---- statics (the exe runs them in this order: two names of the unit, the shared header group, the key controller) ----

static CString s_strCharName = "charName";
static CString s_strOnCooldownStart = "onCooldownStart";
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/uichatballoon_ptr.h"
#include "ms2/placeholder/header_statics_a.h"
#undef MS2_STATICS_A_BEFORE_CONDITION
static UICommon::CMyPCKeyInputController s_keyInput;

// ---- unit-local views of exe types ----

// An AS child that the panel hands out. The Invoke back ends below are inline COMDATs of this unit.
class Unk_HiScript : public ASDisplayObject
{
public:
    using ASDisplayObject::Invoke;
    Scaleform::GFx::Value Invoke(const char* szMethod, int a1, int a2, int a3);                      // 0x1412c8520
    Scaleform::GFx::Value Invoke(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, CStringW a4);   // 0x1412c85f0
};
class ASDialog : public Unk_HiScript {};


// The list control of the convenient panel.
class Unk_HiList : public AScript
{
public:
    virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool bRefresh);
};
template <> MS2Ptr<ASDropdownMenu> UISwfEntity::GetChild<ASDropdownMenu>(const CString& strName);   // 0x140c28560, owned by uiinventorydialog
// The home info panel the visitors book button is looked up on: an ASGameEntity (the MS2Ptr dtor/bool/-> at
// 0x140ba7b40/bf0/c00 and GetChild 0x140ede180 carry only the ASGameEntity name besides stand-ins).
#ifndef MS2_GMS2
class ASGameEntity : public ASDisplayObject { public: virtual void vfunc_2(int, int, int); };
#else   // MS2_GMS2
#include "ms2/placeholder/asgameentity.h"
#endif  // !MS2_GMS2



// The entity application framework (global at 0x143b059e8) and the cube service (class id 0x06100017).
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
extern __int64 DAT_143ab2898;                                       // wallet: meso
#include "ms2/client/ms2/store.h"     // DAT_143ab2d80, the store table (CStore)
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/addresstable.h"   // C3: CAddressTable::FormatChecked
#ifndef MS2_GMS2
class Unk_ReportDialogAccess : public UIDialog { public: template<class T> MS2Ptr<T> GetChild(const CString& name); };   // C3: the child lookup 0x140ede180 (defined in uitencentuserreportdialog.cpp)
#else   // MS2_GMS2
class Unk_ReportDialogAccess : public UIDialog    // the child lookup, expanded by its callers
{
public:
    template<class T> __forceinline MS2Ptr<T> GetChild(const CString& name)
    {
        if (m_30 == 0)
            return 0;
        return m_30->FUN_140accfb0<T>(name);
    }
};
#endif  // !MS2_GMS2
template <int N> struct Unk_CMISTree;                              // the visitor id tree (a std::set<__int64>)
class CubeMapInformationService : public efd::ISystemService   // C3: member view (the real header brings dynamic initializers)
{
public:
    static const efd::ClassID CLASS_ID = 0x06100017;
    bool FUN_1410c3600(int nRule);
    int FUN_1410c3650();
    int FUN_1410ce310();
    CStringW FUN_1410c3260();                                       // the notice text
    CStringW FUN_1410c31d0();                                       // the address text
    int FUN_1410c3000();
    int FUN_1410c3100();
    int FUN_1410c3140();
    int FUN_1410c3430();
    int FUN_1410c33f0();
    int FUN_1410c3470();
    int FUN_1410c34b0();
    unsigned __int64 FUN_1410d5730();                                      // meso balance
    unsigned __int64 FUN_1410d5780();                                      // merat balance
    void FUN_1410d5930(Unk_CMISTree<0x11e>* ids);                   // the visitors
};
//
class Unk_AkoHouseSvc   // C3: member view for the former free stand-in
{
public:
    static Unk_AkoHouseSvc* GetInstance();                              // the cube service singleton
};

// The local player.
class Unk_HiPc : public MyPC
{
public:
    // FUN_141662830 / FUN_141662870 (last bank / doctor use time): PC's own members (fittingdollpc.h)

};
class Unk_HiWorld
{
public:
};

// The constant table (cooldowns of the bank and the doctor).
struct Unk_HiConstUInt { char m_pad_00[0x58]; };
struct Unk_HiConstTable
{
    char m_pad_00[0x66d0 /*GMS2 0x6cd8*/];
    Unk_HiConstUInt m_bank;                                         // +0x66d0
    char m_pad_6728[0x67e0 /*GMS2 0x6de8*/ - 0x66d0 /*GMS2 0x6cd8*/ - sizeof(Unk_HiConstUInt)];
    Unk_HiConstUInt m_doctor;                                       // +0x67e0
};
MS2_CHECK_OFFSET(Unk_HiConstTable, m_bank, 0x66d0 /*GMS2 0x6cd8*/);
MS2_CHECK_OFFSET(Unk_HiConstTable, m_doctor, 0x67e0 /*GMS2 0x6de8*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

class UISystemMenuDialog : public UIObject
{
public:
    void LeaveHome();
};

class Unk_HiOptions;
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
    bool FUN_14036d710(int);
};

int OnRecommend();
int OnReport();
int FUN_1418fd280();
int FUN_1418fd2f0();
int FUN_140930190();
unsigned char FUN_140930c50();
__int64 GetMeratBalance();
__int64 GetRedMeratBalance();
int GetCurrentChannel();   // C3: was GetCurrentChannel
bool FUN_141902580(bool bMessage);
__int64 GetServerTime();
void FUN_141275260(int nId, int a, int b);
void FUN_140710590(COutPacket& packet);
CString FUN_14016a600(const wchar_t* psz, int n);
CStringW GetStringCommon(int nId);
CStringW FUN_1409404f0(__int64 n);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
int FUN_14028cb70(const CStringW& str, CAtlArray<CStringW>& arr, const wchar_t* szDelim, int nMax);
int GetNumberTextLength(__int64 nValue, int bGrouped);
UIHomeSaveSlotDialog* GetHomeSaveSlotDialog(int nUiId);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIHomeSaveSlotDialog*, GetHomeSaveSlotDialog, UIHomeSaveSlotDialog, int)
#endif  // MS2_GMS2

MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* p, CStringW strTag);
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStrId, void* p, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);

UISystemMenuDialog* FUN_1412c8470();
int FUN_1412c8960();

// @0x1412c4cd0
UIHomeInfoDialog::UIHomeInfoDialog()
{
    m_178 = 0;
    m_17c = 0;
    m_88 = 1;
    FUN_1422dc3b0(1);
    SetFlag(0, 1);
}

// @0x1412c4d70
CString UIHomeInfoDialog::GetTypeName()
{
    return CString("HomeInfoDialog");
}

// @0x1412c4dc0
void UIHomeInfoDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (FUN_1412c72d0())
    {
        if (MS2Ptr<ASDropdownMenu> spChannel = GetChild<ASDropdownMenu>("m_channel"))
        {
            CStringW strLabel;
            strLabel.Format(L"%s %d", (LPCWSTR)GetStringCommon(0x579), GetCurrentChannel());
            ASObj obj(2);
            obj.SetWStringMember("label", strLabel);
            spChannel->AddItemRow(obj);
            spChannel->vfunc_24(true);
            spChannel->SetSelectedIndex(0);
            spChannel->SetEnabled(0);
        }
    }
}

// @0x1412c4fc0
void UIHomeInfoDialog::vfunc_43()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog)
        pDialog->vfunc_2(6, 0, 0);
}

// @0x1412c5030
int UIHomeInfoDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    UIDialog::vfunc_28(szMethod, pArgs, nArgs);
    if (_stricmp("OnTogglePanel", szMethod) == 0)
    {
        OnTogglePanel();
        return 1;
    }
    else if (_stricmp("OnNoticeModify", szMethod) == 0)
    {
        OnNoticeModify();
        return 1;
    }
    else if (_stricmp("OnVisitorsBook", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4ed9)));
        return 1;
    }
    else if (_stricmp("OnHomeLeave", szMethod) == 0)
    {
        FUN_1412c7600();
        return 1;
    }
    else if (_stricmp("OnRecommend", szMethod) == 0)
        return OnRecommend();
    else if (_stricmp("OnReport", szMethod) == 0)
        return OnReport();
    else if (_stricmp("OnConstruct", szMethod) == 0)
    {
        OnConstruct();
        return 1;
    }
    else if (_stricmp("OnBank", szMethod) == 0)
    {
        OnBank();
        return 1;
    }
    else if (_stricmp("OnDoctor", szMethod) == 0)
    {
        OnDoctor();
        return 1;
    }
    else if (_stricmp("OnBalance", szMethod) == 0)
    {
        OnBalance();
        return 1;
    }
    else if (_stricmp("OnRemoveUser", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strName = data.FUN_1422b8f40();
            SendRequestCubeMode58(strName);
        }
        return 1;
    }
    return 0;
}

// @0x1412c5330
void UIHomeInfoDialog::StartBankCooldown(unsigned int nRemainMs)
{
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASButton> spBank = spPanel->FUN_140acce30<ASButton>("m_bank"))
        {
            float fRemain = (float)nRemainMs * 0.001f;
            spBank->FUN_140e5bf20((LPCSTR)s_strOnCooldownStart, fRemain, (float)*reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_HiConstTable*)GetClientConstants())->m_bank)->Get() * 0.001f);
        }
    }
}

// @0x1412c54e0
void UIHomeInfoDialog::StartDoctorCooldown(unsigned int nRemainMs)
{
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASButton> spDoctor = spPanel->FUN_140acce30<ASButton>("m_doctor"))
        {
            float fRemain = (float)nRemainMs * 0.001f;
            spDoctor->FUN_140e5bf20((LPCSTR)s_strOnCooldownStart, fRemain, (float)*reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_HiConstTable*)GetClientConstants())->m_doctor)->Get() * 0.001f);
        }
    }
}

// @0x1412c5690
void UIHomeInfoDialog::UpdateCooldowns()
{
    if (FUN_1418fd280() == 0)
        return;
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return;
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spMap = WorldService::GetInstance()->GetFieldData();
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spMap = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
#endif  // !MS2_GMS2
    if (spMap.operator==(0))
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASButton> spBank = spPanel->FUN_140acce30<ASButton>("m_bank"))
        {
            reinterpret_cast<Unk_HiScript*>(spBank.operator->())->Invoke("setTimeString", GetStringCommon(0x5ce), GetStringCommon(0x5cc), GetStringCommon(0x5ca), GetStringCommon(0x5cb));
            unsigned int nRemain = GetBankCooldownRemaining();
            if (nRemain > 0)
                StartBankCooldown(nRemain);
        }
    }
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASButton> spDoctor = spPanel->FUN_140acce30<ASButton>("m_doctor"))
        {
            reinterpret_cast<Unk_HiScript*>(spDoctor.operator->())->Invoke("setTimeString", GetStringCommon(0x5ce), GetStringCommon(0x5cc), GetStringCommon(0x5ca), GetStringCommon(0x5cb));
            unsigned int nRemain = GetDoctorCooldownRemaining();
            if (nRemain > 0)
                StartDoctorCooldown(nRemain);
        }
    }
}

// @0x1412c5c30
void UIHomeInfoDialog::UpdateNoticeText()
{
    if (vfunc_55())
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASTextField> spText = spPanel->FUN_1409b4620("m_notice"))
            spText->SetTextW(FUN_1412c7090());
    }
}

// @0x1412c5da0
void UIHomeInfoDialog::UpdateRecommendButton()
{
    if (vfunc_55())
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASButton> spButton = spPanel->FUN_140acce30<ASButton>("m_recommend"))
            spButton->SetEnabled(FUN_140930190() ? 0 : 1);
    }
}

// @0x1412c5f00
void UIHomeInfoDialog::UpdateAddressText()
{
    if (vfunc_55())
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASTextField> spText = spPanel->FUN_1409b4620("m_address"))
            spText->SetTextW(GetAddressText());
    }
}

// @0x1412c6070
void UIHomeInfoDialog::FUN_1412c6070()
{
    if (vfunc_55())
        return;
    UpdateRecommendButton();
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASTextField> spText = spPanel->FUN_1409b4620("m_constructScore"))
        {
            int nMax = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3430();
            int nCur = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c33f0();
            spText->SetTextW(FormatStringId<int, int>(0x25, nCur, nMax));
        }
    }
}

// @0x1412c6220
void UIHomeInfoDialog::UpdateBalance()
{
    if (vfunc_55())
        return;
    efd::SmartPointer<CubeMapInformationService> spService((CubeMapInformationService*)egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (spService == 0)
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASUIComponent> spConv = spPanel->FUN_140accfb0<ASUIComponent>("m_homeConvenientPanel"))
        {
            bool bMerat = ((class CFeatureManager*)(class Unk_HiOptions*)(((class Unk_HiOptions*)FUN_140166410())))->FUN_14036d710(0x61);
            spConv->Invoke("setMeratIcon", bMerat);
            if (MS2Ptr<ASButton> spBalance = spConv->FUN_140acce30<ASButton>("m_balance"))
            {
                bool bOwner = FUN_1418fd280() ? true : false;
                spBalance->SetEnabled(bOwner);
                spBalance->vfunc_4(bOwner);
            }
            if (MS2Ptr<ASTextField> spMeso = spConv->FUN_1409b4620("m_balanceMeso"))
                spMeso->SetTextHTMLW(FUN_1409404f0(spService->FUN_1410d5730()));
            if (MS2Ptr<ASTextField> spMerat = spConv->FUN_1409b4620("m_balanceMerat"))
                spMerat->SetTextHTMLW(FUN_1409404f0(spService->FUN_1410d5780()));
        }
    }
}

// @0x1412c66c0
void UIHomeInfoDialog::FUN_1412c66c0()
{
    if (vfunc_55())
        return;
    efd::SmartPointer<CubeMapInformationService> spService((CubeMapInformationService*)egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (spService == 0)
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASUIComponent> spConv = spPanel->FUN_140accfb0<ASUIComponent>("m_homeConvenientPanel"))
        {
            std::set<__int64> ids;
            spService->FUN_1410d5930((Unk_CMISTree<0x11e>*)&ids);
            if (MS2Ptr<ASScrollingList> spList = spConv->FUN_140bc7280<ASScrollingList>("m_scrollingList"))
            {
                reinterpret_cast<ASCoreList*>(spList.operator->())->FUN_1422dd1d0();   // C3: the real ASCoreList method
                if (ids.empty())
                {
                    spConv->vfunc_4(reinterpret_cast<bool (*)()>(&FUN_140930c50)());   // C3: the exe hands the uchar result straight to the bool param
                    reinterpret_cast<Unk_HiList*>(spList.operator->())->vfunc_24(true);
                }
                else
                {
                    spConv->vfunc_3(1);
                    for (std::set<__int64>::iterator it = ids.begin(); it != ids.end(); ++it)
                    {
                        __int64 nCharId = *it;
                        PCBase* pPlayer = ((class PCBase*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->FUN_141bd1640(nCharId));
                        if (pPlayer != 0)
                        {
                            ASObj obj(2);
                            obj.SetWStringMember((LPCSTR)s_strCharName, pPlayer->vfunc_77());
                            obj.SetBoolMember("myHome", FUN_1418fd280() != 0);
                            reinterpret_cast<ASCoreList*>(spList.operator->())->AddItem(obj);
                        }
                    }
                    reinterpret_cast<Unk_HiList*>(spList.operator->())->vfunc_24(true);
                }
            }
        }
    }
}

// @0x1412c6b50
void UIHomeInfoDialog::FUN_1412c6b50()
{
    if (vfunc_55())
        return;
    if (!FUN_141902580(false))
        return;
    if (!((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(2))
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASTextField> spArea = spPanel->FUN_1409b4620("m_extensionArea"))
        {
            int nArea = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3470();
            spArea->SetTextW(FUN_14028dfa0<int>(L"s_home_info_title_area", nArea));
        }
        if (MS2Ptr<ASTextField> spHeight = spPanel->FUN_1409b4620("m_extensionHeight"))
        {
            int nHeight = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c34b0();
            spHeight->SetTextW(FUN_14028dfa0<int>(L"s_home_info_title_height", nHeight));
        }
    }
}

// @0x1412c6e70
void UIHomeInfoDialog::SetItemInfo(const CStringW& strItemName, const CStringW& strCreator)
{
    if (vfunc_55())
        return;
    if (!FUN_141902580(false))
        return;
    if (!((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(2))
        return;
    if (MS2Ptr<ASUIComponent> spPanel = GetChild<ASUIComponent>("m_homeInfoPanel"))
    {
        if (MS2Ptr<ASTextField> spName = spPanel->FUN_1409b4620("m_itemName"))
            spName->SetTextW(strItemName);
        if (MS2Ptr<ASTextField> spCreator = spPanel->FUN_1409b4620("m_creator"))
            spCreator->SetTextW(strCreator);
    }
    FUN_1412c6b50();
}

// @0x1412c7090
CStringW UIHomeInfoDialog::FUN_1412c7090()
{
    CStringW strNotice = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3260();
    if (!strNotice.IsEmpty())
        return strNotice;
    return GetStringCommon(0x574);
}

// @0x1412c7140
CStringW UIHomeInfoDialog::GetAddressText()
{
    CStringW strAddress = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c31d0();
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return strAddress;
    if (((class MyPC*)(class Unk_HiPc*)(pPc))->FUN_141527ed0())
    {
        int nA = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3140();
        int nB = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3100();
        int nC = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3000();
        CStringW strName = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c31d0();
        return CAddressTable::FormatChecked(nA, nB, nC, strName);
    }
    return strAddress;
}

// @0x1412c72d0
int UIHomeInfoDialog::FUN_1412c72d0()
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    if (FUN_1418fd2f0() != 0)
    {
        int nCraft = pPc->IsInCubeMode();
        int nMode = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3650();
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDialog)
            pDialog->Invoke("setMyHome", FUN_1418fd280(), nCraft, nMode);
        if (nCraft == 0)
        {
            UpdateNoticeText();
            UpdateRecommendButton();
            UpdateAddressText();
            FUN_1412c6070();
            int bBook = ((class CFeatureManager*)(class Unk_HiOptions*)(((class Unk_HiOptions*)FUN_140166410())))->IsFeatureEnabled(0x3e);
            if (MS2Ptr<ASGameEntity> spPanel = reinterpret_cast<Unk_ReportDialogAccess*>(this)->GetChild<ASGameEntity>("m_homeInfoPanel"))
            {
                if (MS2Ptr<ASButton> spBook = spPanel->FUN_140acce30<ASButton>("m_visitorsBook"))
                {
                    spBook->SetEnabled(bBook);
                    spBook->vfunc_3(bBook);
                }
            }
        }
        UpdateBalance();
        FUN_1412c66c0();
        SetItemInfo(L"", L"");
        if (FUN_1418fd280() != 0)
            UpdateCooldowns();
        return 1;
    }
    vfunc_8(0);
    return 0;
}

// @0x1412c7600
void UIHomeInfoDialog::FUN_1412c7600()
{
#ifndef MS2_GMS2
    UISystemMenuDialog* pMenu = FUN_1412c8470();
    if (pMenu != 0)
        pMenu->LeaveHome();
#else   // MS2_GMS2
    // The panel asks itself: "back to {place}?" at the own home, another text elsewhere.
    int nText = 0x896;
    if (((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(2))
        nText = 0x897;
    CStringW strText = FormatStringId<CStringW>(nText, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_17c));
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strText, 0, CStringW(L""));
        if (spBox.get() != 0)
        {
            spBox->SetButtonPreset(1);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeInfoDialog::FUN_1412c7aa0));
            FUN_140d73c60(spBox);
        }
    }
#endif  // !MS2_GMS2
}

// @0x1412c7630
void UIHomeInfoDialog::OnTogglePanel()
{
    m_178 = m_178 == 0;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog)
        pDialog->Invoke("setMinimize", m_178);
}

// @0x1412c76e0
void UIHomeInfoDialog::OnNoticeModify()
{
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f79)));
}

// @0x1412c7710
void UIHomeInfoDialog::OnConstruct()
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (pPc->IsInCubeMode() == 0)
        pPc->FUN_14152feb0(1, 0);
    else
        pPc->SendCraftModeOff();
}

// @0x1412c7770
void UIHomeInfoDialog::OnBank()
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (GetBankCooldownRemaining() > 0)
        return;
    pPc->FUN_1415283c0(1);
}

// @0x1412c77c0
void UIHomeInfoDialog::OnDoctor()
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (GetDoctorCooldownRemaining() > 0)
        return;
    pPc->FUN_1415286a0();
}

// @0x1412c7810
void UIHomeInfoDialog::OnBalance()
{
    MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(8, 0xbb9, 0, CStringW(L""));
    if (spBox.get() != 0)
    {
        unsigned int nMax = GetNumberTextLength(DAT_143ab2d80.Value4558(), 1);
        {
            CStringW strText(L"");
            spBox->SetInput(1, strText, nMax, 0, 0);
        }
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeInfoDialog::FUN_1412c7ff0));
        FUN_140d73c60(spBox);
    }
}

// @0x1412c79e0
void UIHomeInfoDialog::SendRequestCubeMode58(CStringW strName)
{
    COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
    packet.WriteUInt8(0x3a);
    packet.WriteUnicodeStringA(FUN_14016a600((const wchar_t*)strName, 0));
    FUN_140710590(packet);
}

// @0x1412c7aa0
bool UIHomeInfoDialog::FUN_1412c7aa0(int nResult, const CMsgBoxData& data)
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return false;
    if (nResult == 0)
        pPc->SendRequestMoveFieldMode3();
    return true;
}

// @0x1412c7af0
bool UIHomeInfoDialog::OnSaveSlotAction(int nSlot, const CMsgBoxData& data)
{
    UIHomeSaveSlotDialog* pDialog = GetHomeSaveSlotDialog(0x4f27);
    switch (nSlot)
    {
    case 0:
    {
        unsigned int nCount = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410ce310();
        if (nCount > 0)
        {
            CStringW strMsg = GetStringCommon(0xbb1);
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strMsg, static_cast<IMessageListener*>(this), CStringW(L"OnHousingSave"));
            if (spBox == 0)
                return false;
            spBox->FUN_141a024a0(0);
            FUN_140d73c60(spBox);
        }
        else
            pDialog->SetSaveMode();
        break;
    }
    case 1:
        pDialog->SetLoadMode();
        break;
    case 2:
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x1f, 0x6e2, 0, CStringW(L""));
        if (spBox.get() != 0)
        {
            spBox->SetButtonPreset(2);
            spBox->SetCheckbox0(GetStringCommon(0x9d1), 0);
            spBox->SetAgreement(0);
            spBox->SetSize(0x1c0, 400);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIHomeInfoDialog::SendRequestCubeMode31));
            FUN_140d73c60(spBox);
        }
    }
    }
    return true;
}

// @0x1412c7ef0
bool UIHomeInfoDialog::FUN_1412c7ef0(int nResult, const CMsgBoxData& data)
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return false;
    if (nResult == 0)
        pPc->SendRequestMoveFieldMode3();
    return true;
}

// @0x1412c7f40
bool UIHomeInfoDialog::SendRequestCubeMode31(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0)
    {
        if (((class CFeatureManager*)(class Unk_HiOptions*)(((class Unk_HiOptions*)FUN_140166410())))->IsFeatureEnabled(0xd4))
        {
            Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
            if (pPc != 0)
                pPc->FUN_14152f3c0();
        }
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.WriteUInt8(0x1f);
        FUN_140710590(packet);
    }
    return true;
}

// @0x1412c7ff0
bool UIHomeInfoDialog::FUN_1412c7ff0(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0)
    {
        CStringW strInput = data.FUN_141a02d50();
        strInput.Replace(L",", L"");
        CAtlArray<CStringW> parts;
        if (FUN_14028cb70(strInput, parts, L":", 2) != 0)
        {
            __int64 nMeso = _wtoi64(parts[0]);
            __int64 nMerat = _wtoi64(parts[1]);
            if (nMeso <= DAT_143ab2898 && nMerat <= GetMeratBalance() + GetRedMeratBalance())
            {
                COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
                packet.WriteUInt8(0x38);
                packet.WriteInt64(nMeso);
                packet.WriteInt64(nMerat);
                FUN_140710590(packet);
            }
            else
            {
                if (nMeso > DAT_143ab2898)
                    FUN_141275260(0xcb0, 1, 1);
                if (nMerat > GetMeratBalance() + GetRedMeratBalance())
                    FUN_141275260(0xcb1, 1, 1);
            }
        }
    }
    return true;
}

// @0x1412c81d0
unsigned int UIHomeInfoDialog::GetBankCooldownRemaining()
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    if (pPc->FUN_141662830() == 0)
        return 0;
    __int64 nNow = GetServerTime();
    int nLimit = *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_HiConstTable*)GetClientConstants())->m_bank)->Get() / 1000;
    int nElapsed = (int)(nNow - pPc->FUN_141662830());
    if (nElapsed > nLimit)
        return 0;
    return (nLimit - nElapsed) * 1000;
}

// @0x1412c8280
unsigned int UIHomeInfoDialog::GetDoctorCooldownRemaining()
{
    Unk_HiPc* pPc = ((class Unk_HiPc*)((class WorldService*)(class Unk_HiWorld*)(reinterpret_cast<Unk_HiWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    if (pPc->FUN_141662870() == 0)
        return 0;
    __int64 nNow = GetServerTime();
    int nLimit = *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_HiConstTable*)GetClientConstants())->m_doctor)->Get() / 1000;
    int nElapsed = (int)(nNow - pPc->FUN_141662870());
    if (nElapsed > nLimit)
        return 0;
    return (nLimit - nElapsed) * 1000;
}

// @0x1412c8470
UISystemMenuDialog* FUN_1412c8470()
{
    CUIService* pMgr = TSingleton<CUIService>::GetInstance();
    if (pMgr == 0)
        return 0;
    MS2Ptr<UIObject> spMenu = pMgr->FindObject((eUIClassID)FUN_1412c8960());
    if (spMenu.IsNull())
        return 0;
    return dynamic_cast<UISystemMenuDialog*>((UIObject*)spMenu);
}

// @0x1412c8520
inline Scaleform::GFx::Value Unk_HiScript::Invoke(const char* szMethod, int a1, int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x1412c85f0
inline Scaleform::GFx::Value Unk_HiScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, CStringW a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    FUN_1422bcea0(&args[3], (const wchar_t*)a4);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x1412c8950
// @0x1412c8960
int FUN_1412c8960()
{
    return 0x4e21;
}

// @0x1412c8950
int UIHomeInfoDialog::vfunc_48()
{
    return 0x4ed8;
}

// ---- hooks ----
MS2_REPLACE_METHOD(0x1412C4D70, UIHomeInfoDialog, GetTypeName, 61, 0xDB750399);
MS2_REPLACE_METHOD(0x1412C4DC0, UIHomeInfoDialog, OnLoadComplete, 491, 0xE377F024);
MS2_REPLACE_METHOD(0x1412C4FC0, UIHomeInfoDialog, vfunc_43, 103, 0xD19FE84D);
MS2_REPLACE_METHOD(0x1412C5030, UIHomeInfoDialog, vfunc_28, 702, 0xAD2CA2DB);
MS2_REPLACE_METHOD(0x1412C5690, UIHomeInfoDialog, UpdateCooldowns, 1425, 0x3B047595);
MS2_REPLACE_METHOD(0x1412C5C30, UIHomeInfoDialog, UpdateNoticeText, 357, 0xBD0CFBD2);
MS2_REPLACE_METHOD(0x1412C5DA0, UIHomeInfoDialog, UpdateRecommendButton, 335, 0x28AE81DF);
MS2_REPLACE_METHOD(0x1412C5F00, UIHomeInfoDialog, UpdateAddressText, 357, 0xFC72C3EE);
MS2_REPLACE_METHOD(0x1412C6070, UIHomeInfoDialog, FUN_1412c6070, 423, 0x47F5A907);
MS2_REPLACE_METHOD(0x1412C6220, UIHomeInfoDialog, UpdateBalance, 1167, 0x031C2BDB);
MS2_REPLACE_METHOD(0x1412C6B50, UIHomeInfoDialog, FUN_1412c6b50, 788, 0xA95FEA93);
MS2_REPLACE_METHOD(0x1412C6E70, UIHomeInfoDialog, SetItemInfo, 537, 0x8CBD6EEE);
MS2_REPLACE_METHOD(0x1412C7090, UIHomeInfoDialog, FUN_1412c7090, 160, 0x81FF7CA8);
MS2_REPLACE_METHOD(0x1412C7140, UIHomeInfoDialog, GetAddressText, 390, 0x1D9E1367);
MS2_REPLACE_METHOD(0x1412C72D0, UIHomeInfoDialog, FUN_1412c72d0, 806, 0xB76F0C61);
MS2_REPLACE_METHOD(0x1412C7600, UIHomeInfoDialog, FUN_1412c7600, 42, 0x5E244372);
MS2_REPLACE_METHOD(0x1412C7630, UIHomeInfoDialog, OnTogglePanel, 167, 0x80DDFABF);
MS2_REPLACE_METHOD(0x1412C76E0, UIHomeInfoDialog, OnNoticeModify, 32, 0x87E480A0);
MS2_REPLACE_METHOD(0x1412C7710, UIHomeInfoDialog, OnConstruct, 86, 0xF80D1B0D);
MS2_REPLACE_METHOD(0x1412C7770, UIHomeInfoDialog, OnBank, 73, 0x23D732DD);
MS2_REPLACE_METHOD(0x1412C77C0, UIHomeInfoDialog, OnDoctor, 68, 0x6D992898);
MS2_REPLACE_METHOD(0x1412C7810, UIHomeInfoDialog, OnBalance, 444, 0xF76ACB35);
MS2_REPLACE_METHOD(0x1412C79E0, UIHomeInfoDialog, SendRequestCubeMode58, 173, 0xBF680A66);
MS2_REPLACE_METHOD(0x1412C7AA0, UIHomeInfoDialog, FUN_1412c7aa0, 72, 0xA734365C);
MS2_REPLACE_METHOD(0x1412C7AF0, UIHomeInfoDialog, OnSaveSlotAction, 1011, 0x70EEF58B);
MS2_REPLACE_METHOD(0x1412C7EF0, UIHomeInfoDialog, FUN_1412c7ef0, 72, 0x71DF7278);
MS2_REPLACE_METHOD(0x1412C7F40, UIHomeInfoDialog, SendRequestCubeMode31, 157, 0xC5195BF7);
MS2_REPLACE_METHOD(0x1412C7FF0, UIHomeInfoDialog, FUN_1412c7ff0, 461, 0xE69FF28C);
MS2_REPLACE_METHOD(0x1412C81D0, UIHomeInfoDialog, GetBankCooldownRemaining, 164, 0xB0D62B29);
MS2_REPLACE_METHOD(0x1412C8280, UIHomeInfoDialog, GetDoctorCooldownRemaining, 164, 0x180D9578);
MS2_REPLACE_METHOD(0x1412C8950, UIHomeInfoDialog, vfunc_48, 11, 0x3523FE59);
