// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See rpgcameramode.h.
// MS2-UNIT: client\ms2\rpgcameramode.cpp
// MS2-RANGE: 0x141709970-0x14170b530 .text$mn
// MS2-RANGE: 0x1400ff6b0-0x1400ff840 .text$di
// MS2-RANGE: 0x142cb5f40-0x142cb5fd0 .text$yd
// MS2-PIN: ??__Es_pointer@@YAXXZ 0x1400ff7d0 ; <ecr/PickService.h> brings the look-alike egf::kENTITY_INVALID/kEVT_INVALID initializers
// One of the six objs inside the units.tsv range of client\ms2\scenestategame.cpp (see scenestatebase.cpp); CU name
// assumed.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\rpgcameramode.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Matrix3.h>   // C3: efd::Matrix3

#include "rpgcameramode.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read
#include <efd/EEMath.h>   // C3: efd::Clamp was FUN_140a17940
#include <NiPoint3.h>
#include <NiPick.h>
#include <ecr/PickService.h>
#include "ms2/client/ms2/pcbase.h"  // C3: PCBase (efd::DynamicCast<PCBase, GameObject>)
template <class T> class TSingleton;
class CameraMgr;
template <> class TSingleton<CameraMgr> { public: static CameraMgr* GetInstance(); };   // C3: 0x1409478c0, as camera.h declares it

// ---- the unit's header statics (header_statics_a.h order plus a pointer holder before the map) ----
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
//{
//public:
//    Unk_BuddyHandle(void*);

//private:
//    void* m_p;
//};
static egf::EntityID s_pointer(0);
#include "ms2/placeholder/unk_1402a9d70.h"   // C3: the real ATL::CAtlMap<UINT, CString>
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local placeholders ----

#ifdef MS2_GMS2
// Keeps a value inside a range; the second test is only made when the first one fails.
static inline const float& KeepInRange(const float& f, const float& fMin, const float& fMax)
{
    if (f <= fMin)
        return fMin;
    if (f >= fMax)
        return fMax;
    return f;
}
#endif  // MS2_GMS2

#define g_143a08cf8 (*(const Vector3*)&efd::Point3::UNIT_Z)   // NiPoint3::UNIT_Z

// Lower bound of the per-frame yaw input (-0.1f): a named constant in the obj's own .rdata (0x142f5c218), bound to the
// exe copy so that the hooked vfunc_8 reads no DLL-local static.
extern const float g_142f5c218;

// The input state (FUN_14025e7c0).
void* FUN_14025e7c0();   // C3: the input key handler (was declared returning CInputKeyHandler*)

class Unk_PCMove   // C3: member view (real class not in this TU)
{
public:
    bool IsActionKeyDown(int);
};
class Unk_BuffContainer
{
public:
};

// A field actor (efd::DynamicCast<PCBase, GameObject> casts an object to it).
class Unk_RpgActor : public Unk_CameraTargetEntity
{
public:
};

// The game context (FUN_1403ed2d0).
class CameraMgr   // C3: member view (real class not in this TU)
{
public:
    Vector3 FUN_140a38d00();   // C3: was Unk_CameraManager
    void FUN_140a38d90(Vector3 pt);   // C3: was Unk_CameraManager
    efd::SmartPointer<ecr::PickService::PickRecord> FUN_140af0850(float fX, float fY, bool bFrontOnly, bool bAppCulled, bool bClosestOnly,
        NiAVObject* pRoot);                                         // pick the scene under a window point
    void SetTarget(Unk_CameraTargetEntity* pTarget, int n);   // set the camera target
    class Unk_CameraTargetEntity* FUN_140a38d60();   // C3: bosstargetcamera.cpp
};
class WorldService   // C3: static member view for the former free stand-ins
{
public:
    static class WorldService* GetInstance();
    class Unk_WsC_GameObj* FindObjectByMesh(void* mesh);   // C3: was Unk_GameContext::FindObjectByMesh
};

// A float table value of the client configuration (FUN_1401d3200).
struct Unk_ConfigFloat
{
    char m_pad[0x58];
};
MS2_CHECK_SIZE(Unk_ConfigFloat, 0x58);
struct Unk_ClientConfig
{
    char m_pad_0000[0x1a80];
    Unk_ConfigFloat m_1a80;
    Unk_ConfigFloat m_1ad8;
    Unk_ConfigFloat m_1b30;
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

class Unk_PickEntry;
// The cursor (FUN_140aadf80).
class CWindowService   // C3: member view (real class not in this TU)
{
public:
    int GetCursorClientPos(float*, float*);
};
class Unk_Cursor
{
public:
};
void* FUN_140aadf80();   // C3: was FUN_140aadf80

float FUN_14029d220(float f);                       // fabs
float FUN_140a38cd0(float f);                       // fabs
float FUN_14059d930(float f);                       // fabs
float FUN_1409f25a0(float f);                       // cos
float FUN_1409f2310(float f);                       // sin

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141709970
CRPGCameraMode::CRPGCameraMode(Unk_CameraOwner* pOwner, MS2Ptr<CCameraMode> pPrev)
    : CTargetCameraMode(pOwner, pPrev)
{
}

// @0x1417099f0
CRPGCameraMode::~CRPGCameraMode()
{
}

// @0x141709a20
void CRPGCameraMode::vfunc_9()
{
    Vector3 ptMove = g_143b01a60;
    Unk_CameraTargetEntity* pTarget = vfunc_25();
    Unk_RpgActor* pActor = reinterpret_cast<Unk_RpgActor*>(efd::DynamicCast<PCBase, GameObject>(reinterpret_cast<GameObject*>(pTarget)));
    if (pActor)
    {
        if (((Unk_PCMove*)(Unk_BuffContainer*)(((Unk_BuffContainer*)((PCBase*)(Unk_RpgActor*)(pActor))->FUN_14166d240())))->IsActionKeyDown(300008))
            ptMove.x = 1.0f;
        else if (((Unk_PCMove*)(Unk_BuffContainer*)(((Unk_BuffContainer*)((PCBase*)(Unk_RpgActor*)(pActor))->FUN_14166d240())))->IsActionKeyDown(300009))
            ptMove.x = -1.0f;
    }
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsMouseButtonDown(1, true, 0))
    {
        int nX, nY, nZ;
        if (((class CInputKeyHandler*)FUN_14025e7c0())->GetMouseDelta(&nX, &nY, &nZ, false, 0))
        {
            if (abs(nY) > abs(nX))
                ptMove.x = (float)nY * -0.05f;
            else
                ptMove.y = (float)nX * 0.1f;
        }
    }
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x33, false, 0))
        ptMove.y = 1.0f;
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x34, false, 0))
        ptMove.y = -1.0f;
    TSingleton<CameraMgr>::GetInstance()->FUN_140a38d90(ptMove);
}
MS2_REPLACE_METHOD(0x141709a20, CRPGCameraMode, vfunc_9, 474, 0xF518D54F);

// @0x141709c00
void CRPGCameraMode::vfunc_8(double fTime)
{
    int nLoop = 100;
    for (int i = 0; i < nLoop; ++i)
    {
        Unk_CameraTargetEntity* pTarget = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60();
        if (!pTarget)
            break;
        m_78 = pTarget->vfunc_17();
        m_78.z += vfunc_27();

        Vector3 ptPos = g_143b01a60;
        Vector3 ptRot = g_143b01a60;
        if (m_88 == 0)
        {
            efd::Point3 ptEye = reinterpret_cast<const efd::Point3&>(m_78) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(FUN_14183c370()));
            m_d8.m_pos = reinterpret_cast<Vector3&>(ptEye);
        }

        if (-1.0f != m_5c && FUN_14029d220(m_98 - m_50) > 5.0f)
        {
            if (m_98 < m_50)
                m_84 = 10.0f;
            else if (m_98 > m_50)
                m_84 = -10.0f;
        }
        if (5.0f <= m_84 || -5.0f >= m_84)
        {
            m_88 = 1;
            if (m_f4 == 0)
                m_84 = m_84 * 0.9f;
            ptPos = m_d8.m_pos;
            Vector3 ptTarget = m_78;
            Vector3 ptDir = (ptTarget - ptPos);
            ptDir.Unitize();
            ptPos = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(ptPos) + reinterpret_cast<const efd::Point3&>(ptDir) * m_84));
            if (m_50 < m_58 || m_50 > m_54)
            {
            }
            else if (m_50 >= m_58 && m_50 <= m_54)
            {
                m_6c = FUN_14183ce10(m_58, m_50, m_54, m_4c * 180.0f / 3.14159265f, 90.0f);
                ptPos.z = ptTarget.z;
                Vector3 ptDist = (ptTarget - ptPos);
                m_50 = ptDist.Length();
                m_50 = efd::Clamp(m_50, m_58, m_54);
                if (-1.0f != m_5c && FUN_14029d220(m_98 - m_50) <= 5.0f)
                {
                    m_50 = m_98;
                    m_5c = -1.0f;
                    m_84 = 0.0f;
                }
                ptPos.x = m_50 * FUN_1409f25a0(m_68) + ptTarget.x;
                ptPos.y = m_50 * FUN_1409f2310(m_68) + ptTarget.y;
                ptPos.z = m_50 * FUN_1409f2310(m_6c) + ptTarget.z;
                m_d8.m_pos = ptPos;
                m_d8.m_rot = FUN_14170b320(m_d8.m_pos);
            }
            else
            {
                m_d8.m_pos = ptPos;
                m_d8.m_rot = FUN_14170b320(m_d8.m_pos);
            }
        }
        else if (m_88)
        {
            m_84 = 0.0f;
            m_88 = 0;
            vfunc_37();
        }

        Vector3 ptMove = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d00();
        if (reinterpret_cast<const efd::Point3&>(ptMove) != reinterpret_cast<const efd::Point3&>(g_143b01a60))
        {
            Vector3 ptInput = ptMove;
            float fRate = 15.0f;
            float fStep = efd::Clamp((float)fTime, 0.0f, 1.0f / fRate);
            float fMax = efd::Max<float>(FUN_140a38cd0(ptInput.x),
                                       efd::Max<float>(FUN_140a38cd0(ptInput.y), FUN_140a38cd0(ptInput.z)));
            float fScale = fStep * fMax;
            float fZoom = ptInput.x * fScale;
            float fYaw = ptInput.y * fScale;
            float fPitch = ptInput.z * fScale;
            if (fZoom != 0.0f)
            {
                m_84 += fZoom * 2000.0f;
#ifndef MS2_GMS2
                m_84 = efd::Clamp(m_84, -50.0f, 50.0f);
#else   // MS2_GMS2
                m_84 = KeepInRange(m_84, -50.0f, 50.0f);
#endif  // !MS2_GMS2
            }
            if (fYaw != 0.0f || fPitch != 0.0f)
            {
#ifndef MS2_GMS2
                m_68 += efd::Clamp(fYaw, g_142f5c218, 0.1f);
#else   // MS2_GMS2
                m_68 += KeepInRange(fYaw, -0.1f, 0.1f);
#endif  // !MS2_GMS2
                m_6c -= fPitch;
                Vector3 ptCenter = m_78;
                ptPos = m_d8.m_pos;
                ptPos.z = ptCenter.z;
                Vector3 ptDist = (ptCenter - ptPos);
                m_50 = ptDist.Length();
                m_50 = efd::Clamp(m_50, m_58, m_54);
                ptPos.x = m_50 * FUN_1409f25a0(m_68) + ptCenter.x;
                ptPos.y = m_50 * FUN_1409f2310(m_68) + ptCenter.y;
                ptPos.z = m_50 * FUN_1409f2310(m_6c) + ptCenter.z;
                m_d8.m_pos = ptPos;
                m_d8.m_rot = FUN_14170b320(ptPos);
                vfunc_37();
            }
            TSingleton<CameraMgr>::GetInstance()->FUN_140a38d90(g_143b01a60);
        }
        vfunc_39(fTime);
        m_setting.m_c = m_d8.m_pos;
        m_setting.m_18 = m_d8.m_rot;
        if (m_f4 == 0)
            break;
    }
}
MS2_REPLACE_METHOD(0x141709c00, CRPGCameraMode, vfunc_8, 2999, 0xD7EC2C8E);

// @0x14170a7c0
void CRPGCameraMode::vfunc_6(int n)
{
    CCameraMode::vfunc_6(n);
    m_68 = m_48;
    m_6c = m_4c;
    Unk_CameraTargetEntity* pTarget = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60();
    if (pTarget)
    {
        m_78 = pTarget->vfunc_17();
        m_78.z += vfunc_27();
        if (n == 0)
            vfunc_3(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(m_78) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(FUN_14183c370())))));
    }
    m_50 = (m_54 - m_58) * 0.5f + m_58;
    m_c0.m_pos = m_setting.m_c;
    m_c0.m_rot = m_setting.m_18;
    m_f0 = 0;
    float fX = m_50 * FUN_1409f25a0(m_68) + m_78.x;
    float fY = m_50 * FUN_1409f2310(m_68) + m_78.y;
    float fZ = m_50 * FUN_1409f2310(m_6c) + m_78.z;
    m_d8.m_pos = Vector3(fX, fY, fZ);
    Vector3 ptRot = CCameraMode::FUN_140afdd40(m_78, m_d8.m_pos, g_143a08cf8);
    m_d8.m_rot = ptRot;
    vfunc_37();
    if (n == 0)
    {
        m_c0 = m_d8;
        vfunc_3(Vector3(fX, fY, fZ));
        vfunc_4(ptRot);
    }
    m_9c = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_1a80)->Read();
    m_a0 = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_1ad8)->Read();
    m_a4 = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_1b30)->Read();
}
MS2_REPLACE_METHOD(0x14170a7c0, CRPGCameraMode, vfunc_6, 1104, 0x2FD1127B);

// @0x14170ac20
void CRPGCameraMode::vfunc_30()
{
    float fX;
    float fY;
    ((CWindowService*)(Unk_Cursor*)(((class Unk_Cursor*)FUN_140aadf80())))->GetCursorClientPos(&fX, &fY);
    efd::SmartPointer<ecr::PickService::PickRecord> pList = TSingleton<CameraMgr>::GetInstance()->FUN_140af0850(fX, fY, true, true, false, NULL);
    if (!(ecr::PickService::PickRecord*)pList)
        return;
    WorldService* pContext = WorldService::GetInstance();
    for (unsigned int i = 0; i < pList->GetPickResult()->GetSize(); ++i)
    {
        Unk_PickEntry* pEntry = reinterpret_cast<Unk_PickEntry*>(pList->GetPickResult()->GetAt(i));
        Unk_CameraTargetEntity* pObject = reinterpret_cast<Unk_CameraTargetEntity*>(pContext->FindObjectByMesh(reinterpret_cast<NiPick::Record*>(pEntry)->GetAVObject()));
        Unk_RpgActor* pActor = reinterpret_cast<Unk_RpgActor*>(efd::DynamicCast<PCBase, GameObject>(reinterpret_cast<GameObject*>(pObject)));
        if (pActor)
        {
            TSingleton<CameraMgr>::GetInstance()->SetTarget(pActor, 1);
            break;
        }
    }
}
MS2_REPLACE_METHOD(0x14170ac20, CRPGCameraMode, vfunc_30, 326, 0x2C2BE559);

// @0x14170ad70
BOOL CRPGCameraMode::vfunc_31()
{
    if (CTargetCameraMode::vfunc_31())
        return TRUE;
    return FALSE;
}
MS2_REPLACE_METHOD(0x14170ad70, CRPGCameraMode, vfunc_31, 37, 0x1A1D828E);

// @0x14170ada0
void CRPGCameraMode::vfunc_39(double fTime)
{
    if (m_f0)
    {
        NiPoint3 ptDelta(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((m_d8.m_pos - m_c0.m_pos))));
        float fDist = ptDelta.Length();
        if (fDist <= 1.0f)
        {
            m_c0.m_pos = m_d8.m_pos;
            m_c0.m_rot = FUN_14170b320(m_c0.m_pos);
        }
        else
        {
            float fSpeed = FUN_14059d930(m_a4) * (float)fTime;
            if (m_a0 != m_9c)
            {
                if (FUN_14059d930(m_a0 - m_9c) < fSpeed)
                    m_a0 = m_9c;
                else if (m_a0 > m_9c)
                    m_a0 = m_a0 - fSpeed;
                else
                    m_a0 = m_a0 + fSpeed;
            }
            float t = (float)fTime * fDist * m_a0;
            if (t > 1.0f)
            {
                m_c0.m_pos = m_d8.m_pos;
                m_c0.m_rot = FUN_14170b320(m_c0.m_pos);
            }
            else
            {
                m_c0.m_pos = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(m_c0.m_pos) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((t * (m_d8.m_pos - m_c0.m_pos))))));
                m_c0.m_rot = CCameraMode::FUN_140afdec0(t, m_c0.m_rot, m_d8.m_rot);
            }
        }
        m_f4 = vfunc_38(m_c0.m_pos, m_c0.m_rot);
        if (m_f4)
            m_84 = -10.0f;
    }
    else
    {
        m_c0.m_pos = m_d8.m_pos;
        m_c0.m_rot = FUN_14170b320(m_c0.m_pos);
        m_f0 = 1;
        m_f4 = 0;
    }
    m_setting.m_c = m_c0.m_pos;
    m_setting.m_18 = m_c0.m_rot;
    m_pOwner->FUN_140a38dc0(m_c0.m_pos);
    m_pOwner->FUN_140a38e00(m_c0.m_rot);
}
MS2_REPLACE_METHOD(0x14170ada0, CRPGCameraMode, vfunc_39, 1395, 0xB0210DC3);

// @0x14170b320
Vector3 CRPGCameraMode::FUN_14170b320(Vector3 ptPos)
{
    Vector3 ptTarget = m_78;
    Vector3 kDir = (ptTarget - ptPos);
    kDir.Unitize();
    efd::Point3 kRight = reinterpret_cast<const efd::Point3&>(kDir).Cross(reinterpret_cast<const efd::Point3&>(g_143a08cf8));
    kRight.Unitize();
    efd::Point3 kUp = reinterpret_cast<const efd::Point3&>(kRight).Cross(reinterpret_cast<const efd::Point3&>(kDir));
    NiMatrix3 kRot((const efd::Point3&)kDir, (const efd::Point3&)kUp, (const efd::Point3&)kRight);
    float fZ;
    float fY;
    float fX;
    reinterpret_cast<const efd::Matrix3*>(&kRot)->ToEulerAnglesXYZ(fX, fY, fZ);
    return (reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(Vector3(-fX, -fY, -fZ))) * 180.0f)) / 3.14159265f);
}
MS2_REPLACE_METHOD(0x14170b320, CRPGCameraMode, FUN_14170b320, 416, 0xAAC9EF95);
