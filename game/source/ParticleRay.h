// How the particles ask for walls. PixelStorm does not know the physics engine; the game gives it a function.
#pragma once

#include "GameMath.h"

namespace PixelStorm
{
inline Vec3 Scaled(const Vec3& v, const float& factor) { return Vec3(v.x * factor, v.y * factor, v.z * factor); }
inline Vec3 Sum(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

// The same as a ray, for the places that make a copy with the alignment.
struct ParticleRaySegment
{
    ParticleRaySegment(const Vec3& start, const Vec3& end)
    {
        m_start = start;
        Vec3 way = end - start;
        float length = sqrtf(way.LengthSquared());
        float inverse = g_one / length;
        m_direction = way * inverse;
        m_length = length;
    }

    Vec3  m_direction;                                                 // +0x00
    float m_length;                                                    // +0x0c
    Vec3  m_start;                                                     // +0x10
};

struct __declspec(align(16)) ParticleRay
{
    ParticleRay(const ParticleRaySegment& segment)
    {
        m_direction = segment.m_direction;
        m_length = segment.m_length;
        m_start = segment.m_start;
    }
    ParticleRay(const Vec3& start, const Vec3& end)
    {
        Vec3 way = end - start;
        float length = sqrtf(way.LengthSquared());
        float inverse = g_one / length;
        Vec3 direction;
        direction.x = way.x * inverse;
        direction.y = way.y * inverse;
        direction.z = way.z * inverse;
        m_direction = direction;
        m_length = length;
        m_start = start;
    }
    Vec3 GetEnd() const { return Sum(m_start, Scaled(m_direction, m_length)); }

    Vec3  m_direction;                                                 // +0x00  length 1
    float m_length;                                                    // +0x0c  after a hit: the distance of the hit
    Vec3  m_start;                                                     // +0x10
};

// Puts the distance of the hit into the ray. Returns whether there was one.
typedef bool (__cdecl *RayTestFunction)(ParticleRay* ray, Vec3* normal);
extern void* g_rayTest;                                                // 0x01941a08  encoded with EncodePointer
}
