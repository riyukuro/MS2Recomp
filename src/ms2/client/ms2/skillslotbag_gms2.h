// skillslotbag_gms2.h - SkillSlotBag: the bag of the quick slots. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/skillslot.h"

// 0x90 bytes. vftable (16 slots, ??_G 0x141763d10 sized delete 0x90), UIUGCEventListener @+0x88 (vfunc_o88).
class SkillSlotBag : public DragSlotBag, public UIUGCEventListener
{
public:
    explicit SkillSlotBag(const CString& strName);      // 0x1417634f0
    virtual ~SkillSlotBag();                            // 0x1417635a0

    // slots 2-4: GetClassDesc 0x141763d70, TypeCast 0x141763de0 / 0x141763e30; ms_ClassInfo 0x143ae9d10,
    // SetupClassInfo 0x141763d80 (parent DragSlotBag, id 0x620002a).
    EE_DECLARE_CLASS1(SkillSlotBag, 0x0620002A, DragSlotBag);
public:
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x1417639b0 new SkillSlot for the quick slot entry at nIndex
    virtual void vfunc_ugc_2(void* pUid, CString str);  // UGC slot 2 0x1417638f0 use the slot of an item uid

    void RefreshAllSlots(int nFlags);                     // refresh every slot
    SkillSlot* FindSlotByItemId(int nItemId);              // the slot of an item id
    SkillSlot* FindSlotByItemUid(__int64 nItemUid);         // the slot of an item uid
    void FUN_141763b00(int nFlags);                     // refresh the cooldown of every slot
    void FUN_141763bd0(int nSkillId, int nFlags);       // refresh the cooldown of the slots of a skill
};
MS2_CHECK_SIZE(SkillSlotBag, 0x90);
#endif  // MS2_GMS2
