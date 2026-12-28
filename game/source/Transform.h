// A place, a rotation and a scale.
#pragma once

#include "Vec4.h"

struct Transform
{
    Vec4       m_position;                                             // +0x00
    Quaternion m_rotation;                                             // +0x10
    Vec3       m_scale;                                                // +0x20

    Transform() {}
    // With a plain copy of the Vec4 the code differs from the exe.
    Transform(const Vec4& position, const Quaternion& rotation, const Vec3& scale)
        : m_position(position.x, position.y, position.z, position.w), m_rotation(rotation), m_scale(scale) {}
    Transform& operator=(const Transform& other)
    {
        m_rotation = other.m_rotation;
        m_scale = other.m_scale;
        m_position = other.m_position;
        return *this;
    }

    static const Quaternion& NoRotation()
    {
        static const Quaternion identity(g_zero, g_zero, g_zero, g_one);   // 0x01268d10
        return identity;
    }
    static const Vec4& NoPosition()
    {
        static const Vec4 zero(g_zero, g_zero, g_zero, g_zero);        // 0x01279250
        return zero;
    }
};
