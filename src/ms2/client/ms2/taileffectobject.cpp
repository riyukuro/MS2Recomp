// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\taileffectobject.cpp
// MS2-RANGE: 0x140aced60-0x140ad1860 .text$mn
// MS2-PIN: memmove_s 0x140ad1740
// MS2-PIN: ??0Unk_TeRequest@@QEAA@XZ 0x140a52ef0
// MS2-PIN: ??1Unk_TeRequest@@QEAA@XZ 0x1405a89e0
// MS2-PIN: ?GetScale@NiAVObject@@QEBAMXZ 0x140ad0db0
// MS2-PIN: ??0?$MS2Ptr@UTailEffectInfo@CTailEffectObject@@@@QEAA@XZ 0x140ad06c0
// MS2-PIN: ??0?$MS2SvrPtr@VTailEffectData@@@@QEAA@AEBV0@@Z 0x140ad0640
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??7?$MS2SvrPtr@VTailEffectData@@@@QEBA_NXZ 0x140ad09e0 ; unique
// MS2-PIN: ?IsNull@?$MS2Ptr@UTailEffectInfo@CTailEffectObject@@@@QEBA_NXZ 0x140ad0a10 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\taileffectobject.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "taileffectobject.h"
#include "gameobject.h"
#include "ms2/placeholder/socketptr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/blackmarketitemoption.h"  // Unk_BmNewTag
#include <NiNode.h>
#include <NiAVObject.h>
#include <NiTransform.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/nipoint3.h"   // C3: Vector3, FUN_140a0b080's type

// ---- exe callees (recovered elsewhere / not yet) ----
#define DAT_143a08cf8 (*(char*)&efd::Point3::UNIT_Z)                                  // the up axis handed to FUN_140a0b080

NiAVObject* FUN_141b6ef70(egf::EntityID id);                // entity -> its scene graph root (util.cpp)
NiAVObject* FUN_141b6efc0(egf::Entity* p);                               // entity -> its scene root key
class PCBase   // C3: member view for the former free stand-ins
{
public:
    int IsDead /*GMS2 IsDeadState(); int FUN_140bac4d0(); __forceinline int IsDead() { return IsDeadState() != 0 || FUN_140bac4d0() != 0; } int GmsDead*/();
};
bool IsNearlyEqual(float a, float b);                       // nearly equal
void DetachFromParent(class NiAVObject*);   // C3: was DetachFromParent
void SetNodeAlpha(NiAVObject* pNode, float fAlpha, bool bFlag);  // apply an alpha to the node tree
#ifndef MS2_GMS2
void FUN_140a01250(efd::Point3 kAngles, efd::Point3* pForward, efd::Point3* pRight);   // euler angles -> axes
#else   // MS2_GMS2
// The forward and right axes of a z rotation in degrees (basecollision.cpp).
__forceinline void FUN_140a01250(efd::Point3 kAngles, efd::Point3* pForward, efd::Point3* pRight)
{
    efd::Point3 kForwardAxis = -efd::Point3::UNIT_Y;
    efd::Point3 kRightAxis = -efd::Point3::UNIT_X;
    efd::Matrix3 kMat;
    kMat.MakeZRotation(-kAngles.z * 3.1415927f / 180.0f);
    *pForward = kMat * kForwardAxis;
    *pRight = kMat * kRightAxis;
}
#endif  // !MS2_GMS2
Vector3 FUN_140a0b080(const Vector3& kEnd, const Vector3& kStart, const Vector3& kUp);   // look-at angles; C3: the definer's signature (beameffect)

#ifdef MS2_GMS2
#include "ms2/placeholder/lookatangles_gms2.h"
#endif  // MS2_GMS2

// Spawn request handed to the effect manager (0x70 bytes, the frames of FUN_140acf570 / FUN_140acee90 leave no more).
struct Unk_TeRequest
{
    Unk_TeRequest();                        // 0x140a52ef0
    ~Unk_TeRequest();                       // 0x1405a89e0
    CString m_strName;                      // +0x00 effect path
    int m_nOwnerId;                         // +0x08
    int m_nPad_0c;
    void* m_spNode;                         // +0x10 node smart pointer slot
    NiTransform* m_pTransform;              // +0x18 placement for fire-and-forget effects
    char m_pad_20[0x70 - 0x20];
};
MS2_CHECK_SIZE(Unk_TeRequest, 0x70);
#ifndef MS2_GMS2
class NoticeMessage   // C3: member view for the former free stand-ins
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int);
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2

// The effect manager singleton (0x1403ed280).


// The tail table singleton accessor (0x140ad0da0).
// @0x140ad0da0
CTailEffectDataTable* GetTailEffectDataTable()
{
    return static_cast<CTailEffectDataTable*>(TSingleton<CTailEffectDataTable>::s_instance);
}


// in-unit helpers
// @0x140ad02c0
int Max(int a, int b)
{
    return a > b ? a : b;
}

// @0x140ad02f0
int FUN_140ad02f0(int a, int b)
{
    return a < b ? a : b;
}

// @0x140ad0d60
int Clamp(int n, int nMin, int nMax)
{
    n = Max(n, nMin);
    n = FUN_140ad02f0(n, nMax);
    return n;
}

// @0x140ad0c10
static efd::Point3& FUN_140ad0c10(efd::Point3& v, float f)
{
    v.x = v.x * f;
    v.y = v.y * f;
    v.z = v.z * f;
    return v;
}

typedef CTailEffectObject::TailEffectInfo Unk_TeInfo;

// @0x140ad0320
Unk_TeInfo* FUN_140ad0320(void*)
{
    return new Unk_TeInfo();
}

// @0x140ad0e80
static Unk_TeInfo* FUN_140ad0e80(void*)
{
    return static_cast<Unk_TeInfo*>(InitRefCount(FUN_140ad0320(0)));
}

struct Unk_TePtrAccess
{
    // @0x140ad0e50
    static void ResetNew(MS2Ptr<Unk_TeInfo>& sp)
    {
        sp.Release();
        sp.m_p = FUN_140ad0e80(0);
    }
};

// @0x140ad0d30
static MS2Ptr<Unk_TeInfo>& FUN_140ad0d30(MS2Ptr<Unk_TeInfo>& sp, const Unk_BmNewTag&)
{
    Unk_TePtrAccess::ResetNew(sp);
    return sp;
}

// @0x140aced60
CTailEffectObject::CTailEffectObject(GameObject* pOwner, MS2SvrPtr<TailEffectData> spData)
    : m_pOwner(pOwner), m_spData(static_cast<const MS2SvrPtr<TailEffectData>&>(spData)), m_fAlpha(1.0f), m_bVisible(true), m_bDestroyed(false), m_nCount(0)
{
}

// @0x140acee20
CTailEffectObject::~CTailEffectObject()
{
    m_bDestroyed = true;
    FUN_140ad01d0();
}

// @0x140acee90
// MS2-FUNCTIONAL: code identical; the exe places kBase above kRequest in the frame (frame 8 bytes larger)
void CTailEffectObject::FUN_140acee90()
{
    if (!m_spData)
        return;
    if (m_pOwner == 0)
        return;

    const CString& strPath = m_spData->m_strEffectPath;
    float fScale = ((class GameObject*)(class GameObject*)(m_pOwner))->GetScale();
    float fSpacing = m_spData->m_fDistance * fScale;

    NiNodePtr spNode(NiNew NiNode(0));
    if (m_pOwner->GetClassID() == 0x6200044)
    {
        NiNode* pRoot = static_cast<NiNode*>(((void*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6efc0(reinterpret_cast<egf::Entity*>(((void*)((class GameObject*)(class GameObject*)(m_pOwner))->GetEntity())))))));
        pRoot->AttachChild(static_cast<NiAVObject*>(spNode), false);
    }
    else
    {
        NiNode* pRoot = static_cast<NiNode*>(reinterpret_cast<CEffectService*>(TSingleton<CEffectService>::GetInstance())->GetLeastLoadedRoot());
        pRoot->AttachChild(static_cast<NiAVObject*>(spNode), false);
    }

    NoticeMessage kRequest;   // C3: was Unk_TeRequest
    ((Unk_TeRequest&)(kRequest)).m_strName = strPath;
    ((Unk_TeRequest&)(kRequest)).m_nOwnerId = 0;
    ((class NoticeMessage*)(struct Unk_TeRequest*)(&((Unk_TeRequest&)(kRequest))))->SetActor(m_pOwner->GetObjectId());
    reinterpret_cast<NiAVObjectPtr&>(((Unk_TeRequest&)(kRequest)).m_spNode) = (NiNode*)spNode;
    int nHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&((Unk_TeRequest&)(kRequest))));
    reinterpret_cast<CEffectService*>(TSingleton<CEffectService>::GetInstance())->FUN_1411a68f0((unsigned int)(nHandle), m_bVisible);

    MS2Ptr<TailEffectInfo> spInfo;
    FUN_140ad0d30(spInfo, Unk_BmNewTag(0));
    spInfo->m_spNode = spNode;
    spInfo->m_nEffectId = nHandle;

    NiNodePtr spBase(((NiNode*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6ef70(m_pOwner->GetEntityID())))));
#ifndef MS2_GMS2
    if (!spBase)
#else   // MS2_GMS2
    if (spBase == 0)
#endif  // !MS2_GMS2
        return;

    efd::Point3 ptBase = spBase->GetWorldTranslate();
    do
    {
        if (m_listInfo.empty())
            break;
        MS2Ptr<TailEffectInfo> spLast(m_listInfo.back());
        if (spLast.IsNull())
        {
            (void)((!!(0)) || (_wassert(L"0", _CRT_WIDE(MS2_THIS_FILE), 0x5b), 0));
            break;
        }
        spBase = spLast->m_spNode;
        ptBase = spLast->m_spNode->GetWorldTranslate();
    } while (0);
#ifndef MS2_GMS2
    if (!spBase)
#else   // MS2_GMS2
    if (spBase == 0)
#endif  // !MS2_GMS2
        return;

    NiTransform kBase = spBase->GetWorldTransform();
    efd::Point3 kEuler;
    kBase.m_Rotate.ToEulerAnglesXYZ(kEuler.x, kEuler.y, kEuler.z);
    FUN_140ad0c10(kEuler, -57.2957764f);
    efd::Point3 kForward;
    efd::Point3 kRight;
    FUN_140a01250(kEuler, &kForward, &kRight);
    kBase.m_Translate = ptBase + kForward * fSpacing * -1.0f;
    kBase.m_fScale = fScale;

    spNode->SetWorldTranslate(kBase.m_Translate);
    spNode->SetWorldRotate(kBase.m_Rotate);
    spNode->SetLocalFromWorldTransform(kBase);
    SetNodeAlpha(static_cast<NiAVObject*>(spNode), m_fAlpha, (bool)0);
    m_listInfo.push_back(spInfo);
}

// @0x140acf570
void CTailEffectObject::FUN_140acf570()
{
    if (m_listInfo.empty())
        return;

    MS2Ptr<TailEffectInfo> spInfo(m_listInfo.back());
    if (spInfo.IsNull())
        return;

    TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(spInfo->m_nEffectId);
    do
    {
        if (m_bDestroyed)
            break;
        if (!m_spData)
            break;
        if (!spInfo->m_spNode)
            break;
        NiTransform kXform;
        kXform.m_Rotate.MakeIdentity();
        kXform.m_Translate = spInfo->m_spNode->GetWorldTranslate();
        kXform.m_fScale = spInfo->m_spNode->GetScale();
        NoticeMessage kRequest;   // C3: was Unk_TeRequest
        ((Unk_TeRequest&)(kRequest)).m_strName = m_spData->m_strEndEffectPath;
        ((Unk_TeRequest&)(kRequest)).m_pTransform = &kXform;
        ((Unk_TeRequest&)(kRequest)).m_nOwnerId = 0;
        TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&((Unk_TeRequest&)(kRequest))));
    } while (0);
    DetachFromParent((class NiAVObject*)((NiNode*)spInfo->m_spNode));
    m_listInfo.pop_back();
}

// @0x140acf7b0
void CTailEffectObject::FUN_140acf7b0()
{
    if (m_listInfo.empty())
        return;
    int nCount = (int)m_listInfo.size();
    for (int i = 0; i < nCount; ++i)
        FUN_140acf570();
}

// @0x140acf820
void CTailEffectObject::FUN_140acf820()
{
    if (!m_spData)
        return;
    int nWanted = m_nCount;
    int bGrow = nWanted > (int)m_listInfo.size() ? 1 : 0;
    int nSteps = abs(nWanted - (int)m_listInfo.size());
    for (int i = 0; i < nSteps; ++i)
    {
        if (bGrow)
            FUN_140acee90();
        else
            FUN_140acf570();
    }
}

// @0x140acf8f0
void CTailEffectObject::FUN_140acf8f0()
{
    if (!m_spData)
        return;
    if (m_pOwner == 0)
        return;
    if (m_pOwner->GetClassID() == 0x6200044)
        return;

    float fSpeed = m_spData->m_fSpeed;
    float fScale = ((class GameObject*)(class GameObject*)(m_pOwner))->GetScale();
    float fDist = m_spData->m_fDistance * fScale;

    NiNodePtr spPrev(((NiNode*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6ef70(m_pOwner->GetEntityID())))));
    std::list<MS2Ptr<TailEffectInfo> >& rList = m_listInfo;
    for (std::list<MS2Ptr<TailEffectInfo> >::const_iterator itEnd = rList.end(), it = rList.begin(); it != itEnd; ++it)
    {
        MS2Ptr<TailEffectInfo> spInfo(*it);
        if (!spPrev)
            continue;
        if (spInfo.IsNull())
            continue;

        NiNodePtr spCur(spInfo->m_spNode);
        if (!spCur)
            continue;

        NiTransform kPrev = spPrev->GetWorldTransform();
        NiTransform kCur = spCur->GetWorldTransform();
        spPrev = spCur;

        float fLength = (kPrev.m_Translate - kCur.m_Translate).Length();
        if (fDist - fLength >= -1.0f)
            continue;

        Vector3 kLook = FUN_140a0b080(reinterpret_cast<const Vector3&>(kPrev.m_Translate), reinterpret_cast<const Vector3&>(kCur.m_Translate), reinterpret_cast<const Vector3&>(DAT_143a08cf8));
        efd::Point3 kDir = kPrev.m_Translate - kCur.m_Translate;
        kDir.Unitize();
        float fOver = fLength - fDist;
        float fStep = fOver / fDist * fSpeed;
        kCur.m_Rotate.FromEulerAnglesXYZ(0.0f, 0.0f, -kLook.z * 3.1415927f / 180.0f);
        kCur.m_Translate = kCur.m_Translate + kDir * fStep;
        kCur.m_fScale = fScale;
        spCur->SetWorldTranslate(kCur.m_Translate);
        spCur->SetWorldRotate(kCur.m_Rotate);
        spCur->SetWorldScale(kCur.m_fScale);
        spCur->SetLocalFromWorldTransform(kCur);
    }
}

// @0x140acfda0
void CTailEffectObject::FUN_140acfda0()
{
    if (m_bVisible)
        return;
    m_bVisible = true;
    std::list<MS2Ptr<TailEffectInfo> >& rList = m_listInfo;
    for (std::list<MS2Ptr<TailEffectInfo> >::const_iterator itEnd = rList.end(), it = rList.begin(); it != itEnd; ++it)
    {
        MS2Ptr<TailEffectInfo> spInfo(*it);
        if (spInfo.IsNull())
            continue;
        reinterpret_cast<CEffectService*>(TSingleton<CEffectService>::GetInstance())->FUN_1411a68f0((unsigned int)(spInfo->m_nEffectId), true);
    }
}

// @0x140acfeb0
void CTailEffectObject::FUN_140acfeb0()
{
    if (!m_bVisible)
        return;
    m_bVisible = false;
    std::list<MS2Ptr<TailEffectInfo> >& rList = m_listInfo;
    for (std::list<MS2Ptr<TailEffectInfo> >::const_iterator itEnd = rList.end(), it = rList.begin(); it != itEnd; ++it)
    {
        MS2Ptr<TailEffectInfo> spInfo(*it);
        if (spInfo.IsNull())
            continue;
        reinterpret_cast<CEffectService*>(TSingleton<CEffectService>::GetInstance())->FUN_1411a68f0((unsigned int)(spInfo->m_nEffectId), false);
    }
}

// @0x140acffc0
void CTailEffectObject::SetAlpha(float fAlpha)
{
    if (IsNearlyEqual(m_fAlpha, fAlpha))
        return;
    m_fAlpha = fAlpha;
    std::list<MS2Ptr<TailEffectInfo> >& rList = m_listInfo;
    for (std::list<MS2Ptr<TailEffectInfo> >::const_iterator itEnd = rList.end(), it = rList.begin(); it != itEnd; ++it)
    {
        MS2Ptr<TailEffectInfo> spInfo(*it);
        if (spInfo.IsNull())
            continue;
        SetNodeAlpha(static_cast<NiAVObject*>(spInfo->m_spNode), fAlpha, (bool)0);
    }
}

// @0x140ad00e0
void CTailEffectObject::SetCount(int nCount)
{
    m_nCount = Clamp(nCount, 0, 30);
}

// @0x140ad0120
void CTailEffectObject::FUN_140ad0120(int nTailId)
{
    MS2SvrPtr<TailEffectData> spNew = GetTailEffectDataTable()->GetData(nTailId);
    if (spNew == 0)
        return;
    FUN_140acf7b0();
    m_spData = spNew;
    for (int i = 0; i < m_nCount; ++i)
        FUN_140acee90();
}

// @0x140ad01d0
void CTailEffectObject::FUN_140ad01d0()
{
    m_nCount = 0;
    FUN_140acf7b0();
}

// @0x140ad0200
void CTailEffectObject::Update()
{
    if (vfunc_1())
        FUN_140acf7b0();
    else
    {
        FUN_140acf820();
        FUN_140acf8f0();
    }
}

// @0x140ad0250
bool CTailEffectObject::vfunc_1()
{
    if (m_pOwner == 0)
        return false;
#ifndef MS2_GMS2
    if (((class PCBase*)(class GameObject*)(m_pOwner))->IsDead())
        return true;
#else   // MS2_GMS2
    if (((class PCBase*)(class GameObject*)(m_pOwner))->IsDeadState() || ((class PCBase*)(class GameObject*)(m_pOwner))->FUN_140bac4d0())
        return true;
#endif  // !MS2_GMS2
    return false;
}

// MS2-PIN: ?Max@@YAHHH@Z 0x140ad02c0
// MS2-PIN: ?FUN_140ad02f0@@YAHHH@Z 0x140ad02f0
// MS2-PIN: ?Clamp@@YAHHHH@Z 0x140ad0d60

// The UCRT's `static __inline memmove_s` of this TU (0x140ad1740, no caller left in the exe; kept alive by the pointer below).
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnTailEffectMemmoveS)(void*, size_t, const void*, size_t) = &memmove_s;
