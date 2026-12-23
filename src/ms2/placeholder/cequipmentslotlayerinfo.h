// cequipmentslotlayerinfo.h - PLACEHOLDER for CEquipmentSlotLayerInfo (RTTI .?AVCEquipmentSlotLayerInfo@@, 0x58 bytes,
// base CPtred, vftable 0x142ec0268, ctor 0x1411f6f10, dtor 0x1411f7660, ??_G 0x1411f85a0). NOT an original header.
// One layer of an equipment slot: the active period of the codi (outfit) tab of the PC's equipment (+0x188 of the
// equipment holder, read by the item use handler ItemActiveCodiTab in unit_140d1ae30). Member names are invented.
#pragma once
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/intervaltimer.h"

class CEquipmentSlotLayerInfo : public CPtred
{
public:
    CEquipmentSlotLayerInfo(int nKind);                     // 0x1411f6f10
    bool FUN_1411df700();                                   // expired
    bool IsActive();                                   // active (m_bActive)
    int GetPeriodState();                                    // state: 0 off, 1 active with an end, 2 no end, 3 expired, 4 not started
    unsigned GetCodiTabMaxDay();                               // the most days the period may span
    bool FUN_1411df7d0();                                   // the codi tab feature (kind 2, feature 0x8e) is on
    unsigned char FUN_1411df910();                          // Update: re-evaluate the period (1 when the active flag changed)
    void FUN_1411dfbf0(bool bDirty);                        // mark for re-evaluation
    bool SetPeriod(const CMsTime& kStart, const CMsTime& kEnd);   // set the period (equipment.cpp)

    CMsTime m_start;                                        // +0x18 (CMsTime(0) in the ctor)
    CMsTime m_end;                                          // +0x28
    bool m_bActive;                                         // +0x38
    int m_3c;                                               // +0x3c
    int m_nKind;                                            // +0x40 the ctor argument
    bool m_bBusy;                                           // +0x44
    int m_48;                                               // +0x48
    Unk_IntervalTimer m_timer;                              // +0x4c (ctor 0x140517b00)
    int m_pad_54;
};
MS2_CHECK_SIZE(CEquipmentSlotLayerInfo, 0x58);
MS2_CHECK_OFFSET(CEquipmentSlotLayerInfo, m_end, 0x28);
MS2_CHECK_OFFSET(CEquipmentSlotLayerInfo, m_nKind, 0x40);
MS2_CHECK_OFFSET(CEquipmentSlotLayerInfo, m_timer, 0x4c);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CEquipmentSlotLayerInfo__IsActive
inline bool CEquipmentSlotLayerInfo::IsActive()
{
    return m_bActive;
}
#endif
#endif  // MS2_GMS2
