// postprocesseffect.h - MS2's PostProcessEffect / ReloadablePostProcess render-step bases (the *RenderStep family under
// client\ms2\postprocessing), PLACEHOLDERS (not original headers). Their Gamebryo bases NiDefaultClickRenderStep, NiFixedString
// and NiString are the real engine classes (cmake/ms2-engine-flags.cmake; docs/RECOVERY.md section 3).
// Proven from the exe (KMS2_DEV x64):
//   NiDefaultClickRenderStep : NiRefObject, 0x70 bytes, vftable slots 0 dtor, 1 DeleteThis, 2 GetRTTI, 3..12 NiClickRenderStep /
//     NiRenderStep virtuals (ctor 0x141474910, dtor 0x141474dd0).
//   PostProcessEffect : NiDefaultClickRenderStep, 0xa0 bytes (ctor 0x1416a2880, dtor 0x1416a2910, pure virtual dtor), 23 slots;
//     virtuals 13..22 declared below (15 = PostProcessEffect::vfunc_15 0x1416a2990, 16 = 0x1416a2b50).
//   ReloadablePostProcess : PostProcessEffect, 0xb8 bytes (ctor 0x1416a2bb0, dtor 0x141626a00 in outlinerenderstep), overrides 13/14/21,
//     adds pure virtual slot 23 -> 24 slots.
// Members of unknown type are kept as raw pointers; the smart-pointer-like helpers are called through FUN_<va> free functions.
#pragma once

#include "ms2/ms2layout.h"
#include <NiDefaultClickRenderStep.h>
#include <NiRenderClick.h>
#include <NiRenderedTexture.h>
#include <NiTexturingProperty.h>
#include <NiViewRenderClick.h>
#include <NiFixedString.h>
#include <NiString.h>
#include <efd/SmartPointer.h>

class NiRenderedTexture;
class NiRenderTargetGroup;

#include "ms2/placeholder/nirefobject.h"
#include "ms2/placeholder/ninode.h"

MS2_CHECK_SIZE(NiFixedString, 8);
MS2_CHECK_SIZE(NiString, 8);

// The render steps' texture members are efd::SmartPointer<NiRenderedTexture> (ctor 0x14127c2a0, dtor 0x14127c650,
// operator=(T*) 0x14127c7f0) and efd::SmartPointer<NiTexture> (ctor 0x14097ed60, dtor 0x14097f4a0, operator=(T*) 0x14097f9b0,
// operator T* 0x14097fbf0, operator= 0x140a5ab40).
class NiTexture;

MS2_CHECK_SIZE(NiDefaultClickRenderStep, 0x70);     // exe: ctor 0x141474910, dtor 0x141474dd0; 13 vftable slots

class PostProcessEffect : public NiDefaultClickRenderStep {
public:

#ifdef MS2_GMS2
    __declspec(noinline)    // the derived constructors call it
#endif  // MS2_GMS2
    PostProcessEffect(unsigned __int64 a, unsigned int b);     // 0x1416a2880
    virtual ~PostProcessEffect() = 0;                          // 0x1416a2910
    virtual const NiRTTI* GetRTTI() const;
    virtual bool vfunc_13();
    virtual bool vfunc_14();
    virtual bool vfunc_15(unsigned int a, void* b);            // 0x1416a2990
    virtual void vfunc_16();                                   // 0x1416a2b50
    virtual void* vfunc_17();
    virtual void* vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();

    bool IsActive();                                      // 0x1409a8f00: m_90 (output created)

    static const NiRTTI ms_RTTI;                               // 0x143ae4640 (0x143afa7a8 is NiDefaultClickRenderStep::ms_RTTI)

    unsigned __int64 m_70;
    void* m_78;
    efd::SmartPointer<NiRenderedTexture> m_80;      // the step's output texture (ctor 0x14127c2a0)
    efd::SmartPointer<NiRenderTargetGroup> m_88;    // its render target group (ctor 0x1414748a0)
    unsigned char m_90;     // vfunc_15 result (output created)
    void* m_98;             // vfunc_15 argument b (the service's shared targets)
};
MS2_CHECK_SIZE(PostProcessEffect, 0xa0);

class ReloadablePostProcess : public PostProcessEffect {
public:
    ReloadablePostProcess(unsigned __int64 a, const NiFixedString& name, unsigned char flag, unsigned int b);   // 0x1416a2bb0
    // implicit: virtual ~ReloadablePostProcess();                        // 0x141626a00
    virtual const NiRTTI* GetRTTI() const;
    virtual bool vfunc_13();                                   // 0x141626ab0
    virtual bool vfunc_14();                                   // 0x141626aa0
    virtual void vfunc_21();                                   // 0x1416a2c60
    virtual bool vfunc_23() = 0;

    static const NiRTTI ms_RTTI;                               // 0x143ae4650

    NiFixedString m_a0;
    unsigned char m_a8;
    void* m_b0;
};
MS2_CHECK_SIZE(ReloadablePostProcess, 0xb8);

// Shared helpers (exe functions called by the *RenderStep family; real types unknown, pointers kept raw).
void FUN_140c8f950(NiDefaultClickRenderStep* step, const NiFixedString& name);                  // SetName
void* FUN_140c8f680(void* smartPtr);                                                      // smart pointer -> raw
void* FUN_1409a8d30(NiDefaultClickRenderStep* step, NiFixedString* name);
void FUN_14169fbf0(NiDefaultClickRenderStep* step, void* p);
// C3: FUN_1416b4990 is setupRenderClick (postprocessingservice.cpp). It returns
// efd::SmartPointer<NiViewRenderClick> by value (the old Unk_PPRes stand-in: its
// dtor 0x1409a7b30 is ??1 SmartPointer<NiViewRenderClick>). Callers keep the old
// loose argument list (0 for null maps, ints for the filter/clamp enums); the
// macro casts each argument to the definer's parameter type.
efd::SmartPointer<NiViewRenderClick> setupRenderClick(NiDefaultClickRenderStep* pkStep, const char* pcName,
    NiRenderClick::Callback pfnCallback, void* pvCallbackData, NiTexture* pkSource,
    NiTexturingProperty::FilterMode eFilter, NiTexturingProperty::ClampMode eClamp, NiRenderedTexture* pkTarget,
    const char* pcMaterial, NiTexture* pkMap0, NiTexture* pkMap1, NiTexture* pkMap2);
#define FUN_1416b4990(step, name, cb, cbData, a, b, c, d, tech, e, f, g) \
    setupRenderClick((step), (name), (NiRenderClick::Callback)(cb), (cbData), (NiTexture*)(a), \
        (NiTexturingProperty::FilterMode)(b), (NiTexturingProperty::ClampMode)(c), (NiRenderedTexture*)(d), \
        (tech), (NiTexture*)(e), (NiTexture*)(f), (NiTexture*)(g))
// The click getter at 0x140c8f690 (??B SmartPointer<NiViewRenderClick>; local copy in postshimmerrenderstep.cpp).
void* FUN_140c8f690(const efd::SmartPointer<NiViewRenderClick>& res);
class Unk_SingletonObj* GetCommonResource();   // the client config (0x1401d31f0, cachedata.cpp, the definer's signature)
#define GetCommonResource() (static_cast<void*>(GetCommonResource()))   // read as void*; callers cast to their view
extern NiTexture::FormatPrefs DAT_1439fc800;   // NiSourceTexture's default format preferences (data_data_1439ed000)
void FUN_14169f6d0(void* smartPtrA, void* p);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_FUN_140c8f690
inline void* FUN_140c8f690(const efd::SmartPointer<NiViewRenderClick>& res)
{
    return *reinterpret_cast<void* const*>(&res);   // m_pObject
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140c8f680
inline void* FUN_140c8f680(void* smartPtr)
{
    return *(void**)smartPtr;
}
#endif
#endif  // MS2_GMS2
