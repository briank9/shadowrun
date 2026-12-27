// Vectors, rotations, matrices and boxes of Havok. All of them are made of rows of four floats.
#pragma once

#include <math.h>
#include "Havok/hkBool.h"

class hkTransform;

class hkMath
{
public:
    // INLINE: 0060b2e0 ?Sqrt@hkMath@@SAMM@Z
    static float Sqrt(float value) { return sqrtf(value); }
};

// The answer to a comparison of two vectors, one bit for each part.
class hkVector4Comparison
{
public:
    enum { kX = 8, kY = 4, kZ = 2, kW = 1, kXYZ = kX | kY | kZ };

    hkVector4Comparison() {}
    hkVector4Comparison(unsigned mask) : m_mask(mask) {}
    // INLINE: 0060e170 ?SetAnd@hkVector4Comparison@@QAEXV1@0@Z
    void SetAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    // INLINE: 0060e180 ?AllAreSet@hkVector4Comparison@@QBEHI@Z
    int AllAreSet(unsigned mask) const { return (m_mask & mask) == mask; }

private:
    unsigned m_mask;
};

class __declspec(align(16)) hkVector4
{
public:
    // INLINE: 00609b60 ??4hkVector4@@QAEXABV0@@Z
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    // INLINE: 00609b30 ??RhkVector4@@QAEAAMH@Z
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    // INLINE: 0060e1a0 ?Set@hkVector4@@QAEXMMMM@Z
    void Set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    void SetZero() { x = y = z = w = 0.0f; }
    // INLINE: 0060e1d0 ?Add@hkVector4@@QAEXABV1@@Z
    void Add(const hkVector4& v)
    {
        x = v.x + x;
        y = v.y + y;
        z = v.z + z;
        w = v.w + w;
    }
    // Part by part.
    // INLINE: 00614c00 ?Multiply@hkVector4@@QAEXABV1@@Z
    void Multiply(const hkVector4& v)
    {
        x *= v(0);
        y *= v(1);
        z *= v(2);
        w *= v(3);
    }
    hkVector4 operator*(const hkVector4& v) const
    {
        hkVector4 product;
        product = *this;
        product.Multiply(v);
        return product;
    }
    // INLINE: 00614c80 ?Multiply@hkVector4@@QAEXM@Z
    void Multiply(float factor)
    {
        x *= factor;
        y *= factor;
        z *= factor;
        w *= factor;
    }
    // Turns x, y and z round, w stays as it is.
    // INLINE: 00614cf0 ?SetNegated3@hkVector4@@QAEXABV1@@Z
    void SetNegated3(const hkVector4& v)
    {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = v.w;
    }
    void SetDifference(const hkVector4& a, const hkVector4& b)
    {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    // A point between a (t = 0) and b (t = 1).
    // INLINE: 0060b300 ?SetInterpolated@hkVector4@@QAEXABV1@0M@Z
    void SetInterpolated(const hkVector4& a, const hkVector4& b, float t)
    {
        float s = 1.0f - t;
        x = a.x * s + b.x * t;
        y = a.y * s + b.y * t;
        z = a.z * s + b.z * t;
        w = a.w * s + b.w * t;
    }
    // INLINE: 0060b3e0 ?SetMin@hkVector4@@QAEXABV1@0@Z
    void SetMin(const hkVector4& a, const hkVector4& b)
    {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    // INLINE: 0060b470 ?SetMax@hkVector4@@QAEXABV1@0@Z
    void SetMax(const hkVector4& a, const hkVector4& b)
    {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
    float LengthSquared3() const { return x * x + y * y + z * z; }
    // The length without w.
    // INLINE: 0060b500 ?Length3@hkVector4@@QBEMXZ
    float Length3() const { return hkMath::Sqrt(x * x + y * y + z * z); }
    // INLINE: 0060e250 ?CompareLessEqual@hkVector4@@QBE?AVhkVector4Comparison@@ABV1@@Z
    hkVector4Comparison CompareLessEqual(const hkVector4& v) const
    {
        return hkVector4Comparison((x <= v.x ? hkVector4Comparison::kX : 0) | (y <= v.y ? hkVector4Comparison::kY : 0) |
                                   (z <= v.z ? hkVector4Comparison::kZ : 0) | (w <= v.w ? hkVector4Comparison::kW : 0));
    }
    // Moves a point from the world into the space of the transform.
    void SetTransformedInverse(const hkTransform& transform, const hkVector4& point);

    float x, y, z, w;
};

class hkMatrix3;

class hkQuaternion
{
public:
    hkQuaternion() {}
    // INLINE: 006124f0 ??0hkQuaternion@@QAE@ABVhkMatrix3@@@Z
    explicit hkQuaternion(const hkMatrix3& rotation) { SetFromRotation(rotation); }
    void SetFromRotation(const hkMatrix3& rotation);                   // 0x00b3d6e0
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }

    float x, y, z, w;
};

class hkMatrix3
{
public:
    // INLINE: 00609b40 ??RhkMatrix3@@QAEAAMHH@Z
    float& operator()(int row, int column) { return m_columns[column](row); }
    // INLINE: 00609be0 ?SetColumns@hkMatrix3@@QAEXABVhkVector4@@00@Z
    void SetColumns(const hkVector4& a, const hkVector4& b, const hkVector4& c)
    {
        m_columns[0] = a;
        m_columns[1] = b;
        m_columns[2] = c;
    }

    // INLINE: 00614df0 ?GetColumns@hkMatrix3@@QBEXAAVhkVector4@@00@Z
    void GetColumns(hkVector4& a, hkVector4& b, hkVector4& c) const
    {
        a = m_columns[0];
        b = m_columns[1];
        c = m_columns[2];
    }

    void SetIdentity()
    {
        m_columns[0].y = 0.0f; m_columns[0].z = 0.0f; m_columns[0].w = 0.0f;
        m_columns[1].x = 0.0f; m_columns[1].z = 0.0f; m_columns[1].w = 0.0f;
        m_columns[2].x = 0.0f; m_columns[2].y = 0.0f; m_columns[2].w = 0.0f;
        m_columns[0].x = 1.0f;
        m_columns[1].y = 1.0f;
        m_columns[2].z = 1.0f;
    }

    hkVector4 m_columns[3];
};

// Place and rotation.
class hkTransform
{
public:
    void SetIdentity()
    {
        m_rotation.SetIdentity();
        m_translation.SetZero();
    }
    // INLINE: 00612510 ?GetTranslation@hkTransform@@QBEABVhkVector4@@XZ
    const hkVector4& GetTranslation() const { return m_translation; }
    // INLINE: 00612520 ?GetRotation@hkTransform@@QBEABVhkMatrix3@@XZ
    const hkMatrix3& GetRotation() const { return m_rotation; }

    hkMatrix3 m_rotation;                                              // +0x00
    hkVector4 m_translation;                                           // +0x30
};

// INLINE: 0060c5b0 ?SetTransformedInverse@hkVector4@@QAEXABVhkTransform@@ABV1@@Z
inline void hkVector4::SetTransformedInverse(const hkTransform& transform, const hkVector4& point)
{
    const hkVector4* columns = transform.m_rotation.m_columns;
    float dx = point.x - transform.m_translation.x;
    float dy = point.y - transform.m_translation.y;
    float dz = point.z - transform.m_translation.z;
    x = columns[0].x * dx + columns[0].y * dy + columns[0].z * dz;
    y = columns[1].x * dx + columns[1].y * dy + columns[1].z * dz;
    z = columns[2].x * dx + columns[2].y * dy + columns[2].z * dz;
    w = 0.0f;
}

// Place, rotation and scale.
class hkQsTransform
{
public:
    // INLINE: 00609bc0 ?GetTranslation@hkQsTransform@@QBEABVhkVector4@@XZ
    const hkVector4& GetTranslation() const { return m_translation; }
    // INLINE: 00609bd0 ?GetRotation@hkQsTransform@@QBEABVhkQuaternion@@XZ
    const hkQuaternion& GetRotation() const { return m_rotation; }

    hkVector4    m_translation;                                        // +0x00
    hkQuaternion m_rotation;                                           // +0x10
    hkVector4    m_scale;                                              // +0x20
};

// A box along the axes.
class hkAabb
{
public:
    // INLINE: 0060e2f0 ?ContainsPoint@hkAabb@@QBE?AVhkBool@@ABVhkVector4@@@Z
    __forceinline hkBool ContainsPoint(const hkVector4& point) const
    {
        hkVector4Comparison aboveMin = m_min.CompareLessEqual(point);
        hkVector4Comparison belowMax = point.CompareLessEqual(m_max);
        hkVector4Comparison inside;
        inside.SetAnd(aboveMin, belowMax);
        return inside.AllAreSet(hkVector4Comparison::kXYZ) != 0;
    }

    hkVector4 m_min;                                                   // +0x00
    hkVector4 m_max;                                                   // +0x10
};
