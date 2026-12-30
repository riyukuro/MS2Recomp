// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateFishing / StateFishingFloat / StateFishingData: the actor
// states of a player fishing (cast, wait, bite, reel in) and of the guide object's float, the payload with the rod id and
// the MS2Ptr glue they instantiate. See statefishingdata.h.
// MS2-UNIT: ?\statefishingdata.cpp
// MS2-RANGE: 0x1400d5fd0-0x1400d6090 .text$di
// MS2-RANGE: 0x140dda280-0x140ddcf00 .text$mn
// MS2-PIN: ?get@?$MS2Ptr@VStateFishingData@@@@QEBAPEAVStateFishingData@@XZ 0x140ddcae0
// MS2-PIN: ??C?$MS2Ptr@VStateFishingData@@@@QEBAPEAVStateFishingData@@XZ 0x140ddcb00
// MS2-PIN: ?get@?$MS2Ptr@VCGemFishing@@@@QEBAPEAVCGemFishing@@XZ 0x140ddcad0
// MS2-PIN: ??C?$MS2Ptr@VCGemFishing@@@@QEBAPEAVCGemFishing@@XZ 0x140ddcaf0
// MS2-PIN: ??C?$MS2Ptr@VCGemBase@@@@QEBAPEAVCGemBase@@XZ 0x140ddcc50
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statefishingdata.cpp"    // assumed
#define NOMINMAX                        // NxPhysics (physxhelper.h)
#include "ms2/placeholder/ms2stdafx.h"

#include <new>
#include <string.h>
#include <errno.h>
#include <egf/Entity.h>
#include <efd/utf8string.h>
#include <NiNode.h>
#include <NiAVObject.h>

#include "statefishingdata.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/avatarpc.h"
#include "ms2/client/ms2/clonepc.h"
#include "ms2/client/ms2/cubecraft_1.h"
#include "ms2/client/ms2/physxhelper.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/uicastingbar.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/fishsimultedata.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coptimizer.h"
#include "ms2/commonfiles/ugcmappackageinfo.h"   // C3: Unk_Int3, the cell type of FUN_1408a03c0
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/client/ms2/fishcube.h"   // C3: CFishCube (CFishingManager::FindCube)
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/nifeffectparam.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/additionalclilist.h"   // C3: AdditionalCliList::FindEnabledByEventBuffType

// The names of the shop sort orders (the initializer of this unit's .text$di).
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The state-sync record (slots 1/2 of StateData): the rod id is kept as text at +0x70.
class Unk_StateDataArg
{
public:
#ifndef MS2_GMS2
    char m_pad_00[0x70];
    CString m_str70;                                         // +0x70
    char m_pad_78[0xb8 - 0x78];
#else   // MS2_GMS2
    char m_pad_00[0x90];
    CString m_str70;   // +0x90
    char m_pad_98[0x50];
#endif  // !MS2_GMS2
};
MS2_CHECK_OFFSET(Unk_StateDataArg, m_str70, 0x70);

CString GetFontName(unsigned int n);                       // number -> text

#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
#define DAT_143a08cf8 (*(Vector3*)&efd::Point3::UNIT_Z) // C3: was extern Vector3 DAT_143a08cf8; the up vector

struct Unk_FsSpeed { float m_f0; float m_f4; float m_f8; };

// A player seen with the slots after PCBase's last declared one (123): the held item of the player; the equipment.
class Unk_FsPC : public PCBase
{
public:
    virtual void vfunc_124();
    virtual void vfunc_125();
    virtual void vfunc_126();
    virtual void vfunc_127(CItem* pItem, int n);             // MS2: slot 127 (0x3f8) puts the item into the hand
    virtual void vfunc_128(CItem* pItem, int n);             // MS2: slot 128 (0x400) takes it out again
    // local dir -> world dir: C3: PCBase::CalcMoveDirectionNoYaw (pcbase.h, 0x141674b60)
};

// The owner seen through its vftable where gameobject.h/pcbase.h's shared slot list declares a different parameter form:
// slot 22 takes the point and slot 68 the move by value (the caller copies the point into an argument temp), and slot 18
// returns an efd::Point3 (one caller converts it to a NiPoint3).
class Unk_FsOwnerSlots
{
public:
#define MS2_FS_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_FS_SLOTS(0, 1, 2, 3, 4) MS2_FS_SLOTS(5, 6, 7, 8, 9) MS2_FS_SLOTS(10, 11, 12, 13, 14)
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual efd::Point3 vfunc_18();                                         // 18 the position (pcbase.h: NiPoint3)
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(efd::Point3 kPos);                                // 22 0x14123c3a0
    virtual void vfunc_23(); virtual void vfunc_24();
    MS2_FS_SLOTS(25, 26, 27, 28, 29) MS2_FS_SLOTS(30, 31, 32, 33, 34) MS2_FS_SLOTS(35, 36, 37, 38, 39)
    MS2_FS_SLOTS(40, 41, 42, 43, 44) MS2_FS_SLOTS(45, 46, 47, 48, 49) MS2_FS_SLOTS(50, 51, 52, 53, 54)
    MS2_FS_SLOTS(55, 56, 57, 58, 59) MS2_FS_SLOTS(60, 61, 62, 63, 64)
    virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67 /*GMS2 vfunc_67(); virtual void gms_slot_68*/();
#undef MS2_FS_SLOTS
    virtual bool vfunc_68(efd::Point3 kMove, double fTime, int b, unsigned c, int d);   // 68 0x14166e100
};

// The fishing manager with the members of the fishing states.
class Unk_FsFishMgr : public CFishingManager {};
static inline Unk_FsFishMgr* FsFishMgr() { return static_cast<Unk_FsFishMgr*>(TSingleton<CFishingManager>::GetInstance()); }



// The model loader (singleton): loads a nif by path.
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService

class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer


#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, the return type of Unk_PCMove::FUN_141683900
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager
class Unk_PCMove { public: Vector3 FUN_141683900(); };   // C3: view of the real class (unit_141682f80)
class Unk_PCBaseMoveTarget { public: };

class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
UICastingBar* GetCastingBar(int nId);
__int64 GenerateUniqueId();                                     // the current time
class ClonePC* FUN_1405a7e30(class PC*);   // C3: was FUN_1405a7e30
Vector3 FUN_140a0b080(const Vector3& kFrom, const Vector3& kTo, const Vector3& kUp);   // C3: the definer's signature (0x140a0b080), look-at angles

#ifdef MS2_GMS2
#include "ms2/placeholder/lookatangles_gms2.h"
#endif  // MS2_GMS2
void EulerToMatrix(const efd::Point3& kDir, NiMatrix3& kOut);   // rotation matrix of a direction
Unk_Int3 FUN_1408a1430(NiPoint3 k);                  // the grid cell of a point (the definer's signature, ugcmapdata_1)
int FUN_1408a03c0(Unk_Int3 kCell);                           // the cell as a key (Unk_FsCell is the same 3 ints)

// Plays an animation on the owner at the owner's speed (spelled out in every branch: the name is a block-local string).
#define MS2_FS_PLAY(pszAnim)                                                                                  \
    {                                                                                                         \
        efd::utf8string kAnim(pszAnim);                                                                       \
        m_pOwner->PlayAnimation(kAnim, m_pOwner->FUN_1416713c0(), false, false);                              \
    }

// @0x140ddc910
// The guide object (class id 0x6200064) of an object, NULL when it is none.
CFishingGuideObject* FUN_140ddc910(GameObject* pObject)
{
    void* pValue = 0;
    if (pObject != 0 && pObject->TypeCast(0x6200064, &pValue))
        return (CFishingGuideObject*)pValue;
    else
        return 0;
}

// ---- StateFishingData ----

// @0x140dda280
StateFishingData::StateFishingData() : m_nRod(0)
{
}

// @0x140dda2c0
StateFishingData::StateFishingData(int nRod) : m_nRod(nRod)
{
}

#ifdef MS2_GMS2
// The GMS2 image goes through an inlined wrapper here: the result is read from its slot, not from the returned pointer.
inline CString NumberText(int n)
{
    return GetFontName(n);
}
#define GetFontName(n) NumberText(n)
#endif  // MS2_GMS2

// @0x140dda310
void StateFishingData::vfunc_1(Unk_StateDataArg* p)
{
    StateData::vfunc_1(p);
    p->m_str70 = GetFontName(m_nRod);
}

#ifdef MS2_GMS2
#undef GetFontName
#endif  // MS2_GMS2

// @0x140dda390
void StateFishingData::vfunc_2(Unk_StateDataArg* p)
{
    StateData::vfunc_2(p);
    m_nRod = ParseUInt(p->m_str70);
}

// ---- StateFishing ----


#ifdef MS2_GMS2
// A call in the image where the rod is replaced; the other places drop the item with Reset.
template <> __declspec(noinline) MS2Ptr<CItem>& MS2Ptr<CItem>::operator=(int)
{
    Release();
    return *this;
}
#endif  // MS2_GMS2
// @0x140dda3e0
StateFishing::StateFishing(PCBase* pOwner) : State(pOwner), m_spEffect(0)
{
    m_n14 = 0;
    m_spEffect = 0;
#ifndef MS2_GMS2
    m_spItem = 0;
#else   // MS2_GMS2
    m_spItem.Reset();
#endif  // !MS2_GMS2
    m_nRod = 0;
    m_nA8 = 0;
    m_nAC = 1;
    m_nB0 = 0;
    m_nEffect = 0;
}

// @0x140dda4f0
StateFishing::~StateFishing()
{
}

// @0x140dda570
void StateFishing::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    m_nA8 = 0;
    m_n10 = 0x75;
    m_spFishingData.AssignRaw(dynamic_cast<StateFishingData*>(pData));
    if (m_spFishingData.IsNull())
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
        return;
    }
    m_nRod = FUN_140ddb620();
    EquipRod(m_nRod);
    if (FUN_1417b84b0() != 0)
    {
        reinterpret_cast<Unk_FsOwnerSlots*>(m_pOwner)->vfunc_22(reinterpret_cast<const efd::Point3&>(DAT_143b01a60));
        ChromaSDK::GetChromaManager()->OnKeySkill(0x493e2, 0);
        return;
    }
    if (efd::ClassInfo::IsKindOf(FUN_1417b8370() ? FUN_1417b8370()->GetClassDesc() : 0, 0x6200044))
        m_nA8 = 1;
}

// @0x140dda770
void StateFishing::vfunc_5(int n)
{
    State::vfunc_5(n);
    if (FUN_1417b8560() != 0)
    {
        if (TSingleton<CFishingManager>::GetInstance()->FUN_140954150() != 0)
            FsFishMgr()->SendFishingMode1();
    }
    Unk_FsPC* pPC = static_cast<Unk_FsPC*>(FUN_1417b8370());
    if (pPC != 0)
    {
        pPC->vfunc_128(m_spItem.get(), 0);
#ifndef MS2_GMS2
        m_spItem = 0;
#else   // MS2_GMS2
        m_spItem.Reset();
#endif  // !MS2_GMS2
    }
    if (FUN_1417b8560() != 0)
    {
        UICastingBar* pBar = GetCastingBar(0x4e72);
        if (pBar != 0)
            pBar->FUN_1418e1390();
        if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4ee7) != 0)
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4ee7);
    }
    if (m_spEffect)
    {
        NiNode* pParent = m_spEffect->GetParent();
        if (pParent != 0)
        {
            pParent->DetachChild(m_spEffect);
            m_spEffect = 0;
        }
    }
    if (m_nEffect != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nEffect);
    ChromaSDK::GetChromaManager()->ResetKeys(0);
}

// @0x140dda950
void StateFishing::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    PCBase* pPC = efd::DynamicCast<PC, PCBase>(m_pOwner);
    if (pPC != 0)
    {
        int nRod = FUN_140ddb620();
        if (m_nRod != nRod)
        {
            EquipRod(nRod);
            m_nRod = nRod;
        }
        if (m_nB0 != m_pOwner->vfunc_25())
        {
            m_nB0 = m_pOwner->vfunc_25();
            if (m_spEffect ? true : false)
            {
                if (reinterpret_cast<COptimizer*>(GetOptimizer())->FUN_140ddcc90() == 0)
                    m_spEffect->SetAppCulled(m_nB0 ? true : false);
            }
        }
        if (m_nA8 == 0)
        {
            CFishingGuideObject* pGuide = reinterpret_cast<PC*>(pPC)->GetFishingGuide();
            if (pGuide != 0)
            {
                Vector3 kRot = FUN_140a0b080(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pGuide->vfunc_18())), reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPC->vfunc_18())), DAT_143a08cf8);
                static_cast<Unk_FsPC*>(pPC)->SetRotationAndTargetYaw(reinterpret_cast<efd::Point3&>(kRot));
                if (m_spEffect)
                {
                    NiMatrix3 kMat;
                    EulerToMatrix(reinterpret_cast<efd::Point3&>(kRot), kMat);
                    m_spEffect->SetRotate(kMat);
                }
                m_nA8 = 1;
            }
        }
    }
    reinterpret_cast<Unk_FsOwnerSlots*>(m_pOwner)->vfunc_68(reinterpret_cast<const efd::Point3&>(DAT_143b01a60), fTime, 0, 0, 0);
}

// @0x140ddac60
void StateFishing::EndOfSequence(NiActorManager* pkManager, unsigned int eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    MyPC* pMy = FUN_1417b84b0();
    if (pMy != 0)
    {
        if (GetStateId() == 0x75)
        {
            if (eSequenceID == pkManager->GetTargetAnimation())
            {
                m_n10 = 0x76;
                CFishingGuideObject* pGuide = reinterpret_cast<PC*>(pMy)->GetFishingGuide();
                if (pGuide != 0)
                    pGuide->FUN_1410a4cb0();
                FsFishMgr()->FUN_140cdac50();
            }
        }
        else if (GetStateId() == 0x79)
        {
            if (eSequenceID == pkManager->GetTargetAnimation())
            {
                m_n10 = 0x76;
                PCBase* pGuide = reinterpret_cast<PC*>(pMy)->GetFishingGuide();
                if (pGuide != 0)
                    pGuide->FUN_14166cc40(0x7a);
                bool bLeave = FsFishMgr()->IsAutoFishing() || reinterpret_cast<AdditionalCliList*>(pMy->FUN_1416749a0())->FindEnabledByEventBuffType(1);
                if (bLeave)
                    FsFishMgr()->SendFishingMode9();
            }
        }
        else if (GetStateId() == 0x77)
        {
            if (eSequenceID == pkManager->GetTargetAnimation())
                m_n10 = 0x76;
        }
    }
    else
    {
        ClonePC* pClone = FUN_1405a7e30((class PC*)(FUN_1417b8370()));
        if (pClone != 0)
        {
            if (GetStateId() == 0x75)
            {
                if (eSequenceID == pkManager->GetTargetAnimation())
                {
                    m_n10 = 0x76;
                    CFishingGuideObject* pGuide = reinterpret_cast<PC*>(pClone)->GetFishingGuide();
                    if (pGuide != 0)
                        pGuide->FUN_1410a4cb0();
                }
            }
        }
    }
}

// @0x140ddaf00
void StateFishing::vfunc_8(double fTime)
{
    State::vfunc_8(fTime);
    MyPC* pMy = FUN_1417b84b0();
    if (pMy == 0)
        return;
    if (m_n10 == 0x76)
    {
        if (m_timer.IsExpired() != 0)
        {
            m_n10 = 0x77;
            m_timer.Reset();
            m_nAC = (m_nAC == 0);
        }
        if (m_timer.IsRunning() == 0)
            m_timer.Start(*Client::Constants::GetInstance()->fisherBoreDuration.Get());
    }
    else
    {
        m_timer.Reset();
    }
    FUN_1417b9460 /*GMS2 UseNextSkill*/();
}

// @0x140ddb010
void StateFishing::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    switch (m_n10)
    {
    case 0x75:
        if (m_pOwner->FUN_14166dc50() != "Fishing_Start_A")
            MS2_FS_PLAY("Fishing_Start_A")
        break;
    case 0x76:
        if (m_pOwner->FUN_14166dc50() != "Fishing_Idle_A")
            MS2_FS_PLAY("Fishing_Idle_A")
        break;
    case 0x77:
    {
        bool bPlay = m_pOwner->FUN_14166dc50() != "Fishing_Bore_A"
            && m_pOwner->FUN_14166dc50() != "Fishing_Bore_B";
        if (bPlay)
            MS2_FS_PLAY(m_nAC ? "Fishing_Bore_A" : "Fishing_Bore_B")
        break;
    }
    case 0x78:
        if (m_pOwner->FUN_14166dc50() != "Fishing_Reel_In_A")
            MS2_FS_PLAY("Fishing_Reel_In_A")
        break;
    case 0x79:
        if (m_pOwner->FUN_14166dc50() != "Fishing_End_A")
            MS2_FS_PLAY("Fishing_End_A")
        break;
    }
}

// @0x140ddb4e0
int StateFishing::vfunc_22(MS2Ptr<StateSyncObject> p)
{
    if (p == 0)
        return 0;
    if (m_n10 == p->m_nSub)
        return 0;
    return 1;
}

// @0x140ddb580
void StateFishing::vfunc_6()
{
    if (FUN_1417b8560() != 0)
        m_pOwner->vfunc_59(1, 0, 0, 0);
}

// @0x140ddb5d0
int StateFishing::FUN_140ddb5d0()
{
    if (m_spFishingData.get() != 0)
        return m_spFishingData->m_nRod;
    return 0;
}

// @0x140ddb620
int StateFishing::FUN_140ddb620()
{
    PCBase* pPC = FUN_1417b8370();
    if (pPC != 0)
    {
        MS2Ptr<CGemBase> spGem = reinterpret_cast<PCGemEquip*>(reinterpret_cast<PC*>(pPC)->GetGemEquip())->FUN_141270740(8);
        if (spGem.get() != 0)
        {
            MS2Ptr<CGemFishing> spFishing(dynamic_cast<CGemFishing*>(spGem.operator->()));
            if (spFishing.get() != 0)
            {
                unsigned nRod = spFishing->GetDataId /*GMS2 GetFishingRodId*/();
                if (nRod != 0)
                    return nRod;
            }
        }
    }
    return FUN_140ddb5d0();
}

// @0x140ddb740
void StateFishing::EquipRod(int nRod)
{
#ifdef MS2_GMS2
    do
    {
#endif  // MS2_GMS2

    MS2Ptr<CFishingRodData> spRod = CFishingTable::GetInstance()->GetRod(nRod);
    if (spRod.IsNull())
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
#ifndef MS2_GMS2
        return;
#else   // MS2_GMS2
        break;
#endif  // !MS2_GMS2
    }
    Unk_FsPC* pPC = static_cast<Unk_FsPC*>(FUN_1417b8370());
    if (pPC != 0)
    {
        if (m_spItem.get())
        {
            pPC->vfunc_128(m_spItem.get(), 0);
            m_spItem = 0;
        }
        MS2Ptr<CItem> spNew(new CItem);
#ifndef MS2_GMS2
        if (spNew->FUN_140523c40(nRod, 1, 0))
#else   // MS2_GMS2
        // the row of the rod names the item; the code of the rod is only the key of the row
        if (spNew->FUN_140523c40(spRod->m_nItemCode, 1, 0))
#endif  // !MS2_GMS2
        {
            spNew->SetObjectId(m_pOwner->GetObjectId());
            spNew->SetItemUid(GenerateUniqueId());
            if (efd::ClassInfo::IsKindOf(pPC ? pPC->GetClassDesc() : 0, 0x6200044))
                spNew->SetVariant(3);
            else
                spNew->SetVariant(5);
            pPC->vfunc_127(spNew.get(), 0);
            m_spItem = spNew;
        }
    }
    if (m_spEffect)
    {
        NiNode* pParent = m_spEffect->GetParent();
        if (pParent != 0)
        {
            pParent->DetachChild(m_spEffect);
            m_spEffect = 0;
        }
    }
    if (spRod->m_strChair.GetLength() > 0)
    {
        m_spEffect = static_cast<NiNode*>(NiObject::DynamicCast(&NiNode::ms_RTTI, ((class CNifLoadingService*)GetNifLoadingService())->Load(CString(spRod->m_strChair), false, 5, 0, 0)));
        if (m_spEffect)
        {
            NiNode* pRoot = TSingleton<CEffectService>::GetInstance()->GetLeastLoadedRoot();
            ClonePC* pClone = FUN_1405a7e30((class PC*)(pPC));
            if (pClone != 0)
                static_cast<AvatarPC*>(pClone)->AddExternalNode(m_spEffect);
            else
                pRoot->AttachChild(m_spEffect, true);
            if (pRoot != 0 && pClone == 0)
            {
                NiPoint3 kDir = m_pOwner->vfunc_20();
                NiMatrix3 kMat;
                EulerToMatrix(kDir, kMat);
                m_spEffect->SetRotate(kMat);
                m_spEffect->SetTranslate(reinterpret_cast<Unk_FsOwnerSlots*>(m_pOwner)->vfunc_18());
                m_spEffect->UpdateEffects();
                m_spEffect->UpdateProperties();
                m_spEffect->Update(0.0f, true);
                m_nB0 = m_pOwner->vfunc_25();
                if (reinterpret_cast<COptimizer*>(GetOptimizer())->FUN_140ddcc90() == 0 && m_nB0 != 0)
                    m_spEffect->SetAppCulled(true);
            }
        }
    }
    if (m_nEffect != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nEffect);
    if (spRod->m_strChairEffect.GetLength() > 0)
    {
        Unk_EffectQuery kQuery;
        kQuery.m_strName = spRod->m_strChairEffect;
        kQuery.m_nObject = WorldService::GetInstance()->GetObjectKind(reinterpret_cast<class Unk_WsC_GameObj*>(m_pOwner));
        kQuery.SetActor(m_pOwner->GetObjectId());
        m_nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(reinterpret_cast<Unk_EffectTarget&>(kQuery));
    }
#ifdef MS2_GMS2
    } while (0);
#endif  // MS2_GMS2

}

// @0x140ddcbd0
MS2Ptr<StateData> StateFishing::vfunc_27()
{
    return MS2Ptr<StateData>(new StateFishingData());
}

// @0x140ddcc60
int StateFishing::vfunc_1()
{
    return 0x2d;
}

// @0x140ddcc80
int StateFishing::vfunc_19()
{
    return 0;
}

// ---- StateFishingFloat ----

// @0x140ddbf50
StateFishingFloat::StateFishingFloat(PCBase* pOwner) : State(pOwner)
{
}

// @0x140ddbf90
StateFishingFloat::~StateFishingFloat()
{
}

// @0x140ddbfc0
void StateFishingFloat::vfunc_4(StateData* pData)
{
    m_n10 = 0x7a;
}

// @0x140ddbfe0
void StateFishingFloat::vfunc_5(int n)
{
}

// @0x140ddbff0
void StateFishingFloat::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    if (m_pOwner->vfunc_63() == 0)
        return;
    Unk_FsSpeed* pSpeed = reinterpret_cast<Unk_FsSpeed*>(static_cast<Unk_FsPC*>(m_pOwner)->FUN_141671920());
    efd::Point3 kDir = static_cast<PCBase*>(m_pOwner)->CalcMoveDirectionNoYaw(static_cast<efd::Point3&&>(static_cast<GameObject*>(m_pOwner)->FUN_14123c360()));
    efd::Point3 kVel = kDir * pSpeed->m_f8;
    efd::Point3 kStep = kVel * (float)fTime;
    if (FUN_140ddc4b0(kDir))
        reinterpret_cast<Unk_FsOwnerSlots*>(m_pOwner)->vfunc_68(kStep, fTime, 0, 0xffffffff, 1);
}

// @0x140ddc180
void StateFishingFloat::vfunc_8(double fTime)
{
    State::vfunc_8(fTime);
    if (m_pOwner->vfunc_63() == 0)
        return;
    if (m_n10 != 0x7a)
        return;
    Unk_PCBaseMoveTarget* pMove = static_cast<Unk_PCBaseMoveTarget*>(m_pOwner->FUN_14166d240());
    Vector3 kTarget = reinterpret_cast<Unk_PCMove*>(pMove)->FUN_141683900();
    reinterpret_cast<Unk_FsOwnerSlots*>(m_pOwner)->vfunc_22(reinterpret_cast<const efd::Point3&>(kTarget));
}

// @0x140ddc240
void StateFishingFloat::vfunc_9(double fTime)
{
    State::vfunc_9(fTime);
    if (m_n10 == 0x7a)
        MS2_FS_PLAY("float_Idle_A")
    else if (m_n10 == 0x7b)
        MS2_FS_PLAY("float_Fishing_A")
    else if (m_n10 == 0x7c)
        MS2_FS_PLAY("float_End_A")
}

// @0x140ddc3c0
Unk_FsCell StateFishingFloat::GetGridCell(efd::Point3 kPoint)
{
    Vector3 kCorner;
    kCorner.x = (kPoint.x > 0.0f) ? 75.0f : -75.0f;
    kCorner.y = (kPoint.y > 0.0f) ? 75.0f : -75.0f;
    kCorner.z = 0.0f;
    return FUN_1408a1430(reinterpret_cast<const NiPoint3&>(static_cast<const Vector3&>(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Vector3&>(kPoint))) + reinterpret_cast<const efd::Point3&>(kCorner))))));
}

// @0x140ddc4b0
// The hit point of the ray as an efd::Point3 (the ray info keeps Vector3 placeholders).
#define MS2_FS_HIT (*reinterpret_cast<efd::Point3*>(&kRay.m_hitPoint))

int StateFishingFloat::FUN_140ddc4b0(efd::Point3 kDir)
{
    if (kDir == reinterpret_cast<const efd::Point3&>(DAT_143b01a60))
        return 1;
    CFishingGuideObject* pGuide = FUN_140ddc910(m_pOwner);
    if (pGuide == 0)
        return 0;
    PCBase* pPC = pGuide->GetOwner();
    if (!efd::ClassInfo::IsKindOf(pPC ? pPC->GetClassDesc() : 0, 0x6200004))
        return 1;
    NiPoint3 kStart = m_pOwner->vfunc_18();
    kStart += kDir * 30.0f;
    kStart.z = pPC->vfunc_18().z + 150.0f;
    Unk_RayCastInfo kRay;
    kRay.m_origin = reinterpret_cast<Vector3&>(kStart);
    reinterpret_cast<efd::Point3&>(kRay.m_dir) = -reinterpret_cast<const efd::Point3&>(DAT_143a08cf8);
    kRay.m_maxDist = 0;
    kRay.m_groups = 0x301;
    efd::Point3 kFoot = m_pOwner->vfunc_18() + efd::Point3(0.0f, 0.0f, 5.0f);
    Unk_FsCell kCellA = GetGridCell(kFoot);
    if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kRay, 0))
    {
        if (kRay.m_hitEntity != 0)
        {
            unsigned short nType = 0;
            static_cast<egf::Entity*>(kRay.m_hitEntity)->GetPropertyValue<unsigned short>(0xada5c5d2, nType);
            if (nType != 8)
                return 0;
            Unk_FsCell kCellB = GetGridCell(MS2_FS_HIT + efd::Point3(0.0f, 0.0f, 55.0f));
            if (TSingleton<CFishingManager>::GetInstance()->FindCube(FUN_1408a03c0(reinterpret_cast<const Unk_Int3&>(static_cast<const Unk_FsCell&>(GetGridCell(MS2_FS_HIT))))).IsNull())
                return 0;
            if (kCellA.z != kCellB.z)
                m_pOwner->vfunc_19(MS2_FS_HIT + efd::Point3(0.0f, 0.0f, 55.0f));
        }
        return 1;
    }
    return 0;
}

// @0x140ddcc70
int StateFishingFloat::vfunc_1()
{
    return 0x2e;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca5c60-0x142ca5c90 .text$yd
