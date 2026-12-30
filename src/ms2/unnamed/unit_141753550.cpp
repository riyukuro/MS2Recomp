// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Rendering glue: ShadowCullingProcess (NiTerrainCullingProcess subclass that culls shadow casters).
// MS2-UNIT: ?\shadowcullingprocess.cpp
// MS2-RANGE: 0x141753550-0x141753c90 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\shadowcullingprocess.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <new>

// ---- Gamebryo: the real engine headers (cmake/ms2-engine-flags.cmake) ------------------------------------------------
#include <NiTerrainCullingProcess.h>
#include <NiAVObject.h>
#include <NiBound.h>
#include <NiPlane.h>
#include "ms2/commonfiles/os.h"   // C3: TSingleton<CameraMgr>
class Unk_ShadowMgr { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual int vfunc_18(const NiCamera* camera, NiAVObject* o); };       // slot 0x90

class ShadowCullingProcess : public NiTerrainCullingProcess {
public:
    ShadowCullingProcess();
    // ~ShadowCullingProcess() implicit (0x141753a70: no vftable store)
    virtual const NiRTTI* GetRTTI() const;
    virtual void Process(NiAVObject* obj);
};

// ---- unrecovered neighbours -----------------------------------------------------------------------------------------
extern NiFixedString DAT_143ae5190;
class NiLODNode {                                                  // C3: was extern char DAT_143afb348
public:
    static const NiRTTI ms_RTTI;
protected:
    static int ms_iGlobalLOD;                                      // C3: was DAT_1439fc854
    friend void FUN_141753c10(int v);                              // NiLODNode::SetGlobalLOD copy
};
class NiRenderObject { public: static const NiRTTI ms_RTTI; };     // C3: was extern char DAT_143afa7d0
extern int DAT_143ae2b34;
class CameraMgr;
#ifndef MS2_GMS2
template<> CameraMgr* TSingleton<CameraMgr>::GetInstance();   // actioncameramode.cpp defines it
#else   // MS2_GMS2
#endif  // !MS2_GMS2
class CameraMgr   // C3: member view for the former free stand-ins
{
public:
    bool FUN_140aed0b0();
};
#ifndef MS2_GMS2
class NiAlphaProperty   // C3: member view for the former free stand-ins
{
public:
    bool GetAlphaBlending() const;
};
#else   // MS2_GMS2
#include <NiAlphaProperty.h>
#endif  // !MS2_GMS2
struct Unk_BoundView { NiPoint3 m_kCenter; float m_fRadius; };   // NiBound's layout (its members are protected)
#ifndef MS2_GMS2
class NiNode   // C3: member view for the former free stand-ins
{
public:
    static const NiRTTI ms_RTTI;
    unsigned int GetArrayCount() const;
    class NiAVObject* GetAt(unsigned int) const;
};
#else   // MS2_GMS2
#include <NiNode.h>
#endif  // !MS2_GMS2
int FUN_140ad02f0(int a, int b);                        // combine
unsigned int FUN_141568f60(class NiAVObject*);   // C3: was FUN_141568f60
#ifndef MS2_GMS2
class NiMaterialProperty   // C3: member view for the former free stand-ins
{
public:
    float GetAlpha() const;
};
#else   // MS2_GMS2
#include <NiMaterialProperty.h>
#endif  // !MS2_GMS2
bool IsNearlyEqual(float a, float b);                   // approx equal                                   // material has alpha test?

// @0x141753550
ShadowCullingProcess::ShadowCullingProcess() : NiTerrainCullingProcess(0, 0) {}

bool FUN_141753a00(NiAVObject* o);
int ClassifyBoundAgainstPlane(const NiBound* b, const NiPlane& pl);
void FUN_141753c10(int v);
// Scene object that owns the shadow manager pointer at +0x138.
struct Unk_141753b80 {
    char m_0[0x138];
    void* m_138;
};
MS2_CHECK_OFFSET(Unk_141753b80, m_138, 0x138);
void* GetShadowManager(char* o);

// MS2-FUNCTIONAL: Deactivate shift-count temp; factory EH state; ~Shadow vptr store (exe omits it)
// @0x141753590
void ShadowCullingProcess::Process(NiAVObject* obj)
{
    unsigned saved;
    unsigned i;
    int k;
    void* node;
    if (((class CameraMgr*)(void*)(TSingleton<CameraMgr>::GetInstance()))->FUN_140aed0b0() && obj != 0) {
        node = ((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(((void*)((class NiAVObject*)(class NiAVObject*)(obj))->GetParent()))));
        while (node != 0) {
            NiProperty* p = ((class NiAVObject*)(class NiAVObject*)((NiAVObject*)node))->GetProperty(0);
            if (p != 0 && ((class NiAlphaProperty*)(class NiProperty*)(p))->GetAlphaBlending() && !FUN_141753a00((NiAVObject*)node))
                return;
            node = ((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(((void*)((class NiAVObject*)(class NiAVObject*)((NiAVObject*)node))->GetParent()))));
        }
    }
    if (!m_kPlanes.IsAnyPlaneActive()) {
        obj->OnVisible(*this);
        return;
    }
    saved = m_kPlanes.GetActivePlaneState();
    for (i = 0; i < 6; ++i) {
        if (m_kPlanes.IsPlaneActive(i)) {
#ifndef MS2_GMS2
            int r = ClassifyBoundAgainstPlane((const NiBound*)((void*)&((class NiAVObject*)(class NiAVObject*)(obj))->GetWorldBound()), m_kPlanes.GetPlane(i));
#else   // MS2_GMS2
            const NiBound& kBound = obj->GetWorldBound();
            int r = kBound.WhichSide(m_kPlanes.GetPlane(i));
#endif  // !MS2_GMS2
            if (r == 2) break;
            if (r == 1) m_kPlanes.DisablePlane(i);
        }
    }
    if (i == 6) {
        NiProperty* p = ((class NiAVObject*)(class NiAVObject*)(obj))->GetProperty(0);
        if (p == 0 || !((class NiAlphaProperty*)(class NiProperty*)(p))->GetAlphaBlending() || FUN_141753a00(obj)) {
            if (NiObject::IsExactKindOf((class NiRTTI const*)(&NiLODNode::ms_RTTI), (class NiObject const*)(obj))) {
                NiAVObject* o2 = obj;
                for (k = 0; k < (int)((class NiNode*)(class NiAVObject*)(o2))->GetArrayCount(); ++k) {
                    void* c = ((void*)((class NiNode*)(class NiAVObject*)(o2))->GetAt(k));
                    if (c != 0 && !((class NiAVObject*)(void*)(c))->IsNode()) break;
                }
                Unk_ShadowMgr* mgr = (Unk_ShadowMgr*)GetShadowManager((char*)o2);
                int v = mgr->vfunc_18(GetLODCamera(), o2);
                k = FUN_140ad02f0(k, v);
                FUN_141753c10(k);
                obj->OnVisible(*this);
                FUN_141753c10(-1);
            } else {
                obj->OnVisible(*this);
            }
        } else if (DAT_143ae2b34 != 0) {
            void* x = ((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiRenderObject::ms_RTTI), (class NiObject const*)(obj)));
            if (x != 0 && FUN_141568f60((class NiAVObject*)(x)) != 0)
                obj->OnVisible(*this);
        } else {
            if (((void*)((class NiObjectNET*)(class NiAVObject*)(obj))->GetExtraData(DAT_143ae5190)) != 0)
                obj->OnVisible(*this);
        }
    }
    m_kPlanes.SetActivePlaneState(saved);
}

// @0x141753990   factory: EE_NEW(category) ShadowCullingProcess
ShadowCullingProcess* CreateShadowCullingProcess()
{
    return new (efd::MemHint(efd::MemHint::NONE)) ShadowCullingProcess();
}

// @0x141753a00
bool FUN_141753a00(NiAVObject* o)
{
    NiProperty* p = ((class NiAVObject*)(class NiAVObject*)(o))->GetProperty(3);
    if (p != 0) {
        if (IsNearlyEqual(((class NiMaterialProperty*)(class NiProperty*)(p))->GetAlpha(), 1.0f)) return true;
    }
    return false;
}

// @0x141753a50   exe's ~NiTerrainCullingProcess body: only forwards to the mesh base dtor
void DestroyMeshCullingProcess(NiMeshCullingProcess* p) { p->NiMeshCullingProcess::~NiMeshCullingProcess(); }

// MS2-PIN: ??1ShadowCullingProcess@@UEAA@XZ 0x141753a70 ; implicit dtor (no vftable store)

// @0x141753a90
void* FUN_141753a90(void** p) { return *p; }

// @0x141753b80
void* GetShadowManager(char* o) { return FUN_141753a90(&((Unk_141753b80*)o)->m_138); }

// @0x141753bb0
const NiRTTI* ShadowCullingProcess::GetRTTI() const { return (const NiRTTI*)&NiTerrainCullingProcess::ms_RTTI; }

// @0x141753c10
void FUN_141753c10(int v) { NiLODNode::ms_iGlobalLOD = v; }

// @0x141753c20
int ClassifyBoundAgainstPlane(const NiBound* b, const NiPlane& pl)
{
    float d = ((class NiPlane*)(class NiPlane const*)(&pl))->Distance(*(class NiPoint3 const*)(&((const Unk_BoundView*)b)->m_kCenter));
    if (d <= -*(const float*)((const char*)b + 0xc)) { return 2; }
    else if (d >= *(const float*)((const char*)b + 0xc)) { return 1; }
    else { return 0; }
}
