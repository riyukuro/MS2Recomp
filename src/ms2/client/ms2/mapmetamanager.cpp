// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Cache of an egf entity's key -> EntityID meta property.
// MS2-UNIT: ?\mapmetamanager.cpp
// MS2-RANGE: 0x1400f7d10-0x1400f7d50 .text$di
// MS2-RANGE: 0x141478090-0x14147a2a0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
#include "ms2/placeholder/ms2stdafx.h"
#include "mapmetamanager.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/client/ms2/arccontroller.h"   // Unk_ArcFlight (FUN_141479ed0)
#include <egf/Entity.h>
#include <egf/EntityManager.h>
#include <efd/Point3.h>
#include "ms2/placeholder/nipoint3.h"   // Vector3
#include <efd/EEMath.h>   // C3: efd::Sqrt was FUN_140968970
#include <math.h>

// The exe calls these three CRT functions through its IAT (`call [__imp_x]`); see gpumanager.cpp for the idiom.
extern "C" float (__cdecl* __imp_atanf)(float);
extern "C" float (__cdecl* __imp_cosf)(float);
extern "C" float (__cdecl* __imp_sinf)(float);

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline std::list<efd::utf8string, efd::CustomAllocator<efd::utf8string> >::~list
#endif  // MS2_GMS2

// ---- out-of-unit callees ----

// @0x1400f7d10
const NiRTTI CMapMetaManager::ms_RTTI("CMapMetaManager", 0);

// @0x1400f7d30 (static initialised by FUN_1401cd100(&DAT_143add978, 0))
static const egf::EntityID s_noEntity(0);

// @0x141478090
CMapMetaManager::CMapMetaManager(egf::EntityID entityID)
    : m_values(10)
{
    m_entityID = entityID;
    m_values.RemoveAll();
}

// @0x141478130
CMapMetaManager::~CMapMetaManager()
{
    m_values.RemoveAll();
}

// @0x141478180
egf::EntityID CMapMetaManager::FUN_141478180(efd::utf8string key)
{
    if (m_values.GetCount() <= 0) {
        egf::Entity* entity = TSingleton<EntityWorldManager>::GetInstance()->FindEntity(m_entityID);
        if (entity != NULL) {
            efd::UInt32 count = 0;
            entity->GetPropertyCount(0x25000038, count);
            efd::list<efd::utf8string> keys;
            entity->GetPropertyKeys(0x25000038, keys);
            for (efd::list<efd::utf8string>::iterator it = keys.begin(); it != keys.end(); ++it) {
                efd::utf8string name(*it);
                egf::EntityID value;
                entity->GetPropertyValue(0x25000038, name, value);
                m_values.SetAt(name, value);
            }
        }
    }
    egf::EntityID found;
    if (m_values.Lookup(key, found))
        return found;
    return s_noEntity;
}

// @0x141478ea0
const NiRTTI* CMapMetaManager::GetRTTI() const { return &ms_RTTI; }

// ---- ballistic arc solver (not part of CMapMetaManager; sits in this unit's range) ----
float GetPlanarDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966ea0)
bool IsNearlyEqual(float a, float b);                                        // nearly equal
Vector3 GetHorizontalDirection(Vector3 kFrom, Vector3 kTo, bool bUnitize);   // direction from -> to (dropitem.cpp)

// The launch solution (Unk_ArcFlight, arccontroller.h) for a projectile of the given speed under gravity: the low-angle
// arc from origin to target.
// @0x141479ed0
void Unk_ArcFlight::FUN_141479ed0(Vector3 origin, Vector3 target, float speed, float gravity)
{
    float distance = GetPlanarDistance(target, origin);
    if (IsNearlyEqual(distance, 0.0f)) {
        m_speed = speed;
        return;
    }
    float dz = target.z - origin.z;
    float speedSq = speed * speed;
    float distSq = distance * distance;
    float distQuad = distSq * distSq;
    float gravitySq = gravity * gravity;
    float speedQuad = speedSq * speedSq;
    float discriminant = (distSq - gravitySq * distQuad / speedQuad) + 2.0f * gravity * distSq * dz / speedSq;
    if (discriminant < 0.0f) {
        speed = speed * 1.16f;
        FUN_141479ed0(origin, target, speed, gravity);
    } else {
        float tangent = speedSq * ((-distance - efd::Sqrt(discriminant)) / (gravity * distSq));
        float angle = __imp_atanf(tangent);
        m_speed = speed;
#ifdef __clang__
        const Vector3& kDir = GetHorizontalDirection(origin, target, true);
        m_direction = kDir;
#else
        m_direction = GetHorizontalDirection(origin, target, true);
#endif
        m_target = target;
        m_origin = origin;
        m_gravity = gravity;
        m_angle.x = __imp_cosf(angle);
        m_angle.y = __imp_sinf(angle);
        if (__imp_cosf(angle) <= 0.0f)
            m_flightScale = 0.0f;
        else
            m_flightScale = distance / (m_angle.x * speed);
    }
}

#ifdef MS2_GMS2
// The launch solution for a given launch angle: the speed that brings the projectile to the target. No call from the game code was found.
// @gms 0x140b09950 ?SolveForAngle@Unk_ArcFlight@@QEAAXVPoint3@efd@@0MM@Z
void Unk_ArcFlight::SolveForAngle(Vector3 origin, Vector3 target, float angle, float gravity)
{
    m_origin = origin;
    m_target = target;
    m_direction = GetHorizontalDirection(origin, target, true);
    m_gravity = gravity;
    m_angle.x = cosf(angle);
    m_angle.y = sinf(angle);
    float distance = GetPlanarDistance(target, origin);
    float tangent = tanf(angle);
    const float& speedSq = gravity * (tangent * tangent + 1.0f) * (0.5f / (distance * tangent - (target.z - origin.z)));
    if (speedSq < 0.0f) {
        m_speed = 0.0f;
        m_flightScale = 0.0f;
    } else {
        m_speed = efd::Sqrt(speedSq * (distance * distance));
        m_flightScale = distance / (m_angle.x * m_speed);
    }
}
#endif  // MS2_GMS2
