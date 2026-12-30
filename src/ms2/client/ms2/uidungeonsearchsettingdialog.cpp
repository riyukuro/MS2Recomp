// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIDungeonSearchSettingDialog: see uidungeonsearchsettingdialog.h.
// MS2-UNIT: client\ms2\uidungeonsearchsettingdialog.cpp
// MS2-RANGE: 0x1400cbd20-0x1400cc000 .text$di
// MS2-RANGE: 0x140c0fdc0-0x140c15460 .text$mn
// MS2-RANGE: 0x142ca23a0-0x142ca24c0 .text$yd
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uidungeonsearchsettingdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "uidungeonsearchsettingdialog.h"
#include "uidungeoncategory.h"

#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/client/ms2/uiservice.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#include "ms2/placeholder/erasekey_gms2.h"
#endif  // MS2_GMS2

// ---- statics (.text$di): the shared header statics a second time (another header of the unit pulls them in) ----
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local views of exe objects ----

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> ParamsDelegate;

// The gfxutil.h child search over an ASDisplayObjectContainer (the caller builds the real container and reaches
// these members through a cast; never constructed).
class Unk_SsNode : public ASDisplayObjectContainer
{
public:
    template <class T> MS2Ptr<T> FUN_140c120d0(const CString& strName);
    template <class T> MS2Ptr<T> FUN_140c12120(const Scaleform::GFx::Value& v, const CString& strName);
};

            // the local player
class Unk_SsUIManager { public: };

class CPartyManager   // C3: member view for the former free stand-ins
{
public:
    bool CanEnterDungeonRoom(int);
};
int FUN_140bd09c0(void*);   // C3: was FUN_140bd09c0
void* FUN_140bd09d0(unsigned n);
MS2Ptr<ASCheckBox> CreateCheckBox(int nMovieId, const Scaleform::GFx::Value& v);              // new ASCheckBox(v, n)
template <class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v);   // C3: was FUN_140bc6120 (T = ASItemRendererBase; defined in uicashattenddialog.cpp)
MS2Ptr<ASDisplayObjectContainer> CreateDisplayObjectContainer(int nMovieId, const Scaleform::GFx::Value& v);
CStringW GetRoomListText(MS2Ptr<DungeonRoom> pRoom, bool bShowLimit);                 // the room's list text
CStringW FUN_14183e930(const CStringW& str, unsigned nColor);                           // wrap in a color tag
CStringW GetStringCommonByKey(const CStringW& strKey);                                     // the localized string
CStringW TranslateEnumDungeonGroup(unsigned nGroup);                                        // the dungeon group's name
void FUN_140d01340(const Scaleform::GFx::Value& target, unsigned nParam, int nMovieId);

#define MS2_ASCRIPT_INL_ASSERT(line, expression) \
    (void)((!!(expression)) || (_wassert(_CRT_WIDE(#expression), L"e:\\build\\kr\\22_04\\ms2code\\client\\gfxlib\\ascript.inl", (unsigned)(line)), 0))
#define MS2_GFXUTIL_ASSERT(line, expression) \
    (void)((!!(expression)) || (_wassert(_CRT_WIDE(#expression), L"e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gfxutil.h", (unsigned)(line)), 0))

#ifndef MS2_GMS2
#define SS_BIND(call, member, line) do { \
    call; \
    if (member == NULL) \
        throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError", \
                                                  MS2_THIS_FILE, MS2_LINE(line), __FUNCTION__)); \
} while (0)
#else   // MS2_GMS2
#define SS_BIND(call, member, line) do { \
    call; \
    if (member == NULL) \
        throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError")); \
} while (0)
#endif  // !MS2_GMS2

UIDungeonControlCenter* GetDungeonControlCenter(int nUIType);
#ifndef MS2_GMS2
template <> MS2Ptr<ASCheckBox> AScript::FUN_140c11f50<ASCheckBox>(const CString& strName);
template <> MS2Ptr<ASCheckBox> AScript::FUN_140c12010<ASCheckBox>(const CString& strName, MS2Ptr<ASCheckBox>& outChild);
#endif  // !MS2_GMS2
template <class T> bool FUN_140c123f0(const Scaleform::GFx::Value& root, CString strName, unsigned nCount, std::vector<MS2Ptr<T> >& out, unsigned nStart);

// ---- the dialog ----

// @0x140c0fdc0
UIDungeonSearchSettingDialog::UIDungeonSearchSettingDialog()
    : m_nGroup(0)
{
    SetTweenEnabled(1);
}

// @0x140c0fee0
UIDungeonSearchSettingDialog::~UIDungeonSearchSettingDialog()
{
}

// @0x140c0ffd0
CString UIDungeonSearchSettingDialog::GetTypeName()
{
    return "DungeonSearchSettingDialog";
}
MS2_REPLACE_METHOD(0x140C0FFD0, UIDungeonSearchSettingDialog, GetTypeName, 61, 0x5109F1D4);

// @0x140c10020
void UIDungeonSearchSettingDialog::OnLoadComplete()
{
    UIModalDialog::OnLoadComplete();
    BindDragBar("m_dragBar");
    BindCloseButton("m_closeButton");
    SS_BIND(m_30->FUN_140bbe7c0<ASDropdownMenu>("m_groupDropdown", m_group), m_group, 0x27);
    SS_BIND(m_30->FUN_140bc71c0<ASMovieClip>("m_customPage", m_page), m_page, 0x28);
    SS_BIND(m_30->FUN_140bbe640<ASButton>("m_okButton", m_okButton), m_okButton, 0x29);
    SS_BIND(m_page->FUN_140bc7340<ASScrollingList>("m_customList", m_list), m_list, 0x2a);
    if (!FUN_140c123f0((*m_page).FUN_1422bb890(), "m_listItem", 11, m_rows, 1))
#ifndef MS2_GMS2
        throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError",
                                                  MS2_THIS_FILE, MS2_LINE(0x2d), __FUNCTION__));
#else   // MS2_GMS2
        throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));
#endif  // !MS2_GMS2
    if (MS2Ptr<ASTextField> spDesc = GetChild<ASTextField>("m_groupDesc"))
        FUN_140d01340((*spDesc).FUN_1422bb890(), 2, 2);
    m_group->AddItemLabel(GetStringCommonByKey(L"s_dungeon_search_setting_group_none"));
    m_group->AddItemLabel(TranslateEnumDungeonGroup(1));
    m_group->AddItemLabel(TranslateEnumDungeonGroup(2));
    m_group->SetMenuRowCount(3);
    m_group->SetSelectedIndex(0);
    m_roomOfRow.resize(m_rows.size(), 0);
    m_okButton->FUN_1422c2a70(ParamsDelegate(this, &UIDungeonSearchSettingDialog::FUN_140c113c0), (void*)0);
    m_group->AddListIndexChangeHandler(ParamsDelegate(this, &UIDungeonSearchSettingDialog::OnGroupChanged), 0);
    m_checks.resize(m_rows.size(), 0);
    for (unsigned i = 0; i < m_rows.size(); ++i) {
        m_rows[i]->SetDataHandler(ParamsDelegate(this, &UIDungeonSearchSettingDialog::FUN_140c11420), FUN_140bd09d0(i));
        if (m_rows[i]->FUN_140c12010<ASCheckBox>("m_checkBox", m_checks[i]))
            m_checks[i]->AddSelectHandler(ParamsDelegate(this, &UIDungeonSearchSettingDialog::FUN_140c11840), FUN_140bd09d0(i));
    }
    SelectGroup(m_nGroup);
    FUN_140c112e0();
}

// @0x140c110b0
void UIDungeonSearchSettingDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_nGroup = 0;
    m_group = 0;
    m_page = 0;
    m_okButton = 0;
    m_list = 0;
    m_rows.clear();
    m_checks.clear();
    m_roomOfRow.clear();
    m_rooms.clear();
    m_selected.clear();
}
MS2_REPLACE_METHOD(0x140C110B0, UIDungeonSearchSettingDialog, vfunc_26, 218, 0x943477A1);

// @0x140c11190
void UIDungeonSearchSettingDialog::SelectGroup(int nGroup)
{
    m_rooms.clear();
    m_nGroup = nGroup;
    switch (nGroup) {
    case 0:
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupRooms((DungeonGroupType)1, m_rooms);
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupRooms((DungeonGroupType)2, m_rooms);
        break;
    case 1:
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupRooms((DungeonGroupType)1, m_rooms);
        break;
    case 2:
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupRooms((DungeonGroupType)2, m_rooms);
        break;
    }
}
MS2_REPLACE_METHOD(0x140C11190, UIDungeonSearchSettingDialog, SelectGroup, 262, 0xF2E97D1F);

// @0x140c112a0
void UIDungeonSearchSettingDialog::SetSelected(const std::set<unsigned>& selected)
{
    m_selected = selected;
}
MS2_REPLACE_METHOD(0x140C112A0, UIDungeonSearchSettingDialog, SetSelected, 43, 0x1EB6C01A);

// @0x140c112e0
void UIDungeonSearchSettingDialog::FUN_140c112e0()
{
    UpdateListCount();
}
MS2_REPLACE_METHOD(0x140C112E0, UIDungeonSearchSettingDialog, FUN_140c112e0, 24, 0x56AAF3CF);

// @0x140c11300
void UIDungeonSearchSettingDialog::UpdateListCount()
{
    if (m_list)
        m_list->SetEmptyItemCount((int)m_rooms.size());
}
MS2_REPLACE_METHOD(0x140C11300, UIDungeonSearchSettingDialog, UpdateListCount, 94, 0xBF7D9412);

// @0x140c11370
void UIDungeonSearchSettingDialog::OnGroupChanged(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nGroup = m_group->GetSelectedIndex();
    SelectGroup(nGroup);
    FUN_140c112e0();
}
MS2_REPLACE_METHOD(0x140C11370, UIDungeonSearchSettingDialog, OnGroupChanged, 74, 0x86F00231);

// @0x140c113c0
void UIDungeonSearchSettingDialog::FUN_140c113c0(const Scaleform::GFx::FunctionHandler::Params& params)
{
    UIDungeonControlCenter* pCenter = GetDungeonControlCenter(0x4f84);
    if (pCenter != 0)
        pCenter->SetBookmarks(m_selected);
    vfunc_67();
}
MS2_REPLACE_METHOD(0x140C113C0, UIDungeonSearchSettingDialog, FUN_140c113c0, 85, 0xAFBE2F18);

// @0x140c11420
void UIDungeonSearchSettingDialog::FUN_140c11420(const Scaleform::GFx::FunctionHandler::Params& params)
{
    unsigned nRow = FUN_140bd09c0(params.pUserData);
    if (nRow >= m_rows.size())
        return;
    {
        MS2Ptr<ASItemRendererBase> row = m_rows[nRow];
        MS2Ptr<ASCheckBox> check = m_checks[nRow];
#ifndef MS2_GMS2
        if (row == NULL || check == NULL)
            return;
        void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return;
#else   // MS2_GMS2
        if (row != NULL && check != NULL && WorldService::GetInstance()->GetLocalPlayer() != 0) {
#endif  // !MS2_GMS2
        unsigned nRoom = params.pArgs[0].GetUInt();
        if (!(nRoom < m_rooms.size())) {
            row->vfunc_3(0);
#ifndef MS2_GMS2
            return;
        }
#else   // MS2_GMS2
        } else {
#endif  // !MS2_GMS2
        bool bOk = TSingleton<CPartyManager>::GetInstance()->CanEnterDungeonRoom(m_rooms[nRoom]->GetDungeonRoomID());
        CStringW strName = GetRoomListText(m_rooms[nRoom], true);
        int nColor;
        if (bOk)
            nColor = 0xffffff;
        else
            nColor = 0xff0000;
        strName = FUN_14183e930(strName, nColor);
        row->vfunc_3(1);
        m_roomOfRow[nRow] = nRoom;
        row->SetMouseChildren(true);
        check->SetHtml(true);
        check->FUN_1422cdfb0(strName);
        unsigned nDungeon = m_rooms[nRoom]->GetDungeonRoomID();
        check->SetSelected(m_selected.find(nDungeon) != m_selected.end());

#ifdef MS2_GMS2
        }
        }
#endif  // MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x140C11420, UIDungeonSearchSettingDialog, FUN_140c11420, 1039, 0xF3C3DE4F);

// @0x140c11840
void UIDungeonSearchSettingDialog::FUN_140c11840(const Scaleform::GFx::FunctionHandler::Params& params)
{
    unsigned nRow = FUN_140bd09c0(params.pUserData);
    if (nRow >= m_rows.size())
        return;
    MS2Ptr<ASCheckBox> check = m_checks[nRow];
    if (check == NULL)
        return;
    unsigned nRoom = m_roomOfRow[nRow];
    unsigned nDungeon = m_rooms[nRoom]->GetDungeonRoomID();
    if (check->IsSelected())
        m_selected.insert(nDungeon);
    else
#ifndef MS2_GMS2
        m_selected.erase(nDungeon);
#else   // MS2_GMS2
        EraseKey(m_selected, nDungeon);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140C11840, UIDungeonSearchSettingDialog, FUN_140c11840, 321, 0xF0904311);

// ---- template COMDATs first instantiated here ----

#ifndef MS2_GMS2
// @0x140c11f50
template <> MS2Ptr<ASCheckBox> AScript::FUN_140c11f50<ASCheckBox>(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(v))->IsObject())
        return CreateCheckBox(m_nMovieId, v);
    return MS2Ptr<ASCheckBox>(0);
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x140c12010
template <> MS2Ptr<ASCheckBox> AScript::FUN_140c12010<ASCheckBox>(const CString& strName, MS2Ptr<ASCheckBox>& outChild)
{
    MS2_ASCRIPT_INL_ASSERT(0xd5, outChild == NULL);
    outChild = FUN_140c11f50<ASCheckBox>(strName);
    return outChild;
}
#endif  // !MS2_GMS2

// @0x140c120d0
template <class T> MS2Ptr<T> Unk_SsNode::FUN_140c120d0(const CString& strName)
{
    return FUN_140c12120<T>(m_value, strName);
}

// @0x140c12120: getChildByName, else a depth-first search of the children
template <class T> MS2Ptr<T> Unk_SsNode::FUN_140c12120(const Scaleform::GFx::Value& v, const CString& strName)
{
    MS2Ptr<ASDisplayObjectContainer> spObj = CreateDisplayObjectContainer(m_nMovieId, v);
    if (!spObj->HasMember("getChildByName"))
        return MS2Ptr<T>(0);
    Scaleform::GFx::Value child = spObj->GetChildByName(strName);
    if (child.IsObject())
#ifndef MS2_GMS2
        return Unk_ASCreate<ASItemRendererBase>(m_nMovieId, child);
#else   // MS2_GMS2
        return MS2AsMaker<T>::template Make<T>(child, m_nMovieId, 0);
#endif  // !MS2_GMS2
    if (!spObj->HasMember("numChildren"))
        return MS2Ptr<T>(0);
    int nCount = spObj->GetNumChildren();
    for (int i = 0; i < nCount; i++) {
        Scaleform::GFx::Value sub = spObj->GetChildAt(i);
        if (!sub.IsObject())
            continue;
        MS2Ptr<T> spFound = FUN_140c12120<T>(sub, strName);
        if (spFound.get() != 0)
            return spFound;
    }
    return MS2Ptr<T>(0);
}

// @0x140c123f0: gfxutil.h, binds strName<nStart>..strName<nStart+nCount-1> into out.
template <class T> bool FUN_140c123f0(const Scaleform::GFx::Value& root, CString strName, unsigned nCount, std::vector<MS2Ptr<T> >& out, unsigned nStart)
{
    if (!((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(root))->IsObject())
        return false;
    out.clear();
    out.reserve(nCount);
    for (unsigned i = nStart; i < nCount + nStart; ++i) {
        ASDisplayObjectContainer node(root, 2);
        MS2Ptr<T> spChild = reinterpret_cast<Unk_SsNode&>(node).FUN_140c120d0<T>(StringFormat("{0}{1}", strName, i));
        if (spChild == NULL) {
            MS2_GFXUTIL_ASSERT(99, 0);
            return false;
        }
        out.push_back(spChild);
    }
    return true;
}

// @0x140c125c0
UIDungeonControlCenter* GetDungeonControlCenter(int nUIType)
{
    if (reinterpret_cast<Unk_SsUIManager*>(TSingleton<CUIService>::GetInstance())) {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUIType);
        if (p.get())
            return dynamic_cast<UIDungeonControlCenter*>((UIObject*)p);
    }
    return 0;
}
