// itemremakeoption.h - PLACEHOLDER for the item option remake helpers (?\itemremakescrolldata.cpp, 0x140616b60..0x14061ac50,
// unrecovered). NOT an original header (w475).
// The same Unk_RemakeStat is still declared locally in uiitemremakescrolldialog.cpp and unit_14129cfa0.cpp (identical
// layout); new units should include this header instead.
#pragma once

#include <vector>

#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemremakeoptionpacket.h"   // Unk_RemakeLockOpt
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ms2svrptr.h"
#include "ms2/commonfiles/commonstruct_wa.h"

// The remake stat view of an item (the 0x20 byte record the option texts are built from; ctors 0x140617da0 / 0x140617de0,
// implicit dtor 0x14061ac50). nMode is the option group of CItemOption (2 = the random options a remake changes); bFinal
// adds the stat ranges to the text.
class Unk_RemakeStat
{
public:
    Unk_RemakeStat();                                                   // 0x140617da0 (group 5, no item)
    Unk_RemakeStat(unsigned nMode, MS2Ptr<CItem> item, bool bFinal);   // 0x140617de0
    bool FUN_140619290(int nOption, int& nIndex, int& nValue);          // the nOption-th option as a lock record
    unsigned m_nMode;                                                   // +0x00
    MS2Ptr<CItem> m_item;                                               // +0x08
    bool m_bFinal;                                                      // +0x18
};
MS2_CHECK_SIZE(Unk_RemakeStat, 0x20);

int GetLockItemId(MS2Ptr<CItem> item);                      // the lock item id of an item (0 = no lock possible)
unsigned GetLockItemLevel(MS2Ptr<CItem> item);                 // the lock item's level
bool CanLockOptions(MS2Ptr<CItem> item);                     // options may be locked
int FUN_140616b60(MS2Ptr<CItemData> data, unsigned* pDiscount, unsigned nRate);   // item remake sale (0 none, 1, 2 = sa)
int FUN_140616c50(MS2Ptr<CItemData> data, unsigned* pDiscount, unsigned nRate);   // pet remake sale (0 none, 1, 2 = sa)
int GetDiscountedIngredientCount(int nCount, unsigned nDiscount);          // the discounted ingredient count
unsigned GetOptionCount(unsigned nMode, MS2Ptr<CItem> item); // the number of options of an item
CStringW FUN_140619760(int nItemId, unsigned nLevel);       // the lock item's name
CStringW FormatOptionText(const CStringW& strKey, Unk_RemakeStat& stat, unsigned* pCount);   // the option text under strKey
CStringW GetOptionText(Unk_RemakeStat& stat, unsigned* pCount);                     // the option text
CStringW GetLockedOptionText(Unk_RemakeStat& stat, const ATL::CAtlArray<int>& aLocked);   // the locked options' text

// RTTI CItemRemakeOptionUtil::TStatInfo (0x28 bytes, base CPtred): one option of an item's group, collected by
// FUN_140615ca0 (inline ctor 0x14061aa30, implicit dtor 0x14061ac70, ??_G 0x14061b190).
namespace CItemRemakeOptionUtil {
class TStatInfo : public CPtred
{
public:
#ifndef MS2_GMS2
    TStatInfo() : m_nKind(0), m_nId(-1), m_nValue(0) {}
#else   // MS2_GMS2
    TStatInfo() : m_nKind(0), m_nId(0), m_bRate(false), m_fValue(0.0f) {}
#endif  // !MS2_GMS2
    int m_nKind;                                        // +0x18 0 = stat, 1 = special stat
    int m_nId;                                          // +0x1c the stat / special id
#ifndef MS2_GMS2
    int m_nValue;                                       // +0x20
#else   // MS2_GMS2
    bool m_bRate;                                       // +0x20 the value is a rate
    float m_fValue;                                     // +0x24
#endif  // !MS2_GMS2
};
}
MS2_CHECK_SIZE(CItemRemakeOptionUtil::TStatInfo, 0x28);

// The options of nGroup whose value is the top of their range (MS2Ptr<TStatInfo> per option).
void FUN_140615ca0(MS2Ptr<CItem> item, int nGroup, ATL::CAtlArray<MS2Ptr<CItemRemakeOptionUtil::TStatInfo> >& out);

// RTTI CItemRemakeOptionIngredient (0x28 bytes, vftable 0x142de9a48): the cost box of an option remake, filled by
// CItemOptionTable::FUN_1405f4bb0. The ctor 0x140b9a3c0 / dtor 0x140b9a580 are inline COMDATs of
// ?\tabcontentspetremakeoption.cpp (itemoptiondata_3.cpp declares the same layout locally).
class CItemRemakeOptionIngredient : public CPtred
{
public:
    CItemRemakeOptionIngredient();                      // 0x140b9a3c0 m_spContainer = new CIngredientContainer(3)
    // implicit dtor 0x140b9a580 (??_G 0x140b9a870)
    MS2SvrPtr<CIngredientContainer> m_spContainer;      // +0x18
};
MS2_CHECK_SIZE(CItemRemakeOptionIngredient, 0x28);

#ifdef MS2_GMS2
#ifndef MS2_GMS2_SKIP_CItemRemakeOptionIngredient__ctor
inline CItemRemakeOptionIngredient::CItemRemakeOptionIngredient()
{
    m_spContainer = new CIngredientContainer(3);
}
#endif
#endif  // MS2_GMS2

#ifdef MS2_GMS2
CStringW GetMainOptionText(MS2Ptr<CItem> spItem, bool bRange);   // the main option of an item (scroll window)
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_GetLockItemLevel
inline unsigned GetLockItemLevel(MS2Ptr<CItem> item)
{
    if (item == 0 || !TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xa5))
        return 0;
    if (item->IsPetItem() != 0)
        return 0;
    return item->GetRarity();
}
#endif
#endif  // MS2_GMS2
