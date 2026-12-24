// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The mentee list search: the web request thread, the answer
// parser and the manager that hands the mentors to the invite dialog.
// MS2-UNIT: ?\menteesearch.cpp
// MS2-RANGE: 0x140b6df50-0x140b71440 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$MS2Ptr@VResponseMenteeList@MenteeSearch@@@@QEAA@AEBV0@@Z 0x140b6f8c0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCMenteeSearchParam@@@@QEBA_NPEAVCMenteeSearchParam@@@Z 0x140b6fd90 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCMenteeSearchWebResult@@@@QEBA_NPEAVCMenteeSearchWebResult@@@Z 0x140b6fdd0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCMenteeSearchWebResult@@@@QEBAPEAVCMenteeSearchWebResult@@XZ 0x140b6fe80 ; unique
// MS2-PIN: ??C?$Unk_MentorPtr@VCMentor@@@@QEBAPEAVCMentor@@XZ 0x140b6fe90 ; unique
// MS2-PIN: ??C?$MS2Ptr@VResponseMenteeList@MenteeSearch@@@@QEBAPEAVResponseMenteeList@MenteeSearch@@XZ 0x140b6fea0 ; unique
// MS2-PIN: ?Find@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@IEBAPEAVCNode@12@_K@Z 0x140b700f0 ; unique
// MS2-PIN: ?GetHeadPosition@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x140b70280 ; unique
// MS2-PIN: ?GetInstance@?$TSingleton@VCMenteeSearchManager@@@@SAPEAVCMenteeSearchManager@@XZ 0x140b702a0 ; unique
// MS2-PIN: ?GetNext@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140b702b0 ; unique
// MS2-PIN: ?GetValueAt@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@QEAAAEAV?$Unk_MentorPtr@VCMentor@@@@PEAU__POSITION@@@Z 0x140b702f0 ; unique
// MS2-PIN: ?InsertImpl@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@AEAAPEAVCNode@12@_KAEBV?$Unk_MentorPtr@VCMentor@@@@@Z 0x140b70350 ; unique
// MS2-PIN: ?LeftRotate@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z 0x140b70490 ; unique
// MS2-PIN: ?Maximum@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140b705a0 ; unique
// MS2-PIN: ?Minimum@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140b70610 ; unique
// MS2-PIN: ?NewNode@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@AEAAPEAVCNode@12@_KAEBV?$Unk_MentorPtr@VCMentor@@@@@Z 0x140b70680 ; unique
// MS2-PIN: ?Predecessor@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140b708e0 ; unique
// MS2-PIN: ?RBInsert@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@IEAAPEAVCNode@12@_KAEBV?$Unk_MentorPtr@VCMentor@@@@@Z 0x140b709b0 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@V?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@ATL@@@ATL@@QEAAXXZ 0x140b70c30 ; unique
// MS2-PIN: ?RightRotate@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z 0x140b70d30 ; unique
// MS2-PIN: ?SetAt@?$CRBMap@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@QEAAPEAU__POSITION@@_KAEBV?$Unk_MentorPtr@VCMentor@@@@@Z 0x140b70e40 ; unique
// MS2-PIN: ?SetNil@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@AEAAXPEAPEAVCNode@12@@Z 0x140b70eb0 ; unique
// MS2-PIN: ?Successor@?$CRBTree@_KV?$Unk_MentorPtr@VCMentor@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$Unk_MentorPtr@VCMentor@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140b70f20 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\menteesearch.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "menteesearch.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/exception.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/uiinvitementoringdialog.h"
#include "ms2/client/ms2/uiobject.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/csoapclient.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get

// ---- out-of-unit callees and data (bound to the exe by their FUN_<va> / DAT_<va> names) ----

extern unsigned DAT_143ab2830;                      // the own character's type
extern __int64 DAT_143ab2820;                       // the own account id
extern __int64 DAT_143ab2828;                       // the own character id

     // the content switches
class Unk_140166410* FUN_140166410();   // the CFeatureManager instance (0x140166410, the definer's signature)
class Unk_MenteeBanFlags { public: int FUN_1402c4c90(int nFlag); };         // blocked-action flag set
struct Unk_MenteeConfig { char m_pad[8]; Unk_MenteeBanFlags m_8; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
void FUN_1412751b0(const CStringW& strText, int nKind);                     // shows the text as a notice
void InitThread();                                                       // thread start-up
class Unk_UtilLogScope
{
public:
    Unk_UtilLogScope(CStringA kTag);                            // 0x141b721f0
    ~Unk_UtilLogScope();                                        // 0x141b722b0
private:
    DWORD m_dwThread;
    CStringA m_kTag;
};
class Unk_MenteeUIManager { public: };

// ---- MenteeSearch::ResponseMenteeList ----

// @0x140b6df50
MenteeSearch::ResponseMenteeList::ResponseMenteeList()
    : m_map(10)
{
    m_nResult = 1;
}

// The mentor record of the answer (declared below with the other parsers).
static CMentorPtr ReadMentor(CByteBuffer& buffer);

// @0x140b6dfb0
int MenteeSearch::ResponseMenteeList::FUN_140b6dfb0(CByteBuffer& buffer)
{
    try {
        m_nResult = buffer.ReadInt32();
        if (m_nResult == 0)
        {
            int nCount = buffer.ReadInt32();
            for (int i = 0; i < nCount; ++i)
            {
                CMentorPtr spMentor = ReadMentor(buffer);
                if (spMentor.get() != 0)
                    m_map.SetAt(spMentor->c, spMentor);
            }
        }
    }
    catch (Exception&) {
        return 0;
    }
    return 1;
}

// ---- CMenteeSearchParam ----

// @0x140b6e0f0
CMenteeSearchParam::CMenteeSearchParam()
    : m_nCharType(DAT_143ab2830), m_nAccountId(DAT_143ab2820), m_nCharacterId(DAT_143ab2828), m_nOption30(0), m_nOption34(2)
{
}

// @0x140b6e170
void CMenteeSearchParam::FUN_140b6e170(const CMenteeSearchParam* pSrc)
{
    if (pSrc == 0)
        return;
    m_nOption30 = pSrc->m_nOption30;
    m_nOption34 = pSrc->m_nOption34;
}

// ---- CMenteeSearchWebResult ----

// @0x140b6e1b0
CMenteeSearchWebResult::CMenteeSearchWebResult()
{
    m_nResult = 1;
    m_buffer.Clear();
}

// @0x140b6e220
CMenteeSearchWebResult::CMenteeSearchWebResult(int nResult)
{
    m_nResult = nResult;
    m_buffer.Clear();
}

// ---- CMenteeSearchManager ----

// @0x140b6e290
CMenteeSearchManager::CMenteeSearchManager()
{
    m_pParam = 0;
    m_pResponse = 0;
    m_bNewResponse = 0;
}

// @0x140b6e340
CMenteeSearchManager::~CMenteeSearchManager()
{
    m_pParam = 0;
    m_pResponse = 0;
}

// @0x140b6e3e0
void CMenteeSearchManager::ProcessResponse()
{
    if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x3f))
        return;
    FUN_140b6eae0();
}

// Shuffles the list (declared here, defined with the other helpers below).
static void ShuffleMentors(CMentorArray& arrMentors);

// @0x140b6e420
void CMenteeSearchManager::GetMentees(CMentorArray& arrOut)
{
    arrOut.RemoveAll();
    if (Unk_LockGuard guard = m_lock) {}
    else
    {
        if (m_pResponse == 0)
            return;
        for (POSITION pos = m_pResponse->m_map.GetHeadPosition(); pos != 0; m_pResponse->m_map.GetNext(pos))
        {
            CMentorPtr spMentor = m_pResponse->m_map.GetValueAt(pos);
            if (spMentor.get() != 0)
                arrOut.Add(spMentor);
        }
    }
    ShuffleMentors(arrOut);
}

// @0x140b6e560
void CMenteeSearchManager::SetParam(const CMenteeSearchParam* pParam)
{
    ClearParam();
    if (Unk_LockGuard guard = m_lock) {}
    else
    {
        m_pParam.AssignRaw(new CMenteeSearchParam);
        m_pParam->FUN_140b6e170(pParam);
    }
}

// @0x140b6e630
MS2Ptr<CMenteeSearchParam> CMenteeSearchManager::GetParam()
{
    if (Unk_LockGuard guard = m_lock) { __assume(0); }
    else
        return m_pParam;
}

// @0x140b6e6c0
void CMenteeSearchManager::ClearParam()
{
    if (Unk_LockGuard guard = m_lock) {}
    else
        m_pParam = 0;
}

// @0x140b6e730
void CMenteeSearchManager::RequestSearch(const CMenteeSearchParam* pParam)
{
    if (reinterpret_cast<CContentShutdown&>(((struct Unk_MenteeConfig*)FUN_14025e7b0())->m_8).Get((CContentShutdown::Content)(0x41 /*GMS2 0x43*/)) == 1)
        return;
    if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x3f))
        return;
    SetParam(pParam);
    MS2Ptr<CMenteeSearchParam> spParam = GetParam();
    if (spParam.get() != 0)
        AfxBeginThread(RequestWeb, spParam.get(), 0, 0, 0, 0);
}

// @0x140b6e800
void CMenteeSearchManager::OnWebResult(MS2Ptr<CMenteeSearchParam> pParam, MS2Ptr<CMenteeSearchWebResult> pResult)
{
    if (pParam == 0)
        return;
    if (pResult == 0)
        return;
    ClearParam();
    int nError = 1;
    if (pResult->m_nResult == 0)
    {
        try
        {
            MS2Ptr<MenteeSearch::ResponseMenteeList> spList(new MenteeSearch::ResponseMenteeList);
            if (spList == 0)
                throw Exception(0x20);
            if (spList->FUN_140b6dfb0(pResult->m_buffer) == 0)
                throw Exception(0x21);
            if (spList->m_nResult == 0)
            {
                nError = 0;
                SetResponse(spList);
            }
            else
                nError = spList->m_nResult;
        }
        catch (Exception& e)
        {
            nError = e.GetCode();
        }
    }
    if (nError != 0)
    {
        CStringW strText = GetStringCommonByKey(L"s_mentoring_error_request_mentee_list_search_error");
        FUN_1412751b0(strText, 20);
    }
}

// The mentoring invite dialog, when it is open (the UI service's lookup by class id).
UIInviteMentoringDialog* FUN_140b6f4c0(int nClass);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiinvitementoringdialog.h"
MS2_GMS2_FIND_UI(UIInviteMentoringDialog*, FUN_140b6f4c0_x, UIInviteMentoringDialog, int)
#define FUN_140b6f4c0 FUN_140b6f4c0_x
#endif  // MS2_GMS2

// @0x140b6eae0
void CMenteeSearchManager::FUN_140b6eae0()
{
    MS2Ptr<MenteeSearch::ResponseMenteeList> spList(0);
#ifndef MS2_GMS2
    if (Unk_LockGuard guard = m_lock) {}
#else   // MS2_GMS2
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
#endif  // !MS2_GMS2
    else
    {
        if (m_bNewResponse == 0)
            return;
        m_bNewResponse = 0;
        spList = m_pResponse;
    }
    if (spList == 0)
        return;
    UIInviteMentoringDialog* pDlg = FUN_140b6f4c0(0x4f4c);
    if (pDlg != 0 && pDlg->vfunc_55() == 0)
    {
        CMentorArray arrMentors;
        GetMentees(arrMentors);
        pDlg->SetMentorList(arrMentors);
    }
}

// @0x140b6ec20
void CMenteeSearchManager::SetResponse(MS2Ptr<MenteeSearch::ResponseMenteeList> pList)
{
    if (pList == 0)
        return;
    if (Unk_LockGuard guard = m_lock) {}
    else
    {
        m_pResponse = pList;
        m_bNewResponse = 1;
    }
}

// @0x140b6ecc0
UINT CMenteeSearchManager::RequestWeb(LPVOID pParam)
{
    InitThread();
    Unk_UtilLogScope scope(CString("CMenteeSearchManager::RequestWeb"));
    MS2Ptr<CMenteeSearchParam> spParam(static_cast<CMenteeSearchParam*>(pParam));
    if (spParam == 0)
        return 1;
    MS2Ptr<CMenteeSearchWebResult> spResult = TSingleton<CSoapClient>::GetInstance()->RequestMenteeSearch(spParam);
    GetInstance()->OnWebResult(spParam, spResult);
    return 0;
}

// ---- the answer parser ----

// A length-prefixed wide string of the answer.
// @0x140b6ee70
static CStringW FUN_140b6ee70(CByteBuffer& buffer)
{
    int nLen = buffer.ReadInt32();
    unsigned char* pBuf = new unsigned char[nLen + 2];
    memset(pBuf, 0, nLen + 2);
    buffer.ReadBytes(pBuf, nLen);
    CStringW str(reinterpret_cast<wchar_t*>(pBuf));
    if (pBuf)
    {
        delete[] pBuf;
        pBuf = 0;
    }
    return str;
}

// A "yyyy-mm-dd hh:mm:ss" text of the answer as a time.
// @0x140b6efa0
__time64_t FUN_140b6efa0(CByteBuffer& buffer)
{
    CStringW str = FUN_140b6ee70(buffer);
    int nYear = _wtoi(str.Mid(0, 4));
    int nMonth = _wtoi(str.Mid(5, 2));
    int nDay = _wtoi(str.Mid(8, 2));
    int nHour = _wtoi(str.Mid(11, 2));
    int nMinute = _wtoi(str.Mid(14, 2));
    int nSecond = _wtoi(str.Mid(17, 2));
    CMsTime time(nYear, nMonth, nDay, nHour, nMinute, nSecond);
    return time.Get();
}

// One mentor of the answer.
// @0x140b6f200
static CMentorPtr ReadMentor(CByteBuffer& buffer)
{
    CMentorPtr spMentor(new CMentor);
    spMentor->a = buffer.ReadInt64();
    spMentor->c = buffer.ReadInt64();
    spMentor->name = FUN_140b6ee70(buffer);
    spMentor->guild = FUN_140b6ee70(buffer);
    spMentor->level = (short)buffer.ReadInt32();
    spMentor->y = buffer.ReadInt32();
    int nOnline = buffer.ReadInt32();
    spMentor->online = nOnline == 0 ? false : true;
    return spMentor;
}


#ifdef MS2_GMS2
#undef FUN_140b6f4c0
#endif  // MS2_GMS2
// @0x140b6f4c0
UIInviteMentoringDialog* FUN_140b6f4c0(int nClass)
{
    if (reinterpret_cast<Unk_MenteeUIManager*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> spObj = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObj.get() != 0)
            return dynamic_cast<UIInviteMentoringDialog*>(spObj.operator->());
    }
    return 0;
}

#ifdef MS2_GMS2
#define FUN_140b6f4c0 FUN_140b6f4c0_x
#endif  // MS2_GMS2

// Swaps two entries by their bytes.
template <class T> T* Unk_MenteeAddressOf(T& r) { return &r; }                  // @0x140b6f600
// @0x140b6f610
static void FUN_140b6f610(CMentorPtr& a, CMentorPtr& b)
{
    unsigned char tmp[sizeof(CMentorPtr)];
    memcpy(tmp, Unk_MenteeAddressOf(a), sizeof(CMentorPtr));
    memcpy(Unk_MenteeAddressOf(a), Unk_MenteeAddressOf(b), sizeof(CMentorPtr));
    memcpy(Unk_MenteeAddressOf(b), tmp, sizeof(CMentorPtr));
}

// Fisher-Yates shuffle.
// @0x140b6f560
static void ShuffleMentors(CMentorArray& arrMentors)
{
    int n = (int)arrMentors.GetCount();
    for (int i = n - 1; i >= 1; --i)
    {
        int j = rand() % (i + 1);
        if (i != j)
            FUN_140b6f610(arrMentors[i], arrMentors[j]);
    }
}

// A dword read through a pointer.
// @0x140b700e0
int FUN_140b700e0(const int* p)
{
    return *p;
}

// @0x140b71320
MS2_EMIT_CRT_MEMMOVE_S();
