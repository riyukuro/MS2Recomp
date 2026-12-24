// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See effectobject.h.
// MS2-UNIT: ?\effectobject.cpp
// MS2-RANGE: 0x140a53740-0x140a54160 .text$mn
// MS2-RANGE: 0x1400c3eb0-0x1400c4040 .text$di
// MS2-RANGE: 0x142c9f460-0x142c9f4f0 .text$yd
// MS2-PIN: ?GetClassDesc@CEffectObject@@UEBAPEBVClassInfo@efd@@XZ 0x140a53f70
// MS2-PIN: ?TypeCast@CEffectObject@@UEBA_NIPEAPEAX@Z 0x140a54010
// MS2-PIN: ?TypeCast@CEffectObject@@UEBA_NIPEAPEBX@Z 0x140a54060
// MS2-PIN: ??_7CEffectObject@@6BIBase@efd@@@ 0x142dc86f0
// MS2-PIN: ??_7CEffectObject@@6BCallbackObject@NiActorManager@@@ 0x142dc88c0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectobject.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/os.h"
#include "effectobject.h"
#include "animationmanager.h"
#include "pcbase.h"
#include <NiActorManager.h>
#include <NiControllerSequence.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/stateskill.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/placeholder/fittingdollpc.h"
#include <egmAnimation/AnimationService.h>   // C3: AnimationService::GetActorManager

// ---- out-of-unit callees (names of the Unk_ types are invented) ----

class WorldService;

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    class Unk_WsC_GameObj* FindObjectById(int);
    class Unk_WsC_GameObj* FindPCById(int);
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};

// The skill record's +0x30 member (m_spSkill) holds a descriptor with a kind at +0x88.
struct Unk_EffDesc
{
    int m_pad_00[34 /*GMS2 73*/];
    int m_nKind;                                                    // +0x88
};
class CStateManager   // C3: member view for the former free stand-ins
{
public:
    class State* GetState();
};
// MS2Ptr<CSkillRecord> members instantiated by earlier objs.
template <> CSkillRecord* MS2Ptr<CSkillRecord>::get() const;         // 0x140975ba0
template <> MS2Ptr<CSkillRecord>::~MS2Ptr();                         // 0x140975740

// MS2Ptr<CStateManager> members instantiated by cubespawnobject.cpp.
#ifndef MS2_GMS2
template <> MS2Ptr<CStateManager>::operator CStateManager*() const;  // 0x140a4ff20
template <> MS2Ptr<CStateManager>::~MS2Ptr();                        // 0x140a4fcd0
#endif  // !MS2_GMS2

CString FUN_141b6ed00(const CString& str);                          // normalised copy of a model name

namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();                                              // the model cache singleton
class CMainSystem;
class CMainSystem   // C3: member view for the former free stand-ins
{
public:
    double GetGameTime();
};
float FUN_141b6fe90(NiControllerSequence* pSeq, const NiFixedString& kKey, float fDefault);   // text key time

// The exe's NiActorManager has a virtual Update(float) at slot 4 that the SDK header lacks (slots 0-3 not proven).
// MS2: slot 4
struct Unk_ActorManagerVt
{
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void Update(float fTime);
};

// NiControllerSequence members read through protected access.
struct Unk_SeqAccess : public NiControllerSequence
{
    // @0x140a53f80
    static float FUN_140a53f80(NiControllerSequence* p) { return static_cast<Unk_SeqAccess*>(p)->m_fFrequency; }
    // @0x140a53fa0
    static float FUN_140a53fa0(NiControllerSequence* p) { return static_cast<Unk_SeqAccess*>(p)->m_fOffset; }
};

EE_IMPLEMENT_CONCRETE_CLASS_INFO(CEffectObject);

// ---- the unit's header statics ----
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");
static ATL::CAtlMap<unsigned int, CString> s_conditions(17, .75f, .25f, 2.25f, 10);

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140a53740
CEffectObject::CEffectObject()
    : m_nOwnerId(0)
{
}

// @0x140a537a0
CEffectObject::~CEffectObject()
{
    PCBase* pOwner = ((class PCBase*)((class WorldService*)(WorldService::GetInstance()))->FindPCById(m_nOwnerId));
    if (pOwner)
        reinterpret_cast<PC*>(pOwner)->FUN_141663bb0(GetObjectId());
}

// @0x140a53830
static unsigned int FindFreeObjectId()
{
    for (unsigned int nId = 0x4bf; nId < 0x8a7; nId++)
    {
        if (((class GameObject*)((class WorldService*)(WorldService::GetInstance()))->FindObjectById(nId)) == 0)
            return nId;
    }
    return 0x4bf;
}

// @0x140a53880
int CEffectObject::Init(int nOwnerId, CString strModel, float fScale)
{
    m_nOwnerId = nOwnerId;
    m_str88 = "GameObject";
    SetScaleAC(fScale);
    SetModelPath("urn:gamebryo-animation:" + FUN_141b6ed00(strModel));
    SetObjectId(FindFreeObjectId());
    PCBase* pOwner = ((class PCBase*)((class WorldService*)(WorldService::GetInstance()))->FindPCById(m_nOwnerId));
    if (pOwner)
        reinterpret_cast<PC*>(pOwner)->FUN_141663b70(GetObjectId());
    return 1;
}
MS2_REPLACE_METHOD(0x140a53880, CEffectObject, Init, 322, 0x61463D26);

// @0x140a539d0
void CEffectObject::FUN_140a539d0(const NiFixedString& kSeqName, float fSpeed, const NiFixedString& kTextKey)
{
    NiActorManager* pMgr = reinterpret_cast<egmAnimation::AnimationService*>(reinterpret_cast<void*>(FUN_141b6f910()))->GetActorManager(GetEntityID());
    if (pMgr != NULL)
    {
        unsigned int uiSeqId = pMgr->FindSequenceID(kSeqName.operator const char*());
        if (uiSeqId == NiActorManager::INVALID_SEQUENCE_ID)
            return;
        {
            ((class NiActorManager*)(class NiActorManager*)(pMgr))->SetTargetAnimation(uiSeqId, fSpeed, true);
            reinterpret_cast<Unk_ActorManagerVt*>(pMgr)->Update((float)((class CMainSystem*)(void*)(reinterpret_cast<void*>(TSingleton<CMainSystem>::GetInstance())))->GetGameTime());
            NiControllerSequence* pSeq = pMgr->GetActiveSequence(uiSeqId, true, true);
            if (pSeq != NULL)
            {
                float fKeyTime = FUN_141b6fe90(pSeq, kTextKey, 1.0f);
                float fOffset = Unk_SeqAccess::FUN_140a53fa0(pSeq);
                float fTarget = fOffset + fKeyTime * (1.0f / Unk_SeqAccess::FUN_140a53f80(pSeq));
                ((class NiControllerSequence*)(class NiControllerSequence*)(pSeq))->SetOffset(fTarget);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140a539d0, CEffectObject, FUN_140a539d0, 342, 0x3E7C4CC0);

// @0x140a53b30
void CEffectObject::FUN_140a53b30(efd::Point3 kDir)
{
    GameObject::vfunc_21(kDir);
}
MS2_REPLACE_METHOD(0x140a53b30, CEffectObject, FUN_140a53b30, 58, 0xC5BD7AF6);

// @0x140a53b70
void CEffectObject::vfunc_21(efd::Point3 kDir)
{
    if (vfunc_20() != kDir)
    {
        PCBase* pOwner = ((class PCBase*)((class WorldService*)(WorldService::GetInstance()))->FindPCById(m_nOwnerId));
        if (pOwner && ((class PCBase*)(pOwner))->GetCurStateId() == 0x10)
        {
            StateSkill* pState = ((class StateSkill*)((class CStateManager*)(pOwner->GetStateMgr()))->GetState());
            if (pState)
            {
                CSkillRecord* pTarget = pState->GetRecord().get();
                if (pTarget && reinterpret_cast<Unk_EffDesc*>(pTarget->m_spSkill.operator->())->m_nKind == 2)
                    return;
            }
        }
    }
    GameObject::vfunc_21(kDir);
}
MS2_REPLACE_METHOD(0x140a53b70, CEffectObject, vfunc_21, 370, 0xD8112247);

// @0x140a53cf0
void CEffectObject::vfunc_12()
{
    GameObject::vfunc_12();
    SetScale(m_fScaleA4);
}
MS2_REPLACE_METHOD(0x140a53cf0, CEffectObject, vfunc_12, 47, 0xE746E346);

// @0x140a53d30
void CEffectObject::vfunc_53(float f)
{
    GameObject::vfunc_53(f);
    if (m_nOwnerId != 0)
    {
        PCBase* pOwner = ((class PCBase*)((class WorldService*)(WorldService::GetInstance()))->FindPCById(m_nOwnerId));
        if (pOwner)
        {
            float fScale = 1.0f;
            if (((class PCBase*)(pOwner))->GetCurStateId() == 0x10)
            {
                StateSkill* pState = ((class StateSkill*)((class CStateManager*)(pOwner->GetStateMgr()))->GetState());
                if (pState)
                    fScale = pState->GetSpeed();
            }
            GetAnimMgr()->PlayAnimation(pOwner->GetAnimMgr()->FUN_140a53f90(), fScale, 0);
        }
    }
}
MS2_REPLACE_METHOD(0x140a53d30, CEffectObject, vfunc_53, 393, 0x2F2D04F2);
