// gemslotbag_gms2.h - GemSlotBag: the bag of the gem slots of a character. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/gemslot.h"

// 0xe0 bytes. vftable (16 slots, ??_G 0x14126eb70 sized delete 0xe0).
class GemSlotBag : public DragSlotBag
{
public:
    GemSlotBag(const CString& strName, MS2Ptr<PCInfo> spPC);    // 0x14126e440
    virtual ~GemSlotBag();                              // 0x14126e6f0

    // slots 2-4: GetClassDesc 0x14126edd0, TypeCast 0x14126fa40 / 0x14126fa90; ms_ClassInfo 0x143ad5a80,
    // SetupClassInfo 0x14126f9e0 (parent DragSlotBag, id 0x6200054).
    EE_DECLARE_CLASS1(GemSlotBag, 0x06200054, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x14126e750 "<name>.<index>"
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x14126e810 new GemSlot for the gem type of nIndex

    int GetSlotCount();                                // number of slots
    int FUN_14126e960(int nIndex);                      // the gem type of a slot index

public:
    MS2_LAYOUT_FRIEND;
    MS2Ptr<PCInfo> m_spPC;                              // +0x88
    ATL::CAtlMap<int, GemType> m_mapSlot;               // +0x98 slot index -> gem type
};
MS2_CHECK_SIZE(GemSlotBag, 0xe0);
MS2_CHECK_OFFSET(GemSlotBag, m_spPC, 0x88);
MS2_CHECK_OFFSET(GemSlotBag, m_mapSlot, 0x98);
#endif  // MS2_GMS2
