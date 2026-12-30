// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UILevelUpGuideDialog (the level-up guide window) and the
// glue of its contents table (CRBMap / vector / sort) and message box callback. See uilevelupguidedialog.h. w335.
// MS2-UNIT: ?\uilevelupguidedialog.cpp
// MS2-RANGE: 0x140f84310-0x140f8c480 .text$mn
// MS2-RANGE: 0x1400e0c00-0x1400e0d70 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400e0cc0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400e0cf0 ; probe
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400e0d20 ; unique
// MS2-PIN: ?vfunc_48@UILevelUpGuideDialog@@UEAAHXZ 0x140f8abc0 ; unique
// MS2-PIN: ?SetAt@?$CRBMap@HV?$MS2Ptr@VRecommendContnets@UILevelUpGuideDialog@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VRecommendContnets@UILevelUpGuideDialog@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$MS2Ptr@VRecommendContnets@UILevelUpGuideDialog@@@@@Z 0x140f8b750 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUILevelUpGuideDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140f8c1b0 ; unique
// MS2-PIN: ??$Call@VUILevelUpGuideDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUILevelUpGuideDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUILevelUpGuideDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140f8c1f0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uilevelupguidedialog.cpp"
#define MS2_ASUICOMPONENT_SLOTS   // ASTileList::vfunc_24 (validateNow)

#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<CString>::RelocateElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CString>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CString>::Add/1
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "uilevelupguidedialog.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/aswindow.h"   // C3: ASDialog (the "m_eventDialog" child)
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cconditioncommon.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiworldmapdialog.h"
#include "ms2/client/ms2/uiservice.h"
#include <algorithm>
#include <stdlib.h>
#include <string.h>
#include <vector>
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422ce090
#include "ms2/commonfiles/npcdata.h"  // C3: CNpcData (FindNpcData)
#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/client/ms2/uidungeonroomdialog.h"

// ---- unit-local views of exe types ----

// the movie root: Invoke("setPC", level)
class Unk_LgRoot : public AScript
{
public:
    Scaleform::GFx::Value FUN_140ea5e70(const char* szMethod, unsigned short a1);
};
#define LG_ROOT(p) static_cast<Unk_LgRoot*>((p).operator->())

// the local player: slot 78 is the level
class Unk_LgPlayer;
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
    static class WorldService* GetInstance();
};
// the local player: only the level (slot 78, +0x270) is used
struct Unk_LgActor { virtual void Unk_Slot0(); virtual void Unk_Slot1(); virtual void Unk_Slot2(); virtual void Unk_Slot3(); virtual void Unk_Slot4(); virtual void Unk_Slot5(); virtual void Unk_Slot6(); virtual void Unk_Slot7(); virtual void Unk_Slot8(); virtual void Unk_Slot9(); virtual void Unk_Slot10(); virtual void Unk_Slot11(); virtual void Unk_Slot12(); virtual void Unk_Slot13(); virtual void Unk_Slot14(); virtual void Unk_Slot15(); virtual void Unk_Slot16(); virtual void Unk_Slot17(); virtual void Unk_Slot18(); virtual void Unk_Slot19(); virtual void Unk_Slot20(); virtual void Unk_Slot21(); virtual void Unk_Slot22(); virtual void Unk_Slot23(); virtual void Unk_Slot24(); virtual void Unk_Slot25(); virtual void Unk_Slot26(); virtual void Unk_Slot27(); virtual void Unk_Slot28(); virtual void Unk_Slot29(); virtual void Unk_Slot30(); virtual void Unk_Slot31(); virtual void Unk_Slot32(); virtual void Unk_Slot33(); virtual void Unk_Slot34(); virtual void Unk_Slot35(); virtual void Unk_Slot36(); virtual void Unk_Slot37(); virtual void Unk_Slot38(); virtual void Unk_Slot39(); virtual void Unk_Slot40(); virtual void Unk_Slot41(); virtual void Unk_Slot42(); virtual void Unk_Slot43(); virtual void Unk_Slot44(); virtual void Unk_Slot45(); virtual void Unk_Slot46(); virtual void Unk_Slot47(); virtual void Unk_Slot48(); virtual void Unk_Slot49(); virtual void Unk_Slot50(); virtual void Unk_Slot51(); virtual void Unk_Slot52(); virtual void Unk_Slot53(); virtual void Unk_Slot54(); virtual void Unk_Slot55(); virtual void Unk_Slot56(); virtual void Unk_Slot57(); virtual void Unk_Slot58(); virtual void Unk_Slot59(); virtual void Unk_Slot60(); virtual void Unk_Slot61(); virtual void Unk_Slot62(); virtual void Unk_Slot63(); virtual void Unk_Slot64(); virtual void Unk_Slot65(); virtual void Unk_Slot66(); virtual void Unk_Slot67(); virtual void Unk_Slot68(); virtual void Unk_Slot69(); virtual void Unk_Slot70(); virtual void Unk_Slot71(); virtual void Unk_Slot72(); virtual void Unk_Slot73(); virtual void Unk_Slot74(); virtual void Unk_Slot75(); virtual void Unk_Slot76(); virtual void Unk_Slot77(); virtual unsigned short vfunc_78(); };
#define Unk_LgActorLevel(pActor) static_cast<Unk_LgActor*>(pActor)->vfunc_78()
               // the job of the player

// listener registries
UIQuestEventDispatcher* GetQuestEventDispatcher();

// items bound to the slots of the rewards
void DestroyItemInfoSlot(const CString& strBindID);
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> pItem, int a1, int a2, int a3);

// quests
void* FUN_140764020();   // C3: was FUN_140764020
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
int FUN_140748050(CQuestData::QuestRewardItem* pItem, int nJob);                       // the reward item suits the job

// strings
CStringW GetStringCommonByKey(const CStringW& strKey);
template <class T> CStringW FUN_14028dfa0(CStringW strKey, const T& a1);
CStringW FUN_1401aa6a0(int nId);                                // npc name

#ifdef MS2_GMS2
#include "ms2/placeholder/npcname_gms2.h"
#endif  // MS2_GMS2
int FUN_14074b030(CQuestData* pData);                           // the quest id

#ifdef MS2_GMS2
int IsQuestAvailable(int nQuestId);
#endif  // MS2_GMS2

// message boxes and packets
MS2Ptr<CMsgBoxData> CreateMessageBox(int type, CStringW text, void* listener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void FUN_140710590(COutPacket& packet);

// npcs and the boss tooltip
MS2Ptr<CNpcData> FindNpcData(int nNpcId);
#ifndef MS2_GMS2
class WorldMapManager { public: void BuildNpcRewardPreview(int npc, ASObj* script); };   // 0x141b99dc0
#else   // MS2_GMS2
class WorldMapManager
{
public:
    void BuildNpcRewardPreview(int npc, ASObj* script);
    void BuildDungeonRewardPreview(unsigned nDungeonId, ASObj* script);     // 140ec2310: "previewItems" of a dungeon
};
#endif  // !MS2_GMS2
class Unk_PcFieldTable* GetWorldMapManager();   // C3: was GetWorldMapManager

// opening the dialogs of a row
template <class T> T* Unk_GetUI(int nUiType);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/placeholder/formatstringid.h"
Scaleform::GFx::Movie* GetMovie(int nMovieId);
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GetUI, T, int)
#endif  // MS2_GMS2

// recommendContents.xml
CString GetXmlPath(const CString&, const CString&);
class CFileSystem { public: int LoadXmlFile(TiXmlDocument* document, const char* path, int encoding, bool warn, bool localOnly); };
class CFileSystem* GetFileSystem();   // C3: was FUN_140166420
class CLogString;
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was V::FUN_14015eb90
struct Unk_LgLog { };
class CLogString* GetLogString();   // C3: was FUN_140166440
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);   // C3: was FUN_1408731a0
int XmlQuery(class TiXmlElement*, char const*, CString&);   // C3: was FUN_140873ad0

// the root of the movie

typedef Delegate<bool(int, const CMsgBoxData&)> LgAnswerDelegate;

// the quest level (first target value of its first condition)
#define LgQuestLevel(pData) ((unsigned short)(pData)->m_conditions[0]->m_target.GetFirstValue())

static int LgQuestOrder(const void* pA, const void* pB);
static bool LgRowOrder(MS2Ptr<UILevelUpGuideDialog::RecommendContnets> spA, MS2Ptr<UILevelUpGuideDialog::RecommendContnets> spB);

// ---- RecommendContnets ----

// @0x140f8a590
UILevelUpGuideDialog::RecommendContnets::RecommendContnets()
    : m_id(0), m_code(0), m_sorting(0x7fffffff), m_minLevel(0), m_maxLevel(0)
{
}

// The dtor at 0x140f8a790 is implicit.

// ---- UILevelUpGuideDialog ----

// @0x140f84310
UILevelUpGuideDialog::UILevelUpGuideDialog() : m_1e0(10)
{
    SetTweenEnabled(1);
    LoadRecommendContents();
    for (size_t i = 0; i < 3; i++)
        m_1cc[i] = 1;
}

// @0x140f84450
UILevelUpGuideDialog::~UILevelUpGuideDialog() {}

// @0x140f84520
CString UILevelUpGuideDialog::GetTypeName() { return "LevelUpGuideDialog"; }

// @0x140f84570
int UILevelUpGuideDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    GetQuestEventDispatcher()->AddListener(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
    return 1;
}

// @0x140f84610
void UILevelUpGuideDialog::vfunc_67()
{
    GetQuestEventDispatcher()->RemoveListener(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    for (size_t i = 0; i < m_1a8.GetCount(); i++)
        DestroyItemInfoSlot(m_1a8.GetAt(i));
    if (MS2Ptr<ASCheckBox> spEtc = GetChild<ASCheckBox>("m_contentsEtc"))
        m_1cc[0] = spEtc->IsSelected();
    if (MS2Ptr<ASCheckBox> spBoss = GetChild<ASCheckBox>("m_contentsBoss"))
        m_1cc[1] = spBoss->IsSelected();
    if (MS2Ptr<ASCheckBox> spDungeon = GetChild<ASCheckBox>("m_contentsDungeon"))
        m_1cc[2] = spDungeon->IsSelected();
    UIDialog::vfunc_67();
}

// @0x140f84900
void UILevelUpGuideDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    void* pPlayer = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    unsigned short nLevel = Unk_LgActorLevel(pPlayer);
    CollectLevelSteps(nLevel);
    if (MS2Ptr<ASCheckBox> spEtc = GetChild<ASCheckBox>("m_contentsEtc"))
        spEtc->SetSelected(m_1cc[0]);
    if (MS2Ptr<ASCheckBox> spBoss = GetChild<ASCheckBox>("m_contentsBoss"))
        spBoss->SetSelected(m_1cc[1]);
    if (MS2Ptr<ASCheckBox> spDungeon = GetChild<ASCheckBox>("m_contentsDungeon"))
        spDungeon->SetSelected(m_1cc[2]);
    FUN_140f85f90();
    UpdateContentsList();
    FUN_140f869f0();
}

// @0x140f84bb0
int UILevelUpGuideDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onReceiveItem") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nItem = data.PopUInt();
            FUN_140f857e0(nItem);
        }
    }
    else if (_stricmp(szMethod, "onClickContents") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nId = data.PopInt();
            OpenLinkedDialog(nId);
        }
    }
    else if (_stricmp(szMethod, "onContentsFilter") == 0) {
        UpdateContentsList();
    }
    else if (_stricmp(szMethod, "onLevelSelect") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            unsigned short nLevel = data.PopInt();
            SetLevelRange(nLevel);
            UpdateContentsList();
        }
    }
    return 0;
}

// @0x140f84dc0
void UILevelUpGuideDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    CStringW strType = pArgs->FUN_1422b8f40();
    if (operator==(strType, "contents"))
    {
        int nId = pArgs->PopInt();
        MS2Ptr<RecommendContnets> spRow(0);
        if (m_1e0.Lookup(nId, spRow))
        {
            switch (spRow->m_kind)
            {
            case 1:
                BuildBossTooltip(spRow, pRetVal);
                break;

#ifdef MS2_GMS2
            case 2:
                BuildDungeonTooltip(spRow, pRetVal);
                break;
#endif  // MS2_GMS2
            case 0:
                BuildTextTooltip(spRow, pRetVal);
                break;
            }
        }
    }
}

// @0x140f84f30 a quest was updated
void UILevelUpGuideDialog::vfunc_o178_8(void* pQuestRaw)
{
    if (FUN_141924630() == 0)
        return;
    if (pQuestRaw == 0)
        return;
    if (!static_cast<CQuest*>(pQuestRaw)->GetData())
        return;
    MS2Ptr<CQuestData> spData = static_cast<CQuest*>(pQuestRaw)->GetData();
    switch (spData->m_338.m_value) {
    case 1: {
        ASObj obj(2);
        if (FUN_140f86dd0(obj, static_cast<CQuest*>(pQuestRaw)->GetQuestId()) != 0)
            m_30->Invoke("addLevelGuide", obj);
    }
        break;
    case 2: {
        if (MS2Ptr<ASDialog> spEvent = FUN_140f880c0("m_eventDialog")) {
            ASObj obj(2);
            if (FUN_140f86dd0(obj, static_cast<CQuest*>(pQuestRaw)->GetQuestId()) != 0)
                spEvent->Invoke("addLevelGuide", obj);
        }
        break;
    }
    }
}

// @0x140f851f0 level changed
void UILevelUpGuideDialog::vfunc_oa0_9(unsigned short nLevel)
{
    if (m_30.IsNull())
        return;
    LG_ROOT(m_30)->FUN_140ea5e70("setPC", nLevel);
    SetLevelRange(nLevel);
    UpdateContentsList();
}

// @0x140f85290
bool UILevelUpGuideDialog::SendQuestMode24(int nResult, const CMsgBoxData& rBox)
{
    if (nResult != 0)
        return true;
    unsigned nQuest = rBox.FUN_141a02e90(0, 0);
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x18);
    packet.WriteInt32(nQuest);
    FUN_140710590(packet);
    return true;
}

// @0x140f85330
void UILevelUpGuideDialog::CollectLevelSteps(unsigned short nLevel)
{
    m_188.RemoveAll();
    m_1d8 = 0;
    ATL::CAtlArray<MS2Ptr<CQuestData> > quests;
    TSingleton<QuestDataTable>::GetInstance()->CollectType3QuestsByGuideType(quests, 1);
    for (size_t i = 0; i < quests.GetCount(); i++) {
        MS2Ptr<CQuestData> spData = quests[i];

#ifdef MS2_GMS2
        if (!IsQuestAvailable(FUN_14074b030(spData.operator->())))
            continue;
#endif  // MS2_GMS2
        if (spData->m_conditions.GetCount() > 0) {
            unsigned short nQuestLevel = LgQuestLevel(spData.get());
            if (nQuestLevel > m_1d8)
                m_1d8 = nQuestLevel;
            m_188.Add(nQuestLevel);
        }
    }
    SetLevelRange(nLevel);
}

// @0x140f854b0
void UILevelUpGuideDialog::OpenLinkedDialog(int nId)
{
    MS2Ptr<RecommendContnets> spRow(0);
    if (!m_1e0.Lookup(nId, spRow))
        return;
    if (spRow->m_link.GetLength() == 0)
        return;
    if (spRow->m_link == "DungeonRoomDialog") {
        UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
        if (pDialog != 0) {
            TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4ebd);
            pDialog->OpenRoom(spRow->m_code);
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ebd)));
        }
    }
    else if (spRow->m_link == "WorldMapDialog") {
        UIWorldMapDialog* pDialog = Unk_GetUI<UIWorldMapDialog>(0x4e42);
        if (pDialog == 0)
            return;
        if (spRow->m_kind == 0 || spRow->m_kind == 2) {
            if (spRow->m_code != 0)
                pDialog->SetPendingField(spRow->m_code);
            CStringW strText = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x24, spRow->m_id);
            if (strText.GetLength() != 0)
                pDialog->SetPendingSearch(strText);
        }
        else {
            unsigned nField;
            if (TSingleton<CFieldMetaTable>::GetInstance()->FindNpcField(spRow->m_code, &nField))
                pDialog->SetPendingField(nField);
        }
        pDialog->FUN_141924680();
    }
    else {
        UIDialog* pDialog = dynamic_cast<UIDialog*>(TSingleton<CUIService>::GetInstance()->FindObjectByName(spRow->m_link).operator UIObject*());
        if (pDialog != 0)
            pDialog->FUN_141924680();
    }
}

// @0x140f857e0
void UILevelUpGuideDialog::FUN_140f857e0(int nQuest)
{
    MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuest);
    if (spQuest.IsNull())
        return;
    if (spQuest->IsComplete() == 0)
        return;
    MS2Ptr<CQuestData> spData = spQuest->GetData();
    if (!spData)
        return;
    PC* pSelf = static_cast<PC*>(((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pSelf == 0)
        return;
    if (spData->m_338.m_value == 1 && pSelf->GetJobGroupId() == 1) {
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_recommend_contents_newbie_warn"), 0, L"")) {
            spBox->Append<unsigned>(nQuest);
            spBox->SetCallback(LgAnswerDelegate(this, &UILevelUpGuideDialog::SendQuestMode24));
            FUN_140d73c60(spBox);
        }
    }
    else {
        COutPacket packet(static_cast<int>(SendOp::Quest), 0);
        packet.WriteUInt8(0x18);
        packet.WriteInt32(nQuest);
        FUN_140710590(packet);
    }
}

// @0x140f85ba0 Table\recommendContents.xml
void UILevelUpGuideDialog::LoadRecommendContents()
{
    CString path = GetXmlPath("Table", "recommendContents.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, path, 0, true, false) == 0)
        return;
    void* root = ((void*)((class Unk_XmlNode*)(void*)(&doc))->FirstChild("ms2"));
    if (root == 0) {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", path);
        return;
    }
    for (void* node = ((void*)((class Unk_XmlNode*)(void*)(root))->FirstChild("contents")); node; node = ((void*)((class Unk_XmlNode*)(void*)(node))->NextSibling("contents"))) {
        if (!IsElementAvailable((struct Unk_XmlElement*)(node)))
            continue;
        MS2Ptr<RecommendContnets> spRow(new RecommendContnets);
        XmlGetAttr((class TiXmlElement*)(node), "id", spRow->m_id);
        XmlGetAttr((class TiXmlElement*)(node), "minLevel", spRow->m_minLevel);
        XmlGetAttr((class TiXmlElement*)(node), "maxLevel", spRow->m_maxLevel);
        XmlGetAttr((class TiXmlElement*)(node), "code", spRow->m_code);
        XmlGetAttr((class TiXmlElement*)(node), "sorting", spRow->m_sorting);
        XmlQuery((class TiXmlElement*)(node), "type", spRow->m_type);
        XmlQuery((class TiXmlElement*)(node), "img", spRow->m_img);
        XmlQuery((class TiXmlElement*)(node), "link", spRow->m_link);
        if (spRow->m_type == "common")
            spRow->m_kind = 0;
        else if (spRow->m_type == "boss")
            spRow->m_kind = 1;
        else if (spRow->m_type == "dungeon")
            spRow->m_kind = 2;
        m_1e0.SetAt(spRow->m_id, spRow);
    }
}

// @0x140f85f90
void UILevelUpGuideDialog::FUN_140f85f90()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    ATL::CAtlArray<MS2Ptr<CQuestData> > quests;
    TSingleton<QuestDataTable>::GetInstance()->CollectType3QuestsByGuideType(quests, 1);
    qsort(quests.GetData(), quests.GetCount(), sizeof(MS2Ptr<CQuestData>), LgQuestOrder);
    for (size_t i = 0; i < quests.GetCount(); i++) {
        MS2Ptr<CQuestData> spData = quests[i];

#ifdef MS2_GMS2
        if (!IsQuestAvailable(FUN_14074b030(spData.operator->())))
            continue;
#endif  // MS2_GMS2
        if (spData->m_conditions.GetCount() > 0) {
            ASObj row(2);
            if (FUN_140f86dd0(row, FUN_14074b030(spData.operator->())) != 0)
                m_30->Invoke("addLevelGuide", row);
        }
    }
    void* pPlayer = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    static_cast<Unk_LgRoot*>(m_30.operator->())->FUN_140ea5e70("setPC", Unk_LgActorLevel(pPlayer));
}

// @0x140f861c0
void UILevelUpGuideDialog::UpdateContentsList()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (MS2Ptr<ASTextField> spLevel = GetChild<ASTextField>("m_contentsLevel")) {
        CStringW strTitle;
        if (m_1c8.m_nLow != m_1c8.m_nHigh)
            strTitle = FUN_14028dfa0<unsigned short, unsigned short>(CStringW(L"s_recommend_contents_title"), m_1c8.m_nLow, m_1c8.m_nHigh);
        else
            strTitle = FUN_14028dfa0<unsigned short>(CStringW(L"s_recommend_contents_title_equal"), m_1c8.m_nLow);
        spLevel->SetTextW(strTitle);
    }
    if (MS2Ptr<ASTileList> spList = GetChild<ASTileList>("m_contentsList")) {
        spList->Invoke("resetRenderer");
        reinterpret_cast<ASCoreList*>(spList.operator->())->FUN_1422dd1d0();
        reinterpret_cast<ASTileList*>(spList.operator->())->SetScrollPosition(0);
        std::vector<MS2Ptr<RecommendContnets> > rows;
        for (POSITION pos = m_1e0.GetHeadPosition(); pos != 0; m_1e0.GetNext(pos)) {
            MS2Ptr<RecommendContnets> spRow = m_1e0.GetValueAt(pos);
            if (FUN_140f87a30(spRow) == 0)
                continue;
            rows.push_back(spRow);
        }
        std::sort(rows.begin(), rows.end(), LgRowOrder);
        for (size_t i = 0; i < rows.size(); i++) {
            MS2Ptr<RecommendContnets> spRow = rows[i];
            if (FUN_140f87a30(spRow) == 0)
                continue;
            CString strCheck;
            switch (spRow->m_kind) {
            case 0:
                strCheck = "m_contentsEtc";
                break;
            case 1:
                strCheck = "m_contentsBoss";
                break;
            case 2:
                strCheck = "m_contentsDungeon";
                break;
            }
            {
                MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>(strCheck);
                if (spCheck.get() != 0 && !spCheck->IsSelected())
                    continue;
            }
            ASObj row(2);
            row.SetIntMember("id", spRow->m_id);
            row.SetStringMember("type", spRow->m_type);
            row.SetWStringMember("label", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x23, spRow->m_id));
            row.SetStringMember("imgPath", spRow->m_img);
            row.SetBoolMember("clickable", spRow->m_link.GetLength() ? true : false);
            reinterpret_cast<ASCoreList*>(spList.operator->())->AddItem(row);
        }
        spList->vfunc_24(true);
    }
}

// @0x140f869f0
void UILevelUpGuideDialog::FUN_140f869f0()
{
    void* pPlayer = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    if (MS2Ptr<ASDialog> spEvent = FUN_140f880c0("m_eventDialog")) {
        int bAdded = 0;
        ATL::CAtlArray<MS2Ptr<CQuestData> > quests;
        TSingleton<QuestDataTable>::GetInstance()->CollectType3QuestsByGuideType(quests, 2);
        for (size_t i = 0; i < quests.GetCount(); i++) {
            MS2Ptr<CQuestData> spData = quests[i];
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(FUN_14074b030(spData.operator->()));
            if (spQuest.IsNull())
                continue;
            if (spQuest->IsExpired() != 0)
                continue;
            if (spQuest->GetState() != 1 && spQuest->GetState() != 2)
                continue;
            if (spData->m_conditions.GetCount() > 0) {
                ASObj row(2);
                row.SetIntMember("disableEvent", 1);
                if (FUN_140f86dd0(row, FUN_14074b030(spData.operator->())) != 0) {
                    spEvent->Invoke("addLevelGuide", row);
                    bAdded = 1;
                }
            }
        }
        if (bAdded != 0) {
            static_cast<Unk_LgRoot*>(static_cast<AScript*>(spEvent.operator->()))->FUN_140ea5e70("setPC", Unk_LgActorLevel(pPlayer));
            spEvent->vfunc_3(1);
        }
        else
            spEvent->vfunc_3(0);
    }
}

// @0x140f86dd0
int UILevelUpGuideDialog::FUN_140f86dd0(ASObj& rObj, int nQuest)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return 0;
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return 0;
    MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuest);
    CString strState;
    if ((spQuest.get() ? true : false) && spQuest->IsComplete() != 0)
        strState = "active";
    else if ((spQuest.get() ? true : false) && spQuest->IsRewarded() != 0)
        strState = "inactive";
    else
        strState = "lock";
    if (spData->m_conditions.GetCount() == 0)
        return 0;
    unsigned short nLevel = LgQuestLevel(spData);
    CStringW strLevel;
    if (nLevel == m_1d8)
        strLevel = FUN_14028dfa0<unsigned short>(CStringW(L"s_recommend_contents_max_level"), nLevel);
    else
        strLevel = FUN_14028dfa0<unsigned short>(CStringW(L"s_recommend_contents_level"), nLevel);
    rObj.SetMemberUInt("id", FUN_14074b030(spData.operator->()));
    rObj.SetStringMember("state", strState);
    rObj.FUN_1409c48f0("level", nLevel);
    rObj.SetWStringMember("levelStr", strLevel);
#ifndef MS2_GMS2
    FUN_140f87270(rObj, FUN_14074b030(spData.operator->()), 0);
#else   // MS2_GMS2
    FUN_140f87270(rObj, spData->m_id, 0);
#endif  // !MS2_GMS2
    return 1;
}

// @0x140f87270
void UILevelUpGuideDialog::FUN_140f87270(ASObj& rObj, int nQuest, int bName)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuest);
    if (!spData)
        return;
    PC* pSelf = static_cast<PC*>(((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pSelf == 0)
        return;
    CQuestData::QuestRewardItem* pItem = 0;
    switch (spData->m_338.m_value) {
    case 1:
    case 2:
#ifndef MS2_GMS2
        for (size_t i = 0; i < spData->m_complete.m_choiceRewards.GetCount(); i++) {
#else   // MS2_GMS2
        for (size_t i = 0; i < spData->m_complete.m_jobRewards.GetCount(); i++) {
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
            CQuestData::QuestRewardItem& item = spData->m_complete.m_choiceRewards[i];
#else   // MS2_GMS2
            CQuestData::QuestRewardItem& item = spData->m_complete.m_jobRewards[i];
#endif  // !MS2_GMS2
            if (item.m_itemId != 0 && FUN_140748050(&item, pSelf->GetJobGroupId()) != 0)
#ifndef MS2_GMS2
                pItem = &spData->m_complete.m_choiceRewards[i];
#else   // MS2_GMS2
                pItem = &spData->m_complete.m_jobRewards[i];
#endif  // !MS2_GMS2
        }
        break;
    }
    if (pItem == 0)
        return;
    MS2Ptr<CItem> spItem(new CItem);
    if (spItem->FUN_14052b130(pItem->m_itemId, pItem->m_count, 0) == 0)
        return;
    spItem->SetCountClamped(pItem->m_job);
    int nSlot = 0x415;
    CString strBindID;
    strBindID.Format("%s.%d", (LPCSTR)GetTypeName(), m_1a8.GetCount() + 1);
    CreateItemInfoSlot(strBindID, spItem, 0, nSlot, 0x800);
    rObj.SetStringMember("binding", strBindID);
    if (bName != 0)
        rObj.SetWStringMember("itemName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, pItem->m_itemId));
    m_1a8.Add(strBindID);
}

// @0x140f876b0 boss tooltip
void UILevelUpGuideDialog::BuildBossTooltip(MS2Ptr<RecommendContnets> spRow, Scaleform::GFx::Value* pRetVal)
{
    int nNpc = spRow->m_code;
    MS2Ptr<CNpcData> spNpc = FindNpcData(nNpc);
    if (!spNpc)
        return;
    ASTooltip tip(1, 2);
    reinterpret_cast<WorldMapManager*>(GetWorldMapManager())->BuildNpcRewardPreview(nNpc, &tip);
#ifndef MS2_GMS2
    tip.SetWStringMember("text", FUN_14028dfa0<CStringW, unsigned short>(CStringW(L"s_recommend_contents_tooltip_boss"), FUN_1401aa6a0(nNpc), spNpc->GetLevel()));
#else   // MS2_GMS2
    tip.SetWStringMember("text", FUN_14028dfa0<CStringW, unsigned short>(CStringW(L"s_recommend_contents_tooltip_boss"), FUN_1401aa6a0(nNpc), spNpc->m_basic.m_nLevel));
#endif  // !MS2_GMS2
    tip.FUN_1409c0e60("enableLClick", L"");
    tip.SetTooltipClass("WorldMapTooltip_Boss");
    tip.SetOnDelay(300);
    tip.SetOffDelay(60000);
    tip.SetTooltipAlign(1);
    *pRetVal = tip.GetValue();
}

// @0x140f878e0 plain text tooltip
void UILevelUpGuideDialog::BuildTextTooltip(MS2Ptr<RecommendContnets> spRow, Scaleform::GFx::Value* pRetVal)
{
    CStringW strText = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x25, spRow->m_id);
    if (strText.GetLength() == 0)
        return;
    ASTooltip tip(1, 2);
    tip.SetTooltipClass("export_common_tooltip_tooltipText");
    tip.SetOnDelay(300);
    tip.SetOffDelay(60000);
    tip.SetTooltipAlign(1);
    tip.SetText(strText);
    *pRetVal = tip.GetValue();
}

#ifdef MS2_GMS2
// The tooltip of a dungeon row: its name, the level it asks for (another text while the player is below it) and the reward preview.
// @gms 0x14087fef0 ?BuildDungeonTooltip@UILevelUpGuideDialog@@QEAAXV?$MS2Ptr@VRecommendContnets@UILevelUpGuideDialog@@@@PEAVValue@GFx@Scaleform@@@Z
void UILevelUpGuideDialog::BuildDungeonTooltip(MS2Ptr<RecommendContnets> spRow, Scaleform::GFx::Value* pRetVal)
{
    void* pPlayer = ((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    if (GetMovie(m_28) == 0)
        return;
    DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom((unsigned)spRow->m_code);
#ifndef MS2_GMS2
    if (!spRoom)
        return;
#else   // MS2_GMS2
    if (spRoom)
    {
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    CStringW strText = FormatStringId<CStringW>(0x9c9, TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRoom->GetDungeonRoomID()));
#else   // MS2_GMS2
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRoom->GetDungeonRoomID());
    CStringW strText = FormatStringId<CStringW>(0x9c9, strName);
#endif  // !MS2_GMS2
    CStringW strLevel;
    if (Unk_LgActorLevel(pPlayer) >= spRoom->m_limitPlayerLevel)
        strLevel = FormatStringId<unsigned short, int /*GMS2 unsigned int*/>(0x747, spRoom->m_limitPlayerLevel, spRoom->m_gearScore /*GMS2 m_maxUserCount*/);
    else
        strLevel = FormatStringId<unsigned short, int /*GMS2 unsigned int*/>(0x748, spRoom->m_limitPlayerLevel, spRoom->m_gearScore /*GMS2 m_maxUserCount*/);
    ASObj rank(2);
    rank.SetMemberUInt("rank", spRoom->GetRoomIndex());
    rank.SetWStringMember("level", strLevel);
    reinterpret_cast<WorldMapManager*>(GetWorldMapManager())->BuildDungeonRewardPreview(spRoom->GetDungeonRoomID(), &rank);
    ASArray ranks(2);
    ranks.UnshiftObj(rank);
    ASTooltip tip(1, 2);
    tip.SetTooltipClass("WorldMapTooltip_Dungeon");
    tip.SetOnDelay(300);
    tip.SetOffDelay(60000);
    tip.SetTooltipAlign(1);
    tip.SetWStringMember("text", strText);
    tip.FUN_1409eb1d0("ranks", ranks);
    *pRetVal = tip.GetValue(); /*GMS2 }*/
}
#endif  // MS2_GMS2

// @0x140f87a30
int UILevelUpGuideDialog::FUN_140f87a30(MS2Ptr<RecommendContnets> spRow)
{
    for (unsigned short nLevel = spRow->m_minLevel; nLevel <= spRow->m_maxLevel; nLevel++) {
#ifndef MS2_GMS2
        if (m_1c8.FUN_1407790e0(nLevel))
#else   // MS2_GMS2
        if (m_1c8.m_nLow <= nLevel && m_1c8.m_nHigh >= nLevel)
#endif  // !MS2_GMS2
            return 1;
    }
    return 0;
}

// @0x140f87af0
void UILevelUpGuideDialog::SetLevelRange(unsigned short nLevel)
{
    unsigned short nLo = 1;
    unsigned short nHi = m_1d8;
    for (size_t i = 0; i < m_188.GetCount(); i++) {
        if (m_188[i] <= nLevel) {
            if (nLo < m_188[i])
                nLo = m_188[i];
        }
        else if (nHi > m_188[i])
            nHi = m_188[i];
    }
    m_1c8.m_nLow = nLo;
    m_1c8.m_nHigh = nHi - 1;
    if (m_1c8.m_nLow == m_1d8)
        m_1c8.m_nHigh = m_1d8;
}

// @0x140f87c80 the order of the level steps
static int LgQuestOrder(const void* pA, const void* pB)
{
    MS2Ptr<CQuestData> spA = *static_cast<const MS2Ptr<CQuestData>*>(pA);
    MS2Ptr<CQuestData> spB = *static_cast<const MS2Ptr<CQuestData>*>(pB);
    if (spA->m_conditions.GetCount() != 1)
        return 1;
    if (spB->m_conditions.GetCount() != 1)
        return -1;
    unsigned short nA = LgQuestLevel(spA);
    unsigned short nB = LgQuestLevel(spB);
    return nA < nB ? -1 : 1;
}

// @0x140f87e00 the order of the contents rows
static bool LgRowOrder(MS2Ptr<UILevelUpGuideDialog::RecommendContnets> spA, MS2Ptr<UILevelUpGuideDialog::RecommendContnets> spB)
{
    if (spA->m_sorting == spB->m_sorting)
        return spA->m_id < spB->m_id;
    return spA->m_sorting < spB->m_sorting;
}

// @0x140f880c0
MS2Ptr<ASDialog> UILevelUpGuideDialog::FUN_140f880c0(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASDialog>(0);
    return m_30.operator->()->FUN_140e159f0<ASDialog>(strName);   // C3: AScript::FUN_140e159f0 (was Unk_LgRoot::FUN_140e44410)
}
// uimaidrecipelistdialog's UIMDEditDialog::FUN_140f880c0<Unk_MdShopPanel> (call at 0x1412deadb) is this same body: the
// exe folds the uiswfentity.inl child-getter instantiations into one copy, so its declared name is bound here.
#ifndef MS2_HOOK_DLL
#pragma comment(linker, "/alternatename:??$FUN_140f880c0@VUnk_MdShopPanel@@@UIMDEditDialog@@QEAA?AV?$MS2Ptr@VUnk_MdShopPanel@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z=?FUN_140f880c0@UILevelUpGuideDialog@@QEAA?AV?$MS2Ptr@VASDialog@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z")
#endif

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca9ff0-0x142caa080 .text$yd
