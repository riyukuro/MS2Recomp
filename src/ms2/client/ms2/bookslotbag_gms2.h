// bookslotbag_gms2.h - BookSlotBag: the bag of the skill book window: one slot per skill of its list. In the GMS2 client the slot and its bag
// were source files of their own, and the file of the slot did not see the class of the bag. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/client/ms2/bookslot.h"

// 0xa8 bytes. vftable (16 slots, ??_G 0x140a371d0 sized delete 0xa8).
class BookSlotBag : public DragSlotBag
{
public:
    BookSlotBag(const CString& strName, ATL::CAtlList<MS2Ptr<JobSkill> >& skills);
    virtual ~BookSlotBag();                             // 0x140a36e20

    // slots 2-4: GetClassDesc 0x140a37380, TypeCast 0x140a37640 / 0x140a37690; ms_ClassInfo 0x143ab6230,
    // SetupClassInfo 0x140a37580 (parent DragSlotBag, id 0x6200052).
    EE_DECLARE_CLASS1(BookSlotBag, 0x06200052, DragSlotBag);
public:
    virtual CString vfunc_15(int nIndex);               // 15 0x140a36e60 "<name>.<index>"
    virtual DragSlot* vfunc_16(int nIndex);             // 16 0x140a36f20 new BookSlot for the skill at nIndex

    MS2Ptr<JobSkill> FUN_140a37060(int nIndex);         // the skill at nIndex (null when out of range)

public:
    MS2_LAYOUT_FRIEND;
    ATL::CAtlArray<MS2Ptr<JobSkill> > m_skills;         // +0x88
};
MS2_CHECK_SIZE(BookSlotBag, 0xa8);
MS2_CHECK_OFFSET(BookSlotBag, m_skills, 0x88);
#endif  // MS2_GMS2
