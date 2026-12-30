// itemlockslotbag_gms2.h - ItemLockSlotBag: the bag of the item lock window. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/itemlockslot.h"

// 0x88 bytes. vftable (16 slots, ??_G 0x140d423d0 sized delete 0x88).
class ItemLockSlotBag : public DragSlotBag
{
public:
    ItemLockSlotBag(const CString& strName, int nUnused);   // 0x140d42150 (the second argument is not used)
    virtual ~ItemLockSlotBag();                         // 0x140d421a0

    // slots 2-4: GetClassDesc 0x140d42430, TypeCast 0x140d424a0 / 0x140d424f0; ms_ClassInfo 0x143ac2230,
    // SetupClassInfo 0x140d42440 (parent DragSlotBag, id 0x6200070).
    EE_DECLARE_CLASS1(ItemLockSlotBag, 0x06200070, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x140d421d0 (calls the base)
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x140d42220 new ItemLockSlot holding the manager's item
};
MS2_CHECK_SIZE(ItemLockSlotBag, 0x88);
#endif  // MS2_GMS2
