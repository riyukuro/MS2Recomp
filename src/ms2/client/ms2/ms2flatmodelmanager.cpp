// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). MS2FlatModelManager + helpers walking FlatModelManager's
// flat-model-by-id map.
// MS2-UNIT: ?\ms2flatmodelmanager.cpp
// MS2-RANGE: 0x140d86560-0x140d878b0 .text$mn
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2flatmodelmanager.h"
#include <atlcoll.h>
#include <egf/FlatModelFactory.h>
#include <egf/Scheduler.h>
#include <egf/ISchedulerScripting.h>
#include <efd/AssetFactoryManager.h>
#include <efd/AssetLocatorService.h>
#include <efd/utf8string.h>
#include "ms2/placeholder/ecrcameraservice.h"   // C3: Unk_ServiceManager::GetSystemServiceAs

typedef unsigned long long u64;

// ---- out-of-unit callees ----
void* FUN_14214a770(void* sched, int behaviorType);
#include <efd/UniversalID.h>   // B22: was class Unk_BuddyHandleBase (ctor 0x1401cd130 = efd::UniversalID(efd::UInt64))
void FUN_140159b70(long hr);

// ---- in-unit helper prototypes ----
void* GetAssetFactoryManager(void* sm);   void* GetScheduler(void* sm);   void* FUN_140d86b10(void* p);
void* FUN_140d87890(void* tree);
void* Begin(void* tree, void* out) noexcept;   void* FUN_140d87810(void* tree, void* out) noexcept;
bool FUN_140d86e40(void* a, void* b);   bool FUN_140d86e00(long long* a, long long* b);
void* FUN_140d86ea0(void* it);   void* FUN_140d86e80(void* p);   unsigned FUN_140d86e90(unsigned* p);
void* IncrementIterator(void* it);   void* FUN_140d86f00(void* it);   long long* FUN_140d86f40(long long* it);
void* FUN_140d87770(void* p);
unsigned FUN_140d873f0(void* model);
void* FUN_140d876c0(void* t);   void* FUN_140d876f0(void* t);
void* FUN_140d87720(void* p);   void* FUN_140d87730(void* p);   void* FUN_140d87740(void* p);   void* FUN_140d87750(void* p);
void* FUN_140d86c30(void* p);   void* FUN_140d86c40(void* p);   u64 FUN_140d87760(u64* p);
void* FUN_140d86cf0(void* a, void* b, void* c);   void* FUN_140d86cb0(void* a, void* b, void* c);   void* FUN_140d86d30(void* a, void* b, void* c);
void* GetNodeValue(long long* p);   void* FUN_140d86ee0(void* p);   void* FUN_140d87870(void* p);

typedef CAtlList<const egf::FlatModel*> FlatModelList;

// Not in the hook DLL: MS2::RegisterServices (hooked) must build the exe object (exe vtable; unhooked virtuals stay exe).
#ifndef MS2_HOOK_DLL
// @0x140d86560
MS2FlatModelManager::MS2FlatModelManager()
{
}
#endif

// @0x140d865a0
MS2FlatModelManager::~MS2FlatModelManager()
{
}

#ifdef MS2_GMS2
struct Unk_FmBase
{
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual bool TypeCast(unsigned id, void** ppValue);
};
// The lookup of GetAssetFactoryManager, expanded in OnInit.
__forceinline void* GetAssetFactoryManagerHere(void* sm)
{
    Unk_FmBase* pService = (Unk_FmBase*)((Unk_ServiceManager*)sm)->GetSystemService(0x7000022);
    void* pResult = 0;
    if (pService && pService->TypeCast(0x7000022, &pResult))
        return pResult;
    else
        return 0;
}
#endif  // MS2_GMS2

// @0x140d865d0
efd::AsyncResult MS2FlatModelManager::OnInit()
{
    egf::Scheduler* sched = (egf::Scheduler*)GetScheduler(m_pServiceManager);
    if (!m_asset_lookup_in_progress) {
#ifndef MS2_GMS2
        efd::AssetFactoryManager* afm = (efd::AssetFactoryManager*)GetAssetFactoryManager(m_pServiceManager);
#else   // MS2_GMS2
        efd::AssetFactoryManager* afm = (efd::AssetFactoryManager*)GetAssetFactoryManagerHere(m_pServiceManager);
#endif  // !MS2_GMS2
        if (afm) {
            egf::IScriptFactory* scriptFactory = 0;
            if (sched) {
                egf::ISchedulerScripting* rt = sched->GetScriptingRuntime(6u);
                if (rt)
                    scriptFactory = (egf::IScriptFactory*)FUN_140d86b10(afm->GetAssetFactory(rt->GetAssetLoadCategory()));
            }
            m_pFlatModelFactory = EE_NEW egf::FlatModelFactory(
                (efd::AssetFactoryManager*)GetAssetFactoryManager(m_pServiceManager), this, scriptFactory);
            afm->RegisterAssetFactory(m_callback, (efd::IAssetFactory*)m_pFlatModelFactory);
        }
    }
    efd::AssetLocatorService* locator = ((Unk_ServiceManager*)m_pServiceManager)->GetSystemServiceAs<efd::AssetLocatorService>();
    if (locator) {
        if (!m_asset_lookup_in_progress) {
            if (sched)
                sched->PauseScheduler(true);
            bool ok = locator->AssetLocate("urn:emergent-flat-model", m_callback, efd::IAssetLocatorService::ALS_LOCAL_ONLY);
            if (ok)
                m_asset_lookup_in_progress = true;
            else
                m_asset_lookup_complete = true;
        }
        if (!m_asset_lookup_complete)
            return efd::AsyncResult_Pending;
    } else {
        m_asset_lookup_complete = true;
    }
    return efd::AsyncResult_Complete;
}

// @0x140d868f0
unsigned FUN_140d868f0(char* p)
{
    unsigned r = 0;
    reinterpret_cast<efd::CriticalSection*>(p + 0x108)->Lock();
    r = (unsigned)(u64)FUN_140d87890(p + 0x48);
    reinterpret_cast<efd::CriticalSection*>(p + 0x108)->Unlock();
    return r;
}

// remove every non-built-in model whose refcount < 3
// @0x140d86950
void RemoveUnusedModels(egf::FlatModelManager* mgr)
{
    FlatModelList list(10);
    ((efd::CriticalSection*)(void*)((char*)mgr + 0x108))->Lock();
    void* it;
    void* endIt;
    for (Begin((char*)mgr + 0x48, &it); FUN_140d86e40(&it, FUN_140d87810((char*)mgr + 0x48, &endIt)); IncrementIterator(&it)) {
        const egf::FlatModel* model = (const egf::FlatModel*)FUN_140d86e80((char*)FUN_140d86ea0(&it) + 8);
        if (FUN_140d873f0((void*)model) <= 2 && !*((const bool*)model + 200))
            list.AddTail(model);
    }
    if (!list.IsEmpty()) {
        for (POSITION pos = list.GetHeadPosition(); pos != 0; list.GetNext(pos)) {
            const egf::FlatModel* m = list.GetAt(pos);
            mgr->RemoveModel((egf::FlatModel*)m);
        }
    }
    ((efd::CriticalSection*)(void*)((char*)mgr + 0x108))->Unlock();
}

// ---- GetSystemServiceAs<T> style lookups: service = sm->vfunc14(classId), then TypeCast(classId) ----
// the two efd vtable slots they go through: IBase::TypeCast (slot 5) and ServiceManager::GetSystemService (slot 14)
#ifndef MS2_GMS2
struct Unk_FmBase
{
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual bool TypeCast(unsigned id, void** ppValue);
};
#endif  // !MS2_GMS2
struct Unk_FmServiceManager
{
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual Unk_FmBase* GetSystemService(unsigned id);
};

// @0x140d86ac0
void* FUN_140d86ac0(void** p)
{
    void* out = 0;
    if (p && ((Unk_FmBase*)p)->TypeCast(0x7000022, &out))
        return out;
    else
        return 0;
}
// @0x140d86b10
void* FUN_140d86b10(void* p)
{
    void* out = 0;
    if (p && ((Unk_FmBase*)p)->TypeCast(0xe0010024, &out))
        return out;
    else
        return 0;
}
// @0x140d86b60
void* FUN_140d86b60(void** p)
{
    void* out = 0;
    if (p && ((Unk_FmBase*)p)->TypeCast(0x7001002, &out))
        return out;
    else
        return 0;
}
// @0x140d86bb0
void* GetAssetFactoryManager(void* sm)
{
    Unk_FmBase* pService = ((Unk_FmServiceManager*)sm)->GetSystemService(0x7000022);
    void* pResult = FUN_140d86ac0((void**)pService);
    return pResult;
}
// @0x140d86bf0
void* GetScheduler(void* sm)
{
    Unk_FmBase* pService = ((Unk_FmServiceManager*)sm)->GetSystemService(0x7001002);
    void* pResult = FUN_140d86b60((void**)pService);
    return pResult;
}

// @0x140d86c30
void* FUN_140d86c30(void* p) { return p; }
// @0x140d86c40
void* FUN_140d86c40(void* p) { return p; }

// @0x140d86cb0
void* FUN_140d86cb0(void* a, void* b, void* c) { FUN_140d86d30(a, b, c); return a; }
// @0x140d86cf0
void* FUN_140d86cf0(void* a, void* b, void* c) { FUN_140d86cb0(a, b, c); return a; }
// @0x140d86d30
void* FUN_140d86d30(void* a, void* b, void* c) { *(void**)a = b; ((std::_Iterator_base0*)(void*)(a))->_Adopt((void const*)(c)); return a; }

// @0x140d86e00
bool FUN_140d86e00(long long* a, long long* b) { return *a == *b; }
// @0x140d86e40
bool FUN_140d86e40(void* a, void* b) { return !FUN_140d86e00((long long*)a, (long long*)b); }
// @0x140d86da0
void* ConstructUniversalID(void* a, void* b) { ((efd::UniversalID*)a)->efd::UniversalID::UniversalID((efd::UInt64)b); return a; }
// @0x140d86df0
void FUN_140d86df0(void* p) {}
// @0x140d873f0
unsigned FUN_140d873f0(void* model) { return FUN_140d86e90((unsigned*)((char*)model + 8)); }
// @0x140d86e80
void* FUN_140d86e80(void* p) { return *(void**)p; }
// @0x140d86e90
unsigned FUN_140d86e90(unsigned* p) { return *p; }
// @0x140d86ea0
void* FUN_140d86ea0(void* it) { return FUN_140d87870(FUN_140d86ee0(it)); }
// @0x140d86ec0
void* GetNodeValue(long long* p) { return (char*)*p + 0x20; }
// @0x140d86ee0
void* FUN_140d86ee0(void* it) { return GetNodeValue((long long*)it); }
// @0x140d86f00
void* FUN_140d86f00(void* it) { FUN_140d86f40((long long*)it); return it; }
// @0x140d86f20
void* IncrementIterator(void* it) { FUN_140d86f00(it); return it; }

// std::_Tree node layout (left, parent, right, color, isnil)
struct Unk_FmNode { Unk_FmNode* m_pLeft; Unk_FmNode* m_pParent; Unk_FmNode* m_pRight; char m_Color; char m_Isnil; };
// @0x140d86f40  std::_Tree_const_iterator::operator++
long long* FUN_140d86f40(long long* it)
{
    if ((*(Unk_FmNode**)it)->m_pRight->m_Isnil != 0)
    {
        Unk_FmNode* p;
        while ((p = (*(Unk_FmNode**)it)->m_pParent)->m_Isnil == 0 && *(Unk_FmNode**)it == p->m_pRight)
            *(Unk_FmNode**)it = p;
        *(Unk_FmNode**)it = p;
    }
    else
        *(Unk_FmNode**)it = (Unk_FmNode*)FUN_140d87770((*(Unk_FmNode**)it)->m_pRight);
    return it;
}

// @0x140d86fd0  scalar deleting destructor of the (empty) list-node type
void* FUN_140d86fd0(void* p, unsigned flags)
{
    FUN_140d86df0(p);
    if (flags & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x140d87360 -- 0x140d87480 CAtlList<const FlatModel*> instances are compiler-generated from FlatModelList above.

// @0x140d87720
void* FUN_140d87720(void* p) { return p; }
// @0x140d87730
void* FUN_140d87730(void* p) { return p; }
// @0x140d87740
void* FUN_140d87740(void* p) { return p; }
// @0x140d87750
void* FUN_140d87750(void* p) { return p; }
struct Unk_FmHead { void* m_0; };   // the first field of the tree/list the two helpers below forward
// @0x140d876c0
void* FUN_140d876c0(void* t) { return FUN_140d87740(FUN_140d87720(&((Unk_FmHead*)t)->m_0)); }
// @0x140d876f0
void* FUN_140d876f0(void* t) { return FUN_140d87750(FUN_140d87730(&((Unk_FmHead*)t)->m_0)); }
// @0x140d87760
u64 FUN_140d87760(u64* p) { return *p; }

// @0x140d87770  leftmost node of a subtree
void* FUN_140d87770(void* p)
{
    while (((Unk_FmNode*)p)->m_pLeft->m_Isnil == 0)
        p = ((Unk_FmNode*)p)->m_pLeft;
    return p;
}

// @0x140d877a0  begin()
void* Begin(void* tree, void* out) noexcept
{
    void* h = FUN_140d876c0(tree);
    FUN_140d86cf0(out, (void*)*(u64*)FUN_140d87760((u64*)h), FUN_140d86c40(h));
    return out;
}

// @0x140d87810  end()
void* FUN_140d87810(void* tree, void* out) noexcept
{
    u64* hp = (u64*)FUN_140d876c0(tree);
    FUN_140d86cf0(out, (void*)*hp, FUN_140d86c40(hp));
    return out;
}

// @0x140d87870
void* FUN_140d87870(void* p) { return FUN_140d86c30(p); }
// @0x140d87890  tree size
void* FUN_140d87890(void* tree) { return *(void**)((char*)FUN_140d876f0(tree) + 8); }
