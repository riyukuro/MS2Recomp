// pctailcount.cpp - the tail part count of a player (GMS2 only, see syncvaluemap.h). The names are invented.
// MS2-UNIT: ?\pctailcount.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/syncvaluemap.h"
#include "ms2/placeholder/cinpacket.h"

// @gms 0x1404278f0 ??0CPcTailCount@@QEAA@XZ
CPcTailCount::CPcTailCount()
{
    m_nCount = 0;
}

// @gms 0x140427970 ?Read@CPcTailCount@@QEAAXAEAVCInPacket@@@Z
void CPcTailCount::Read(CInPacket& in)
{
    CInputStream& stream = in;
    m_nCount = stream.ReadInt32();
}
#endif  // MS2_GMS2
