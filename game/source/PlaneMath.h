// How a plane is made from three points. The exe has the code in place wherever the planes of an opening are made. All names are ours.
#pragma once

#include "ElementalView.h"

// 0.0001 is the limit. As two returns: with one, cl orders the cross product in front of it differently.
inline bool IsNear(float a, float b)
{
    if (AbsoluteValue(a - b) <= g_epsilon)
        return true;
    return false;
}

namespace PlaneMath
{
// A vector whose dot product is a member and adds in this order. As a function of two vectors it gives other registers.
struct Direction : public Vec3
{
    // At right angles to both.
    Direction(const Vec3& a, const Vec3& b) : Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x) {}
    float Dot(const Vec3& v) const { return x * v.x + y * v.y + z * v.z; }
};
}

// SetFromPoints for the places where the exe has it in place. As a function that is no member it gives other registers.
__forceinline bool Elemental::Plane::SetFromPointsInPlace(const Vec3& a, const Vec3& b, const Vec3& c)
{
    m_distance = g_zero;
    Vec3 first = GetDifference(b, a);
    Vec3 second = GetDifference(c, b);
    PlaneMath::Direction normal(first, second);
    float length = sqrtf(normal.Dot(normal));
    if (IsNear(length, g_zero))
        return false;
    float scale = g_one / length;
    m_x = normal.x * scale;
    m_y = normal.y * scale;
    m_z = normal.z * scale;
    m_distance = -((const PlaneMath::Direction&)a).Dot(GetNormal());
    return true;
}
