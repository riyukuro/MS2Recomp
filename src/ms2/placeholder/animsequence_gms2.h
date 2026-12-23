// The sequence id an entity's actor is playing (global client): an inline function there, expanded in most of the states.
#pragma once
#include <NiActorManager.h>
#include <egf/EntityID.h>
#include <egmAnimation/AnimationService.h>

inline int FUN_140b7f6a0(void* pSvc, const egf::EntityID& kId)
{
    NiActorManager* pActor = reinterpret_cast<egmAnimation::AnimationService*>(pSvc)->GetActorManager(kId);
    if (pActor == 0)
        return (int)NiActorManager::INVALID_SEQUENCE_ID;
    return (int)pActor->GetTargetAnimation();
}
