// cashinventorybag_gms2.h - CashInventoryBag: the bag of the cash inventory window. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/cashinventorybag.h"

// 0x90 bytes. vftable (17 slots, ??_G 0x140b05b70 sized delete 0x90).
class CashInventoryBag : public DragSlotBag
{
public:
    CashInventoryBag(const CString& strName, int nType);    // 0x140b056d0
    virtual ~CashInventoryBag();                        // 0x140b05720

    // slots 2-4: GetClassDesc 0x140b05bd0, TypeCast 0x140b05c80 / 0x140b05cd0; ms_ClassInfo 0x143ab9e60,
    // SetupClassInfo 0x140b05c20 (parent DragSlotBag, id 0x6200061).
    EE_DECLARE_CLASS1(CashInventoryBag, 0x06200061, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x140b05750 (calls the base)
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x140b057a0 new CashInventorySlot for the product at nIndex

public:
    MS2_LAYOUT_FRIEND;
    int m_nType;                                        // +0x88
    int m_pad_8c;
};
MS2_CHECK_SIZE(CashInventoryBag, 0x90);
MS2_CHECK_OFFSET(CashInventoryBag, m_nType, 0x88);
#endif  // MS2_GMS2
