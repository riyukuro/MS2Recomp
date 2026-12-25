// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemLockManager (the item lock / gemstone-lock packet
// manager, packet type 0x87) and the std::map<CString, GFx::Value> glue that CMsgBoxData::FUN_140613810 instantiates.
// MS2-UNIT: unit_1406125d0
// MS2-RANGE: 0x1406125d0-0x140615410 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
// MS2-PIN: ??$format_arg@_WW4Unk_LockResult@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_LockResult@@@Z 0x140614320
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "unit_1406125d0.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#ifndef MS2_GMS2
#else   // MS2_GMS2
// The index of a value in a list, -1 when it is missing; expanded at every call.
template <class T> static __forceinline int FindValue(const ATL::CAtlArray<T>& values, const T& value)
{
    for (int i = 0; i < (int)values.GetCount(); ++i)
    {
        if (values.GetAt(i) == value)
            return i;
    }
    return -1;
}
#endif  // !MS2_GMS2
class Unk_Inventory { public: class MS2Ptr<class CItem> FindItemByUid(__int64); };
// @0x1406125d0
CItemLockManager::CItemLockManager()
{
    m_mode = 0;
    m_pending.RemoveAll();
    m_locked.RemoveAll();
    m_locked.SetCount(0x12, -1);
}

// @0x140612680
CItemLockManager::~CItemLockManager()
{
    SendRequestItemLockMode0();
}

// @0x1406126f0
void CItemLockManager::SendRequestItemLockMode0()
{
    m_pending.RemoveAll();
    m_locked.RemoveAll();
    m_locked.SetCount(0x12, -1);
    COutPacket packet(static_cast<int>(SendOp::RequestItemLock), 0);
    packet.WriteUInt8(0);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1406126F0, CItemLockManager, SendRequestItemLockMode0, 137, 0x6C3F07B6);

// @0x140612780
void CItemLockManager::FUN_140612780()
{
    SendRequestItemLockMode0();
}
MS2_REPLACE_METHOD(0x140612780, CItemLockManager, FUN_140612780, 24, 0xEE473776);

// @0x1406127a0
MS2Ptr<CItem> CItemLockManager::GetLockedItem(int nSlot)
{
    if (nSlot < 0 || nSlot >= (int)m_locked.GetCount())
        return MS2Ptr<CItem>(0);
    __int64 nItemUid = m_locked.GetAt(nSlot);
    return g_143ab2a90.FindItemByUid(nItemUid);
}
MS2_REPLACE_METHOD(0x1406127A0, CItemLockManager, GetLockedItem, 160, 0xB62C07D5);

// @0x140612850
void CItemLockManager::OnItemLockPacket(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    UIItemLockDialog* pDialog = Unk_LockDialog<UIItemLockDialog>(0x4f08);
    if (pDialog == 0)
        return;
    {
        if (nMode == 1)
        {
            __int64 nItemUid = packet.ReadInt64();
            int nSlot = (unsigned short)packet.ReadInt16();
            if (nSlot < 0 || nSlot >= 0x12)
                return;
            MS2Ptr<CItem> item = g_143ab2a90.FindItemByUid(nItemUid);
            if (item.get() != 0)
            {
                m_locked.GetAt(nSlot) = nItemUid;
                pDialog->BindItemBag();
            }
            UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
            if (pInventory != 0)
                pInventory->RefreshItemSlot(nItemUid);
        }
        else if (nMode == 2)
        {
            __int64 nItemUid = packet.ReadInt64();
            RemoveLockedItem(nItemUid);
            pDialog->BindItemBag();
            UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
            if (pInventory != 0)
                pInventory->RefreshItemSlot(nItemUid);
        }
        else if (nMode == 3)
        {
            unsigned nCount = packet.ReadUInt8();
            for (int i = 0; i < (int)nCount; i = i + 1)
            {
                __int64 nItemUid = packet.ReadInt64();
                MS2Ptr<CItem> item = g_143ab2a90.FindItemByUid(nItemUid);
                if (item.get() != 0)
                    item->ReadFromStream(packet);
                RemoveLockedItem(nItemUid);
                UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
                if (pInventory != 0)
                    pInventory->RefreshItemSlot(item->GetItemUid());
            }
            pDialog->BindItemBag();
        }
        else if (nMode == 4)
        {
            Unk_LockResult nResult = (Unk_LockResult)packet.ReadInt32();
            if (nResult == 1)
                FUN_141275260(0xc45 /*GMS2 0xc61*/, 1, 1);
            else if (nResult == 3)
                FUN_141275260(0x43, 1, 1);
            else
                Unk_LockMessage(0xc45 /*GMS2 0xc61*/, 1, 1, nResult);
        }
        pDialog->UpdateLockButtons();
    }
}
MS2_REPLACE_METHOD(0x140612850, CItemLockManager, OnItemLockPacket, 1030, 0xAF0BFFC6);

// @0x140612c60
void CItemLockManager::RemoveLockedItem(__int64 nItemUid)
{
    for (size_t i = 0; i < m_locked.GetCount(); i = i + 1)
    {
        if (m_locked.GetAt(i) == nItemUid)
        {
            m_locked.GetAt(i) = 0;
            break;
        }
    }
    for (size_t j = 0; j < m_pending.GetCount(); j = j + 1)
    {
        if (m_pending.GetAt(j) == nItemUid)
        {
            m_pending.GetAt(j) = 0;
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x140612C60, CItemLockManager, RemoveLockedItem, 245, 0x781DF609);

// @0x140612d60
int CItemLockManager::IsDialogOpen()
{
    UIItemLockDialog* pDialog = Unk_LockDialog<UIItemLockDialog>(0x4f08);
    if (pDialog == 0)
        return 0;
    return pDialog->IsItemBagVisible();
}
MS2_REPLACE_METHOD(0x140612D60, CItemLockManager, IsDialogOpen, 51, 0x532E011C);

// @0x140612da0
int CItemLockManager::HasLockedItem()
{
    for (size_t i = 0; i < m_locked.GetCount(); i = i + 1)
    {
        if (m_locked.GetAt(i) == 0)
            continue;
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140612DA0, CItemLockManager, HasLockedItem, 101, 0x68CEC8C8);

// @0x140612e10
int CItemLockManager::SendRequestItemLockMode3()
{
    COutPacket packet(static_cast<int>(SendOp::RequestItemLock), 0);
    packet.WriteUInt8(3);
    packet.WriteUInt8(m_mode);
    FUN_140710590(packet);
    return 1;
}
MS2_REPLACE_METHOD(0x140612E10, CItemLockManager, SendRequestItemLockMode3, 108, 0xB57742B3);

// @0x140612e90
int CItemLockManager::FUN_140612e90(MS2Ptr<CItem> item)
{
    if (item.IsNull())
        return 0;
    unsigned __int64 nItemUid = item->GetItemUid();
    if (Unk_BreakFind /*GMS2 FindValue*/(m_locked, nItemUid) != -1)
    {
        {
            CStringW sKey(L"s_itemlock_selected_item");
            ShowSystemNotice(GetStringCommonByKey(sKey), 1, 1);
        }
        return 0;
    }
    if (m_mode == 0)
    {
        if (item->CanBeItemLocked() == false)
        {
            FUN_141275260(0xc46, 1, 1);
            return 0;
        }
    }
    else if (m_mode == 1)
    {
        if (item->IsItemLocked() == false)
        {
            FUN_141275260(0xc47, 1, 1);
            return 0;
        }
    }
    COutPacket packet(static_cast<int>(SendOp::RequestItemLock), 0);
    packet.WriteUInt8(1);
    packet.WriteUInt8(m_mode);
    packet.WriteInt64(item->GetItemUid());
    FUN_140710590(packet);
    return 1;
}
MS2_REPLACE_METHOD(0x140612E90, CItemLockManager, FUN_140612e90, 585, 0xB6F104AC);

// @0x1406130e0
int CItemLockManager::FUN_1406130e0(__int64 nItemUid)
{
    COutPacket packet(static_cast<int>(SendOp::RequestItemLock), 0);
    packet.WriteUInt8(2);
    packet.WriteInt64(nItemUid);
    FUN_140710590(packet);
    return 1;
}
MS2_REPLACE_METHOD(0x1406130E0, CItemLockManager, FUN_1406130e0, 109, 0xBC78ABB8);

// @0x140613160
int CItemLockManager::CanUseItem(CItem* pItem)
{
    if (pItem == 0)
        return 0;
    int nReason = 0;
    if (FUN_140634120(MS2Ptr<CItem>(pItem), &nReason) == false)
    {
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0x22, CStringW(L""), 0, CStringW(L""));
        if (box.get() != 0)
        {
            if (nReason == 2)
                box.operator->()->FUN_140613810("confirmMsg", L"$s_itemlock_msgbox_lock_gemstone_notice");
            FUN_140d73c60(box);
        }
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140613160, CItemLockManager, CanUseItem, 379, 0x5DE28A4C);

// @0x1406132f0
void CItemLockManager::RequestUnlockMissingItems()
{
    for (size_t i = 0; i < m_locked.GetCount(); i = i + 1)
    {
        unsigned __int64 nItemUid = m_locked.GetAt(i);
        if (nItemUid == 0)
            continue;
        MS2Ptr<CItem> item = g_143ab2a90.FindItemByUid(nItemUid);
        if (item.IsNull() && Unk_BreakFind /*GMS2 FindValue*/(m_pending, nItemUid) == -1)
        {
            COutPacket packet(static_cast<int>(SendOp::RequestItemLock), 0);
            packet.WriteUInt8(2);
            packet.WriteInt64(nItemUid);
            FUN_140710590(packet);
            m_pending.Add(nItemUid);
        }
    }
}
MS2_REPLACE_METHOD(0x1406132F0, CItemLockManager, RequestUnlockMissingItems, 305, 0x72FF89B5);

// @0x140613430
int CItemLockManager::CanAddItem(MS2Ptr<CItem> item)
{
    if (item == 0)
        return 0;
    int nMode = GetMode();
    switch (nMode)
    {
    case LOCKMODE_LOCK:
        if (item->CanBeItemLocked() == false)
            return 0;
        break;
    case LOCKMODE_UNLOCK:
        if (item->IsItemLocked() == false)
            return 0;
        break;
    }
    unsigned __int64 nItemUid = item->GetItemUid();
    if (Unk_BreakFind /*GMS2 FindValue*/(m_locked, nItemUid) != -1)
        return 0;
    return 1;
}

// @0x140613810
void CMsgBoxData::FUN_140613810(const char* szName, const wchar_t* szText)
{
    ASData data;
    data.AddWString(szText);
    m_values.insert(std::make_pair(szName, data.PopValue()));
}

// ASData::~ASData (0x1406147b0) is implicit (asdata.h); its CAtlList<Value> dtor COMDATs follow from the ASData local above.
