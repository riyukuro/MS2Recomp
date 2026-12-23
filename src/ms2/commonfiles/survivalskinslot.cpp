// survivalskinslot.cpp - the packet readers of one Maple Survival skin slot. Only the GMS2 client has them; the image
// keeps them with the shared packet structs, apart from the manager.
// MS2-UNIT: ?\survivalskinslot.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/maplesurvival.h"

// @gms 0x14023f370 ?Load@SurvivalSkinSlot@@QEAAXAEAVCInputStream@@@Z
void SurvivalSkinSlot::Load(CInputStream& stream)
{
    m_skins.RemoveAll();
    m_nEquipped = stream.ReadInt32();
    int nCount = stream.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        int nId = stream.ReadInt32();
        __int64 nEndTime = stream.ReadInt64();
        m_skins.SetAt(nId, nEndTime);
    }
}

// @gms 0x14023f490 ?Add@SurvivalSkinSlot@@QEAAXAEAVCInputStream@@@Z
void SurvivalSkinSlot::Add(CInputStream& stream)
{
    int nId = stream.ReadInt32();
    __int64 nEndTime = stream.ReadInt64();
    m_skins.SetAt(nId, nEndTime);
}
#endif  // MS2_GMS2
