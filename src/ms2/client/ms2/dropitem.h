// dropitem.h - CDropItem (efd RTTI "CDropItem", class id 0x06200011, 0x2a0 bytes, vftable 0x142eb89c8): the world object of an
// item or meso dropped on the field. It flies out of its source along an arc (state 1 / 0), waits to be picked up, bobs
// (state 0), and fades out (state 5); the current state is a pointer to a member function (+0x268) that vfunc_53 calls every
// frame. Owning unit: client\ms2\dropitem.cpp (0x14118c730-0x141192960 + .di 0x1400e7300-0x1400e74f0). Header name assumed
// from the unit path; member names are invented from their use.
#pragma once
#include <atlcoll.h>
#include "ms2/client/ms2/gameobject.h"
#include "ms2/client/ms2/arccontroller.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/ascript.h"   // MS2Ptr<T>

class CItem;
class ItemDropEffect;
class Unk_WsC_GameObj;

// The item shown by a drop is created by name of its drop effect; MS2Ptr<ItemDropEffect> plus its +8 test helpers.
typedef MS2Ptr<ItemDropEffect> Unk_DropEffectPtr;

#ifdef MS2_GMS2
#include "ms2/commonfiles/itemdata.h"
#endif  // MS2_GMS2

class CDropItem : public GameObject
{
    EE_DECLARE_CLASS1(CDropItem, 0x06200011, GameObject);

public:
    CDropItem(int nType, int nRarity);                                      // 0x14118c730
    virtual ~CDropItem();                                                   // 0x14118cac0, ??_G 0x141192710

    virtual void vfunc_9(void* p);                                          // 9  0x14118d430
    virtual int vfunc_10();                                                 // 10 0x14118d2a0
    virtual int vfunc_11();                                                 // 11 0x14118d3e0
    virtual void vfunc_12();                                                // 12 0x14118d410
    virtual void vfunc_32(bool b);                                          // 32 0x14118d4e0
    virtual void vfunc_47(bool b);                                          // 47 0x1411911d0
    virtual void vfunc_49();                                                // 49 0x141191350
    virtual void vfunc_53(float fTime);                                     // 53 0x1411914d0
    virtual void EndOfSequence(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
        NiControllerSequence* pkSeq, float fEventTime);                     // 0x14118d700

    int InitDrop(int nObjectId, int nItemId, int nAmount, int nRarity, int nOwnerObjId /*GMS2 nOwnerObjId, int nExtra*/);                 // build the item and its model
    int FUN_14118d1c0(int nObjectId, int nItemId, int nAmount, int nRarity, int nOwnerObjId, const ATL::CAtlList<__int64>& kOwners /*GMS2 kOwners, int nExtra*/);   // set the owners, init
    int InitWithOwners(int nObjectId, int nItemId, int nAmount, int nRarity, int nOwnerObjId, __int64 nOwner /*GMS2 nOwner, int nExtra*/);   // add one owner, init
    void SetIconTexture(NiAVObject* pRoot);                                      // the "Item_Icon:0" texture of the item
    void SetState(int nState);                                         // enter a state
    void FUN_14118fe60(int nValue);                                         // 0x14118fe60 m_n28c
    void FUN_14118fe80(int nValue);                                         // 0x14118fe80 m_n298
    int IsMeso();                                                    // +0x150 > 0 (a meso drop)
    int FUN_14118fee0();                                                   // 0x14118fee0
    int FUN_14118ff10();                                                    // the item is type 0x55d4a8a
    int FUN_14118ff60();                                                    // the item is type 0x55d4a83
    int IsPetItem();                                                    // the item is a valid gem item
    int IsOwnedByLocalPlayer();                                                    // the local player owns it
    int IsOwner(unsigned __int64 nUid);                               // nUid is an owner
    int FUN_1411900d0();                                                    // owner id and state both set
    int FUN_141190120(Vector3 kPos, int nA, int nB);                        // can pick up from kPos (kPos by value: the one exe caller copies it)
    int FUN_141190320(GameObject* pActor, int nA, int nB);                 // can pick up with range m_f21c
    int FUN_141190370(GameObject* pActor, int nA, int nB);                 // can pick up with range m_f220
    int FUN_1411903c0(GameObject* pActor, float fRange, int nA, int nB);    // can pick up within fRange
    int IsPickupAllowedForLocalPlayer();                                                    // the local player may pick it up
    int FUN_141190640(bool bForce);                                         // the pickup setting allows it
    int CanStackIntoInventory();                                                    // the inventory can take the item
    void SendRequestItemPickup(int nPickerId);                                      // send the pickup packet
    void FUN_141190900(int nPickerId);                                      // try to pick up
    void OnPickedUp(int nPickerId);                                      // picked up by an actor
    void FUN_141191030();                                                   // m_nTick = now
    bool HasPickupDelayElapsed();                                                   // 1000 ms since m_nTick
    int GetOwnerObjId();                                                    // m_nOwnerObjId
    int GetDropKind();                                                    // m_nDropKind
    unsigned __int64 GetFirstOwner();                                       // the first owner uid
    int FUN_141191150();                                                    // state is 1 or 6
    void FUN_1411911a0();                                                   // enter state 5
    void FUN_1411911f0();                                                   // "Item_Icon:0" of the model
    void LoadSpepBallConstants();                                                   // read the drop settings
    void FUN_141191330(int nValue);                                         // 0x141191330 m_n278
    void FUN_141191780(double fTime, GameObject* pTarget);                  // state 1: fly out
    void FUN_141191a10(double fTime, GameObject* pTarget);                  // state 0: bob
    void FUN_141191d10(double fTime, GameObject* pTarget);                  // state 2: fly to the owner
    void UpdatePickUpHoverState(double fTime, GameObject* pTarget);                  // state 3
    void FUN_141192200(double fTime, GameObject* pTarget);                  // state 4
    void FUN_1411923a0(double fTime, GameObject* pTarget);                  // state 5: grow in
    void FUN_1411925e0(efd::Point3 kAxis, float fDegrees);           // spin the model
#ifdef MS2_GMS2
    void PlayAnimation(const efd::utf8string& strAnimation);                // 0x140960fb0 when the model has animations
#endif  // MS2_GMS2

    void FUN_141192840(int nValue);                                         // 0x141192840 m_n294

#ifdef MS2_GMS2
    void SetMutationStep(int nStep);                                        // the next model of the item data's <mutation>
    void SetBounce(float fHeight, float fPeriod);                           // the bounce of the lying item
#endif  // MS2_GMS2

    CItem* GetItem();                                                 // the dropped item

public:
    MS2_LAYOUT_FRIEND;
#ifndef MS2_GMS2
    int m_nAmount;                      // +0x140
#else   // MS2_GMS2
    int m_n130;                         // +0x130
    int m_n134;                         // +0x134
    int m_nAmount;                      // +0x138
    int m_n13c;                         // +0x13c
#endif  // !MS2_GMS2
    float m_fElapsed;                   // +0x144 time in the state
    float m_fSpawnTime;                 // +0x148
    __int64 m_n64Meso;                  // +0x150 the meso amount of a meso drop
    ATL::CAtlList<__int64> m_owners;    // +0x158 the owner uids (ctor 0x1407b5060(p, 10), dtor 0x1407b5a30)
    int m_n188;                         // +0x188
    int m_nOwnerObjId;                  // +0x18c
    int m_nNpcType;                     // +0x190
    int m_nEffectIdA;                   // +0x194 the effect (sound) played while falling
    int m_nEffectIdB;                   // +0x198
    int m_nState;                       // +0x19c 6 = just created
    MS2Ptr<CItem> m_spItem;             // +0x1a0
    NiPoint3 m_posGround;               // +0x1b0
    Unk_ArcFlight m_arc;                // +0x1bc
    efd::utf8string m_strAnim;          // +0x1f8
    float m_f218;                       // +0x218 settings 0x5a18
    float m_f21c;                       // +0x21c pickup range
    float m_f220;                       // +0x220
    float m_f224;                       // +0x224
    float m_f228;                       // +0x228
    float m_f22c;                       // +0x22c
    float m_f230;                       // +0x230
    float m_fGrow;                      // +0x234
    Vector3 m_posGrow;          // +0x238
    int m_nOwnerType;                   // +0x244 0 / 1 = owners only, 2 = anyone
    int m_nDropKind;                    // +0x248
    int m_n24c;                         // +0x24c
#ifndef MS2_GMS2
    MS2Ptr<ItemDropEffect> m_spEffect;  // +0x250
#else   // MS2_GMS2
    ItemDropEffect m_effect;            // +0x248 the item's own copy of the drop effect
#endif  // !MS2_GMS2
    unsigned int m_nTick;               // +0x260
    int m_n264;                         // +0x264
    void (CDropItem::*m_pfnState)(double fTime, GameObject* pTarget);  // +0x268 the state update
    int m_n278;                         // +0x278
    float m_f27c;                       // +0x27c
    Vector3 m_posOrigin;        // +0x280
    int m_n28c;                         // +0x28c
    unsigned int m_nFadeTime;           // +0x290
    int m_n294;                         // +0x294
    int m_n298;                         // +0x298
    int m_n29c;                         // +0x29c
};
MS2_CHECK_SIZE(CDropItem, 0x2a0);

#ifdef MS2_GMS2
#ifndef MS2_GMS2_SKIP_CDropItem__GetItem
inline CItem* CDropItem::GetItem() { return m_spItem.get(); }
#endif
#ifndef MS2_GMS2_SKIP_CDropItem__FUN_141192840
inline void CDropItem::FUN_141192840(int nValue) { m_n294 = nValue; }
#endif
#endif  // MS2_GMS2
