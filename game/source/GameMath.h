// Vectors, rotations, matrices and boxes of the game. Written from the exe; holds only what the files here use.
#pragma once

#include <math.h>

extern const float g_epsilon;                                          // 0x00f1b174  0.0001
extern const float g_zero;                                             // 0x00f1b18c
extern const float g_one;                                              // 0x00f1b190
extern const float g_two;                                              // 0x00f1b194

inline float AbsoluteValue(float value)
{
    int bits = *(int*)&value & 0x7fffffff;
    return *(float*)&bits;
}

struct Vec3
{
    float x, y, z;

    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }

    void Normalize()
    {
        float scale = 1.0f / sqrtf(x * x + y * y + z * z);
        x *= scale;
        y *= scale;
        z *= scale;
    }
    static const Vec3& Zero()
    {
        static const Vec3 zero(g_zero, g_zero, g_zero);                // 0x012779f8
        return zero;
    }
    // The exe has two of these with the same value, each with a variable of its own; this name is ours.
    static const Vec3& NullVector()
    {
        static const Vec3 null(g_zero, g_zero, g_zero);                // 0x012779a8
        return null;
    }
};

struct Matrix4x3;

struct __declspec(align(16)) Quaternion
{
    float x, y, z, w;

    Quaternion() {}
    Quaternion(const Quaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quaternion& operator=(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }

    Quaternion& SetFromMatrix(const Matrix4x3& matrix);                // 0x00468cc0
    // Brings the rotation to length 1, or makes it "no rotation" when it is too short.
    // INLINE: 00609820 ?NormalizeOrIdentity@Quaternion@@QAEAAU1@M@Z
    Quaternion& NormalizeOrIdentity(float tolerance)
    {
        float length = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero, one = g_one;
        if (AbsoluteValue(length - zero) <= tolerance)
        {
            w = one;
            x = zero;
            z = zero;
            y = zero;
            return *this;
        }
        float scale = one / length;
        x = x * scale;
        y = y * scale;
        z = z * scale;
        w = w * scale;
        return *this;
    }
    // The same as a copy. The order x, z, y, w was found by trying: the exe multiplies in an order that only fits when z is
    // read before y.
    Quaternion Normalized(float tolerance) const
    {
        Quaternion q;
        q.x = x;
        q.z = z;
        q.y = y;
        q.w = w;
        float length = sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
        float zero = g_zero, one = g_one;
        if (AbsoluteValue(length - zero) <= tolerance)
        {
            q.w = one;
            q.x = zero;
            q.z = zero;
            q.y = zero;
            return q;
        }
        float scale = one / length;
        q.x = q.x * scale;
        q.y = q.y * scale;
        q.z = q.z * scale;
        q.w = q.w * scale;
        return q;
    }
};

// Three axes and a place.
struct Matrix4x3
{
    Vec3 x, y, z, position;

    void Set(const Quaternion& q, const Vec3& place)
    {
        position = place;
        SetRotation(q);
    }
    void SetRotation(const Quaternion& q)
    {
        float two = g_two;
        float xy = q.x * q.y;
        float zy = q.z * q.y;
        float zx = q.z * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float wz = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        x.x = xx + ww - yy - zz;
        y.x = (xy - wz) * two;
        z.x = (zx + wy) * two;
        x.y = (wz + xy) * two;
        y.y = ww - xx + yy - zz;
        z.y = (zy - wx) * two;
        x.z = (zx - wy) * two;
        y.z = (wx + zy) * two;
        z.z = ww - xx - yy + zz;
    }
};

struct Box
{
    Vec3 min, max;
};
