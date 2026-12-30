// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). TCreateCharInfo: the character-create / lobby preview
// record (type, ids, name, job, two equip colours) and the functions that dress a PC from it (or from a user proxy),
// plus the neighbouring rim light / sun direction shader constants. The .text$di part is the animation key strings,
// the rim light colour, the sort names and two markers.
// MS2-UNIT: unit_14107ac30
// MS2-RANGE: 0x1400e4e20-0x1400e50a0 .text$di
// MS2-RANGE: 0x14107ac30-0x14107ce50 .text$mn
#define NOMINMAX                        // NxPhysics
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include <NiColor.h>
#include <NiFixedString.h>
#include <NiShaderFactory.h>
#include "ms2/placeholder/tcreatecharinfo.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/client/ms2/avatarpc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/physxhelper.h"
#include "ms2/client/ms2/cameramode.h"
#include "ms2/commonfiles/userproxy.h"
#include "ms2/commonfiles/jobsystem.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/commonfiles/itemdefaultdata.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/equipment.h"
#include <NiNode.h>
#include <NiPSParticleSystem.h>
class CameraMgr;
template <> class TSingleton<CameraMgr> { public: static CameraMgr* GetInstance(); };   // C3: 0x1409478c0, as camera.h declares it

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe objects ----

// The pc record of avatar creation (the MS2Ptr<> argument of FUN_14107c030): the ids and the name of the described pc.
class Unk_PCArg125 : public CPtred
{
public:
    unsigned short m_nLevel;                                // +0x18
    unsigned char m_pad_1a[2];
    int m_nJob;                                             // +0x1c
    int m_nJob2;                                            // +0x20
    unsigned char m_pad_24[0x30 - 0x24];
    unsigned __int64 m_nPcId;                               // +0x30
    unsigned char m_pad_38[0x3c4 /*GMS2 0x9e0*/ - 0x38];
    int m_nGender;                                          // +0x3c4
    unsigned char m_pad_3c8[0x3e8 /*GMS2 0xa08*/ - 0x3c8 /*GMS2 0x9e4*/];
    CStringW m_strName;                                     // +0x3e8
};
MS2_CHECK_OFFSET(Unk_PCArg125, m_nPcId, 0x30);
MS2_CHECK_OFFSET(Unk_PCArg125, m_strName, 0x3e8);

// The equipment of a pc (PC::FUN_14165f460): the gem equipment.
class Unk_MyPCEquip : public PCGemEquip {};
int FUN_14107c2d0(int nId, unsigned nType, unsigned nSex, PC* pPC);

// The rim light settings (declared the same way by uirimlightdialog.cpp; the data is defined here). The SSS colour is
// a NiPoint3 (r, g, b in x, y, z): NiPoint3(float, float, float) 0x14097f250, NiPoint3() 0x1405522f0, and the
// copy assignment 0x14097fad0.
//
//
//
//
class Unk_RimLight
{
public:
    static void FUN_14107b2a0(float fYaw, float fPitch);                 // s_fYaw = fYaw, s_fPitch = fPitch
    static void FUN_14107b320(const NiPoint3& color, float fPower);      // s_sssColor = color, s_fSSSPower = fPower
    static float s_fPitch;              // 0x1439f6fec
    static float s_fYaw;                // 0x143acd4b0
    static NiPoint3 s_sssColor;         // 0x143acd550
    static float s_fSSSPower;           // 0x1439f6ff0
};
float Unk_RimLight::s_fPitch = 30.0f;
float Unk_RimLight::s_fYaw;
NiPoint3 Unk_RimLight::s_sssColor(1.0f, 0.2f, 0.2f);
float Unk_RimLight::s_fSSSPower = 1.0f;

// A shader constant key (a Gamebryo fixed string); the values are set by applyeffect.cpp's helpers.
extern NiFixedString DAT_143ae5388;
extern NiFixedString DAT_143ae5390;
extern NiFixedString DAT_143ae5398;
extern NiFixedString DAT_143ae53a0;

// The world service accessors this unit uses.
typedef ATL::CAtlMap<unsigned int, CStringA> Unk_MarkerMap;
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
class CameraMgr   // C3: member view for the former free stand-ins
{
public:
    int FUN_140a18070();
    NiPoint3 FUN_140af0250();   // camera world direction; C3: the definer's signature (camera.cpp)

#ifdef MS2_GMS2
private:
    char m_pad_000[0x1b0];
    int m_1b0;                  // +0x1b0
#endif  // MS2_GMS2
};
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
bool UpdateGlobalShaderConstantFloats(class NiFixedString&, float const*, int);   // C3: was FUN_1409a5770
class CItemExtraData   // C3: member view for the former free stand-ins
{
public:
    int GetCurrentRgbComponent(unsigned int);
};

// Helpers of the exe used by this unit (declared by the units that recover them).
extern const efd::Color g_143a09660;                        // the default appearance colour
Unk_CharEquip FUN_141b6dea0(unsigned nColor);     // Unk_CharEquip from a colour value
bool FUN_1402226b0(int nJob);
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
// (0x140deec40 is efd::Point3::UnitizeVector(Point3&))
bool Unk_IsFinite(const efd::Point3& kPoint);   // bonerotateinterpolator.cpp
__declspec(noreturn) void FUN_140159b70(long hr);
void SetSunDirection(const Vector3& kDir);
void FUN_14107b2d0();
//
void SetGlobalShaderConstant(NiFixedString* pName, void* pData, int n);

#ifdef MS2_GMS2
// The release client passes the vector on without the check of its numbers.
inline void SetGlobalShaderConstant(NiFixedString* pName, void* pData, int n)
{
    NiShaderFactory::UpdateGlobalShaderConstant(*pName, (unsigned int)((__int64)n * 0xc), pData);
}
#endif  // MS2_GMS2
bool FUN_14107cb00(NiFixedString* pName, void* pData, int n);

// scene graph walker (0x30 bytes, unrecovered class; softparticlesmanager.cpp and ms2outlinepreprocessor.cpp declare
// the same view): the CAtlList of nodes still to visit, whose head (m_p0) sits at +0
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);              // 0x14098cb80
    ~Unk_NodeQueue();                               // 0x14098cf00
    void AddChildren(NiNode* pkNode);               // queue the children of a node
    void* m_p0;
    void* m_pad[5];
};
MS2_CHECK_SIZE(Unk_NodeQueue, 0x30);
#else   // MS2_GMS2
// The image calls it in this unit.
// MS2_GMS2_LIB noinline ATL::CAtlList<NiAVObject*>::RemoveTail
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
NiObject** GetCurrentNode(Unk_NodeQueue& rWalker);
NiObject* GetNextNode(Unk_NodeQueue& rWalker, bool bDescend);


// ---- dynamic initializers (.text$di) ----

// @0x1400e4e20
static CString s_strAnimMale("urn:gamebryo-animation:Male");

// @0x1400e4e50
static CString s_strDollMale("urn:gamebryo-animation:FittingDoll_M_Default03");

// @0x1400e4e80
static CString s_strAnimFemale("urn:gamebryo-animation:Female");

// @0x1400e4eb0
static CString s_strDollFemale("urn:gamebryo-animation:FittingDoll_F_Default03");

// @0x1400e4f10
static CString s_sort7[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400e4fd0
static CString s_skill("skill");

// @0x1400e5000
static CString s_stun("stun");

#ifndef MS2_HOOK_DLL
void DestroyMarkerMap();
struct Unk_RegMarker {};
static char s_id[8];
// @0x1400e5030
static Unk_RegMarker s_initId = (reinterpret_cast<egf::EntityID*>(&s_id)->egf::EntityID::EntityID(0), Unk_RegMarker());
static char s_marker[0x48];
// @0x1400e5050
static Unk_RegMarker s_initMarker = (reinterpret_cast<Unk_MarkerMap*>(&s_marker)->Unk_MarkerMap::CAtlMap(0x11, 0.75f, 0.25f, 2.25f, 10), atexit(DestroyMarkerMap), Unk_RegMarker());

// The exe's atexit destructor of s_marker.
// MS2-FUNCTIONAL: our build tail-calls the destructor; the exe's compiler-made atexit thunk keeps a frame.
// @0x142cabb00
void DestroyMarkerMap() { reinterpret_cast<Unk_MarkerMap*>(s_marker)->Unk_MarkerMap::~Unk_MarkerMap(); }
#endif

// ---- the functions ----

// @0x14107ac30
TCreateCharInfo::TCreateCharInfo()
{
    Reset();
}

// @0x14107acb0
TCreateCharInfo::TCreateCharInfo(int nType, int nGender)
{
    Reset();
    m_nType = nType;
    m_nGender = nGender;
}

// @0x14107ad50
TCreateCharInfo::~TCreateCharInfo()
{
}

// @0x14107ad90
void TCreateCharInfo::Reset()
{
    m_nType = 0;
    m_nGender = 0;
    m_nJobCode = 1;
    m_n30 = 10;
    m_n20 = 0;
    m_n34 = 1;
    m_b58 = false;
    SetDefaultEquip();
}

// @0x14107afa0
// MS2-FUNCTIONAL: the frame is 16 bytes larger than the exe's (copy temporary layout)
void TCreateCharInfo::SetDefaultEquip()
{
    for (int i = 0; i < 2; i++)
    {
        m_equip[i] = g_143a09660;
    }
}


// @0x14107ae00
void TCreateCharInfo::FUN_14107ae00()
{
    m_n20 = GetTickCountMs2();
    m_n34 = 1;
    m_nGender = (rand() % 2) != 0;
    m_nJobCode = 1;
    m_n30 = 10;
    MS2Ptr<CItem> spItem(new CItem);
    if (spItem.get() != 0)
    {
#ifndef MS2_GMS2
        if (spItem->FUN_140523c40(0x9a1d21, 1, 0))
#else   // MS2_GMS2
        int nItemId = CItemDefaultData::FUN_140583f00(m_nGender);
        if (spItem->FUN_140523c40(nItemId, 1, 0))
#endif  // !MS2_GMS2
        {
            Unk_UserProxyItemData* pData = spItem->GetProxy();
            if (pData != 0)
            {
                for (int i = 0; i < 2; i++)
                {
                    m_equip[i] = FUN_141b6dea0(((class CItemExtraData*)(void*)(pData))->GetCurrentRgbComponent(i));
                }
            }
        }
    }
}

// @0x14107b010
void RefreshSunDirection()
{
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070() != 0)
        SetSunDirection(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(TSingleton<CameraMgr>::GetInstance()->FUN_140af0250())));
    FUN_14107b2d0();
}
MS2_REPLACE(0x14107b010, RefreshSunDirection, 57, 0x7150A5CF);

// @0x14107b050
// The rotated points reach NiPoint3's move assignment (0x14097faa0) through an implicit NiPoint3(const efd::Point3&) conversion (0x14027dcf0).
void SetSunDirection(const Vector3& kDir)
{
    Vector3 kRight = kDir;
    Vector3 kFlat = kDir;
    kFlat.z = 0;
    efd::Point3::UnitizeVector(reinterpret_cast<efd::Point3&>(kFlat));
    Unk_NiMatrix3 matRot;
    NiPoint3 kAxis(0, 0, 1.0f);
    kAxis = static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kAxis).Cross(reinterpret_cast<const efd::Point3&>(kRight)));
    matRot.MakeRotation(-((Unk_RimLight::s_fPitch * 3.1415927f) / 180.0f), reinterpret_cast<Vector3&>(kAxis));
    *reinterpret_cast<NiPoint3*>(&kRight) = *reinterpret_cast<efd::Matrix3*>(&matRot) * reinterpret_cast<const efd::Point3&>(kRight);
    *reinterpret_cast<NiPoint3*>(&kFlat) = *reinterpret_cast<efd::Matrix3*>(&matRot) * reinterpret_cast<const efd::Point3&>(kFlat);
    reinterpret_cast<efd::Matrix3*>(&matRot)->MakeZRotation((Unk_RimLight::s_fYaw * 3.1415927f) / 180.0f);
    *reinterpret_cast<NiPoint3*>(&kRight) = *reinterpret_cast<efd::Matrix3*>(&matRot) * reinterpret_cast<const efd::Point3&>(kRight);
    *reinterpret_cast<NiPoint3*>(&kFlat) = *reinterpret_cast<efd::Matrix3*>(&matRot) * reinterpret_cast<const efd::Point3&>(kFlat);
    SetGlobalShaderConstant(&DAT_143ae5388, &kRight, 1);
    SetGlobalShaderConstant(&DAT_143ae5390, &kFlat, 1);
}

// @0x14107b2a0
void Unk_RimLight::FUN_14107b2a0(float fYaw, float fPitch)
{
    s_fPitch = fPitch;
    s_fYaw = fYaw;
}

// @0x14107b2d0
void FUN_14107b2d0()
{
    SetGlobalShaderConstant(&DAT_143ae5398, &Unk_RimLight::s_sssColor, 1);
    UpdateGlobalShaderConstantFloats(*(class NiFixedString*)&(DAT_143ae53a0), &Unk_RimLight::s_fSSSPower, 1);
}
MS2_REPLACE(0x14107b2d0, FUN_14107b2d0, 59, 0x1F4B3C77);

// @0x14107b320
void Unk_RimLight::FUN_14107b320(const NiPoint3& color, float fPower)
{
    s_sssColor = color;
    s_fSSSPower = fPower;
}

// @0x14107b360
CString FUN_14107b360(int nGender)
{
    if (nGender == 0)
        return s_strAnimMale;
    return s_strAnimFemale;
}
MS2_REPLACE(0x14107b360, FUN_14107b360, 103, 0x396FAFB6);

// @0x14107b3d0
CString FUN_14107b3d0(int nGender)
{
    if (nGender == 0)
        return s_strDollMale;
    return s_strDollFemale;
}
MS2_REPLACE(0x14107b3d0, FUN_14107b3d0, 103, 0xAA813896);

// @0x14107b440
int TCreateCharInfo::ApplyToPC(PC* pPC)
{
    WorldService* pWorld = WorldService::GetInstance();
    Vector3 kDir;
    Vector3 kPos;
    if (pWorld->FUN_141bd0dd0(&kPos, &kDir) == 0)
        return 0;
    pPC->SetObjectId(m_nType);
    pPC->FUN_141656a50(m_n20);
    int nGender = m_nGender;
    pPC->SetModelPath(FUN_14107b360(nGender));
    pPC->vfunc_19(reinterpret_cast<efd::Point3&>(kPos));
    pPC->vfunc_21(reinterpret_cast<efd::Point3&>(kDir));
    pPC->vfunc_131((short)m_n34);
    pPC->vfunc_76(m_str38);
    pPC->SetGender(m_nGender);
    int nJob = 1;
    int nJob2 = 10;
    if (FUN_1402226b0(m_nJobCode))
    {
        nJob = m_nJobCode;
        nJob2 = m_n30;
    }
    reinterpret_cast<JobSystem*>(pPC->GetJobSystem())->SetJob(nJob, nJob2, (unsigned short)m_n34);
    pPC->AddStateFlags(4);
    pPC->vfunc_59(1, 0, 0, 0);
    for (int i = 0; i < 2; i++)
        pPC->FUN_1416591e0(i, reinterpret_cast<const NiColor&>(m_equip[i]));
    Vector3 kHit;
    if (((class CPhysXHelper*)GetPhysXHelper())->RayCastFixedDirection(kPos, kHit, 0, 0.0f, 0, 0) != 0)
    {
        kHit.z += 1.0f;
        pPC->vfunc_19(reinterpret_cast<efd::Point3&>(kHit));
    }
    if (pWorld->OnObjectCreated(pPC, 0, 1) != 0)
        return 1;
    return 0;
}

// @0x14107b7e0
int FUN_14107b7e0(unsigned nSlot, const Unk_UserProxy* pState, PC* pPC)
{
    WorldService* pWorld = WorldService::GetInstance();
    Vector3 kDir;
    Vector3 kPos;
    if (pWorld->FUN_141bd0dd0(&kPos, &kDir) == 0)
        return 0;
    pPC->SetObjectId(nSlot);
    pPC->FUN_141656a50(pState->m_8);
    int nGender = pState->m_14;
    pPC->SetModelPath(FUN_14107b360(nGender));
    pPC->vfunc_19(reinterpret_cast<efd::Point3&>(kPos));
    pPC->vfunc_21(reinterpret_cast<efd::Point3&>(kDir));
    pPC->vfunc_131(pState->m_34);
    pPC->vfunc_76(const_cast<Unk_UserProxy*>(pState)->GetName());
    pPC->SetGender(pState->m_14);
    reinterpret_cast<JobSystem*>(pPC->GetJobSystem())->SetJob(pState->m_3c, pState->m_40, pState->m_34);
    pPC->AddStateFlags(4);
    pPC->vfunc_59(1, 0, 0, 0);
    Unk_CharEquip aEquip[2];
    aEquip[0] = FUN_141b6dea0(pState->m_58[0]);
    aEquip[1] = FUN_141b6dea0(pState->m_58[1]);
    pPC->FUN_1416591e0(0, reinterpret_cast<const NiColor&>(aEquip[0]));
    pPC->FUN_1416591e0(1, reinterpret_cast<const NiColor&>(aEquip[1]));
    Vector3 kHit;
    if (((class CPhysXHelper*)GetPhysXHelper())->RayCastFixedDirection(kPos, kHit, 0, 0.0f, 0, 0) != 0)
    {
        kHit.z += 1.0f;
        pPC->vfunc_19(reinterpret_cast<efd::Point3&>(kHit));
    }
    if (pWorld->OnObjectCreated(pPC, 0, 1) != 0)
    {
        pPC->vfunc_139();
        if (!pState->m_240.IsEmpty())
        {
            int nObjId = ((class GameObject*)(class PCBase*)(pPC))->GetObjectId();
            pPC->GetGemEquip()->FUN_141270f10(const_cast<ATL::CAtlArray<MS2Ptr<CItem> >&>(pState->m_240), nObjId);
            MS2Ptr<CGemBase> spGem = pPC->GetGemEquip()->FUN_141270740(1);
            if (spGem.get() != 0)
                spGem->vfunc_6(pPC, pPC->GetGemEquip()->GetItemByGemType(1));
        }
        CMsTime kEnd(pState->m_288);
        CMsTime kStart(pState->m_280);
        reinterpret_cast<CEquipment*>(pPC->GetEquipment())->SetLayerPeriod(kStart, kEnd);
        if (!pState->m_260.IsEmpty())
        {
            size_t nCount = pState->m_260.GetCount();
            for (size_t i = 0; i < nCount; i++)
            {
                MS2Ptr<CItem> spItem = pState->m_260[i];
                if (spItem.get() != 0)
                {
                    spItem->SetObjectId(((class GameObject*)(class PCBase*)(pPC))->GetObjectId());
                    pPC->AddItemAndPreloadModels(spItem);
                }
            }
        }
        if (!pState->m_220.IsEmpty())
        {
                    ATL::CAtlArray<MS2Ptr<CItem> > kA;
        ATL::CAtlArray<MS2Ptr<CItem> > kB;
        size_t nCount = pState->m_220.GetCount();
            for (size_t i = 0; i < nCount; i++)
            {
                MS2Ptr<CItem> spItem = pState->m_220[i];
                if (spItem == 0)
                    continue;
                spItem->SetObjectId(((class GameObject*)(class PCBase*)(pPC))->GetObjectId());
                pPC->AddItemAndPreloadModels(spItem);
            }
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE(0x14107b7e0, FUN_14107b7e0, 2116, 0xC603A912);

// @0x14107c030
bool FUN_14107c030(int nId, MS2Ptr<Unk_PCArg125> spSrc, PC* pPC)
{
    TCreateCharInfo kInfo;
    kInfo.m_nType = nId;
    kInfo.m_n20 = spSrc->m_nPcId;
    kInfo.m_nGender = spSrc->m_nGender;
    kInfo.m_nJobCode = spSrc->m_nJob;
    kInfo.m_n30 = spSrc->m_nJob2;
    kInfo.m_n34 = spSrc->m_nLevel;
    kInfo.m_str38 = spSrc->m_strName;
    {
        MS2Ptr<CItem> spItem(new CItem);
        if (spItem.get() != 0)
        {
#ifndef MS2_GMS2
            if (spItem->FUN_140523c40(0x9a1d21, 1, 0))
#else   // MS2_GMS2
            int nItemId = CItemDefaultData::FUN_140583f00(spSrc->m_nGender);
            if (spItem->FUN_140523c40(nItemId, 1, 0))
#endif  // !MS2_GMS2
            {
                Unk_UserProxyItemData* pData = spItem->GetProxy();
                if (pData != 0)
                {
                    for (int i = 0; i < 2; i++)
                        kInfo.m_equip[i] = FUN_141b6dea0(((class CItemExtraData*)(void*)(pData))->GetCurrentRgbComponent(i));
                }
            }
        }
    }
    return kInfo.ApplyToPC(pPC) == 1;
}
MS2_REPLACE(0x14107c030, FUN_14107c030, 602, 0x422EFE59);

// @0x14107c290
int FUN_14107c290(int nId, PC* pPC)
{
    return FUN_14107c2d0(nId, rand() % 2, 1, pPC);
}
MS2_REPLACE(0x14107c290, FUN_14107c290, 54, 0x683AD42B);

// @0x14107c2d0
int FUN_14107c2d0(int nId, unsigned nType, unsigned nSex, PC* pPC)
{
    TCreateCharInfo kInfo;
    kInfo.FUN_14107ae00();
    kInfo.m_nType = nId;
    kInfo.m_nGender = nType;
    kInfo.m_nJobCode = nSex;
    kInfo.m_n30 = TSingleton<JobTable>::GetInstance()->GetSubJob1(nSex);
    return kInfo.FUN_14107c3a0(pPC);
}
MS2_REPLACE(0x14107c2d0, FUN_14107c2d0, 190, 0xB277E6A4);

// @0x14107c3a0
int TCreateCharInfo::FUN_14107c3a0(PC* pPC)
{
    if (ApplyToPC(pPC) != 0)
    {
        ATL::CAtlArray<int> aItems;
        CItemDefaultData::GetCreateItems(this, reinterpret_cast<ATL::CAtlArray<unsigned>&>(aItems));
        size_t nCount = aItems.GetCount();
        for (size_t i = 0; i < nCount; i++)
        {
            int nItemId = aItems[i];
            if (nItemId == 0)
                continue;
#ifndef MS2_GMS2
            int nSlot;
#else   // MS2_GMS2
            const char* nSlot;
#endif  // !MS2_GMS2
            MS2Ptr<CItem> spItem(new CItem);
            if (spItem->FUN_140523c40(nItemId, 1, 0))
            {
                if (reinterpret_cast<CItemData*>(spItem->GetData())->FUN_14053d2f0())
#ifndef MS2_GMS2
                    nSlot = 5;
#else   // MS2_GMS2
                    nSlot = "RH";
#endif  // !MS2_GMS2
                else
#ifndef MS2_GMS2
                    nSlot = reinterpret_cast<CItemData*>(spItem->GetData())->GetModelOrEmpty()->GetFirstGroupType();
#else   // MS2_GMS2
                    nSlot = reinterpret_cast<CItemData*>(spItem->GetData())->GetModelOrEmpty()->GetFirstGroupName();
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
                spItem->FUN_140526c10(nSlot);
#else   // MS2_GMS2
                spItem->SetEquipSlotName(nSlot);
#endif  // !MS2_GMS2
                spItem->SetItemUid(pPC->GenerateSerialId());
                spItem->SetObjectId(m_nType);
                pPC->AddItemAndPreloadModels(spItem);
            }
        }
        return 1;
    }
    return 0;
}

// @0x14107c5f0
int CopyPCAppearance(int nSlot, PC* pSrc, PC* pDst)
{
    int nId = nSlot;
    if (nId != 0)
    {
        pDst->SetObjectId(nId);
        pDst->FUN_141656a50(pSrc->FUN_141656a80());
        pDst->SetModelPath(pSrc->GetModelPath());
        pDst->vfunc_19(*(const efd::Point3*)&static_cast<const NiPoint3&>(pSrc->vfunc_18()));
        efd::Point3 kRot = *(const efd::Point3*)&static_cast<const NiPoint3&>(NiPoint3(0.0f, 0.0f, 90.0f));
        pDst->vfunc_21(kRot);
        pDst->vfunc_131((short)pSrc->vfunc_78());
        pDst->vfunc_76(CStringW(L""));
        pDst->SetGender(((class PC*)(class PC*)(pSrc))->GetGender());
        pDst->vfunc_59(1, 0, 0, 0);
        pDst->AddStateFlags(4);
        pDst->FUN_1416591e0(0, *((class NiColor const*)&((class PC*)(class PC*)(pSrc))->FUN_141659220(0)));
        pDst->FUN_1416591e0(1, *((class NiColor const*)&((class PC*)(class PC*)(pSrc))->FUN_141659220(1)));
        reinterpret_cast<JobSystem*>(pDst->GetJobSystem())->SetJob(((class PC*)(class PC*)(pSrc))->GetJobGroupId(), ((class PC*)(class PC*)(pSrc))->GetSubJob(), (unsigned short)pSrc->vfunc_78());
        if (WorldService::GetInstance()->OnObjectCreated(pDst, 0, 1) != 0)
        {
            pDst->vfunc_139();
            return 1;
        }
    }
    return 0;
}

// @0x14107c930
NiObject* FindNodeByName(NiObject* pRoot, const CString* pName)
{
    if (pRoot == 0)
        return 0;
    if (_stricmp((const char*)*pName, "Scene Root") == 0)
        return pRoot;
    NiObject* pFound = 0;
    Unk_NodeQueue kWalker((NiAVObject*)pRoot);
    bool bDescend = true;
    NiFixedString kRoot("Scene Root");
    NiFixedString kName((const char*)*pName);
    NiObject* pNode;
#ifndef MS2_GMS2
    while ((pNode = GetNextNode(kWalker, bDescend)) != 0)
#else   // MS2_GMS2
    while ((pNode = kWalker.Next(bDescend)) != 0)
#endif  // !MS2_GMS2
    {
        if (NiObject::DynamicCast(&EffectNode::ms_RTTI, (class NiObject const*)(pNode)) != 0 || NiObject::DynamicCast(&NiPSParticleSystem::ms_RTTI, (class NiObject const*)(pNode)) != 0)
        {
            bDescend = false;
            continue;
        }
        if (pNode != pRoot && ((class NiObjectNET*)(class NiObject*)(pNode))->GetName() == kRoot)
        {
            bDescend = false;
            continue;
        }
        if (((class NiObjectNET*)(class NiObject*)(pNode))->GetName() == kName)
        {
            pFound = pNode;
            break;
        }
        bDescend = true;
    }
    return pFound;
}

// @0x14107cad0
#ifndef MS2_GMS2
void SetGlobalShaderConstant(NiFixedString* pName, void* pData, int n)
{
    FUN_14107cb00(pName, pData, n);
}
#endif  // !MS2_GMS2
MS2_REPLACE(0x14107cad0, SetGlobalShaderConstant, 44, 0x6803A96B);

// @0x14107cb00
bool FUN_14107cb00(NiFixedString* pName, void* pData, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (!Unk_IsFinite(*reinterpret_cast<const efd::Point3*>((char*)pData + (__int64)i * 0xc)))
            throw 13;
    }
    if (NiShaderFactory::UpdateGlobalShaderConstant(*pName, (unsigned int)((__int64)n * 0xc), pData))
        return true;
    return false;
}
MS2_REPLACE(0x14107cb00, FUN_14107cb00, 155, 0x76E1782A);

// @0x14107cbe0
NiObject** GetCurrentNode(Unk_NodeQueue& rWalker)
{
    do
    {
        int bOk = !!(*(void**)((char*)&rWalker + 8) != 0);
        do { } while (0);
        if (!bOk)
            ATL::AtlThrowImpl(E_FAIL);
    } while (0);
    return (NiObject**)((char*)*(void**)((char*)&rWalker + 8) + 0x10);
}

// @0x14107cc40
void Unk_EfdMatrix3::MakeRotation(float fAngle, const Vector3& kAxis)
{
    reinterpret_cast<efd::Matrix3*>(this)->MakeRotation(fAngle, kAxis.x, kAxis.y, kAxis.z);
}

// @0x14107cc90 the queue helpers are handed the walker through its +0 list head
NiObject* GetNextNode(Unk_NodeQueue& rWalker, bool bDescend)
{
    if (((ATL::CAtlList<NiAVObject *, ATL::CElementTraits<NiAVObject *>>*)&static_cast<class Unk_NodeQueue&>(*(Unk_NodeQueue*)&rWalker.m_p0 /*GMS2 rWalker.m_list*/))->IsEmpty())
        return 0;
    NiObject* pObj = ((class NiObject*)((ATL::CAtlList<NiAVObject *, ATL::CElementTraits<NiAVObject *>>*)&static_cast<class Unk_NodeQueue&>(*(Unk_NodeQueue*)&rWalker.m_p0 /*GMS2 rWalker.m_list*/))->RemoveTail());
    if (bDescend)
    {
        NiObject* pNode = NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(pObj));
        if (pNode != 0)
            rWalker.AddChildren((NiNode*)pNode);
    }
    if (((ATL::CAtlList<NiAVObject *, ATL::CElementTraits<NiAVObject *>>*)&static_cast<class Unk_NodeQueue&>(*(Unk_NodeQueue*)&rWalker.m_p0 /*GMS2 rWalker.m_list*/))->IsEmpty())
        return 0;
    else
        return *GetCurrentNode(*(Unk_NodeQueue*)&rWalker.m_p0 /*GMS2 rWalker.m_list*/);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caba10-0x142cabb20 .text$yd
