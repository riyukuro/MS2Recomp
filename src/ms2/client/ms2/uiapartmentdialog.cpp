// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIApartmentDialog: see uiapartmentdialog.h.
// MS2-UNIT: ?\uiapartmentdialog.cpp
// MS2-RANGE: 0x1418b57f0-0x1418b7a10 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiapartmentdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "uiapartmentdialog.h"
#include "uimessagebox.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/uiugceventdispatcher.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/addresstable.h"
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above

#ifdef MS2_GMS2
#include <efd/SmartPointer.h>
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/placeholder/scriptcontext.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/ckeytable.h"
#endif  // MS2_GMS2

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe objects ----

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> AptClickDelegate;

// The broker / door / contract buttons.
// C3: Unk_140acd6e0 (the button view) is ASButton itself.
//
//

class Unk_AptScript : public AScript
{
public:
    // @0x1418b7550
    Scaleform::GFx::Value FUN_1418b7550(const char* szMethod, int n);
};

class Unk_AptPlayer : public MyPC { };
class Unk_AptWorld
{
public:
    Unk_AptPlayer* GetLocalPlayer();                             // the local player
};

class Unk_AptUIMgr
{
public:
    void FUN_141adc530(int nUiId);                              // close
};

class UIRealEstateDialog { public: void SetGroupAndMapId(int, int); };
template <class T> T* Unk_GetUI(int nUiId);   // C3: was FUN_140961690 (<UIRealEstateDialog>, actionkeyobject.cpp)

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GetUI, T, int)
#endif  // MS2_GMS2

class UIUGCEventDispatcher;

int FUN_1408a0d30(int nGroup, Unk_UGCGroup& rResult, int nMapId);   // the apartment group row

#ifdef MS2_GMS2
int FUN_14028cb70(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szSep, int nMax);   // split
int FUN_1407181a0(const CStringW& strValue);                // _wtoi
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nId, void* pListener, CStringW strExtra);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                // show

// The address number of a room: 1000 rooms to a building, both counted from 1.
// @gms 0x14050a140 ?x
int GetAddressNumber(int nBuilding, int nRoom, int* pnNumber)
{
    *pnNumber = nBuilding * 1000 + nRoom - 1000;
    return 1;
}
#endif  // MS2_GMS2
bool FUN_140e45240(const CStringW& s, const char* c);          // case-insensitive equal
CStringW GetStringCommon(int nStringId);                          // string table text
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int bOn);
void FUN_140cffa50(const Scaleform::GFx::Value& root, CString strName, CString strFrame);
void FUN_140cffb90(const Scaleform::GFx::Value& root, CString strName, int bPlay);
void SetNestedChildText(const Scaleform::GFx::Value& root, CString strName, CString strField, CStringW strText);
void FUN_14151f200();
UIMessageBox* GetMessageBoxLayer();
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
extern int DAT_143ab288c;                                       // the portal's map id
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// @0x1418b57f0
UIApartmentDialog::UIApartmentDialog()
    : m_nStyle(0), m_nA(0), m_nMapId(0), m_nGroup(0)
{
    SetTweenEnabled(1);
}

// @0x1418b5930
UIApartmentDialog::~UIApartmentDialog()
{
}

// @0x1418b5a10
CString UIApartmentDialog::GetTypeName()
{
    return "ApartmentDialog";
}

// @0x1418b5a60
void UIApartmentDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_nStyle = 0;
    if (m_group.FUN_1408ad2f0() != 0)
        m_nStyle = 1;
    m_broker = GetChild<ASButton>("m_broker");
    static_cast<Unk_AptScript*>(m_30.operator->())->FUN_1418b7550("setStyle", m_nStyle);
    if (m_nStyle == 0)
    {
        m_door0 = GetChild<ASButton>("m_door0");
        m_door1 = GetChild<ASButton>("m_door1");
        m_door2 = GetChild<ASButton>("m_door2");
    }
    else
    {
        m_door0 = GetChild<ASButton>("m_door3");
        m_door1 = GetChild<ASButton>("m_door4");
        m_door2 = GetChild<ASButton>("m_door5");
    }
    m_contract = GetChild<ASButton>("m_contractButton");
    ((class ASButton*)(m_broker))->AddClickHandler(AptClickDelegate(this, &UIApartmentDialog::FUN_1418b6bf0), 0);
    ((class ASButton*)(m_door0))->AddClickHandler(AptClickDelegate(this, &UIApartmentDialog::FUN_1418b6cd0), 0);
    ((class ASButton*)(m_door1))->AddClickHandler(AptClickDelegate(this, &UIApartmentDialog::FUN_1418b6d10), 0);
    ((class ASButton*)(m_door2))->AddClickHandler(AptClickDelegate(this, &UIApartmentDialog::FUN_1418b6d40), 0);
    ((class ASButton*)(m_contract))->AddClickHandler(AptClickDelegate(this, &UIApartmentDialog::FUN_1418b6d60), 0);
    vfunc_47(0);
    FUN_1418b6580();
    TSingleton<UIUGCEventDispatcher>::GetInstance()->AddListener(static_cast<UIUGCEventListener*>(this));
}

// @0x1418b62f0
void UIApartmentDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    TSingleton<UIUGCEventDispatcher>::GetInstance()->RemoveListener(static_cast<UIUGCEventListener*>(this));
    m_broker = 0;
    m_contract = 0;
    m_door0 = 0;
    m_door1 = 0;
    m_door2 = 0;
    vfunc_47(1);
}

// @0x1418b63d0
int UIApartmentDialog::vfunc_13()
{
    Unk_AptPlayer* pPlayer = ((Unk_AptPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed())
    {
        vfunc_67();
        return 1;
    }
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsActionKeyPressed(0x493e2, 0, 0))
    {
        if (m_nRoom != 0)
            FUN_1418b6990(m_nRoom);
        return 1;
    }
    return 0;
}

// @0x1418b6480
int UIApartmentDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
#ifndef MS2_GMS2
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        FUN_14151f200();
        return 1;
    }
#else   // MS2_GMS2
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nButton = pMsg->PopInt();
        CStringW strText = pMsg->FUN_1422b8f40();
        if (strText.Find(L"roomNumber") == 0 && nButton == 0)
        {
            // "roomNumber,<building>,<room>"
            ATL::CAtlArray<CStringW> aParts;
            if (FUN_14028cb70(strText, aParts, L",", 3) == 0)
                return 0;
            int nRoom = 0;
            GetAddressNumber(FUN_1407181a0(aParts[1]), FUN_1407181a0(aParts[2]), &nRoom);
            FUN_1418b6990(nRoom);
            return 1;
        }
        FUN_14151f200();
        return 1;
    }
#endif  // !MS2_GMS2
    return 0;
}

// @0x1418b6510
void UIApartmentDialog::vfunc_ugc_5()
{
    FUN_1418b6580();
    ShowContractEffect();
}

// @0x1418b6550
void UIApartmentDialog::vfunc_ugc_6()
{
    FUN_1418b6580();
}

// @0x1418b6580
void UIApartmentDialog::FUN_1418b6580()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    Unk_AptPlayer* pPlayer = ((Unk_AptPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;

#ifdef MS2_GMS2
    // the broker's lines and the player's own room of this building
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    m_nBrokerSaid = spCubeMap->FUN_1410c8580(m_nGroup);
    m_nRoom = 0;
    FUN_1418b6ec0(m_nBrokerSaid);
    Unk_CubeOwnerMap* pOwners = spCubeMap->GetGroupOwners(m_nGroup);
    for (Unk_CubeOwnerMap::iterator it = pOwners->begin(); it != pOwners->end(); ++it)
    {
        Unk_CubeOwnerPtr spOwner = it->second;
        if (spOwner->ownerID == pPlayer->GetAccountId())
        {
            m_nRoom = it->first;
            break;
        }
    }
    m_door0->SetEnabled(m_nRoom != 0);
#endif  // MS2_GMS2
    SetChildText(FUN_1422dbc00(), CString("m_title"), GetApartmentName());

#ifdef MS2_GMS2
    SetChildText(FUN_1422dbc00(), CString("m_myDoorText"), FormatStringId(m_nRoom != 0 ? 0x81a : 0x81b, m_nRoom));
#endif  // MS2_GMS2
    SetChildVisible(FUN_1422dbc00(), CString("m_contractButton"), m_nRoom == 0);
    SetChildVisible(FUN_1422dbc00(), CString("m_contractEffect"), 0);
    SetChildVisible(FUN_1422dbc00(), CString("m_emblem_normal"), m_group.FUN_1408ad2f0() == 0);
    SetChildVisible(FUN_1422dbc00(), CString("m_emblem_merat"), m_group.FUN_1408ad2f0());

#ifdef MS2_GMS2
    m_30->Invoke("updateMyDoorTooltip", FormatStringId(0x81c, GetKeyTable()->GetActionKeyName(0x493e2, 0)));
#endif  // MS2_GMS2
}

// @0x1418b6840
void UIApartmentDialog::FUN_1418b6840(int nA, int nMapId, int nGroup)
{
    m_nA = nA;
    m_nMapId = nMapId;
    m_nGroup = nGroup;
    FUN_1408a0d30(m_nGroup, m_group, WorldService::GetInstance()->GetFieldId());
}

// @0x1418b68c0
void UIApartmentDialog::ShowContractEffect()
{
    if (FUN_1422dc2d0() == 0)
        return;
    SetChildVisible(FUN_1422dbc00(), "m_contractEffect", 1);
    FUN_140cffb90(FUN_1422dbc00(), "m_contractEffect", 1);
}

// @0x1418b6990
void UIApartmentDialog::FUN_1418b6990(int nRoom)
{
    Unk_AptPlayer* pPlayer = ((Unk_AptPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_nMapId == 0)
        return;
    DAT_143ab288c = m_nMapId;
    pPlayer->SendRequestMoveFieldMode0(m_nA, m_nMapId, m_nGroup, nRoom, CStringW(L""), CStringW(L""));
}

// @0x1418b6ab0
bool UIApartmentDialog::FUN_1418b6ab0(int nMode)
{
    if (FUN_1422dc2d0() == 0)
        return false;
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox == 0 || pBox->FUN_1419f8270() != 0)
        return false;
    MS2Ptr<CMsgBoxData> spBox = pBox->GetCurrentBox();
    if (spBox == 0 || FUN_140e45240(spBox->GetExtra(), "roomNumber"))
        return false;
    switch (nMode)
    {
    case 1:
        pBox->UpdateErrorMessage(GetStringCommon(0x9cc));
        return true;
    }
    return false;
}

// @0x1418b6bf0
void UIApartmentDialog::FUN_1418b6bf0(const Scaleform::GFx::FunctionHandler::Params& params)
{
    FUN_140cffa50(FUN_1422dbc00(), "m_brokerSay", "click");
    if (m_nBrokerSaid == 0)
    {
        Scaleform::GFx::FunctionHandler::Params none;
        memset(&none, 0, sizeof(none));
        FUN_1418b6d60(none);
    }
}

// @0x1418b6cd0
void UIApartmentDialog::FUN_1418b6cd0(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_nRoom != 0)
        FUN_1418b6990(m_nRoom);
}

// @0x1418b6d10
void UIApartmentDialog::FUN_1418b6d10(const Scaleform::GFx::FunctionHandler::Params& params)
{
    FUN_1418b6990(-1);
}

// @0x1418b6d40
#ifndef MS2_GMS2
void UIApartmentDialog::FUN_1418b6d40(const Scaleform::GFx::FunctionHandler::Params& params)
{
}
#else   // MS2_GMS2
void UIApartmentDialog::FUN_1418b6d40(const Scaleform::GFx::FunctionHandler::Params& params)
{
    // The third door: asks for building and room (box type 0xc, answered in OnMessage).
    MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0xc, 0x819, static_cast<IMessageListener*>(this), CStringW(L"roomNumber"));
    if (spBox != 0)
    {
        spBox->SetButtonPreset(2);
        FUN_140d73c60(spBox);
    }
}
#endif  // !MS2_GMS2

// @0x1418b6d60
void UIApartmentDialog::FUN_1418b6d60(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e76))))
        return;
    UIRealEstateDialog* pDialog = Unk_GetUI<UIRealEstateDialog>(0x4e76);
    if (pDialog != 0)
        pDialog->SetGroupAndMapId(m_nGroup, (int)(WorldService::GetInstance()->GetFieldId()));
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e76)));
}

// @0x1418b6de0
CStringW UIApartmentDialog::GetApartmentName()
{
    unsigned nMapId = WorldService::GetInstance()->GetFieldId();
    Unk_UGCGroup group;
    if (FUN_1408a0d30(m_nGroup, group, nMapId) != 0)
        return CAddressTable::GetText(nMapId);
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nMapId);
}

// @0x1418b6ec0
void UIApartmentDialog::FUN_1418b6ec0(int nUiType)
{
    if (nUiType == 0x2f)
    {
        SetNestedChildText(FUN_1422dbc00(), "m_brokerSay", "m_default", GetStringCommon(0x7ef));
        SetNestedChildText(FUN_1422dbc00(), "m_brokerSay", "m_say", GetStringCommon(0x7f2));
    }
    else if (nUiType == 0x31)
    {
        SetNestedChildText(FUN_1422dbc00(), "m_brokerSay", "m_default", GetStringCommon(0x7f0));
        SetNestedChildText(FUN_1422dbc00(), "m_brokerSay", "m_say", GetStringCommon(0x7f3));
    }
    else
    {
        SetNestedChildText(FUN_1422dbc00(), "m_brokerSay", "m_default", GetStringCommon(0x7ee));
        SetNestedChildText(FUN_1422dbc00(), "m_brokerSay", "m_say", GetStringCommon(0x7f1));
    }
}

// @0x1418b7550
Scaleform::GFx::Value Unk_AptScript::FUN_1418b7550(const char* szMethod, int n)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], n);
    return FUN_1422bb8f0(szMethod, args);
}
