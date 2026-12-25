// groggydata_gms2.h - GMS2 only: the groggy table (data/xml/table/groggy.xml), one row for each map in which a player who loses all hp
// goes down first and can be rescued by the others, instead of dying at once. The KMS client has neither the table nor the states
// (stategroggy_gms2.h). RTTI: CGroggyData, TPtredDummy<CRBMap<unsigned, TPtr<CGroggyData>>>. The names of the functions and the file are invented.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ascript.h"

// 0x28.
class CGroggyData : public CPtred
{
public:
    CGroggyData() : m_nHp(0), m_nCount(0), m_nInterval(0), m_bEnemyRescuable(false), m_fRescueeFillHp(0) {}

    short m_nHp;                                            // +0x18 "hp": the hits a rescue takes
    short m_nCount;                                         // +0x1a "count"
    unsigned long m_nInterval;                              // +0x1c "interval": ms until the player dies
    bool m_bEnemyRescuable;                                 // +0x20 "enermyRescuable" (spelled so in the table)
    float m_fRescueeFillHp;                                 // +0x24 "rescueeFillHpPercent" / 100
};
MS2_GMS2_CHECK_SIZE(CGroggyData, 0x28);
typedef ATL::CRBMap<unsigned int, MS2Ptr<CGroggyData> > GroggyDataMap;

void LoadGroggyData();
MS2Ptr<CGroggyData> GetGroggyData(int nMapId);              // null: the map has no groggy state
#endif  // MS2_GMS2
