#pragma once
// GMS2 only: play an animation of an entity by its name. The global client has this member of the animation service in a
// header: small functions with one play call expand it (cubes, avatars, guide objects), the others call the shared copy at
// 0x1405af1a0. The KMS client has one body, in animationmanager.cpp.
#include <egmAnimation/AnimationService.h>

#if defined(MS2_GMS2_UTF8_LESS_CALLED) || defined(MS2_GMS2_UTF8_LESS_CALLED_AFTER_SEARCH)
// In the large units the key comparison of maps with string keys (0x140142ea0) is called, not expanded: such a unit
// defines MS2_GMS2_UTF8_LESS_CALLED before the include, or MS2_GMS2_UTF8_LESS_CALLED_AFTER_SEARCH when the search loop
// itself has it expanded and only the comparison behind the loop is a call. The library declares the
// operator constexpr, so the comparison itself has to sit in a template.
template <int N>
__forceinline constexpr bool Utf8Less(const efd::utf8string& kLeft, const efd::utf8string& kRight)
{
    return kLeft < kRight;
}
template <>
__declspec(noinline) constexpr bool std::less<efd::utf8string>::operator()(const efd::utf8string& kLeft, const efd::utf8string& kRight) const
{
    return Utf8Less<0>(kLeft, kRight);
}

// ... while the search loop around it is expanded.
typedef efd::map<efd::utf8string, NiActorManager::SequenceID> Unk_SequenceIDMap;
template <>
template <>
__forceinline Unk_SequenceIDMap::_Nodeptr Unk_SequenceIDMap::_Mybase::_Lbound<efd::utf8string>(const efd::utf8string& kKey) const
{
    _Nodeptr pWhere = this->_Get_data()._Myhead;
    _Nodeptr pNode = pWhere->_Parent;
    while (!pNode->_Isnil) {
#ifdef MS2_GMS2_UTF8_LESS_CALLED_AFTER_SEARCH
        if (Utf8Less<0>(this->_Key(pNode), kKey)) {
#else
        if (this->_Compare(this->_Key(pNode), kKey)) {
#endif
            pNode = pNode->_Right;
        } else {
            pWhere = pNode;
            pNode = pNode->_Left;
        }
    }
    return pWhere;
}
#endif

class Unk_AnimSvc : public egmAnimation::AnimationService
{
public:
    // play by sequence id; one body in animationmanager.cpp
    bool SetTargetAnimation(const egf::EntityID& entityID, unsigned int nSequence, float fSpeed, bool bLoop);

#ifdef MS2_GMS2_ANIMSVC_CALLED
    // a unit whose functions call the body
    __declspec(noinline)
#endif
    bool PlayAnimation(const egf::EntityID& entityID, const efd::utf8string& sequenceName, float fBlend, bool bForce)
    {
        ActorEntry* pEntry;
        if (!ContainsEntity(entityID, pEntry))
            return false;
        AssetData* pAssetData = pEntry->m_spAssetData;
        if (!pAssetData)
            return false;
        NiActorManager::SequenceID sequenceID = pAssetData->m_sequenceIDs[sequenceName];
        if (sequenceID == NiActorManager::INVALID_SEQUENCE_ID)
            return false;
        pEntry->m_currentSequenceID = sequenceID;
        NiActorManager* pActorManager = pEntry->m_spActorManager;
        if (!pActorManager)
            return false;
        return pActorManager->SetTargetAnimation(sequenceID, fBlend, bForce);
    }
};
