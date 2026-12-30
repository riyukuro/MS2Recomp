// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). System menu (UISystemMenuDialog, UI id 0x4e21): the option /
// character select / channel list entries of the game menu and the "leave the room" button whose text and box depend on the
// map type. See uisystemmenudialog.h.
// MS2-UNIT: ?\uisystemmenudialog.cpp
// MS2-RANGE: 0x14011dd60-0x14011de30 .text$di
// MS2-RANGE: 0x141b12ad0-0x141b15900 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uisystemmenudialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uisystemmenudialog.h"

#include <utility>

#include "ms2/ms2format.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/uigameoptiondialog.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiserverlistdialog.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/gfxui/uiswfentity.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/networkservice.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/chomeprivilege.h"  // C3: CHomePrivilege complete for the headers above
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
#include "ms2/client/ms2/cubemapinformationservice_3.h"

MS2_EMIT_CRT_MEMMOVE_S();

// ---- statics (dynamic initializers 0x14011dd60..0x14011de30) ----

#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
#ifndef MS2_HOOK_DLL
static CString s_strStun = "stun";                                                      // @0x14011dd60
static egf::EntityID s_pointer(0);                                                        // @0x14011dd90
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);                       // @0x14011ddb0
static UICommon::CMyPCKeyInputController s_keyInputController;                          // @0x14011de00
#endif

// ---- unit-local views of exe objects ----

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> SmClickDelegate;
typedef Delegate<bool(int, const CMsgBoxData&)> SmBoxDelegate;

// The exit button.
// C3: Unk_140acd6e0 (the button view) is ASButton itself.
//
//

// The scene movie: the "buildChannelList" invoke shape (array, int, string).
class Unk_SmScript : public AScript
{
public:
    // @0x141b151d0
    Scaleform::GFx::Value Invoke(const char* szMethod, const ASArray& arr, int n, CStringW str);
};
void FUN_1422bce40(Scaleform::GFx::Value* pValue, const AScript& a);    // set a Value from an AS object
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);                // set an Int value
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* sz);    // set a string value

// The world service, the local player and the current field.
class Unk_SmWorld : public WorldService
{
public:
};

// The cube service (the home rules), viewed as in actionkeyobject.cpp: its singleton slot (0x143ab3908) is
// TSingleton<CubeMapInformationService>::s_instance, defined by cubemapinformationservice_3.cpp.
class Unk_AkoHouseSvc
{
public:
    static Unk_AkoHouseSvc* GetInstance() { return reinterpret_cast<Unk_AkoHouseSvc*>(TSingleton<CubeMapInformationService>::s_instance); }
};

extern int DAT_143ab2884;                                   // the dungeon room id
extern int DAT_143ab0248;                                   // client country

// The constants table (singleton 0x1401d3200): the slot at +0xcfe0 holds the countdown of the leave box in seconds.
class Unk_SmSlot { public: char m_data[0x58]; };
struct Unk_SmConsts
{
    char m_pad_0[0xcfe0 /*GMS2 0xd1d0*/];
    Unk_SmSlot m_cfe0;
};
MS2_CHECK_OFFSET(Unk_SmConsts, m_cfe0, 0xcfe0 /*GMS2 0xd1d0*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

class Unk_SmUiMgr { public: void FUN_141adc530(int nUiId); };
CNetworkService* GetNetworkService();

class Unk_Hud* GetUIServerEventDispatcher();   // C3: was GetUIServerEventDispatcher
void CloseAllDialogs();
int FUN_1418fc760(char const*, void*, int, void*);   // C3: was FUN_1418fc760
int FUN_1418fd280();
int GetCurrentChannel();
void* FindServerListDialog(int);   // C3: was FindServerListDialog

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(void*, FindServerListDialog, UIServerListDialog, int)
#endif  // MS2_GMS2
void FUN_14151f200();
void ShowLeaveWarning(void*);   // C3: was ShowLeaveWarning
CStringW GetStringCommon(int nStringId);
CStringW BlockFormat(int nStringId);
CStringW GetStringCommonByKey(const CStringW& strKey);
#include "ms2/placeholder/formatstringid.h"
CStringW GetDungeonName();                                               // the dungeon name

#ifdef MS2_GMS2
MS2Ptr<CFieldData> FindCurrentField();                                   // the field data of the current field id
#endif  // MS2_GMS2
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);

// @0x141b15530 / @0x141b14ea0 / @0x141b15520: the answer of the leave box in a normal field (captureless lambda).

// ---- UISystemMenuDialog ----

// @0x141b12ad0
UISystemMenuDialog::UISystemMenuDialog()
    : m_180(0), m_198(false)
{
    SetTweenEnabled(1);
    SetFlag(1, 1);
}

// @0x141b12c20
CString UISystemMenuDialog::GetTypeName()
{
    return "SystemMenuDialog";
}

// @0x141b12c70
int UISystemMenuDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    CloseAllDialogs();
    ((class UIServerEventDispatcher*)GetUIServerEventDispatcher())->AddListener(static_cast<UIServerEventListener*>(this));
    return 1;
}

// @0x141b12ce0
void UISystemMenuDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_180 = 0;
    ((class UIServerEventDispatcher*)GetUIServerEventDispatcher())->RemoveListener(static_cast<UIServerEventListener*>(this));
}

// @0x141b12d50
void UISystemMenuDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    m_188 = GetChild<ASButton>("m_exitRoom");
    {
#ifndef MS2_GMS2
        MS2Ptr<CFieldDataCli> spField = reinterpret_cast<Unk_SmWorld*>(WorldService::GetInstance())->GetFieldData();
#else   // MS2_GMS2
        MS2Ptr<CFieldData> spField = FindCurrentField();
#endif  // !MS2_GMS2
        if (spField.get() != 0)
        {
            if (spField->FUN_1403751b0())
            {
                if (spField->m_nMapType == 3)
                {
                    m_188->AddClickHandler(SmClickDelegate(this, &UISystemMenuDialog::OnLeaveHomeClick), 0);
                    m_188->FUN_1422cdfb0(GetLeaveButtonText(spField->m_nMapType));
                    m_188->vfunc_3(1);
                }
                else if (FUN_1418fd280() == 0)
                {
                    m_188->AddClickHandler(SmClickDelegate(this, &UISystemMenuDialog::OnLeaveFieldClick), 0);
                    m_188->FUN_1422cdfb0(GetLeaveButtonText(spField->m_nMapType));
                    m_188->vfunc_3(1);
                }
            }
        }
    }
    m_30->Invoke("arrangeConrols");
#ifndef MS2_GMS2
    m_30->Invoke("setSystemOptionNotifyRedCircle", m_198);
#endif  // !MS2_GMS2
}

// @0x141b13180
void UISystemMenuDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_188 = 0;
}

// The answers of the message boxes: the leave box and the server notice.
// @0x141b131c0
int UISystemMenuDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (nResult == 0)
        {
            if (operator==(strTag, L"leaveInField"))
                FUN_14151f200();
        }
    }
    else
    {
        if (pMsg->FUN_1422e4520() == 0x7d2)
        {
            COutPacket packet(static_cast<int>(SendOp::RequestMoveField), 0);
            packet.WriteUInt8(1);
            FUN_140710590(packet);
        }
    }
    return 0;
}

// @0x141b132d0
void UISystemMenuDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_141923680(1);
    Notify();
}

// @0x141b13330
int UISystemMenuDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)(pArgs), nArgs, (void*)(0)) != 0)
        return 1;
    ASData data;
    if (_stricmp("OnGameOptionDialog", szMethod) == 0)
    {
        OpenGameOptionDialog(1);
        return 1;
    }
    else if (_stricmp("OnSelectCharacter", szMethod) == 0)
    {
        OnSelectCharacter();
        return 1;
    }
    else if (_stricmp("onGraphic", szMethod) == 0)
    {
        OpenGameOptionDialog(6);
        return 1;
    }
    else if (_stricmp("OnChangeChannel", szMethod) == 0)
    {
        ASData channel;
        if (channel.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nChannel = channel.PopInt();
            if (reinterpret_cast<Unk_SmWorld*>(WorldService::GetInstance())->FUN_141bc80c0(nChannel) == 0)
                SelectCurrentChannel();
        }
        return 1;
    }
    return 0;
}

// @0x141b13570
void UISystemMenuDialog::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    if (vfunc_55() != 0 || !m_30)
        return;
    switch (static_cast<CInPacket*>(p)->GetOpcode())
    {
    case 0x10:
        if (!m_30)
            return;
        int bSelect = static_cast<CInPacket*>(p)->ReadUInt8();
        if (bSelect != 0)
            SelectCurrentChannel();
        break;
    }
}

// A server event arrived: rebuild the channel list.
// @0x141b13640
void UISystemMenuDialog::Notify()
{
    if (FUN_1422dc2d0() == 0)
        return;
    if (!m_30)
        return;
    ASArray array(2);
    int nSelected = 0;
    m_180 = GetCurrentChannel();
    UIServerListDialog* pList = ((class UIServerListDialog*)FindServerListDialog(0x4ef0));
    if (pList != 0)
        pList->FUN_141ad2f60(array, &nSelected, m_180);
    CStringW strName;
    CStringW strPrefix;
    if (DAT_143ab0248 == 2)
    {
        strName = L"";
    }
    else
    {
        strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x17, reinterpret_cast<Unk_SmWorld*>(WorldService::GetInstance())->GetFieldChannelGroupId());
    }
    if (!strName.IsEmpty())
    {
        strPrefix = strName;
        strPrefix.Append(L" ");
    }
    static_cast<Unk_SmScript*>(m_30.operator->())->Invoke("buildChannelList", array, nSelected, CStringW(strPrefix));
}

// The leave click of a normal field: ask, or leave at once in the dungeon-like fields.
// @0x141b13880
void UISystemMenuDialog::OnLeaveFieldClick(const Scaleform::GFx::FunctionHandler::Params&)
{
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = reinterpret_cast<Unk_SmWorld*>(WorldService::GetInstance())->GetFieldData();
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spField = FindCurrentField();
#endif  // !MS2_GMS2
    if (spField == 0)
        return;
    if (spField->m_nFieldID == 0x3a2c94b)
    {
        ShowLeaveWarning((void*)(static_cast<IMessageListener*>(this)));
        return;
    }
    CStringW strText = GetLeaveBoxText(spField->m_nMapType);
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0, CStringW(strText), static_cast<IMessageListener*>(this), CStringW(L"leaveInField"));
    if (spBox.get() != 0)
    {
        spBox->SetButtonLabelIds(0x476, 0, 0);
        spBox->SetTimer(*reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_SmConsts*)GetClientConstants())->m_cfe0)->Get(), 1, GetStringCommon(0x2b8));
        FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
    }
}

#ifndef MS2_GMS2
// @0x141b13b00
void UISystemMenuDialog::OnLeaveHomeClick(const Scaleform::GFx::FunctionHandler::Params&)
{
    LeaveHome();
}

// The leave click of a home: leave at once, or ask first when the design has changes.
// @0x141b13b30
void UISystemMenuDialog::LeaveHome()
#else   // MS2_GMS2
// The leave click of a home: leave at once, or ask first when the design has changes.
// @gms 0x140e66b40 ?OnLeaveHomeClick@UISystemMenuDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UISystemMenuDialog::OnLeaveHomeClick(const Scaleform::GFx::FunctionHandler::Params&)
#endif  // !MS2_GMS2
{
    MyPC* pPc = static_cast<MyPC*>(reinterpret_cast<Unk_SmWorld*>(WorldService::GetInstance())->GetLocalPlayer());
    if (pPc == 0)
        return;
    if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(2))
    {
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, BlockFormat(0x877), 0, CStringW(L""));
#else   // MS2_GMS2
        CStringW strText = FormatStringId<CStringW>(0x897, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, pPc->FUN_14152e950()));
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strText), 0, CStringW(L""));
#endif  // !MS2_GMS2
        spBox->SetButtonPreset(1);
        spBox->SetCallback(SmBoxDelegate(this, &UISystemMenuDialog::FUN_141b14510));
        FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
    }
    else if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(1))
    {
        if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410d5530())
        {
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_home_info_exit_messagebox_save"), 0, CStringW(L""));
            spBox->FUN_141a024a0(0);
            spBox->SetButtonPreset(1);
            spBox->SetCallback(SmBoxDelegate(this, &UISystemMenuDialog::FUN_141b14510));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
        }
        else
        {
            pPc->SendRequestMoveFieldMode3();
        }
    }
    else if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(3))
    {
        if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410d5530())
        {
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_home_info_exit_blueprint_messagebox_save"), 0, CStringW(L""));
            spBox->FUN_141a024a0(0);
            spBox->SetButtonPreset(1);
            spBox->SetCallback(SmBoxDelegate(this, &UISystemMenuDialog::FUN_141b14510));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
        }
        else
        {
            pPc->SendRequestMoveFieldMode3();
        }
    }
#ifndef MS2_GMS2
    else if (pPc->FUN_14152e950())
#else   // MS2_GMS2
    else
#endif  // !MS2_GMS2
    {
        CStringW strText = FormatStringId<CStringW>(0x876, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, pPc->FUN_14152e950()));
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strText), 0, CStringW(L""));
        if (spBox.get() != 0)
#else   // MS2_GMS2
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, CStringW(strText), 0, CStringW(L"")))
#endif  // !MS2_GMS2
        {
            spBox->SetButtonPreset(1);
            spBox->SetCallback(SmBoxDelegate(this, &UISystemMenuDialog::FUN_141b14510));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
        }
    }
#ifndef MS2_GMS2
    else
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, BlockFormat(0x877), 0, CStringW(L""));
        spBox->SetButtonPreset(1);
        spBox->SetCallback(SmBoxDelegate([](int nResult, const CMsgBoxData&) -> bool
        {
            if (nResult == 0)
            {
                COutPacket packet(static_cast<int>(SendOp::RequestMoveField), 0);
                packet.WriteUInt8(1);
                FUN_140710590(packet);
            }
            return true;
        }));
        FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
    }
#endif  // !MS2_GMS2
}

// @0x141b144f0
void UISystemMenuDialog::SetRedCircle(bool b)
{
    m_198 = b;
}

// The leave box answered: leave on OK.
// @0x141b14510
bool UISystemMenuDialog::FUN_141b14510(int nResult, const CMsgBoxData&)
{
    MyPC* pPc = static_cast<MyPC*>(reinterpret_cast<Unk_SmWorld*>(WorldService::GetInstance())->GetLocalPlayer());
    if (pPc == 0)
        return false;
    if (nResult == 0)
        pPc->SendRequestMoveFieldMode3();
    return true;
}

// Open the option dialog at a page and close the menu.
// @0x141b14560
void UISystemMenuDialog::OpenGameOptionDialog(int nPage)
{
    UIGameOptionDialog* pDialog = FindGameOptionDialog(0x4ef3);
    pDialog->SetTab(nPage);
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ef3)));
    vfunc_67();
}

// @0x141b145c0
void UISystemMenuDialog::RequestQuit()
{
    GetNetworkService()->SendRequestQuit();
    vfunc_67();
}

// @0x141b14600
void UISystemMenuDialog::OnSelectCharacter()
{
    GetNetworkService()->SendRequestQuit();
}

// Select the current channel in the list.
// @0x141b14630
void UISystemMenuDialog::SelectCurrentChannel()
{
    if (m_30.get())
        m_30->Invoke("setSelectedChannel", m_180);
}

// The text of the leave button by map type.
// @0x141b146a0
CStringW UISystemMenuDialog::GetLeaveButtonText(int nMapType)
{
    switch (nMapType)
    {
    case 3:
        if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(1))
            return GetStringCommon(0xabb);
        else if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(3))
            return GetStringCommon(0xabc);
        else if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3600(2))
            return GetStringCommon(0xabd);
        return GetStringCommon(0xaaf);
    case 5:
        return GetStringCommonByKey(L"s_room_exit_dungeon");
    case 7:
        return GetStringCommon(0xab0);
    case 8:
    case 0xe:
        return FormatStringId<CStringW>(0xab1, GetDungeonName());
    case 9:
        return GetStringCommon(0xab2);
    case 0xd:
        return GetStringCommonByKey(L"s_room_exit_arcade");

#ifdef MS2_GMS2
    case 0xf:
    case 0x10:
        return GetStringCommonByKey(L"s_room_exit_maple_survival");
#endif  // MS2_GMS2
    default:
    {
        int nType = nMapType;
        return GetStringCommonByKey(StringFormat<int>(L"s_room_exit_name_{0}", nType));
    }
    }
}

// The text of the leave box by map type.
// @0x141b149d0
CStringW UISystemMenuDialog::GetLeaveBoxText(int nMapType)
{
    switch (nMapType)
    {
    case 3:
        return FormatStringId<CStringW>(0xab3, GetDungeonName());
    case 5:
    {
        int nRoom = DAT_143ab2884;
        if (nRoom != 0)
        {
            DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nRoom);
            if (spRoom.get() != 0 && spRoom->m_defaultRevivalLimitCount > 0)
                return FUN_14028dfa0<CStringW>(CStringW(L"s_room_exit_msg_default_revival_limit_dungeon"), GetDungeonName());
        }
        return FUN_14028dfa0<CStringW>(CStringW(L"s_room_exit_msg_dungeon"), GetDungeonName());
    }
    case 7:
        return FormatStringId<CStringW>(0xab7, GetDungeonName());
    case 8:
    case 0xe:
        return FormatStringId<CStringW>(0xab8, GetDungeonName());
    case 9:
        return FormatStringId<CStringW>(0xab9, GetDungeonName());
    case 0xd:
        return FUN_14028dfa0<CStringW>(CStringW(L"s_room_exit_msg_arcade"), GetDungeonName());

#ifdef MS2_GMS2
    case 0xf:
    case 0x10:
    {   // the two Mushking Royale maps
        CStringW strKey(L"s_room_exit_msg_maple_survival");
        return GetStringCommonByKey(strKey);
    }
#endif  // MS2_GMS2
    default:
        return FUN_14028dfa0<CStringW>(StringFormat<int>(L"s_room_exit_msg_{0}", (int)(unsigned)nMapType), GetDungeonName());
    }
}

// @0x141b151d0
Scaleform::GFx::Value Unk_SmScript::Invoke(const char* szMethod, const ASArray& arr, int n, CStringW str)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bce40(&args[0], arr);
    FUN_1422bccb0(&args[1], n);
    FUN_1422bcea0(&args[2], str);
    return FUN_1422bb8f0(szMethod, args);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc2b40-0x142cc2ba0 .text$yd
