// Calculations with the values of a pose. The functions that work on whole poses use them; the exe also has a copy of each, which
// nothing calls. All names are ours. The INLINE lines stand in AnimPlayer.cpp.
#pragma once

#include <xmmintrin.h>
#include "GameMath.h"
#include "Vec4.h"

namespace FasaAnim
{
// The rotation of a bone. Probably these functions belong to Quaternion; they stand here because a few functions of other files
// (for example 0x0060ddf0) match only with the present number of names in GameMath.h.
struct PoseRotation : public Quaternion
{
    // Between two rotations, along the shorter way.
    // INLINE: 004bef60 ?SetMix@PoseRotation@FasaAnim@@QAEAAU12@ABUQuaternion@@0M@Z
    PoseRotation& SetMix(const Quaternion& a, const Quaternion& b, float t)
    {
        Quaternion q;
        float cosine = b.x * a.x + b.y * a.y + b.z * a.z + b.w * a.w;
        if (cosine < g_zero)
        {
            q.x = -b.x;
            q.y = -b.y;
            q.z = -b.z;
            q.w = -b.w;
        }
        else
        {
            q.x = b.x;
            q.y = b.y;
            q.z = b.z;
            q.w = b.w;
        }
        x = (q.x - a.x) * t + a.x;
        y = (q.y - a.y) * t + a.y;
        z = (q.z - a.z) * t + a.z;
        w = (q.w - a.w) * t + a.w;
        NormalizeOrIdentity(g_epsilon);
        return *this;
    }
    // The same with the usual tolerance.
    // INLINE: 004be540 ?Normalize@PoseRotation@FasaAnim@@QAEAAU12@XZ
    PoseRotation& Normalize()
    {
        NormalizeOrIdentity(g_epsilon);
        return *this;
    }
    // Between two rotations. Not the shorter way when their signs differ.
    // INLINE: 004bf1e0 ?SetStraightMix@PoseRotation@FasaAnim@@QAEAAU12@ABUQuaternion@@0M@Z
    PoseRotation& SetStraightMix(const Quaternion& a, const Quaternion& b, float t)
    {
        x = a.x + (b.x - a.x) * t;
        y = a.y + (b.y - a.y) * t;
        z = a.z + (b.z - a.z) * t;
        w = a.w + (b.w - a.w) * t;
        NormalizeOrIdentity(g_epsilon);
        return *this;
    }
    // The rotation that turns nothing.
    // INLINE: 004be6d0 ?NoRotation@PoseRotation@FasaAnim@@SAABUQuaternion@@XZ
    static const Quaternion& NoRotation()
    {
        static const Quaternion identity(0.0f, 0.0f, 0.0f, 1.0f);    // 0x01277b60
        return identity;
    }
};

// Asks the processor to load memory that is needed soon.
inline void Prefetch(const void* memory) { _mm_prefetch((const char*)memory, _MM_HINT_T0); }

// The second number when the first one is not negative, else the third.
inline float SelectBySign(float sign, float a, float b)
{
    float result;
    if (sign >= g_zero)
        result = a;
    else
        result = b;
    return result;
}

// t: 0 for a, 1 for b.
inline float Mix(float a, float b, float t)
{
    float result = (g_one - t) * a + t * b;
    return result;
}

// A number of 16 bits with 5 bits for the exponent, as graphics cards have them.
__forceinline float HalfToFloat(unsigned short half)
{
    unsigned bits = half;
    unsigned mantissa = bits & 0x3ff;
    int exponent;
    if (half & 0x7c00)
    {
        exponent = (bits >> 10) & 0x1f;
    }
    else if (mantissa)
    {
        exponent = 1;
        do
        {
            mantissa += mantissa;
            exponent--;
        } while (!(mantissa & 0x400));
        mantissa &= 0x3ff;
    }
    else
    {
        exponent = -112;
    }
    union
    {
        unsigned m_bits;
        float    m_value;
    } result;
    result.m_bits = ((bits & 0xffff8000) << 3 | mantissa) << 13 | (exponent + 112) << 23;
    return result.m_value;
}
inline Vec4 HalvesToVec4(const unsigned short* halves)
{
    Vec4 result;
    result.x = HalfToFloat(halves[0]);
    result.y = HalfToFloat(halves[1]);
    result.z = HalfToFloat(halves[2]);
    result.w = HalfToFloat(halves[3]);
    return result;
}

// 32767 stands for 1.
inline Quaternion* UnpackRotation(Quaternion* result, const short* values)
{
    __declspec(align(16)) Quaternion* rotation = result;               // the exe aligns the stack here; why is not known
    rotation->x = (float)(values[0] / 32767.0);
    rotation->y = (float)(values[1] / 32767.0);
    rotation->z = (float)(values[2] / 32767.0);
    rotation->w = (float)(values[3] / 32767.0);
    return rotation;
}

inline Vec4 Add(const Vec4& a, const Vec4& b)
{
    Vec4 result;
    result.x = (float)((double)a.x + (double)b.x);
    result.y = (float)((double)a.y + (double)b.y);
    result.z = (float)((double)a.z + (double)b.z);
    result.w = (float)((double)a.w + (double)b.w);
    return result;
}
inline Vec4 Multiply(const Vec4& a, const Vec4& b)
{
    Vec4 result;
    result.x = (float)((double)a.x * (double)b.x);
    result.y = (float)((double)a.y * (double)b.y);
    result.z = (float)((double)a.z * (double)b.z);
    result.w = (float)((double)a.w * (double)b.w);
    return result;
}
inline Vec4 MultiplyAndAdd(const Vec4& a, const Vec4& b, const Vec4& c)
{
    Vec4 result;
    result.x = (float)((double)a.x * (double)b.x + (double)c.x);
    result.y = (float)((double)a.y * (double)b.y + (double)c.y);
    result.z = (float)((double)a.z * (double)b.z + (double)c.z);
    result.w = (float)((double)a.w * (double)b.w + (double)c.w);
    return result;
}
// t: a weight for each number, 0 for a, 1 for b.
inline Vec4 Mix(const Vec4& a, const Vec4& b, const Vec4& t)
{
    Vec4 result;
    result.x = (float)(((double)g_one - (double)t.x) * (double)a.x + (double)b.x * (double)t.x);
    result.y = (float)(((double)g_one - (double)t.y) * (double)a.y + (double)b.y * (double)t.y);
    result.z = (float)(((double)g_one - (double)t.z) * (double)a.z + (double)b.z * (double)t.z);
    result.w = (float)(((double)g_one - (double)t.w) * (double)a.w + (double)b.w * (double)t.w);
    return result;
}
}
