// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). BookSlot and BookSlotBag (the skill book window's slots).
// MS2-UNIT: ?\bookslot.cpp
// MS2-RANGE: 0x140a365c0-0x140a376e0 .text$mn
// MS2-RANGE: 0x1400c3320-0x1400c34f0 .text$di
// MS2-PIN: ??_7BookSlot@@6BBindData@NotifyContext@@@ 0x142dc56a0 ; hand: primary vftable
// MS2-PIN: ?TypeCast@BookSlot@@UEBA_NIPEAPEAX@Z 0x140a36a70 ; hand
// MS2-PIN: ?TypeCast@BookSlot@@UEBA_NIPEAPEBX@Z 0x140a36ac0 ; hand
// MS2-PIN: ?TypeCast@BookSlotBag@@UEBA_NIPEAPEAX@Z 0x140a37640 ; hand
// MS2-PIN: ?TypeCast@BookSlotBag@@UEBA_NIPEAPEBX@Z 0x140a37690 ; hand
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\bookslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "bookslot.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART == 1   // the bag was a file of its own
#include "ms2/client/ms2/bookslotbag_gms2.h"
#else
class BookSlotBag;
#endif
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "hook/ms2hook.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----
#ifndef MS2_GMS2
class JobSkill : public CPtred
{
public:
    unsigned GetID();                                   // 0x140637cc0
};
#else   // MS2_GMS2
#include "ms2/commonfiles/jobsystem.h"
#endif  // !MS2_GMS2
// MS2-PIN: ??__Es_pointer@@YAXXZ 0x1400c3480 ; B22: statemanager_statics.h s_pointer init
// Registry of named bags/slots (GFx bind data).

BookSlotBag* CastToBookSlotBag(NotifyContext::BindData* p);

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(BookSlot);
EE_IMPLEMENT_CONCRETE_CLASS_INFO(BookSlotBag);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(BookSlot);
#else
EE_IMPLEMENT_CONCRETE_CLASS_INFO(BookSlotBag);
#endif
#endif  // !MS2_GMS2

// Header-defined statics (same in every obj that includes the shared item header; here with the null handle before
// the condition object).
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/statemanager_statics.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#undef MS2_STATICS_A_BEFORE_CONDITION

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CAtlArray<MS2Ptr<JobSkill> >::~CAtlArray
#endif  // MS2_GMS2

// @0x140a365c0
BookSlot::BookSlot(const CString& strName, int nIndex, MS2Ptr<JobSkill> spSkill)
    : MS2DragSlot(strName, nIndex), m_spSkill(spSkill)
{
}

// @0x140a36650
BookSlot::~BookSlot()
{
}

// @0x140a366a0
unsigned BookSlot::FUN_140a366a0()
{
    if (m_spSkill.get() != 0)
        return ((JobSkill*)m_spSkill)->GetID();
    return 0;
}

// @0x140a366f0
int BookSlot::vfunc_11()
{
    m_spSkill = 0;
    return DragSlot::vfunc_11();
}

// @0x140a36730
int BookSlot::vfunc_18(void* p)
{
    if (p != 0)
        static_cast<DragSlot*>(p)->vfunc_10();
    vfunc_10();
    return 1;
}

// @0x140a36780 (ITooltip::vfunc_0)
int BookSlot::vfunc_0(void* p)
{
    return 1;
}

// @0x140a367a0
int BookSlot::vfunc_8(void* p)
{
    if (!m_spSkill)
        return 0;
    ASSlot slot(2);
    if (slot.FUN_1409c4360(reinterpret_cast<Unk_SlotSkillInfo*>(m_spSkill.get()), 0x401) != 0)
    {
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x140a36c30
#ifndef MS2_GMS2
void FUN_140a36c30(const CString& strName, std::vector<MS2Ptr<JobSkill> >& skills)
#else   // MS2_GMS2
void FUN_140a36c30(const CString& strName, ATL::CAtlList<MS2Ptr<JobSkill> >& skills)
#endif  // !MS2_GMS2
{
    BookSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) BookSlotBag(strName, skills);
    if (pBag)
    {
#ifndef MS2_GMS2
        static_cast<DragSlotBag*>(pBag)->vfunc_10((int)skills.size());
#else   // MS2_GMS2
        static_cast<DragSlotBag*>(pBag)->vfunc_10((int)skills.GetCount());
#endif  // !MS2_GMS2
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x140a36d00
void FUN_140a36d00(const CString& strName)
{
    BookSlotBag* pBag = CastToBookSlotBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x140a36d50
#ifndef MS2_GMS2
BookSlotBag::BookSlotBag(const CString& strName, std::vector<MS2Ptr<JobSkill> >& skills)
#else   // MS2_GMS2
BookSlotBag::BookSlotBag(const CString& strName, ATL::CAtlList<MS2Ptr<JobSkill> >& skills)
#endif  // !MS2_GMS2
    : DragSlotBag(strName)
{
#ifndef MS2_GMS2
    for (auto& spSkill : skills)
        m_skills.Add(spSkill);
#else   // MS2_GMS2
    for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
        m_skills.Add(skills.GetAt(pos));
#endif  // !MS2_GMS2
}

// @0x140a36e20
BookSlotBag::~BookSlotBag()
{
}

// @0x140a36e60
CString BookSlotBag::vfunc_15(int nIndex)
{
    CString str;
    str.Format("%s.%d", (const char*)GetName(), (unsigned)nIndex);
    return str;
}

// @0x140a36f20
DragSlot* BookSlotBag::vfunc_16(int nIndex)
{
    return new (efd::MemHint(efd::MemHint::NONE)) BookSlot(vfunc_15(nIndex), nIndex, FUN_140a37060(nIndex));
}

// @0x140a37060
MS2Ptr<JobSkill> BookSlotBag::FUN_140a37060(int nIndex)
{
    if (m_skills.GetCount() <= (size_t)nIndex)
        return MS2Ptr<JobSkill>(0);
    return m_skills[nIndex];
}

// @0x140a37100
BookSlotBag* CastToBookSlotBag(NotifyContext::BindData* p)
{
    BookSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x6200052, (void**)&pBag))
        return pBag;
    else
        return 0;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9f040-0x142c9f0d0 .text$yd
