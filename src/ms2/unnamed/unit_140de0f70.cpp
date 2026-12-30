// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Critical section guarded reset of a pointer array.
// MS2-UNIT: unit_140de0f70
// MS2-RANGE: 0x140de0f70-0x140de11a0 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/citem.h"
#include "ms2/ms2recover.h"
#include <atlcoll.h>
#include "ms2/client/ms2/store.h"

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CRBTree<unsigned __int64, MS2Ptr<CItem> >::RemoveAll
#endif  // MS2_GMS2


// CStore (store.h), the store table's class: its ctor, dtor, Initialize and Clear sit here, before store.cpp.

// @0x140de0f70
CStore::CStore() : m_capacity(0), m_items(10)
{
    Initialize();
}

// @0x140de0ff0
CStore::~CStore()
{
}

// @0x140de1040
void CStore::Initialize()
{
    m_capacity = 0x24;
    Clear();
}

// @0x140de1070
void CStore::Clear()
{
    Unk_LockGuard guard(m_lock);
    if (guard.operator int()) {
    } else {
        m_extended = 0;
        m_id = 0;
        m_type = 0;
        m_ready = 0;
        m_received = 0;
        ((ATL::CRBTree<unsigned __int64, MS2Ptr<CItem>, ATL::CElementTraits<unsigned __int64>, ATL::CElementTraits<MS2Ptr<CItem>>>*)(void*)(&m_items))->RemoveAll();
        ((ATL::CAtlArray<MS2Ptr<CItem>, ATL::CElementTraits<MS2Ptr<CItem>>>*)(void*)(&m_slots))->RemoveAll();
        ((ATL::CAtlArray<MS2Ptr<CItem>, ATL::CElementTraits<MS2Ptr<CItem>>>*)(void*)(&m_slots))->SetCount(m_capacity, -1);
        int count = reinterpret_cast<ATL::CAtlArray<MS2Ptr<CItem> >*>(&m_slots)->GetCount();
        for (int i = 0; i < count; ++i) {
            (*(ATL::CAtlArray<MS2Ptr<CItem>, ATL::CElementTraits<MS2Ptr<CItem>>>*)(void*)(&m_slots))[i] = 0;
        }
    }
}
