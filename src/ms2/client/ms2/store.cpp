// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CStore: the client's account / bank item container, its
// packet requests and the server packet handlers. Class and member names are invented (assert text and packet shapes).
// MS2-UNIT: client\ms2\store.cpp
// MS2-RANGE: 0x140de11a0-0x140de4d10 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\store.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/store.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/commonfiles/banktable.h"
#include "ms2/client/ms2/triggeractioncli.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cpetmanager.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
#include "ms2/ms2format.h"   // C3: fmt for BlockFormat<int>

// ---- external surfaces (names invented; every callee is bound by its exe address) ---------------------------------
class UIStoreDialog : public UIDialog {public:
    void FUN_141b109a0();   // C3: was free FUN_141b109a0
};                        // RTTI name; only the dynamic_cast target is used
class Unk_SSGDlg4e47 : public UIStoreDialog {};                  // GetDialog<T> result type of GetStoreDialog
struct Unk_StoreUIMgr : public CUIService
{
    void FUN_141adc530(int nId);
};
struct Unk_StoreEvents                                           // the item event hub (GetItemEventDispatcher), slots 8..12
{
    virtual void vfunc_0() = 0; virtual void vfunc_1() = 0; virtual void vfunc_2() = 0; virtual void vfunc_3() = 0;
    virtual void vfunc_4() = 0; virtual void vfunc_5() = 0; virtual void vfunc_6() = 0; virtual void vfunc_7() = 0;
    virtual void vfunc_8(CItem* pItem) = 0;                      // item added
    virtual void vfunc_9(CItem* pItem) = 0;                      // item removed
    virtual void vfunc_10(CItem* pItem) = 0;                     // item count changed
    virtual void vfunc_11() = 0;                                 // list loaded
    virtual void vfunc_12() = 0;                                 // store ready
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
struct Unk_GuildConstInt { char m_b[0x58]; };
struct Unk_AuConfig                                              // the account config; only four int constants are read
{
    char m_pad[0x44a8 /*GMS2 0x4b60*/];
    Unk_GuildConstInt m_44a8, m_4500, m_4558, m_45b0;
};
MS2_CHECK_SIZE(Unk_AuConfig, 0x4608);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
int GetBankSlotCount(int nType);
struct Unk_SsMap;
int CompareItems(MS2Ptr<CItem> a, MS2Ptr<CItem> b);
void FUN_140710590(COutPacket& packet);
void FUN_1401fba60(unsigned char* pReq, COutputStream& rStream);
void FUN_1401fbaf0(unsigned char* pReq, COutputStream& rStream);
void FUN_1401fba60(unsigned char* pReq, COutputStream& rStream);
struct Unk_KhCamera;
struct Unk_PmFixedItem* GetInstrumentManager();   // C3: was GetInstrumentManager
__int64 FUN_140c8dab0(struct Unk_PmFixedItem*);   // C3: was FUN_140c8dab0
class Unk_BreakSelected* GetPetManager();   // C3: was GetPetManager
CStringW GetStringCommonByKey(const CStringW& rKey);
void ShowSystemNotice(const CStringW& rText, int nA, int nB);
void FUN_141275260(int nId, int nA, int nB);
void FUN_140d73bc0(int nId, int nA, void* pListener, CStringW strExtra);
void ShowMessageBox(CStringW strText, int nA, void* pListener, CStringW strExtra);
#include "ms2/placeholder/blockformat.h"   // C3: BlockFormat<...> over FUN_14028dee0 by its real name (was BlockFormat(int, const ArgList&))
CStringW FUN_140763e10(int nValue);
#ifndef MS2_GMS2
template <class T> void Unk_AkoMessage(int nId, int nA, int nB, const T& rArg);
template <class T> void Unk_AkoMessage(int, int, int, const T&);   // C3: was FUN_140961010
#else   // MS2_GMS2
// The notice with a format argument is expanded at its callers.
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
template <class T> __forceinline void Unk_AkoMessage(int nStringId, int nA, int nB, const T& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
#endif  // !MS2_GMS2
void FUN_140720e50(void* pDest, void* pSrc, unsigned __int64 nCount);
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
Unk_SSGDlg4e47* GetStoreDialog(int nId);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(Unk_SSGDlg4e47*, GetStoreDialog_x, UIStoreDialog, int)
#define GetStoreDialog GetStoreDialog_x
#endif  // MS2_GMS2
class Unk_Inventory; extern Unk_Inventory g_143ab2a90;   // C3: was extern char DAT_143ab2a90 (the inventory)
extern __int64 DAT_143ab2828;
extern int g_upperTargetId;
extern __int64 DAT_143ab28f8;
// /Ob0: the exe reads these globals inline, so they are macros
#define Unk_Inventory() (&g_143ab2a90)
#define Unk_StoreInstance() (&DAT_143ab2d80)

// ---- CStore -----------------------------------------------------------------------------------------------------
#ifndef MS2_GMS2
#else   // MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned __int64, MS2Ptr<CItem> >::SwapNode
// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned __int64, MS2Ptr<CItem> >::RBDelete
// Called in the image when the slot is emptied.
template <> __declspec(noinline) MS2Ptr<CItem>& MS2Ptr<CItem>::operator=(int)
{
    Release();
    return *this;
}
#endif  // !MS2_GMS2
// @0x140de11a0
int CStore::Add(CItem* pItem)
{
    if (Unk_LockGuard guard = m_lock) {
    } else {
        if (m_items.Lookup(pItem->GetItemUid())) {
            return 0x11;
        }
        int nSlot = pItem->GetSlot();
        if (nSlot >= (int)m_slots.GetCount()) {
            return 0xd;
        }
        if (nSlot != -1) {
            if (m_slots[nSlot].get() != 0) {
                return 0x11;
            }
        } else {
            int nEmpty = EmptySlot();
            if (nEmpty == -1) {
                return 0xd;
            }
            nSlot = nEmpty;
            pItem->SetSlot(nSlot);
        }
        pItem->FUN_140526a30(1);
        m_items.SetAt(pItem->GetItemUid(), pItem);
        m_slots[nSlot].AssignRaw(pItem);
    }
    return 0;
}

// @0x140de1380
void CStore::Remove(__int64 nId)
{
    MS2Ptr<CItem> pItem;
    if (Unk_LockGuard guard = m_lock) {
    } else if (m_items.Lookup(nId, pItem)) {
        m_items.RemoveKey(nId);
        if (pItem.get() != 0) {
            int nSlot = ((CItem*)pItem)->GetSlot();
            m_slots[nSlot] = 0;
            ((CItem*)pItem)->FUN_140526a30(0);
        }
    }
}

// @0x140de1490
MS2Ptr<CItem> CStore::Find(__int64 nId)
{
    MS2Ptr<CItem> pItem;
    {
        if (Unk_LockGuard guard = m_lock) {
        } else {
            m_items.Lookup(nId, pItem);
        }
    }
    return pItem;
}

// @0x140de1540
MS2Ptr<CItem> CStore::FindType(int nType)
{
    {
        if (Unk_LockGuard guard = m_lock) {
        } else {
            for (POSITION pos = m_items.GetHeadPosition(); pos; m_items.GetNext(pos)) {
                MS2Ptr<CItem> pItem(m_items.GetValueAt(pos));
                if (((CItem*)pItem)->GetItemId() == nType) {
                    return pItem;
                }
            }
        }
    }
    return MS2Ptr<CItem>(0);
}

// @0x140de1680
MS2Ptr<CItem> CStore::FindTypeCount(int nType, unsigned nCount)
{
    {
        if (Unk_LockGuard guard = m_lock) {
        } else {
            for (POSITION pos = m_items.GetHeadPosition(); pos; m_items.GetNext(pos)) {
                MS2Ptr<CItem> pItem(m_items.GetValueAt(pos));
                if (((CItem*)pItem)->GetItemId() == nType) {
                    if ((unsigned)((CItem*)pItem)->GetCount() >= nCount) {
                        return pItem;
                    }
                }
            }
        }
    }
    return MS2Ptr<CItem>(0);
}

// @0x140de17e0
int CStore::HasCount(int nType, int nCount)
{
    int nHave = CountType(nType);
    return nHave >= nCount;
}

// @0x140de1830
int CStore::CountType(int nType)
{
    int nTotal = 0;
    if (Unk_LockGuard guard = m_lock) {
    } else {
        int nLength = (int)m_slots.GetCount();
        for (int i = 0; i < nLength; i++) {
            MS2Ptr<CItem> pItem(m_slots[i]);
            if (pItem.get() != 0) {
                if (((CItem*)pItem)->GetItemId() == nType) {
                    nTotal += ((CItem*)pItem)->GetCount();
                }
            }
        }
    }
    return nTotal;
}

// @0x140de1950
int CStore::FreeTypeCount(int nType)
{
    int nFree = 0;
    if (Unk_LockGuard guard = m_lock) {
    } else {
        int nLength = (int)m_slots.GetCount();
        for (int i = 0; i < nLength; i++) {
            MS2Ptr<CItem> pItem(m_slots[i]);
            if (pItem.get() ? true : false) {
                if (((CItem*)pItem)->GetItemId() == nType) {
                    nFree += 0u > ((CItem*)pItem)->GetSlotMax() - ((CItem*)pItem)->GetCount()
                        ? 0 : ((CItem*)pItem)->GetSlotMax() - ((CItem*)pItem)->GetCount();
                }
            }
        }
    }
    return nFree;
}

// @0x140de1af0
MS2Ptr<CItem> CStore::Slot(int nSlot)
{
    MS2Ptr<CItem> pItem(0);
    int nCount = (int)m_slots.GetCount();
    if (nSlot < 0 || nSlot >= nCount)
        return MS2Ptr<CItem>(0);
    {
        if (Unk_LockGuard guard = m_lock) {
        } else {
            pItem = m_slots[nSlot];
        }
    }
    return pItem;
}

// @0x140de1c00
int CStore::Count()
{
    return (int)m_items.GetCount();
}

// @0x140de1c30
int CStore::Capacity()
{
    return m_capacity;
}

// @0x140de1c50
int CStore::Swap(int nA, int nB)
{
    if (Unk_LockGuard guard = m_lock) {
    } else {
        MS2Ptr<CItem> pFirst = Slot(nA);
        if (pFirst.get() != 0) {
            Remove(((CItem*)pFirst)->GetItemUid());
            ((CItem*)pFirst)->SetSlot(nB);
        }
        MS2Ptr<CItem> pSecond = Slot(nB);
        if (pSecond.get() != 0) {
            Remove(((CItem*)pSecond)->GetItemUid());
            ((CItem*)pSecond)->SetSlot(nA);
        }
        if (pFirst.get() != 0) {
            Add(pFirst.get());
        }
        if (pSecond.get() != 0) {
            Add(pSecond.get());
        }
    }
    return 1;
}

// @0x140de1dd0
int CStore::Move(int nSlot, MS2Ptr<CItem> pItem)
{
    if (pItem == 0) {
        return 0;
    }
    int nCount = (int)m_slots.GetCount();
    if (nSlot < 0 || nSlot >= nCount) {
        return 0;
    }
    if (((CItem*)pItem)->GetSlot() == nSlot) {
        return 1;
    }
    {
        if (Unk_LockGuard guard = m_lock) {
        } else {
            MS2Ptr<CItem> pOld(m_slots[nSlot]);
            if (pOld.get() != 0) {
                return 0;
            }
            m_slots[nSlot] = pItem;
            ((CItem*)pItem)->SetSlot(nSlot);
            ((CItem*)pItem)->FUN_140526a30(1);
        }
    }
    return 1;
}

// @0x140de1fd0
void CStore::Append(ATL::CAtlArray<MS2Ptr<CItem> >& rItems)
{
    if (Unk_LockGuard guard = m_lock) {
    } else {
        for (POSITION pos = m_items.GetHeadPosition(); pos; m_items.GetNext(pos)) {
            MS2Ptr<CItem> pItem(m_items.GetValueAt(pos));
            rItems.Add(pItem);
        }
    }
}

// @0x140de20a0
int CStore::EmptySlot()
{
    {
        if (Unk_LockGuard guard = m_lock) {
        } else {
            int nLength = (int)m_slots.GetCount();
            for (int i = 0; i < nLength; i++) {
                MS2Ptr<CItem> pItem(m_slots[i]);
                if (pItem == 0) {
                    return i;
                }
            }
        }
    }
    return -1;
}

// @0x140de21a0
int CStore::AvailableSlot(MS2Ptr<CItem> pItem, int nCount)
{
    if (pItem.get() ? true : false) {
        if (((CItem*)pItem)->GetSlotMax() > 1) {
            int nFree = FreeTypeCount(((CItem*)pItem)->GetItemId());
            if (nFree >= nCount) {
                return 0;
            }
        }
    }
    return EmptySlot();
}

// @0x140de2270
int CStore::NeedsSort()
{
    MS2Ptr<CItem> pFirst(0);
    MS2Ptr<CItem> pSecond(0);
    int nOrder = 0;
    if (Unk_LockGuard guard = m_lock) {
    } else {
        if (CanMerge() != 0) {
            return 1;
        }
        int nCount = (int)m_slots.GetCount();
        for (int i = 1; i < nCount; i++) {
            pFirst = m_slots[i - 1];
            pSecond = m_slots[i];
            nOrder = CompareItems(pFirst, pSecond);
            if (nOrder == 1) {
                return 1;
            }
        }
    }
    return 0;
}

// @0x140de2490
int CStore::Allowed(int nType)
{
    if (m_type == 0) {
        return 1;
    }
    {
        MS2Ptr<CItemData> pData = FUN_14053f870(m_type);
        if (pData.get() != 0) {
            unsigned nBankId = pData->GetBankId();
            MS2Ptr<CBankData> pBank = static_cast<CBankTable*>(((void*)TSingleton<CBankTable>::GetInstance()))->GetBankData(nBankId);
            if (pBank.get() != 0) {
                return pBank->IsStorable(nType);
            }
        }
    }
    return 0;
}

// @0x140de2580
int CStore::CanMerge()
{
    MS2Ptr<CItem> pItem(0);
    MS2Ptr<CItemData> pData(0);
    unsigned nMax = 0;
    ATL::CAtlMap<unsigned short, int> seen;
    int nCount = (int)m_slots.GetCount();
    for (int i = 0; i < nCount; i++) {
        pItem = m_slots[i];
        if (pItem == 0) {
            continue;
        }
        pData.AssignRaw(((CItemData*)(static_cast<CItem*>(pItem)->GetData())));
        if (pData == 0) {
            continue;
        }
        if (!pData->IsStackable()) {
            continue;
        }
        nMax = pData->property.slotMax;
        if ((unsigned)((CItem*)pItem)->GetCount() < nMax) {
            int nOther;
            if (reinterpret_cast<ATL::CAtlMap<unsigned int, int>&>(seen).Lookup(((CItem*)pItem)->GetItemId(), nOther)) {
                return 1;
            } else {
                ((ATL::CAtlMap<unsigned int, int, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<int>>*)(struct Unk_SsMap*)(reinterpret_cast<Unk_SsMap*>(&seen)))->SetAt(((CItem*)pItem)->GetItemId(), i);
            }
        }
    }
    return 0;
}

// @0x140de27c0
__int64 CStore::Id()
{
    return m_id;
}

// @0x140de27e0
void CStore::SetId(__int64 nId, int nType)
{
    m_id = nId;
    m_type = nType;
    int nCapacity = m_capacity;
    if (m_id != 0) {
        nCapacity = GetBankSlotCount(nType);
    } else {
        nCapacity = 0x24;
    }
    m_capacity = nCapacity;
    Clear();
}

// @0x140de2860
int CStore::Ready()
{
    return m_ready;
}

// @0x140de2880
void CStore::SetReady(int nReady)
{
    m_ready = nReady;
}

// @0x140de28a0
void CStore::Extend(int nExtended)
{
    if (m_id != 0) {
        return;
    }
    m_extended = nExtended;
    m_capacity = m_extended + 0x24;
    if ((int)m_slots.GetCount() < m_capacity) {
        size_t nOld = m_slots.GetCount();
        MS2Ptr<CItem> pNull(0);
        m_slots.InsertAt(nOld, pNull, m_capacity - nOld);
    }
}

// @0x140de2970
int CStore::WithinCapacity()
{
    return m_capacity >= CurrentCapacity();
}

// @0x140de29b0
int CStore::CurrentCapacity()
{
    if (m_id != 0) {
        return Capacity();
    }
    return *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_AuConfig*)GetClientConstants())->m_44a8)->Get() + 0x24;
}

// @0x140de2a00
void CStore::Reset()
{
    ResetId(0, 0);
}

// @0x140de2a30
void CStore::ResetId(__int64 nId, int nType)
{
    Clear();
    SetReady(0);
    SetId(nId, nType);
}

// @0x140de2a80
__int64 CStore::Value4558()
{
    return *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_AuConfig*)GetClientConstants())->m_4558)->Get();
}

// @0x140de2ab0
__int64 CStore::Value45b0()
{
    return *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_AuConfig*)GetClientConstants())->m_45b0)->Get();
}

// @0x140de2ae0
__int64 CStore::Value4500()
{
    return *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_AuConfig*)GetClientConstants())->m_4500)->Get();
}

// @0x140de2b10
void CStore::SetReceived(int nReceived)
{
    m_received = nReceived;
}

// @0x140de2b30
int CStore::Received()
{
    return m_received;
}

// @0x140de2b50
void CStore::RequestLoad()
{
    LoadRequest request;
    request.m_id = Id();
    COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
    packet.WriteUInt8(0xc);
    FUN_1401fba60(reinterpret_cast<unsigned char*>(&request), packet);
    FUN_140710590(packet);
}

// @0x140de2bd0
void CStore::RequestClose()
{
    COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
    packet.WriteUInt8(8);
    packet.WriteInt64(Id());
    FUN_140710590(packet);
}

// @0x140de2c40
void CStore::RequestAction(int nAction, __int64 nId)
{
    COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
    packet.WriteUInt8(3);
    packet.WriteInt64(Id());
    packet.WriteUInt8(nAction);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x140de2ce0
void CStore::RequestExtend()
{
    __int64 nId = Id();
    if (nId == 0) {
        COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
        packet.WriteUInt8(6);
        packet.WriteInt64(nId);
        FUN_140710590(packet);
    }
}

// @0x140de2d60
void CStore::RequestSort()
{
    COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
    packet.WriteUInt8(0xf);
    FUN_140710590(packet);
}

// The client asks the server to move `nCount` of the inventory item `nId` into store slot `nSlot` (packet 0), unless the
// item is bound to the played score / the summoned pet or the inventory refuses it. Names invented.
// @0x140de2dc0
void FUN_140de2dc0(void*, __int64 nId, int nSlot, int nCount, MS2Ptr<CItemData> pSound)
{
    MS2Ptr<CItem> pItem = Unk_Inventory()->FindItemByUid(nId);
    if (!pItem) {
        return;
    }
    if (((CItemData*)(static_cast<CItem*>(pItem)->GetData()))->IsScoreItem()) {
        if (FUN_140c8dab0((struct Unk_PmFixedItem*)(((struct Unk_KhCamera*)GetInstrumentManager()))) == ((CItem*)pItem)->GetItemUid()) {
            ShowSystemNotice(GetStringCommonByKey(L"s_item_err_binditem_by_playing_score"), 1, 1);
            return;
        }
    }
    if (((CItem*)pItem)->IsPetItem() != 0) {
        if (((class CPetManager*)GetPetManager())->GetSummonUid() == nId) {
            ShowSystemNotice(GetStringCommonByKey(L"s_item_err_binditem_by_summon_pet"), 1, 1);
            return;
        }
    }
    if (Unk_Inventory()->FUN_140a661e0(pItem.get()) == 0) {
        return;
    }
    CStore::MoveRequest request;
    request.m_id = Unk_StoreInstance()->Id();
    request.m_item = nId;
    request.m_slot = nSlot;
    request.m_count = nCount;
    COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
    packet.WriteUInt8(0);
    FUN_1401fbaf0(reinterpret_cast<unsigned char*>(&request), packet);
    FUN_140710590(packet);
    if (pSound.get() != 0) {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"), pSound->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), CString(""), 0, 0, 1.0f, 0);
    }
}

// The client asks the server to add `nCount` of the store item `nId` to the inventory slot `nSlot` (packet 1).
// @0x140de31f0
void FUN_140de31f0(CStore* pStore, __int64 nId, int nSlot, int nCount, MS2Ptr<CItemData> pSound)
{
    {
        MS2Ptr<CItem> pItem = Unk_StoreInstance()->Find(nId);
        if (pItem.get() != 0) {
            if (Unk_Inventory()->FUN_140a661e0(pItem.get()) == 0) {
                return;
            }
            if (((CItem*)pItem)->FUN_14052a580((void*)DAT_143ab2828) != 1) {
                return;
            }
        }
    }
    COutPacket packet(static_cast<int>(SendOp::RequestItemStorage), 0);
    packet.WriteUInt8(1);
    packet.WriteInt64(pStore->Id());
    packet.WriteInt64(nId);
    packet.WriteInt16(nSlot);
    packet.WriteInt32(nCount);
    FUN_140710590(packet);
    if (pSound.get() != 0) {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/item"), pSound->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), CString(""), 0, 0, 1.0f, 0);
    }
}

// @0x140de3480
void CStore::Dispatch(CInPacket* pPacket)
{
    int nType = pPacket->ReadUInt8();
    if (nType == 0xb) {
        OnClear(pPacket);
    } else if (nType == 4) {
        OnBegin(pPacket);
    } else if (nType == 5) {
        OnItems(pPacket);
    } else if (nType == 0) {
        OnAdd(pPacket);
    } else if (nType == 1) {
        OnRemove(pPacket);
    } else if (nType == 9) {
        OnCount(pPacket);
    } else if (nType == 3) {
        OnCurrency(pPacket);
    } else if (nType == 0xd) {
        OnExtend(pPacket);
    } else if (nType == 7) {
        OnClose(pPacket);
    } else if (nType == 2) {
        OnSwap(pPacket);
    } else if (nType == 8) {
        OnList(pPacket);
    } else if (nType == 0xe) {
        OnReset(pPacket);
    } else if (nType == 0x10) {
        OnError(pPacket);
    }
}

// @0x140de3610
void CStore::OnClear(CInPacket*)
{
    Clear();
}

// @0x140de3640
void CStore::OnBegin(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x2dd, 0);
        return;
    }
    if (nId == 0) {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e47)));
    }
    int nCount = (unsigned short)pPacket->ReadInt16();
    SetReceived(nCount);
    if (nCount == 0) {
        SetReady(1);
        ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_12();
    }
}


#ifdef MS2_GMS2
__declspec(noinline)
#endif  // MS2_GMS2
// @0x140de3740
void CStore::OnItems(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x2f7, 0);
        return;
    }
    int nCount = (unsigned short)pPacket->ReadInt16();
    for (int i = 0; i < nCount; i++) {
        ReadItem(pPacket);
    }
    if (Count() == Received()) {
        SetReady(1);
        SetReceived(0);
        ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_12();
    }
}

// @0x140de3870
void CStore::OnAdd(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x30f, 0);
        return;
    }
    ReadItem(pPacket);
    SetReady(1);
}

// @0x140de3910
void CStore::OnRemove(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x31d, 0);
        return;
    }
    __int64 nItemId = pPacket->ReadInt64();
    MS2Ptr<CItem> pItem = Find(nItemId);
    if (!pItem) {
        return;
    }
    Remove(nItemId);
    ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_9(pItem.get());
}

// @0x140de3a50
void CStore::OnCount(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x331, 0);
        return;
    }
    __int64 nItemId = pPacket->ReadInt64();
    int nCount = pPacket->ReadInt32();
    MS2Ptr<CItem> pItem = Find(nItemId);
    if (!pItem) {
        return;
    }
    ((CItem*)pItem)->SetCountClamped(nCount);
    ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_10(pItem.get());
}

// @0x140de3bc0
void CStore::OnCurrency(CInPacket* pPacket)
{
    if (Id() != 0) {
        MS2_ASSERT_AT(0x346, 0);
        return;
    }
    __int64 nCurrency = pPacket->ReadInt64();
    DAT_143ab28f8 = nCurrency;
    TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(10, 0);
}

// @0x140de3c60
void CStore::OnExtend(CInPacket* pPacket)
{
    if (Id() != 0) {
        MS2_ASSERT_AT(0x356, 0);
        return;
    }
    int nExtended = pPacket->ReadInt32();
    Extend(nExtended);
}

// @0x140de3ce0
void CStore::OnClose(CInPacket*)
{
    Unk_SSGDlg4e47* pDlg = GetStoreDialog(0x4e47);
    if (pDlg != 0) {
        if (pDlg->vfunc_55() == 0) {
            ((class UIStoreDialog*)(class Unk_SSGDlg4e47*)(pDlg))->FUN_141b109a0();
        }
    }
}

// @0x140de3d40
void CStore::OnSwap(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x36b, 0);
        return;
    }
    MS2Ptr<CItem> items[2] = { MS2Ptr<CItem>(0), MS2Ptr<CItem>(0) };
    for (int i = 0; i < 2; i++) {
        __int64 nItemId = pPacket->ReadInt64();
        short nSlot = pPacket->ReadInt16();
        if (nItemId == 0) {
            continue;
        }
        items[i] = Find(nItemId);
        if (!items[i]) {
            continue;
        }
        Remove(nItemId);
        ((CItem*)items[i])->SetSlot((int)nSlot);
    }
    for (unsigned i = 0; i < 2; i++) {
        if (items[i].get() != 0) {
            Add(items[i].get());
        }
    }
    for (unsigned i = 0; i < 2; i++) {
        if (items[i].get() != 0) {
            ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_10(items[i].get());
        }
    }
}

// @0x140de4030
void CStore::OnList(CInPacket* pPacket)
{
    __int64 nId = pPacket->ReadInt64();
    if (Id() != nId) {
        MS2_ASSERT_AT(0x395, 0);
        return;
    }
    int nCount = (unsigned short)pPacket->ReadInt16();
    for (int i = 0; i < nCount; i++) {
        int nType = pPacket->ReadInt32();
        __int64 nUid = pPacket->ReadInt64();
        short nSlot = pPacket->ReadInt16();
        int nAmount = pPacket->ReadInt32();
        MS2Ptr<CItem> pItem(new CItem());
        if (((CItem*)pItem)->FUN_140523c40(nType, nAmount, 0)) {
            ((CItem*)pItem)->SetObjectId(g_upperTargetId);
            ((CItem*)pItem)->SetItemUid(nUid);
            ((CItem*)pItem)->SetSlot((int)nSlot);
            ((CItem*)pItem)->ReadFromStream(*pPacket);
            Add(pItem.get());
        }
    }
    ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_11();
}

// @0x140de4320
void CStore::OnReset(CInPacket*)
{
    Reset();
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e47)));
}

// @0x140de4360
void CStore::OnError(CInPacket* pPacket)
{
    int nError = pPacket->ReadInt32();
    int nCode = nError;
    switch (nCode) {
    case 10:
        FUN_140d73bc0(0xeb, 0, 0, CStringW(L""));
        break;
    case 0xc:
        FUN_141275260(0xf1, 1, 0);
        break;
    case 0xd:
        FUN_141275260(0xf2, 1, 1);
        break;
    case 0xe: {
        int nCapacity = Unk_StoreInstance()->CurrentCapacity();
        CStringW strText = BlockFormat<unsigned>(0x2b0, reinterpret_cast<const unsigned&>(nCapacity));
        ShowMessageBox(strText, 0, 0, L"");
    }   break;
    case 0xf:
        reinterpret_cast<Unk_StoreUIMgr*>(TSingleton<CUIService>::GetInstance())->FUN_141add1f0();
        break;
    case 0x10:
        FUN_141275260(0xfb, 1, 1);
        break;
    case 0x11:
        FUN_141275260(0xfc, 1, 1);
        break;
    case 0x12:
        FUN_141275260(0x2b1, 1, 1);
        break;
    case 0x13:
        FUN_141275260(0x2b2, 1, 1);
        break;
    case 0x14:
        Unk_AkoMessage<CStringW>(0x2b3, 1, 1, FUN_140763e10(2000000000));
        break;
    case 0x15:
        FUN_141275260(0xa5e, 1, 1);
        break;
    case 0x16:
        FUN_141275260(0xff, 1, 1);
        break;
    default:
        ShowSystemNotice(BlockFormat<int>(0x2af, nError), 1, 1);
        break;
    }
}

// @0x140de4690
void CStore::ReadItem(CInPacket* pPacket)
{
    int nType = pPacket->ReadInt32();
    __int64 nUid = pPacket->ReadInt64();
    short nSlot = pPacket->ReadInt16();
    int nAmount = pPacket->ReadInt32();
    MS2Ptr<CItem> pItem(new CItem());
    if (((CItem*)pItem)->FUN_140523c40(nType, nAmount, 0)) {
        ((CItem*)pItem)->SetObjectId(g_upperTargetId);
        ((CItem*)pItem)->SetItemUid(nUid);
        ((CItem*)pItem)->SetSlot((int)nSlot);
        ((CItem*)pItem)->ReadFromStream(*pPacket);
        Add(pItem.get());
        ((struct Unk_StoreEvents*)GetItemEventDispatcher())->vfunc_8(pItem.get());
    }
}


#ifdef MS2_GMS2
#undef GetStoreDialog
#endif  // MS2_GMS2
// @0x140de48d0
Unk_SSGDlg4e47* GetStoreDialog(int nId)
{
    if (reinterpret_cast<Unk_StoreUIMgr*>(TSingleton<CUIService>::GetInstance())) {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get()) {
            return static_cast<Unk_SSGDlg4e47*>(dynamic_cast<UIStoreDialog*>(p.operator->()));
        }
    }
    return 0;
}

#ifdef MS2_GMS2
#define GetStoreDialog GetStoreDialog_x
#endif  // MS2_GMS2

// @0x140de4970
CStore::MoveRequest::MoveRequest()
{
    m_id = 0;
    m_item = 0;
    m_slot = 0;
    m_count = 0;
}

// @0x140de49b0
CStore::LoadRequest::LoadRequest()
{
    m_id = 0;
}

// @0x140de4cb0
TriggerActionCli* CreateTriggerActionCli()
{
    return new TriggerActionCli();
}

// Full-executable aliases for CStore's slot and storage checks.
// MS2-PIN: ?AvailableSlot@CStore@@QEAAHV?$MS2Ptr@VCItem@@@@H@Z 0x140de21a0
// MS2-PIN: ?Allowed@CStore@@QEAAHH@Z 0x140de2490
