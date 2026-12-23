#pragma once
// stormmanager.h - the storm of a Maple Survival field: its effects, minimap marks and distance bar. Only the GMS2 client has it.
// First restored from the 2019 32-bit client, then corrected against the 64-bit image.
#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
#include <NiAVObject.h>
#include <efd/Point3.h>
#include "ms2/commonfiles/os.h"

class CStormManager : public TSingleton<CStormManager>
{
public:
    CStormManager();

    void Add(unsigned int nId, unsigned int nRadius, int nStep, const efd::Point3& kPos, unsigned int nNextRadius, const efd::Point3& kNextPos);
    void ShowShrink();
    void Remove(unsigned int nId);
    void Clear();
    void Update(unsigned int nId, unsigned int nRadius, const efd::Point3& kPos);
    void StartCountdown(unsigned int nSeconds);

private:
    MS2_LAYOUT_FRIEND;
    CString GetNifPath(unsigned int nId);
    void Place(unsigned int nId, NiAVObjectPtr spNode, unsigned int nRadius, const efd::Point3& kPos);

    float m_fBaseRadius;                                 // +0x8 the radius the effect was made for
    CStringW m_strMark;                                  // +0x10 minimap mark of the storm
    CStringW m_strNextMark;                              // +0x18 and of the place it shrinks to
    NiAVObjectPtr m_spShrink;                            // +0x20 the effect of the last zone
    ATL::CAtlMap<unsigned int, NiAVObjectPtr> m_nodes;   // +0x28 zone id -> effect
    ATL::CAtlMap<unsigned long, __int64> m_70;           // +0x70 only cleared
};
MS2_CHECK_SIZE(CStormManager, 0xb8);

#endif  // MS2_GMS2
