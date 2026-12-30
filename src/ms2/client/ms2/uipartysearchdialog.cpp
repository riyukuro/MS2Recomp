// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Party search window ("PartySearchDialog"). See uipartysearchdialog.h.
// MS2-UNIT: ?\uipartysearchdialog.cpp
// MS2-RANGE: 0x140f8c480-0x140f90780 .text$mn
// MS2-RANGE: 0x1400e0d70-0x1400e0ee0 .text$di
// MS2-RANGE: 0x142caa080-0x142caa110 .text$yd
// MS2-PIN: ??$forward@W4PartySearchSort@@@std@@YA$$QEAW4PartySearchSort@@AEAW41@@Z 0x140f8fac0
// MS2-PIN: ??A?$CAtlArray@U?$pair@HW4PartySearchSort@@@std@@V?$CElementTraits@U?$pair@HW4PartySearchSort@@@std@@@ATL@@@ATL@@QEAAAEAU?$pair@HW4PartySearchSort@@@std@@_K@Z 0x140f90000
// MS2-PIN: ??A?$CAtlArray@U?$pair@HI@std@@V?$CElementTraits@U?$pair@HI@std@@@ATL@@@ATL@@QEAAAEAU?$pair@HI@std@@_K@Z 0x140f90000
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCMatchPartyRecruit@@@@AEBAXPEAX@Z 0x140f90570
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0HW4PartySearchSort@@$0A@@?$pair@HW4PartySearchSort@@@std@@QEAA@$$QEAH$$QEAW4PartySearchSort@@@Z 0x140f8f7b0 ; unique
// MS2-PIN: ??$?0HI$0A@@?$pair@HI@std@@QEAA@$$QEAH$$QEAI@Z 0x140f8f800 ; unique
// MS2-PIN: ??$forward@H@std@@YA$$QEAHAEAH@Z 0x140f8fab0 ; prop
// MS2-PIN: ??$forward@I@std@@YA$$QEAIAEAI@Z 0x140f8fad0 ; prop
// MS2-PIN: ??0?$CAtlArray@U?$pair@HI@std@@V?$CElementTraits@U?$pair@HI@std@@@ATL@@@ATL@@QEAA@XZ 0x140f8fb20 ; unique
// MS2-PIN: ??1?$CAtlArray@U?$pair@HW4PartySearchSort@@@std@@V?$CElementTraits@U?$pair@HW4PartySearchSort@@@std@@@ATL@@@ATL@@QEAA@XZ 0x140f8fbf0 ; order
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCMatchPartyRecruitSchCond@@@@QEAAAEAV1@PEAVCMatchPartyRecruitSchCond@@@Z 0x140f8fca0 ; unique
// MS2-PIN: ??7?$MS2Ptr@VAScript@@@@QEBA_NXZ 0x140f8fd10 ; order
// MS2-PIN: ??7?$MS2Ptr@VCMatchPartyRecruitSchCond@@@@QEBA_NXZ 0x140f8fd40 ; order
// MS2-PIN: ??C?$MS2Ptr@VCMatchPartyRecruitSchCond@@@@QEBAPEAVCMatchPartyRecruitSchCond@@XZ 0x140f8fd80 ; unique
// MS2-PIN: ??D?$MS2Ptr@VCMatchPartyRecruitSchCond@@@@QEBAAEAVCMatchPartyRecruitSchCond@@XZ 0x140f8fd90 ; order
// MS2-PIN: ?Add@?$CAtlArray@U?$pair@HW4PartySearchSort@@@std@@V?$CElementTraits@U?$pair@HW4PartySearchSort@@@std@@@ATL@@@ATL@@QEAA_KAEBU?$pair@HW4PartySearchSort@@@std@@@Z 0x140f8fde0 ; unique
// MS2-PIN: ?Add@?$CAtlArray@U?$pair@HI@std@@V?$CElementTraits@U?$pair@HI@std@@@ATL@@@ATL@@QEAA_KAEBU?$pair@HI@std@@@Z 0x140f8fe90 ; unique
// MS2-PIN: ?CallDestructors@?$CAtlArray@U?$pair@HW4PartySearchSort@@@std@@V?$CElementTraits@U?$pair@HW4PartySearchSort@@@std@@@ATL@@@ATL@@CAXPEAU?$pair@HW4PartySearchSort@@@std@@_K@Z 0x140f8ff80 ; order
// MS2-PIN: ?CallDestructors@?$CAtlArray@U?$pair@HI@std@@V?$CElementTraits@U?$pair@HI@std@@@ATL@@@ATL@@CAXPEAU?$pair@HI@std@@_K@Z 0x140f8ffc0 ; order
// MS2-PIN: ??A?$CAtlArray@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAAEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@1@_K@Z 0x140f90040 ; order
// MS2-PIN: ?GetCount@?$CAtlArray@U?$pair@HW4PartySearchSort@@@std@@V?$CElementTraits@U?$pair@HW4PartySearchSort@@@std@@@ATL@@@ATL@@QEBA_KXZ 0x140f900c0 ; order
// MS2-PIN: ?GetCount@?$CAtlArray@V?$MS2Ptr@VCMatchPartyRecruit@@@@V?$CElementTraits@V?$MS2Ptr@VCMatchPartyRecruit@@@@@ATL@@@ATL@@QEBA_KXZ 0x140f900e0 ; unique
// MS2-PIN: ?vfunc_48@UIPartySearchDialog@@UEAAHXZ 0x140f900f0 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@U?$pair@HW4PartySearchSort@@@std@@V?$CElementTraits@U?$pair@HW4PartySearchSort@@@std@@@ATL@@@ATL@@AEAA_N_K@Z 0x140f90100 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@U?$pair@HI@std@@V?$CElementTraits@U?$pair@HI@std@@@ATL@@@ATL@@AEAA_N_K@Z 0x140f902a0 ; prop
// MS2-PIN: ?IsNull@?$MS2Ptr@VCMatchPartyRecruit@@@@QEBA_NXZ 0x140f90440 ; order
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@U?$pair@HW4PartySearchSort@@@std@@@ATL@@SAXPEAU?$pair@HW4PartySearchSort@@@std@@0_K@Z 0x140f90470 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@U?$pair@HI@std@@@ATL@@SAXPEAU?$pair@HI@std@@0_K@Z 0x140f904b0 ; prop
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uipartysearchdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uipartysearchdialog.h"
#include "partymanager.h"
#include "pcbase.h"
#include "uimessagebox.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/fmt/format.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uimessenger.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/uiservice.h"
#include <utility>
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116d9c0
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/blockformat.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/commonfiles/commonstringtable.h"

template <> MS2Ptr<ASTextInput> UISwfEntity::GetChild<ASTextInput>(const CString& strName);   // 0x140e35bd0, owned by uiinventorydialog

// ---- unit-local declarations (names describe uses, not original class names) ----

// The search text input of the window.

// A proxy of another character (what the world service hands out for a character id).
class CProxyGameObject : public CPtred
{
};

// The UI manager (open / close a dialog by UI id).
class Unk_PsdUIManager
{
public:
    void FUN_141adc530(int nUiId);                                      // open
};

// The popup menu on a character (UI id 0x4e39) and its parameter block.
// The popup-menu request (0x80 bytes; the members are opaque here, no array: /GS).
#ifndef MS2_GMS2
class Unk_PopupMenuInfo
{
public:
    Unk_PopupMenuInfo(float x, float y, int nKind, int nMenuId, int a5, CString strKey, void* p);   // 0x140c302f0
    ~Unk_PopupMenuInfo();                                                                         // 0x140c304c0
private:
    float m_x, m_y;
    int m_a, m_b, m_c;
    void* m_str;
    void* m_p;
    __int64 m_28, m_30, m_38, m_40, m_48;
    __int64 m_50, m_58, m_60, m_68, m_70, m_78;
};
MS2_CHECK_SIZE(Unk_PopupMenuInfo, 0x80);
#else   // MS2_GMS2
#include "ms2/placeholder/popupmenuinfo_gms2.h"
#endif  // !MS2_GMS2
class UIPopUpMenu
{
public:
    void PopUpMenu(const Unk_PopupMenuInfo& info, PCBase* pPlayer, int nType);                      // menu on the local player
    void FUN_141a7eb60(const Unk_PopupMenuInfo& info, MS2Ptr<CProxyGameObject> spProxy, int nType);  // menu on a visible character
    void FUN_141a7f090(const Unk_PopupMenuInfo& info, const CStringW& strName, unsigned __int64 nChar, void* pAccount, int nType, int a);   // menu on a name
};
class Unk_PopupMenu* FindPopupMenu(int);   // C3: was FindPopupMenu

// The chat window: the input line takes the whisper target.
class Unk_PsdChatWindow
{
public:
    unsigned char m_pad_0[0x48];
    UIMessengerBrowser* m_48;
};
struct Unk_MdState* GetState();   // C3: was GetState


// The blocked-action flags and the keyboard state.
class Unk_PsdFlags
{
public:
    int FUN_1402c4c90(int nFlag);
};
class Unk_PsdConfig
{
public:
    unsigned char m_pad_0[8];
    Unk_PsdFlags m_8;
};
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
class Unk_PsdKeys : public CInputKeyHandler {};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// The key event of vfunc_79: a base with the key code and a second base (+8) whose slot 1 tells "repeated".
class Unk_PsdKeyBase
{
public:
    virtual ~Unk_PsdKeyBase();
};
class Unk_PsdKeyState
{
public:
    virtual void vfunc_0();
    virtual bool vfunc_1();
};
class Unk_PsdKeyEvent : public Unk_PsdKeyBase, public Unk_PsdKeyState
{
};

int FUN_140695080(class CMatchPartyRecruit const*);   // C3: was FUN_140695080
class MyPC   // C3: member view for the former free stand-ins
{
public:
    bool IsInParty();
};
// (0x1406943b0 is CMatchPartyRecruitSchCond's constructor, cmatchpartyrecruit.h)
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
unsigned __int64 FUN_140718350(const CString& str);                     // string -> id
unsigned __int64 ParseUInt64W(const CStringW& str);
CStringW FUN_140719a80(unsigned __int64 n);
CStringW GetStringCommon(int nId);                                        // string table
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag);
void FUN_14151f200();
bool FUN_14025cd60(const CStringW& a, const CStringW& b);
int FUN_14028cb70(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szDelim, int nMax);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_141275460(int nId, int a, int b, const fmt::ArgList& args);
void FUN_141275260(int nId, int a, int b);
extern __int64 DAT_143ab2828;                                           // the local character id

// The sort value of the first list: its pair ctor forwards through a third identity forwarder, so the type is not int.
enum PartySearchSort {};

// ---- free helpers ----

// @0x140f8f3b0
void SetAlreadyRegisterMemberSearch(ASObj* pObj, CMatchPartyRecruit* pRecruit)
{
    bool bAlready = FUN_140695080((class CMatchPartyRecruit const*)(pRecruit)) ? false : true;
    pObj->SetBoolMember("alreadyRegisterMemberSearch", bAlready);
}

// @0x140f8ff40
void FUN_140f8ff40(int nId, int a, int b)
{
    FUN_141275460(nId, a, b, fmt::ArgList());
}

// @0x140f8f970
void ASObj::FUN_140f8f970(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}

// @0x140f8fa10
void ASObj::FUN_140f8fa10(const char* szName, unsigned int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}

// @0x140f8f850
Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, bool a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetBoolean(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// The two sort lists of the window: (string id, sort value) rows; *pnIndex receives the row of nSort.
// @0x140f8ef30
void FUN_140f8ef30(ASArray* pArray, int nSort, int* pnIndex)
{
    ATL::CAtlArray<std::pair<int, PartySearchSort> > sorts;
    sorts.Add(std::pair<int, PartySearchSort>(0xb29 /*GMS2 0xb43*/, (PartySearchSort)0xc));
    sorts.Add(std::pair<int, PartySearchSort>(0xb2a /*GMS2 0xb44*/, (PartySearchSort)0xb));
    sorts.Add(std::pair<int, PartySearchSort>(0xb2b /*GMS2 0xb45*/, (PartySearchSort)0x16));
    sorts.Add(std::pair<int, PartySearchSort>(0xb2c /*GMS2 0xb46*/, (PartySearchSort)0x15));
    size_t nCount = sorts.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        ASObj item(2);
        std::pair<int, PartySearchSort> sort = sorts[i];
        item.SetWStringMember("label", GetStringCommon(sort.first));
        item.FUN_140f8f970("sortValue", sort.second);
        if (nSort == sort.second)
            *pnIndex = (int)i;
        pArray->PushValue(item.GetValue());
    }
}

// @0x140f8f170
void FUN_140f8f170(ASArray* pArray, int nSort, int* pnIndex)
{
    ATL::CAtlArray<std::pair<int, unsigned int> > sorts;
    sorts.Add(std::pair<int, unsigned int>(0xb26 /*GMS2 0xb40*/, 0x15u));
    sorts.Add(std::pair<int, unsigned int>(0xb25 /*GMS2 0xb3f*/, 0x16u));
    sorts.Add(std::pair<int, unsigned int>(0xb27 /*GMS2 0xb41*/, 0xcu));
    sorts.Add(std::pair<int, unsigned int>(0xb28 /*GMS2 0xb42*/, 0xbu));
    size_t nCount = sorts.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        ASObj item(2);
        std::pair<int, unsigned int> sort = sorts[i];
        item.SetWStringMember("label", GetStringCommon(sort.first));
        item.FUN_140f8fa10("sortValue", sort.second);
        if (nSort == (int)sort.second)
            *pnIndex = (int)i;
        pArray->PushValue(item.GetValue());
    }
}

// Rows [nStart, nStart + nCount) of the received recruitments as AS objects; returns the number of recruitments.
// @0x140f8f410
int FUN_140f8f410(int nStart, int nCount, ASArray* pOut, ATL::CAtlArray<MS2Ptr<CMatchPartyRecruit> >& list)
{
    int nTotal = (int)list.GetCount();
    if (nCount == 0)
        return nTotal;
    if (nStart < 0 || (!list.IsEmpty() && nStart >= (int)list.GetCount()))
        return nTotal;
    if (!list.IsEmpty())
    {
        int nEnd = nStart + nCount;
        nEnd = nEnd < nTotal ? nEnd : nTotal;
        if (nStart < nEnd)
        {
            for (int i = nStart; i < nEnd; ++i)
            {
                MS2Ptr<CMatchPartyRecruit> recruit = list[i];
                if (recruit.IsNull())
                    continue;
                {
                    ASObj item(2);
                    item.SetWStringMember("title", CStringW(recruit->title));
                    CStringW strCount = StringFormat<int, int>(L"{0}/{1}", recruit->maximumLevel, recruit->members);
                    item.SetWStringMember("memberCount", CStringW(strCount));
                    item.SetWStringMember("chiefName", CStringW(recruit->ownerName));
                    item.SetIntMember("allowAutoJoin", recruit->minimumLevel);
                    item.SetBoolMember("mine", DAT_143ab2828 == recruit->created);
                    item.SetWStringMember("sn", FUN_140719a80(recruit->recruitId));
                    pOut->PushValue(item.FUN_1422bb890());
                }
            }
        }
    }
    return nTotal;
}

// ---- UIPartySearchDialog ----

// @0x140f8c480
UIPartySearchDialog::UIPartySearchDialog()
    : m_178(0), m_17c(0), m_180(0)
{
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
    m_88 = 1;
}

// @0x140f8c530
UIPartySearchDialog::~UIPartySearchDialog()
{
}

// @0x140f8c580
CString UIPartySearchDialog::GetTypeName()
{
    return "PartySearchDialog";
}

// @0x140f8c5d0
int UIPartySearchDialog::vfunc_65()
{
    if (vfunc_55() == 0)
    {
        if (m_30.get())
            m_30->Invoke("setTopMostLayer");
    }
    return UIDialog::vfunc_65();
}

// @0x140f8c650
int UIPartySearchDialog::vfunc_73()
{
    if (reinterpret_cast<CContentShutdown&>(((class Unk_PsdConfig*)FUN_14025e7b0())->m_8).Get((CContentShutdown::Content)(0x1b)) != 0)
    {
        FUN_141275260(0x2f7, 1, 1);
        return 0;
    }
    return UIDialog::vfunc_73();
}

// @0x140f8c6b0
void UIPartySearchDialog::vfunc_79(void* pEvent)
{
    UIDialog::vfunc_79(pEvent);
    if (!m_30)
        return;
    if (reinterpret_cast<CInPacket*>(pEvent)->GetOpcode() == 0x53)
    {
        int bRepeat = static_cast<Unk_PsdKeyEvent*>(pEvent)->vfunc_1();
        if (bRepeat == 0)
            ForceClickRefresh();
    }
}

// @0x140f8c740
void UIPartySearchDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    InitSearchCondition();
    m_30->Invoke("initData");
    ASObj root(2);
    ASArray sorts(2);
    CMatchPartyRecruit* pRecruit = &TSingleton<CPartyManager>::GetInstance()->GetRecruitment();
#ifndef MS2_GMS2
    SetAlreadyRegisterMemberSearch(&root, pRecruit);
#else   // MS2_GMS2
    root.PutBool("alreadyRegisterMemberSearch", !FUN_140695080(pRecruit));
#endif  // !MS2_GMS2
    int nIndex = 0;
    FUN_140f8ef30(&sorts, m_180->kind, &nIndex);
    root.FUN_1409adbe0 /*GMS2 root.PutValue*/("arrSortMemberSearch", sorts.GetValue());
    root.SetIntMember /*GMS2 root.PutInt*/("selectedSortIndex", nIndex);
    QueueSearch(1);
    m_30->Invoke("initDataTo", root.GetValue());
}

// @0x140f8c970
void UIPartySearchDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_17c = 0;
    FUN_140f8ded0();
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4edb);
}

// @0x140f8c9c0
void UIPartySearchDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (!m_30)
        return;
    if (m_178 != 0)
    {
        if (!IsSearchDelayElapsed())
            return;
        if (m_180.get())
        {
            TSingleton<CPartyManager>::GetInstance()->SendMatchPartyMode2(*m_180);
            m_17c = GetTickCountMs2();
            m_178 = 0;
        }
    }
}

// @0x140f8ca80
int UIPartySearchDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (!m_30)
        return 0;
    if (GetUISwfEntityManager()->GetTopEntity(m_e0) == this)
    {
        CString strKey("");
        if (((class Unk_PsdKeys*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0))
            strKey = "onEnterKey";
        if (!strKey.IsEmpty())
        {
            Scaleform::GFx::Value ret = m_30->Invoke("onProcessKey", CString(strKey));
            if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(ret))->GetBool())
                return 1;
        }
    }
    return 0;
}

// @0x140f8cc10
int UIPartySearchDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender))
    {
        int nAnswer = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        FUN_14151f200();
        if (nAnswer == 0 && strTag.Find(L"askPartyJoinByAlreadyMemberSearch", 0) == 0)
        {
            ATL::CAtlArray<CStringW> parts;
            FUN_14028cb70(strTag, parts, L",", 2);
            __int64 nId = ParseUInt64W(parts[1]);
            MS2Ptr<CMatchPartyRecruit> recruit = TSingleton<CPartyManager>::GetInstance()->FindRecruit(nId);
            if (recruit.get())
            {
                if (FUN_140695080((class CMatchPartyRecruit const*)(recruit.operator->())) == 0)
                {
                    TSingleton<CPartyManager>::GetInstance()->SendPartyInviteFromRecruit(MS2Ptr<CMatchPartyRecruit>(recruit));
                }
            }
        }
        return 1;
    }
    return 0;
}

// @0x140f8cdf0
int UIPartySearchDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("onChangeIndexDungeonList", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_180->fieldId = 0;
            m_180->category = 0;
            m_180->page = 1;
            m_180->text.Empty();
            QueueSearch(1);
        }
        return 1;
    }
    else if (_stricmp("onChangeSortPartySearch", szMethod) == 0)
        return 1;
    else if (_stricmp("onChangeSortMemeberSearch", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nSort = data.PopInt();
            CStringW strText = data.FUN_1422b8f40();
            m_180->kind = nSort;
            if (ValidateSearchText(strText))
                QueueSearch(1);
        }
        return 1;
    }
    else if (_stricmp("onChangePage", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nStart = data.PopInt();
            int nCount = data.PopInt();
            Scaleform::GFx::Value ret = data.PopValue();
            bool bOk = false;
            if (IsSearchDelayElapsed() != 0)
            {
                bOk = true;
                FUN_140f8e340(nStart, nCount);
            } /*GMS2 {*/
            Scaleform::GFx::Value vResult(bOk);
            ((Scaleform::GFx::Value*)(void*)(&ret))->SetMember("result", vResult); /*GMS2 }*/
        }
        return 1;
    }
    else if (_stricmp("OnChangeList", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nPage = data.PopInt();
            Scaleform::GFx::Value ret = data.PopValue();
            bool bOk = false;
            if (IsSearchDelayElapsed() != 0)
                bOk = true;
            if (bOk)
                QueueSearch(nPage); /*GMS2 {*/
            Scaleform::GFx::Value vResult(bOk);
            ((Scaleform::GFx::Value*)(void*)(&ret))->SetMember("result", vResult); /*GMS2 }*/
        }
        return 1;
    }
    else if (_stricmp("onClickRegisterMemeberSearch", szMethod) == 0)
    {
        OnClickRegisterMemeberSearch();
        return 1;
    }
    else if (_stricmp("onClickRegisterMemeberSearchModify", szMethod) == 0)
    {
        OnClickRegisterMemeberSearchModify();
        return 1;
    }
    else if (_stricmp("onClickRefresh", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strText = data.FUN_1422b8f40();
            if (ValidateSearchText(strText))
                QueueSearch(1);
        }
        return 1;
    }
    else if (_stricmp("onClickSearch", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strText = data.FUN_1422b8f40();
            if (ValidateSearchText(strText))
                QueueSearch(1);
        }
        return 1;
    }
    else if (_stricmp("onClickPartyInvite", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strName = data.FUN_1422b8f40();
            if (!strName.IsEmpty())
            {
                PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
                if (pPlayer != 0)
                {
                    if (strName == pPlayer->vfunc_77())
                    {
                        FUN_140f8ff40(0xb38, 1, 1);
                        return 1;
                    }
                    if (((class MyPC*)(class PCBase*)(pPlayer))->IsInParty() && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
                    {
                        FUN_140f8ff40(0xb39, 1, 1);
                        return 1;
                    }
                    TSingleton<CPartyManager>::GetInstance()->SendPartyMode1(CStringW(strName));
                }
            }
        }
        return 1;
    }
    else if (_stricmp("onClickPartyJoin", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            __int64 nId = FUN_140718350(data.FUN_1422b8d30());
            if (nId == 0)
                return 1;
            MS2Ptr<CMatchPartyRecruit> recruit = TSingleton<CPartyManager>::GetInstance()->FindRecruit(nId);
            if (recruit.get())
            {
                PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
                if (pPlayer != 0)
                {
                    if (recruit->created == ((class PCBase*)(class PCBase*)(pPlayer))->FUN_141656a80())
                    {
                        FUN_140f8ff40(0xb35, 1, 1);
                        return 1;
                    }
                    if (((class MyPC*)(class PCBase*)(pPlayer))->IsInParty())
                    {
                        FUN_140d73bc0(0xb36, 0, 0, CStringW(L""));
                        return 1;
                    }
                    if (FUN_140695080((class CMatchPartyRecruit const*)(&TSingleton<CPartyManager>::GetInstance()->GetRecruitment())) == 0)
                    {
                        CStringW strAsk = StringFormat(L"askPartyJoinByAlreadyMemberSearch,{0}", reinterpret_cast<const unsigned __int64&>(nId));
                        FUN_140d73bc0(0xb31, 1, static_cast<IMessageListener*>(this), CStringW(strAsk));
                        return 1;
                    }
                }
                TSingleton<CPartyManager>::GetInstance()->SendPartyInviteFromRecruit(MS2Ptr<CMatchPartyRecruit>(recruit));
            }
        }
        return 1;
    }
    else if (_stricmp("onClickWhisper", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strName = data.FUN_1422b8f40();
            if (!strName.IsEmpty())
            {
                PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
                if (pPlayer != 0)
                {
                    if (pPlayer->vfunc_77() == strName)
                    {
                        FUN_140f8ff40(0xb34, 1, 1);
                        return 1;
                    }
                    if (((class Unk_PsdChatWindow*)GetState())->m_48 != 0)
                        ((class Unk_PsdChatWindow*)GetState())->m_48->FUN_141a252a0(strName);
                }
            }
        }
        return 1;
    }
    else if (_stricmp("onRightClickChiefName", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int x = data.PopInt();
            int y = data.PopInt();
            __int64 nId = FUN_140718350(data.FUN_1422b8d30());
            if (nId == 0)
                return 1;
            MS2Ptr<CMatchPartyRecruit> recruit = TSingleton<CPartyManager>::GetInstance()->FindRecruit(nId);
            if (recruit.get())
            {
                unsigned __int64 nChar = recruit->created;
                if (nChar > 0)
                    FUN_140f8e790((float)x, (float)y, recruit->ownerId, nChar, &recruit->ownerName, 0x40da);
            }
        }
        return 1;
    }
    return 0;
}

// @0x140f8dde0
void UIPartySearchDialog::ClearSearchText()
{
    if (MS2Ptr<ASTextInput> input = GetChild<ASTextInput>("m_inputSearch"))
        input->SetTextW(L"");
    if (m_180.get())
        m_180->text.Empty();
}

// @0x140f8ded0
void UIPartySearchDialog::FUN_140f8ded0()
{
    m_178 = 0;
}

// @0x140f8def0
int UIPartySearchDialog::FUN_140f8def0(int nStart, int nCount, ATL::CAtlArray<MS2Ptr<CMatchPartyRecruit> >& list)
{
    if (!m_30 || !m_180)
        return 0;
    ASArray rows(2);
    int nTotal = FUN_140f8f410(nStart, nCount, &rows, list);
    bool bFirst = nStart == 0 ? true : false;
    m_30->Invoke("buildItemListTo", rows.GetValue(), nTotal, bFirst);
    if (!m_180->text.IsEmpty())
    {
        CStringW strNotice = nTotal == 0 ? FormatStringId(0xb32, m_180->text) : CStringW(L"");
        m_30->Invoke("updateNoticeText", CStringW(strNotice));
    }
    return 1;
}

// @0x140f8e220
int UIPartySearchDialog::FUN_140f8e220(int nStart, int nCount, ATL::CAtlArray<MS2Ptr<CMatchPartyRecruit> >& list)
{
    if (!m_30)
        return 0;
    ASArray rows(2);
    int nTotal = FUN_140f8f410(nStart, nCount, &rows, list);
    m_30->Invoke("buildPageTo", rows.GetValue(), nTotal);
    return 1;
}

// @0x140f8e340
int UIPartySearchDialog::FUN_140f8e340(int nStart, int nCount)
{
    if (nStart < 0 || nCount == 0)
        return 1;
    ATL::CAtlArray<MS2Ptr<CMatchPartyRecruit>>& arr = TSingleton<CPartyManager>::GetInstance()->FUN_141631d20();
    return FUN_140f8e220(nStart, nCount, arr);
}

// @0x140f8e3a0
int UIPartySearchDialog::IsSearchDelayElapsed()
{
    const unsigned nDelay = 500;
    unsigned nNow = GetTickCountMs2();
    if (nNow < m_17c + nDelay)
        return 0;
    return 1;
}

// @0x140f8e3f0
int UIPartySearchDialog::QueueSearch(int nPage)
{
    if (!m_30)
        return 0;
    m_180->page = nPage;
    m_180->pageSize = 0;
    m_178 = 1;
    return m_178;
}

// @0x140f8e480
int UIPartySearchDialog::ValidateSearchText(const CStringW& strText)
{
    {
        MS2Ptr<CBanTextChecker> filter = TSingleton<CommonString>::GetInstance()->GetChecker();
        if (filter.get())
        {
            CStringW strBad;
            if (filter->CheckPartySearchText(strText, strBad) == 0)
            {
                m_180->text = strText;
                return 1;
            }
            else
            {
                if (m_30.get())
                {
                    CStringW strNotice = FormatStringId(0xb33, strBad);
                    m_30->Invoke("updateNoticeText", CStringW(strNotice));
                }
            }
        }
    }
    return 0;
}

// @0x140f8e610
void UIPartySearchDialog::ForceClickRefresh()
{
    if (m_30.get())
        m_30->Invoke("forceClickRefresh");
}

// @0x140f8e670
void UIPartySearchDialog::InitSearchCondition()
{
    if (!m_180)
    {
        // new + the 0x1406943b0 constructor
        m_180.AssignRaw(new CMatchPartyRecruitSchCond());
        if (!m_180)
            return;
        m_180->page = 1;
        m_180->kind = 0xc;
    }
    else
    {
        m_180->page = 1;
        m_180->text.Empty();
    }
}

// @0x140f8e790
void UIPartySearchDialog::FUN_140f8e790(float x, float y, unsigned __int64 nAccount, __int64 nChar, CStringW* pName, int nFlag)
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer != 0)
    {
        if (((class PCBase*)(class PCBase*)(static_cast<PCBase*>(pPlayer)))->FUN_141656a80() == nChar)
        {
            UIPopUpMenu* pMenu = ((class UIPopUpMenu*)FindPopupMenu(0x4e39));
            if (pMenu != 0)
            {
                Unk_PopupMenuInfo info(x, y, 3, nFlag, 1, CString("partySearchSlot"), 0);
                pMenu->PopUpMenu(info, reinterpret_cast<PCBase*>(pPlayer), 0xc);
            }
        }
        else
        {
            UIPopUpMenu* pMenu = ((class UIPopUpMenu*)FindPopupMenu(0x4e39));
            if (pMenu != 0)
            {
                MS2Ptr<CProxyGameObject> ref = WorldService::GetInstance()->FindProxyObjectByOwner((void*)nChar);
                if (ref.get() != 0)
                {
                    Unk_PopupMenuInfo info(x, y, 3, nFlag, 1, CString("partySearchSlot"), 0);
                    pMenu->FUN_141a7eb60(info, ref, 0xc);
                }
                else
                {
                    Unk_PopupMenuInfo info(x, y, 3, nFlag, 0, CString("partySearchSlot"), 0);
                    pMenu->FUN_141a7f090(info, *pName, (unsigned __int64)nChar, (void*)nAccount, 0xc, 1);
                }
            }
        }
    }
}

// @0x140f8eab0
void UIPartySearchDialog::OnClickRegisterMemeberSearch()
{
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (((class MyPC*)(class PCBase*)(pPlayer))->IsInParty() && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
    {
        FUN_140d73bc0(0xb3a, 0, 0, L"");
        return;
    }
    if (TSingleton<CPartyManager>::GetInstance()->IsRecruitPending() != 0)
        FUN_140d73bc0(0xb3d, 0, 0, L"");
    else if (TSingleton<CPartyManager>::GetInstance()->GetMemberCount() >= 10)
        ShowMessageBox(BlockFormat<int>(0xb3b, 10), 0, 0, L"");
    else
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4edb)));
}

// @0x140f8ec40
void UIPartySearchDialog::OnClickRegisterMemeberSearchModify()
{
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (((class MyPC*)(class PCBase*)(pPlayer))->IsInParty() && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
    {
        FUN_140d73bc0(0xb3e, 0, 0, L"");
        return;
    }
    if (FUN_140695080((class CMatchPartyRecruit const*)(&TSingleton<CPartyManager>::GetInstance()->GetRecruitment())) != 0)
        FUN_140d73bc0(0xb3f, 0, 0, L"");
    else
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4edb)));
}

// @0x140f8ed40
void UIPartySearchDialog::FUN_140f8ed40(ATL::CAtlArray<MS2Ptr<CMatchPartyRecruit> >& list, int nStart)
{
    FUN_140f8ded0();
    if (!m_30)
        return;
    int nPageSize = 0xc;
    FUN_140f8def0(nStart, nPageSize, list);
}

// @0x140f8edb0
void UIPartySearchDialog::RefreshMemberSearchState()
{
    if (!m_30)
        return;
    CMatchPartyRecruit* pRecruit = &TSingleton<CPartyManager>::GetInstance()->GetRecruitment();
    FUN_140f8ee50(pRecruit);
}

// @0x140f8ee00
void UIPartySearchDialog::FUN_140f8ee00(CMatchPartyRecruit* pRecruit)
{
    if (!m_30)
        return;
    FUN_140f8ee50(pRecruit);
    ForceClickRefresh();
}

// @0x140f8ee50
void UIPartySearchDialog::FUN_140f8ee50(CMatchPartyRecruit* pRecruit)
{
    if (!m_30)
        return;
    ASObj obj(2);
#ifndef MS2_GMS2
    SetAlreadyRegisterMemberSearch(&obj, pRecruit);
#else   // MS2_GMS2
    obj.PutBool("alreadyRegisterMemberSearch", !FUN_140695080(pRecruit));
#endif  // !MS2_GMS2
    m_30->Invoke("updateDataTo", obj.GetValue());
}

// ---- hooks ----
MS2_REPLACE_METHOD(0x140F8C580, UIPartySearchDialog, GetTypeName, 61, 0x470601A1);
MS2_REPLACE_METHOD(0x140F8C5D0, UIPartySearchDialog, vfunc_65, 116, 0xF47905F5);
MS2_REPLACE_METHOD(0x140F8C650, UIPartySearchDialog, vfunc_73, 75, 0x0898C429);
MS2_REPLACE_METHOD(0x140F8C6B0, UIPartySearchDialog, vfunc_79, 133, 0x5A89C5DA);
MS2_REPLACE_METHOD(0x140F8C740, UIPartySearchDialog, OnLoadComplete, 543, 0x4007F141);
MS2_REPLACE_METHOD(0x140F8C970, UIPartySearchDialog, vfunc_26, 67, 0xBFD3DAB4);
MS2_REPLACE_METHOD(0x140F8C9C0, UIPartySearchDialog, vfunc_15, 183, 0x627E31FB);
MS2_REPLACE_METHOD(0x140F8CA80, UIPartySearchDialog, vfunc_13, 386, 0x56F88195);
MS2_REPLACE_METHOD_VIA(0x140F8CC10, UIPartySearchDialog, IMessageListener, OnMessage, 472, 0x9124EDAE);
MS2_REPLACE_METHOD(0x140F8CDF0, UIPartySearchDialog, vfunc_28, 4003, 0xFA22F03F);
MS2_REPLACE_METHOD(0x140F8DDE0, UIPartySearchDialog, ClearSearchText, 234, 0xF22CA109);
MS2_REPLACE_METHOD(0x140F8DED0, UIPartySearchDialog, FUN_140f8ded0, 21, 0x5C036FB6);
MS2_REPLACE_METHOD(0x140F8DEF0, UIPartySearchDialog, FUN_140f8def0, 801, 0x2FAA629E);
MS2_REPLACE_METHOD(0x140F8E220, UIPartySearchDialog, FUN_140f8e220, 278, 0xAD8E281C);
MS2_REPLACE_METHOD(0x140F8E340, UIPartySearchDialog, FUN_140f8e340, 86, 0x4C748447);
MS2_REPLACE_METHOD(0x140F8E3A0, UIPartySearchDialog, IsSearchDelayElapsed, 62, 0xA8728C13);
MS2_REPLACE_METHOD(0x140F8E3F0, UIPartySearchDialog, QueueSearch, 124, 0x68C7BDF0);
MS2_REPLACE_METHOD(0x140F8E480, UIPartySearchDialog, ValidateSearchText, 385, 0xF666571F);
MS2_REPLACE_METHOD(0x140F8E610, UIPartySearchDialog, ForceClickRefresh, 83, 0xDB1043DC);
MS2_REPLACE_METHOD(0x140F8E670, UIPartySearchDialog, InitSearchCondition, 276, 0x3DADEC31);
MS2_REPLACE_METHOD(0x140F8E790, UIPartySearchDialog, FUN_140f8e790, 786, 0xD9F88A0F);
MS2_REPLACE_METHOD(0x140F8EAB0, UIPartySearchDialog, OnClickRegisterMemeberSearch, 386, 0x2E525509);
MS2_REPLACE_METHOD(0x140F8EC40, UIPartySearchDialog, OnClickRegisterMemeberSearchModify, 235, 0x12C1094E);
MS2_REPLACE_METHOD(0x140F8ED40, UIPartySearchDialog, FUN_140f8ed40, 92, 0x2085E5ED);
MS2_REPLACE_METHOD(0x140F8EDB0, UIPartySearchDialog, RefreshMemberSearchState, 73, 0xEA81D959);
MS2_REPLACE_METHOD(0x140F8EE00, UIPartySearchDialog, FUN_140f8ee00, 70, 0x0B20ECD3);
MS2_REPLACE_METHOD(0x140F8EE50, UIPartySearchDialog, FUN_140f8ee50, 218, 0x99768554);
MS2_REPLACE(0x140F8EF30, FUN_140f8ef30, 557, 0xDD731B16);
MS2_REPLACE(0x140F8F170, FUN_140f8f170, 557, 0x2AEAC5AF);
MS2_REPLACE(0x140F8F3B0, SetAlreadyRegisterMemberSearch, 77, 0x8529DACE);
MS2_REPLACE(0x140F8F410, FUN_140f8f410, 924, 0xAA3DBAEA);
MS2_REPLACE(0x140F8FF40, FUN_140f8ff40, 53, 0x388A0D60);
