// A piece of a straight line.
#pragma once

#include "GameMath.h"

struct LineSegment
{
    // Nobody passes the third argument on. Two points that are the same give the length 0 and no direction.
    // INLINE: 008eadd0 ??0LineSegment@@QAE@ABUVec3@@0_N@Z
    LineSegment(const Vec3& from, const Vec3& to, bool)
    {
        m_start = from;
        Vec3 way = GetDifference(to, from);
        m_length = way.Length();
        if (m_length > g_epsilon)
        {
            float factor = g_one / m_length;
            m_direction.x = way.x * factor;
            m_direction.y = way.y * factor;
            m_direction.z = way.z * factor;
        }
        else
            m_length = 0.0f;
    }

    // How far from the start the point of the line is that is nearest to a given point.
    // INLINE: 008eaef0 ?GetNearestDistance@LineSegment@@QBEMABUVec3@@@Z
    float GetNearestDistance(const Vec3& point) const
    {
        float along = m_direction.Dot(point - m_start);
        float zero = g_zero;
        return Select(along, Select(m_length - along, m_length, along), zero);
    }

    // The point of the line that is nearest to a given point.
    // INLINE: 008eafd0 ?GetNearestPoint@LineSegment@@QBEXABUVec3@@AAU2@@Z
    void GetNearestPoint(const Vec3& point, Vec3& nearest) const
    {
        float along = m_direction.Dot(point - m_start);
        float zero = g_zero;
        float distance = Select(along, Select(m_length - along, m_length, along), zero);
        const Vec3 way = m_direction * distance;
        const Vec3& start = m_start;
        nearest.x = start.x + way.x;
        nearest.y = start.y + way.y;
        nearest.z = start.z + way.z;
    }

    // The second number when the first one is not negative, else the third.
    static float Select(float sign, float a, float b) { return sign >= g_zero ? a : b; }

    Vec3  m_direction;                                                 // +0x00  the length of it is 1
    float m_length;                                                    // +0x0c
    Vec3  m_start;                                                     // +0x10
};
