// inventoryslotbag_gms2.h - InventorySlotBag: the bag of one inventory tab. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/invenslot.h"

// 0xa0 bytes. vftable 0x142f0eed8 (17 slots, ??_G 0x14140fd10 sized delete 0xa0), UIItemEventListener @+0x88
// 0x142f0ef68, UIUGCEventListener @+0x90 0x142f0f088.
class InventorySlotBag : public DragSlotBag, public UIItemEventListener, public UIUGCEventListener
{
public:
    InventorySlotBag(const CString& strName, int nTab); // 0x14140edb0
    virtual ~InventorySlotBag();                        // 0x14140eee0

    // slots 2-4: GetClassDesc 0x14140fd70, TypeCast 0x14140fde0 / 0x14140fe30; ms_ClassInfo 0x143ad9e20,
    // SetupClassInfo 0x14140fd80 (parent DragSlotBag, id 0x6200026).
    EE_DECLARE_CLASS1(InventorySlotBag, 0x06200026, DragSlotBag);
public:
    virtual DragSlot* vfunc_16(int nIndex) override;    // 16 0x14140f8a0 new InvenSlot for the nIndex-th position
    virtual int vfunc_il1() override;                   // UIItemEventListener 0x14140efe0 the inventory is open
    virtual void vfunc_2(void* p) override;             // 0x14140f140 item added
    virtual void vfunc_3(void* p, bool b) override;     // 0x14140f200 item removed
    virtual void vfunc_4(void* p, int n) override;      // 0x14140f2a0 item changed
    virtual void vfunc_5(void* p, int n) override;      // 0x14140f340 item moved
    virtual void vfunc_21(void* p) override;            // 0x14140f480
    virtual void vfunc_22(void* p) override;            // 0x14140f510
    virtual void vfunc_ugc_2(void* p, CString str) override;   // UIUGCEventListener 0x14140f030

    void RefreshSlotForItem(CItem* pItem);                   // refresh the slot of the item
    int FindSlotBySearch(CStringW strSearch);              // the first slot whose item name contains strSearch
    ASDataProvider GetSlotNames();                     // the slot names
    int IsItemInTab(CItem* pItem);                    // the item is in the bag's tab

public:
    MS2_LAYOUT_FRIEND;
    int m_nTab;                                         // +0x98
    int m_nPendingSlot;                                 // +0x9c (-1)
};
MS2_CHECK_SIZE(InventorySlotBag, 0xa0);
MS2_CHECK_OFFSET(InventorySlotBag, m_nTab, 0x98);
MS2_CHECK_OFFSET(InventorySlotBag, m_nPendingSlot, 0x9c);
#endif  // MS2_GMS2
