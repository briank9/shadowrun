// The body of Box::SetAround (0x004e5c50). Only for files where cl has to see it to give the same code, although it is a call there.
#pragma once

#include "GameMath.h"
#include "Transform.h"
#include <math.h>

// Works out the upright box around a turned box.
inline Box& Box::SetAround(const Transform& area)
{
    if (AbsoluteValue(area.m_scale.LengthSquared() - g_zero) <= g_epsilon)
    {
        float radius = area.m_position.w;
        min.x = area.m_position.x - radius;
        max.x = area.m_position.x;
        max.x += radius;
        min.y = area.m_position.y - radius;
        max.y = area.m_position.y;
        max.y += radius;
        min.z = area.m_position.z - radius;
        max.z = area.m_position.z;
        max.z += radius;
        return *this;
    }
    Matrix4x3 matrix;
    matrix.SetRotation(area.m_rotation);
    matrix.position = (const Vec3&)area.m_position;
    float x = fabsf(matrix.x.x) * area.m_scale.x + fabsf(matrix.y.x) * area.m_scale.y + fabsf(matrix.z.x) * area.m_scale.z;
    min.x = matrix.position.x - x;
    max.x = matrix.position.x + x;
    float y = fabsf(matrix.x.y) * area.m_scale.x + fabsf(matrix.y.y) * area.m_scale.y + fabsf(matrix.z.y) * area.m_scale.z;
    min.y = matrix.position.y - y;
    max.y = matrix.position.y + y;
    float z = fabsf(matrix.x.z) * area.m_scale.x + fabsf(matrix.y.z) * area.m_scale.y + fabsf(matrix.z.z) * area.m_scale.z;
    min.z = matrix.position.z - z;
    max.z = matrix.position.z + z;
    return *this;
}
