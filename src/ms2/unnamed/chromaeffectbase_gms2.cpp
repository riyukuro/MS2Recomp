// Razer Chroma lighting: the base class of the effects. It stands in a file of its own in the global client, as every
// effect class did: only there is its destructor expanded in the deleting destructor. The other classes are in
// unit_140a93d00_chromasdkclasses.cpp.
// MS2-UNIT: ?\razerchroma\chromaeffectbase_gms2.cpp
#ifdef MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "unit_140a93d00.h"
#define MS2_THIS_FILE ""
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

unsigned long GetTickCountMs2();

#define GetCurrentTick() GetTickCountMs2()

namespace ChromaSDK {

// @gms 0x14058bc30 ??0ChromaEffectBase@ChromaSDK@@QEAA@XZ
ChromaEffectBase::ChromaEffectBase()
{
    m_dwNextTick = 0;
}

// @gms 0x14058bc60 ??1ChromaEffectBase@ChromaSDK@@UEAA@XZ
ChromaEffectBase::~ChromaEffectBase()
{
    Clear();
}

// @gms 0x14058bd30 ?Update@ChromaEffectBase@ChromaSDK@@QEAAXXZ
void ChromaEffectBase::Update()
{
    DWORD dwNow = GetCurrentTick();
    if (dwNow >= m_dwNextTick)
    {
        Play();
        m_dwNextTick = dwNow + GetInterval();
    }
}

// @gms 0x14058bd80 ?OnEnter@ChromaEffectBase@ChromaSDK@@UEAAXH@Z
void ChromaEffectBase::OnEnter(int nPrevState)
{
    m_dwNextTick = 0;
}

// @gms 0x14058bd90 ?Clear@ChromaEffectBase@ChromaSDK@@UEAAXXZ
void ChromaEffectBase::Clear()
{
    for (std::vector<RZEFFECTID>::iterator it = m_effects.begin(); it != m_effects.end(); ++it)
        GetChromaManager()->DeleteEffect(*it);
    m_effects.clear();
}

// @gms 0x14058bdf0 ?Play@ChromaEffectBase@ChromaSDK@@UEAAXXZ
void ChromaEffectBase::Play()
{
    if (m_effects.empty())
        Create();
    if (m_effects.empty())
        return;
    if (m_effects.size() <= m_nFrame)
        m_nFrame = 0;
    GetChromaManager()->SetEffect(m_effects[m_nFrame++]);
}

// @gms 0x14058bf50 ?GetInterval@ChromaEffectBase@ChromaSDK@@UEAAKXZ
DWORD ChromaEffectBase::GetInterval()
{
    return 100;
}

} // namespace ChromaSDK
#endif  // MS2_GMS2
