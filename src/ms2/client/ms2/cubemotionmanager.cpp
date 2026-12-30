// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CCubeMotionManager: per-entity timed cube-object motions
// (scale, rotation, bounce, fade) kept in ATL red-black maps keyed by entity id, plus the motion value classes' inline
// COMDATs and the ATL map/list/vector glue first used here.
// MS2-UNIT: ?\cubemotionmanager.cpp
// MS2-RANGE: 0x14115b040-0x141165f00 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0Unk_CmFade@@QEAA@AEBV0@@Z 0x14115dce0 ; unique
// MS2-PIN: ??4Unk_CmFade@@QEAAAEAV0@AEBV0@@Z 0x14115e9c0 ; unique
// MS2-PIN: ?Lookup@?$CRBMap@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@ATL@@QEAAPEAVCPair@?$CRBTree@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@2@AEBVEntityID@egf@@@Z 0x141160690 ; prop
// MS2-PIN: ?RBDelete@?$CRBTree@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@ATL@@AEAA_NPEAVCNode@12@@Z 0x141161d30 ; unique
// MS2-PIN: ?RBDeleteFixup@?$CRBTree@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@ATL@@AEAAXPEAVCNode@12@@Z 0x1411625f0 ; unique
// MS2-PIN: ?RemoveAt@?$CRBTree@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z 0x141163e70 ; prop
// MS2-PIN: ?RemoveKey@?$CRBMap@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@ATL@@QEAA_NAEBVEntityID@egf@@@Z 0x141163f50 ; unique
// MS2-PIN: ?SwapNode@?$CRBTree@VEntityID@egf@@VUnk_CmBounce@@V?$CElementTraits@VEntityID@egf@@@ATL@@V?$CElementTraits@VUnk_CmBounce@@@5@@ATL@@AEAAXPEAVCNode@12@0@Z 0x141164ed0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@V?$_Vector_val@U?$_Simple_types@PEAVTransparencyStandardMaterial@@@std@@@std@@$00@std@@QEAAAEAV?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@XZ 0x141165670 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@V?$_Vector_val@U?$_Simple_types@PEAVTransparencyStandardMaterial@@@std@@@std@@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@PEAVTransparencyStandardMaterial@@@std@@@2@XZ 0x141165690 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?__empty_global_delete@@YAXPEAX@Z 0x141165da0
// MS2-PIN: ??$_Construct1@PEAVTransparencyStandardMaterial@@AEBQEAV1@@?$_Normal_allocator_traits@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@@std@@SAXU?$integral_constant@_N$0A@@1@AEAV?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@PEAPEAVTransparencyStandardMaterial@@AEBQEAV5@@Z 0x14115c770
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@AEBQEAVTransparencyStandardMaterial@@@?$vector@PEAVTransparencyStandardMaterial@@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@@std@@AEAAXAEBQEAVTransparencyStandardMaterial@@@Z 0x14115cac0
// MS2-PIN: ??$_Emplace_reallocate@AEBQEAVTransparencyStandardMaterial@@@?$vector@PEAVTransparencyStandardMaterial@@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@@std@@QEAAPEAPEAVTransparencyStandardMaterial@@QEAPEAV2@AEBQEAV2@@Z 0x14115cb80
// MS2-PIN: ??$construct@PEAVTransparencyStandardMaterial@@AEBQEAV1@@?$_Normal_allocator_traits@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@@std@@SAXAEAV?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@PEAPEAVTransparencyStandardMaterial@@AEBQEAV4@@Z 0x14115d2e0
// MS2-PIN: ??$emplace_back@AEBQEAVTransparencyStandardMaterial@@@?$vector@PEAVTransparencyStandardMaterial@@V?$CustomAllocator@PEAVTransparencyStandardMaterial@@@efd@@@std@@QEAAXAEBQEAVTransparencyStandardMaterial@@@Z 0x14115d3c0
#ifndef NOMINMAX
#define NOMINMAX
#endif
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\cubemotionmanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "cubemotionmanager.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/placeholder/hardwareinstancingservice.h"
#include "ms2/placeholder/nipoint3.h"
#include <egf/Entity.h>
#include <NiAVObject.h>
#include <NiNode.h>
#include <NiRenderObject.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- out-of-unit callees (names are exe addresses) ----------------------------------------------------------------
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 (*(char*)&egf::g_bapiContext)          // C3: was extern char DAT_143b059e8
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
bool IsNearlyEqual(float a, float b);                           // nearly equal
NiNode* FUN_1413fa070(egf::EntityID id);                     // entity id -> scene root
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);                // entity -> scene node
void SetShadowCaster(NiAVObject* pNode, bool b);                  // set the node's visibility flag

// Ease curves (empty functors called on temporaries).
struct Unk_EaseOut { float Evaluate(float t); };
struct Unk_C2Ease { float FUN_1410af700(float t); };

// Property access on the entity (hash id, value).
void SetCachedBoolProperty(class Unk_CachedEntity*, unsigned int, bool const&);   // C3: was FUN_14098c6e0

class Unk_CmEntity
{
};
#ifndef MS2_GMS2
class Unk_CachedEntity : public egf::Entity   // as bosstargetcamera.cpp declares it
{
public:
    template <class T> egf::PropertyResult SetPropertyValue(egf::PropertyID nProp, const T& value);
};
#else   // MS2_GMS2
#include "ms2/placeholder/propertycache.h"
// The scale is written with the setter and the cache expanded, the cache map's operator[] called.
struct Unk_CmCached : Unk_CachedEntity
{
    __forceinline void SaveFloatHere(egf::PropertyID propID)
    {
        if (m_bCaching)
        {
            if (m_mapCache.find(propID) == m_mapCache.end())
            {
                float kOld;
                GetPropertyValueUnsafe(propID, &kOld, efd::GetClassIDFromType<float>());
                m_mapCache[propID] = Unk_PropertyCacheEntry(propID, new float(kOld), efd::GetClassIDFromType<float>());
            }
        }
    }
    template <class T> __forceinline void SetPropertyValue(egf::PropertyID propID, const T& data)
    {
        SaveFloatHere(propID);
        SetPropertyValueUnsafe(propID, &data, efd::GetClassIDFromType<T>());
    }
};
// The finished entities of one pass; one of the four passes calls RemoveAll, the others have it expanded.
struct Unk_CmFinished : ATL::CAtlList<egf::EntityID>
{
    __declspec(noinline) void RemoveAll() { ATL::CAtlList<egf::EntityID>::RemoveAll(); }
};
#endif  // !MS2_GMS2

// Transparency material attached to a mesh (0x38 bytes); slots 2 and 4 are used here.
#ifndef MS2_GMS2
class TransparencyStandardMaterial : public efd::MemObject
{
public:
    TransparencyStandardMaterial(NiRenderObject* pGeometry);              // 0x140a16050
    virtual ~TransparencyStandardMaterial();
    virtual void vfunc_1();
    virtual void vfunc_2(int n);                                // MS2: slot 2 (0x10)
    virtual void vfunc_3();
    virtual void vfunc_4(float fAlpha);                         // MS2: slot 4 (0x20) set alpha
    char m_pad_08[0x38 - 8];
};
#else   // MS2_GMS2
#include "ms2/placeholder/transparencymaterial.h"
#endif  // !MS2_GMS2

// A scene-graph walk over a model: the exe's iterator helpers (construct 0x14098cb80, next 0x14098e0d0, destroy 0x14098cf00).
#ifndef MS2_GMS2
struct Unk_NodeQueue
{
    void* m_p0; void* m_p1; void* m_p2; void* m_p3; void* m_p4; void* m_p5;     // 0x30 bytes (a CAtlList of nodes)
    Unk_NodeQueue(NiAVObject* pRoot);                    // 0x14098cb80
    ~Unk_NodeQueue();                                  // 0x14098cf00
    NiAVObject* Next(bool bDescend);
};
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_CmWalker;   // C3: was a local stand-in for Unk_NodeQueue
class MS2StandardMaterial { public: static const NiRTTI ms_RTTI; };   // as util.cpp declares it

// ---- motion value classes (header-inline in the exe, COMDATs of this obj) ----------------------------------------------

// @0x14115e3e0
Unk_CmScale::Unk_CmScale(float fFrom, float fTo, unsigned nMs)
{
    m_fFrom = fFrom;
    m_fTo = fTo;
    m_timer.Start(nMs);
}

// @0x14115e2c0
Unk_CmRotate::Unk_CmRotate(float fFrom, float fTo, unsigned nMs)
{
    m_fFrom = fFrom;
    m_fTo = fTo;
    m_timer.Start(nMs);
    if (IsNearlyEqual(m_fFrom, 0.0f) && 180.0f < m_fTo - m_fFrom)
        m_fFrom = 360.0f;
}

// @0x14115e1c0
Unk_CmBounce::Unk_CmBounce(float fFrom, float fTo, unsigned nUnused, unsigned nMs)
{
    m_fFrom = fFrom;
    m_fTo = fTo;
    m_timer.Reset();
    m_timerDown.Start(nMs);
}

// @0x14115e8b0
Unk_CmFade::~Unk_CmFade()
{
}

// The UCRT's `static __inline memcpy_s` of this TU (unreferenced copy).
#pragma function(memcpy, memset)
// @0x141165db0
static __inline errno_t ms2_cm_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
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
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnCmMemcpyS)(void*, size_t, const void*, size_t) = &ms2_cm_memcpy_s;
#pragma intrinsic(memcpy, memset)

// @0x14115e0e0
Unk_CmFade::Unk_CmFade()
{
}

// @0x14115dd90
Unk_CmFade::Unk_CmFade(egf::EntityID id, float fFrom, float fTo, unsigned nMs, bool bHide)
{
    m_fFrom = fFrom;
    m_fTo = fTo;
    m_timer.Start(nMs);
    m_bHide = bHide;
    m_id = id;
    egf::EntityPtr spEntity(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id));
    if (spEntity != 0)
    {
        SetCachedBoolProperty((class Unk_CachedEntity*)(((Unk_CmEntity*)spEntity.operator->())), 0xd89e9b12, bHide);
        NiAVObject* pNode = FUN_141b6efc0(spEntity);
        if (pNode != 0)
        {
            SetShadowCaster(pNode, bHide);
            pNode->UpdateEffects();
            pNode->UpdateProperties();
            pNode->Update(0.0, true);
        }
        efd::SmartPointer<NiNode> spRoot(FUN_1413fa070(id));
        if (spRoot != 0)
        {
            Unk_CmWalker walker((NiAVObject*)(spRoot));
            while (NiAVObject* pObject = walker.Next(true))
            {
                NiObject* pMesh = NiObject::DynamicCast(&NiRenderObject::ms_RTTI, (class NiObject const*)(pObject));
                void* pMat;
                if (pMesh != 0 && (pMat = ((void*)((class NiRenderObject*)(void*)(pMesh))->GetActiveMaterial())) != 0 && ((void*)NiMaterial::DynamicCast(&MS2StandardMaterial::ms_RTTI, (class NiMaterial const*)(pMat))) != 0)
                {
                    TransparencyStandardMaterial* pMaterial = new (efd::MemHint(efd::MemHint::PLATFORM_NONE)) TransparencyStandardMaterial((NiRenderObject*)pMesh);
                    pMaterial->vfunc_2(0 /*GMS2 *static_cast<const NiBound*>(0)*/);
                    pMaterial->vfunc_4(m_fFrom);
                    m_materials.push_back(pMaterial);
                }
            }
        }
    }
}

#ifndef MS2_GMS2
// @0x141161600
void Unk_CmFade::FUN_141161600()
#else   // MS2_GMS2
struct Unk_CmFadeHere : Unk_CmFade
{
    __forceinline void FUN_141161600();   // expanded in Update
};
void Unk_CmFadeHere::FUN_141161600()
#endif  // !MS2_GMS2
{
    egf::EntityPtr spEntity(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(m_id));
    if (spEntity != 0)
    {
        bool bVisible = true;
        SetCachedBoolProperty((class Unk_CachedEntity*)(((Unk_CmEntity*)spEntity.operator->())), 0xd89e9b12, bVisible);
        MS2_FOR_EACH(TransparencyStandardMaterial* pMaterial, m_materials)
        {
            pMaterial->vfunc_3();
            delete pMaterial;
        }
        efd::SmartPointer<NiNode> spRoot(FUN_1413fa070(m_id));
        if (spRoot != 0)
        {
            spRoot->UpdateProperties();
            spRoot->UpdateEffects();
            spRoot->Update(0.0, true);
        }
    }
}

#ifdef MS2_GMS2

// @gms 0x1409500f0 ?FUN_141161600@Unk_CmFade@@QEAAXXZ
__declspec(noinline) void Unk_CmFade::FUN_141161600()
{
    static_cast<Unk_CmFadeHere*>(this)->FUN_141161600();
}
#endif  // MS2_GMS2

// ---- CCubeMotionManager -----------------------------------------------------------------------------------------

// @0x14115b040
CCubeMotionManager::CCubeMotionManager()
    : m_scale(10), m_rotate(10), m_bounce(10), m_fade(10)
{
    m_scale.RemoveAll();
    m_rotate.RemoveAll();
    m_bounce.RemoveAll();
    m_fade.RemoveAll();
}

// @0x14115b120
CCubeMotionManager::~CCubeMotionManager()
{
    m_scale.RemoveAll();
    m_rotate.RemoveAll();
    m_bounce.RemoveAll();
    m_fade.RemoveAll();
}

// @0x14115b1e0
void CCubeMotionManager::AddScale(egf::EntityID id, float fFrom, float fTo, unsigned nMs)
{
    Unk_CmScale scale(fFrom, fTo, nMs);
    m_scale.SetAt(id, scale);
}
MS2_REPLACE_METHOD(0x14115B1E0, CCubeMotionManager, AddScale, 121, 0x9CC36F9E);

// @0x14115b260
void CCubeMotionManager::AddRotate(egf::EntityID id, float fFrom, float fTo, unsigned nMs)
{
    Unk_CmRotate rotate(fFrom, fTo, nMs);
    m_rotate.SetAt(id, rotate);
}
MS2_REPLACE_METHOD(0x14115B260, CCubeMotionManager, AddRotate, 121, 0x55BB4FD1);

// @0x14115b2e0
void CCubeMotionManager::AddBounce(const egf::EntityID& id, float fFrom, float fTo, unsigned nUnused, unsigned nMs)
{
    Unk_CmBounce bounce(fFrom, fTo, nUnused, nMs);
    m_bounce.SetAt(id, bounce);
}
MS2_REPLACE_METHOD(0x14115B2E0, CCubeMotionManager, AddBounce, 138, 0x90835330);

// @0x14115b370
void CCubeMotionManager::AddFade(egf::EntityID id, float fFrom, float fTo, unsigned nMs, bool bHide)
{
    Unk_CmFade fade(id, fFrom, fTo, nMs, bHide);
    m_fade.SetAt(id, fade);
}
MS2_REPLACE_METHOD(0x14115B370, CCubeMotionManager, AddFade, 175, 0x2DBF5238);

// @0x14115b430
void CCubeMotionManager::RemoveFade(egf::EntityID id)
{
    Unk_CmFade fade;
    if (m_fade.Lookup(id, fade))
    {
        fade.FUN_141161600();
        m_fade.RemoveKey(id);
    }
}
MS2_REPLACE_METHOD(0x14115B430, CCubeMotionManager, RemoveFade, 138, 0x245A0FA6);

// @0x14115b4c0
bool CCubeMotionManager::FUN_14115b4c0(egf::EntityID id, Unk_CmScale& out)
{
    return m_scale.Lookup(id, out);
}
MS2_REPLACE_METHOD(0x14115B4C0, CCubeMotionManager, FUN_14115b4c0, 51, 0xC14F5254);

// @0x14115b500
bool CCubeMotionManager::FUN_14115b500(egf::EntityID id, Unk_CmRotate& out)
{
    return m_rotate.Lookup(id, out);
}
MS2_REPLACE_METHOD(0x14115B500, CCubeMotionManager, FUN_14115b500, 51, 0x29320C83);

// @0x14115b540
void CCubeMotionManager::Update()
{
    ATL::CAtlList<egf::EntityID> finished(10);
    efd::SmartPointer<HardwareInstancingService> spInstancing(((class HardwareInstancingService*)egf::g_bapiContext.GetSystemServiceAs<Unk_HwService>()));

    // rotations
    for (POSITION pos1 = m_rotate.GetHeadPosition(); pos1 != 0; m_rotate.GetNext(pos1))
    {
        egf::EntityID id = m_rotate.GetKeyAt(pos1);
        egf::EntityPtr spEntity(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id));
        if (spEntity == 0)
        {
            finished.AddTail(id);
            continue;
        }
        Unk_CmRotate& rotate = m_rotate.GetValueAt(pos1);
        if (rotate.m_timer.IsRunning() != 0 || rotate.m_timer.IsExpired() != 0)
        {
            float fRatio = Unk_EaseOut().Evaluate(rotate.m_timer.GetRatio());
            float fValue = rotate.m_fFrom + (rotate.m_fTo - rotate.m_fFrom) * fRatio;
            efd::Point3 pt;
            reinterpret_cast<egf::Entity*>(((Unk_CmEntity*)spEntity.operator->()))->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(pt));
            pt.z = fValue;
            reinterpret_cast<egf::Entity*>(((Unk_CmEntity*)spEntity.operator->()))->SetPropertyValue<efd::Point3>(0x68c7c29d, pt);
            if (rotate.m_timer.IsExpired() != 0)
            {
                rotate.m_timer.Reset();
                finished.AddTail(id);
            }
            if (spInstancing)
                spInstancing.operator->()->FUN_1413d78e0(spEntity);
        }
    }
    for (POSITION pos2 = finished.GetHeadPosition(); pos2 != 0; finished.GetNext(pos2))
    {
        egf::EntityID id = finished.GetAt(pos2);
        m_rotate.RemoveKey(id);
    }
    finished.RemoveAll();

    // bounces
    for (POSITION pos3 = m_bounce.GetHeadPosition(); pos3 != 0; m_bounce.GetNext(pos3))
    {
        egf::EntityID id = m_bounce.GetKeyAt(pos3);
        egf::EntityPtr spEntity(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id));
        if (spEntity == 0)
        {
            finished.AddTail(id);
            continue;
        }
        Unk_CmBounce& bounce = m_bounce.GetValueAt(pos3);
        if (bounce.m_timerDown.IsExpired() != 0)
        {
            bounce.m_timer.Start(200);
            bounce.m_timerDown.Reset();
        }
        if (bounce.m_timer.IsRunning() != 0 || bounce.m_timer.IsExpired() != 0)
        {
            if (bounce.m_timer.GetRatio() <= 0.5f)
            {
                float fRatio = Unk_EaseOut().Evaluate(bounce.m_timer.GetRatio() * 2.0f);
                float fValue = bounce.m_fFrom + (bounce.m_fTo - bounce.m_fFrom) * fRatio;
                efd::Point3 pt;
                reinterpret_cast<egf::Entity*>(((Unk_CmEntity*)spEntity.operator->()))->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(pt));
                pt.z = fValue;
                reinterpret_cast<egf::Entity*>(((Unk_CmEntity*)spEntity.operator->()))->SetPropertyValue<efd::Point3>(0xfd95ca52, pt);
            }
            else
            {
                float fRatio = Unk_C2Ease().FUN_1410af700((bounce.m_timer.GetRatio() - 0.5f) * 2.0f);
                float fValue = bounce.m_fTo + (bounce.m_fFrom - bounce.m_fTo) * fRatio;
                efd::Point3 pt;
                reinterpret_cast<egf::Entity*>(((Unk_CmEntity*)spEntity.operator->()))->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(pt));
                pt.z = fValue;
                reinterpret_cast<egf::Entity*>(((Unk_CmEntity*)spEntity.operator->()))->SetPropertyValue<efd::Point3>(0xfd95ca52, pt);
                if (bounce.m_timer.IsExpired() != 0)
                {
                    bounce.m_timer.Reset();
                    finished.AddTail(id);
                }
            }
            if (spInstancing)
                spInstancing.operator->()->FUN_1413d78e0(spEntity);
        }
    }
    for (POSITION pos4 = finished.GetHeadPosition(); pos4 != 0; finished.GetNext(pos4))
    {
        egf::EntityID id = finished.GetAt(pos4);
        m_bounce.RemoveKey(id);
    }
    finished.RemoveAll();

    // scales
    for (POSITION pos5 = m_scale.GetHeadPosition(); pos5 != 0; m_scale.GetNext(pos5))
    {
        egf::EntityID id = m_scale.GetKeyAt(pos5);
        egf::EntityPtr spEntity(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id));
        if (spEntity == 0)
        {
            finished.AddTail(id);
            continue;
        }
        Unk_CmScale& scale = m_scale.GetValueAt(pos5);
        if (scale.m_timer.IsRunning() != 0 || scale.m_timer.IsExpired() != 0)
        {
            float fRatio = Unk_EaseOut().Evaluate(scale.m_timer.GetRatio());
            float fValue = scale.m_fFrom + (scale.m_fTo - scale.m_fFrom) * fRatio;
            reinterpret_cast<Unk_CachedEntity /*GMS2 Unk_CmCached*/*>(((Unk_CmEntity*)spEntity.operator->()))->SetPropertyValue<float>(0x2d7cad2d, fValue);
            if (scale.m_timer.IsExpired() != 0)
            {
                scale.m_timer.Reset();
                finished.AddTail(id);
            }
            if (spInstancing)
                spInstancing.operator->()->FUN_1413d78e0(spEntity);
        }
    }
    for (POSITION pos6 = finished.GetHeadPosition(); pos6 != 0; finished.GetNext(pos6))
    {
        egf::EntityID id = finished.GetAt(pos6);
        m_scale.RemoveKey(id);
    }
    finished /*GMS2 static_cast<Unk_CmFinished&>(finished)*/.RemoveAll();

    // fades
    for (POSITION pos7 = m_fade.GetHeadPosition(); pos7 != 0; m_fade.GetNext(pos7))
    {
        egf::EntityID id = m_fade.GetKeyAt(pos7);
        egf::EntityPtr spEntity(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id));
        if (spEntity == 0)
        {
            finished.AddTail(id);
            continue;
        }
        Unk_CmFade& fade = m_fade.GetValueAt(pos7);
        if (fade.m_timer.IsRunning() != 0 || fade.m_timer.IsExpired() != 0)
        {
            float fRatio = Unk_EaseOut().Evaluate(fade.m_timer.GetRatio());
            float fAlpha = fade.m_fFrom + (fade.m_fTo - fade.m_fFrom) * fRatio;
            Unk_CmMaterialList& rMaterials = fade.m_materials;
            Unk_CmMaterialList::const_iterator itEnd = rMaterials.end();
            for (Unk_CmMaterialList::const_iterator it = rMaterials.begin(); it != itEnd; ++it)
            {
                TransparencyStandardMaterial* pMaterial = *it;
                pMaterial->vfunc_4(fAlpha);
            }
        }
        if (fade.m_timer.IsExpired() != 0)
        {
            Unk_CmMaterialList& rMaterials = fade.m_materials;
            Unk_CmMaterialList::const_iterator itEnd = rMaterials.end();
            for (Unk_CmMaterialList::const_iterator it = rMaterials.begin(); it != itEnd; ++it)
            {
                TransparencyStandardMaterial* pMaterial = *it;
                pMaterial->vfunc_4(fade.m_fTo);
            }
            fade.m_timer.Reset();
            SetCachedBoolProperty((class Unk_CachedEntity*)(((Unk_CmEntity*)spEntity.operator->())), 0xa0b6b179, fade.m_bHide);
            fade /*GMS2 static_cast<Unk_CmFadeHere&>(fade)*/.FUN_141161600();
            finished.AddTail(id);
        }
    }
    for (POSITION pos8 = finished.GetHeadPosition(); pos8 != 0; finished.GetNext(pos8))
    {
        egf::EntityID id = finished.GetAt(pos8);
        m_fade.RemoveKey(id);
    }
    finished.RemoveAll();
}
MS2_REPLACE_METHOD(0x14115B540, CCubeMotionManager, Update, 3574, 0xF161404A);
