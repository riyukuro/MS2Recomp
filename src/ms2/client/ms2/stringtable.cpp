// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The story quest kinds' overrides and CStringTable (the
// string.xml tables, the lookups every UI uses), plus the ATL glue of its caches.
// MS2-UNIT: client\ms2\stringtable.cpp
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ??_7CStringTable@@6B?$TSingleton@VCStringTable@@@@@ 0x142f80490
// MS2-PIN: ??_7CStringTable@@6B?$CValidData@VCStringTable@@@@@ 0x142f804a0
// MS2-PIN: ??_7CGFxLanguage@@6B?$TSingleton@VCGFxLanguage@@@@@ 0x142f804c0
// MS2-RANGE: 0x14180f030-0x14181cf50 .text$mn
// MS2-RANGE: 0x14010cf80-0x14010d120 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x1418106b0 ; unique
// MS2-PIN: ??_GCEpicQuest@@UEAAPEAXI@Z 0x1418107b0 ; prop
// MS2-PIN: ??_GCEventQuest@@UEAAPEAXI@Z 0x1418107f0 ; prop
// MS2-PIN: ??_GCFieldQuest@@UEAAPEAXI@Z 0x141810830 ; prop
// MS2-PIN: ??_GCGuildQuest@@UEAAPEAXI@Z 0x141810870 ; prop
// MS2-PIN: ??_GCStoryQuest@@UEAAPEAXI@Z 0x1418108b0 ; prop
// MS2-PIN: ??_GCWorldQuest@@UEAAPEAXI@Z 0x1418108f0 ; prop
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141810990 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1418109f0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141810a70 ; unique
// MS2-PIN: memmove_s 0x141810ad0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCDesc@CStringTable@@@@QEAA@$$QEAV0@@Z 0x141816440 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCLevelDesc@CStringTable@@@@QEAA@PEAVCLevelDesc@CStringTable@@@Z 0x141816500 ; prop
// MS2-PIN: ??0CDesc@CStringTable@@QEAA@XZ 0x141816660 ; prop
// MS2-PIN: ??0CLevelDesc@CStringTable@@QEAA@XZ 0x1418166b0 ; prop
// MS2-PIN: ??0CPair@?$CAtlMap@HV?$MS2Ptr@VCStringCache@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCStringCache@CStringTable@@@@@3@@ATL@@IEAA@H@Z 0x1418168e0 ; unique
// MS2-PIN: ??1CNode@?$CRBTree@GV?$MS2Ptr@VCDesc@CStringTable@@@@V?$CElementTraits@G@ATL@@V?$CElementTraits@V?$MS2Ptr@VCDesc@CStringTable@@@@@3@@ATL@@QEAA@XZ 0x141816e50 ; prop
// MS2-PIN: ??1CNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VDescValue@CDesc@CStringTable@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VDescValue@CDesc@CStringTable@@@@@2@@ATL@@QEAA@XZ 0x141816e70 ; prop
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCLevelDesc@CStringTable@@@@QEAAAEAV1@PEAVCLevelDesc@CStringTable@@@Z 0x1418170b0 ; prop
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCStringCache@CStringTable@@@@QEAAAEAV1@PEAVCStringCache@CStringTable@@@Z 0x141817160 ; prop
// MS2-PIN: ??C?$MS2Ptr@VCLevelDesc@CStringTable@@@@QEBAPEAVCLevelDesc@CStringTable@@XZ 0x141817270 ; unique
// MS2-PIN: ??_ECGFxLanguage@@W7EAAPEAXI@Z 0x141817290 ; unique
// MS2-PIN: ??_ECStringTable@@W7EAAPEAXI@Z 0x14181729c ; prop
// MS2-PIN: ??_GCNode@?$CRBTree@GV?$MS2Ptr@VCDesc@CStringTable@@@@V?$CElementTraits@G@ATL@@V?$CElementTraits@V?$MS2Ptr@VCDesc@CStringTable@@@@@3@@ATL@@QEAAPEAXI@Z 0x1418174f0 ; unique
// MS2-PIN: ??_GCNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VDescValue@CDesc@CStringTable@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VDescValue@CDesc@CStringTable@@@@@2@@ATL@@QEAAPEAXI@Z 0x141817530 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCDesc@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCDesc@CStringTable@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141818610 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCLevelDesc@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCLevelDesc@CStringTable@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141818700 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCStringCache@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCStringCache@CStringTable@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1418187f0 ; unique
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$MS2Ptr@VCStringCache@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCStringCache@CStringTable@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x1418188e0 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlMap@HV?$MS2Ptr@VCStringCache@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCStringCache@CStringTable@@@@@3@@ATL@@QEBA_NXZ 0x1418191c0 ; prop
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$MS2Ptr@VCDesc@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCDesc@CStringTable@@@@@3@@ATL@@QEBA_NHAEAV?$MS2Ptr@VCDesc@CStringTable@@@@@Z 0x141819600 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$MS2Ptr@VCLevelDesc@CStringTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCLevelDesc@CStringTable@@@@@3@@ATL@@QEBA_NHAEAV?$MS2Ptr@VCLevelDesc@CStringTable@@@@@Z 0x141819670 ; prop
// MS2-PIN: ?RemoveAll@?$CRBTree@GV?$MS2Ptr@VCDesc@CStringTable@@@@V?$CElementTraits@G@ATL@@V?$CElementTraits@V?$MS2Ptr@VCDesc@CStringTable@@@@@3@@ATL@@QEAAXXZ 0x14181b7f0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\stringtable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cgfxlanguage.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include <typeinfo>
#include <vector>
#include <assert.h>
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/placeholder/questkinds.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/chapterbooktable.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/scriptptr.h"
#include "ms2/client/ms2/uimassiveevent.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/uialliancequestdialog.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/commonfiles/additionalactionadditional.h"   // C3: AdditionalLevelData
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/ms2format.h"   // C3: StringFormat<CStringW> (0x1401e8510)
#include "ms2/placeholder/uitalkmanager.h"   // C3: UITalkManager::FUN_141b213f0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)

static UICommon::CMyPCKeyInputController s_keyController;

// ---- the quest kinds ----------------------------------------------------------------------------------------------

// Services of the exe, bound by their FUN_<va> names.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};
int FUN_14074b030(CQuestData*);
int FUN_14074b840(int);
int FUN_14074b950(int);
int FUN_1418fd280();
CStringW GetQuestName(int);
CStringW GetChapterName(int);
void ShowSystemNotice(const CStringW&, int, int);
CStringW GetStringCommonByKey(const CStringW& str);
void* FUN_140764020();   // C3: was FUN_140764020
UIRewardNotify* FindRewardNotify(int);
UIFameContentsNotify* FindFameContentsNotify(int);
MS2Ptr<CMsgBoxData> CreateMessageBox(int, CStringW, void*, CStringW);
void FUN_140d73c60(MS2Ptr<CMsgBoxData>);

class CTalkScript;
Unk_ScriptPtr<CTalkScript> FindQuestTalk(int questId, int n);

class UIMassiveEvent* FindMassiveEvent(int);   // C3: was FindMassiveEvent

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMassiveEvent*, FindMassiveEvent, UIMassiveEvent, int)
#endif  // MS2_GMS2

// The UI manager and the dialog getter (GetDialog<T> instantiations of this unit).

class UIChapterBook : public UIDialog
{
public:
    void FUN_140e0a850(int nChapter);
    void FUN_140e0a890(int nChapter);
};

// @0x141810510
UIAllianceQuestDialog* GetAllianceQuestDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIAllianceQuestDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x1418105b0
UIChapterBook* GetChapterBook(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIChapterBook*>((UIObject*)p);
    }
    return 0;
}

// @0x14180f030
CStoryQuest::CStoryQuest()
{
    m_78 = 1;
    m_7c = 0;
}

// @0x14180f090
CStoryQuest::~CStoryQuest()
{
}

// @0x14180f0d0
void CStoryQuest::DecodeStart(CInPacket& packet)
{
    if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(100))
    {
        int nChapter = TSingleton<CChapterBookTable>::GetInstance()->FindIdByPrologue(GetQuestId());
        if (nChapter != 0)
        {
            UIRewardNotify* pNotify = FindRewardNotify(0x4e5d);
            if (pNotify)
                pNotify->BlockToasts();
            UIChapterBook* pBook = GetChapterBook(0x4f37);
            if (pBook)
                pBook->FUN_140e0a850(nChapter);
        }
    }
    if (FUN_14074b840(GetQuestId()) != 0)
    {
        if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x6200031)
        {
            CStringW strMsg = FUN_14028dfa0<CStringW>(CStringW(L"s_quest_redirect_accept"), GetQuestName(GetQuestId()));
            ShowSystemNotice(strMsg, 3, 0);
        }
    }
    if (m_data->m_2f0.m_0 == 3)
        m_7c = 3;
    CQuest::DecodeStart(packet);
}

// @0x14180f290
void CStoryQuest::DecodeProgress(CInPacket& packet)
{
    CQuest::DecodeProgress(packet);
}

// @0x14180f2c0
void CStoryQuest::Complete(CInPacket& packet)
{
    if (m_data->m_2d0.m_id != -1)
    {
        UIMassiveEvent* pDlg = FindMassiveEvent(0x4e4c);
        if (pDlg)
        {
            CStringW strText = FUN_14028dfa0<CStringW>(CStringW(L"s_quest_complete_ui_effect"), GetChapterName(m_data->m_28));
            pDlg->FUN_1419f6a70(m_data->m_2d0.m_id, strText, 3000);
        }
    }
    if (((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(100))
    {
        int nChapter = ((class CQuestManager*)FUN_140764020())->GetChapterBookIdByEpilogue(GetQuestId());
        if (nChapter != 0)
        {
            UIRewardNotify* pNotify = FindRewardNotify(0x4e5d);
            if (pNotify)
                pNotify->BlockToasts();
            UIChapterBook* pBook = GetChapterBook(0x4f37);
            if (pBook)
                pBook->FUN_140e0a890(nChapter);
        }
    }
    if (FUN_14074b950(GetQuestId()) != 0)
    {
        if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x6200031)
        {
            CStringW strMsg = FUN_14028dfa0<CStringW>(CStringW(L"s_quest_redirect_complete"), GetQuestName(GetQuestId()));
            ShowSystemNotice(strMsg, 3, 0);
        }
    }
    if (m_data->m_2f0.m_0 == 4)
        m_7c = 4;
    CQuest::Complete(packet);
}

// The dispatch confirmation the story quest raises when it is accepted from another channel.
// @0x14180f5c0
void CStoryQuest::FUN_140d73960()
{
#ifndef MS2_GMS2
    CQuest::FUN_140d73960();
#endif  // !MS2_GMS2
    if (m_7c != 0)
    {
        if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001d)
        {
            CStringW strWho = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x47, m_data->m_2f0.m_c);
            CStringW strText = StringFormat<CStringW>((const wchar_t*)strWho, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_data->m_2f0.m_4));
            TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strText);
            {
                MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x28, CStringW(strText), 0, CStringW(L""));
                if (spBox.get() != 0)
                {
                    spBox->Append<unsigned>(FUN_14074b030(m_data.operator->()));
                    spBox->Append<int>(m_7c);
                    spBox->SetTitle(WorldService::GetInstance()->GetMyPCName());
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(((class CQuestManager*)FUN_140764020()), &CQuestManager::SendQuestMode20));
                    spBox->SetButtonLabels(GetStringCommonByKey(L"s_quest_dispatch_yes"), GetStringCommonByKey(L"s_quest_dispatch_no"), L"");
                    FUN_140d73c60(spBox);
                }
            }
            m_7c = 0;
        }
    }
}

// @0x14180fa50
void CStoryQuest::FUN_140d73950()
{
    m_78 = 1;
}

// @0x14180fa70
int CStoryQuest::FUN_140d73970()
{
    if (m_78 == 0)
        return 0;
    if (FUN_140d738c0() == 0)
        return 0;
    Unk_ScriptPtr<CTalkScript> script = FindQuestTalk(GetQuestId(), 300);
    if (script.IsNull())
        return 0;
    m_78 = 0;
    TSingleton<UITalkManager>::GetInstance()->BeginTalkWithoutNpc(reinterpret_cast<MS2Ptr<CTalkScript>&>(script), m_data->m_2ec, 4, 0);
    return 1;
}

// @0x14180fbb0
void CStoryQuest::FUN_140d738e0()
{
    m_78 = 1;
    FUN_140d73970();
}

// @0x14180fbe0
int CStoryQuest::FUN_140d738c0()
{
    if (FUN_14180fc80() == 0)
        return 0;
    if (m_data->m_32c.m_0 != 1)
        return 0;
    return 1;
}

// @0x14180fc30
int CStoryQuest::FUN_140d738d0()
{
    if (FUN_14180fc80() == 0)
        return 0;
    if (m_data->m_32c.m_0 != 2)
        return 0;
    return 1;
}

// @0x14180fc80
int CStoryQuest::FUN_14180fc80()
{
    if (((MS2Ptr<CQuestData>*)&static_cast<class MS2Ptr<class CQuestData> const&>(m_data))->IsNull())
        return 0;
    if (m_data->m_32c.m_0 == 0)
        return 0;
    if (GetState() != 1)
        return 0;
    if (IsComplete() == 0)
        return 0;
    int nMap = m_data->m_32c.m_4;
    if (nMap != 0)
    {
        if (WorldService::GetInstance()->GetFieldId() != nMap)
            return 0;
        if (nMap == 62000000 && FUN_1418fd280() == 0)
            return 0;
    }
    if (m_data->m_32c.m_8 != 0)
    {
        if (((class CQuestManager*)FUN_140764020())->FUN_1416d0760() == 0)
            return 0;
    }
    return 1;
}

// @0x14180fda0
CEpicQuest::CEpicQuest() {}
// @0x14180fdf0
CEpicQuest::~CEpicQuest() {}
// @0x14180fe30
CWorldQuest::CWorldQuest() {}
// @0x14180fe80
CWorldQuest::~CWorldQuest() {}
// @0x14180fec0
CEventQuest::CEventQuest() {}
// @0x14180ff10
CEventQuest::~CEventQuest() {}
// @0x14180ff50
CGuildQuest::CGuildQuest() {}
// @0x14180ffa0
CGuildQuest::~CGuildQuest() {}
// @0x14180ffe0
CFieldQuest::CFieldQuest() {}
// @0x141810030
CFieldQuest::~CFieldQuest() {}

// @0x141810070
int CFieldQuest::GetTrackingState()
{
    return FUN_140744b90(WorldService::GetInstance()->GetFieldId());
}

// @0x1418100c0
unsigned char /*GMS2 int*/ CFieldQuest::GetFlag()
{
    if (!CQuest::GetFlag())
        return 0;
    if (IsActive() == 0)
        return 0;
    if (IsComplete() != 0)
        return 0;
    return 1;
}

// @0x141810140
void CFieldQuest::Complete(CInPacket& packet)
{
    CStoryQuest::Complete(packet);
    UIFameContentsNotify* pNotify = FindFameContentsNotify(0x4f5a);
    if (pNotify)
        pNotify->QueueEndingBanner(GetQuestId());
}

// @0x1418101a0
int CFieldQuest::FUN_140d738d0()
{
    if (IsActive() == 0)
        return 0;
    if (IsComplete() == 0)
        return 0;
    return 1;
}

// @0x141810210
void CAllianceQuest::DecodeStart(CInPacket& packet)
{
    CStoryQuest::DecodeStart(packet);
    UIFameContentsNotify* pNotify = FindFameContentsNotify(0x4f5a);
    if (pNotify)
        pNotify->QueueOpeningBanner(GetQuestId());
    UIAllianceQuestDialog* pDlg = GetAllianceQuestDialog(0x4f50);
    if (pDlg)
    {
        if (pDlg->IsAcceptableQuest(GetQuestId()) != 0 && m_7c == 3)
            m_7c = 0;
    }
}

// @0x1418102b0
void CAllianceQuest::Complete(CInPacket& packet)
{
    CStoryQuest::Complete(packet);
    UIFameContentsNotify* pNotify = FindFameContentsNotify(0x4f5a);
    if (pNotify)
        pNotify->QueueEndingBanner(GetQuestId());
    UIAllianceQuestDialog* pDlg = GetAllianceQuestDialog(0x4f50);
    if (pDlg)
    {
        if (pDlg->IsCompletableQuest(GetQuestId()) != 0 && m_7c == 4)
            m_7c = 0;
    }
}

// @0x141810350
unsigned char /*GMS2 int*/ CAllianceQuest::GetFlag()
{
    if (!CQuest::GetFlag())
        return 0;
    if (IsActive() == 0)
        return 0;
    if (IsComplete() != 0)
        return 0;
    return 1;
}

// @0x141810970
int CStoryQuest::GetQuestType() { return 0xb; }
// @0x141810930
int CEpicQuest::GetQuestType() { return 0; }
// @0x141810980
int CWorldQuest::GetQuestType() { return 1; }
// @0x141810940
int CEventQuest::GetQuestType() { return 2; }
// @0x141810960
int CGuildQuest::GetQuestType() { return 6; }
// @0x141810950
int CFieldQuest::GetQuestType() { return 8; }

// ---- CStringTable ---------------------------------------------------------------------------------------------------

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CStringTable::s_bInit;
#endif
#ifndef MS2_GMS2
extern int g_nDebugUI;                                           // debug switch: append the ids to the texts
#else   // MS2_GMS2
static const int g_nDebugUI = 0;   // the debug displays are compiled out
#endif  // !MS2_GMS2

// The xml helpers every table unit uses.
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);
CString FUN_14071ae20(const CString& strFile);                      // path of a Table file
CString ToCString(const char* psz, int n);
unsigned FUN_14021c7c0(const CString& str);                         // the id of a string key

#ifdef MS2_GMS2
void InitNpcRaces();
#include "ms2/placeholder/npcrace_gms2.h"
extern ATL::CAtlMap<CString, ENpcRace, ATL::CStringElementTraits<CString> > g_mapNpcRace;   // npcdata.cpp: race -> number
template <class T> void Unk_FileLog(class CLogString*, int, int, const wchar_t*, const T&);   // the called form of the log below
#endif  // MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int FUN_140873420(TiXmlElement*, const char*, CStringW&);
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
class Unk_XmlElement;
void FUN_14028fd90(Unk_XmlElement*, const char*, const char*, const char*, std::vector<Unk_XmlElement*>&);   // commonutil.cpp
unsigned char FUN_1401d1320(CCacheData*);
void FUN_14025a680(CStringW& str, ATL::CAtlArray<CStringW>& rOut, const wchar_t* pszSep);
CStringW GetStringCommon(int nId);                                    // the text of a string id
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    void FUN_1422b09a0();
};

#ifndef MS2_GMS2
// @0x1418178d0
void CStringTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CStringTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x14181c6c0
void CStringTable::SetInit(bool b)
{
    s_bInit = b;
}

// @0x141810bf0
CStringTable::CStringTable()
    : m_caches(17, 0.75f, 0.25f, 2.25f, 10), m_itemDescs(17, 0.75f, 0.25f, 2.25f, 10),
#ifndef MS2_GMS2
      m_skillDescs(17, 0.75f, 0.25f, 2.25f, 10), m_levelDescs(17, 0.75f, 0.25f, 2.25f, 10),
      m_setItemNames(17, 0.75f, 0.25f, 2.25f, 10), m_ugcSetItemNames(17, 0.75f, 0.25f, 2.25f, 10)
#else   // MS2_GMS2
      m_skillDescs(17, 0.75f, 0.25f, 2.25f, 10), m_levelDescs(17, 0.75f, 0.25f, 2.25f, 10),
      m_setItemNames(17, 0.75f, 0.25f, 2.25f, 10), m_setOptions(17, 0.75f, 0.25f, 2.25f, 10),
      m_ugcSetItemNames(17, 0.75f, 0.25f, 2.25f, 10)
#endif  // !MS2_GMS2
{
}

// @0x141810e40
CStringTable::~CStringTable()
{
}

// @0x141815d50
CGFxLanguage::CGFxLanguage()
{
}

// @0x141815de0
bool CGFxLanguage::LoadKorFlash(TiXmlDocument* pDoc)
{
    CString strPath = FUN_14071ae20("korFlash.xml");
    CCacheData::SetPath(CString(strPath));
    return GetFileSystem()->LoadXmlFile(pDoc, strPath, 0, true, false) ? true : false;
}

// @0x141815db0
void FUN_141815db0(void* pThis)
{
    ((class GFxManager*)(void*)(((void*)GetGFxManager())))->FUN_1422b09a0();
}

// @0x1418176e0
#ifndef MS2_GMS2
void CStringTable::CStringCache::FUN_1418176e0(CString strFile)
#else   // MS2_GMS2
inline void CStringTable::CStringCache::FUN_1418176e0(CString strFile)
#endif  // !MS2_GMS2
{
    CString strPath = FUN_14071ae20(strFile);
    MS2Ptr<CCacheData> spFile(new CCacheData);
    if (!spFile->SetPath(CString(strPath)))
        return;
    m_files.AddTail(spFile);
}

// @0x141819280
int CStringTable::CStringCache::FUN_141819280()
{
    for (POSITION pos = m_files.GetHeadPosition(); pos; m_files.GetNext(pos))
    {
        MS2Ptr<CCacheData> spFile = m_files.GetAt(pos);
        if (spFile == 0)
            continue;
        if (FUN_1401d1320(spFile.operator->()))
            return 1;
    }
    return 0;
}

// The text of a tag; the first read of a text that carries a "$" marker runs it through the text filter.
// @0x141816a60
CStringTable::CDesc::DescValue::DescValue()
    : m_bPending(0)
{
}

// @0x141813a30
CStringW CStringTable::CDesc::FUN_141813a30(const CString& strTag)
{
    const ValueMap::CPair* pPair = m_values.Lookup(strTag);
    if (pPair != 0)
    {
        if (pPair->m_value->m_bPending != 0)
        {
            TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectWords(pPair->m_value->m_strText);
            pPair->m_value->m_bPending = pPair->m_value->m_strText.Find(L"$", 0) != -1;
        }
        return pPair->m_value->m_strText;
    }
    return CStringW(L"");
}

// @0x141813b80
void CStringTable::CDesc::FUN_141813b80(const CString& strTag, const CStringW& strText)
{
    ValuePtr spValue(new DescValue);
    spValue->m_strText = strText;
    spValue->m_bPending = strText.Find(L"$", 0) != -1;
    m_values.SetAt(strTag, spValue);
}

#define MS2_XML_FORMAT_ERROR L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]"


#ifdef MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, unsigned&);
// The jobs that have description files of their own.
enum EDescJob { DESCJOB_BEGINNER = 1 };
static const EDescJob s_aJobs[] = { (EDescJob)1, (EDescJob)10, (EDescJob)20, (EDescJob)30, (EDescJob)40, (EDescJob)50,
    (EDescJob)60, (EDescJob)70, (EDescJob)80, (EDescJob)90, (EDescJob)100, (EDescJob)110 };
template <typename Char>
void format(fmt::BasicFormatter<Char>& f, const Char*& format_str, const EDescJob& eJob)
{
    typedef fmt::internal::MakeValue<fmt::BasicFormatter<Char> > MakeValue;
    fmt::internal::Arg arg;
    static_cast<fmt::internal::Value&>(arg) = MakeValue((int)eJob);
    arg.type = static_cast<fmt::internal::Arg::Type>(MakeValue::type((int)eJob));
    format_str = f.format(format_str, arg);
}
#endif  // MS2_GMS2
// @0x141810f70
BOOL CStringTable::Load()
{
    CString strPath = GetXmlPath("Table", "string.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return FALSE;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, strPath);
        return FALSE;
    }
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        int nId = 0;
        CString strName;
        CString strParser;
        CString strParserValue;
        XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
        XmlGetAttr((class TiXmlElement*)(pKey), "name", strName);
        XmlGetAttr((class TiXmlElement*)(pKey), "parser", strParser);
        XmlGetAttr((class TiXmlElement*)(pKey), "parserValue", strParserValue);
        CachePtr spCache(0);
        if (!m_caches.Lookup(nId, spCache))
        {
            spCache.AssignRaw(new CStringCache);
            spCache->m_strParser = strParser;
            spCache->m_strParserValue = strParserValue;
            m_caches.SetAt(nId, spCache);
        }
        CString strFile = Unk_SocketFormat("{0}.xml", strName);
#ifndef MS2_GMS2
        spCache->FUN_1418176e0(strFile);
#else   // MS2_GMS2
        spCache->FUN_1418176e0(strFile);
        if (nId == 4)
        {
            for (unsigned i = 0; i < _countof(s_aJobs); i++)
            {
                strFile = Unk_SocketFormat("skillName_{0}.xml", s_aJobs[i]);
                spCache->FUN_1418176e0(strFile);
            }
        }
#endif  // !MS2_GMS2
        FUN_141813c80(CachePtr(spCache), CString(strParser), CString(strParserValue));
    }
    for (POSITION pos = m_caches.GetStartPosition(); pos; m_caches.GetNext(pos))
    {
        int nTable = m_caches.GetKeyAt(pos);
        CachePtr spCache = m_caches.GetValueAt(pos);
        for (POSITION posStr = spCache->m_strings.GetHeadPosition(); posStr; spCache->m_strings.GetNext(posStr))
        {
            DWORD nStringId = spCache->m_strings.GetKeyAt(posStr);
            CStringW strText(spCache->m_strings.GetValueAt(posStr));
            if (strText.Find(L"$", 0) != -1)
            {
                TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectWords(strText);
                spCache->m_strings.SetAt(nStringId, strText);
            }
        }
    }
    FUN_141814750(CString("korItemDescription.xml"), m_itemDescs, m_itemDescStamp);
    m_spAdditional.AssignRaw(new CStringCache);
#ifndef MS2_GMS2
    m_spAdditional->FUN_1418176e0(CString("stringAdditionalDescription.xml"));
    LoadLevelDescFiles(m_levelDescs, CachePtr(m_spAdditional));
    FUN_141814750(CString("stringSkillDescription.xml"), m_skillDescs, m_skillDescStamp);
    FUN_141814750(CString("SetItemName.xml"), m_setItemNames, m_setItemNameStamp);
#else   // MS2_GMS2
    m_spAdditional->FUN_1418176e0(CString("korAdditionalDescription.xml"));
    m_spAdditional->FUN_1418176e0(CString("korAdditionalDescription_Dev.xml"));
    for (unsigned i = 0; i < _countof(s_aJobs); i++)
    {
        strPath = Unk_SocketFormat("korAdditionalDescription_{0}.xml", s_aJobs[i]);
        m_spAdditional->FUN_1418176e0(strPath);
    }
    LoadLevelDescFiles(m_levelDescs, CachePtr(m_spAdditional));
    m_spSkill.AssignRaw(new CStringCache);
    m_spSkill->FUN_1418176e0(CString("korSkillDescription.xml"));
    for (unsigned i = 0; i < _countof(s_aJobs); i++)
    {
        strPath = Unk_SocketFormat("korSkillDescription_{0}.xml", s_aJobs[i]);
        m_spSkill->FUN_1418176e0(strPath);
    }
    LoadLevelDescFiles(m_skillDescs, CachePtr(m_spSkill));
    FUN_141814750(CString("SetItemName.xml"), m_setItemNames, m_setItemNameStamp);
    LoadSetOptionFile(CString("SetItemOption.xml"), m_setOptions, m_setOptionStamp);
#endif  // !MS2_GMS2
    FUN_141814750(CString("UGCMapSetItemName.xml"), m_ugcSetItemNames, m_ugcSetItemNameStamp);
    SetInit(true);
    return TRUE;
}

// @0x141811960
BOOL CStringTable::Reload()
{
    return Load();
}

// ---- the skill / item / player services the lookups reach -----------------------------------------------------------
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
class Unk_StPlayer : public PC { };
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

class UIClosetDialog : public UIDialog
{
public:
    static int FUN_141818950() { return 0x4f76; }           // the ui id
    CStringW TabName(const __int64& nId);
};

// @0x141815ed0
UIClosetDialog* GetClosetDialog()
{
    CUIService* pManager = TSingleton<CUIService>::GetInstance();
    if (pManager == 0)
        return 0;
    MS2Ptr<UIObject> p = pManager->FindObject((eUIClassID)UIClosetDialog::FUN_141818950());
    if (p.IsNull())
        return 0;
    return dynamic_cast<UIClosetDialog*>((UIObject*)p);
}

// @0x141811980
#ifndef MS2_GMS2
CStringW CStringTable::FUN_141811980(int nTable, int nId)
{
    CachePtr spCache(0);
    if (!m_caches.Lookup(nTable, spCache))
    {
        CheckInit();
        return CStringW(L"");
    }
    CStringW strText;
    {
        Unk_CriticalSectionLock lock(spCache->m_lock, 1);
        if (spCache->FUN_141819280() != 0)
        {
            if (FUN_141813c80(CachePtr(spCache), CString(spCache->m_strParser), CString(spCache->m_strParserValue)) == 0)
                return CStringW(L"");
        }
        spCache->m_strings.Lookup(nId, strText);
    }
    if (g_nDebugUI != 0)
    {
        switch (nTable)
        {
        case 7:
        case 10:
        case 0x13:
            break;
        case 4:
            strText.AppendFormat(L" [%d]", nId);
            break;
        case 0x3b:
            strText.AppendFormat(L" [PET %d]", nId);
            break;
        default:
            if (!strText.IsEmpty())
                strText.AppendFormat(L" [%d]", nId);
            break;
        }
    }
    return strText;
}
#else   // MS2_GMS2
CStringW CStringTable::FUN_141811980(int nTable, int nId)
{
    CachePtr spCache(0);
    if (m_caches.Lookup(nTable, spCache))
    {
        CStringW strText;
        {
            Unk_CriticalSectionLock lock(spCache->m_lock, 1);
            spCache->m_strings.Lookup(nId, strText);
        }
        return strText;
    }
    return CStringW(L"");
}
#endif  // !MS2_GMS2

// @0x141811c90
#ifndef MS2_GMS2
CStringW CStringTable::GetItemDescription(int nItemId, CString strTag)
{
    CheckInit();
    DescPtr spDesc;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (FUN_1401d1320(&m_itemDescStamp))
        FUN_141814750(CString("korItemDescription.xml"), m_itemDescs, m_itemDescStamp);
    if (m_itemDescs.Lookup(nItemId, spDesc))
        return spDesc->FUN_141813a30(strTag);
    return CStringW(L"");
}
#else   // MS2_GMS2
CStringW CStringTable::GetItemDescription(int nItemId, CString strTag)
{
    DescPtr spDesc;
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        if (m_itemDescs.Lookup(nItemId, spDesc))
            return spDesc->FUN_141813a30(strTag);
    }
    return CStringW(L"");
}
#endif  // !MS2_GMS2

// @0x141811e50
#ifndef MS2_GMS2
CStringW CStringTable::GetSkillDescription(int nSkillId, unsigned short nLevel, CString strTag)
{
    CheckInit();
    DescPtr spDesc;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (FUN_1401d1320(&m_skillDescStamp))
        FUN_141814750(CString("stringSkillDescription.xml"), m_skillDescs, m_skillDescStamp);
    if (m_skillDescs.Lookup(nSkillId, spDesc))
    {
        CStringW strText = spDesc->FUN_141813a30(strTag);
        MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
        if (spSkill == 0)
            return CStringW(L"");
        MS2Ptr<SkillLevelData> spLevel = spSkill->GetLevelData(nLevel);
        if (spLevel == 0)
            return CStringW(L"");
        if (!spLevel->m_strStringParam.IsEmpty())
            strText = FUN_141813790(CStringW(strText), CStringW(spLevel->m_strStringParam));
        return strText;
    }
    return CStringW(L"");
}
#else   // MS2_GMS2
CStringW CStringTable::GetSkillDescription(int nSkillId, unsigned short nLevel, CString strTag)
{
    return FUN_141815160(m_skillDescs, &nSkillId, &nLevel, strTag);
}
#endif  // !MS2_GMS2

// @0x141812290
#ifndef MS2_GMS2
CStringW CStringTable::FUN_141812290(int nBuffId, unsigned short nLevel, CString strTag)
{
    if (m_spAdditional->FUN_141819280() != 0)
    {
        m_levelDescs.RemoveAll();
        LoadLevelDescFiles(m_levelDescs, CachePtr(m_spAdditional));
    }
    CStringW strText = FUN_141815160(m_levelDescs, &nBuffId, &nLevel, strTag);
    if (strTag.CompareNoCase("tooltipDescription") == 0)
    {
        MS2Ptr<AdditionalLevelData> spAttr = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(nBuffId, nLevel);
        if ((bool)spAttr.get())
        {
            if (!spAttr->m_strStringParam.IsEmpty())
                strText = FUN_141813790(strText, CStringW(spAttr->m_strStringParam));
        }
    }
    if (strTag.CompareNoCase("name") == 0)
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceLevelToken(strText, nLevel);
    if (g_nDebugUI != 0 && strTag.CompareNoCase("name") == 0)
        strText.AppendFormat(L" [%d][%d]", nBuffId, nLevel);
    return strText;
}
#else   // MS2_GMS2
CStringW CStringTable::FUN_141812290(int nBuffId, unsigned short nLevel, CString strTag)
{
    return FUN_141815160(m_levelDescs, &nBuffId, &nLevel, strTag);
}
#endif  // !MS2_GMS2

// @0x1418125b0
CStringW CStringTable::FUN_1418125b0(int nId)
{
    const int nMin = 0x56057c1;
    const int nMax = 90300000;
    if (nId >= nMin && nId < nMax)
        return FUN_141811980(4, nId);
    if (nId >= 0xaae61 && nId <= 0xaae63)
    {
        Unk_StPlayer* pPlayer = static_cast<Unk_StPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pPlayer != 0)
        {
            CStringW strName = reinterpret_cast<CSkillSystem*>(reinterpret_cast<MyPC*>(pPlayer)->GetSkillSystem())->GetCompactConfigName((__int64)nId);
            if (!strName.IsEmpty())
                return StringFormat<CStringW>(FUN_141811980(5, nId), strName);
        }
    }
    else if (nId >= 0xdbba1 && nId <= 0xdbbaa)
    {
        CStringW strExtra;
        UIClosetDialog* pCloset = GetClosetDialog();
        if (pCloset != 0)
            strExtra = pCloset->TabName(nId);
        return StringFormat<CStringW>(FUN_141811980(5, nId), strExtra);
    }
    return FUN_141811980(5, nId);
}

// @0x1418128c0
#ifndef MS2_GMS2
CStringW CStringTable::GetSetItemName(int nSetId, CString strTag)
{
    CheckInit();
    if (FUN_1401d1320(&m_setItemNameStamp))
        FUN_141814750(CString("SetItemName.xml"), m_setItemNames, m_setItemNameStamp);
    DescPtr spDesc;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_setItemNames.Lookup(nSetId, spDesc))
        return spDesc->FUN_141813a30(strTag);
    return CStringW(L"");
}
#else   // MS2_GMS2
CStringW CStringTable::GetSetItemName(int nSetId, CString strTag)
{
    DescPtr spDesc;
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        if (m_setItemNames.Lookup(nSetId, spDesc))
            return spDesc->FUN_141813a30(strTag);
    }
    return CStringW(L"");
}
#endif  // !MS2_GMS2


#ifdef MS2_GMS2
// The option text of a set for a number of worn parts.
// @gms 0x140c98ba0 ?GetSetOptionText@CStringTable@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@IIV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@3@@Z
CStringW CStringTable::GetSetOptionText(unsigned nSetId, unsigned nPartCount, CString strTag)
{
    SetOptionPtr spOption;
    DescPtr spDesc;
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        if (m_setOptions.Lookup(nSetId, spOption))
        {
            if (spOption->m_parts.Lookup(nPartCount, spDesc))
                return spDesc->FUN_141813a30(strTag);
            return CStringW(L"");
        }
    }
    return CStringW(L"");
}
#endif  // MS2_GMS2
// @0x141812a80
#ifndef MS2_GMS2
CStringW CStringTable::GetUGCMapSetItemName(int nSetId, CString strTag)
{
    CheckInit();
    if (FUN_1401d1320(&m_ugcSetItemNameStamp))
        FUN_141814750(CString("UGCMapSetItemName.xml"), m_ugcSetItemNames, m_ugcSetItemNameStamp);
    DescPtr spDesc;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_ugcSetItemNames.Lookup(nSetId, spDesc))
        return spDesc->FUN_141813a30(strTag);
    return CStringW(L"");
}
#else   // MS2_GMS2
CStringW CStringTable::GetUGCMapSetItemName(int nSetId, CString strTag)
{
    DescPtr spDesc;
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        if (m_ugcSetItemNames.Lookup(nSetId, spDesc))
            return spDesc->FUN_141813a30(strTag);
    }
    return CStringW(L"");
}
#endif  // !MS2_GMS2

// @0x141812c40
#ifndef MS2_GMS2
int CStringTable::FindIdByName(int nTable, const CStringW& strName)
{
    CachePtr spCache(0);
    if (!m_caches.Lookup(nTable, spCache))
    {
        CheckInit();
        return -1;
    }
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (spCache->FUN_141819280() != 0)
    {
        if (FUN_141813c80(CachePtr(spCache), CString(spCache->m_strParser), CString(spCache->m_strParserValue)) == 0)
            return -1;
    }
    for (POSITION pos = spCache->m_strings.GetHeadPosition(); pos; spCache->m_strings.GetNext(pos))
    {
        if (strName.CompareNoCase(spCache->m_strings.GetValueAt(pos)) == 0)
            return spCache->m_strings.GetKeyAt(pos);
    }
    return -1;
}
#else   // MS2_GMS2
int CStringTable::FindIdByName(int nTable, const CStringW& strName)
{
    CachePtr spCache(0);
    if (!m_caches.Lookup(nTable, spCache))
        return -1;
    if (Unk_LockGuard guard = spCache->m_lock) { __assume(0); } else
    {
    for (POSITION pos = spCache->m_strings.GetHeadPosition(); pos; spCache->m_strings.GetNext(pos))
    {
        if (strName.CompareNoCase(spCache->m_strings.GetValueAt(pos)) == 0)
            return spCache->m_strings.GetKeyAt(pos);
    }
    }
    return -1;
}
#endif  // !MS2_GMS2

// @0x141812ec0
CStringW CStringTable::FUN_141812ec0(int n)
{
    if (n == 0)
        return GetStringCommon(0x487);
    if (n == 1)
        return GetStringCommon(0x488);
    return GetStringCommon(0x489);
}


#ifdef MS2_GMS2
int IsType4ItemId(int nItemId);
int IsType2ItemId(int nItemId);
int IsType3ItemId(int nItemId);
int GetItemKindOfId(unsigned nItemId);   // commonutil.cpp: the item id's third to fifth digit
#endif  // MS2_GMS2
// @0x141812f60
#ifndef MS2_GMS2
CStringW CStringTable::FUN_141812f60(int nItemId)
{
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    if (spItem == 0)
        return CStringW(L"");
    int nStringId = spItem->GetEquipSubtype();
    if (nStringId == 0)
        return GetStringCommon(0);
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(8, nStringId);
}
#else   // MS2_GMS2
CStringW CStringTable::FUN_141812f60(int nItemId)
{
    if (IsType4ItemId(nItemId) || IsType2ItemId(nItemId) || IsType3ItemId(nItemId))
        return GetStringCommon(0);
    int nStringId = GetItemKindOfId(nItemId);
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(8, nStringId);
}
#endif  // !MS2_GMS2

// @0x141813060
CStringW CStringTable::GetItemRankString(int nRank, int nItemId)
{
#ifndef MS2_GMS2
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    if (spItem == 0)
        return CStringW(L"");
    if (spItem->GetRank() != 0)
        return GetStringCommon(0);
#else   // MS2_GMS2
    if (IsType4ItemId(nItemId) || IsType2ItemId(nItemId) || IsType3ItemId(nItemId))
        return GetStringCommon(0);
#endif  // !MS2_GMS2
    return GetRankName(nRank);
}

// @0x141813150
CStringW CStringTable::GetRankName(int nRank)
{
    if (nRank == 0)
        return GetStringCommon(0x4f9);
    CStringW strKey;
    strKey.Format(L"s_word_rank_%02d", nRank);
    return GetStringCommonByKey(strKey);
}

// @0x141813200
CStringW CStringTable::FUN_141813200(__int64 nItemUid)
{
    Unk_StPlayer* pPlayer = static_cast<Unk_StPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return GetStringCommon(0);
    MS2Ptr<CItem> spItem = pPlayer->FUN_141655b80(nItemUid);
    if (spItem.get() != 0)
        return GetRankName(spItem->GetRarity());
    return GetStringCommon(0);
}

// @0x141813300
CStringW CStringTable::GetInventoryTabName(int nTab)
{
    switch (nTab)
    {
    case 0: return GetStringCommon(0x259);
    case 4: return GetStringCommon(0x25a);
    case 7: return GetStringCommon(0x25b);
    case 2: return GetStringCommon(0x25c);

#ifdef MS2_GMS2
    case 8: return GetStringCommon(0x269);     // a tab of the global client
#endif  // MS2_GMS2
    case 1: return GetStringCommon(0x25d);
    case 6: return GetStringCommon(0x25e);
    case 5: return GetStringCommon(0x25f);
    case 3: return GetStringCommon(0x260);
    case 8 /*GMS2 9*/: return GetStringCommon(0x261);
    case 9 /*GMS2 10*/: return GetStringCommon(0x262);
    case 10 /*GMS2 11*/: return GetStringCommon(0x263);
    case 11 /*GMS2 12*/: return GetStringCommon(0x264);
    case 12 /*GMS2 13*/: return GetStringCommon(0x265);

#ifdef MS2_GMS2
    case 0xe: return GetStringCommon(0x273);   // a tab of the global client
#endif  // MS2_GMS2
    case 0xd /*GMS2 0xf*/: return GetStringCommonByKey(L"s_inventory_tab_lapenshard");
    case 0xe /*GMS2 0x10*/: return GetStringCommonByKey(L"s_inventory_tab_piece");
    default: return GetStringCommon(0);
    }
}

// @0x141813610
CStringW CStringTable::FUN_141813610(int a, int b, int c)
{
    if (a == 0)
    {
        if (b == 0 && c == 0)
            return GetStringCommon(0x2cf);
        if (b == 0)
            return GetStringCommon(0x2d0);
        if (c == 0)
            return GetStringCommon(0x2d1);
        return GetStringCommon(0x2d2);
    }
    else if (b == 0)
    {
        if (c == 0)
            return GetStringCommon(0x2d3);
        return GetStringCommon(0x2d4);
    }
    else if (c == 0)
        return GetStringCommon(0x2d5);
    return GetStringCommon(0);
}

// The format arguments of a text: the type bits of the arguments and their values.
struct Unk_StFmtArg { unsigned long long m_a; unsigned long long m_b; Unk_StFmtArg(); };
// C3: FUN_1401cfcf0 is fmt::internal::MakeValue<BasicFormatter<wchar_t>>(const CStringW&) (format.h)

// The argument pack helpers are unit-local stand-ins (an fmt-style ArgList).
// @0x141813790
CStringW CStringTable::FUN_141813790(CStringW strFormat, CStringW strArgs)
{
    ATL::CAtlArray<CStringW> aTexts;
    FUN_14025a680(strArgs, aTexts, L",");
    ATL::CAtlArray<Unk_StFmtArg> aArgs;
    unsigned long long nTypes = 0;
    for (size_t i = 0; i < aTexts.GetCount(); i++)
    {
        CStringW strText = aTexts[i];
        if (aArgs.IsEmpty())
            nTypes = fmt::internal::make_type(strText);
        else
        {
            unsigned long long n = fmt::internal::make_type(strText);
            nTypes |= n << (aArgs.GetCount() << 2);
        }
        aArgs.Add(reinterpret_cast<const Unk_StFmtArg&>(static_cast<const fmt::internal::Value&>(fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(strText))));
    }
    return StringFormat((const wchar_t*)strFormat, fmt::ArgList(nTypes, reinterpret_cast<const fmt::internal::Value*>(&aArgs[0])));
}

// @0x141813970
void CStringTable::LoadItemDescriptions(TiXmlElement* pRoot)
{
    LoadDescEntries(m_itemDescs, pRoot);
}

// @0x1418139b0
void CStringTable::LoadLevelDescriptions(TiXmlElement* pRoot)
{
    LoadLevelDescEntries(m_levelDescs, pRoot);
}

// @0x1418139f0
void CStringTable::LoadSkillDescriptions(TiXmlElement* pRoot)
{
#ifndef MS2_GMS2
    LoadDescEntries(m_skillDescs, pRoot);
#else   // MS2_GMS2
    LoadLevelDescEntries(m_skillDescs, pRoot);
#endif  // !MS2_GMS2
}

// @0x141813c80
int CStringTable::FUN_141813c80(CachePtr spCache, CString strParser, CString strParserValue)
{
    if ((strParser == "raceName"))
        return LoadRaceNames(CachePtr(spCache));
    else if ((strParser == "customValue"))
        return FUN_141814310(CachePtr(spCache), CString(strParserValue));
    return LoadNames(CachePtr(spCache));
}

// @0x141813e70
int CStringTable::LoadNames(CachePtr spCache)
{
    return FUN_141814310(CachePtr(spCache), CString("name"));
}

// @0x141813f10
int CStringTable::LoadRaceNames(CachePtr spCache)
{

#ifdef MS2_GMS2
    InitNpcRaces();
#endif  // MS2_GMS2
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(spCache->m_lock, 1);
#else   // MS2_GMS2
    if (Unk_LockGuard guard = spCache->m_lock) { __assume(0); } else
    {
#endif  // !MS2_GMS2
    spCache->m_strings.RemoveAll();
    for (POSITION pos = spCache->m_files.GetHeadPosition(); pos != 0; spCache->m_files.GetNext(pos))
    {
        MS2Ptr<CCacheData> spFile = spCache->m_files.GetAt(pos);
        if (spFile == 0)
            continue;
        TiXmlDocument doc;
#ifndef MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, *spFile->GetPath(), 0, true, false) == 0)
#else   // MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, spFile->GetPath(), 0, false) == 0)
#endif  // !MS2_GMS2
            return 0;
        TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
        if (pRoot == 0)
        {
#ifndef MS2_GMS2
            Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, *spFile->GetPath());
#else   // MS2_GMS2
            Unk_FileLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, spFile->GetPath());
#endif  // !MS2_GMS2
            return 0;
        }
        for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
                continue;
            CString strId;
            CStringW strText;
            XmlGetAttr((class TiXmlElement*)(pKey), "id", strId);
            XmlGetAttr((class TiXmlElement*)(pKey), "name", strText);
            strText.Replace(L"\\n", L"\n");
#ifndef MS2_GMS2
            unsigned nId = FUN_14021c7c0(strId);
#else   // MS2_GMS2
            ENpcRace nId;   // the id is the name of a race; an unknown name leaves the number unset
            g_mapNpcRace.Lookup(strId, nId);
#endif  // !MS2_GMS2
            spCache->m_strings.SetAt(nId, strText);
        }
#ifndef MS2_GMS2
        spFile->SetPath(CString(*spFile->GetPath()));
#else   // MS2_GMS2
        spFile->SetPath(spFile->GetPath());
#endif  // !MS2_GMS2
    }
    return 1;

#ifdef MS2_GMS2
    }
#endif  // MS2_GMS2
}

// @0x141814310
int CStringTable::FUN_141814310(CachePtr spCache, CString strAttr)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(spCache->m_lock, 1);
#else   // MS2_GMS2
    if (Unk_LockGuard guard = spCache->m_lock) { __assume(0); } else
    {
#endif  // !MS2_GMS2
    spCache->m_strings.RemoveAll();
    for (POSITION pos = spCache->m_files.GetHeadPosition(); pos != 0; spCache->m_files.GetNext(pos))
    {
        MS2Ptr<CCacheData> spFile = spCache->m_files.GetAt(pos);
        if (spFile == 0)
            continue;
        TiXmlDocument doc;
#ifndef MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, *spFile->GetPath(), 0, true, false) == 0)
#else   // MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, spFile->GetPath(), 0, false) == 0)
#endif  // !MS2_GMS2
            return 0;
        TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
        if (pRoot == 0)
        {
#ifndef MS2_GMS2
            Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, *spFile->GetPath());
#else   // MS2_GMS2
            Unk_FileLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, spFile->GetPath());
#endif  // !MS2_GMS2
            return 0;
        }
        for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
                continue;
            int nId = 0;
            CStringW strText;
            XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
            XmlGetAttr((class TiXmlElement*)(pKey), strAttr, strText);
            if (strText.IsEmpty())
                continue;
            strText.Replace(L"\\n", L"\n");
            spCache->m_strings.SetAt(nId, strText);
        }
#ifndef MS2_GMS2
        spFile->SetPath(CString(*spFile->GetPath()));
#else   // MS2_GMS2
        spFile->SetPath(spFile->GetPath());
#endif  // !MS2_GMS2
    }
    return 1;

#ifdef MS2_GMS2
    }
#endif  // MS2_GMS2
}

// @0x141814750
int CStringTable::FUN_141814750(CString strFile, DescMap& rMap, CCacheData& rCache)
{
    CString strPath = FUN_14071ae20(strFile);
    Unk_CriticalSectionLock lock(m_lock, 1);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        DescPtr spDesc = ParseItemDesc(pKey);
        if (spDesc == 0)
            continue;
        int nId = 0;
        XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
        rMap.SetAt(nId, spDesc);
    }
    rCache.SetPath(CString(strPath));
    return 1;
}

// @0x141814a20
int CStringTable::LoadDescFileWithTags(CString strFile, DescMap& rMap, CCacheData& rCache, ATL::CAtlArray<CString>& rTags)
{
    CString strPath = FUN_14071ae20(strFile);
    Unk_CriticalSectionLock lock(m_lock, 1);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, strPath);
        return 0;
    }
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        DescPtr spDesc = FUN_141815650(pKey, rTags);
        if (spDesc == 0)
            continue;
        int nId = 0;
        XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
        rMap.SetAt(nId, spDesc);
    }
    rCache.SetPath(CString(strPath));
    return 1;
}


#ifdef MS2_GMS2
// SetItemOption.xml: the texts of a set by the number of worn parts.
// @gms 0x140c9b0a0 ?LoadSetOptionFile@CStringTable@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAV?$CAtlMap@IV?$MS2Ptr@VCSetOptionDesc@CStringTable@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCSetOptionDesc@CStringTable@@@@@3@@3@AEAVCCacheData@@@Z
int CStringTable::LoadSetOptionFile(CString strFile, SetOptionMap& rMap, CCacheData& rCache)
{
    CString strPath = FUN_14071ae20(strFile);
    Unk_CriticalSectionLock lock(m_lock, 1);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, strPath);
        return 0;
    }
    ATL::CAtlArray<CString> aTags;
    aTags.Add("uiDescription");
    aTags.Add("mainDescription");
    aTags.Add("functionDescription");
    aTags.Add("tooltipDescription");
    aTags.Add("guideDescription");
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        unsigned nId = 0;
        XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
        unsigned nPartCount = 0;
        XmlGetAttr((class TiXmlElement*)(pKey), "partCount", nPartCount);
        DescPtr spDesc = FUN_141815650(pKey, aTags);
        SetOptionPtr spOption;
        if (!rMap.Lookup(nId, spOption))
            spOption.AssignRaw(new CSetOptionDesc());
        spOption->m_parts.SetAt(nPartCount, spDesc);
        rMap.SetAt(nId, spOption);
    }
    rCache.SetPath(CString(strPath));
    return 1;
}
#endif  // MS2_GMS2
// @0x141814cf0
int CStringTable::LoadLevelDescFiles(LevelDescMap& rMap, CachePtr spCache)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (POSITION pos = spCache->m_files.GetHeadPosition(); pos; spCache->m_files.GetNext(pos))
    {
        MS2Ptr<CCacheData> spFile = spCache->m_files.GetAt(pos);
        if (spFile == 0)
            continue;
        TiXmlDocument doc;
#ifndef MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, *spFile->GetPath(), 0, true, false) == 0)
#else   // MS2_GMS2
        if (GetFileSystem()->LoadXmlFile(&doc, spFile->GetPath(), 0, false) == 0)
#endif  // !MS2_GMS2
            continue;
        TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
        if (pRoot == 0)
        {
#ifndef MS2_GMS2
            Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, *spFile->GetPath());
#else   // MS2_GMS2
            Unk_FileLog<CString>((class CLogString*)GetLogString(), 1, 0x13, MS2_XML_FORMAT_ERROR, spFile->GetPath());
#endif  // !MS2_GMS2
            continue;
        }
        std::vector<TiXmlElement*> aNodes;
        FUN_14028fd90(reinterpret_cast<Unk_XmlElement*>(pRoot), "key", "id", "level", reinterpret_cast<std::vector<Unk_XmlElement*>&>(aNodes));
        for (size_t i = 0; i < aNodes.size(); i++)
        {
            TiXmlElement* pNode = aNodes[i];
            if (pNode == 0)
                continue;
            int nId = 0;
            XmlGetAttr((class TiXmlElement*)(pNode), "id", nId);
            int nLevel = 1;
            XmlGetAttr((class TiXmlElement*)(pNode), "level", nLevel);
            DescPtr spDesc = ParseSkillDesc(pNode);
            if (spDesc == 0)
            {
                (void)((!!(0)) || (_wassert(L"FALSE", _CRT_WIDE(MS2_THIS_FILE), 0x327), 0));
                continue;
            }
            LevelDescPtr spLevels;
            if (!rMap.Lookup(nId, spLevels))
                spLevels.AssignRaw(new CLevelDesc());
            spLevels->m_levels.SetAt((unsigned short)nLevel, spDesc);
            rMap.SetAt(nId, spLevels);
        }
    }
    return 1;
}

// @0x141815160
#ifndef MS2_GMS2
CStringW CStringTable::FUN_141815160(LevelDescMap& rMap, int* pnId, unsigned short* pnLevel, const CString& strTag)
{
    LevelDescPtr spLevels;
    DescPtr spDesc;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (rMap.Lookup(*pnId, spLevels))
    {
        if (!spLevels->m_levels.Lookup(*pnLevel, spDesc))
            return FUN_141815330(spLevels, pnLevel, strTag);
        return spDesc->FUN_141813a30(strTag);
    }
    return CStringW(L"");
}
#else   // MS2_GMS2
CStringW CStringTable::FUN_141815160(LevelDescMap& rMap, int* pnId, unsigned short* pnLevel, const CString& strTag)
{
    LevelDescPtr spLevels;
    DescPtr spDesc;
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        if (rMap.Lookup(*pnId, spLevels))
        {
            if (spLevels->m_levels.Lookup(*pnLevel, spDesc))
                return spDesc->FUN_141813a30(strTag);
            return CStringW(L"");
        }
    }
    return CStringW(L"");
}
#endif  // !MS2_GMS2

// @0x141815330
CStringW CStringTable::FUN_141815330(LevelDescPtr& spLevels, unsigned short* pnLevel, const CString& strTag)
{
    CStringW strText(L"");
    for (POSITION pos = spLevels->m_levels.GetHeadPosition(); pos; spLevels->m_levels.GetNext(pos))
    {
        const DescPtr& rDesc = spLevels->m_levels.GetValueAt(pos);
        const unsigned short& rLevel = spLevels->m_levels.GetKeyAt(pos);
        if (*pnLevel >= rLevel)
            strText = rDesc->FUN_141813a30(strTag);
        else
            return strText;
    }
    return strText;
}

// @0x1418154e0
CStringTable::DescPtr CStringTable::ParseItemDesc(TiXmlElement* pNode)
{
    ATL::CAtlArray<CString> aTags;
    aTags.Add("mainDescription");
    aTags.Add("functionDescription");
    aTags.Add("tooltipDescription");
    aTags.Add("guideDescription");
#ifndef MS2_GMS2
    aTags.Add("name");
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    return FUN_141815650(pNode, aTags);
}

// @0x141815650
CStringTable::DescPtr CStringTable::FUN_141815650(TiXmlElement* pNode, ATL::CAtlArray<CString>& rTags)
{
    DescPtr spDesc(new CDesc());
    {
        CStringW strText;
        XmlGetAttr((class TiXmlElement*)(pNode), "name", strText);
        if (!strText.IsEmpty())
        {
            strText.Replace(L"\\n", L"\n");
            spDesc->FUN_141813b80("name", strText);
        }
    }
    if (!rTags.IsEmpty())
    {
        for (size_t i = 0; i < rTags.GetCount(); i++)
        {
            CStringW strText;
            CString strTag(rTags[i]);
            XmlGetAttr((class TiXmlElement*)(pNode), strTag, strText);
            if (!strText.IsEmpty())
            {
                strText.Replace(L"\\n", L"\n");
                spDesc->FUN_141813b80(strTag, strText);
            }
        }
    }
    return spDesc;
}

// @0x1418158b0
CStringTable::DescPtr CStringTable::ParseSkillDesc(TiXmlElement* pNode)
{
    ATL::CAtlArray<CString> aTags;
    aTags.Add("uiDescription");
    aTags.Add("mainDescription");
    aTags.Add("functionDescription");
    aTags.Add("tooltipDescription");
    aTags.Add("guideDescription");
    return FUN_141815650(pNode, aTags);
}

// @0x141815a20
void CStringTable::LoadDescEntries(DescMap& rMap, TiXmlElement* pRoot)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        DescPtr spDesc = ParseItemDesc(pKey);
        if (spDesc == 0)
            continue;
        int nId = 0;
        XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
        rMap.SetAt(nId, spDesc);
    }
}

// @0x141815b30
void CStringTable::LoadLevelDescEntries(LevelDescMap& rMap, TiXmlElement* pRoot)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        int nId = 0;
        XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
        int nLevel = 1;
        XmlGetAttr((class TiXmlElement*)(pKey), "level", nLevel);
        DescPtr spDesc = ParseSkillDesc(pKey);
        if (spDesc == 0)
        {
            (void)((!!(0)) || (_wassert(L"FALSE", _CRT_WIDE(MS2_THIS_FILE), 0x298), 0));
            continue;
        }
        LevelDescPtr spLevels;
        if (!rMap.Lookup(nId, spLevels))
            spLevels.AssignRaw(new CLevelDesc());
        spLevels->m_levels.SetAt((unsigned short)nLevel, spDesc);
        rMap.SetAt(nId, spLevels);
    }
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbb6d0-0x142cbb780 .text$yd
