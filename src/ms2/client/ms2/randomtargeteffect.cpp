// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\randomtargeteffect.cpp
// MS2-RANGE: 0x140aaadb0-0x140aace60 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?SetLocalFromWorldTransform@NiAVObject@@QEAAXAEBVNiTransform@@@Z 0x140aacaa0 ; unique
// MS2-PIN: ?SetLocalTransform@NiAVObject@@QEAAXAEBVNiTransform@@@Z 0x140aacb60 ; unique
// MS2-PIN: ?SetWorldRotate@NiAVObject@@QEAAXAEBVNiMatrix3@@@Z 0x140aacbb0 ; unique
// MS2-PIN: ?SetWorldScale@NiAVObject@@QEAAXM@Z 0x140aacbe0 ; unique
// MS2-PIN: ?SetWorldTranslate@NiAVObject@@QEAAXAEBVNiPoint3@@@Z 0x140aacc00 ; unique
// MS2-PINS-END tplpin
// w4s3-manual-pins-begin
// MS2-PIN: ??1?$CComPtrBase@UUnk_RtePlayer@@@ATL@@QEAA@XZ 0x140aac150
// MS2-PIN: ??4?$CComPtr@VUnk_UpperNpc@@@ATL@@QEAAPEAVUnk_UpperNpc@@AEBV01@@Z 0x140aac1c0
// MS2-PIN: ??4?$CComPtr@UUnk_RtePlayer@@@ATL@@QEAAPEAUUnk_RtePlayer@@AEBV01@@Z 0x140aac2b0
// MS2-PIN: ??9?$SmartPointer@VNiNode@@@efd@@QEBA_NPEAVNiNode@@@Z 0x140aac3e0
// MS2-PIN: ??B?$CComPtrBase@UUnk_RtePlayer@@@ATL@@QEBAPEAUUnk_RtePlayer@@XZ 0x140aac420
// MS2-PIN: ??B?$CComPtrBase@VUnk_UpperNpc@@@ATL@@QEBAPEAVUnk_UpperNpc@@XZ 0x140aac440
// MS2-PIN: ?IsNil@?$CRBTree@IV?$CComPtr@UUnk_RtePlayer@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CComPtr@UUnk_RtePlayer@@@ATL@@@2@@ATL@@AEBA_NPEAVCNode@12@@Z 0x140aac740
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCRandomTargetEffect@@@@AEBAXPEAX@Z 0x140aacc80
// MS2-PIN: ??4?$SmartPointer@VNiNode@@@efd@@QEAAAEAV01@AEBV01@@Z 0x140aac240
// MS2-PIN: ?Maximum@?$CRBTree@IV?$CComPtr@VUnk_UpperNpc@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CComPtr@VUnk_UpperNpc@@@ATL@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140aac820
// MS2-PIN: ?Predecessor@?$CRBTree@IV?$CComPtr@VUnk_UpperNpc@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CComPtr@VUnk_UpperNpc@@@ATL@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140aac900
// MS2-PIN: ?Maximum@?$CRBTree@IV?$CComPtr@UUnk_RtePlayer@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CComPtr@UUnk_RtePlayer@@@ATL@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140aac890
// w4s3-manual-pins-end
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\randomtargeteffect.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "randomtargeteffect.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/effectquery.h"
#include <egf/Entity.h>
#include <NiNode.h>
#include <NiAVObject.h>
#include <NiTransform.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC (efd::DynamicCast<PC, GameObject>)
#include "ms2/client/ms2/effectservice.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/cnpc.h"      // CNpc (efd::DynamicCast<CNpc, GameObject>)
#endif  // MS2_GMS2

// ---- exe callees (recovered elsewhere / not yet) ----
unsigned long GetTickCountMs2(void);
bool IsNearlyEqual(float a, float b);                       // nearly equal
// The owner game object: its entity id (by value) and the scene object of an entity id.
NiAVObject* FUN_141b6ef70(egf::EntityID kId);
void DetachFromParent(NiAVObject* pNode);                            // detach the node from its parent
void SetNodeAlpha(NiAVObject* pNode, float fScale, bool bFlag);  // apply a uniform scale to the node
void* FUN_140a0b000(void* pNode);                           // parent

// The effect manager singleton (0x1403ed280).
class Unk_1403ed280
{
public:
};


// The world service singleton (0x1403ed2d0, typed Unk_AttendAvatarMgr in the symbol table) and its object maps.
class Unk_AttendAvatarMgr;
struct Unk_WsV118;
struct Unk_WsV148;
class WorldService
{
public:
    ATL::CRBMap<unsigned, Unk_WsV118>* GetPlayerMap();     // &m_118
    ATL::CRBMap<unsigned, Unk_WsV148>* GetNpcMap();     // &m_148
    class Unk_WsC_GameObj* FindObjectById(int id);   // C3: the real member (0x141bd1180, an object by id)
public:
    static class WorldService* GetInstance();   // C3: was free FUN_1403ed2d0
};
class Unk_CameraTargetEntity; class Unk_BossObject; Unk_CameraTargetEntity* FUN_140a38a00(Unk_BossObject* pObj);                    // object -> npc

// The exe's map value assign / dtor (0x140aac1c0, 0x140aac2b0, 0x140aac150) are older inline forms of
// CComPtr::operator= / ~CComPtrBase than the ATL we compile against: the assign releases and addrefs in place
// and hands back the CComPtr itself.
// The exe's ~CComPtrBase has no throw(), so it is implicitly noexcept and gets the terminate EH frame. A member
// specialization keeps the primary's throw(), so the whole class is specialized here with the members this unit uses.
template<> class ATL::CComPtrBase<Unk_RtePlayer>
{
protected:
    CComPtrBase() throw()
    {
        p = NULL;
    }
    CComPtrBase(Unk_RtePlayer* lp) throw()
    {
        p = lp;
        if (p != NULL)
            p->AddRef();
    }
public:
    typedef Unk_RtePlayer _PtrClass;
    ~CComPtrBase()
    {
        if (p)
            p->Release();
    }
    operator Unk_RtePlayer*() const throw()
    {
        return p;
    }
    _NoAddRefReleaseOnCComPtr<Unk_RtePlayer>* operator->() const throw()
    {
        ATLASSERT(p!=NULL);
        return (_NoAddRefReleaseOnCComPtr<Unk_RtePlayer>*)p;
    }
    Unk_RtePlayer* p;
};
template<> inline Unk_UpperNpc* ATL::CComPtr<Unk_UpperNpc>::operator=(const ATL::CComPtr<Unk_UpperNpc>& lp) throw()
{
    if (p != lp.p)
    {
        if (p)
            p->Release();
        p = lp.p;
        if (p)
            p->AddRef();
    }
    return reinterpret_cast<Unk_UpperNpc*>(this);
}
template<> inline Unk_RtePlayer* ATL::CComPtr<Unk_RtePlayer>::operator=(const ATL::CComPtr<Unk_RtePlayer>& lp) throw()
{
    if (p != lp.p)
    {
        if (p)
            p->Release();
        p = lp.p;
        if (p)
            p->AddRef();
    }
    return reinterpret_cast<Unk_RtePlayer*>(this);
}

typedef ATL::CRBMap<unsigned, ATL::CComPtr<Unk_RtePlayer> > RtePlayerMap;
typedef ATL::CRBMap<unsigned, ATL::CComPtr<Unk_UpperNpc> > RteNpcMap;

#ifdef MS2_GMS2
// Pointer to a character of the field maps; the assignment stores the new pointer before it is referenced.
template <class T>
class Unk_RteObjPtr
{
public:
    Unk_RteObjPtr() : p(0) {}
    ~Unk_RteObjPtr()
    {
        if (p)
            p->Release();
    }
    void operator=(T* pNew)
    {
        if (p != pNew)
        {
            T* pOld = p;
            p = pNew;
            if (p)
                p->AddRef();
            if (pOld)
                pOld->Release();
        }
    }
    void operator=(const ATL::CComPtr<T>& sp)
    {
        if (sp.p != p)
        {
            T* pOld = p;
            p = sp.p;
            if (p)
                p->AddRef();
            if (pOld)
                pOld->Release();
        }
    }
    operator T*() const { return p; }
    T* operator->() const { return p; }
private:
    T* p;
};
#endif  // MS2_GMS2

// @0x140aac710
CRandomTargetEffect* Unk_RtePlayer::GetEffectPtr() const
{
    return m_spEffect.get();
}

// @0x140aac6c0
MS2Ptr<CRandomTargetEffect> Unk_UpperNpc::GetEffect()
{
    return m_spEffect;
}

// @0x140aaadb0
CRandomTargetEffect::CRandomTargetEffect(void* pOwner)
    : m_pOwner(pOwner), m_nEffectId(0), m_spNode(0), m_fScale(1.0f), m_bVisible(false)
{
}

// @0x140aaae40
CRandomTargetEffect::~CRandomTargetEffect()
{
    Destroy();
}

// @0x140aaaea0
void CRandomTargetEffect::Create(CString strName)
{
    if (m_nEffectId != 0)
        Destroy();

    NiNodePtr spNode(NiNew NiNode(0));
    NiNode* pRoot = static_cast<NiNode*>(((void*)((CEffectService*)(Unk_1403ed280*)(reinterpret_cast<Unk_1403ed280*>(TSingleton<CEffectService>::GetInstance())))->GetLeastLoadedRoot()));
    pRoot->AttachChild(static_cast<NiAVObject*>(spNode), false);
    NoticeMessage kRequest;
    kRequest.m_strName = strName;
    kRequest.m_nObject = 0;
    kRequest.SetActor(((class GameObject*)(void*)(m_pOwner))->GetObjectId());
    kRequest.m_spNode = static_cast<NiAVObject*>(spNode);
    m_nEffectId = ((CEffectService*)(Unk_1403ed280*)(reinterpret_cast<Unk_1403ed280*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a49c0(*(Unk_EffectTarget*)(NoticeMessage*)(&kRequest));
    m_spNode = spNode;
    SetNodeAlpha(static_cast<NiAVObject*>(spNode), m_fScale, (bool)0);
    UpdatePosition();
    SetVisible(false);
}

// @0x140aab080
void CRandomTargetEffect::Destroy()
{
    Hide();
    ((CEffectService*)(Unk_1403ed280*)(reinterpret_cast<Unk_1403ed280*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a6060(m_nEffectId);
    DetachFromParent(static_cast<NiAVObject*>(m_spNode));
    m_nEffectId = 0;
    m_spNode = (NiNode*)0;
}

// @0x140aab0f0
void CRandomTargetEffect::UpdatePosition()
{
    if (m_nEffectId == 0)
        return;
    if (m_spNode == 0)
        return;

    NiNodePtr spTarget(((NiNode*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6ef70(static_cast<GameObject*>(m_pOwner)->GetEntityID())))));
    if (spTarget == 0)
        return;

    NiTransform kTarget = spTarget->GetWorldTransform();
    NiTransform kWorld = m_spNode->GetWorldTransform();
    kWorld = kTarget;
    kWorld.m_Translate.z += 150.0f;
    m_spNode->SetWorldTranslate(kWorld.m_Translate);
    m_spNode->SetWorldRotate(kWorld.m_Rotate);
    m_spNode->SetWorldScale(kWorld.m_fScale);
    m_spNode->SetLocalFromWorldTransform(kWorld);
}

// @0x140aab2e0
void CRandomTargetEffect::SetVisible(bool bVisible)
{
    if (bVisible)
        Show();
    else
        Hide();
}

// @0x140aab320
void CRandomTargetEffect::Show()
{
    if (m_nEffectId == 0)
        return;
    m_bVisible = true;
    ((CEffectService*)(Unk_1403ed280*)(reinterpret_cast<Unk_1403ed280*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a68f0(m_nEffectId, m_bVisible);
}

// @0x140aab370
void CRandomTargetEffect::Hide()
{
    if (m_nEffectId == 0)
        return;
    m_bVisible = false;
    ((CEffectService*)(Unk_1403ed280*)(reinterpret_cast<Unk_1403ed280*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a68f0(m_nEffectId, m_bVisible);
}

// @0x140aab3c0
// The equal-scale path falls off the end, as in the exe (eax keeps the comparison result).
#pragma warning(push)
#pragma warning(disable: 4715)
int CRandomTargetEffect::SetScale(float fScale)
{
    if (IsNearlyEqual(m_fScale, fScale)) {
    } else {
        m_fScale = fScale;
        return m_spNode != 0;
    }
}
#pragma warning(pop)

// @0x140aab420
CRandomTargetEffectController::CRandomTargetEffectController()
    : m_nMode(0)
{
}

// @0x140aab4b0
CRandomTargetEffectController::~CRandomTargetEffectController()
{
}

// @0x140aab530
void CRandomTargetEffectController::Reset()
{
    m_aIdsA.RemoveAll();
    m_strEffectA.Empty();
    m_aIdsB.RemoveAll();
    m_strEffectB.Empty();
    m_nTick = 0;
    m_bToggle = false;
    m_nMode = 0;
}

// @0x140aab5b0
void CRandomTargetEffectController::StartSequence(const CAtlArray<unsigned>& aIds, CString strEffect)
{
    m_aIdsA.Copy(aIds);
    m_strEffectA = strEffect;
    for (size_t i = 0; i < m_aIdsA.GetCount(); ++i)
    {
        MS2Ptr<CRandomTargetEffect> spEffect = Find(m_aIdsA[i]);
        if (spEffect.get())
        {
            spEffect->Create(CString(m_strEffectA));
            spEffect->Hide();
        }
    }
    m_nTick = ((unsigned int)GetTickCountMs2());
    m_bToggle = false;
    m_nMode = 1;
    m_nIndex = 0;
}

// @0x140aab720
void CRandomTargetEffectController::StartFlicker(const CAtlArray<unsigned>& aIdsNew, CString strEffect)
{
    m_aIdsB.Copy(aIdsNew);
    m_strEffectB = strEffect;
    for (size_t i = 0; i < m_aIdsA.GetCount(); ++i)
    {
        MS2Ptr<CRandomTargetEffect> spEffect = Find(m_aIdsA[i]);
        if (spEffect.get())
            spEffect->Hide();
    }
    for (size_t i = 0; i < m_aIdsB.GetCount(); ++i)
    {
        MS2Ptr<CRandomTargetEffect> spEffect = Find(m_aIdsB[i]);
        if (spEffect.get())
        {
            spEffect->Create(CString(m_strEffectB));
            spEffect->Hide();
        }
    }
    m_nTick = ((unsigned int)GetTickCountMs2());
    m_bToggle = false;
    m_nMode = 2;
    m_nIndex = 0;
}

// @0x140aab950
void CRandomTargetEffectController::Stop()
{
    for (size_t i = 0; i < m_aIdsA.GetCount(); ++i)
    {
        MS2Ptr<CRandomTargetEffect> spEffect = Find(m_aIdsA[i]);
        if (spEffect.get())
        {
            spEffect->Hide();
            spEffect->Destroy();
        }
    }
    Reset();
    m_nTick = ((unsigned int)GetTickCountMs2());
    m_bToggle = false;
    m_nMode = 0;
    m_nIndex = 0;
}

// @0x140aaba50
void CRandomTargetEffectController::Update()
{
    if (m_nMode == 0)
        return;

    unsigned nNow = ((unsigned int)GetTickCountMs2());
    if (m_nMode == 1 && nNow - m_nTick > 300)
    {
        m_bToggle = !m_bToggle;
        m_nTick = nNow;
        for (size_t i = 0; i < m_aIdsA.GetCount(); ++i)
        {
            MS2Ptr<CRandomTargetEffect> spEffect = Find(m_aIdsA[i]);
            if (spEffect.get())
            {
                spEffect->SetVisible(false);
                if (i == m_nIndex)
                    spEffect->SetVisible(true);
            }
        }
        ++m_nIndex;
        if (m_nIndex >= m_aIdsA.GetCount())
            m_nIndex = 0;
    }
    if (m_nMode == 2 && nNow - m_nTick > 100)
    {
        m_bToggle = !m_bToggle;
        m_nTick = nNow;
        for (size_t i = 0; i < m_aIdsB.GetCount(); ++i)
        {
            MS2Ptr<CRandomTargetEffect> spEffect = Find(m_aIdsB[i]);
            if (spEffect.get())
                spEffect->SetVisible(true);
        }
    }
}

// @0x140aabd10
MS2Ptr<CRandomTargetEffect> CRandomTargetEffectController::FindByPlayerMap(unsigned nId)
{
    MS2Ptr<CRandomTargetEffect> spResult(0);
    RtePlayerMap* pMap = reinterpret_cast<RtePlayerMap*>(
        reinterpret_cast<WorldService*>(((class Unk_AttendAvatarMgr*)WorldService::GetInstance()))->GetPlayerMap());
#ifndef MS2_GMS2
    ATL::CComPtr<Unk_RtePlayer> spObj(NULL);
    pMap->Lookup(nId, spObj);
    if (spObj)
#else   // MS2_GMS2
    Unk_RteObjPtr<Unk_RtePlayer> spObj;
    const RtePlayerMap::CPair* pPair = pMap->Lookup(nId);
    if (pPair != 0)
        spObj = pPair->m_value;
    if (spObj)
#endif  // !MS2_GMS2
        spResult.AssignRaw(spObj->GetEffectPtr());
    return spResult;
}

// @0x140aabde0
MS2Ptr<CRandomTargetEffect> CRandomTargetEffectController::FindByNpcMap(unsigned nId)
{
    MS2Ptr<CRandomTargetEffect> spResult(0);
    RteNpcMap* pMap = reinterpret_cast<RteNpcMap*>(
        reinterpret_cast<WorldService*>(((class Unk_AttendAvatarMgr*)WorldService::GetInstance()))->GetNpcMap());
#ifndef MS2_GMS2
    ATL::CComPtr<Unk_UpperNpc> spObj(NULL);
    pMap->Lookup(nId, spObj);
    if (spObj)
#else   // MS2_GMS2
    Unk_RteObjPtr<Unk_UpperNpc> spObj;
    const RteNpcMap::CPair* pPair = pMap->Lookup(nId);
    if (pPair != 0)
        spObj = pPair->m_value;
    if (spObj)
#endif  // !MS2_GMS2
        spResult = spObj->GetEffect();
    return spResult;
}

// @0x140aabee0
MS2Ptr<CRandomTargetEffect> CRandomTargetEffectController::Find(unsigned nId)
{
    MS2Ptr<CRandomTargetEffect> spResult(0);
    void* pObj = reinterpret_cast<WorldService*>(((class Unk_AttendAvatarMgr*)WorldService::GetInstance()))->FindObjectById(nId);
    if (Unk_RtePlayer* pPlayer = reinterpret_cast<Unk_RtePlayer*>(efd::DynamicCast<PC, GameObject>(reinterpret_cast<GameObject*>(pObj))))
        spResult.AssignRaw(pPlayer->GetEffectPtr());
#ifndef MS2_GMS2
    else if (Unk_UpperNpc* pNpc = (Unk_UpperNpc*)FUN_140a38a00((Unk_BossObject*)pObj))
#else   // MS2_GMS2
    else if (Unk_UpperNpc* pNpc = reinterpret_cast<Unk_UpperNpc*>(efd::DynamicCast<CNpc, GameObject>(reinterpret_cast<GameObject*>(pObj))))
#endif  // !MS2_GMS2
        spResult = pNpc->GetEffect();
    return spResult;
}

MS2_EMIT_CRT_MEMMOVE_S();

// ---- typed entry points other units declare for this unit's COMDATs ----
#include "ms2/placeholder/tptr.h"
class PC;
class PCBase;
// The intrusive pointee: TPtr releases through vftable slot 2.
struct Unk_RteTPtrTarget
{
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void Release();
};

// TPtr<PC>::~TPtr (TPtr<PCBase>'s body is the same COMDAT).
// MS2-FUNCTIONAL: the slot-2 release through a stand-in pointee type
template <> TPtr<PC>::~TPtr()
{
    if (m_p)
        ((Unk_RteTPtrTarget*)m_p)->Release();
}

// MS2-FUNCTIONAL: the slot-2 release through a stand-in pointee type
template <> TPtr<PCBase>::~TPtr()
{
    if (m_p)
        ((Unk_RteTPtrTarget*)m_p)->Release();
}

// get / operator-> share the 0x140aac420 / 0x140aac440 COMDATs with CComPtrBase<..>::operator T* above.
template <> PC* TPtr<PC>::get() const { return m_p; }
template <> PC* TPtr<PC>::operator->() const { return m_p; }
template <> PCBase* TPtr<PCBase>::get() const { return m_p; }
template <> PCBase* TPtr<PCBase>::operator->() const { return m_p; }

// pc.cpp's view of SetScale (it drops the result).
class Unk_PCRandomTargetView
{
public:
    void FUN_140aab3c0(float fAlpha);
};

// MS2-FUNCTIONAL: forwards to CRandomTargetEffect::SetScale
void Unk_PCRandomTargetView::FUN_140aab3c0(float fAlpha)
{
    ((CRandomTargetEffect*)this)->SetScale(fAlpha);
}

// TPtr<PC> copy ctor: the exe calls TPtr<PCBase>'s 0x140c20410 COMDAT (same body, ICF), defined in uihideandseekresultdialog.cpp.
// MS2-FUNCTIONAL: the slot-1 AddRef through the tptr.h stand-in pointee type
template <> TPtr<PC>::TPtr(const TPtr& o)
{
    m_p = o.m_p;
    if (m_p)
        ((Unk_TPtrPointee*)m_p)->AddRef();
}
