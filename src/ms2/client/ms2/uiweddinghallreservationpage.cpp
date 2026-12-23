// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIWeddingHallReservationPage and its first page class,
// UIWeddingHallReservationPageCancel: see uiweddinghallreservationpage.h.
// MS2-UNIT: ?\uiweddinghallreservationpage.cpp
// MS2-RANGE: 0x140fe2150-0x140fe2880 .text$mn
// MS2-PIN: ??_GUIWeddingHallReservationPage@@UEAAPEAXI@Z 0x140fe2490
// MS2-PIN: ??_GUIWeddingHallReservationPageCancel@@UEAAPEAXI@Z 0x140fe2840
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiweddinghallreservationpage.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uiweddinghallreservationpage.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/os.h"

// ---- exe callees ----
class WeddingManager;
class WeddingManager   // C3: member view for the former free stand-ins
{
public:
    class WeddingHallTicket const& GetTicket();
};
void FUN_140fdac50(int nHallId, int nSlot, __int64 nTime, bool bPrivate, ASObj* pData);   // fills the page data object
template <class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v);   // C3: was FUN_140acca70
class UIWeddingHallReservationDialog   // C3: member view for the former free stand-ins
{
public:
    void SendReservationCancel();
};
void* GetUITalkManager();
class UITalkManager   // C3: member view for the former free stand-ins
{
public:
    void SendNpcTalkMode0();
};
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text

// @0x140fe2150
UIWeddingHallReservationPage::UIWeddingHallReservationPage(UIDialog* pDialog) : m_pScript(0)
{
    m_pDialog = pDialog;
}

// @0x140fe21c0
UIWeddingHallReservationPage::~UIWeddingHallReservationPage()
{
}

// @0x140fe2200
bool UIWeddingHallReservationPage::vfunc_1()
{
    if (((MS2Ptr<AScript>*)&static_cast<class MS2Ptr<class AScript> const&>(m_pDialog->GetScript()))->IsNull())
        return false;
    Scaleform::GFx::Value kPage = m_pDialog->GetScript()->GetMember("m_currentPage");
    if (kPage.IsNull())
        return false;
    m_pScript = Unk_ASCreate<ASUIComponent>(m_pDialog->FUN_1422db730(), kPage);
    return true;
}

// @0x140fe2360
void UIWeddingHallReservationPage::vfunc_2()
{
    m_pScript = 0;
}

// @0x140fe2390
void UIWeddingHallReservationPage::vfunc_3(__int64 a1, __int64 a2, __int64 a3)
{
}

// @0x140fe23b0
bool UIWeddingHallReservationPage::vfunc_4(__int64 a1, __int64 a2, int a3)
{
    return false;
}

// @0x140fe23d0
void UIWeddingHallReservationPage::vfunc_5()
{
}

// @0x140fe23e0
void UIWeddingHallReservationPage::vfunc_6()
{
}

// @0x140fe23f0
void UIWeddingHallReservationPage::vfunc_7()
{
}

// @0x140fe2400
bool UIWeddingHallReservationPage::vfunc_11(bool a1)
{
    return true;
}

// @0x140fe2420
bool UIWeddingHallReservationPage::vfunc_12()
{
    return true;
}

// @0x140fe2430
MS2Ptr<AScript> UIWeddingHallReservationPage::GetScript() const
{
    return m_pScript;
}

// @0x140fe2480
UIDialog* UIWeddingHallReservationPage::GetDialog() const
{
    return m_pDialog;
}

// ---- the cancel page ----
class UIWeddingHallReservationPageCancel : public UIWeddingHallReservationPage
{
public:
    UIWeddingHallReservationPageCancel(UIDialog* pDialog);          // 0x140fe24d0
    virtual ~UIWeddingHallReservationPageCancel();                  // 0x140fe2510 (deleting dtor 0x140fe2840)

    virtual bool vfunc_1();                                         // 0x140fe2540 sends the ticket data to the movie
    virtual void vfunc_2();                                         // 0x140fe2620
    virtual void vfunc_5();                                         // 0x140fe2640
    virtual void vfunc_6();                                         // 0x140fe2690
    virtual CString vfunc_8();                                      // 0x140fe26d0
    virtual CStringW vfunc_9();                                     // 0x140fe2720
    virtual CStringW vfunc_10(bool bStart);                         // 0x140fe2790
};
MS2_CHECK_SIZE(UIWeddingHallReservationPageCancel, 0x30);

// @0x140fe24d0
UIWeddingHallReservationPageCancel::UIWeddingHallReservationPageCancel(UIDialog* pDialog) : UIWeddingHallReservationPage(pDialog)
{
}

// @0x140fe2510
UIWeddingHallReservationPageCancel::~UIWeddingHallReservationPageCancel()
{
}

// @0x140fe2540
bool UIWeddingHallReservationPageCancel::vfunc_1()
{
    if (!UIWeddingHallReservationPage::vfunc_1())
        return false;
    Unk_WeddingTicketView* pTicket = ((struct Unk_WeddingTicketView*)&TSingleton<WeddingManager>::GetInstance()->GetTicket());
    ASObj kData(2);
    FUN_140fdac50(pTicket->m_nHallId, pTicket->m_nSlot, pTicket->m_nTime, pTicket->m_bPrivate, &kData);
    m_pScript->Invoke("setData", kData);
    return true;
}

// @0x140fe2620
void UIWeddingHallReservationPageCancel::vfunc_2()
{
    UIWeddingHallReservationPage::vfunc_2();
}

// @0x140fe2640
void UIWeddingHallReservationPageCancel::vfunc_5()
{
    ((class UIWeddingHallReservationDialog*)(class UIDialog*)(m_pDialog))->SendReservationCancel();
    m_pDialog->vfunc_67();
    ((class UITalkManager*)(void*)(GetUITalkManager()))->SendNpcTalkMode0();
}

// @0x140fe2690
void UIWeddingHallReservationPageCancel::vfunc_6()
{
    m_pDialog->vfunc_67();
    ((class UITalkManager*)(void*)(GetUITalkManager()))->SendNpcTalkMode0();
}

// @0x140fe26d0
CString UIWeddingHallReservationPageCancel::vfunc_8()
{
    return CString("PageCancel");
}

// @0x140fe2720
CStringW UIWeddingHallReservationPageCancel::vfunc_9()
{
    CStringW strKey(L"s_wedding_reservation_cancel_page");
    return GetStringCommonByKey(strKey);
}

// @0x140fe2790
CStringW UIWeddingHallReservationPageCancel::vfunc_10(bool bStart)
{
#ifndef MS2_GMS2
    if (bStart != 0)
    {
        CStringW strStart(L"s_wedding_reservation_cancel");
        return GetStringCommonByKey(strStart);
    }
    CStringW strEnd(L"s_wedding_reservation_cancel_end");
    return GetStringCommonByKey(strEnd);
#else   // MS2_GMS2
    if (bStart)
    {
        CStringW strStart(L"s_wedding_reservation_cancel");
        return GetStringCommonByKey(strStart);
    }
    else
    {
        CStringW strEnd(L"s_wedding_reservation_cancel_end");
        return GetStringCommonByKey(strEnd);
    }
#endif  // !MS2_GMS2
}
