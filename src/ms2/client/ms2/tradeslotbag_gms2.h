// tradeslotbag_gms2.h - TradeSlotBag: the bag of one side of the trade window. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/trademanagerex.h"

// 0x98 bytes. vftable 0x142f87ef0 (17 slots, ??_G 0x14185ee20 sized delete 0x98), UIItemEventListener @+0x88 0x142f87f80.
class TradeSlotBag : public DragSlotBag, public UIItemEventListener
{
public:
    explicit TradeSlotBag(const CString& strName);  // 0x14185e970
    virtual ~TradeSlotBag();                        // 0x14185ea20

    // slots 2-4: GetClassDesc 0x14185ee80, TypeCast 0x14185eef0 / 0x14185ef40; ms_ClassInfo 0x143aefcf0,
    // SetupClassInfo 0x14185ee90 (parent DragSlotBag, id 0x620005a).
    EE_DECLARE_CLASS1(TradeSlotBag, 0x0620005A, DragSlotBag);
public:
    virtual DragSlot* vfunc_16(int nIndex);         // 16 0x14185eb20 new TradeSlot(name of slot nIndex)
    virtual void vfunc_18(void* p);                 // UIItemEventListener 18-20 (0x14185eac0 / eae0 / eb00): {}
    virtual void vfunc_19(void* p);
    virtual void vfunc_20(void* p);

    void SetMine(bool b);                     // m_bMine = b
    bool IsMine();                           // return m_bMine
    int FUN_14185ec70(void*);                       // return 1 (not virtual)

public:
    MS2_LAYOUT_FRIEND;
    bool m_bMine;                                   // +0x90 (passed to the TradeSlot ctor)
};
MS2_CHECK_SIZE(TradeSlotBag, 0x98);
MS2_CHECK_OFFSET(TradeSlotBag, m_bMine, 0x90);
#endif  // MS2_GMS2
