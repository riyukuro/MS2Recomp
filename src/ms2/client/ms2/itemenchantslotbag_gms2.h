// itemenchantslotbag_gms2.h - ItemEnchantSlotBag: the bag of the items a dialog lists by their ids. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/iteminfoslot.h"

// 0xa8 bytes. vftable (16 slots, ??_G 0x141415220 sized delete 0xa8).
class ItemEnchantSlotBag : public DragSlotBag
{
public:
    ItemEnchantSlotBag(const CString& strName, const ATL::CAtlArray<unsigned __int64>& items);   // 0x141414ea0
    virtual ~ItemEnchantSlotBag();                      // 0x141414f20

    // slots 2-4: GetClassDesc 0x141415280, TypeCast 0x1414152f0 / 0x141415340; ms_ClassInfo 0x143adade0,
    // SetupClassInfo 0x141415290 (parent DragSlotBag, id 0x620005d).
    EE_DECLARE_CLASS1(ItemEnchantSlotBag, 0x0620005D, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x141414f80 (calls the base)
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x141414fd0 new ItemInfoSlot for the uid at nIndex

public:
    MS2_LAYOUT_FRIEND;
    ATL::CAtlArray<unsigned __int64> m_uids;                     // +0x88 uids of the items shown
};
MS2_CHECK_SIZE(ItemEnchantSlotBag, 0xa8);
MS2_CHECK_OFFSET(ItemEnchantSlotBag, m_uids, 0x88);
#endif  // MS2_GMS2
