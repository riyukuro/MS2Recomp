// smallcallers_gms2.cpp - small functions of the GMS2 client whose whole work is a call of a function of smallhelpers_gms2.cpp: in the
// client the two stand in different units, so the call stays a call. The names and the file name are invented.
// MS2-UNIT: ?\smallcallers_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/unnamed/smallhelpers_gms2.h"

// @gms 0x140339050 ?HasRow510Or514@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::HasRow510Or514() { return m_pRow->Has510Or514(); }

struct Unk_ShLimitOwner { char m_pad0[0x1c8]; Unk_ShItemLimit m_limit; int IsLimit60One(); };
// @gms 0x1403440a0 ?IsLimit60One@Unk_ShLimitOwner@@QEAAHXZ
int Unk_ShLimitOwner::IsLimit60One() { return m_limit.Is60One(); }

// @gms 0x140907470 ?IsRankedKind@Unk_ShNpcActor@@QEAAHXZ
int Unk_ShNpcActor::IsRankedKind()
{
    if (m_pRow != 0)
        return Unk_IsRankedNpcKind(m_pRow->m_nKind);
    return 0;
}
// @gms 0x1409074f0 ?GetKindRank@Unk_ShNpcActor@@QEAAHXZ
int Unk_ShNpcActor::GetKindRank()
{
    if (m_pRow != 0)
        return m_pRow->GetKindRank();
    return 0;
}
#endif  // MS2_GMS2
