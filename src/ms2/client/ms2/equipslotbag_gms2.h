// equipslotbag_gms2.h - EquipSlotBag: the bag of the equip slots of a character. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/equipslot.h"

// 0xe8 bytes. vftable (16 slots, ??_G 0x14120e9... sized delete 0xe8).
class EquipSlotBag : public DragSlotBag
{
public:
    EquipSlotBag(const CString& strName, MS2Ptr<PCInfo> spPC, int nKind, int nUnk);     // 0x14120d930
    virtual ~EquipSlotBag();                            // 0x14120de20

    // slots 2-4: GetClassDesc 0x14120e9d0, TypeCast 0x14120f640 / 0x14120f690; ms_ClassInfo 0x143ad2cd0,
    // SetupClassInfo 0x14120f5e0 (parent DragSlotBag, id 0x620002c).
    EE_DECLARE_CLASS1(EquipSlotBag, 0x0620002C, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x14120de80 "<name>.<equip position>"
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x14120df40 new EquipSlot for the position of nIndex

    int GetSlotCount();                                // number of slots
    Unk_InventoryEquipSlot FUN_14120e0c0(int nIndex);   // the equip position of a slot index

public:
    MS2_LAYOUT_FRIEND;
    MS2Ptr<PCInfo> m_spPC;                              // +0x88
    int m_nKind;                                        // +0x98
    int m_nUnk9C;                                       // +0x9c
    ATL::CAtlMap<int, Unk_InventoryEquipSlot> m_mapSlot;   // +0xa0 slot index -> equip position
};
MS2_CHECK_SIZE(EquipSlotBag, 0xe8);
MS2_CHECK_OFFSET(EquipSlotBag, m_spPC, 0x88);
MS2_CHECK_OFFSET(EquipSlotBag, m_mapSlot, 0xa0);
#endif  // MS2_GMS2
