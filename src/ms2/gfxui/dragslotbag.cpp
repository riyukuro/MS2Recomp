// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). DragSlotBag, the container of named DragSlots
// ("<bag name>.<index>") of the GFx UI library.
// MS2-UNIT: ?\dragslotbag.cpp
// MS2-RANGE: 0x1422cc8f0-0x1422cdda0 .text$mn
//
// The unit name and directory are assumed (the GFx UI library 0x1422b0000-0x142304000 has no __FILE__ strings). Unit
// boundaries: the ctor 0x1422cc8f0 follows DragSlot's COMDAT tail (its slot name helper 0x1422cc860); ASButton's ctor
// starts the next obj at 0x1422cdda0. The obj's COMDAT tail is the std::map<int, CString> insert / erase / find
// instances, the efd DynamicCast<DragSlot> pair, the scalar deleting dtor and the efd RTTI slots 2-4. The class is
// declared in src/ms2/gfxui/dragslot.h.
#define MS2_THIS_FILE "dragslotbag.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "dragslot.h"
#include "notifyhandler.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CRBTree<int, CStringA>::RemoveAll
// MS2_GMS2_LIB forceinline ATL::CRBTree<int, CStringA>::~CRBTree
#endif  // MS2_GMS2

typedef std::pair<const int, CString> SlotEntry;      // m_slots value type

// @0x1422cc8f0
DragSlotBag::DragSlotBag(const CString& strName)
    : NotifyContext::BindData(strName)
{
}

// @0x1422cc950
DragSlotBag::~DragSlotBag()
{
}

// @0x1422cc990
void DragSlotBag::vfunc_10(int nCount)
{
    for (int i = 0; i < nCount; i++)
        AddSlot(i);
}
MS2_REPLACE_METHOD(0x1422CC990, DragSlotBag, vfunc_10, 64, 0x9024D7ED);

// @0x1422cc9e0
void DragSlotBag::ClearSlots()
{
#ifndef MS2_GMS2
    for (SlotEntry slot : m_slots)
        Unk_NotifyContext::UnregisterBinding(slot.second);
    m_slots.clear();
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos)) {
        CString strName = m_slots.GetValueAt(pos);
        Unk_NotifyContext::UnregisterBinding(strName);
    }
    m_slots.RemoveAll();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1422CC9E0, DragSlotBag, ClearSlots, 165, 0xA833FB3F);

// @0x1422cca90
void DragSlotBag::FUN_1422cca90()
{
#ifndef MS2_GMS2
    for (SlotEntry slot : m_slots) {
        DragSlot* pSlot = GetSlotByName(slot.second);
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos)) {
        CString strName = m_slots.GetValueAt(pos);
        DragSlot* pSlot = GetSlotByName(strName);
#endif  // !MS2_GMS2
        if (pSlot != NULL)
            pSlot->PushBinding();
    }
}
MS2_REPLACE_METHOD(0x1422CCA90, DragSlotBag, FUN_1422cca90, 176, 0x722B8396);

// @0x1422ccb50
void DragSlotBag::AddSlot(int nIndex)
{
    DragSlot* pSlot = vfunc_16(nIndex);
    if (pSlot != NULL) {
        Unk_NotifyContext::RegisterBinding(pSlot->GetName(), pSlot);
#ifndef MS2_GMS2
        m_slots.insert(std::make_pair(nIndex, pSlot->GetName()));
#else   // MS2_GMS2
        m_slots.SetAt(nIndex, pSlot->GetName());
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x1422CCB50, DragSlotBag, AddSlot, 263, 0xA744F978);

// @0x1422ccc60
void DragSlotBag::RemoveSlot(int nIndex)
{
    RemoveSlotEntry(vfunc_15(nIndex), nIndex);
}
MS2_REPLACE_METHOD(0x1422CCC60, DragSlotBag, RemoveSlot, 79, 0x08086750);

// @0x1422cccc0
void DragSlotBag::RemoveSlotEntry(CString strName, int nIndex)
{
    Unk_NotifyContext::UnregisterBinding(strName);
#ifndef MS2_GMS2
    m_slots.erase(nIndex);
#else   // MS2_GMS2
    m_slots.RemoveKey(nIndex);
#endif  // !MS2_GMS2
}

// @0x1422ccd20
size_t /*GMS2 int*/ DragSlotBag::GetSlotCount()
{
#ifndef MS2_GMS2
    return m_slots.size();
#else   // MS2_GMS2
    return (int)m_slots.GetCount();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1422CCD20, DragSlotBag, GetSlotCount, 31, 0x8299EAD7);

// @0x1422ccd50
void DragSlotBag::vfunc_11(void* p)
{
#ifndef MS2_GMS2
    for (SlotEntry slot : m_slots) {
        DragSlot* pSlot = efd::DynamicCast<DragSlot>(GetSlotByName(slot.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos)) {
        DragSlot* pSlot = efd::DynamicCast<DragSlot>(GetSlotByName(m_slots.GetValueAt(pos)));
#endif  // !MS2_GMS2
        if (pSlot != NULL)
            pSlot->vfunc_23(p);
    }
}
MS2_REPLACE_METHOD(0x1422CCD50, DragSlotBag, vfunc_11, 206, 0x38300B5F);

// @0x1422cce30
void DragSlotBag::vfunc_12(void* p)
{
#ifndef MS2_GMS2
    for (SlotEntry slot : m_slots) {
        DragSlot* pSlot = efd::DynamicCast<DragSlot>(GetSlotByName(slot.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos)) {
        DragSlot* pSlot = efd::DynamicCast<DragSlot>(GetSlotByName(m_slots.GetValueAt(pos)));
#endif  // !MS2_GMS2
        if (pSlot != NULL)
            pSlot->vfunc_24(p);
    }
}
MS2_REPLACE_METHOD(0x1422CCE30, DragSlotBag, vfunc_12, 206, 0x569339EF);

// @0x1422ccf10
void DragSlotBag::vfunc_13(int i)
{
    DragSlot* pSlot = GetSlot(i);
    if (pSlot != NULL)
        pSlot->vfunc_11();
}
MS2_REPLACE_METHOD(0x1422CCF10, DragSlotBag, vfunc_13, 61, 0x9CDBD180);

// @0x1422ccf60
void DragSlotBag::vfunc_14(int i)
{
    DragSlot* pSlot = GetSlot(i);
    if (pSlot != NULL)
        pSlot->vfunc_10();
}
MS2_REPLACE_METHOD(0x1422CCF60, DragSlotBag, vfunc_14, 61, 0x9D72C623);

// @0x1422ccfb0
CString DragSlotBag::GetSlotName(int nIndex) const
{
#ifndef MS2_GMS2
    std::map<int, CString>::const_iterator it = m_slots.find(nIndex);
    if (it != m_slots.end())
        return CString(it->second);
#else   // MS2_GMS2
    const ATL::CRBMap<int, CString>::CPair* pPair = m_slots.Lookup(nIndex);
    if (pPair != NULL)
        return CString(pPair->m_value);
#endif  // !MS2_GMS2
    return CString("");
}
MS2_REPLACE_METHOD(0x1422CCFB0, DragSlotBag, GetSlotName, 181, 0xB4ED29CE);

// @0x1422cd070
DragSlot* DragSlotBag::GetSlot(int nIndex)
{
    return efd::DynamicCast<DragSlot>(GetSlotByName(vfunc_15(nIndex)));
}
MS2_REPLACE_METHOD(0x1422CD070, DragSlotBag, GetSlot, 112, 0x7DCE208C);

// @0x1422cd0f0
DragSlot* DragSlotBag::GetSlotByName(const CString& strName)
{
    return efd::DynamicCast<DragSlot>(Unk_NotifyContext::FindBinding(strName));
}
MS2_REPLACE_METHOD(0x1422CD0F0, DragSlotBag, GetSlotByName, 37, 0x1257B5EC);

// @0x1422cd120
CString DragSlotBag::vfunc_15(int i)
{
    return FUN_1422cc860(GetName(), i);
}
MS2_REPLACE_METHOD(0x1422CD120, DragSlotBag, vfunc_15, 118, 0xE30FB8C9);

// @0x1422cd1a0
DragSlot* DragSlotBag::vfunc_16(int n)
{
    return NULL;
}

// @0x1422cd1c0
void DragSlotBag::GetBagSlotBindings(const Scaleform::GFx::FunctionHandler::Params& params)
{
    Scaleform::GFx::Movie* pMovie = params.pMovie;
    if (pMovie != NULL) {
        pMovie->CreateArray(params.pRetVal);
#ifndef MS2_GMS2
        for (SlotEntry slot : m_slots) {
            Scaleform::GFx::Value name;
            pMovie->CreateString(&name, slot.second);
#else   // MS2_GMS2
        for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos)) {
            Scaleform::GFx::Value name;
            pMovie->CreateString(&name, m_slots.GetValueAt(pos));
#endif  // !MS2_GMS2
            params.pRetVal->PushBack(name);
        }
    }
}
MS2_REPLACE_METHOD(0x1422CD1C0, DragSlotBag, GetBagSlotBindings, 277, 0xA8EBF66A);

// MS2-PIN: ??_GDragSlotBag@@UEAAPEAXI@Z 0x1422cda80
