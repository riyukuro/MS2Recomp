// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). MS2ShimmerSortProcessor::PreRenderProcessList (swaps the
// shimmer material onto the refractive objects near the player, completes the modifiers of the rest) and its small
// helpers. Original source file name unknown; the class is declared in ms2/placeholder/ms2renderprocessors.h.
// MS2-UNIT: unit_14150c5e0
// MS2-RANGE: 0x14150c5e0-0x14150cd00 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\postprocessing\\postprocessingservice.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>
#include "ms2/placeholder/ms2renderprocessors.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/postprocessing/postprocessingservice.h"
#include <NiRenderer.h>
#include <NiRenderObject.h>
#include <NiAVObject.h>
#include <NiMesh.h>
#include <NiPSMeshParticleSystem.h>
#include <NiPSParticleSystem.h>
#include <NiVisibleArray.h>
#include <NiSyncArgs.h>
#include <NiTPointerMap.h>

#ifdef MS2_GMS2
#include <NiShaderFactory.h>
#endif  // MS2_GMS2

// ---- out-of-unit callees ----
// The local player actor; only the position getter (vfunc 18) matters here.
class Unk_ShActor
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual NiPoint3 GetPosition();
};
// The post-processing service (singleton FUN_1409a8b20); FUN_1416a3a90 reads one of its flags.
class Unk_AeFeatureMgr   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AeFeatureMgr* FUN_1409a8b20();
};
// The graphics-settings object (FUN_1401d3200) and its float option accessor.
struct Unk_ShSettings;
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2
namespace Common { class Constants   // C3: view of clientconstants.h; Value<float>::Get() is 0x140298f40
{
public:
    template<class T> class Value { public: T* Get(); };
}; }

extern const NiRTTI DAT_143afbfd0;                          // NiPSMeshParticleSystem::ms_RTTI
#define DAT_143b01a60 (*(NiPoint3*)&efd::Point3::ZERO)          // C3: was extern NiPoint3 DAT_143b01a60
extern int DAT_143ae0dd0;                                   // shimmer mode (0: all objects, 1: near the player)
extern float DAT_1439f8010;                                 // distance scale
extern NiFixedString DAT_143ae53c0;                          // "gfEnableShimmerRender"

class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
    static class WorldService* GetInstance();
};
bool IsShimmer(NiRenderObject* pObject);
bool IsUnlightable(NiRenderObject* pObject);
bool FUN_141567260(class NiAVObject*);   // C3: was FUN_141567260
float FUN_14059d930(float f);                               // fabsf
float GetDistance2D(NiPoint3 kA, NiPoint3 kB);       // horizontal distance

#ifdef MS2_GMS2
// The image expands the distance here.
static __forceinline float Distance2DHere(NiPoint3 kA, NiPoint3 kB)
{
    kA.z = 0.0f;
    kB.z = 0.0f;
    return (kA - kB).Length();
}
#endif  // MS2_GMS2
bool FUN_1409a5850(class NiFixedString&, bool const*, unsigned int);   // C3: was FUN_1409a5850

void FUN_14150cc30(MS2ShimmerSortProcessor* pProcessor, NiAVObject* pkObject);

typedef NiTPointerMap<NiRenderObject*, const NiMaterial*> Unk_ShSavedMap;

// @0x14150c5e0
void MS2ShimmerSortProcessor::PreRenderProcessList(const NiVisibleArray* pkInput, NiVisibleArray& kOutput, void* pvExtraData)
{
    int nShimmer = 0;
    if (pkInput == 0)
        return;
    Unk_ShSavedMap kSaved(37);
    NiVisibleArray kList;
    Unk_ShActor* pActor = ((class Unk_ShActor*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    efd::Point3 kPlayerPos = DAT_143b01a60;
    if (pActor != 0)
        kPlayerPos = static_cast<const efd::Point3&>(static_cast<const NiPoint3&>(pActor->GetPosition()));
    for (unsigned int ui = 0; ui < pkInput->GetCount(); ui++)
    {
        NiRenderObject* pkObject = ((class NiRenderObject*)&((class NiVisibleArray*)(class NiVisibleArray const*)(pkInput))->GetAt(ui));
        if (NiDynamicCast(NiPSMeshParticleSystem, pkObject) != 0)
            continue;
        if (!IsShimmer(pkObject))
            continue;
        if (IsUnlightable(pkObject))
            continue;
        if (DAT_143ae0dd0 == 1 && pActor != 0)
        {
            int bParticle = NiObject::DynamicCast(&NiPSParticleSystem::ms_RTTI, (class NiObject const*)(pkObject)) ? 1 : 0;
            int bNear = 0;
            const NiPoint3& kPos = bParticle ? *((class NiPoint3*)&((class NiBound*)(void*)(((void*)&((class NiAVObject*)(class NiRenderObject*)(pkObject))->GetWorldBound())))->GetCenter()) : *((class NiPoint3*)&((class NiAVObject*)(class NiRenderObject*)(pkObject))->GetWorldTranslate());
            float fDz = FUN_14059d930(kPlayerPos.z - kPos.z);
            if (fDz < *((Common::Constants::Value<float>*)(void*)((char*)((struct Unk_ShSettings*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())) + 0xce28 /*GMS2 0xd018*/))->Get() * DAT_1439f8010)
            {
                float fDist = GetDistance2D /*GMS2 Distance2DHere*/(kPlayerPos, kPos);
                if (fDist < *((Common::Constants::Value<float>*)(void*)((char*)((struct Unk_ShSettings*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())) + 0xcdd0 /*GMS2 0xcfc0*/))->Get() * DAT_1439f8010)
                    bNear = 1;
            }
            if (bNear == 0)
                continue;
        }
        const NiMaterial* pkMat = ((class NiMaterial*)((class NiRenderObject*)(class NiRenderObject*)(pkObject))->GetActiveMaterial());
        kSaved.SetAt(pkObject, pkMat);
        pkObject->ApplyAndSetActiveMaterial((NiMaterial*)m_spSkinnedMaterial, 0xffffffff);
        ((class NiMaterialInstance*)(void*)(((void*)((class NiRenderObject*)(class NiRenderObject*)(pkObject))->GetActiveMaterialInstance())))->ClearCachedShader();
        pkObject->SetMaterialNeedsUpdate(true);
        ((class NiVisibleArray*)(&kList))->Add(*(pkObject));
        nShimmer++;
    }
    PostProcessingService* pService = reinterpret_cast<PostProcessingService*>(Unk_AeFeatureMgr::FUN_1409a8b20());
    PostProcessEffect* pStep = pService->GetStep(0xc);
    if (pStep != 0)
    {
        if (nShimmer == 0)
        {
            bool bFlag = false;
            FUN_1409a5850(DAT_143ae53c0, (bool const*)(&bFlag), 1);
            for (unsigned int ui = 0; ui < pkInput->GetCount(); ui++)
                FUN_14150cc30(this, ((class NiRenderObject*)&((class NiVisibleArray*)(class NiVisibleArray const*)(pkInput))->GetAt(ui)));
        }
        else
        {
            bool bFlag = true;
            FUN_1409a5850(DAT_143ae53c0, (bool const*)(&bFlag), 1);
            if (DAT_143ae0dd0 == 0)
            {
                for (unsigned int ui = 0; ui < pkInput->GetCount(); ui++)
                {
                    NiRenderObject* pkObject = ((class NiRenderObject*)&((class NiVisibleArray*)(class NiVisibleArray const*)(pkInput))->GetAt(ui));
                    if (NiDynamicCast(NiPSMeshParticleSystem, pkObject) != 0)
                    {
                        FUN_14150cc30(this, pkObject);
                        continue;
                    }
                    if (FUN_141567260((class NiAVObject*)(pkObject)))
                    {
                        FUN_14150cc30(this, pkObject);
                        continue;
                    }
                    if (IsShimmer(pkObject))
                        continue;
                    if (IsUnlightable(pkObject))
                        continue;
                    if (pkObject->GetProperty(8) != 0)
                    {
                        const NiMaterial* pkMat = ((class NiMaterial*)((class NiRenderObject*)(class NiRenderObject*)(pkObject))->GetActiveMaterial());
                        kSaved.SetAt(pkObject, pkMat);
                        pkObject->ApplyAndSetActiveMaterial((NiMaterial*)m_spMaterial, 0xffffffff);
                        ((class NiMaterialInstance*)(void*)(((void*)((class NiRenderObject*)(class NiRenderObject*)(pkObject))->GetActiveMaterialInstance())))->ClearCachedShader();
                        pkObject->SetMaterialNeedsUpdate(true);
                        ((class NiVisibleArray*)(&kList))->Add(*(pkObject));
                    }
                }
            }
        }
    }
    NiShaderSortProcessor::PreRenderProcessList(&kList, kOutput, pvExtraData);
    NiTMapIterator pos = kSaved.GetFirstPos();
    while (pos != 0)
    {
        NiRenderObject* pkKey;
        const NiMaterial* pkMat;
        kSaved.GetNext(pos, pkKey, pkMat);
        pkKey->SetActiveMaterial(pkMat);
    }
    kSaved.RemoveAll();
}

// @0x14150cc30
void FUN_14150cc30(MS2ShimmerSortProcessor* pProcessor, NiAVObject* pkObject)
{
    (void)pProcessor;
    NiSyncArgs kArgs;
    kArgs.m_uiSubmitPoint = NiSyncArgs::SYNC_ANY;
    kArgs.m_uiCompletePoint = NiSyncArgs::SYNC_RENDER;
    NiMesh* pkMesh = NiDynamicCast(NiMesh, pkObject);
    if (pkMesh != 0)
    {
        pkMesh->CompleteModifiers(&kArgs);
    }
    else
    {
        NiPSMeshParticleSystem* pkSystem = NiDynamicCast(NiPSMeshParticleSystem, pkObject);
        if (pkSystem != 0)
            pkSystem->CompleteModifiers(&kArgs);
    }
}
MS2_REPLACE(0x14150CC30, FUN_14150cc30, 131, 0x92A91273);

// @0x14150ccc0
void FUN_14150ccc0(int nMode)
{
    DAT_143ae0dd0 = nMode;
}

// @0x14150cce0
void FUN_14150cce0(float fScale)
{
    DAT_1439f8010 = fScale;
}

// Shared header statics and class metadata of this TU (.text$di + atexit thunks; gap2 orphan di sweep).
// MS2-RANGE: 0x1400f9700-0x1400f9730 .text$di
#include "ms2/client/ms2/ms2renderlistprocessor.h"
#ifndef MS2_HOOK_DLL
const NiRTTI MS2ShimmerSortProcessor::ms_RTTI("MS2ShimmerSortProcessor", &NiShaderSortProcessor::ms_RTTI);   // @0x1400f9700
#endif
