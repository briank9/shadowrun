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
    ParticleRaySegment& Set(const Vec3& start, const Vec3& end);
    // The same ray in another place.
    ParticleRaySegment& SetTransformed(const ParticleRaySegment& ray, const Matrix4x3& matrix);

    Vec3  m_direction;                                                 // +0x00
    float m_length;                                                    // +0x0c
    Vec3  m_start;                                                     // +0x10
};

// INLINE: 006c7e50 ?Set@ParticleRaySegment@PixelStorm@@QAEAAU12@ABUVec3@@0@Z
inline ParticleRaySegment& ParticleRaySegment::Set(const Vec3& start, const Vec3& end)
{
    float one = g_one;
    m_start = start;
    Vec3 way = end - start;
    m_length = way.Length();
    float inverse = one / m_length;
    m_direction.x = way.x * inverse;
    m_direction.y = way.y * inverse;
    m_direction.z = way.z * inverse;
    return *this;
}

// Turns a direction.
// INLINE: 006c8030 ?Transform@PixelStorm@@YAPAUVec3@@PAU2@PBU2@PBUMatrix3x3@@@Z
// INSTANTIATE: Vec3* (*g_transformDirection)(Vec3*, const Vec3*, const Matrix3x3*) = &PixelStorm::Transform;
inline Vec3* Transform(Vec3* out, const Vec3* v, const Matrix3x3* matrix)
{
    out->x = matrix->y.x * v->y + matrix->x.x * v->x + matrix->z.x * v->z;
    out->y = matrix->x.y * v->x + matrix->y.y * v->y + matrix->z.y * v->z;
    out->z = matrix->x.z * v->x + matrix->y.z * v->y + matrix->z.z * v->z;
    return out;
}

inline float TransformX(const Vec3& v, const Matrix4x3& matrix) { return v.x * matrix.x.x + v.y * matrix.y.x + v.z * matrix.z.x; }
inline float TransformY(const Vec3& v, const Matrix4x3& matrix) { return v.x * matrix.x.y + v.y * matrix.y.y + v.z * matrix.z.y; }
inline float TransformZ(const Vec3& v, const Matrix4x3& matrix) { return v.x * matrix.x.z + v.y * matrix.y.z + v.z * matrix.z.z; }

// Turns and moves a place.
inline void TransformPoint(Vec3& out, const Vec3& v, const Matrix4x3& matrix)
{
    out.x = matrix.y.x * v.y + v.x * matrix.x.x + v.z * matrix.z.x + matrix.position.x;
    out.y = matrix.x.y * v.x + matrix.y.y * v.y + matrix.z.y * v.z + matrix.position.y;
    out.z = v.y * matrix.y.z + matrix.x.z * v.x + matrix.z.z * v.z + matrix.position.z;
}

// INLINE: 006c8120 ?SetTransformed@ParticleRaySegment@PixelStorm@@QAEAAU12@ABU12@ABUMatrix4x3@@@Z
inline ParticleRaySegment& ParticleRaySegment::SetTransformed(const ParticleRaySegment& ray, const Matrix4x3& matrix)
{
    TransformPoint(m_start, ray.m_start, matrix);
    m_direction.x = TransformX(ray.m_direction, matrix);
    m_direction.y = TransformY(ray.m_direction, matrix);
    m_direction.z = TransformZ(ray.m_direction, matrix);
    m_length = ray.m_length;
    return *this;
}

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
