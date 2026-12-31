// Calculations that the emitters for very many particles share. The names are ours.
#pragma once

#include "EffectRandom.h"
#include "HighCapacity.h"
#include "ParticleRay.h"
#include "SharedString.h"
#include "Stream.h"

namespace PixelStorm
{
// Without a copy constructor, unlike Vec3: the exe copies it as a block.
struct EffectVelocity
{
    EffectVelocity(float a, float b, float c) : x(a), y(b), z(c) {}
    EffectVelocity operator*(float factor) const { return EffectVelocity(x * factor, y * factor, z * factor); }

    float x, y, z;
};

// out must not be v.
__forceinline void TurnVector(Vec3& out, const Vec3& v, const Matrix4x3& place)
{
    out.x = place.x.x * v.x + place.y.x * v.y + place.z.x * v.z;
    out.y = place.x.y * v.x + place.y.y * v.y + place.z.y * v.z;
    out.z = place.x.z * v.x + place.y.z * v.y + place.z.z * v.z;
}
inline Vec3 Turned(const Vec3& v, const Matrix4x3& place)
{
    return Vec3(v.x * place.x.x + v.y * place.y.x + v.z * place.z.x, v.x * place.x.y + v.y * place.y.y + v.z * place.z.y,
                v.x * place.x.z + v.y * place.y.z + v.z * place.z.z);
}
// The same with the axes by reference: the code of HighCapacityEmitterSphere needs both.
__forceinline Vec3 TurnedByAxes(const Vec3& v, const Matrix4x3& place)
{
    const Vec3& x = place.x;
    const Vec3& y = place.y;
    const Vec3& z = place.z;
    return Vec3(v.x * x.x + v.y * y.x + v.z * z.x, v.x * x.y + v.y * y.y + v.z * z.y, v.x * x.z + v.y * y.z + v.z * z.z);
}
__forceinline void MovePoint(Vec3& out, const Vec3& v, const Matrix4x3& place)
{
    Vec3 turned;
    TurnVector(turned, v, place);
    out.x = place.position.x + turned.x;
    out.y = place.position.y + turned.y;
    out.z = place.position.z + turned.z;
}

// The coordinates of an axis by function, and the point as a copy: the order of the products in the exe depends on both.
__forceinline float GetX(const Vec3& v) { return v.x; }
__forceinline float GetY(const Vec3& v) { return v.y; }
__forceinline float GetZ(const Vec3& v) { return v.z; }
// The point as seen from the place.
__forceinline Vec3 GetLocalPoint(const Matrix4x3& place, Vec3 v)
{
    Vec3 out;
    out.x = GetY(place.x) * v.y + GetX(place.x) * v.x + GetZ(place.x) * v.z - GetX(place.x) * place.position.x
          - GetY(place.x) * place.position.y - GetZ(place.x) * place.position.z;
    out.y = GetY(place.y) * v.y + GetX(place.y) * v.x + GetZ(place.y) * v.z - GetX(place.y) * place.position.x
          - GetY(place.y) * place.position.y - GetZ(place.y) * place.position.z;
    out.z = GetY(place.z) * v.y + GetX(place.z) * v.x + GetZ(place.z) * v.z - GetX(place.z) * place.position.x
          - GetY(place.z) * place.position.y - GetZ(place.z) * place.position.z;
    return out;
}

// The two joints of a bone.
inline IO::Stream* ReadNames(IO::Stream* stream, SharedString& first, SharedString& second)
{
    IO::Stream* next = IO::ReadValue(stream, first);
    return IO::ReadValue(next, second);
}
inline IO::Stream* WriteNames(IO::Stream* stream, const SharedString& first, const SharedString& second)
{
    IO::Stream* next = IO::WriteValue(stream, first);
    return IO::WriteValue(next, second);
}

// Gives the particle its lifetime and the values that depend on it.
__forceinline void StartLife(HighCapacityParticle* particle, HighCapacityParticleState* state, const HighCapacityRenderer* renderer, float time)
{
    particle->m_startTime = time;
    particle->m_color = 0;
    float random = RandomEffectFloat();
    float lifetime = (renderer->m_lifetime.high - renderer->m_lifetime.low) * random + renderer->m_lifetime.low;
    state->m_inverseLifetime = 1.0f / lifetime;
    particle->m_lifetime = lifetime;
    float size = renderer->m_startSize.GetRandom();
    particle->m_startSize = size;
    particle->m_sizeChange = renderer->m_endSize.GetRandom() - size;
}
}
