// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UICharacterCreateSelectDialog: see
// uicharactercreateselectdialog.h.
// MS2-UNIT: ?\uicharactercreateselectdialog.cpp
// MS2-RANGE: 0x1400de990-0x1400dea20 .text$di
// MS2-RANGE: 0x140f2e4d0-0x140f32290 .text$mn
// MS2-PIN: ??1TJobData@UICharacterCreateSelectDialog@@UEAA@XZ 0x140f30930
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uicharactercreateselectdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uicharactercreateselectdialog.h"

#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/scenestatemulti.h"
#include "ms2/client/ms2/soundeventmgr.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420

typedef UICharacterCreateSelectDialog::TJobData Unk_CsJobData;

static CString s_skill("skill");
static CString s_stun("stun");
static UICommon::CMyPCKeyInputController s_keyInput;

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The TinyXML document loader of the file system singleton (as in datatable_impl.h).
class Unk_CsLoader : public CFileSystem { };
CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlQuery(class TiXmlElement*, char const*, CString&);   // C3: was FUN_140873ad0
int XmlQuery(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873b30
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
int GetRegion();                                                    // current language id
int GetRandomRange(int, int);   // C3: was GetRandomRange
bool FUN_141900c80(int nButton, const CMsgBoxData& box);
#define DAT_143b01a60 (*(NiPoint3*)&efd::Point3::ZERO)          // C3: was extern NiPoint3 DAT_143b01a60
MS2Ptr<CMsgBoxData> CreateMessageBoxWithCallback(CStringW text, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);

unsigned char FUN_1401d1320(CCacheData* p);                             // file changed since load
inline CSceneStateMulti* GetSceneStateMulti();

#ifdef MS2_GMS2
// XmlSplit as a function that is called; the two readers of list attributes expand it.
template <class C> __declspec(noinline) void XmlSplitCalled(const CString& str, C& out, const char* pszDelim) { XmlSplit(str, out, pszDelim); }
#endif  // MS2_GMS2

// Is the value in the array.
template <class C> bool Contains(C& arr, int nValue)
{
#ifndef MS2_GMS2
    for (size_t i = 0; i < arr.GetCount(); ++i)
#else   // MS2_GMS2
    if (arr.IsEmpty())
        return false;
    for (unsigned i = 0; i < arr.GetCount(); ++i)
#endif  // !MS2_GMS2
    {
        if (arr.GetAt(i) == nValue)
            return true;
    }
    return false;
}

// @0x140f2e4d0
UICharacterCreateSelectDialog::UICharacterCreateSelectDialog()
{
    m_nSelectJob = 0;
    m_nPopupJob = 1;
    m_nPopupMsg = 0;
    m_nBgm = 0;
    m_7c = 1;
    m_80 = 0;
    SetTweenEnabled(0);
    LoadCharacterCreateSelect();
}

// @0x140f2e5d0
UICharacterCreateSelectDialog::~UICharacterCreateSelectDialog()
{
}

// @0x140f2e650
CString UICharacterCreateSelectDialog::GetTypeName()
{
    return "CharacterCreateSelectDialog";
}
MS2_REPLACE_METHOD(0x140F2E650, UICharacterCreateSelectDialog, GetTypeName, 61, 0x23041F47);

// @0x140f2e6a0
void UICharacterCreateSelectDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_30.get() != 0)
    {
        ASObj root(2);
        ASArray tabs(2);
        ASObj selected(2);
        int nCount = m_jobs.GetCount();
        int nSelect = FUN_140f30150();
        int nSelectedTab = 0;
        for (int i = 0; i < nCount; ++i)
        {
            JobPtr spJob(m_jobs.GetAt(i));
            if (spJob.IsNull())
                return;
            if (nSelect == spJob.operator->()->m_nJobCode)
            {
                nSelectedTab = i;
                spJob.operator->()->FUN_140f2ee10(&selected);
                FUN_140f2ffb0(spJob.operator->()->m_nJobCode);
            }
            ASObj row(2);
            row.SetWStringMember("name", spJob.operator->()->m_strName);
            row.SetIntMember("jobCode", spJob.operator->()->m_nJobCode);
            row.SetBoolMember("enabled", spJob.operator->()->m_bEnabled);
#ifndef MS2_GMS2
            row.SetBoolMember("event", spJob.operator->()->m_bEvent);
#endif  // !MS2_GMS2
            tabs.PushValue(row.GetValue());
        }
        root.FUN_1409adbe0("arrTab", tabs.GetValue());
        root.SetIntMember("selectedTabIndex", nSelectedTab);
        root.FUN_1409adbe0("selectedJobData", selected.GetValue());
        m_30.operator->()->Invoke("initData", root.GetValue());
    }
}
MS2_REPLACE_METHOD(0x140F2E6A0, UICharacterCreateSelectDialog, OnLoadComplete, 1036, 0xDFE5DF2A);

// @0x140f2eac0
int UICharacterCreateSelectDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onChangeTab", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nIndex = data.PopUInt();
            int nJobCode = data.PopInt();
            OnTabChanged(nIndex, nJobCode);
        }
        return 1;
    }
    else
    {
        if (_stricmp("onClickCreate", szMethod) == 0)
        {
            ASData data;
            if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nJobCode = data.PopInt();
                FUN_140f2fa00(nJobCode);
            }
            return 1;
        }
        else
        {
            if (_stricmp("onClickPrev", szMethod) == 0)
            {
                Popdown();
                FUN_140f30110();
                return 1;
            }
            else
            {
                if (_stricmp("OnEndPopdown", szMethod) == 0)
                {
                    OnEndPopdown();
                    return 1;
                }
            }
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140F2EAC0, UICharacterCreateSelectDialog, vfunc_28, 472, 0xB3F4D9C4);

// @0x140f2ecb0
int UICharacterCreateSelectDialog::vfunc_65()
{
#ifndef MS2_GMS2
    if (m_spCache.get() ? true : false)
    {
        if (FUN_1401d1320(m_spCache.operator->()) != 0)
            LoadCharacterCreateSelect();
    }
#endif  // !MS2_GMS2
    return UIDialog::vfunc_65();
}

// @0x140f2ed30
void UICharacterCreateSelectDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_nPopupJob = 1;
    m_nPopupMsg = 0;
    m_nBgm = 0;
}
MS2_REPLACE_METHOD(0x140F2ED30, UICharacterCreateSelectDialog, vfunc_67, 69, 0x01BACEAE);

// @0x140f2ed80
void UICharacterCreateSelectDialog::vfunc_69()
{
    if (vfunc_71() == 0)
    {
        Popdown();
        FUN_140f30110();
    }
}
MS2_REPLACE_METHOD(0x140F2ED80, UICharacterCreateSelectDialog, vfunc_69, 57, 0xCF6734CB);

// @0x140f2edc0
void UICharacterCreateSelectDialog::vfunc_40()
{
    m_jobs.RemoveAll();
    m_randomJobs.RemoveAll();
    LoadCharacterCreateSelect();
}

// @0x140f2ee10
void UICharacterCreateSelectDialog::TJobData::FUN_140f2ee10(ASObj* pObj)
{
    pObj->SetWStringMember("name", m_strName);
    pObj->SetWStringMember("desc", m_strDesc);
    pObj->SetStringMember("movie", m_strMovie);
    pObj->SetIntMember("jobCode", m_nJobCode);
}
MS2_REPLACE_METHOD(0x140F2EE10, Unk_CsJobData, FUN_140f2ee10, 249, 0xD9C56FCA);

// @0x140f2ef10
void UICharacterCreateSelectDialog::LoadCharacterCreateSelect()
{
    CString strPath = GetXmlPath("Table", "characterCreateSelect.xml");
    if (m_spCache == 0)
    {
        m_spCache.AssignRaw(new CCacheData);
        if (m_spCache.get() != 0)
            m_spCache.operator->()->SetPath(CString(strPath));
    }
    TiXmlDocument doc;
    if (((class Unk_CsLoader*)GetFileSystem())->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(&doc)->FirstChildElement("ms2");
    if (pRoot == 0)
        return;
    m_nSelectJob = 0;
    m_jobs.RemoveAll();
    m_randomJobs.RemoveAll();
    JobMap mapJobs(17, 0.75f, 0.25f, 2.25f, 10);
    TiXmlElement* pDisplay = 0;
    TiXmlElement* pDisplayAny = 0;
    TiXmlElement* pData = 0;
    TiXmlElement* pSelected = 0;
    for (TiXmlElement* pGroup = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("group")); pGroup != 0; pGroup = ((class TiXmlElement*)((class Unk_XmlNode*)(pGroup))->NextSibling("group")))
    {
        CString strType("");
        XmlQuery((class TiXmlElement*)(pGroup), "name", strType);
        if (strType.CompareNoCase("data") == 0)
        {
            pData = ((class TiXmlElement*)((class Unk_XmlNode*)(pGroup))->FirstChild("list"));
        }
        else
        {
            if (strType.CompareNoCase("display") == 0)
            {
                CStringW strLocale;
                XmlQuery((class TiXmlElement*)(pGroup), "locale", strLocale);
                if (!((class CFeatureManager*)FUN_140166410())->IsLocaleInList(strLocale))
                    continue;
                if (strLocale.IsEmpty())
                    pDisplayAny = pGroup;
                else
                    pDisplay = pGroup;
            }
        }
    }
    if (pDisplay == 0)
        pDisplay = pDisplayAny;
    if (pDisplay != 0)
    {
        CStringW strBest;
        for (TiXmlElement* pRow = ((class TiXmlElement*)((class Unk_XmlNode*)(pDisplay))->FirstChild("list")); pRow != 0; pRow = ((class TiXmlElement*)((class Unk_XmlNode*)(pRow))->NextSibling("list")))
        {
            CStringW strFeature;
            XmlGetAttr((class TiXmlElement*)(pRow), "feature", strFeature);
            if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabledByName(strFeature))
                continue;
            CStringW strMax = ((class CFeatureManager*)FUN_140166410())->SelectHigherLevelFeatureName(strBest, strFeature);
            if (strMax == strFeature)
            {
                pSelected = pRow;
                strBest = strFeature;
            }
        }
    }
    if (pData != 0)
    {
        for (TiXmlElement* pRow = pData; pRow != 0; pRow = ((class TiXmlElement*)((class Unk_XmlNode*)(pRow))->NextSibling("list")))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)(pRow)))
                continue;
            int nJobCode = 0;
            XmlGetAttr((class TiXmlElement*)(pRow), "jobCode", reinterpret_cast<int&>(nJobCode));
            if (nJobCode == 0)
                continue;
            JobPtr spJob(new TJobData);
            if (spJob == 0)
                continue;
            spJob.operator->()->m_nJobCode = nJobCode;
            spJob.operator->()->m_strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(
                6, JobTable::GetInstance()->GetSubJob1(nJobCode));
            XmlQuery((class TiXmlElement*)(pRow), "movie", spJob.operator->()->m_strMovie);
            int nDescKey = 0;
            XmlGetAttr((class TiXmlElement*)(pRow), "descKey", reinterpret_cast<int&>(nDescKey));
            if (nDescKey != 0)
                spJob.operator->()->m_strDesc = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1c, nDescKey);
            mapJobs.SetAt(nJobCode, spJob);
        }
    }
    if (pSelected != 0)
    {
        ATL::CAtlArray<int> arrOrder;
        XmlTokenList(pSelected, "order", arrOrder);
        ATL::CAtlArray<int> arrDisable;
        XmlTokenList(pSelected, "disableJobCode", arrDisable);
        int nSelectJob;
        XmlGetAttr((class TiXmlElement*)(pSelected), "selectJobCode", reinterpret_cast<int&>(nSelectJob));
        CStringA strRandom;
        XmlGetAttr((class TiXmlElement*)(pSelected), "randomselectJobCode", strRandom);
#ifndef MS2_GMS2
        XmlSplit(strRandom, m_randomJobs, ",");
#else   // MS2_GMS2
        XmlSplitCalled(strRandom, m_randomJobs, ",");
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        ATL::CAtlArray<int> arrEvent;
        XmlTokenList(pSelected, "eventJobCode", arrEvent);
#endif  // !MS2_GMS2
        size_t nCount = arrOrder.GetCount();
        for (size_t i = 0; i < nCount; ++i)
        {
            int nJobCode = arrOrder.GetAt(i);
            JobPtr spJob(0);
            if (!mapJobs.Lookup(nJobCode, spJob))
                continue;
#ifndef MS2_GMS2
            if (Contains(arrEvent, nJobCode))
                spJob.operator->()->m_bEvent = true;
#endif  // !MS2_GMS2
            if (Contains(arrDisable, nJobCode))
                spJob.operator->()->m_bEnabled = false;
            if (nJobCode == nSelectJob)
                m_nSelectJob = spJob.operator->()->m_nJobCode;
            m_jobs.Add(spJob);
        }
    }
}

// @0x140f2f9c0
void UICharacterCreateSelectDialog::FUN_140f2f9c0(int nJobCode)
{
    Popdown();
    m_nPopupMsg = 0x620001c;
    m_nPopupJob = nJobCode;
}
MS2_REPLACE_METHOD(0x140F2F9C0, UICharacterCreateSelectDialog, FUN_140f2f9c0, 58, 0x88D4E6CA);

// @0x140f2fa00
void UICharacterCreateSelectDialog::FUN_140f2fa00(int nJobCode)
{
    if (GetRegion() == 1)
    {
        MS2Ptr<CMsgBoxData> box = CreateMessageBoxWithCallback(CStringW(L"$s_msgbox_ugc_turms_content"), 0x1e /*GMS2 0x1d*/,
            Delegate<bool(int, const CMsgBoxData&)>(this, &UICharacterCreateSelectDialog::FUN_140f301d0));
        if (box.get() != 0)
        {
            box.operator->()->SetTitle(L"$s_msgbox_ugc_turms_title");
            box.operator->()->Append<int>(nJobCode);
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(box));
        }
    }
    else
    {
        FUN_140f2f9c0(nJobCode);
    }
}

// @0x140f2fba0
void UICharacterCreateSelectDialog::OnTabChanged(int nIndex, int nJobCode)
{
    if (nIndex < 0 || nIndex >= (int)m_jobs.GetCount())
        return;
    if (m_30.get() != 0)
    {
        JobPtr spJob(m_jobs.GetAt(nIndex));
        if (spJob.IsNull())
            return;
        if (spJob.operator->()->m_nJobCode != nJobCode)
            return;
        ASObj obj(2);
        spJob.operator->()->FUN_140f2ee10(&obj);
        m_30.operator->()->Invoke("changeTab", obj.GetValue());
        FUN_140f2ffb0(spJob.operator->()->m_nJobCode);
    }
}
MS2_REPLACE_METHOD(0x140F2FBA0, UICharacterCreateSelectDialog, OnTabChanged, 421, 0x4D4E886C);

// @0x140f2fd50
void UICharacterCreateSelectDialog::Popdown()
{
    if (m_30.get() != 0)
        m_30.operator->()->Invoke("popdown");
}
MS2_REPLACE_METHOD(0x140F2FD50, UICharacterCreateSelectDialog, Popdown, 83, 0x77B6ED2A);

// @0x140f2fdb0
void UICharacterCreateSelectDialog::OnEndPopdown()
{
    if (0 < m_nPopupMsg)
    {
        CSceneStateMulti* pScene = GetSceneStateMulti();
        if (pScene != 0 && m_nPopupMsg == 0x620001c)
            pScene->SelectCreateJob(m_nPopupJob);
    }
    m_nPopupMsg = 0;
    vfunc_67();
}
MS2_REPLACE_METHOD(0x140F2FDB0, UICharacterCreateSelectDialog, OnEndPopdown, 118, 0x691E40AA);

// @0x140f2fe30
UICharacterCreateSelectDialog::JobPtr UICharacterCreateSelectDialog::FindJob(int nJobCode, int* pnIndex)
{
    *pnIndex = -1;
    if (m_jobs.IsEmpty())
        return JobPtr(0);
    size_t nCount = m_jobs.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        JobPtr spJob(m_jobs.GetAt(i));
        if (spJob == 0)
            continue;
        if (spJob.operator->()->m_nJobCode == nJobCode)
        {
            *pnIndex = (int)i;
            return spJob;
        }
    }
    return JobPtr(0);
}
MS2_REPLACE_METHOD(0x140F2FE30, UICharacterCreateSelectDialog, FindJob, 365, 0x35D8F0A2);

// @0x140f2ffb0
void UICharacterCreateSelectDialog::FUN_140f2ffb0(int nJobCode)
{
    JobDataPtr spJob = JobTable::GetInstance()->GetJobData(nJobCode);
    if (spJob.IsNull())
        return;
    if (spJob.operator->()->GetCharacterBGM() != 0)
    {
        TSingleton<CSoundEventMgr>::GetInstance()->PlayMusic(spJob.operator->()->GetCharacterBGM(), 0.0f, 0x80, 0);
        m_nBgm = 1;
    }
    if (spJob.operator->()->m_characterVoice.GetLength() > 0)
        TSingleton<CEffectService>::GetInstance()->PlayVoiceAt(CString(spJob.operator->()->m_characterVoice), DAT_143b01a60);
    ChromaSDK::GetChromaManager()->SetColorMode(nJobCode);
}
MS2_REPLACE_METHOD(0x140F2FFB0, UICharacterCreateSelectDialog, FUN_140f2ffb0, 340, 0x1693AEC9);

// @0x140f30110
void UICharacterCreateSelectDialog::FUN_140f30110()
{
    if (m_nBgm != 0)
    {
        m_nBgm = 0;
        WorldService::GetInstance()->FUN_141bc7b80(0);
    }
}
MS2_REPLACE_METHOD(0x140F30110, UICharacterCreateSelectDialog, FUN_140f30110, 58, 0xC3E3CD19);

// @0x140f30150
int UICharacterCreateSelectDialog::FUN_140f30150()
{
    if (m_randomJobs.GetCount() == 0)
        return m_nSelectJob;
    unsigned nIndex = GetRandomRange((unsigned)m_randomJobs.GetCount(), 0);
    return m_randomJobs[nIndex];
}
MS2_REPLACE_METHOD(0x140F30150, UICharacterCreateSelectDialog, FUN_140f30150, 108, 0xFE5794CA);

// @0x140f301d0
bool UICharacterCreateSelectDialog::FUN_140f301d0(int nButton, const CMsgBoxData& box)
{
    bool bResult = FUN_141900c80(nButton, box);
    if (nButton == 0)
    {
        int nJobCode = box.FUN_141a02e50(0, 0);
        FUN_140f2f9c0(nJobCode);
    }
    return bResult;
}
MS2_REPLACE_METHOD(0x140F301D0, UICharacterCreateSelectDialog, FUN_140f301d0, 86, 0x85082A83);

// @0x140f30370
inline CSceneStateMulti* GetSceneStateMulti()
{
    CSceneStateMulti* pScene = static_cast<CSceneStateMulti*>(TSingleton<CStateService>::GetInstance()->GetCurrent().operator CSceneStateBase*());
    return pScene;
}

// @0x140f30770
UICharacterCreateSelectDialog::TJobData::TJobData()
#ifndef MS2_GMS2
    : m_nJobCode(0), m_bEnabled(true), m_bEvent(false)
#else   // MS2_GMS2
    : m_nJobCode(0), m_bEnabled(true)
#endif  // !MS2_GMS2
{
}

// @0x140f31080
int UICharacterCreateSelectDialog::vfunc_48()
{
    return 0x4eea;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca9210-0x142ca9270 .text$yd
