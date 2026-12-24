// antihackngs_gms2.h - CAntiHackNGS (RTTI .?AVCAntiHackNGS@@): the watcher that CAntiHackManager of the global client
// holds. Only the class and the calls of the platform classes are named here, its bodies are not written. GMS2 only;
// the header name and the method names are invented.
#pragma once
#ifdef MS2_GMS2

#include "ms2/placeholder/cantihackmanager.h"
#include "ms2/placeholder/cptred.h"

class CAntiHackNGS : public CPtred
{
public:
    int Start();                                                // 0x140516b00 0 = failed
    void Stop();                                                // 0x140516e20
    void OnSlot30();                                            // 0x1405170a0
};

// The members of CAntiHackManager in the global client (0x18 bytes).
class Unk_AntiHackManagerView : public TSingleton<CAntiHackManager>
{
public:
    MS2Ptr<CAntiHackNGS> m_spWatcher;                           // +0x08
};

inline const MS2Ptr<CAntiHackNGS>& GetAntiHackWatcher()
{
    return reinterpret_cast<Unk_AntiHackManagerView*>(CAntiHackManager::GetInstance())->m_spWatcher;
}

#endif  // MS2_GMS2
