// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\depthoffieldmanager.cpp
// MS2-RANGE: 0x141177ee0-0x141178340 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\depthoffieldmanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/os.h"
#include "depthoffieldmanager.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/postprocessing/postprocessingservice.h"   // C3: PostProcessingService
#include <NiFixedString.h>
#include <NiPoint2.h>
#include <efd/Point2.h>

// Unrecovered callees (real types unknown).
class Unk_AeFeatureMgr   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AeFeatureMgr* FUN_1409a8b20();
};
class CGameOption;
class Unk_AeGameOption   // C3: member view for the former free stand-ins
{
public:
    class Unk_AeGraphicOption* GetGraphicOption();
};
// NiViewRenderClick::GetProcessor: the SDK header-inline (NiViewRenderClick.inl, via postprocesseffect.h).
#include "ms2/client/ms2/ms2materialswapprocessor.h"   // C3: MS2MaterialSwapProcessor::GetSwappers
class Unk_LsPassFlag { public: void FUN_1414cf920(bool bOn); };   // the pass flag setter (ms2lightservice)
bool UpdateGlobalShaderConstantFloats(class NiFixedString&, float const*, int);   // C3: was FUN_1409a5770
bool UpdateGlobalShaderConstantPoint2(const NiFixedString& name, const efd::Point2* data, int n);
void* FUN_140c8f690(const efd::SmartPointer<class NiViewRenderClick>&);   // C3: was FUN_140c8f690
unsigned char FUN_1411782b0(void* p);
void* FUN_1411782c0(void* p, int n);
struct Unk_DOFW { void* FUN_1411782f0(); void* m_0; };
void* FUN_141178310(void* p);
void* FUN_141178320(void* p);
void FUN_1411781e0(void* name, void* data, int n);
void** FUN_141178210(void* a, __int64 idx);
void* Dereference(void** p);
extern NiFixedString DAT_143ae53a8;
extern NiFixedString DAT_143ae53b0;
extern NiFixedString DAT_143ae53b8;

// @0x141177ee0
CDepthOfFieldManager::CDepthOfFieldManager() : m_10(0), m_50(1)
{
}

// @0x141177f50
CDepthOfFieldManager::~CDepthOfFieldManager()
{
    m_10 = 0;
}

// @0x141177fa0
void CDepthOfFieldManager::Initialize()
{
    m_10 = ((void*)((class PostProcessingService*)(void*)(((void*)Unk_AeFeatureMgr::FUN_1409a8b20())))->GetStep(4));
    SetEnabled(FUN_1411782b0(((void*)((class Unk_AeGameOption*)(void*)(reinterpret_cast<void*>(TSingleton<CGameOption>::GetInstance())))->GetGraphicOption())));
}
MS2_REPLACE_METHOD(0x141177FA0, CDepthOfFieldManager, Initialize, 75, 0xEEBEED69);

// @0x141178000
void FUN_141178000(void* a, double b)
{
}

// @0x141178020
void CDepthOfFieldManager::SetEnabled(unsigned char on)
{
    if (m_10 == 0)
        return;
    m_50 = on;
    reinterpret_cast<PostProcessingService*>(Unk_AeFeatureMgr::FUN_1409a8b20())->SetStepActive(4, reinterpret_cast<bool&>(on));
    reinterpret_cast<PostProcessingService*>(Unk_AeFeatureMgr::FUN_1409a8b20())->FUN_1416aa6a0((Unk_PPTexture)1, reinterpret_cast<bool&>(on));
    efd::Point2 v(1.5f, 1.5f);
#ifndef MS2_GMS2
    UpdateGlobalShaderConstantPoint2(DAT_143ae53a8, &v, 1);
#else   // MS2_GMS2
    gms2_UpdateGlobalShaderConstant(DAT_143ae53a8, sizeof(v), &v);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141178020, CDepthOfFieldManager, SetEnabled, 142, 0x215C81C8);

// @0x1411780c0
unsigned char CDepthOfFieldManager::IsEnabled()
{
    return m_50;
}

// @0x1411780e0
void FUN_1411780e0(void* a, float x, float y)
{
    NiPoint2 v(x, y);
#ifndef MS2_GMS2
    FUN_1411781e0(&DAT_143ae53b0, &v, 1);
#else   // MS2_GMS2
    gms2_UpdateGlobalShaderConstant(DAT_143ae53b0, sizeof(v), &v);
#endif  // !MS2_GMS2
    UpdateGlobalShaderConstantFloats(DAT_143ae53b8, (float const*)(&x), 1);
}
MS2_REPLACE(0x1411780E0, FUN_1411780e0, 94, 0xC811E5B5);

// @0x141178150
void FUN_141178150(bool on)
{
    void* a = FUN_1411782c0(((void*)Unk_AeFeatureMgr::FUN_1409a8b20()), 1);
    void* b = ((void*)((class NiViewRenderClick*)(void*)(a))->GetProcessor());
    void* p = (void*)&((MS2MaterialSwapProcessor*)b)->GetSwappers();
    reinterpret_cast<Unk_LsPassFlag*>(Dereference(FUN_141178210(p, 1)))->FUN_1414cf920(on);
    reinterpret_cast<Unk_LsPassFlag*>(Dereference(FUN_141178210(p, 2)))->FUN_1414cf920(on);
}
MS2_REPLACE(0x141178150, FUN_141178150, 138, 0x939E3141);

// @0x1411781e0
void FUN_1411781e0(void* name, void* data, int n)
{
    UpdateGlobalShaderConstantPoint2(*(const NiFixedString*)name, (const efd::Point2*)data, n);
}

// @0x141178210
void** FUN_141178210(void* a, __int64 idx)
{
    return *(void***)FUN_141178320(a) + idx;
}

// @0x141178240
void* Dereference(void** p)
{
    return *p;
}

// @0x141178250 is the compiler-generated scalar deleting destructor (size 0x58)

// @0x1411782b0
unsigned char FUN_1411782b0(void* p)
{
    return *((unsigned char*)p + 0x1a);
}

// @0x1411782c0
void* FUN_1411782c0(void* p, int n)
{
    return FUN_140c8f690(*(const efd::SmartPointer<class NiViewRenderClick>*)((char*)p + 0xb8 + (__int64)n * 8));
}

// @0x1411782f0
void* Unk_DOFW::FUN_1411782f0()
{
    return FUN_141178310(&m_0);
}

// @0x141178310
void* FUN_141178310(void* p)
{
    return p;
}

// @0x141178320
void* FUN_141178320(void* p)
{
    return ((Unk_DOFW*)p)->FUN_1411782f0();
}

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE(0x141178000, FUN_141178000, 12, 0x49415BA5);
MS2_REPLACE_METHOD(0x1411780c0, CDepthOfFieldManager, IsEnabled, 15, 0x637A06FD);
MS2_REPLACE(0x1411781e0, FUN_1411781e0, 44, 0x583FFD4D);
MS2_REPLACE(0x141178210, FUN_141178210, 41, 0x02953BDC);
MS2_REPLACE(0x141178240, Dereference, 14, 0x82C92E11);
MS2_REPLACE(0x1411782c0, FUN_1411782c0, 44, 0x1FAF8A83);
MS2_REPLACE_METHOD(0x1411782f0, Unk_DOFW, FUN_1411782f0, 27, 0x3558844D);
MS2_REPLACE(0x141178310, FUN_141178310, 11, 0x3BE09B6E);
MS2_REPLACE(0x141178320, FUN_141178320, 24, 0xD648BDD6);

