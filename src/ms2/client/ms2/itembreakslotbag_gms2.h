// itembreakslotbag_gms2.h - ItemBreakSlotBag: the bag of the item break window. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/itembreakslot.h"

// 0x88 bytes. vftable (16 slots, ??_G 0x141410a40 sized delete 0x88).
class ItemBreakSlotBag : public DragSlotBag
{
public:
    ItemBreakSlotBag(const CString& strName, int nUnused);  // 0x1414107d0 (the second argument is not used)
    virtual ~ItemBreakSlotBag();                        // 0x141410820

    // slots 2-4: GetClassDesc 0x141410aa0, TypeCast 0x141410b10 / 0x141410b60; ms_ClassInfo 0x143ada780,
    // SetupClassInfo 0x141410ab0 (parent DragSlotBag, id 0x620005c).
    EE_DECLARE_CLASS1(ItemBreakSlotBag, 0x0620005C, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x141410850 (calls the base)
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x1414108a0 new ItemBreakSlot
};
MS2_CHECK_SIZE(ItemBreakSlotBag, 0x88);
#endif  // MS2_GMS2
