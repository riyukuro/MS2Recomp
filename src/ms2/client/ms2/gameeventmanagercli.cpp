// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). GameEventManagerCli: the client's running game events.
// See ms2/placeholder/gameeventmanagercli.h.
// MS2-UNIT: client\ms2\gameeventmanagercli.cpp
// MS2-RANGE: 0x140ceaa70-0x140cfad00 .text$mn
// MS2-RANGE: 0x1400d1640-0x1400d16f0 .text$di
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@H@ATL@@SAHAEBH0@Z 0x140cf99f0 ; the CGameMenuTable TU's own copy (0x140212de0 is another TU's)
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gameeventmanagercli.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/gameeventmanagercli.h"
#include "ms2/commonfiles/gameevent.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/classobject.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cgamemenutable.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/cmeratmarketman.h"
#include "ms2/placeholder/uipaybackdialog.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/seasondatatable.h"
#include "uiservice.h"
#include "uigamemenudialog.h"
#include "uiattendgiftdialog.h"
#include "uicashattenddialog.h"
#include "uidailymissiondialog.h"
#include "uileveluppackagedialog.h"
#include "uimentoringrewardpage.h"
#include "uitimeruneventdialog.h"
#include "ms2/unnamed/unit_140bd7e10.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/uiservice.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/maplesurvival.h"
#include "ms2/placeholder/iclientplatform.h"

// The American client platform; m_nPlatform 2 is the second one of its platforms.
class CClientPlatformNexonAmerica : public IClientPlatform
{
public:
    char m_unk8[8];
    int m_nPlatform;                                        // +0x10
};
class IClientPlatform* GetClientPlatform();
extern int DAT_143ab0248;                       // the service region (1 Japan, 2 America)
#endif  // MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Namespace-scope statics of a shared game header (see ms2/placeholder/header_statics_a.h; this unit has only these).
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);

UIGameMenuDialog* FindGameMenuDialog(int nUiId);                     // the dialog lookups of other units (same template)
template <class T> T* Unk_MMDialog(int nId);          // mentoringmanager.cpp
UIPaybackDialog* FindPaybackDialog(int nUiId);
template <class T> T* FindDTDialog(int nId);          // the dialog of a ui id
template <class T> T* FindCliDialog(int nId);         // gameeventcli.cpp
int Parse_14021b830(const CStringA& value);                     // a game menu entry id by name (commonenum.cpp)
int FUN_140718200(const CStringW& str);                         // _wtoi
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);

// @0x140ceaa70
GameEventManagerCli::GameEventManagerCli()
{
}

// @0x140ceab00
GameEventManagerCli::~GameEventManagerCli()
{
}

// Not hooked: Dispatch/Packet0-3, CGameMenuItem::Load and CGameMenuTable::Init/RegisterDefs/LoadXml construct polymorphic
// objects (NotifyGameEventChanged, CGameMenuDef/CGameMenuItem, ClassFunHandler) that would carry the DLL's vftable copies.
// @0x140ceab50
void GameEventManagerCli::Dispatch(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 0:
        Packet0(packet);
        break;
    case 1:
        Packet1(packet);
        break;
    case 2:
        Packet2(packet);
        break;
    case 3:
        Packet3(packet);
        break;
    }
}

// @0x140ceac00
void GameEventManagerCli::Clear()
{
    for (POSITION pos = m_events.GetStartPosition(); pos != 0; m_events.GetNext(pos))
    {
        MS2Ptr<GameEvent> gameEvent = m_events.GetValueAt(pos);
        gameEvent->vfunc_6();
    }
    m_events.RemoveAll();
    m_states.clear();
}
MS2_REPLACE_METHOD(0x140CEAC00, GameEventManagerCli, Clear, 191, 0xC18D56BF);

// @0x140ceacd0
MS2Ptr<GameEvent> GameEventManagerCli::Find(int nId)
{
    MS2Ptr<GameEvent> gameEvent;
    if (m_events.Lookup(nId, gameEvent))
        return gameEvent;
    return MS2Ptr<GameEvent>(0);
}
MS2_REPLACE_METHOD(0x140CEACD0, GameEventManagerCli, Find, 166, 0x4B03AC33);

// @0x140cead80
bool GameEventManagerCli::IsEnabled(CStringW strName)
{
    std::map<CStringW, unsigned int>::iterator it = m_states.find(strName);
    if (it == m_states.end())
        return false;
    return it->second > 0;
}
MS2_REPLACE_METHOD(0x140CEAD80, GameEventManagerCli, IsEnabled, 179, 0x6B213D7B);

// @0x140ceae40
void GameEventManagerCli::Packet0(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        CStringW strName = packet.ReadUnicodeString();
        MS2Ptr<GameEvent> gameEvent(Create(strName));
        if (gameEvent.get())
        {
            gameEvent->vfunc_4(reinterpret_cast<Unk_GEIn*>(&packet));
            Add(gameEvent);
        }
        else
        {
            MS2_ASSERT_AT(MS2_LINE(82), 0);
            return;
        }
    }
}

// @0x140ceaff0

#ifdef MS2_GMS2
// A function of its own in the global client.
#endif  // MS2_GMS2
void GameEventManagerCli::Packet1(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        CStringW strName = packet.ReadUnicodeString();
        MS2Ptr<GameEvent> gameEvent(Create(strName));
        if (gameEvent.get())
        {
            gameEvent->vfunc_4(reinterpret_cast<Unk_GEIn*>(&packet));
            if (Add(gameEvent))
                NotifySystem::GetInstance()->Post(MS2Ptr<NotifyObject>(new NotifyGameEventChanged(gameEvent->GetID(), strName, 0)));
        }
        else
        {
            MS2_ASSERT_AT(MS2_LINE(103), 0);
            return;
        }
    }
}

#ifdef MS2_GMS2
// the image has the lookup of Find inline in Packet2 only
__forceinline MS2Ptr<GameEvent> GameEventManagerCli::FindHere(int nId)
{
    MS2Ptr<GameEvent> gameEvent;
    if (m_events.Lookup(nId, gameEvent))
        return gameEvent;
    return MS2Ptr<GameEvent>(0);
}
#endif  // MS2_GMS2

// @0x140ceb2a0
void /*GMS2 __declspec(noinline) void*/ GameEventManagerCli::Packet2(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        int nId = packet.ReadInt32();
        MS2Ptr<GameEvent> gameEvent = Find /*GMS2 FindHere*/(nId);
        if (gameEvent.get())
        {
            Remove(gameEvent);
            NotifySystem::GetInstance()->Post(MS2Ptr<NotifyObject>(new NotifyGameEventChanged(nId, gameEvent->GetName(), 1)));
        }
    }
}

// @0x140ceb480

#ifdef MS2_GMS2
// A function of its own in the global client.
#endif  // MS2_GMS2
void GameEventManagerCli::Packet3(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        CStringW strName = packet.ReadUnicodeString();
        MS2Ptr<GameEvent> gameEvent(Create(strName));
        if (gameEvent.get())
        {
            gameEvent->vfunc_4(reinterpret_cast<Unk_GEIn*>(&packet));
            Update(gameEvent);
            NotifySystem::GetInstance()->Post(MS2Ptr<NotifyObject>(new NotifyGameEventChanged(gameEvent->GetID(), strName, 2)));
        }
        else
        {
            MS2_ASSERT_AT(MS2_LINE(141), 0);
            return;
        }
    }
}

// @0x140ceb730
bool GameEventManagerCli::Add(MS2Ptr<GameEvent> gameEvent)
{
#ifndef MS2_GMS2
    MS2_ASSERT_AT(MS2_LINE(149), gameEvent->GetID() != 0);
#endif  // !MS2_GMS2
    if (m_events.Lookup(gameEvent->GetID()) != 0)
        return false;
    gameEvent->OnStart();
    m_events.SetAt(gameEvent->GetID(), gameEvent);
    ++m_states[gameEvent->GetName()];
    return true;
}
MS2_REPLACE_METHOD(0x140CEB730, GameEventManagerCli, Add, 324, 0x68C780EB);

// @0x140ceb880
void GameEventManagerCli::Remove(MS2Ptr<GameEvent> gameEvent)
{
#ifndef MS2_GMS2
    MS2_ASSERT_AT(MS2_LINE(164), gameEvent->GetID() != 0);
#endif  // !MS2_GMS2
    gameEvent->vfunc_6();
    m_events.RemoveKey(gameEvent->GetID());
    if (m_states.find(gameEvent->GetName()) != m_states.end())
        --m_states[gameEvent->GetName()];
    else
        MS2_ASSERT_AT(MS2_LINE(173), 0);
}
MS2_REPLACE_METHOD(0x140CEB880, GameEventManagerCli, Remove, 452, 0x99473B08);

// @0x140ceba50
void GameEventManagerCli::Update(MS2Ptr<GameEvent> gameEvent)
{
    MS2Ptr<GameEvent> prevEvent;
    m_events.Lookup(gameEvent->GetID(), prevEvent);
    m_events.SetAt(gameEvent->GetID(), gameEvent);
    gameEvent->vfunc_7(prevEvent);
}
MS2_REPLACE_METHOD(0x140CEBA50, GameEventManagerCli, Update, 205, 0xAE581E6D);

// @0x140cebb30
GameEvent* GameEventManagerCli::Create(CStringW strName)
{
    GameEvent* gameEvent = static_cast<GameEvent*>(CreateClassObject(StringFormat(L"GameEvent{0}Cli", strName)));
    if (gameEvent == 0)
        gameEvent = static_cast<GameEvent*>(CreateClassObject(StringFormat(L"GameEvent{0}", strName)));
    if (gameEvent == 0)
        return 0;
    gameEvent->SetName(strName);
    return gameEvent;
}
MS2_REPLACE_METHOD(0x140CEBB30, GameEventManagerCli, Create, 231, 0x86E873F2);

// @0x140cedbf0
inline NotifyGameEventChanged::NotifyGameEventChanged(int id, CStringW eventName, int type)
    : m_id(id), m_eventName(eventName), m_type(type)
{
}

// End of the original gameeventmanagercli.cpp COMDAT tail: its UCRT memmove_s copy. The CGameMenuTable code after it
// (0x140cf08d0..) is a second original TU that units.tsv merged into this range.
// @0x140cf07b0
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// ==== CGameMenuTable (second original TU of the range; see ms2/placeholder/cgamemenutable.h) ====

// The dialog lookup behind the four COMDATs at 0x140cf81a0..0x140cf8380 (CUIService object by class id, then a cast).
template <class T> T* FindUIDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// @0x140cf08d0
CGameMenuItem::CGameMenuItem()
    : m_nId(0), m_nRow(0), m_nCol(0), m_nOnlyRPG(0), m_eFilterType(GAMEMENU_FILTER_NONE), m_nFilterEventId(0)
{
}

// @0x140cf0970
void CGameMenuItem::Load(TiXmlElement* pElem)
{
    XmlEnumName<int, Parse_14021b830>(pElem, "id", m_nId);
    XmlEnumName<EGameMenuFilter, ParseGameMenuFilter>(pElem, "filterType", m_eFilterType);
    XmlGetAttr((class TiXmlElement*)(pElem), "filterValue", m_strFilterValue);
    XmlGetAttr((class TiXmlElement*)(pElem), "onlyRPG", reinterpret_cast<int&>(m_nOnlyRPG));
    XmlGetAttr((class TiXmlElement*)(pElem), "row", reinterpret_cast<int&>(m_nRow));
    XmlGetAttr((class TiXmlElement*)(pElem), "col", reinterpret_cast<int&>(m_nCol));
    if (!m_strFilterValue.IsEmpty())
        m_nFilterEventId = FUN_140718200(m_strFilterValue);
    for (TiXmlElement* pChild = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("child")); pChild != 0; pChild = ((class TiXmlElement*)((class Unk_XmlNode*)(pChild))->NextSibling("child")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pChild)))
            continue;
        {
            MS2Ptr<CGameMenuItem> spChild(new CGameMenuItem());
            spChild->Load(pChild);
            m_children.Add(spChild);
        }
    }
}

// @0x140cf0b50
bool CGameMenuItem::HasId(int nId)
{
    if (m_nId == nId)
        return true;
    for (unsigned int i = 0; i < m_children.GetCount(); ++i)
    {
        if (m_children[i]->HasId(nId))
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140CF0B50, CGameMenuItem, HasId, 144, 0xCEC3A800);


#ifdef MS2_GMS2
// The dialog of a class id, expanded in the checks of the menu item.
template <class T> static __forceinline T* FindDialogHere(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (spObject.get() != 0)
            return dynamic_cast<T*>((UIObject*)spObject);
    }
    return 0;
}
#endif  // MS2_GMS2
// @0x140cf0bf0
bool CGameMenuItem::IsVisible()
{
    if (m_eFilterType == GAMEMENU_FILTER_NONE)
        return true;
    switch (m_eFilterType)
    {
    case GAMEMENU_FILTER_EVENT_ID:
        if (TSingleton<GameEventManagerCli>::GetInstance()->Find(m_nFilterEventId).get() != 0)
            return true;
        break;
    case GAMEMENU_FILTER_EVENT_TYPE:
        if (TSingleton<GameEventManagerCli>::GetInstance()->IsEnabled(m_strFilterValue))
            return true;
        break;
    case GAMEMENU_FILTER_ATTEND_GIFT:
    {
        UIAttendGiftDialog* pDialog = FindDTDialog /*GMS2 FindDialogHere*/<UIAttendGiftDialog>(0x4eb8);
        if (pDialog && pDialog->HasActiveEvents())
            return true;
        break;
    }
    case GAMEMENU_FILTER_CASH_ATTEND:
    {
        UICashAttendDialog* pDialog = FindCliDialog /*GMS2 FindDialogHere*/<UICashAttendDialog>(0x4eb9);
        if (pDialog && pDialog->HasActiveEvents())
            return true;
        break;
    }
#ifndef MS2_GMS2
    case GAMEMENU_FILTER_SEASON:
        if (TSingleton<CSeasonDataTable>::GetInstance()->GetCurrent(TSingleton<CSeasonDataTable>::GetInstance()->GetType(CStringA(m_strFilterValue))).get() != 0)
            return true;
        break;
#endif  // !MS2_GMS2
    }
    return false;
}
MS2_REPLACE_METHOD(0x140CF0BF0, CGameMenuItem, IsVisible, 661, 0xBFA8165F);

// @0x140cf0e90
bool CGameMenuItem::IsAffectedBy(NotifyGameEventChanged* pNotify)
{
    switch (m_eFilterType)
    {
    case GAMEMENU_FILTER_EVENT_ID:
        return m_nFilterEventId == pNotify->m_id;
    case GAMEMENU_FILTER_EVENT_TYPE:
        return m_strFilterValue == pNotify->m_eventName;
    case GAMEMENU_FILTER_ATTEND_GIFT:
        return pNotify->m_eventName == L"AttendGift";
    case GAMEMENU_FILTER_CASH_ATTEND:
        return pNotify->m_eventName == L"CashAttend";
    default:
        for (unsigned int i = 0; i < m_children.GetCount(); ++i)
        {
            if (m_children[i]->IsAffectedBy(pNotify))
                return true;
        }
        return false;
    }
}
MS2_REPLACE_METHOD(0x140CF0E90, CGameMenuItem, IsAffectedBy, 305, 0x2DDB94EB);

// @0x140cf0fd0
CGameMenuTable::CGameMenuTable()
    : m_defs(10)
{
}

// @0x140cf1060
CGameMenuTable::~CGameMenuTable()
{
}

// @0x140cf10d0
int CGameMenuTable::Init()
{
    if (RegisterDefs() == 0)
        return 0;
    if (LoadXml() == 0)
        return 0;
    return 1;
}

// @0x140cf1110
int CGameMenuTable::RegisterDefs()
{
    UIGameMenuDialog* pGameMenu = FindGameMenuDialog(0x4e28);
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 1;
        pDef->m_strName = "worldmap";
        pDef->m_strLabel = "$s_gamemenu_btn_worldmap";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_worldmap";
        pDef->m_nKeyBind = 400006;
        pDef->m_nUiId = 0x4e42;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2;
        pDef->m_strName = "mail";
        pDef->m_strLabel = "$s_gamemenu_btn_mail";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_mail";
        pDef->m_nKeyBind = 400013;
        pDef->m_nUiId = 0x4e49;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 3;
        pDef->m_strName = "community";
        pDef->m_strLabel = "$s_gamemenu_btn_community";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_community";
        pDef->m_nKeyBind = 400012;
        pDef->m_nUiId = 0x4e4d;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 4;
        pDef->m_strName = "guild";
        pDef->m_strLabel = "$s_gamemenu_popup_guild";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_guild";
        pDef->m_nKeyBind = 400014;
        pDef->m_nUiId = 0x4e4f;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 5;
        pDef->m_strName = "levelup";
        pDef->m_strLabel = "$s_gamemenu_popup_levelup";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_levelup";
        pDef->m_nKeyBind = 400022;
        pDef->m_nUiId = 0x4efa;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(27))
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 6;
        pDef->m_strName = "arcade";
        pDef->m_strLabel = "$s_gamemenu_popup_arcade";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_arcade";
        pDef->m_nKeyBind = 400023;
        pDef->m_nUiId = 0x4efd;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 7;
        pDef->m_strName = "option";
        pDef->m_strLabel = "$s_gamemenu_btn_gameoption";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_gameoption";
        pDef->m_nKeyBind = 0;
        pDef->m_nUiId = 0x4e21;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 8;
        pDef->m_strName = "characterinfo";
        pDef->m_strLabel = "$s_gamemenu_btn_userinfo";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_userinfo";
        pDef->m_nKeyBind = 400002;
        pDef->m_nUiId = 0x2711;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 9;
        pDef->m_strName = "inven";
        pDef->m_strLabel = "$s_gamemenu_btn_inven";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_inven";
        pDef->m_nKeyBind = 400001;
        pDef->m_nUiId = 0x4e2d;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 10;
        pDef->m_strName = "skillbook";
        pDef->m_strLabel = "$s_gamemenu_btn_skillbook";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_skillbook";
        pDef->m_nKeyBind = 400005;
        pDef->m_nUiId = 0x4f2d;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 11;
        pDef->m_strName = "quest";
        pDef->m_strLabel = "$s_gamemenu_btn_quest";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_quest";
        pDef->m_nKeyBind = 400007;
        pDef->m_nUiId = 0x4e3e;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 12;
        pDef->m_strName = "achievement";
        pDef->m_strLabel = "$s_gamemenu_btn_achievement";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_acheivement";
        pDef->m_nKeyBind = 400009;
        pDef->m_nUiId = 0x4e73;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 13;
        pDef->m_strName = "dungeonSearch";
        pDef->m_strLabel = "$s_gamemenu_btn_dungeonSearch";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_dungeonSearch";
        pDef->m_nKeyBind = 400018;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d5e0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(59) == true)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 14;
        pDef->m_strName = "maver";
        pDef->m_strLabel = "$s_gamemenu_popup_maview";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_maview";
        pDef->m_nKeyBind = 400015;
        pDef->m_nUiId = 0x4e6a;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 15;
        pDef->m_strName = "ugcshop";
        pDef->m_strLabel = "$s_gamemenu_btn_ugc_shop";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_ugc_shop";
        pDef->m_nKeyBind = 400016;
        pDef->m_nUiId = 0x4ec1;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193b630);
        pDef->m_hasNew.Bind(CMeratMarketMan::GetInstance(), reinterpret_cast<int (CMeratMarketMan::*)()>(&CMeratMarketMan::HasBuyableAdProduct));
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 16;
        pDef->m_strName = "cashshop";
        pDef->m_strLabel = "$s_gamemenu_btn_cashshop";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_cashshop";
        pDef->m_nKeyBind = 400017;
        pDef->m_nUiId = 0x4ebc;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193b5b0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 17;
        pDef->m_strName = "beauty";
        pDef->m_strLabel = "$s_gamemenu_popup_beauty";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_beauty";
        pDef->m_nKeyBind = 400024;
        pDef->m_nUiId = 0x4efe;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 18;
        pDef->m_strName = "blackmarket";
        pDef->m_strLabel = "$s_gamemenu_popup_blackmarket";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_blackmarket";
        pDef->m_nKeyBind = 400021;
        pDef->m_nUiId = 0x4e97;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 19;
        pDef->m_strName = "individualbattle";
        pDef->m_strLabel = "$s_gamemenu_popup_individualbattle";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_individualbattle";
        pDef->m_nKeyBind = 400020;
        pDef->m_nUiId = 0x4f04;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193b670);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 20;
        pDef->m_strName = "characterability";
        pDef->m_strLabel = "$s_gamemenu_popup_characterability";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_enable_characterability";
        pDef->m_nKeyBind = 400025;
        pDef->m_nUiId = 0x4f0c;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 21;
        pDef->m_strName = "design";
        pDef->m_strLabel = "$s_gamemenu_btn_design";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_design";
        pDef->m_nUiId = 0x4e69;
        pDef->m_nKeyBind = 400028;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193bbe0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 22;
        pDef->m_strName = "home";
        pDef->m_strLabel = "$s_gamemenu_btn_home";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_home";
        pDef->m_strDisabledTooltip = L"s_returnhome_disable";
        pDef->m_nKeyBind = 300035;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193b750);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(74) == true)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 23;
        pDef->m_strName = "vip";
        pDef->m_strLabel = "$s_gamemenu_btn_vip";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_vip";
        pDef->m_nKeyBind = 400026;
        pDef->m_nUiId = 0x4f1b;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193bda0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 24;
        pDef->m_strName = "mastery";
        pDef->m_strLabel = "$s_gamemenu_btn_mastery";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_mastery";
        pDef->m_nUiId = 0x4f1e;
        pDef->m_nKeyBind = 400029;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 25;
        pDef->m_strName = "partysearch";
        pDef->m_strLabel = "$s_gamemenu_btn_partysearch";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_partysearch";
        pDef->m_nKeyBind = 400027;
        pDef->m_nUiId = 0x4eda;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 26;
        pDef->m_strName = "learning";
        pDef->m_strLabel = "$s_gamemenu_btn_learning";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_learning_quest";
        pDef->m_nUiId = 0x4f18;
        pDef->m_nKeyBind = 400030;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::OpenLearningQuestDialog);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 27;
        pDef->m_strName = "compactkey";
        pDef->m_strLabel = "$s_gamemenu_btn_compactkey";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_compactkey";
        pDef->m_nUiId = 0x4ef6;
        pDef->m_nKeyBind = 400031;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 28;
        pDef->m_strName = "dictionary";
        pDef->m_strLabel = "$s_gamemenu_btn_dictionary";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_dictionary";
        pDef->m_nUiId = 0x4f0b;
        pDef->m_nKeyBind = 400032;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 29;
        pDef->m_strName = "ranking";
        pDef->m_strLabel = "$s_gamemenu_btn_ranking";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_ranking";
        pDef->m_nKeyBind = 400033;
        pDef->m_nUiId = 0x4f24;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 30;
        pDef->m_strName = "beauty_hair";
        pDef->m_strLabel = "$s_gamemenu_btn_beauty_hair";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_beauty_hair";
        pDef->m_nKeyBind = 300042;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193bf70);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 31;
        pDef->m_strName = "beauty_item";
        pDef->m_strLabel = "$s_gamemenu_btn_beauty_item";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_beauty_item";
        pDef->m_nKeyBind = 300043;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193bfd0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 32;
        pDef->m_strName = "beauty_skin";
        pDef->m_strLabel = "$s_gamemenu_btn_beauty_skin";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_beauty_skin";
        pDef->m_nKeyBind = 300044;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193bfa0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 33;
        pDef->m_strName = "club";
        pDef->m_strLabel = "$s_gamemenu_btn_club";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_club";
        pDef->m_nKeyBind = 400034;
        pDef->m_nUiId = 0x4f25;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 34;
        pDef->m_strName = "epic_restart";
        pDef->m_strLabel = "$s_gamemenu_btn_epic_restart";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_epic_restart";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c000);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    UILevelUpPackageDialog* pLevelUpPackage = FindUIDialog<UILevelUpPackageDialog>(0x4f2f);
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 35;
        pDef->m_strName = "levelup_package";
        pDef->m_strLabel = "$s_gamemenu_btn_levelup_package";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_levelup_package";
        pDef->m_nUiId = 0x4f2f;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c3c0);
        pDef->m_isEnabled.Bind(pLevelUpPackage, &UILevelUpPackageDialog::HasOpenPackageQuest);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(92) == true)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 36;
        pDef->m_strName = "maver";
        pDef->m_strLabel = "$s_gamemenu_popup_adventurebar";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_adventurebar";
        pDef->m_nKeyBind = 400015;
        pDef->m_nUiId = 0x4e6a;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 37;
        pDef->m_strName = "stamp";
        pDef->m_strLabel = "$s_gamemenu_popup_stampevent";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_stampevent";
        pDef->m_nUiId = 0x4f33;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::OpenStampEventDialog);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 38;
        pDef->m_strName = "attend";
        pDef->m_strLabel = "$s_gamemenu_popup_attendgift";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_attendgift";
        pDef->m_nUiId = 0x4eb8;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c630);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(140) == true)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 39;
        pDef->m_strName = "pet";
        pDef->m_strLabel = "$s_gamemenu_btn_pet";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_pet";
        pDef->m_nKeyBind = 400035;
        pDef->m_nUiId = 0x4f38;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c730);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 40;
        pDef->m_strName = "live";
        pDef->m_strLabel = "$s_gamemenu_btn_live_cam";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_live_cam";
        pDef->m_nKeyBind = 400015;
        pDef->m_nUiId = 0x4e6a;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c780);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    UITimeRunEventDialog* pTimeRun = FindUIDialog<UITimeRunEventDialog>(0x4f43);
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 41;
        pDef->m_strName = "timerun";
        pDef->m_strLabel = "$s_gamemenu_btn_time_run_event";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_time_run_event";
        pDef->m_nUiId = 0x4f43;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c800);
        pDef->m_isEnabled.Bind(pTimeRun, &UITimeRunEventDialog::FUN_140ee3290);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#ifndef MS2_GMS2
    UIMentoringDialog* pMentoring = Unk_MMDialog<UIMentoringDialog>(0x4f4b);
#endif  // !MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 42;
        pDef->m_strName = "mentoring";
        pDef->m_strLabel = "$s_gamemenu_btn_mentoring";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_mentoring";
        pDef->m_nUiId = 0x4f4b;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193c930);
#ifndef MS2_GMS2
        pDef->m_isEnabled.Bind(pMentoring, &UIMentoringDialog::IsAvailable);
#else   // MS2_GMS2
        // no check here: the entry is always enabled
#endif  // !MS2_GMS2
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    UIDailyMissionDialog* pDailyMission = FindUIDialog<UIDailyMissionDialog>(0x4f53);
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 43;
        pDef->m_strName = "dailymission";
        pDef->m_strLabel = "$s_gamemenu_popup_dailymission";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_dailymission";
        pDef->m_nKeyBind = 400036;
        pDef->m_nUiId = 0x4f53;
        pDef->m_isEnabled.Bind(pDailyMission, reinterpret_cast<int (UIDailyMissionDialog::*)()>(&UIDailyMissionDialog::FUN_140bffff0));
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 44;
        pDef->m_strName = "fame";
        pDef->m_strLabel = "$s_gamemenu_popup_fame";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_fame";
        pDef->m_nUiId = 0x4f54;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193cea0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 45;
        pDef->m_strName = "gallery";
        pDef->m_strLabel = "$s_gamemenu_popup_galleryevent";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_gallery";
        pDef->m_nUiId = 0x4f59;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193cf60);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 46;
        pDef->m_strName = "skyFortress";
        pDef->m_strLabel = "$s_gamemenu_popup_sky_fortress";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_sky_fortress";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d030);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 47;
        pDef->m_strName = "rps";
        pDef->m_strLabel = "$s_gamemenu_popup_rps";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_rps";
        pDef->m_nUiId = 0x4f5f;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d250);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 48;
        pDef->m_strName = "characterSelect";
        pDef->m_strLabel = "$s_gamemenu_popup_characterselect";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_characterselect";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d3d0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 49;
        pDef->m_strName = "end";
        pDef->m_strLabel = "$s_gamemenu_popup_end";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_end";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d400);
        m_defs.SetAt(pDef->m_nId, pDef);
    }

#ifdef MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 50;
        pDef->m_strName = "survival";
        pDef->m_strLabel = "$s_gamemenu_popup_survival";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_survival";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::ToggleSurvivalDialog);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#endif  // MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 51;
        pDef->m_strName = "adventure_level";
        pDef->m_strLabel = "$s_gamemenu_popup_adventure_level";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_adventure_level";
        if (CFeatureManager::GetInstance()->IsFeatureEnabled(251))
            pDef->m_nUiId = 0x4f67;
        else
            pDef->m_nUiId = 0x4f87;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(199))
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 52;
        pDef->m_strName = "world_champion";
        pDef->m_strLabel = "$s_gamemenu_popup_world_champion";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_world_champion";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::SendWorldChampionMode8);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 53;
        pDef->m_strName = "cashAttend";
        pDef->m_strLabel = "$s_gamemenu_popup_cashAttend";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_cashAttend";
        pDef->m_nUiId = 0x4eb9;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d560);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    UIChangeJobDialog* pChangeJob = FindUIDialog<UIChangeJobDialog>(0x4f6b);
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 54;
        pDef->m_strName = "jobchange";
        pDef->m_strLabel = "$s_gamemenu_popup_changejob";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_changejob";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d590);
        pDef->m_isEnabled.Bind(pChangeJob, &UIChangeJobDialog::CanChangeJob);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(211))
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 55;
        pDef->m_strName = "lapenshard";
        pDef->m_strLabel = "$s_gamemenu_btn_lapenshard";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_lapenshard";
        pDef->m_nUiId = 0x4f6d;
        m_defs.SetAt(pDef->m_nId, pDef);
    }

#ifdef MS2_GMS2
    // The survival lobby's own entry: the button blinks while the player is in the queue and works on the lobby map only.
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 56;
        pDef->m_strName = "mushking";
        pDef->m_strLabel = "$s_gamemenu_popup_mushking_royal";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_mushking_royal";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::ToggleSurvivalDialog);
        pDef->m_hasNew.Bind(TSingleton<CMapleSurvivalManager>::GetInstance(), &CMapleSurvivalManager::IsJoining);
        pDef->m_isEnabled.Bind(TSingleton<CMapleSurvivalManager>::GetInstance(), &CMapleSurvivalManager::IsInLobbyField);
        pDef->m_28 = 1;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#endif  // MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 57;
        pDef->m_strName = "coupledance";
        pDef->m_strLabel = "$s_gamemenu_popup_coupledance";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_coupledance";
        pDef->m_nUiId = 0x4f71;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d320);
        m_defs.SetAt(pDef->m_nId, pDef);
    }

#ifdef MS2_GMS2
    // The Merat charge button: a page per platform in the American client, the cash market in the Japanese one.
    if (DAT_143ab0248 == 2)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 58;
        pDef->m_strName = "meratcharge";
        pDef->m_strLabel = "$s_gamemenu_btn_MeratCharge";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_MeratCharge";
        pDef->m_nKeyBind = 400017;
        pDef->m_nUiId = 0x4f78;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::TogglePlatformDialog);
        CClientPlatformNexonAmerica* pPlatform = dynamic_cast<CClientPlatformNexonAmerica*>(GetClientPlatform());
        if (pPlatform && pPlatform->m_nPlatform == 2)
            pDef->m_nUiId = 0x4f82;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    if (DAT_143ab0248 == 1)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 58;
        pDef->m_strName = "meratcharge";
        pDef->m_strLabel = "$s_gamemenu_btn_MeratCharge";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_MeratCharge";
        pDef->m_nKeyBind = 400017;
        pDef->m_nUiId = 0x4f96;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::ToggleCashMarketDialog);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#endif  // MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 59;
        pDef->m_strName = "pssbshop";
        pDef->m_strLabel = "$s_gamemenu_btn_pssbshop";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_pssbshop";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d5c0);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 60;
        pDef->m_strName = "collectitemgroupevent";
        pDef->m_strLabel = "$s_gamemenu_btn_collectitemgroupevent";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_collectitemgroupevent";
        pDef->m_nUiId = 0x4f81;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 61;
        pDef->m_strName = "bingoevent";
        pDef->m_strLabel = "$s_gamemenu_btn_bingoevent";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_bingoevent";
        pDef->m_nUiId = 0x4f83;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#ifndef MS2_GMS2
    UIPaybackDialog* pPayback = FindPaybackDialog(0x4f93);
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 62;
        pDef->m_strName = "payback";
        pDef->m_strLabel = "$s_gamemenu_btn_payback";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_payback";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d700);
        pDef->m_nUiId = 0x4f93;
        pDef->m_isEnabled.Bind(pPayback, &UIPaybackDialog::IsPaybackAvailable);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#else   // MS2_GMS2
    if (CFeatureManager::GetInstance()->IsFeatureEnabled(0x122) == true)
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 62;
        pDef->m_strName = "payback";
        pDef->m_strLabel = "$s_gamemenu_btn_payback";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_payback";
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::FUN_14193d700);
        pDef->m_nUiId = 0x4fa2;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#endif  // !MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 63;
        pDef->m_strName = "wedding";
        pDef->m_strLabel = "$s_gamemenu_btn_wedding";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_wedding";
        pDef->m_nUiId = 0x4f8c;
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#ifndef MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 64;
        pDef->m_strName = "longtermattendgift";
        pDef->m_strLabel = "$s_gamemenu_popup_longtermattendgift";
        pDef->m_strTooltip = L"s_tooltip_gamemenu_longtermattendgift";
        pDef->m_nUiId = 0x4f98;
        pDef->m_onClick.Bind(pGameMenu, &UIGameMenuDialog::OpenLongTermAttendGiftDialog);
        m_defs.SetAt(pDef->m_nId, pDef);
    }
#endif  // !MS2_GMS2
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 1000;
        pDef->m_strName = "marketgroup";
        pDef->m_strLabel = "$s_gamemenu_btn_market_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 1001;
        pDef->m_strName = "charactergroup";
        pDef->m_strLabel = "$s_gamemenu_btn_character_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 1002;
        pDef->m_strName = "contentsgroup";
        pDef->m_strLabel = "$s_gamemenu_btn_contents_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 1004;
        pDef->m_strName = "communitygroup";
        pDef->m_strLabel = "$s_gamemenu_btn_community_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 1003;
        pDef->m_strName = "gamegroup";
        pDef->m_strLabel = "$s_gamemenu_btn_game_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2000;
        pDef->m_strName = "optiongroup_gamepad";
        pDef->m_strLabel = "$s_gamemenu_btn_systemgroup";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2001;
        pDef->m_strName = "charactergroup_gamepad";
        pDef->m_strLabel = "$s_gamemenu_btn_character_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2002;
        pDef->m_strName = "contentsgroup_gamepad";
        pDef->m_strLabel = "$s_gamemenu_btn_contents_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2003;
        pDef->m_strName = "gamegroup_gamepad";
        pDef->m_strLabel = "$s_gamemenu_btn_game_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2004;
        pDef->m_strName = "communitygroup_gamepad";
        pDef->m_strLabel = "$s_gamemenu_btn_community_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    {
        CGameMenuDef* pDef = new CGameMenuDef();
        pDef->m_nId = 2005;
        pDef->m_strName = "marketgroup_gamepad";
        pDef->m_strLabel = "$s_gamemenu_btn_market_group";
        m_defs.SetAt(pDef->m_nId, pDef);
    }
    return 1;
}

// @0x140cf6ef0
int CGameMenuTable::LoadXml()
{
    CString strPath = GetXmlPath("Table", "gameMenu.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pSet = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("menuSet")); pSet != 0; pSet = ((class TiXmlElement*)((class Unk_XmlNode*)(pSet))->NextSibling("menuSet")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pSet)))
            continue;
        {
            EGameMenuSet eSet = GAMEMENU_SET_GAME;
            XmlEnumName<EGameMenuSet, ParseGameMenuSet>(pSet, "type", eSet);
            for (TiXmlElement* pMenu = ((class TiXmlElement*)((class Unk_XmlNode*)(pSet))->FirstChild("menu")); pMenu != 0; pMenu = ((class TiXmlElement*)((class Unk_XmlNode*)(pMenu))->NextSibling("menu")))
            {
                if (!IsElementAvailable((struct Unk_XmlElement*)(pMenu)))
                    continue;
                {
                    MS2Ptr<CGameMenuItem> spItem(new CGameMenuItem());
                    spItem->Load(pMenu);
                    m_sets[eSet].Add(spItem);
                }
            }
        }
    }
    return 1;
}

// @0x140cf71f0
int CGameMenuTable::IsChild(int nId, EGameMenuSet eSet) const
{
    int nTopId = FindTopId(nId, eSet);
    return nTopId != nId;
}
MS2_REPLACE_METHOD(0x140CF71F0, CGameMenuTable, IsChild, 78, 0x72C36741);

// @0x140cf7250
int CGameMenuTable::IsAffectedBy(NotifyGameEventChanged* pNotify, EGameMenuSet eSet) const
{
    const ATL::CAtlArray<MS2Ptr<CGameMenuItem> >& items = m_sets[eSet];
    for (size_t i = 0; i < items.GetCount(); ++i)
    {
        if (items[i]->IsAffectedBy(pNotify))
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140CF7250, CGameMenuTable, IsAffectedBy, 143, 0x7CCF295F);

// @0x140cf72f0
int CGameMenuTable::FindTopId(int nId, EGameMenuSet eSet) const
{
    const ATL::CAtlArray<MS2Ptr<CGameMenuItem> >& items = m_sets[eSet];
    for (size_t i = 0; i < items.GetCount(); ++i)
    {
        if (items[i]->HasId(nId))
            return items[i]->m_nId;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140CF72F0, CGameMenuTable, FindTopId, 162, 0x0251C249);

// @0x140cf73a0
int CGameMenuTable::FindIdByUiId(int nUiId)
{
    for (POSITION pos = m_defs.GetHeadPosition(); pos != 0; m_defs.GetNext(pos))
    {
        MS2Ptr<CGameMenuDef> spDef = m_defs.GetValueAt(pos);
        if (spDef->m_nUiId == nUiId)
            return m_defs.GetKeyAt(pos);
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140CF73A0, CGameMenuTable, FindIdByUiId, 197, 0x2851240F);

// @0x140cf7470
MS2Ptr<CGameMenuDef> CGameMenuTable::FindByName(CString strName)
{
    for (POSITION pos = m_defs.GetHeadPosition(); pos != 0; m_defs.GetNext(pos))
    {
        MS2Ptr<CGameMenuDef> spDef = m_defs.GetValueAt(pos);
        if (spDef->m_strName == strName)
            return spDef;
    }
    return MS2Ptr<CGameMenuDef>(0);
}
MS2_REPLACE_METHOD(0x140CF7470, CGameMenuTable, FindByName, 278, 0x8F2F714A);

// @0x140cf7590
MS2Ptr<CGameMenuDef> CGameMenuTable::FindByUiId(int nUiId)
{
    for (POSITION pos = m_defs.GetHeadPosition(); pos != 0; m_defs.GetNext(pos))
    {
        MS2Ptr<CGameMenuDef> spDef = m_defs.GetValueAt(pos);
        if (spDef->m_nUiId == nUiId)
            return spDef;
    }
    return MS2Ptr<CGameMenuDef>(0);
}
MS2_REPLACE_METHOD(0x140CF7590, CGameMenuTable, FindByUiId, 236, 0xECABEF08);

// @0x140cf7690
MS2Ptr<CGameMenuDef> CGameMenuTable::Find(int nId)
{
    MS2Ptr<CGameMenuDef> spDef(0);
    m_defs.Lookup(nId, spDef);
    return spDef;
}
MS2_REPLACE_METHOD(0x140CF7690, CGameMenuTable, Find, 122, 0x24D2C2FC);

// @0x140cf7710
void CGameMenuTable::GetTopItems(ATL::CAtlArray<MS2Ptr<CGameMenuItem> >& out, EGameMenuSet eSet) const
{
    const ATL::CAtlArray<MS2Ptr<CGameMenuItem> >& items = m_sets[eSet];
    for (unsigned int i = 0; i < items.GetCount(); ++i)
        out.Add(items[i]);
}
MS2_REPLACE_METHOD(0x140CF7710, CGameMenuTable, GetTopItems, 128, 0x31E87B79);

// @0x140cf77a0
MS2Ptr<CGameMenuItem> CGameMenuTable::FindTopItem(int nId, EGameMenuSet eSet) const
{
    const ATL::CAtlArray<MS2Ptr<CGameMenuItem> >& items = m_sets[eSet];
    for (size_t i = 0; i < items.GetCount(); ++i)
    {
        MS2Ptr<CGameMenuItem> spItem = items[i];
        if (spItem->m_nId == nId)
            return spItem;
    }
    return MS2Ptr<CGameMenuItem>(0);
}
MS2_REPLACE_METHOD(0x140CF77A0, CGameMenuTable, FindTopItem, 245, 0x12C60E4B);

// @0x140cf78a0
MS2Ptr<CGameMenuItem> CGameMenuTable::FindItem(int nId, EGameMenuSet eSet) const
{
    const ATL::CAtlArray<MS2Ptr<CGameMenuItem> >& items = m_sets[eSet];
    for (size_t i = 0; i < items.GetCount(); ++i)
    {
        MS2Ptr<CGameMenuItem> spItem = items[i];
        if (spItem->m_nId == nId)
            return spItem;
        for (size_t j = 0; j < spItem->m_children.GetCount(); ++j)
        {
            if (spItem->m_children[j]->m_nId == nId)
                return spItem->m_children[j];
        }
    }
    return MS2Ptr<CGameMenuItem>(0);
}
MS2_REPLACE_METHOD(0x140CF78A0, CGameMenuTable, FindItem, 431, 0x11E7AC58);

// @0x140cf7a60
EGameMenuFilter ParseGameMenuFilter(const CStringA& str)
{
    if (str.IsEmpty())
        return GAMEMENU_FILTER_NONE;
    if (str.CompareNoCase("eventID") == 0)
        return GAMEMENU_FILTER_EVENT_ID;
    if (str.CompareNoCase("eventType") == 0)
        return GAMEMENU_FILTER_EVENT_TYPE;
    else if (str.CompareNoCase("attendGift") == 0)
        return GAMEMENU_FILTER_ATTEND_GIFT;
    else if (str.CompareNoCase("cashAttend") == 0)
        return GAMEMENU_FILTER_CASH_ATTEND;
#ifndef MS2_GMS2
    else if (str.CompareNoCase("season") == 0)
        return GAMEMENU_FILTER_SEASON;
#endif  // !MS2_GMS2
    return GAMEMENU_FILTER_NONE;
}
MS2_REPLACE(0x140CF7A60, ParseGameMenuFilter, 186, 0x862A7B7E);

// @0x140cf7b30
EGameMenuSet ParseGameMenuSet(const CStringA& str)
{
    if (str.CompareNoCase("game") == 0)
        return GAMEMENU_SET_GAME;
    if (str.CompareNoCase("gamePad") == 0)
        return GAMEMENU_SET_GAMEPAD;
    else if (str.CompareNoCase("mushkingRoyal") == 0)
        return GAMEMENU_SET_MUSHKING_ROYAL;
    else if (str.CompareNoCase("mushkingRoyalPad") == 0)
        return GAMEMENU_SET_MUSHKING_ROYAL_PAD;
    return GAMEMENU_SET_GAME;
}
MS2_REPLACE(0x140CF7B30, ParseGameMenuSet, 129, 0x549128AE);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca45d0-0x142ca4630 .text$yd
