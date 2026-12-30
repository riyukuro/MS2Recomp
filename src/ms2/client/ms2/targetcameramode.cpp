// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See targetcameramode.h.
// MS2-UNIT: ?\targetcameramode.cpp
// MS2-RANGE: 0x14183a020-0x14183e270 .text$mn
// MS2-PIN: memmove_s 0x14183e150
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\targetcameramode.cpp"
// The exe's memmove_s copy is a plain call (no /Oi expansion): the pragma must precede the inline definitions.
#include <vcruntime_string.h>
#pragma function(memcpy, memset)
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Matrix3.h>   // C3: efd::Matrix3 rotation builders

#include "targetcameramode.h"

#include <math.h>

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/fielddatacli.h"   // MS2Ptr<CFieldDataCli> (the camera option row)
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read
#include <efd/EEMath.h>   // C3: efd::Clamp was FUN_140a17940
#include <NiPoint3.h>
#include "ms2/client/ms2/camera.h"
#include <ecr/RenderService.h>   // C3: GetActiveRenderSurface / GetCamera
#include <ecr/RenderSurface.h>

extern "C" float (__cdecl* __imp_tanf)(float);      // the exe calls tanf through its import

// ---- unit-local placeholders ----

#define g_143a08cf8 (*(const Vector3*)&efd::Point3::UNIT_Z)   // NiPoint3::UNIT_Z
extern float g_143aef240;                   // remembered camera distance (vfunc_7 / vfunc_24)

// The input state (FUN_14025e7c0).
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

class Unk_BuffContainer;
// C3: the movement controller (Unk_PCMove, unit_141682f80) behind FUN_14166d240
class Unk_PCMove
{
public:
    bool IsActionKeyDown(int nKey);
};

class Unk_LocalPlayer
{
};
class PCBase { public: void* FUN_14166d240(); };   // C3: member view (pcbase.h, +0x6d8)

// The camera option row held by the game context (+0x154 rotation, +0x23c distance).
struct Unk_CameraOption
{
#ifndef MS2_GMS2
    char m_pad_000[0x154];
    float m_154;
    char m_pad_158[0x23c - 0x158];
    float m_23c;
#else   // MS2_GMS2
    char m_pad_000[0x94];
    float m_23c;
    char m_pad_098[0x9c - 0x98];
    float m_154;
#endif  // !MS2_GMS2
};

// The game context (FUN_1403ed2d0).
class Unk_GameContext : public WorldService
{
public:
    Unk_LocalPlayer* GetLocalPlayer();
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

// The scene camera (GetRenderService()->GetActiveRenderSurface()->GetCamera()) and its frustum.
ecr::RenderService* GetRenderService();   // C3: the render service (was Unk_SceneRoot*)

class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: the physics service getter (real return type)
// The collision world (0x143ab50b8).
class CPhysXHelper
{
public:
    int RayCastFromPoint(Vector3 ptFrom, Vector3& ptHit, Vector3 ptDir, float fLen, int nMask);
};

float FUN_14029d220(float f);                       // fabs
float FUN_140a38cd0(float f);                       // fabs
float FUN_14059d930(float f);                       // fabs
float FUN_1409f25a0(float f);                       // cos
float FUN_1409f2310(float f);                       // sin
float FUN_141b6fdb0(float t, int nType);            // easing
bool IsNearlyEqual(float a, float b);               // a == b (within epsilon)
int LoadTestCamerValue();                           // reloads the camera xml (returns 0 on failure)

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x14183a020
CTargetCameraMode::CTargetCameraMode(Unk_CameraOwner* pOwner, MS2Ptr<CCameraMode> pPrev)
    : CCameraMode(pOwner, pPrev),
      m_78(g_143b01a60),
      m_84(0.0f),
      m_88(0),
      m_8c(g_143b01a60),
      m_98(0.0f),
      m_9c(0.0f),
      m_a0(0.0f),
      m_a4(0.0f),
      m_a8(0.0f),
      m_ac(40.0f),
      m_b8(1.0f),
      m_bc(0),
      m_f0(0),
      m_f4(0),
      m_f8(0),
      m_fc(0),
      m_100(0.0f)
{
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140af01d0())
        CTargetCameraMode::vfunc_31();
    m_b4 = ((class Unk_GameContext*)WorldService::GetInstance())->GetPlayerHeight();
}

// @0x14183a230
CTargetCameraMode::~CTargetCameraMode()
{
}

// @0x14183a260
void CTargetCameraMode::vfunc_6(int n)
{
    CCameraMode::vfunc_6(n);
    if (m_f8 == 0)
    {
        m_50 = TSingleton<CameraMgr>::GetInstance()->FUN_140b67d10();
        m_fc = 0;
        m_100 = 0.0f;
    }
    if (n == 0)
    {
        Unk_CameraTargetEntity* pTarget = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60();
        if (pTarget)
        {
            m_78 = pTarget->vfunc_17();
            m_78.z += vfunc_27();
            vfunc_3(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(m_78) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(FUN_14183c370())))));
        }
    }
    if (m_f8)
    {
        m_f0 = 1;
    }
    else
    {
        m_f0 = 0;
        m_d8.m_pos = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(FUN_1409f2540()));
        m_d8.m_rot = FUN_140af8260();
        m_c0 = m_d8;
        m_9c = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_1a80)->Read();
        m_a0 = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_1ad8)->Read();
        m_a4 = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_ClientConfig*)GetClientConstants())->m_1b30)->Read();
    }
    m_f8 = 0;
}
MS2_REPLACE_METHOD(0x14183a260, CTargetCameraMode, vfunc_6, 668, 0x81481BA3);

// @0x14183a510
void CTargetCameraMode::vfunc_7()
{
    CCameraMode::vfunc_7();
    if (m_bc)
        g_143aef240 = m_50;
    else
        g_143aef240 = 0.0f;
}
MS2_REPLACE_METHOD(0x14183a510, CTargetCameraMode, vfunc_7, 69, 0x5DAB0202);

// @0x14183a560
void CTargetCameraMode::vfunc_8(double fTime)
{
    Vector3 ptPrevTarget = m_78;
    Vector3 ptPrevPos = m_d8.m_pos;
    const int nMaxLoop = 100;
    int nLoop = 1;
    for (int i = 0; i < nLoop && i < nMaxLoop; ++i)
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

        bool bZoom = false;
        if (-1.0f != m_5c && FUN_14029d220(m_98 - m_50) > 5.0f)
        {
            bZoom = true;
            if (m_98 < m_50)
                m_84 = 10.0f;
            else if (m_98 > m_50)
                m_84 = -10.0f;
            if (m_50 > m_54)
                m_84 = m_84 * m_b8;
        }
        if (bZoom || FUN_14029d220(m_84) >= 5.0f)
        {
            m_88 = 1;
            if (m_f4 == 0)
                m_84 = m_84 * 0.9f;
            ptPos = m_d8.m_pos;
            Vector3 ptTarget = m_78;
            Vector3 ptDir = (ptTarget - ptPos);
            ptDir.Unitize();
            (ptPos += reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(ptDir) * m_84)));
            float fTargetMove = GetPlanarDistance(ptPrevTarget, m_78);
            float fPosMove = GetPlanarDistance(ptPrevPos, ptPos);
            if (fTargetMove > fPosMove)
                ++nLoop;
#ifndef MS2_GMS2
            if (m_50 < m_58 || m_54 + m_b4 < m_50)
            {
                if ((0.0f < m_84 && m_54 + m_b4 < m_50) || (0.0f > m_84 && m_50 < m_58))
#else   // MS2_GMS2
            if (m_50 < m_58 || m_50 > m_54 + m_b4)
            {
                if ((0.0f < m_84 && m_50 > m_54 + m_b4) || (0.0f > m_84 && m_50 < m_58))
#endif  // !MS2_GMS2
                    FUN_14183bfd0(ptPos, ptRot, ptTarget, false);
                else
                    FUN_14183bfd0(ptPos, ptRot, ptTarget, true);
            }
#ifndef MS2_GMS2
            else if (m_50 >= m_58 && m_54 + m_b4 >= m_50)
#else   // MS2_GMS2
            else if (m_50 >= m_58 && m_50 <= m_54 + m_b4)
#endif  // !MS2_GMS2
            {
                FUN_14183bfd0(ptPos, ptRot, ptTarget, true);
            }
            else
            {
                m_d8.m_pos = ptPos;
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
                m_84 = efd::Clamp(m_84, -150.0f, 150.0f);
            }
            if (fYaw != 0.0f || fPitch != 0.0f)
            {
                m_68 += fYaw;
                Vector3 ptCenter = m_78;
                ptPos = m_d8.m_pos;
                ptPos.z = ptCenter.z;
                Vector3 ptDist = (ptCenter - ptPos);
                m_50 = ptDist.Length();
                m_50 = efd::Clamp(m_50, m_58, m_54 + m_b4);
                m_6c -= fPitch;
                if (0.15f >= m_6c)
                    m_6c = 0.15f;
                if (1.57f <= m_6c)
                    m_6c = 1.57f;
                ptPos.x = m_50 * FUN_1409f25a0(m_68) + ptCenter.x;
                ptPos.y = m_50 * FUN_1409f2310(m_68) + ptCenter.y;
                ptPos.z = m_50 * FUN_1409f2310(m_6c) + ptCenter.z;
#ifndef MS2_GMS2
                if (m_50 > m_58 && m_54 + m_b4 > m_50)
#else   // MS2_GMS2
                if (m_50 > m_58 && m_50 < m_54 + m_b4)
#endif  // !MS2_GMS2
                {
                    m_d8.m_pos = ptPos;
                    ptRot = CCameraMode::FUN_140afdd40(ptCenter, m_d8.m_pos, g_143a08cf8);
                    m_d8.m_rot = ptRot;
                    vfunc_37();
                }
            }
            TSingleton<CameraMgr>::GetInstance()->FUN_140a38d90(g_143b01a60);
        }
        vfunc_39(fTime);
        m_setting.m_c = m_d8.m_pos;
        m_setting.m_18 = m_d8.m_rot;
        if (m_f4)
            ++nLoop;
    }
}
MS2_REPLACE_METHOD(0x14183a560, CTargetCameraMode, vfunc_8, 3332, 0x40364A33);

// @0x14183b270
void CTargetCameraMode::vfunc_9()
{
    Vector3 ptMove = g_143b01a60;
#ifndef MS2_GMS2
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(5, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        ptMove.z = 1.0f;
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(6, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        ptMove.z = -1.0f;
    if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(7, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        ptMove.y = -1.0f;
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(8, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        ptMove.y = 1.0f;
#endif  // !MS2_GMS2
    Unk_LocalPlayer* pPlayer = ((Unk_LocalPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer && reinterpret_cast<Unk_PCMove*>(((PCBase*)pPlayer)->FUN_14166d240())->IsActionKeyDown(300008))
        ptMove.x = 1.0f;
    else if (pPlayer && reinterpret_cast<Unk_PCMove*>(((PCBase*)pPlayer)->FUN_14166d240())->IsActionKeyDown(300009))
        ptMove.x = -1.0f;
#ifndef MS2_GMS2
    if (((class CInputKeyHandler*)FUN_14025e7c0())->WasKeyPressed(0x14, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        vfunc_18(m_60 + 5.0f, m_64 + 5.0f);
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->WasKeyPressed(0x15, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        vfunc_18(m_60 - 5.0f, m_64 - 5.0f);
#endif  // !MS2_GMS2
    TSingleton<CameraMgr>::GetInstance()->FUN_140a38d90(ptMove);
}
MS2_REPLACE_METHOD(0x14183b270, CTargetCameraMode, vfunc_9, 758, 0x07F55314);

// @0x14183b570
void CTargetCameraMode::vfunc_10()
{
    m_f0 = 0;
    TSingleton<CameraMgr>::GetInstance()->SetTarget(TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60(), 1);
}
MS2_REPLACE_METHOD(0x14183b570, CTargetCameraMode, vfunc_10, 74, 0x9E7A33EE);

// @0x14183b5c0
float CTargetCameraMode::vfunc_22()
{
    return m_6c;
}
MS2_REPLACE_METHOD(0x14183b5c0, CTargetCameraMode, vfunc_22, 16, 0x33EB21D2);

// @0x14183b5e0
float CTargetCameraMode::vfunc_23()
{
    return m_68;
}
MS2_REPLACE_METHOD(0x14183b5e0, CTargetCameraMode, vfunc_23, 16, 0x1BE201AE);

// @0x14183b600
Unk_CameraTargetEntity* CTargetCameraMode::vfunc_25()
{
    return TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60();
}
MS2_REPLACE_METHOD(0x14183b600, CTargetCameraMode, vfunc_25, 27, 0x0A0B42EA);

// @0x14183b630
void CTargetCameraMode::vfunc_24(Unk_CameraTargetEntity* p, int n)
{
    Unk_CameraTargetEntity* pTarget = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60();
    if (pTarget && n)
    {
        m_f0 = 0;
        m_50 = m_54;
        if (m_bc && g_143aef240 != 0.0f)
            m_50 = g_143aef240;
        m_b4 = ((class Unk_GameContext*)WorldService::GetInstance())->GetPlayerHeight();
        m_68 = m_48;
        m_6c = FUN_14183ce10(m_58, m_50, m_54, m_4c * 180.0f / 3.14159265f, 90.0f);
        m_78 = pTarget->vfunc_17();
        m_78.z += vfunc_27();
        float fX = m_50 * FUN_1409f25a0(m_68) + m_78.x;
        float fY = m_50 * FUN_1409f2310(m_68) + m_78.y;
        float fZ = m_50 * FUN_1409f2310(m_6c) + m_78.z;
        m_d8.m_pos = Vector3(fX, fY, fZ);
        vfunc_3(Vector3(fX, fY, fZ));
        Vector3 ptRot = CCameraMode::FUN_140afdd40(m_78, m_d8.m_pos, g_143a08cf8);
        vfunc_4(ptRot);
        m_d8.m_rot = ptRot;
        vfunc_37();
        m_fc = 0;
        m_100 = 0.0f;
    }
}
MS2_REPLACE_METHOD(0x14183b630, CTargetCameraMode, vfunc_24, 949, 0x714D6F1E);

// @0x14183b9f0
efd::Point3 CTargetCameraMode::vfunc_26()
{
    vfunc_24(TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60(), 1);
    return reinterpret_cast<const efd::Point3&>(m_78) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(FUN_14183c370()));
}
MS2_REPLACE_METHOD(0x14183b9f0, CTargetCameraMode, vfunc_26, 112, 0x8A79092F);

// @0x14183ba70
void CTargetCameraMode::vfunc_11(float f)
{
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140af01d0())
        f = m_ac;
    m_setting.m_0 = f;
    m_pOwner->FUN_140947940(f);
}
MS2_REPLACE_METHOD(0x14183ba70, CTargetCameraMode, vfunc_11, 92, 0x587F1513);

// @0x14183bae0
void CTargetCameraMode::vfunc_12(float fDegree)
{
    float fOffset = TSingleton<CameraMgr>::GetInstance()->FUN_140af01d0() == 1 ? m_a8 : 0.0f;
    m_48 = (fDegree + fOffset) * 3.14159265f / 180.0f + 3.14159265f;
}
MS2_REPLACE_METHOD(0x14183bae0, CTargetCameraMode, vfunc_12, 126, 0x7DE2A65C);

// @0x14183bb70
void CTargetCameraMode::vfunc_16(float f)
{
    m_54 = TSingleton<CameraMgr>::GetInstance()->FUN_140af01d0() ? m_b0 : f;
    if (-1.0f != m_5c)
        m_98 = efd::Clamp(m_98, m_58, m_54 + m_b4);
}
MS2_REPLACE_METHOD(0x14183bb70, CTargetCameraMode, vfunc_16, 172, 0x1329D8B0);

// @0x14183bc30
float CTargetCameraMode::vfunc_27()
{
    float fRange = m_54 - m_58;
    float fHeight = m_64;
    if (fRange > 0.0f)
        fHeight = m_64 + (m_60 - m_64) * ((m_50 - m_58) / fRange);
    return fHeight;
}
MS2_REPLACE_METHOD(0x14183bc30, CTargetCameraMode, vfunc_27, 147, 0x3EE26CF8);

// @0x14183bcd0
void CTargetCameraMode::vfunc_3(Vector3 pt)
{
    if (reinterpret_cast<const efd::Point3&>(pt) != reinterpret_cast<const efd::Point3&>(m_setting.m_c))
    {
        m_f0 = 0;
        m_setting.m_c = pt;
        m_pOwner->FUN_140a38dc0(pt);
    }
}
MS2_REPLACE_METHOD(0x14183bcd0, CTargetCameraMode, vfunc_3, 128, 0x1B240A92);

// @0x14183bd60
void CTargetCameraMode::vfunc_4(Vector3 pt)
{
    if (reinterpret_cast<const efd::Point3&>(pt) != reinterpret_cast<const efd::Point3&>(m_setting.m_18))
    {
        m_f0 = 0;
        m_setting.m_18 = pt;
        m_pOwner->FUN_140a38e00(pt);
    }
}
MS2_REPLACE_METHOD(0x14183bd60, CTargetCameraMode, vfunc_4, 128, 0x028BD464);

// @0x14183bdf0
void CTargetCameraMode::vfunc_21(float f, int n)
{
    float fDist = m_54 + m_b4 - m_58;
    fDist = m_58 + fDist * f;
    FUN_14183c670(fDist, n);
}
MS2_REPLACE_METHOD(0x14183bdf0, CTargetCameraMode, vfunc_21, 120, 0x6EA7BBE0);

// @0x14183be70
void CTargetCameraMode::vfunc_33()
{
    MS2Ptr<CFieldDataCli> spOption = WorldService::GetInstance()->GetFieldData();
    if (reinterpret_cast<Unk_CameraOption*>(spOption.get()))
    {
        float fRotation = reinterpret_cast<Unk_CameraOption*>(spOption.operator->())->m_154;
        if (TSingleton<CameraMgr>::GetInstance()->FUN_140af01d0())
        {
            vfunc_31();
            vfunc_16(m_b0);
            vfunc_11(m_ac);
            vfunc_12(fRotation);
        }
        else
        {
            vfunc_16(reinterpret_cast<Unk_CameraOption*>(spOption.operator->())->m_23c);
            vfunc_11(((class Unk_GameContext*)WorldService::GetInstance())->FUN_141bcfc50());
            vfunc_12(fRotation);
        }
        vfunc_10();
    }
}
MS2_REPLACE_METHOD(0x14183be70, CTargetCameraMode, vfunc_33, 334, 0x53F7E6FB);

// @0x14183bfd0
void CTargetCameraMode::FUN_14183bfd0(Vector3 ptPos, Vector3 ptRot, Vector3 ptTarget, bool bClamp)
{
    m_6c = FUN_14183ce10(m_58, m_50, m_54, m_4c * 180.0f / 3.14159265f, 90.0f);
    ptPos.z = ptTarget.z;
    float fPrevDist = m_50;
    Vector3 ptDir = (ptTarget - ptPos);
    m_50 = ptDir.Length();
    if (bClamp)
        m_50 = efd::Clamp(m_50, m_58, m_54 + m_b4);
    if (0.0f > m_84 && m_50 > m_54 && fPrevDist < m_54)
    {
        m_50 = m_54;
        m_5c = -1.0f;
        m_84 = 0.0f;
    }
    else if (0.0f < m_84 && fPrevDist > m_54 && m_50 < m_54)
    {
        m_50 = m_54;
        m_5c = -1.0f;
        m_84 = 0.0f;
    }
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
    ptRot = CCameraMode::FUN_140afdd40(ptTarget, m_d8.m_pos, g_143a08cf8);
    m_d8.m_rot = ptRot;
}
MS2_REPLACE_METHOD(0x14183bfd0, CTargetCameraMode, FUN_14183bfd0, 882, 0x44BF5C37);

// @0x14183c350
void CTargetCameraMode::FUN_14183c350(int n)
{
    m_f0 = n;
}
MS2_REPLACE_METHOD(0x14183c350, CTargetCameraMode, FUN_14183c350, 25, 0x5E107A5F);

// @0x14183c370
Vector3 CTargetCameraMode::FUN_14183c370()
{
    return m_8c;
}
MS2_REPLACE_METHOD(0x14183c370, CTargetCameraMode, FUN_14183c370, 44, 0xE877299E);

// @0x14183c3b0
void CTargetCameraMode::SetZoomVelocity(float f)
{
    m_84 = f;
}
MS2_REPLACE_METHOD(0x14183c3b0, CTargetCameraMode, SetZoomVelocity, 31, 0xE932FCE8);

// @0x14183c3e0
bool CTargetCameraMode::FUN_14183c3e0(Vector3& ptPos, Vector3& ptRot)
{
    Unk_CameraTargetEntity* pTarget = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60();
    if (pTarget)
    {
        float fYaw = TSingleton<CameraMgr>::GetInstance()->GetTargetMode()->vfunc_23();
        float fPitch = TSingleton<CameraMgr>::GetInstance()->GetTargetMode()->vfunc_22();
        float fDist = TSingleton<CameraMgr>::GetInstance()->FUN_140b67d10();
        Vector3 ptTarget = pTarget->vfunc_17();
        ptTarget.z += TSingleton<CameraMgr>::GetInstance()->GetTargetMode()->vfunc_27();
        float fX = fDist * FUN_1409f25a0(fYaw) + ptTarget.x;
        float fY = fDist * FUN_1409f2310(fYaw) + ptTarget.y;
        float fZ = fDist * FUN_1409f2310(fPitch) + ptTarget.z;
        ptPos = Vector3(fX, fY, fZ);
        ptRot = CCameraMode::FUN_140afdd40(ptTarget, ptPos, g_143a08cf8);
        return true;
    }
    return false;
}
MS2_REPLACE(0x14183c3e0, CTargetCameraMode::FUN_14183c3e0, 444, 0x92C52C9E);

// @0x14183c5b0
Unk_CameraSetting CTargetCameraMode::GetCameraSetting(Unk_CameraSetting setting)
{
    FUN_14183c3e0(setting.m_c, setting.m_18);
    return setting;
}
MS2_REPLACE(0x14183c5b0, CTargetCameraMode::GetCameraSetting, 65, 0x717B8B0C);

// @0x14183c600
void CTargetCameraMode::FUN_14183c600(float f)
{
    m_b4 = f;
}
MS2_REPLACE_METHOD(0x14183c600, CTargetCameraMode, FUN_14183c600, 31, 0xA88FA7F8);

// @0x14183c630
float CTargetCameraMode::FUN_14183c630()
{
    return m_b4;
}
MS2_REPLACE_METHOD(0x14183c630, CTargetCameraMode, FUN_14183c630, 19, 0x209BC484);

// @0x14183c650
float CTargetCameraMode::FUN_14183c650()
{
    return m_5c;
}
MS2_REPLACE_METHOD(0x14183c650, CTargetCameraMode, FUN_14183c650, 16, 0x53C444C2);

// @0x14183c670
void CTargetCameraMode::FUN_14183c670(float fDist, BOOL bSmooth)
{
    m_98 = efd::Clamp(fDist, m_58, m_54 + m_b4);
    if (m_98 == m_50)
        return;
    if (bSmooth)
    {
        bool bDone = false;
        float fStep = m_98 > m_50 ? -10.0f : 10.0f;
        efd::Point3 ptPos = FUN_1409f2540();
        Vector3 ptRot;
        Vector3 ptCenter = g_143b01a60;
        unsigned int nLoop = 0;
        while (!bDone)
        {
            m_78 = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60()->vfunc_17();
            m_78.z += vfunc_27();
            ptCenter = m_78;
            Vector3 ptDir = (ptCenter - reinterpret_cast<Vector3&>(ptPos));
            ptDir.Unitize();
            reinterpret_cast<Vector3&>(ptPos) = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(reinterpret_cast<Vector3&>(ptPos)) + reinterpret_cast<const efd::Point3&>(ptDir) * fStep));
            m_6c = FUN_14183ce10(m_58, m_50, m_54, m_4c * 180.0f / 3.14159265f, 90.0f);
            ptPos.z = ptCenter.z;
            Vector3 ptDist = (ptCenter - reinterpret_cast<Vector3&>(ptPos));
            m_50 = ptDist.Length();
            m_50 = efd::Clamp(m_50, m_58, m_54 + m_b4);
            ptPos.x = m_50 * FUN_1409f25a0(m_68) + ptCenter.x;
            ptPos.y = m_50 * FUN_1409f2310(m_68) + ptCenter.y;
            ptPos.z = m_50 * FUN_1409f2310(m_6c) + ptCenter.z;
            if (FUN_14029d220(m_98 - m_50) <= 1.0f)
            {
                m_50 = m_98;
                m_d8.m_pos = reinterpret_cast<Vector3&>(ptPos);
                vfunc_3(reinterpret_cast<Vector3&>(ptPos));
                ptRot = CCameraMode::FUN_140afdd40(ptCenter, reinterpret_cast<Vector3&>(ptPos), g_143a08cf8);
                m_d8.m_rot = ptRot;
                vfunc_4(ptRot);
                m_78 = TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60()->vfunc_17();
                m_78.z += vfunc_27();
                vfunc_37();
                break;
            }
            ++nLoop;
            if (nLoop > 1000)
                break;
        }
    }
    else
    {
        m_5c = m_98 / (m_54 + m_b4);
    }
}
MS2_REPLACE_METHOD(0x14183c670, CTargetCameraMode, FUN_14183c670, 1497, 0x14C96233);

// @0x14183cc50
void CTargetCameraMode::FUN_14183cc50(float f)
{
    m_b8 = f;
}
MS2_REPLACE_METHOD(0x14183cc50, CTargetCameraMode, FUN_14183cc50, 31, 0x0DF3526C);

// @0x14183cc80
void CTargetCameraMode::FUN_14183cc80(int n)
{
    m_bc = n;
}
MS2_REPLACE_METHOD(0x14183cc80, CTargetCameraMode, FUN_14183cc80, 25, 0xCEDBA8AB);

// @0x14183cca0
void CTargetCameraMode::vfunc_29(float f1, float f2, float f3)
{
    m_9c = f1;
    m_a0 = f2;
    m_a4 = f3;
}
MS2_REPLACE_METHOD(0x14183cca0, CTargetCameraMode, vfunc_29, 81, 0x51FF0508);

// @0x14183cd00
void CTargetCameraMode::vfunc_37()
{
    float fX = m_50 * FUN_1409f25a0(m_68) + m_78.x;
    float fY = m_50 * FUN_1409f2310(m_68) + m_78.y;
    float fZ = m_50 * FUN_1409f2310(m_6c) + m_78.z;
    m_d8.m_pos = Vector3(fX, fY, fZ);
    m_8c = (m_d8.m_pos - m_78);
}
MS2_REPLACE_METHOD(0x14183cd00, CTargetCameraMode, vfunc_37, 263, 0xFA339820);

// @0x14183ce10
float CTargetCameraMode::FUN_14183ce10(float fMin, float fCur, float fMax, float fDegMin, float fDegMax)
{
    float t = fCur - fMin;
    t /= fMax - fMin;
    if (t > 1.0f)
        t = 1.0f;
    float fDegree = (fDegMin - fDegMax) * t;
    fDegree = fDegMax + fDegree;
    return fDegree * 3.14159265f / 180.0f;
}
MS2_REPLACE_METHOD(0x14183ce10, CTargetCameraMode, FUN_14183ce10, 168, 0x8A699848);

// @0x14183cec0
BOOL CTargetCameraMode::vfunc_38(Vector3 ptPos, Vector3 ptRot)
{
    ecr::RenderSurface* pSceneCamera = GetRenderService()->GetActiveRenderSurface();
    if (pSceneCamera)
    {
        NiCamera* pCamera = pSceneCamera->GetCamera();
        if (pCamera)
        {
            Unk_NiMatrix3 kRot;
            Unk_NiMatrix3 kX;
            Unk_NiMatrix3 kY;
            Unk_NiMatrix3 kZ;
            reinterpret_cast<efd::Matrix3&>(kX).MakeXRotation(ptRot.x * -0.0174532924f);
            reinterpret_cast<efd::Matrix3&>(kY).MakeYRotation(ptRot.y * -0.0174532924f);
            reinterpret_cast<efd::Matrix3&>(kZ).MakeZRotation(ptRot.z * -0.0174532924f);
            kRot = reinterpret_cast<const Unk_EfdMatrix3&>(static_cast<const efd::Matrix3&>(reinterpret_cast<const efd::Matrix3&>(kX) * reinterpret_cast<const efd::Matrix3&>(kY) * reinterpret_cast<const efd::Matrix3&>(kZ)));
            Vector3 kDir;
            Vector3 kUp;
            Vector3 kRight;
            reinterpret_cast<const efd::Matrix3&>(kRot).GetCol(0, reinterpret_cast<efd::Point3&>(kDir));
            reinterpret_cast<const efd::Matrix3&>(kRot).GetCol(1, reinterpret_cast<efd::Point3&>(kUp));
            reinterpret_cast<const efd::Matrix3&>(kRot).GetCol(2, reinterpret_cast<efd::Point3&>(kRight));
            const NiFrustum* pFrustum = &pCamera->GetViewFrustum();
            float fNear = pFrustum->m_fNear;
            float fFov = FUN_140ad4b30();
            float fAspect = (pFrustum->m_fRight - pFrustum->m_fLeft) / (pFrustum->m_fTop - pFrustum->m_fBottom);
            float fTan = __imp_tanf(fFov * 3.14159265f / 180.0f);
            float fTanAspect = fTan * fAspect;
            Vector3 aptCorner[9];
            aptCorner[0] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(ptPos) + reinterpret_cast<const efd::Point3&>(kDir) * fNear)) - reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((fNear * kRight))) * fTanAspect)))
))
                               + reinterpret_cast<const efd::Point3&>(kUp) * fTan * fNear));
            aptCorner[1] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(((reinterpret_cast<const efd::Point3&>(ptPos) + reinterpret_cast<const efd::Point3&>(kDir) * fNear)
                               + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((fNear * kRight))) * fTanAspect)
                               + reinterpret_cast<const efd::Point3&>(kUp) * fTan * fNear));
            aptCorner[2] = ((reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(ptPos) + reinterpret_cast<const efd::Point3&>(kDir) * fNear)) - reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((fNear * kRight))) * fTanAspect)))
 - reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kUp) * fTan * fNear)))
;
            aptCorner[3] = (reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>((reinterpret_cast<const efd::Point3&>(ptPos) + reinterpret_cast<const efd::Point3&>(kDir) * fNear)
                               + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((fNear * kRight))) * fTanAspect)) - reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kUp) * fTan * fNear)))
;
            aptCorner[4] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>((reinterpret_cast<const efd::Point3&>(aptCorner[0]) + reinterpret_cast<const efd::Point3&>(aptCorner[3])) * 0.5f));
            aptCorner[5] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>((reinterpret_cast<const efd::Point3&>(aptCorner[0]) + reinterpret_cast<const efd::Point3&>(aptCorner[1])) * 0.5f));
            aptCorner[6] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>((reinterpret_cast<const efd::Point3&>(aptCorner[0]) + reinterpret_cast<const efd::Point3&>(aptCorner[2])) * 0.5f));
            aptCorner[7] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>((reinterpret_cast<const efd::Point3&>(aptCorner[1]) + reinterpret_cast<const efd::Point3&>(aptCorner[3])) * 0.5f));
            aptCorner[8] = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>((reinterpret_cast<const efd::Point3&>(aptCorner[2]) + reinterpret_cast<const efd::Point3&>(aptCorner[3])) * 0.5f));
            for (int i = 0; i < 9; ++i)
            {
                Vector3 ptDir = (m_78 - aptCorner[i]);
                float fLen = ptDir.Unitize();
#ifndef MS2_GMS2
                if (isinf(fLen))
                    fLen = 1.0f;
#endif  // !MS2_GMS2
                efd::Point3 ptBack = -reinterpret_cast<const efd::Point3&>(ptDir);
#ifndef MS2_GMS2
                Vector3 ptHit = g_143b01a60;
#else   // MS2_GMS2
                Vector3 ptHit;
                ptHit = g_143b01a60;
#endif  // !MS2_GMS2
                if (((CPhysXHelper*)GetPhysXHelper())->RayCastFromPoint(aptCorner[i], ptHit, ptDir, fLen, 0x209) == 0)
                {
                    if (((CPhysXHelper*)GetPhysXHelper())->RayCastFromPoint(m_78, ptHit, reinterpret_cast<Vector3&>(ptBack), fLen, 0x209))
                        return 1;
                }
                else
                {
                    Vector3 ptHit2 = g_143b01a60;
                    if (((CPhysXHelper*)GetPhysXHelper())->RayCastFromPoint(ptHit, ptHit2, reinterpret_cast<Vector3&>(ptBack), fLen, 0x209))
                        return 1;
                }
            }
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14183cec0, CTargetCameraMode, vfunc_38, 2717, 0x0734DB2A);

// @0x14183d970
BOOL CTargetCameraMode::vfunc_31()
{
    if (LoadTestCamerValue())
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x14183d970, CTargetCameraMode, vfunc_31, 32, 0x8249C6AA);

// @0x14183d9a0
void CTargetCameraMode::FUN_14183d9a0(float& f1, float& f2, float& f3) const
{
    f1 = m_9c;
    f2 = m_a0;
    f3 = m_a4;
}
MS2_REPLACE_METHOD(0x14183d9a0, CTargetCameraMode, FUN_14183d9a0, 87, 0xE5AD0932);

// @0x14183da00
void CTargetCameraMode::vfunc_39(double fTime)
{
    if (m_f0)
    {
        NiPoint3 ptDelta(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((m_d8.m_pos - m_c0.m_pos))));
        float fDist = ptDelta.Length();
        float fBlend = 0.0f;
        if (m_fc)
        {
            if (fDist >= 10.0f)
            {
                m_fc = 0;
            }
            else
            {
                m_100 = (float)(m_100 + fTime);
                if (3.0f <= m_100)
                {
                    fBlend = 1.0f;
                    m_fc = 0;
                }
                else
                {
                    fBlend = FUN_141b6fdb0(m_100 / 3.0f, 3);
                }
            }
        }
        else if (!IsNearlyEqual(fDist, 0.0f) && fDist <= 10.0f)
        {
            m_fc = 1;
            m_100 = 0.0f;
            fBlend = 0.0f;
        }
        if (IsNearlyEqual(fDist, 0.0f))
        {
            m_c0 = m_d8;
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
            float t = (float)fTime * fDist * m_a0 + fBlend;
            if (t > 1.0f)
            {
                m_c0 = m_d8;
            }
            else
            {
                m_c0.m_pos = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(m_c0.m_pos) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>((t * (m_d8.m_pos - m_c0.m_pos))))));
                if (reinterpret_cast<const efd::Point3&>(m_c0.m_rot) != reinterpret_cast<const efd::Point3&>(m_d8.m_rot))
                    m_c0.m_rot = CCameraMode::FUN_140afdec0(t, m_c0.m_rot, m_d8.m_rot);
            }
        }
        m_f4 = vfunc_38(m_c0.m_pos, m_c0.m_rot);
        if (m_f4)
            m_84 = -10.0f;
    }
    else
    {
        m_c0 = m_d8;
        m_f0 = 1;
        m_f4 = 0;
    }
    m_setting.m_c = m_c0.m_pos;
    m_setting.m_18 = m_c0.m_rot;
    m_pOwner->FUN_140a38dc0(m_c0.m_pos);
    m_pOwner->FUN_140a38e00(m_c0.m_rot);
}
MS2_REPLACE_METHOD(0x14183da00, CTargetCameraMode, vfunc_39, 1489, 0xB178627F);

// @0x14183dfe0
void CTargetCameraMode::FUN_14183dfe0(const Unk_CameraPose& cur, const Unk_CameraPose& target)
{
    m_c0 = cur;
    m_d8 = target;
    m_f8 = 1;
}
MS2_REPLACE_METHOD(0x14183dfe0, CTargetCameraMode, FUN_14183dfe0, 87, 0x7B47FECC);

// @0x14183e040
void CTargetCameraMode::FUN_14183e040()
{
    m_f8 = 0;
}
MS2_REPLACE_METHOD(0x14183e040, CTargetCameraMode, FUN_14183e040, 21, 0xA10419EF);

// memmove_s 0x14183e150 closes the obj's COMDAT tail.
__declspec(selectany) extern errno_t(__cdecl* const ms2_targetCameraModeMemmoveS)(void*, size_t, const void*, size_t) = &memmove_s;
