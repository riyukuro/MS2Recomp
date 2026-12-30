// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UILightDialog (debug dialog, UI type 0x4ead, "LightDialog") with
// the fog switch, fog colour and fog depth sliders, plus this TU's copies of the UCRT memcpy_s / memmove_s.
// File name guessed (uilightdialog.cpp); the unit is unnamed in the exe.
// MS2-UNIT: unit_141448b90
// MS2-RANGE: 0x141448b90-0x1414494d0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?vfunc_48@UILightDialog@@UEAAHXZ 0x141449250 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\unknown_141448b90.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <errno.h>
#include <string.h>
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include <ecr/SceneGraphService.h>
#include <NiNode.h>
#include "ms2/ms2recover.h"
#include <NiFogProperty.h>
#include "hook/ms2hook.h"

// ---- out-of-unit types and callees (bound to the exe by their FUN_<va> names / symbols) ----
struct Unk_Colc { float x, y, z; Unk_Colc(float x, float y, float z); };    // ctor 0x140a56db0

// The scene fog block (global at 0x143afa7f0).
class NiFogProperty* GetNiFogProperty();   // C3: was FUN_1409a8a80

// The renderer's state block (MS2Renderer +0xba8).
#ifndef MS2_GMS2
struct Unk_AeFogState { void FUN_1409a9bf0(float fMaxFog); };
#else   // MS2_GMS2
struct Unk_AeFogState                                                     // the small members are expanded in the image
{
    char m_pad00[0x94];
    float m_fInverse;                                                     // +0x94
    float m_fMaxFog;                                                      // +0x98
    void FUN_1409a9bf0(float fMaxFog)
    {
        if (fMaxFog <= 0.0f)
            fMaxFog = 0.00001f;
        m_fMaxFog = fMaxFog;
        m_fInverse = 1.0f / fMaxFog - 1.0f;
    }
};
#endif  // !MS2_GMS2
class NiDX9RenderState;

// The main 3D view -> camera -> view frustum (near/far at +0x10/+0x14).
class NiFrustum { public: float m_fLeft, m_fRight, m_fTop, m_fBottom, m_fNear, m_fFar; bool m_bOrtho; };
#ifndef MS2_GMS2
class NiCamera { public: const NiFrustum& GetViewFrustum() const; };       // C3: member view (0x1409a8de0)
class Ni3DRenderView { public: NiCamera* GetCamera() const; };             // C3: member view (0x1409a8a60)
#else   // MS2_GMS2
class NiCamera
{
    char m_pad00[0x128];
    NiFrustum m_kViewFrustum;                                             // +0x128
public:
    const NiFrustum& GetViewFrustum() const { return m_kViewFrustum; }
};
class Ni3DRenderView                                                      // the camera getter is always expanded
{
    char m_pad00[0x38];
    NiCamera* m_pCamera;                                                  // +0x38
public:
    NiCamera* GetCamera() const { return m_pCamera; }
};
#endif  // !MS2_GMS2
class Ni3DRenderView* FindRenderView();   // C3: was FindRenderView
class NiRenderer   // C3: member view for the former free stand-ins
{
public:
    static class NiRenderer* GetRenderer();
};
#ifndef MS2_GMS2
class NiDX9Renderer { public: static const NiRTTI ms_RTTI; NiDX9RenderState* GetRenderState() const; };      // C3: was extern char DAT_143d6eb58
#else   // MS2_GMS2
class NiDX9Renderer
{
    char m_pad00[0xba8];
    NiDX9RenderState* m_pRenderState;                                     // +0xba8
public:
    static const NiRTTI ms_RTTI;
    NiDX9RenderState* GetRenderState() const { return m_pRenderState; }
};
#endif  // !MS2_GMS2
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 (*(char*)&egf::g_bapiContext)          // C3: was extern char DAT_143b059e8
class MS2SceneGraphService;
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a service getter stand-in)

// The engine's light-service functor that re-evaluates which lights affect each scene graph (Gamebryo LightService.cpp, ctor
// 0x1409a79c0, dtor 0x1409a7d30; the engine copy is not linked into the hook DLL).
class UpdateAffectsFunctor
    : public ecr::SceneGraphService::EntitySceneGraphFunctor
    , public ecr::SceneGraphService::HandleSceneGraphFunctor
{
public:
    UpdateAffectsFunctor();
    ~UpdateAffectsFunctor();
    efd::Bool operator()(const egf::Entity* pEntity, const efd::vector<NiObjectPtr>& objects);
    efd::Bool operator()(const ecr::SceneGraphService::SceneGraphHandle handle, const efd::vector<NiObjectPtr>& objects);
};

// The UCRT's header-inline memcpy_s / memmove_s of this TU (0x141449260 / 0x1414493b0), kept alive through ATL::Checked.
// @0x141449260
#pragma function(memset, memcpy)
static __inline errno_t ms2_uld_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnUldMemcpyS)(void*, size_t, const void*, size_t) = &ms2_uld_memcpy_s;
MS2_EMIT_CRT_MEMMOVE_S();

// UILightDialog: RTTI .?AVUILightDialog@@, vftables 0x142ea.... (primary) and +0x18 (IMessageListener). No members of its own.
class UILightDialog : public UIDialog
{
public:
    UILightDialog();                                                                // 0x141448b90
    virtual ~UILightDialog();                                                       //  0 0x141448be0
    virtual CString GetTypeName();                                                      //  1 0x141448c20
    virtual void OnLoadComplete();                                                  // 22 0x141448c90
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
                                                                                    // 28 0x141448ce0
    virtual int vfunc_48() { return 0x4ead; }                                       // 48 (COMDAT 0x141449250)
    virtual void vfunc_67();                                                        // 67 0x141448c70

    void OnChangeSliderColor(ASData* pData);                                              // fog colour (r, g, b in 0..255)
    void OnChangeSliderDepth(ASData* pData);                                              // fog depth (two sliders)
    void OnChangeFogEnable(bool bEnable);                                               // fog on/off
};

// @0x141448b90
UILightDialog::UILightDialog()
{
    m_40 = 1;
}

// @0x141448be0
UILightDialog::~UILightDialog()
{
}

// @0x141448c20
CString UILightDialog::GetTypeName()
{
    return "LightDialog";
}

// @0x141448c70
void UILightDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}

// @0x141448c90
void UILightDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_30->Invoke("initData");
}

// @0x141448ce0
int UILightDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("onChangeFogEnable", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            bool bEnable = data.PopBool();
            OnChangeFogEnable(bEnable);
        }
        return 1;
    }
    else if (_stricmp("onChangeSliderColor", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeSliderColor(&data);
        return 1;
    }
    else if (_stricmp("onChangeSliderDepth", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeSliderDepth(&data);
        return 1;
    }
    return 0;
}

// @0x141448ec0
void UILightDialog::OnChangeSliderColor(ASData* pData)
{
    float fR = pData->PopFloat();
    float fG = pData->PopFloat();
    float fB = pData->PopFloat();
    NiFogProperty* pFog = reinterpret_cast<NiFogProperty*>(GetNiFogProperty());
    pFog->SetFogColor(NiColor(fR / 255.0f, fG / 255.0f, fB / 255.0f));
    ecr::SceneGraphService* pService = reinterpret_cast<ecr::SceneGraphService*>(egf::g_bapiContext.GetSystemServiceAs<MS2SceneGraphService>());
    if (pService != 0) {
        UpdateAffectsFunctor functor;
        pService->ForEachEntitySceneGraph(functor);
    }
}

// @0x141448fd0
void UILightDialog::OnChangeSliderDepth(ASData* pData)
{
    float fSlider1 = pData->PopFloat();
    float fSlider2 = pData->PopFloat();
    float fFogValue = 1.0f;
    float fDensity = 1.0f;
    float fNear = 0.0f;
    float fFar = 0.0f;
    Ni3DRenderView* pView = FindRenderView();
    const NiFrustum* pFrustum = &pView->GetCamera()->GetViewFrustum();
    fNear = pFrustum->m_fNear;
    fFar = pFrustum->m_fFar;
    fFogValue = (fFar - fSlider1) / (fFar - fNear);
    float fRange = (fFar - fNear) * fFogValue;
    fDensity = fRange / (fRange + (fSlider2 - fFar));
    NiDX9Renderer* pRenderer = (NiDX9Renderer*)((void*)NiObject::DynamicCast(&NiDX9Renderer::ms_RTTI, (class NiObject const*)(((void*)NiRenderer::GetRenderer()))));
    reinterpret_cast<Unk_AeFogState*>(pRenderer->GetRenderState())->FUN_1409a9bf0(fDensity);
    NiFogProperty* pFog = reinterpret_cast<NiFogProperty*>(GetNiFogProperty());
    pFog->SetDepth(fFogValue);
    ecr::SceneGraphService* pService = reinterpret_cast<ecr::SceneGraphService*>(egf::g_bapiContext.GetSystemServiceAs<MS2SceneGraphService>());
    if (pService != 0) {
        UpdateAffectsFunctor functor;
        pService->ForEachEntitySceneGraph(functor);
    }
}

// @0x141449190
void UILightDialog::OnChangeFogEnable(bool bEnable)
{
    NiFogProperty* pFog = reinterpret_cast<NiFogProperty*>(GetNiFogProperty());
    pFog->SetFog(bEnable);
    ecr::SceneGraphService* pService = reinterpret_cast<ecr::SceneGraphService*>(egf::g_bapiContext.GetSystemServiceAs<MS2SceneGraphService>());
    if (pService != 0) {
        UpdateAffectsFunctor functor;
        pService->ForEachEntitySceneGraph(functor);
    }
}
