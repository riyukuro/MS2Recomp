// storeslotbag_gms2.h - StoreSlotBag: the bag of a store window. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/storeslot.h"

// 0x98 bytes. vftable (17 slots), UIItemEventListener @+0x88.
class StoreSlotBag : public DragSlotBag, public UIItemEventListener
{
public:
    StoreSlotBag(const CString& strName, int nStoreId);     // 0x14180b280
    virtual ~StoreSlotBag();                            // 0x14180b340 (scalar deleting dtor 0x14180b9a0)

    // slots 2-4: GetClassDesc 0x14180ba00, TypeCast 0x14180ba70 / 0x14180bac0; ms_ClassInfo 0x143aeeb20,
    // SetupClassInfo 0x14180ba10 (parent DragSlotBag).
    EE_DECLARE_CLASS1(StoreSlotBag, 0x06200032, DragSlotBag);
public:
    virtual DragSlot* vfunc_16(int nIndex) override;    // 16 0x14180b710 new StoreSlot for the nIndex-th store item
    virtual void vfunc_9(void* p) override;             // UIItemEventListener 0x14180b560
    virtual void vfunc_10(void* p) override;            // 0x14180b5e0
    virtual void vfunc_il11(void* p) override;          // 0x14180b640
    virtual void vfunc_il12() override;                 // 0x14180b6c0

    int FindSlotIndexByItemName(CStringW strSearch);              // first slot index whose item name contains strSearch

public:
    MS2_LAYOUT_FRIEND;
    int m_nStoreId;                                     // +0x90
};
MS2_CHECK_SIZE(StoreSlotBag, 0x98);
MS2_CHECK_OFFSET(StoreSlotBag, m_nStoreId, 0x90);
#endif  // MS2_GMS2
