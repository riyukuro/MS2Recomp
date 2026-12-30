// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CShopEventManager: the running premium market sale events
// (PreminmMarketSaleEventContext, by event id) behind a lock and the price maths of an event, followed by the
// lock-guarded add / remove / query members of the shut down event sets (placeholder/cshutdownevent.h). The rest of the
// range is the ATL::CAtlMap<int, MS2Ptr<PreminmMarketSaleEventContext> > / CAtlArray / MS2Ptr glue those instantiate.
// MS2-UNIT: ?\shopeventmanager.cpp
// MS2-RANGE: 0x1407cde30-0x1407d1080 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$MS2Ptr@UPreminmMarketSaleEventContext@@@@QEAA@AEBV0@@Z 0x1407ce960 ; unique
// MS2-PIN: ??0?$MS2Ptr@UPreminmMarketSaleEventContext@@@@QEAA@H@Z 0x1407cea10 ; unique
// MS2-PIN: ??4?$MS2Ptr@UPreminmMarketSaleEventContext@@@@QEAAAEAV0@AEBV0@@Z 0x1407ceb90 ; unique
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@UUnk_MmSaleCtx@@@@V?$CElementTraits@V?$MS2Ptr@UUnk_MmSaleCtx@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@UUnk_MmSaleCtx@@@@@Z 0x1407cecd0 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@UPreminmMarketSaleEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UPreminmMarketSaleEventContext@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1407cf0b0 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$MS2Ptr@UPreminmMarketSaleEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UPreminmMarketSaleEventContext@@@@@3@@ATL@@QEBA_NHAEAV?$MS2Ptr@UPreminmMarketSaleEventContext@@@@@Z 0x1407cf5a0 ; unique
// MS2-PIN: ?SetAt@?$CAtlMap@HV?$MS2Ptr@UPreminmMarketSaleEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UPreminmMarketSaleEventContext@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$MS2Ptr@UPreminmMarketSaleEventContext@@@@@Z 0x1407cfeb0 ; unique
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\shopeventmanager.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include <afx.h>
#include <atlcoll.h>
#include <math.h>
#include <map>
#include <set>
#include <new>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/gameevent.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cshopeventmanager.h"
#include "ms2/placeholder/cshutdownevent.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
//

// The scoped lock of a CLockCriticalSection (the 0x140203610 copy of the ctor, dtor 0x1401b5120).
//
//
//
//
//
//
//

extern "C" float (__cdecl* __imp_ceilf)(float);
bool IsShopTab(int nId);                                        // the id is a special (whole) sale id

// ---- one sale event (PreminmMarketSaleEventContext: m_18 rate in 1/10000, m_20 covered ids, m_30 currency) ----

// @0x1407cde30
bool FUN_1407cde30(PreminmMarketSaleEventContext* pContext, int nId, int nCurrency)
{
    if (nCurrency != pContext->m_30)
        return false;
    int nRest = nId % 100;
    int nBase = -1;
    if (nRest > 0)
        nBase = nId - nRest;
    bool bFound = false;
    if (nBase >= 0)
        bFound = pContext->m_20.find(nBase) != pContext->m_20.end();
    if (!bFound)
        bFound = pContext->m_20.find(nId) != pContext->m_20.end();
    if (!bFound)
    {
        int nAll = 0;
        bFound = pContext->m_20.find(nAll) != pContext->m_20.end();
    }
    return bFound;
}

// @0x1407cdfc0
bool FUN_1407cdfc0(PreminmMarketSaleEventContext* pContext, int nId, int nCurrency)
{
    if (nCurrency != pContext->m_30)
        return false;
    bool bFound = pContext->m_20.find(nId) != pContext->m_20.end();
    if (!bFound)
    {
        bool bWhole = false;
        bool bSpecial = IsShopTab(nId);
        if (bSpecial)
            bWhole = true;
        else
        {
            int nRest = nId % 100;
            bWhole = nRest == 0;
        }
        if (bWhole)
        {
            int nAll = 0;
            bFound = pContext->m_20.find(nAll) != pContext->m_20.end();
        }
    }
    return bFound;
}

// @0x1407ce100
int GetDiscountedPrice(PreminmMarketSaleEventContext* pContext, int nPrice)
{
    const int nRateBase = 10000;
    float fPrice = __imp_ceilf((float)(nPrice * (nRateBase - pContext->m_18)) / 10000.0f);
    return (int)fPrice;
}

// ---- CShopEventManager ----

// @0x1407ce160
CShopEventManager::CShopEventManager()
{
}

// @0x1407ce1f0
CShopEventManager::~CShopEventManager()
{
}

// @0x1407ce240
bool CShopEventManager::RemoveAllEvents()
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    m_events.RemoveAll();
    return true;
}

// @0x1407ce2a0
void CShopEventManager::AddEvent(int eventId, MS2Ptr<PreminmMarketSaleEventContext> spContext)
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    m_events.SetAt(eventId, spContext);
}

// @0x1407ce320
void CShopEventManager::RemoveEvent(int eventId)
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    m_events.RemoveKey(eventId);
}

struct Unk_MmSaleCtx : PreminmMarketSaleEventContext {};   // the pointee type of meratmarketbasketinfo.cpp's sale context arrays
template <> void MS2Ptr<Unk_MmSaleCtx>::AddRef() const;   // 0x1406ae220 (meratmarketbasketinfo.cpp)
template <> MS2Ptr<Unk_MmSaleCtx>::~MS2Ptr();              // 0x1406a8810 (meratmarketbasketinfo.cpp)
// The converting copy GetEventsByCurrency adds each event through: the array's element built from the map's pointer via its getter.
// @0x1407ce9a0
template <> template <> MS2Ptr<Unk_MmSaleCtx>::MS2Ptr(const MS2Ptr<PreminmMarketSaleEventContext>& spSrc)
{
    m_p = (Unk_MmSaleCtx*)(PreminmMarketSaleEventContext*)spSrc;
    AddRef();
}

// @0x1407ce380
// In the exe the array holds MS2Ptr<Unk_MmSaleCtx>, so Add (0x1407cecd0) gets an implicit converting temporary (0x1407ce9a0,
// dtor 0x1406a8810). An explicit MS2Ptr<Unk_MmSaleCtx>(spContext) argument adds a dead rax chain.
void CShopEventManager::GetEventsByCurrency(ATL::CAtlArray<MS2Ptr<PreminmMarketSaleEventContext> >& arr, const int& nCurrency)
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    for (POSITION pos = m_events.GetStartPosition(); pos != NULL; m_events.GetNext(pos))
    {
        MS2Ptr<PreminmMarketSaleEventContext> spContext = m_events.GetValueAt(pos);
        if (spContext == 0)
            continue;
        if (nCurrency == 0 || nCurrency == spContext->m_30)
            reinterpret_cast<ATL::CAtlArray<MS2Ptr<Unk_MmSaleCtx> >&>(arr).Add(spContext);
    }
}

// @0x1407ce4b0
MS2Ptr<PreminmMarketSaleEventContext> CShopEventManager::GetEvent(const int& nEventId)
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    MS2Ptr<PreminmMarketSaleEventContext> spContext(0);
    m_events.Lookup(nEventId, spContext);
    return spContext;
}

// @0x1407ce560
bool CShopEventManager::FUN_1407ce560(int nId, int nCurrency)
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    for (POSITION pos = m_events.GetStartPosition(); pos != NULL; m_events.GetNext(pos))
    {
        MS2Ptr<PreminmMarketSaleEventContext> spContext = m_events.GetValueAt(pos);
        if (spContext == 0)
            continue;
        if (FUN_1407cde30(spContext.operator->(), nId, nCurrency))
            return true;
    }
    return false;
}

// @0x1407ce690
bool CShopEventManager::FUN_1407ce690(int nId, int nCurrency)
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    for (POSITION pos = m_events.GetStartPosition(); pos != NULL; m_events.GetNext(pos))
    {
        MS2Ptr<PreminmMarketSaleEventContext> spContext = m_events.GetValueAt(pos);
        if (spContext == 0)
            continue;
        if (FUN_1407cdfc0(spContext.operator->(), nId, nCurrency))
            return true;
    }
    return false;
}

#ifdef MS2_GMS2
struct Unk_ShopSaleRecord;   // the sale record again, under a name the unit has no class text of: the array of this function
#endif  // MS2_GMS2

// @0x1407ce7c0
bool CShopEventManager::FUN_1407ce7c0()
{
    Unk_CriticalSectionLock lock(&m_lock, 1);
    ATL::CAtlArray<MS2Ptr<PreminmMarketSaleEventContext /*GMS2 Unk_ShopSaleRecord*/> > arr;
    int nCurrency = 0x186a2;
    TSingleton<CShopEventManager>::GetInstance()->GetEventsByCurrency(arr /*GMS2 reinterpret_cast<ATL::CAtlArray<MS2Ptr<PreminmMarketSaleEventContext> >&>(arr)*/, nCurrency);
    return !arr.IsEmpty();
}

// ---- the shut down event sets ----

// @0x1407d00f0
CShutdownEventDropBox::CShutdownEventDropBox()
{
}

// @0x1407d0150
bool CShutdownEventDropBox::AddShutdown(unsigned long nBoxId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_ids[nBoxId]++;
    return true;
}

// @0x1407d01d0
void CShutdownEventDropBox::RemoveShutdown(unsigned long nBoxId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_ids.find(nBoxId) == m_ids.end())
        return;
    int nCount = m_ids[nBoxId];
    if (nCount < 2)
        m_ids.erase(nBoxId);
    else
        m_ids[nBoxId]--;
}

// @0x1407d02e0
bool CShutdownEventDropBox::IsShutdown(unsigned long nBoxId)
{
    if (m_ids.empty())
        return false;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_ids.find(nBoxId) != m_ids.end())
        return true;
    return false;
}

// @0x1407d03c0
CShutdownEventInteractObject::CShutdownEventInteractObject()
{
}

// @0x1407d0420
bool CShutdownEventInteractObject::AddShutdown(unsigned nFieldId, int nObjectId)
{
    std::pair<unsigned, int> key(nFieldId, nObjectId);
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_objects[key]++;
    return true;
}

// @0x1407d04c0
void CShutdownEventInteractObject::RemoveShutdown(unsigned nFieldId, int nObjectId)
{
    std::pair<unsigned, int> key(nFieldId, nObjectId);
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_objects.find(key) == m_objects.end())
        return;
    int nCount = m_objects[key];
    if (nCount < 2)
        m_objects.erase(key);
    else
        m_objects[key]--;
}

// @0x1407d05e0
bool CShutdownEventInteractObject::IsShutdown(unsigned nFieldId, int nObjectId)
{
    if (m_objects.empty())
        return false;
    std::pair<unsigned, int> key(nFieldId, nObjectId);
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_objects.find(key) != m_objects.end())
        return true;
    return false;
}

// @0x1407d06d0
CShutdownEventQuest::CShutdownEventQuest()
{
}

// @0x1407d07a0
int CShutdownEventQuest::FUN_1407d07a0(int nQuestId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_quests.SetAt(nQuestId, 1);
    return 1;
}

// @0x1407d0810
void CShutdownEventQuest::FUN_1407d0810(int nQuestId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_quests.RemoveKey(nQuestId);
}

// @0x1407d0870
int CShutdownEventQuest::FUN_1407d0870(Unk_ShutdownQuestKey eKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_keys.SetAt(eKey, 1);
    return 1;
}

// @0x1407d08f0
void CShutdownEventQuest::FUN_1407d08f0(Unk_ShutdownQuestKey eKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_keys.RemoveKey(eKey);
}

// @0x1407d0950
int CShutdownEventQuest::IsQuestShutdown(int nQuestId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    int nCount = 0;
    if (m_quests.Lookup(nQuestId, nCount) && nCount != 0)
        return 1;
    return 0;
}

// @0x1407d09f0
CShutdownEventItemTransfer::CShutdownEventItemTransfer()
{
}

// @0x1407d0a80
int CShutdownEventItemTransfer::FUN_1407d0a80(int nKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_items.SetAt(nKey, 1);
    return 1;
}

// @0x1407d0af0
void CShutdownEventItemTransfer::FUN_1407d0af0(int nKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_items.RemoveKey(nKey);
}

// @0x1407d0b50
int CShutdownEventItemTransfer::FUN_1407d0b50(int nKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    int nValue = 0;
    m_items.Lookup(nKey, nValue);
    return nValue;
}

// @0x1407d0bd0
CShutdownEventFunctionItem::CShutdownEventFunctionItem()
{
}

// @0x1407d0c30
bool CShutdownEventFunctionItem::AddShutdown(unsigned long nItemId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_items[nItemId]++;
    return true;
}

// @0x1407d0cb0
void CShutdownEventFunctionItem::RemoveShutdown(unsigned long nItemId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_items.find(nItemId) == m_items.end())
        return;
    int nCount = m_items[nItemId];
    if (nCount < 2)
        m_items.erase(nItemId);
    else
        m_items[nItemId]--;
}

// @0x1407d0dc0
bool CShutdownEventFunctionItem::IsShutdown(unsigned long nItemId)
{
    if (m_items.empty())
        return false;
    Unk_CriticalSectionLock lock(m_lock, 1);
    if (m_items.find(nItemId) != m_items.end())
        return true;
    return false;
}

// @0x1407d0ea0
CShutdownEventCoupleEmotion::CShutdownEventCoupleEmotion()
{
}

// @0x1407d0f30
int CShutdownEventCoupleEmotion::FUN_1407d0f30(int nKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_emotions.SetAt(nKey, 1);
    return 1;
}

// @0x1407d0fa0
void CShutdownEventCoupleEmotion::FUN_1407d0fa0(int nKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    m_emotions.RemoveKey(nKey);
}

// @0x1407d1000
int CShutdownEventCoupleEmotion::FUN_1407d1000(int nKey)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    int nValue = 0;
    m_emotions.Lookup(nKey, nValue);
    return nValue;
}

MS2_EMIT_CRT_MEMMOVE_S();
