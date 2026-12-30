#pragma once

#include <efd/Point3.h>

// A rotation held as its three rows. The global client keeps some local rotations in this form and hands them to the
// functions that take a matrix.
struct RotationRows
{
    efd::Point3 m_kX;
    efd::Point3 m_kY;
    efd::Point3 m_kZ;
};
