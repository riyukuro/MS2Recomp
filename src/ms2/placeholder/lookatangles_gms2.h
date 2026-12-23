// The euler angles (degrees, z + 90) of a look from kStart to kEnd (global client): an inline function there.
#pragma once
#include "ms2/placeholder/nipoint3.h"
#include <NiMatrix3.h>
#include <efd/Matrix3.h>

inline Vector3 FUN_140a0b080(const Vector3& kEnd, const Vector3& kStart, const Vector3& kUp)
{
    Vector3 kForward = (kEnd - kStart);
    efd::Point3 kSide = reinterpret_cast<const efd::Point3&>(kForward).Cross(reinterpret_cast<const efd::Point3&>(kUp));
    Vector3 kEuler;
    NiMatrix3 kMatrix((const efd::Point3&)kForward, (const efd::Point3&)kSide, (const efd::Point3&)kUp);
    reinterpret_cast<efd::Matrix3*>(&kMatrix)->ToEulerAnglesXYZ(kEuler.x, kEuler.y, kEuler.z);
    kEuler.x = (kEuler.x * 180.0f) / 3.1415927f;
    kEuler.y = (kEuler.y * 180.0f) / 3.1415927f;
    kEuler.z = (kEuler.z * 180.0f) / 3.1415927f;
    kEuler.z = kEuler.z + 90.0f;
    return kEuler;
}
