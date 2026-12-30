// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Quest event dispatcher and the quest guide HUD.
// MS2-UNIT: ?\uiquesteventlistener.cpp
// MS2-RANGE: 0x141aa86e0-0x141ab20e0 .text$mn
// MS2-RANGE: 0x14011b480-0x14011b620 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0VUIQuestGuideDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIQuestGuideDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x141aaf650 ; unique
// MS2-PIN: ??$?8PEAVUIQuestGuideDialog@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x141aaf7b0 ; prop
// MS2-PIN: ??$?8PEAVUIQuestGuideDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x141aaf820 ; prop
// MS2-PIN: ??$?8PEAVUIQuestGuideDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x141aaf890 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x141ab1470 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x141ab15b0 ; prop
// MS2-PIN: ?vfunc_48@UIQuestGuideDialog@@UEAAHXZ 0x141ab1a20 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141ab1b80 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141ab1be0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141ab1c40 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x141ab1d50 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141ab1d80 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x141ab1db0 ; unique
// MS2-PIN: ??$Call@VUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x141ab1de0 ; prop
// MS2-PIN: ??$Call@VUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141ab1e20 ; prop
// MS2-PIN: ??$Call@VUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x141ab1e60 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141ab1ea0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141ab1f00 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIQuestGuideDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141ab1f60 ; unique
// MS2-PIN: ?empty@?$vector@V?$MS2Ptr@VDungeonMissionCli@@@@V?$allocator@V?$MS2Ptr@VDungeonMissionCli@@@@@std@@@std@@QEBA_NXZ 0x141ab1ca0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiquesteventlistener.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "uiquesteventlistener.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/roomstagedungeoncli.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/placeholder/cquestnavigator.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/placeholder/cconditioncommon.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiworldmapdialog.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/dungeonroom.h"

#include <algorithm>
#include <vector>
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include "ms2/placeholder/packethandlermanager.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get

// Out-of-line instantiations (questmanager_2.cpp pattern): the exe calls these rather than inlining them.
#ifndef MS2_GMS2
template<> MS2Ptr<CQuest>::~MS2Ptr();
template<> CQuest* MS2Ptr<CQuest>::get() const;
template<> CQuest* MS2Ptr<CQuest>::operator->() const;
template<> MS2Ptr<CQuest>::MS2Ptr(const MS2Ptr&);
#endif  // !MS2_GMS2
template<> CStringA StringFormat<int, unsigned int>(const char* format, const int& v0, const unsigned int& v1);   // 0x141aaf900 below

class TiXmlElement;
namespace UICommon {
class CAlignmentInfo : public CPtred {
public:
    CAlignmentInfo(int alignment, float x, float y);
    void FUN_14015b020();
    int FUN_140159bc0();
    void FUN_140159ba0();
    void FUN_1419015e0(TiXmlElement* pCfg);                                         // save
    bool FUN_141901660(TiXmlElement* pCfg);                                         // load
    void FUN_141901880(MS2Ptr<AScript> root, float w, float h, float x, float y);
    void FUN_141901c10(MS2Ptr<AScript> root, int w, int h);                 // apply
    void FUN_141901cd0();                                                   // reset
private:
    float m_x; float m_y; int m_align; float m_defaultX; float m_defaultY; int m_defaultAlign;
};
MS2_CHECK_SIZE(CAlignmentInfo, 0x30);
}

class ASDialog : public ASDisplayObject {
};

// An AS function object calling back into C++ (ctor 0x1422c8430, dtor 0x1422c85b0).
class ASFunction : public AScript {
public:
    ASFunction(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, __int64 nUser, int nMovieId);
    ~ASFunction();
private:
    void* m_40;
};
int FUN_1422db730();

class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50

UIQuestEventDispatcher* GetQuestEventDispatcher();
void* FUN_140764020();   // C3: was FUN_140764020

struct Unk_QgCfgInt { void* m_unknown; };
struct Unk_QgCfg {
    char m_pad_0[0x4078 /*GMS2 0x4730*/];
    Unk_QgCfgInt m_4078;                                                    // max tracked quests
    char m_pad_4080[0x40d0 /*GMS2 0x4788*/ - 0x4080 /*GMS2 0x4738*/];
    Unk_QgCfgInt m_40d0;                                                    // max tracked quests (second)
};
MS2_CHECK_OFFSET(Unk_QgCfg, m_40d0, 0x40d0 /*GMS2 0x4788*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

CQuestNavigator* GetQuestNavigator();
class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter

CQuestNavigationMap* GetQuestNavigationMap();   // C3: was GetQuestNavigationMap

class UIQuestDialog : public UIDialog { public: void FocusQuest(int nQuestId); };
template <class T> T* GetDialog(int nId);   // C3: was FUN_14131f1e0
template <class T> T* Unk_GetUI(int nId);   // C3: was FUN_140961730

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, GetDialog, T, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GetUI, T, int)
#endif  // MS2_GMS2

__int64 FUN_141aa4980(CQuest* pQuest);                                      // when the quest becomes available
CStringW GetQuestNameWithLevel(int nQuestId, CStringW strKey);
CStringW GetQuestConditionText(int nQuestId, int nCondition);
CStringW GetQuestCompleteText(int nQuestId);
CStringW GetChapterName(int nChapter);
CString GetAllianceSymbol(int nAlliance);
bool FUN_1407640c0(CQuestData* pData);

#ifdef MS2_GMS2
static inline int IsRepeatQuest(CQuestData* pData)
{
    return pData->m_20 != 0;
}
#endif  // MS2_GMS2
bool FUN_14074b090(CQuestData /*GMS2 CQuestData::Basic*/* pData);
int FUN_14074b050(CQuestData* pData);
int FUN_14074b790(int nQuestId);
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
CString SelectStringByQuestId(int nQuestId, const CString& strEpic, const CString& strSatisfied, const CString& strRepeat, const CString& strEvent);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nId);
void FUN_141275260(int nId, int a2, int a3);                                // system message
__int64 GetServerTime();
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
int Unk_ClubBuffTypeOf(int n);
class CPartyManager   // C3: member view for the former free stand-ins
{
public:
    bool IsMatchSearching(int);
};
void FUN_1422bce40(Scaleform::GFx::Value* pOut, const AScript& a);
void SetString(Scaleform::GFx::Value* pOut, const char* sz);
extern __int64 DAT_143ab2828;                                               // the character id

#ifndef MS2_HOOK_DLL

#ifdef MS2_GMS2
static UICommon::CMyPCKeyInputController s_keyInputControl;
#endif  // MS2_GMS2
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController;
#endif

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141aa86e0
#ifndef MS2_GMS2
UIQuestEventListener::UIQuestEventListener()
#else   // MS2_GMS2
__declspec(noinline) UIQuestEventListener::UIQuestEventListener()   // own source file in the original: the dialogs of this unit call it
#endif  // !MS2_GMS2
{
}

// @0x141aa8700
UIQuestEventListener::~UIQuestEventListener()
{
}

// @0x141aa8720
UIQuestEventDispatcher::UIQuestEventDispatcher()
{
}

// @0x141aa8770
UIQuestEventDispatcher::~UIQuestEventDispatcher()
{
    m_listeners.RemoveAll();
}

// @0x141aa87c0
void UIQuestEventDispatcher::AddListener(UIQuestEventListener* pListener)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        if (pListener == m_listeners[i])
            return;
    }
    m_listeners.Add(pListener);
}
MS2_REPLACE_METHOD(0x141aa87c0, UIQuestEventDispatcher, AddListener, 125, 0xFDBEF879);

// @0x141aa8850
void UIQuestEventDispatcher::RemoveListener(UIQuestEventListener* pListener)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        if (pListener == m_listeners[i]) {
            m_listeners.RemoveAt(i, 1);
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x141aa8850, UIQuestEventDispatcher, RemoveListener, 131, 0x160D2C39);

// @0x141aa88e0
void UIQuestEventDispatcher::vfunc_1(CQuest* pQuest)
{
    int nType = pQuest->GetQuestType();
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener) {
            switch (nType) {
            case 4: pListener->vfunc_o178_9(pQuest); break;
            case 3: pListener->vfunc_o178_8(pQuest); break;
            case 5: pListener->vfunc_o178_10(pQuest); break;
            case 7: pListener->vfunc_o178_11(pQuest); break;
            case 10: pListener->vfunc_o178_12(pQuest); break;
            default: pListener->vfunc_o178_1(pQuest); break;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141aa88e0, UIQuestEventDispatcher, vfunc_1, 319, 0xEBAC09FF);

// @0x141aa8a30
void UIQuestEventDispatcher::vfunc_2(CQuest* pQuest)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener) {
            switch (pQuest->GetQuestType()) {
            case 4: pListener->vfunc_o178_9(pQuest); break;
            case 3: pListener->vfunc_o178_8(pQuest); break;
            case 5: pListener->vfunc_o178_10(pQuest); break;
            case 7: pListener->vfunc_o178_11(pQuest); break;
            case 10: pListener->vfunc_o178_12(pQuest); break;
            default: pListener->vfunc_o178_2(pQuest); break;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141aa8a30, UIQuestEventDispatcher, vfunc_2, 311, 0x3C616733);

// @0x141aa8b70
void UIQuestEventDispatcher::vfunc_3(CQuest* pQuest)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener) {
            switch (pQuest->GetQuestType()) {
            case 4: pListener->vfunc_o178_9(pQuest); break;
            case 3: pListener->vfunc_o178_8(pQuest); break;
            case 5: pListener->vfunc_o178_10(pQuest); break;
            case 7: pListener->vfunc_o178_11(pQuest); break;
            case 10: pListener->vfunc_o178_12(pQuest); break;
            default: pListener->vfunc_o178_3(pQuest); break;
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141aa8b70, UIQuestEventDispatcher, vfunc_3, 311, 0xB811CBD9);

// @0x141aa8cb0
void UIQuestEventDispatcher::vfunc_4(void* p)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener)
            pListener->vfunc_o178_4(p);
    }
}
MS2_REPLACE_METHOD(0x141aa8cb0, UIQuestEventDispatcher, vfunc_4, 128, 0xB8A8E21E);

// @0x141aa8d40
void UIQuestEventDispatcher::vfunc_5(void* p)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener)
            pListener->vfunc_o178_5(p);
    }
}
MS2_REPLACE_METHOD(0x141aa8d40, UIQuestEventDispatcher, vfunc_5, 128, 0x346B812F);

// @0x141aa8dd0
void UIQuestEventDispatcher::vfunc_6(void* p)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener)
            pListener->vfunc_o178_6(p);
    }
}
MS2_REPLACE_METHOD(0x141aa8dd0, UIQuestEventDispatcher, vfunc_6, 128, 0xBB610682);

// @0x141aa8e60
void UIQuestEventDispatcher::vfunc_7(int a1, int a2)
{
    for (size_t i = 0; i < m_listeners.GetCount(); ++i) {
        UIQuestEventListener* pListener = m_listeners[i];
        if (pListener)
            pListener->vfunc_o178_7(a1, a2);
    }
}
MS2_REPLACE_METHOD(0x141aa8e60, UIQuestEventDispatcher, vfunc_7, 136, 0x952F862F);

MS2_EMIT_CRT_MEMMOVE_S();
// MS2-PIN: memmove_s 0x141aa96b0

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141aa97d0
UIQuestGuideDialog::UIQuestGuideDialog()
{
    m_80 = 1;
    m_bMissionToggle = 0;
    m_bRebuild = 0;
    m_bRecommendDirty = 0;
    m_nRecommendQuest = 0;
    m_2c = 0xd;
    SetFlag(0, 1);
    m_alignment = new UICommon::CAlignmentInfo(6, 0.0f, 330.0f);
}

// @0x141aa99c0
UIQuestGuideDialog::~UIQuestGuideDialog()
{
}

// @0x141aa9a90
CString UIQuestGuideDialog::GetTypeName()
{
    return "QuestGuideDialog";
}
MS2_REPLACE_METHOD(0x141aa9a90, UIQuestGuideDialog, GetTypeName, 61, 0x457BF7B6);

// @0x141aa9ae0
int UIQuestGuideDialog::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    GetQuestEventDispatcher()->AddListener(this);
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeMyLevel", Delegate<void(NotifyObject*)>(this, &UIQuestGuideDialog::OnChangeMyLevel));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIQuestGuideDialog::FUN_141aab840));
    return 1;
}
MS2_REPLACE_METHOD(0x141aa9ae0, UIQuestGuideDialog, vfunc_65, 456, 0xAB811FEE);

// @0x141aa9cb0
void UIQuestGuideDialog::vfunc_67()
{
    if (m_30.get()) {
        int nPage = m_30->GetMember("m_pageIndex").GetInt();
        m_pageIndex.SetAt(DAT_143ab2828, nPage);
    }
    UIDialog::vfunc_67();
    GetQuestEventDispatcher()->RemoveListener(this);
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeMyLevel", Delegate<void(NotifyObject*)>(this, &UIQuestGuideDialog::OnChangeMyLevel));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIQuestGuideDialog::FUN_141aab840));
}
MS2_REPLACE_METHOD(0x141aa9cb0, UIQuestGuideDialog, vfunc_67, 602, 0x4D96E31B);

// @0x141aa9f10
void UIQuestGuideDialog::vfunc_43()
{
    UIDialog::vfunc_43();
    if (m_60)
        m_alignment->FUN_141901cd0();
    ApplyAlignment();
}
MS2_REPLACE_METHOD(0x141aa9f10, UIQuestGuideDialog, vfunc_43, 72, 0x2D9B0606);

// @0x141aa9f60
void UIQuestGuideDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    int nMax = *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_QgCfg*)GetClientConstants())->m_4078)->Get();
    int nMax2 = *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_QgCfg*)GetClientConstants())->m_40d0)->Get();
    m_30->FUN_1409ba0d0("setMaxEntity", nMax, nMax2);
    int nPage = 0;
    m_pageIndex.Lookup(DAT_143ab2828, nPage);
    static_cast<ASObj*>(m_30.operator->())->SetIntMember("m_pageIndex", nPage);
    m_removeQueue.RemoveAll();
    m_addQueue.RemoveAll();
    m_bRecommendDirty = 0;
    m_nRecommendQuest = 0;
    if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x77)) {
        m_navigation.AssignRaw(new AScript(m_30->GetMember("updateNavigation"), 2));
        ASFunction fn(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIQuestGuideDialog::GetNavigation), 0, FUN_1422db730());
        static_cast<ASObj*>(m_30.operator->())->FUN_1409adbe0("m_funcGetNavigation", Scaleform::GFx::Value(fn.GetValue()));
    }
    BuildAll();
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x100, Delegate<void(CInPacket&)>(this, &UIQuestGuideDialog::FUN_141aab700));
}
MS2_REPLACE_METHOD(0x141aa9f60, UIQuestGuideDialog, OnLoadComplete, 1044, 0x27888106);

// @0x141aaa380
void UIQuestGuideDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x100, Delegate<void(CInPacket&)>(this, &UIQuestGuideDialog::FUN_141aab700));
    m_navigation = 0;
}
MS2_REPLACE_METHOD(0x141aaa380, UIQuestGuideDialog, vfunc_26, 189, 0x676C2762);

// @0x141aaa450
void UIQuestGuideDialog::vfunc_15()
{
    if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() != 0x620001d)
        return;
    if (!m_30)
        return;
    if (m_removeQueue.GetCount()) {
        for (size_t i = 0; i < m_removeQueue.GetCount(); ++i)
            RemoveQuestEntity(m_removeQueue[i]);
        m_removeQueue.RemoveAll();
    }
    if (m_bRecommendDirty) {
        m_bRecommendDirty = 0;
        RefreshRecommendedQuest();
    }
    if (m_addQueue.GetCount()) {
        for (size_t i = 0; i < m_addQueue.GetCount(); ++i)
            AddQuestEntity(m_addQueue[i]);
        m_addQueue.RemoveAll();
    }
    if (m_bRebuild) {
        m_bRebuild = 0;
        BuildAll();
    }
    if (m_navigation.get() ? true : false) {
        if (m_navigationTick.Check(0xf0))
            m_navigation->InvokeSelf();
    }
}
MS2_REPLACE_METHOD(0x141aaa450, UIQuestGuideDialog, vfunc_15, 523, 0xF3015AD5);

// @0x141aaa670
int UIQuestGuideDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onClose") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(data.PopInt());
            if (spQuest.get())
                spQuest->RequestTrackingState(0);
        }
    } else if (_stricmp(szMethod, "onTrace") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            bool bTrace = data.PopBool();
            int bChanged = 0;
            if (!bTrace) {
                if (GetQuestNavigator()->IsSelected(nQuestId)) {
                    GetQuestNavigator()->SelectQuest(0);
                    bChanged = 1;
                }
            } else {
                GetQuestNavigator()->SelectQuest(nQuestId);
                bChanged = 1;
            }
            if (bChanged && (m_30.get() ? true : false))
                m_30->FUN_140ed0fd0("setTracingEntity", nQuestId, bTrace);
        }
    } else if (_stricmp(szMethod, "onEntityOverflow") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(data.PopInt());
            if (spQuest.get()) {
                spQuest->RequestTrackingState(0);
                FUN_141275260(0x5f1, 1, 1);
            }
        }
    } else if (_stricmp(szMethod, "onLinkQuestDialog") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
            if (spQuest.get()) {
                if (!spQuest->GetTrackingState())
                    return 0;
            } else {
                if (!((class CQuestManager*)FUN_140764020())->vfunc_1(nQuestId, 0))
                    return 0;
            }
            if (UIQuestDialog* pDialog = GetDialog<UIQuestDialog>(0x4e3e))
                pDialog->FocusQuest(nQuestId);
        }
    } else if (_stricmp(szMethod, "onMoveField") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->SendQuestMode12(nQuestId);
        }
    } else if (_stricmp(szMethod, "onMoveDungeon") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->SendQuestMode13(nQuestId);
        }
    } else if (_stricmp(szMethod, "onLinkFieldMission") == 0) {
        if (GetMyCharacter()->GetStage() == 0) {
            if (UIWorldMapDialog* pDialog = Unk_GetUI<UIWorldMapDialog>(0x4e42))
                pDialog->SetFieldMissionMode();
        }
    } else if (_stricmp(szMethod, "onFieldMissionToggle") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            m_bMissionToggle = data.PopBool();
    } else if (_stricmp(szMethod, "onMoveReEntry") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->SendQuestMode19(nQuestId);
        }
    } else if (_stricmp(szMethod, "onClickDispatch") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->FUN_1416cf870(nQuestId);
        }
    } else if (_stricmp(szMethod, "onClickPartyFind") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->FUN_1416cf980(nQuestId, 0);
        }
    } else if (_stricmp(szMethod, "onClickPartyFindCancel") == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            int nQuestId = data.PopUInt();
            ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->FUN_1416cf980(nQuestId, 1);
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141aaa670, UIQuestGuideDialog, vfunc_28, 2344, 0x603D95BB);

// @0x141aaafa0
int UIQuestGuideDialog::vfunc_52()
{
    return 1;
}
MS2_REPLACE_METHOD(0x141aaafa0, UIQuestGuideDialog, vfunc_52, 11, 0x30025ED0);

// @0x141aaafc0
int UIQuestGuideDialog::vfunc_53(void* pCfg)
{
    if (UIDialog::vfunc_53(pCfg)) {
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if ((m_alignment.get() ? true : false) && pDialog) {
            float x = (float)pDialog->FUN_1422c1500();
            float y = (float)pDialog->FUN_1422c1530();
            m_alignment->FUN_141901880(m_30, (float)pDialog->GetWidthCeil(), (float)pDialog->GetHeightCeil(), x, y);
            m_alignment->FUN_1419015e0((TiXmlElement*)pCfg);
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141aaafc0, UIQuestGuideDialog, vfunc_53, 439, 0xBC2384AF);

// @0x141aab180
int UIQuestGuideDialog::vfunc_54(void* pCfg)
{
    if (UIDialog::vfunc_54(pCfg)) {
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if ((m_alignment.get() ? true : false) && pDialog) {
            if (!m_alignment->FUN_141901660((TiXmlElement*)pCfg)) {
                float x = (float)pDialog->FUN_1422c1500();
                float y = (float)pDialog->FUN_1422c1530();
                m_alignment->FUN_141901880(m_30, (float)pDialog->GetWidthCeil(), (float)pDialog->GetHeightCeil(), x, y);
            }
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141aab180, UIQuestGuideDialog, vfunc_54, 450, 0xB9B45FE4);

// @0x141aab350
void UIQuestGuideDialog::vfunc_18()
{
    if ((bool)m_30.get())
    {
        if (FUN_1422dc430())
            ApplyAlignment();
    }
}
MS2_REPLACE_METHOD(0x141aab350, UIQuestGuideDialog, vfunc_18, 81, 0x2DEC7D5B);

// @0x141aab3b0
void UIQuestGuideDialog::vfunc_o178_1(void* p)
{
    // The exe uses the parameter directly (no typed local).
    if (!static_cast<CQuest*>(p)->GetTrackingState())
        return;
    m_addQueue.Add(static_cast<CQuest*>(p)->GetQuestId());
    if (static_cast<CQuest*>(p)->GetQuestType() == 0)
        m_bRecommendDirty = 1;
}
MS2_REPLACE_METHOD_VIA(0x141aab3b0, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_1, 99, 0x7C4739C4);

// @0x141aab420
void UIQuestGuideDialog::vfunc_o178_2(void* p)
{
    m_removeQueue.Add(static_cast<CQuest*>(p)->GetQuestId());
    if (static_cast<CQuest*>(p)->GetQuestType() == 0)
        m_bRecommendDirty = 1;
}
MS2_REPLACE_METHOD_VIA(0x141aab420, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_2, 77, 0xE797C8E7);

// @0x141aab480
void UIQuestGuideDialog::vfunc_o178_3(void* p)
{
    if (!static_cast<CQuest*>(p)->GetTrackingState())
        return;
    UpdateQuestEntity(static_cast<CQuest*>(p));
}
MS2_REPLACE_METHOD_VIA(0x141aab480, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_3, 65, 0x92310181);

// @0x141aab4d0
void UIQuestGuideDialog::vfunc_o178_7(int nQuestId, int a2)
{
    AddQuestEntity(nQuestId);
}
MS2_REPLACE_METHOD_VIA(0x141aab4d0, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_7, 46, 0x20252149);

// @0x141aab510
void UIQuestGuideDialog::vfunc_o178_5(void* p)
{
    RemoveQuestEntity(static_cast<CQuest*>(p)->GetQuestId());
    if (static_cast<CQuest*>(p)->GetQuestType() == 0)
        m_bRecommendDirty = 1;
}
MS2_REPLACE_METHOD_VIA(0x141aab510, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_5, 80, 0xF3693812);

// @0x141aab570
void UIQuestGuideDialog::vfunc_o178_6(void* p)
{
    if (vfunc_55())
        return;
    if (static_cast<CQuest*>(p)->GetTrackingState())
        AddQuestEntity(static_cast<CQuest*>(p)->GetQuestId());
    else
        RemoveQuestEntity(static_cast<CQuest*>(p)->GetQuestId());
}
MS2_REPLACE_METHOD_VIA(0x141aab570, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_6, 147, 0xE25CA329);

// @0x141aab610
void UIQuestGuideDialog::vfunc_o178_9(void* p)
{
    RoomStageDungeonCli* pMission = GetMyCharacter()->GetStage().get();
    if (pMission)
        return;
    ASObj obj(2);
    if (FUN_141aaddb0(obj))
        m_30->Invoke("updateMission", obj);
}
MS2_REPLACE_METHOD_VIA(0x141aab610, UIQuestGuideDialog, UIQuestEventListener, vfunc_o178_9, 220, 0xC3C523A2);

// @0x141aab700
void UIQuestGuideDialog::FUN_141aab700(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    if (nType == 1)
        UpdateDungeonMission();
}
MS2_REPLACE_METHOD(0x141aab700, UIQuestGuideDialog, FUN_141aab700, 77, 0x0446095D);

// @0x141aab760
void UIQuestGuideDialog::OnChangeMyLevel(NotifyObject* pObj)
{
    if (!m_30)
        return;
    if (!m_nRecommendQuest)
        return;
    ASObj obj(2);
    if (!FUN_141aae8d0(m_nRecommendQuest, obj))
        return;
    m_30->Invoke("updateEntity", obj);
}
MS2_REPLACE_METHOD(0x141aab760, UIQuestGuideDialog, OnChangeMyLevel, 218, 0x5B988BD4);

// @0x141aab840
void UIQuestGuideDialog::FUN_141aab840(CInPacket& packet)
{
    if (!FUN_141924630())
        return;
    int nMode = packet.ReadUInt8();
    switch (nMode) {
    case 2: case 3: case 7: case 8: case 9: case 0x1e: {
        ATL::CAtlArray<MS2Ptr<CQuest>> quests;
        ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->GetQuestsFiltered(quests, 1, 0xb, -1);
        int nMapId = WorldService::GetInstance()->GetFieldId();
        for (size_t i = 0; i < quests.GetCount(); ++i) {
            MS2Ptr<CQuest> spQuest(quests[i]);
            if (!spQuest->GetTrackingState())
                continue;
            if (!spQuest->HasMultiUserRoom(nMapId))
                continue;
            UpdateQuestEntity(spQuest.get());
        }
    }
    }
}
MS2_REPLACE_METHOD(0x141aab840, UIQuestGuideDialog, FUN_141aab840, 442, 0xDD2CE949);

// @0x141aaba00
void UIQuestGuideDialog::BuildAll()
{
    if (!m_30)
        return;
    m_30->Invoke("clearAll");
    AddMission();
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->GetQuestsFiltered(quests, 1, 0xb, -1);
    ASArray list(2);
    for (size_t i = 0; i < quests.GetCount(); ++i) {
        MS2Ptr<CQuest> spQuest(quests[i]);
        if (!spQuest->GetTrackingState())
            continue;
        ASObj obj(2);
        if (!FUN_141aad6b0(spQuest.get(), obj))
            continue;
        list.PushObj(obj);
    }
    m_nRecommendQuest = FUN_141aae6d0();
    if (m_nRecommendQuest) {
        ASObj obj(2);
        if (FUN_141aae8d0(m_nRecommendQuest, obj))
            list.PushObj(obj);
    }
    m_30->InvokeWithArray("buildAll", list);
}
MS2_REPLACE_METHOD(0x141aaba00, UIQuestGuideDialog, BuildAll, 682, 0x3B87845E);

// @0x141aabcb0
void UIQuestGuideDialog::AddMission()
{
    if (!m_30)
        return;
    MS2Ptr<RoomStageDungeonCli> spMission = GetMyCharacter()->GetStage();
    if (spMission.get()) {
        if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x71)) {
            ASObj obj(2);
            if (FillDungeonMissionEntity(obj))
                m_30->Invoke("addMission", obj, "dungeon");
        }
    }
    else {
        ASObj obj(2);
        if (FUN_141aaddb0(obj))
            m_30->Invoke("addMission", obj, "field");
    }
}
MS2_REPLACE_METHOD(0x141aabcb0, UIQuestGuideDialog, AddMission, 406, 0x27D2F9B2);

// @0x141aabe50
void UIQuestGuideDialog::UpdateQuestEntity(CQuest* pQuest)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog) {
        ASObj obj(2);
        obj.SetMemberUInt("id", pQuest->GetQuestId());
        obj.SetIntMember("satisfied", pQuest->IsComplete());
        obj.SetIntMember("progress", 1);
        obj.SetStringMember("icon", GetQuestIcon(pQuest));
        obj.SetWStringMember("title", GetQuestNameWithLevel(pQuest->GetQuestId(), CStringW(L"s_quest_name_with_level")));
        int nAlliance = pQuest->GetData()->m_4c;
        if (nAlliance)
            obj.SetStringMember("alliance", GetAllianceSymbol(nAlliance));
        SetQuestGotoButtons(obj, pQuest);
        SetQuestConditions(obj, pQuest);
        SetQuestPeriod(obj, pQuest);
        SetQuestNavigationState(obj, pQuest);
        pDialog->Invoke("updateEntity", obj);
    }
}
MS2_REPLACE_METHOD(0x141aabe50, UIQuestGuideDialog, UpdateQuestEntity, 817, 0xC4BB9192);

// @0x141aac190
int UIQuestGuideDialog::AddQuestEntity(int nQuestId)
{
    CQuest* pQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId).get();
    if (!pQuest)
        return 0;
    if (pQuest->IsRewarded())
        return 0;
    if (!CanAdd() && !FUN_14074b790(nQuestId)) {
        FUN_141275260(0x5f1, 1, 1);
        return 0;
    }
    if (ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30)) {
        ASObj obj(2);
        if (!FUN_141aad6b0(pQuest, obj))
            return 0;
        pDialog->Invoke("addEntity", obj);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141aac190, UIQuestGuideDialog, AddQuestEntity, 450, 0x21A098E1);

// @0x141aac360
void UIQuestGuideDialog::RemoveQuestEntity(int nQuestId)
{
    if (ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30))
        pDialog->Invoke("removeEntity", (unsigned int)nQuestId);
}
MS2_REPLACE_METHOD(0x141aac360, UIQuestGuideDialog, RemoveQuestEntity, 117, 0x896E23E8);

// @0x141aac3e0
void UIQuestGuideDialog::SetQuestConditions(ASObj& obj, CQuest* pQuest)
{
    if (!pQuest)
        return;
    ASArray conditions(2);
    MS2Ptr<CQuestData> spData = pQuest->GetData();
    for (size_t i = 0; i < spData->m_conditions.GetCount(); ++i) {
        MS2Ptr<CConditionCommonData> spCond(spData->m_conditions[i]);
        ASObj entry(2);
        entry.SetWStringMember("text", GetQuestConditionText(pQuest->GetQuestId(), (int)i));
        entry.SetBoolMember("satisfied", pQuest->GetProgress((int)i) >= spCond->m_nGoal);
        conditions.PushObj(entry);
    }
    if (pQuest->IsComplete()) {
        ASObj entry(2);
        entry.SetWStringMember("text", GetQuestCompleteText(pQuest->GetQuestId()));
        entry.SetIntMember("satisfied", 0);
        conditions.PushObj(entry);
    }
    obj.FUN_1409eb1d0("conditions", conditions);
}
MS2_REPLACE_METHOD(0x141aac3e0, UIQuestGuideDialog, SetQuestConditions, 694, 0xF5A0FD2E);

// @0x141aac6a0
void UIQuestGuideDialog::SetQuestPeriod(ASObj& obj, CQuest* pQuest)
{
    if (pQuest == NULL)
        return;
#ifndef MS2_GMS2
    if (FUN_14074b090(pQuest->GetData().operator->())) {
#else   // MS2_GMS2
    if (FUN_14074b090(pQuest->GetData()->GetBasic())) {
#endif  // !MS2_GMS2
        CStringW strPeriod;
        int bExpired = pQuest->IsExpired();
        if (bExpired) {
            strPeriod = GetStringCommonByKey(L"s_quest_end_time_expired");
        }
        else {
            CMsTime end(pQuest->GetEndTime());
            int nYear = end.GetYear();
            int nMonth = end.GetMonth();
            int nDay = end.GetDay();
            int nHour = end.GetHour();
            int nMinute = end.GetMinute();
            strPeriod = FUN_14028dfa0(L"s_quest_end_time", nYear, nMonth, nDay, nHour, nMinute);
        }
        obj.SetWStringMember("period", strPeriod);
        obj.SetIntMember("expired", bExpired);
    }
}
MS2_REPLACE_METHOD(0x141aac6a0, UIQuestGuideDialog, SetQuestPeriod, 768, 0x9644C89D);

// @0x141aac9b0
void UIQuestGuideDialog::SetQuestNavigationState(ASObj& obj, CQuest* pQuest)
{
    int bNavi = 0;
    int nTracing = 0;
    if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x77)) {
#ifndef MS2_GMS2
        bNavi = pQuest->GetFlag() != 0;
#else   // MS2_GMS2
        bNavi = pQuest->GetFlag();
#endif  // !MS2_GMS2
        nTracing = GetQuestNavigator()->IsSelected(pQuest->GetQuestId());
    }
    obj.SetIntMember("navi", bNavi);
    obj.SetIntMember("tracing", nTracing);
}
MS2_REPLACE_METHOD(0x141aac9b0, UIQuestGuideDialog, SetQuestNavigationState, 195, 0x42F7E3E5);

// @0x141aaca80
void UIQuestGuideDialog::SetQuestGotoButtons(ASObj& obj, CQuest* pQuest)
{
    if (pQuest == NULL)
        return;
    int nMapId = WorldService::GetInstance()->GetFieldId();
    ASArray buttons(2);
    if (pQuest->FUN_1407441f0(nMapId))
        buttons.PushString("gotoNpc");
    if (pQuest->FUN_1407443e0(nMapId))
        buttons.PushString("gotoDungeon");
    if (pQuest->FUN_140744670(nMapId))
        buttons.PushString("gotoReEntry");
    if (pQuest->FUN_140d738d0() || pQuest->FUN_140d738c0())
        buttons.PushString("gotoDispatch");
    if (pQuest->HasMultiUserRoom(nMapId)) {
        MS2Ptr<CQuestData> spData = pQuest->GetData();
        if (!spData)
            return;
        DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(spData->m_30c.m_roomId);
        if (!spRoom)
            return;
        buttons.PushString(((class CPartyManager*)(void*)(((void*)TSingleton<CPartyManager>::GetInstance())))->IsMatchSearching(Unk_ClubBuffTypeOf(spRoom->m_groupType)) ? "partyFindCancel" : "partyFind");
    }
    obj.FUN_1409eb1d0("gotoButton", buttons);
}
MS2_REPLACE_METHOD(0x141aaca80, UIQuestGuideDialog, SetQuestGotoButtons, 745, 0xC28CB79F);

// @0x141aacd70
bool UIQuestGuideDialog::CanAdd()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (!pDialog)
        return false;
    return pDialog->Invoke("canAdd").GetBool();
}
MS2_REPLACE_METHOD(0x141aacd70, UIQuestGuideDialog, CanAdd, 164, 0xF38DCC4F);

// @0x141aace20
bool UIQuestGuideDialog::FUN_141aace20(int nQuestId)
{
    if (!FUN_14074b790(nQuestId))
        return false;
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return false;
    unsigned nMapId = WorldService::GetInstance()->GetFieldId();
    if (Unk_ArrayFind<unsigned>(spData->m_fields, nMapId) == -1)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x141aace20, UIQuestGuideDialog, FUN_141aace20, 194, 0xEB892225);

// @0x141aacef0
void UIQuestGuideDialog::QueueQuestRemoval(int nQuestId)
{
    m_removeQueue.Add(nQuestId);
}
MS2_REPLACE_METHOD(0x141aacef0, UIQuestGuideDialog, QueueQuestRemoval, 41, 0x196C403A);

// @0x141aacf20
void UIQuestGuideDialog::FUN_141aacf20()
{
    m_bRebuild = 1;
}
MS2_REPLACE_METHOD(0x141aacf20, UIQuestGuideDialog, FUN_141aacf20, 21, 0x0860DB21);

// @0x141aacf40
CStringW UIQuestGuideDialog::GetQuestChapterName(int nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return L"";
    CStringW strKind = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x50, nQuestId);
    if (strKind.GetLength() == 0) {
        switch (FUN_14074b050(spData.operator->())) {
        case 0: strKind = GetStringCommon(0x5dd); break;
        case 1: strKind = GetStringCommon(0x5de); break;
        case 2: strKind = GetStringCommon(0x5df); break;
        case 6: strKind = GetStringCommonByKey(L"s_quest_guild_quest"); break;
        case 8: strKind = GetStringCommonByKey(L"s_quest_field_quest"); break;
        case 9: strKind = GetStringCommonByKey(L"s_quest_alliance_quest");
        }
    }
    CStringW strTitle = GetChapterName(spData->m_28);
    return StringFormat<CStringW, CStringW>(L"[{0}] {1}", strKind, strTitle);
}
MS2_REPLACE_METHOD(0x141aacf40, UIQuestGuideDialog, GetQuestChapterName, 909, 0x310FE535);

// @0x141aad300
unsigned UIQuestGuideDialog::GetChapterQuestCount(int nChapter)
{
    ATL::CAtlArray<unsigned> quests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByChapter(nChapter, quests);
    return (unsigned)quests.GetCount();
}
MS2_REPLACE_METHOD(0x141aad300, UIQuestGuideDialog, GetChapterQuestCount, 88, 0x5AE2D51B);

// @0x141aaf410
// The chapter sort: by start time.
static bool CompareQuestStartTime(MS2Ptr<CQuest> a, MS2Ptr<CQuest> b)
{
    return a->GetStartTime() <= b->GetStartTime();
}

// @0x141aad360
int UIQuestGuideDialog::GetQuestIndexInChapter(int nChapter, int nQuestId)
{
    int nIndex = 0;
    std::vector<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->GetQuestsFilteredVec(quests, 4, 0xb, nChapter);
    std::sort(quests.begin(), quests.end(), CompareQuestStartTime);
    for (std::vector<MS2Ptr<CQuest>>::iterator it = quests.begin(); it != quests.end(); ++it) {
        ++nIndex;
        MS2Ptr<CQuest> spQuest(*it);
        if (spQuest->GetQuestId() == nQuestId)
            return nIndex;
    }
    return -1;
}
MS2_REPLACE_METHOD(0x141aad360, UIQuestGuideDialog, GetQuestIndexInChapter, 360, 0x580E58D0);

// @0x141aad4d0
CString UIQuestGuideDialog::FUN_141aad4d0(int nChapter, int nQuestId)
{
    unsigned nCount = GetChapterQuestCount(nChapter);
    int nIndex = GetQuestIndexInChapter(nChapter, nQuestId);
    return StringFormat("{0}/{1}", nIndex, nCount);
}
MS2_REPLACE_METHOD(0x141aad4d0, UIQuestGuideDialog, FUN_141aad4d0, 121, 0xE571E032);

// @0x141aad550
CString UIQuestGuideDialog::GetQuestIcon(CQuest* pQuest)
{
    if (pQuest->IsComplete())
        return SelectStringByQuestId(pQuest->GetQuestId(), "epic", "satisfied", "repeat", "event");
    return "progress";
}
MS2_REPLACE_METHOD(0x141aad550, UIQuestGuideDialog, GetQuestIcon, 331, 0x02400718);

// @0x141aad6b0
// Fills obj with the quest guide fields of one quest.
int UIQuestGuideDialog::FUN_141aad6b0(CQuest* pQuest, ASObj& obj)
{
    // The quest id is read again at each use.
    obj.SetMemberUInt("id", pQuest->GetQuestId());
    obj.FUN_141aafcd0("type", pQuest->GetQuestType());
#ifndef MS2_GMS2
    obj.SetIntMember("repeat", FUN_1407640c0(pQuest->GetData().operator->()) != 0);
#else   // MS2_GMS2
    obj.SetIntMember("repeat", IsRepeatQuest(pQuest->GetData().operator->()));
#endif  // !MS2_GMS2
    obj.SetIntMember("satisfied", pQuest->IsComplete());
    obj.SetIntMember("progress", 1);
    obj.SetStringMember("icon", GetQuestIcon(pQuest));
    obj.SetWStringMember("title", GetQuestNameWithLevel(pQuest->GetQuestId(), CStringW(L"s_quest_name_with_level")));
    obj.SetWStringMember("chapterName", GetQuestChapterName(pQuest->GetQuestId()));
    obj.SetStringMember("questIndex", FUN_141aad4d0(pQuest->GetData()->m_28, pQuest->GetQuestId()));
    obj.FUN_1409c1180("acceptedDate", pQuest->GetStartTime());
    obj.SetBoolMember("forceRegistGuide", FUN_141aace20(pQuest->GetQuestId()));
    int nAlliance = pQuest->GetData()->m_4c;
    if (nAlliance)
        obj.SetStringMember("alliance", GetAllianceSymbol(nAlliance));
    SetQuestGotoButtons(obj, pQuest);
    SetQuestConditions(obj, pQuest);
    SetQuestPeriod(obj, pQuest);
    SetQuestNavigationState(obj, pQuest);
    return 1;
}
MS2_REPLACE_METHOD(0x141aad6b0, UIQuestGuideDialog, FUN_141aad6b0, 1287, 0xB67F5AA8);

// @0x141aadbc0
void UIQuestGuideDialog::UpdateDungeonMission()
{
    ASObj obj(2);
    if (FillDungeonMissionEntity(obj))
        m_30->Invoke("updateMission", obj);
}
MS2_REPLACE_METHOD(0x141aadbc0, UIQuestGuideDialog, UpdateDungeonMission, 136, 0xC6517290);

// @0x141aadc50
void UIQuestGuideDialog::ApplyAlignment()
{
    if (m_alignment.get()) {
        int nWidth = 0, nHeight = 0;
        GetDialogSize(&nWidth, &nHeight);
        m_alignment->FUN_141901c10(m_30, nWidth, nHeight);
    }
}
MS2_REPLACE_METHOD(0x141aadc50, UIQuestGuideDialog, ApplyAlignment, 173, 0xDF1191E2);

// @0x141aadd10
void UIQuestGuideDialog::GetDialogSize(int* pnWidth, int* pnHeight)
{
    if (m_30 == NULL)
        return;
    if (ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30)) {
        *pnWidth = pDialog->GetWidthCeil();
        *pnHeight = pDialog->GetHeightCeil();
    }
}
MS2_REPLACE_METHOD(0x141aadd10, UIQuestGuideDialog, GetDialogSize, 148, 0xF2281377);

// @0x141aaddb0
bool UIQuestGuideDialog::FUN_141aaddb0(ASObj& obj)
{
    if (!m_30)
        return false;
    unsigned nMapId = WorldService::GetInstance()->GetFieldId();
    unsigned nParent = 0;
    if (TSingleton<CFieldMetaTable>::GetInstance()->GetParentField(nMapId, &nParent))
        nMapId = nParent;
    ATL::CAtlArray<unsigned> quests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByMap(nMapId, quests);
    if (!quests.GetCount())
        return false;
    ASArray conditions(2);
    for (size_t i = 0; i < quests.GetCount(); ++i) {
        int nQuestId = quests[i];
        MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
        MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
        for (size_t j = 0; j < spData->m_conditions.GetCount(); ++j) {
            MS2Ptr<CConditionCommonData> spCond(spData->m_conditions[j]);
            int bSatisfied = 0;
            if (spQuest.get())
                bSatisfied = (spQuest->IsRewarded() || spQuest->GetProgress((int)j) >= spCond->m_nGoal) ? 1 : 0;
            ASObj entry(2);
            entry.SetWStringMember("text", GetQuestConditionText(nQuestId, (int)j));
            entry.SetIntMember("satisfied", bSatisfied);
            conditions.PushObj(entry);
        }
    }
    obj.FUN_1409eb1d0("conditions", conditions);
    obj.SetIntMember("toggle", m_bMissionToggle);
    return true;
}
MS2_REPLACE_METHOD(0x141aaddb0, UIQuestGuideDialog, FUN_141aaddb0, 910, 0x711502DA);

// @0x141aae150
bool UIQuestGuideDialog::FillDungeonMissionEntity(ASObj& obj)
{
    if (!m_30)
        return false;
    MS2Ptr<RoomStageDungeonCli> spMission = GetMyCharacter()->GetStage();
    if (spMission == 0)
        return false;
    MS2Ptr<DungeonRoom> spRoom = spMission->GetRoom();
    if (spRoom == 0)
        return false;
    std::vector<MS2Ptr<DungeonMissionCli> > entries;
    spMission->GetMissions(entries);
    if (entries.empty())
        return false;
    CStringW strGoal = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x45, spRoom->GetDungeonRoomID());
    if (!strGoal.IsEmpty())
        obj.SetWStringMember("dungeonGoal", strGoal);
    ASArray conditions(2);
    for (size_t i = 0; i < entries.size(); ++i) {
        MS2Ptr<DungeonMissionCli> spEntry(entries[i]);
        ASObj entry(2);
        entry.SetWStringMember("text", FUN_141aae4f0(spEntry));
        entry.SetBoolMember("satisfied", false);
        conditions.PushObj(entry);
    }
    obj.FUN_1409eb1d0("conditions", conditions);
    obj.SetIntMember("toggle", m_bMissionToggle);
    return true;
}
MS2_REPLACE_METHOD(0x141aae150, UIQuestGuideDialog, FillDungeonMissionEntity, 913, 0x45911C36);

// @0x141aae4f0
CStringW UIQuestGuideDialog::FUN_141aae4f0(MS2Ptr<DungeonMissionCli> spEntry)
{
    if (spEntry == 0)
        return L"";
    return spEntry->vfunc_4();
}
MS2_REPLACE_METHOD(0x141aae4f0, UIQuestGuideDialog, FUN_141aae4f0, 168, 0x5608B369);

// @0x141aae5a0
void UIQuestGuideDialog::RefreshRecommendedQuest()
{
    if (!m_30)
        return;
    int nQuestId = FUN_141aae6d0();
    if (nQuestId) {
        ASObj obj(2);
        if (!FUN_141aae8d0(nQuestId, obj))
            return;
        m_30->Invoke("addEntity", obj);
        m_nRecommendQuest = nQuestId;
    }
    else if (m_nRecommendQuest) {
        RemoveQuestEntity(m_nRecommendQuest);
        m_nRecommendQuest = 0;
    }
}
MS2_REPLACE_METHOD(0x141aae5a0, UIQuestGuideDialog, RefreshRecommendedQuest, 293, 0xF16BBB76);


#ifdef MS2_GMS2
class PC : public PCBase { public: int GetJobGroupId(); };
static __forceinline int FindJobIndex(const ATL::CAtlArray<int>& jobs, int nJob)
{
    for (int i = 0; i < (int)jobs.GetCount(); ++i) {
        if (jobs[i] == nJob)
            return i;
    }
    return -1;
}
#endif  // MS2_GMS2
// @0x141aae6d0
int UIQuestGuideDialog::FUN_141aae6d0()
{
    if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0xd0))
        return 0;
    PCBase* pActor = ((class PCBase*)(WorldService::GetInstance())->GetLocalPlayer());
    if (!pActor)
        return 0;
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->GetQuestsFiltered(quests, 1, 0, -1);
    if (quests.GetCount())
        return 0;
    ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->GetQuestsFiltered(quests, 2, 0, -1);
    if (!quests.GetCount())
        return 0;
    int nBest = 0;
    __int64 nBestTime = 0;
    __int64 nLimit = GetServerTime() + 0x14;
    for (size_t i = 0; i < quests.GetCount(); ++i) {
        __int64 nTime = FUN_141aa4980(quests[i].operator->());
        if (nTime > nLimit)
            continue;
        if (nTime > nBestTime) {
            nBestTime = nTime;
            nBest = quests[i]->GetQuestId();
        }
    }
#ifndef MS2_GMS2
    return ((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->GetNextQuestId(nBest, 1);
#else   // MS2_GMS2
    // The follow-up quest search stands in the caller here.
    MS2Ptr<CQuestData> spData = GetQuestData(nBest);
    if (!spData)
        return 0;
    ATL::CAtlArray<unsigned> next;
    for (size_t i = 0; i < spData->m_require.m_followingQuests.GetCount(); ++i) {
        unsigned nNext = spData->m_require.m_followingQuests[i];
        MS2Ptr<CQuestData> spNext = GetQuestData(nNext);
        if (!spNext)
            continue;
        if (spNext->m_type != 0)
            continue;
        if (spNext->m_30 != 0)
            continue;
        if (spNext->m_require.m_job.GetCount() != 0) {
            int nJob = reinterpret_cast<PC*>(pActor)->GetJobGroupId();
            if (FindJobIndex(spNext->m_require.m_job, nJob) == -1)
                continue;
        }
        next.Add(nNext);
    }
    for (size_t i = 0; i < next.GetCount(); ++i) {
        if (((class CQuestManager*)FUN_140764020())->vfunc_1(next[i], 0))
            return next[i];
    }
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141aae6d0, UIQuestGuideDialog, FUN_141aae6d0, 499, 0x25DB618B);

// @0x141aae8d0
int UIQuestGuideDialog::FUN_141aae8d0(int nQuestId, ASObj& obj)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return 0;
    PCBase* pActor = ((class PCBase*)(WorldService::GetInstance())->GetLocalPlayer());
    if (!pActor)
        return 0;
    obj.SetMemberUInt("id", nQuestId);
    obj.FUN_141aafcd0("type", 0);
#ifndef MS2_GMS2
    obj.SetIntMember("repeat", FUN_1407640c0(spData.operator->()) != 0);
#else   // MS2_GMS2
    obj.SetIntMember("repeat", spData->m_20 != 0);
#endif  // !MS2_GMS2
    obj.SetIntMember("satisfied", 0);
    obj.SetIntMember("progress", 0);
    obj.FUN_1409c0dc0("icon", ((class CQuestManager*)FUN_140764020())->vfunc_1(nQuestId, 0) ? "able" : "init");
    obj.SetWStringMember("title", GetQuestNameWithLevel(nQuestId, CStringW(L"s_quest_name_with_level")));
    obj.SetWStringMember("chapterName", GetQuestChapterName(nQuestId));
    obj.SetIntMember("acceptedDate", 0);
    int nAlliance = spData->m_4c;
    if (nAlliance)
        obj.SetStringMember("alliance", GetAllianceSymbol(nAlliance));
    ASArray conditions(2);
    ASObj entry(2);
    entry.SetWStringMember("text", FUN_141aaedd0(nQuestId));
    entry.SetIntMember("satisfied", 0);
    conditions.PushObj(entry);
    if ((int)(unsigned short)pActor->vfunc_78() < (int)(unsigned short)spData->m_require.m_level) {
        ASObj level(2);
        level.SetWStringMember("text", FUN_14028dfa0(CStringW(L"s_quest_condition_lack_level"), spData->m_require.m_level));
        level.SetIntMember("satisfied", 0);
        conditions.PushObj(level);
    }
    obj.FUN_1409eb1d0("conditions", conditions);
    return 1;
}
MS2_REPLACE_METHOD(0x141aae8d0, UIQuestGuideDialog, FUN_141aae8d0, 1263, 0x5587EE01);

// @0x141aaedd0
CStringW UIQuestGuideDialog::FUN_141aaedd0(int nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return L"";
    ATL::CAtlArray<unsigned> fields;
    TSingleton<CFieldMetaTable>::GetInstance()->GetNpcFields(spData->m_2e8, fields);
    int nField = 0;
    if (fields.GetCount() == 1)
        nField = fields[0];
    else if (fields.GetCount() > 1)
        nField = GetQuestNavigationMap()->NearestMap(fields);
    CStringW str;
    if (!nField)
        str = FUN_14028dfa0<unsigned>(CStringW(L"s_quest_desc_beginable_invalid_field"), reinterpret_cast<const unsigned&>(spData->m_2e8));
    else if (nField == WorldService::GetInstance()->GetFieldId())
        str = FUN_14028dfa0<unsigned>(CStringW(L"s_quest_desc_beginable_current_field"), reinterpret_cast<const unsigned&>(spData->m_2e8));
    else
        str = FUN_14028dfa0<unsigned, unsigned>(CStringW(L"s_quest_desc_beginable"), reinterpret_cast<const unsigned&>(nField), reinterpret_cast<const unsigned&>(spData->m_2e8));
    TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectWords(str);
    return str;
}
MS2_REPLACE_METHOD(0x141aaedd0, UIQuestGuideDialog, FUN_141aaedd0, 883, 0xB5583F38);

// @0x141aaf150
void UIQuestGuideDialog::GetNavigation(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == NULL)
        return;
    if (params.ArgCount < 1)
        return;
    ASData data;
    if (!data.SetArgsIfAny(params.pArgs, params.ArgCount))
        return;
    PCBase* pActor = ((class PCBase*)(WorldService::GetInstance())->GetLocalPlayer());
    if (pActor == NULL)
        return;
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spMap = WorldService::GetInstance()->GetFieldData();
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spMap = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), 0);
#endif  // !MS2_GMS2
    if (spMap.IsNull())
        return;
    QuestNavigation::TraceResult result;
    result.m_18 = data.PopUInt();
    ASObj obj(2);
    if (GetQuestNavigator()->TraceQuestTarget(&result) != 1) {
        obj.SetIntMember("tracing", 1);
        obj.SetMemberFloat("rotation", result.m_2c.z + spMap->m_fCameraHAngle);
        obj.SetWStringMember("distance", result.m_38);
    }
    else {
        obj.SetIntMember("tracing", 0);
        obj.SetMemberFloat("rotation", 0);
        obj.SetWStringMember("distance", GetStringCommonByKey(L"s_quest_navigation_none"));
    }
    *params.pRetVal = obj.GetValue();
}
MS2_REPLACE_METHOD(0x141aaf150, UIQuestGuideDialog, GetNavigation, 688, 0x5A6ACE16);

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// COMDATs

CStringA Unk_SocketFormat(const char* format, const fmt::ArgList& args);
// @0x141aaf900
template<> CStringA StringFormat<int, unsigned int>(const char* format, const int& v0, const unsigned int& v1)
{
    const fmt::internal::ArgArray<2>::Type array = {fmt::internal::MakeValue<fmt::BasicFormatter<char>>(v0),
                                                  fmt::internal::MakeValue<fmt::BasicFormatter<char>>(v1)};
    return Unk_SocketFormat(format, fmt::ArgList(fmt::internal::make_type(v0, v1), array));
}

// @0x141aafc10
Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const AScript& a1, const char* a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce40(&args[0], a1);
    SetString(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141aafcd0
void ASObj::FUN_141aafcd0(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}

// @0x141ab1fc0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc1a40-0x142cc1af0 .text$yd
