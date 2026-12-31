// Vectors, rotations, matrices and boxes of Havok. All of them are made of rows of four floats.
#pragma once

#include <math.h>
#include "Havok/hkBool.h"

class hkMatrix3;
class hkQuaternion;
class hkTransform;

class hkMath
{
public:
    // INLINE: 0060b2e0 ?Sqrt@hkMath@@SAMM@Z
    static float Sqrt(float value) { return sqrtf(value); }
    // INLINE: 0061b5c0 ?InverseSqrt@hkMath@@SAMM@Z
    static float InverseSqrt(float value) { return 1.0f / Sqrt(value); }
    // INLINE: 0061b5e0 ?Abs@hkMath@@SAMM@Z
    static float Abs(float value) { return fabsf(value); }
    // Gives the end of the range for a value that is a little beyond 1 or -1.
    // INLINE: 0061b5f0 ?Acos@hkMath@@SAMM@Z
    static float Acos(float value)
    {
        if (Abs(value) >= 1.0f)
        {
            value = value > 0.0f ? 0.0f : 3.14159274f;
            return value;
        }
        return acosf(value);
    }
    static float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
    // INLINE: 0061ca80 ??$Min@M@hkMath@@SAMMM@Z
    // INSTANTIATE: template float hkMath::Min<float>(float, float);
    template <class T> static T Min(T a, T b) { return a < b ? a : b; }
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

// The numbers of a vector alone; constants have this form.
struct __declspec(align(16)) hkQuadReal
{
    float x, y, z, w;
};

class __declspec(align(16)) hkVector4
{
public:
    hkVector4() {}
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    // INLINE: 00609b60 ??4hkVector4@@QAEXABV0@@Z
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkQuadReal& GetQuad() { return *(hkQuadReal*)&x; }
    // INLINE: 00609b30 ??RhkVector4@@QAEAAMH@Z
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    // INLINE: 0060e1a0 ?Set@hkVector4@@QAEXMMMM@Z
    void Set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    // INLINE: 0061be90 ?Zero@hkVector4@@SAABV1@XZ
    static const hkVector4& Zero();
    void SetZero() { x = y = z = w = 0.0f; }
    // INLINE: 0060e1d0 ?Add@hkVector4@@QAEXABV1@@Z
    void Add(const hkVector4& v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        w += v.w;
    }
    void SetSum(const hkVector4& a, const hkVector4& b)
    {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
    // INLINE: 0061b690 ?Subtract@hkVector4@@QAEXABV1@@Z
    void Subtract(const hkVector4& v)
    {
        x = x - v.x;
        y = y - v.y;
        z = z - v.z;
        w = w - v.w;
    }
    // INLINE: 0061b670 ?SetAll@hkVector4@@QAEXM@Z
    void SetAll(float value) { x = value; y = value; z = value; w = value; }
    // All parts get the value of one part of another vector.
    // INLINE: 0061be60 ?SetAll@hkVector4@@QAEXABV1@H@Z
    void SetAll(const hkVector4& v, int i)
    {
        float value = v(i);
        x = value;
        y = value;
        z = value;
        w = value;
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
    void Multiply(float value)
    {
        float factor = value;
        x *= factor;
        y *= factor;
        z *= factor;
        w *= factor;
    }
    // INLINE: 0061b710 ?SetProduct@hkVector4@@QAEXABV1@0@Z
    void SetProduct(const hkVector4& a, const hkVector4& b)
    {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }
    // INLINE: 0061b790 ?SetProduct@hkVector4@@QAEXMABV1@@Z
    void SetProduct(float value, const hkVector4& v)
    {
        float factor = value;
        x = factor * v.x;
        y = factor * v.y;
        z = factor * v.z;
        w = factor * v.w;
    }
    // INLINE: 0061b800 ?AddProduct@hkVector4@@QAEXMABV1@@Z
    void AddProduct(float value, const hkVector4& v)
    {
        float factor = value;
        x += factor * v.x;
        y += factor * v.y;
        z += factor * v.z;
        w += factor * v.w;
    }
    // INLINE: 00628440 ?SetSumWithProduct@hkVector4@@QAEXABV1@0M@Z
    void SetSumWithProduct(const hkVector4& v, const hkVector4& a, float value)
    {
        float factor = value;
        x = v.x + factor * a.x;
        y = v.y + factor * a.y;
        z = v.z + factor * a.z;
        w = v.w + factor * a.w;
    }
    // INLINE: 0061b8a0 ?AddProduct@hkVector4@@QAEXABV1@0@Z
    void AddProduct(const hkVector4& a, const hkVector4& b)
    {
        x += a.x * b.x;
        y += a.y * b.y;
        z += a.z * b.z;
        w += a.w * b.w;
    }
    // INLINE: 0061b950 ?SubtractProduct@hkVector4@@QAEXMABV1@@Z
    void SubtractProduct(float value, const hkVector4& v)
    {
        float factor = value;
        x -= factor * v.x;
        y -= factor * v.y;
        z -= factor * v.z;
        w -= factor * v.w;
    }
    // INLINE: 0061b9f0 ?SetSumWithProduct@hkVector4@@QAEXABV1@00@Z
    void SetSumWithProduct(const hkVector4& v, const hkVector4& a, const hkVector4& b)
    {
        x = v.x + a.x * b.x;
        y = v.y + a.y * b.y;
        z = v.z + a.z * b.z;
        w = v.w + a.w * b.w;
    }
    // INLINE: 0061bab0 ?SetCross@hkVector4@@QAEXABV1@0@Z
    void SetCross(const hkVector4& a, const hkVector4& b)
    {
        float cx = a(1) * b(2) - a(2) * b(1);
        float cy = a(2) * b(0) - a(0) * b(2);
        float cz = a(0) * b(1) - a(1) * b(0);
        Set(cx, cy, cz, 0.0f);
    }
    // INLINE: 0061bb50 ?SetNegated@hkVector4@@QAEXABV1@@Z
    void SetNegated(const hkVector4& v)
    {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = -v.w;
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
    // A point of the space of the transform in the world.
    void SetTransformed(const hkTransform& transform, const hkVector4& point);   // 0x00b3bfa0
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
    __forceinline float Dot3(const hkVector4& v) const { return (x * v.x) + (y * v.y) + (z * v.z); }
    // INLINE: 0061bb90 ?Dot4@hkVector4@@QBEMABV1@@Z
    float Dot4(const hkVector4& v) const { return (x * v.x) + (y * v.y) + (z * v.z) + (w * v.w); }
    float LengthSquared3() const { return x * x + y * y + z * z; }
    // The length without w.
    // INLINE: 0060b500 ?Length3@hkVector4@@QBEMXZ
    float Length3() const { return hkMath::Sqrt(x * x + y * y + z * z); }
    // Both give 0 for a vector without length.
    // INLINE: 0061bbc0 ?InverseLength3@hkVector4@@QBEMXZ
    float InverseLength3() const
    {
        float lengthSquared = Dot3(*this);
        return lengthSquared != 0.0f ? hkMath::InverseSqrt(lengthSquared) : 0.0f;
    }
    // INLINE: 0061bc40 ?InverseLength4@hkVector4@@QBEMXZ
    float InverseLength4() const
    {
        float lengthSquared = Dot4(*this);
        return lengthSquared ? hkMath::InverseSqrt(lengthSquared) : 0;
    }
    // INLINE: 0061bcd0 ?Normalize3@hkVector4@@QAEXXZ
    void Normalize3() { Multiply(InverseLength3()); }
    // INLINE: 006284e0 ?NormalizeWithLength3@hkVector4@@QAEMXZ
    float NormalizeWithLength3()
    {
        float length = hkMath::Sqrt(Dot3(*this));
        Multiply(1.0f / length);
        return length;
    }
    // INLINE: 0061bd90 ?Normalize4@hkVector4@@QAEXXZ
    void Normalize4() { Multiply(InverseLength4()); }
    // INLINE: 0060e250 ?CompareLessEqual@hkVector4@@QBE?AVhkVector4Comparison@@ABV1@@Z
    hkVector4Comparison CompareLessEqual(const hkVector4& v) const
    {
        return hkVector4Comparison((x <= v.x ? hkVector4Comparison::kX : 0) | (y <= v.y ? hkVector4Comparison::kY : 0) |
                                   (z <= v.z ? hkVector4Comparison::kZ : 0) | (w <= v.w ? hkVector4Comparison::kW : 0));
    }
    void SetRotated(const hkQuaternion& rotation, const hkVector4& direction);
    void SetRotated(const hkMatrix3& rotation, const hkVector4& direction);
    void SetProduct(const hkMatrix3& matrix, const hkVector4& v);
    void SetRotatedDirection(const hkMatrix3& rotation, const hkVector4& direction);   // 0x00b3c0c0
    // Moves a point from the world into the space of the transform.
    void SetTransformedInverse(const hkTransform& transform, const hkVector4& point);

    float x, y, z, w;
};

extern const hkVector4 g_hkZero;                                       // 0x00feaf50
extern const hkQuadReal g_hkMinusHalf;                                 // 0x00feafd0  -0.5 four times
inline const hkVector4& hkVector4::Zero() { return g_hkZero; }

class hkMatrix3;

class hkQuaternion
{
public:
    // the assignment that the compiler makes:
    // INLINE: 0061c6e0 ??4hkQuaternion@@QAEAAV0@ABV0@@Z

    hkQuaternion() {}
    // INLINE: 006124f0 ??0hkQuaternion@@QAE@ABVhkMatrix3@@@Z
    explicit hkQuaternion(const hkMatrix3& rotation) { SetFromRotation(rotation); }
    void SetFromRotation(const hkMatrix3& rotation);                   // 0x00b3d6e0
    void Set(float a, float b, float c, float d) { m_vector.Set(a, b, c, d); }
    // x, y and z
    // INLINE: 0061bf00 ?GetImaginary@hkQuaternion@@QBEABVhkVector4@@XZ
    const hkVector4& GetImaginary() const { return m_vector; }
    // w
    // INLINE: 0061bf10 ?GetReal@hkQuaternion@@QBEMXZ
    float GetReal() const { return m_vector(3); }
    // INLINE: 0061bf20 ?Normalize@hkQuaternion@@QAEXXZ
    void Normalize() { m_vector.Normalize4(); }
    // First b, then a.
    // INLINE: 0061bff0 ?SetProduct@hkQuaternion@@QAEXABV1@0@Z
    void SetProduct(const hkQuaternion& a, const hkQuaternion& b)
    {
        hkVector4 product;
        product.SetCross(a.GetImaginary(), b.GetImaginary());
        product.AddProduct(a.m_vector(3), b.GetImaginary());
        product.AddProduct(b.m_vector(3), a.GetImaginary());
        float real = a.GetReal() * b.GetReal() - a.m_vector.Dot3(b.m_vector);
        m_vector = product;
        m_vector(3) = real;
    }
    // The same with the inverse of b.
    // INLINE: 0061c1d0 ?SetProductInverse@hkQuaternion@@QAEXABV1@0@Z
    void SetProductInverse(const hkQuaternion& a, const hkQuaternion& b)
    {
        hkVector4 product;
        product.SetCross(b.m_vector, a.m_vector);
        product.SubtractProduct(a.GetReal(), b.GetImaginary());
        product.AddProduct(b.GetReal(), a.GetImaginary());
        m_vector = product;
        float real = a.m_vector.Dot4(b.m_vector);
        m_vector(3) = real;
    }
    // How far the rotation turns, and around which axis.
    // INLINE: 0061c3b0 ?GetAngle@hkQuaternion@@QBEMXZ
    float GetAngle() const
    {
        float angle = hkMath::Acos(hkMath::Abs(m_vector.w));
        return angle + angle;
    }
    // INLINE: 0061c440 ?GetAxis@hkQuaternion@@QBEXAAVhkVector4@@@Z
    void GetAxis(hkVector4& axis) const
    {
        axis = m_vector;
        axis.Normalize3();
        if (m_vector.w < 0.0f)
            axis.SetNegated(axis);
    }

    hkVector4 m_vector;
};

class hkMatrix3
{
public:
    // the assignment that the compiler makes:
    // INLINE: 0061c690 ??4hkMatrix3@@QAEAAV0@ABV0@@Z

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

    // INLINE: 0061bea0 ?SetDiagonal@hkMatrix3@@QAEXMMM@Z
    void SetDiagonal(float a, float b, float c)
    {
        hkVector4 zero;
        zero.SetZero();
        SetColumns(zero, zero, zero);
        m_columns[0].x = a;
        m_columns[1].y = b;
        m_columns[2].z = c;
    }
    void SetDiagonal(float value)
    {
        m_columns[0].Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_columns[1].Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_columns[2].Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_columns[0].x = value;
        m_columns[1].y = value;
        m_columns[2].z = value;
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

    hkTransform() {}
    // INLINE: 0061c580 ??0hkTransform@@QAE@ABV0@@Z
    hkTransform(const hkTransform& other)
    {
        hkVector4 a, b, c, d;
        other.m_rotation.GetColumns(a, b, c);
        d = other.m_translation;
        m_rotation.SetColumns(a, b, c);
        m_translation = d;
    }
    void SetInverse(const hkTransform& transform);                     // 0x00b3ce60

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

// INLINE: 0061cfc0 ?SetProduct@hkVector4@@QAEXABVhkMatrix3@@ABV1@@Z
inline void hkVector4::SetProduct(const hkMatrix3& matrix, const hkVector4& v)
{
    const hkVector4* columns = matrix.m_columns;
    float vx = v.x;
    float vy = v.y;
    float vz = v.z;
    x = columns[0].x * vx + columns[1].x * vy + columns[2].x * vz;
    y = columns[0].y * vx + columns[1].y * vy + columns[2].y * vz;
    z = columns[0].z * vx + columns[1].z * vy + columns[2].z * vz;
    w = 0.0f;
}

// INLINE: 0061d0a0 ?SetRotated@hkVector4@@QAEXABVhkMatrix3@@ABV1@@Z
inline void hkVector4::SetRotated(const hkMatrix3& rotation, const hkVector4& direction) { SetProduct(rotation, direction); }

// INLINE: 0061d180 ?SetRotated@hkVector4@@QAEXABVhkQuaternion@@ABV1@@Z
inline void hkVector4::SetRotated(const hkQuaternion& rotation, const hkVector4& direction)
{
    hkVector4 minusHalf;
    minusHalf.GetQuad() = g_hkMinusHalf;
    hkVector4 real;
    real.SetAll(rotation.m_vector, 3);
    hkVector4 factor;
    factor.SetSumWithProduct(minusHalf, real, real);
    hkVector4 half;
    half.SetProduct(direction, factor);
    float dot = rotation.GetImaginary().Dot3(direction);
    half.AddProduct(dot, rotation.GetImaginary());
    hkVector4 cross;
    cross.SetCross(rotation.GetImaginary(), direction);
    half.AddProduct(cross, real);
    SetSum(half, half);
}

// Place, rotation and scale.
class hkQsTransform
{
public:
    // the assignment that the compiler makes:
    // INLINE: 0061c950 ??4hkQsTransform@@QAEAAV0@ABV0@@Z

    // INLINE: 00609bc0 ?GetTranslation@hkQsTransform@@QBEABVhkVector4@@XZ
    const hkVector4& GetTranslation() const { return m_translation; }
    // INLINE: 00609bd0 ?GetRotation@hkQsTransform@@QBEABVhkQuaternion@@XZ
    const hkQuaternion& GetRotation() const { return m_rotation; }
    // First b, then a.
    // INLINE: 0061d440 ?SetProduct@hkQsTransform@@QAEXABV1@0@Z
    void SetProduct(const hkQsTransform& a, const hkQsTransform& b)
    {
        hkVector4 rotated;
        rotated.SetRotated(a.m_rotation, b.m_translation);
        m_translation.SetSum(a.m_translation, rotated);
        m_rotation.SetProduct(a.m_rotation, b.m_rotation);
        m_scale.SetProduct(a.m_scale, b.m_scale);
    }
    void SetInverse(const hkQsTransform& a);                           // 0x00b3e9b0
    // b as seen from a.
    void SetInverseProduct(const hkQsTransform& a, const hkQsTransform& b);   // 0x00959e00

    hkVector4    m_translation;                                        // +0x00
    hkQuaternion m_rotation;                                           // +0x10
    hkVector4    m_scale;                                              // +0x20
};

// A box along the axes.
class hkAabb
{
public:
    hkAabb() {}
    hkAabb(const hkVector4& minimum, const hkVector4& maximum) { m_min = minimum; m_max = maximum; }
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
