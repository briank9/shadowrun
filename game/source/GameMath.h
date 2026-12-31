// Vectors, rotations, matrices and boxes of the game. Written from the exe; holds only what the files here use.
#pragma once

#include <math.h>

extern const float g_epsilon;                                          // 0x00f1b174  0.0001
extern const float g_half;                                             // 0x00f1b188
extern const float g_zero;                                             // 0x00f1b18c
extern const float g_one;                                              // 0x00f1b190
extern const float g_two;                                              // 0x00f1b194

inline float AbsoluteValue(float value)
{
    int bits = *(int*)&value & 0x7fffffff;
    return *(float*)&bits;
}

// 0.0001 is the limit.
inline bool IsNearZero(float value) { return fabsf(value) <= g_epsilon; }

struct Vec3
{
    float x, y, z;


    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    explicit Vec3(float value) : x(value), y(value), z(value) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }

    // The dot product of two vectors.
    // INLINE: 00614d30 ?Dot@Vec3@@QBEMABU1@@Z
    float Dot(const Vec3& v) const { return v.y * y + v.x * x + v.z * z; }
    // The square of the length, which saves the root.
    // INLINE: 004a9020 ?LengthSquared@Vec3@@QBEMXZ
    float LengthSquared() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void AddProduct(float factor, const Vec3& v)
    {
        x += factor * v.x;
        y += factor * v.y;
        z += factor * v.z;
    }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec3& operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
    void SetCross(const Vec3& a, const Vec3& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    Vec3 operator-(const Vec3& v) const
    {
        Vec3 difference;
        difference.x = x - v.x;
        difference.y = y - v.y;
        difference.z = z - v.z;
        return difference;
    }
    bool operator==(const Vec3& v) const { return x == v.x && y == v.y && z == v.z; }
    bool operator!=(const Vec3& v) const { return !(*this == v); }     // 0x005a3ec0
    // Whether the vectors differ by no more than the tolerance, axis by axis.
    // 0x004a8f40
    bool IsNear(const Vec3& v, const Vec3& tolerance) const
    {
        return AbsoluteValue(x - v.x) <= tolerance.x && AbsoluteValue(y - v.y) <= tolerance.y
            && AbsoluteValue(z - v.z) <= tolerance.z;
    }
    void Normalize()
    {
        float scale = 1.0f / sqrtf(x * x + y * y + z * z);
        x *= scale;
        y *= scale;
        z *= scale;
    }
    float& operator[](int axis) { return (&x)[axis]; }
    const float& operator[](int axis) const { return (&x)[axis]; }
    static const Vec3& Zero()
    {
        static const Vec3 zero(g_zero, g_zero, g_zero);                // 0x012779f8
        return zero;
    }
    // The vector (1, 1, 1).
    // INLINE: 005696a0 ?One@Vec3@@SAABU1@XZ
    static const Vec3& One()
    {
        static const Vec3 one(g_one, g_one, g_one);                    // 0x01279b54
        return one;
    }
    static const Vec3& Epsilon()
    {
        static const Vec3 epsilon(g_epsilon, g_epsilon, g_epsilon);    // 0x01277a08
        return epsilon;
    }
    // The exe has two of these with the same value, each with a variable of its own; this name is ours.
    static const Vec3& NullVector()
    {
        static const Vec3 null(g_zero, g_zero, g_zero);                // 0x012779a8
        return null;
    }
    static const Vec3& NullVectorByCall();                             // 0x004a0620  for the places where the exe calls it
    // And two more, which do not take the zero from a variable. The names say where the exe uses them.
    static const Vec3& NoDirection()
    {
        static const Vec3 zero(0.0f, 0.0f, 0.0f);                      // 0x01279318
        return zero;
    }
    static const Vec3& Origin()
    {
        static const Vec3 zero(0.0f, 0.0f, 0.0f);                      // 0x01279040
        return zero;
    }
};

// The same as a - b for places where that does not match: the exe has the code in two forms.
inline Vec3 GetDifference(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator*(const Vec3& v, float factor) { return Vec3(v.x * factor, v.y * factor, v.z * factor); }
inline Vec3 operator/(const Vec3& v, float divisor)
{
    float factor = 1.0 / divisor;
    return Vec3(factor * v.x, factor * v.y, factor * v.z);
}

// t: 0 for a, 1 for b.
inline void Interpolate(Vec3& out, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    out.x = a.x * s + b.x * t;
    out.y = a.y * s + b.y * t;
    out.z = a.z * s + b.z * t;
}

struct Angles;
struct Matrix4x3;

struct __declspec(align(16)) Quaternion
{
    float x, y, z, w;

    Quaternion() {}
    Quaternion(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    explicit Quaternion(const Matrix4x3& matrix) { SetFromMatrix(matrix); }
    explicit Quaternion(const Angles& angles);                         // 0x00466f70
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

// Three axes and a place. A point is a row that stands in front of the matrix: local * parent.
// INLINE: 006124a0 ??0Matrix4x3@@QAE@ABU0@@Z
// INLINE: 00612530 ??4Matrix4x3@@QAEAAU0@ABU0@@Z
struct __declspec(align(16)) Matrix4x3
{
    Vec3 x, y, z, position;

    const float* operator[](int row) const { return &(&x)[row].x; }
    float* operator[](int row) { return &(&x)[row].x; }

    Matrix4x3& CopyFrom(const Matrix4x3& matrix) throw();              // 0x00514b80  the name is ours
    void Set(const Quaternion& q, const Vec3& place)
    {
        position = place;
        SetRotation(q);
    }
    void SetIdentity()
    {
        float zero = g_zero, one = g_one;
        (*this)[0][0] = one; (*this)[0][1] = zero; (*this)[0][2] = zero;
        (*this)[1][0] = zero; (*this)[1][1] = one; (*this)[1][2] = zero;
        (*this)[2][0] = zero; (*this)[2][1] = zero; (*this)[2][2] = one;
        (*this)[3][0] = zero; (*this)[3][1] = zero; (*this)[3][2] = zero;
    }
    // No rotation.
    Matrix4x3& SetPlace(const Vec3& place)
    {
        float zero = g_zero, one = g_one;
        x = Vec3(one, zero, zero);
        y = Vec3(zero, one, zero);
        z = Vec3(zero, zero, one);
        position = place;
        return *this;
    }
    // Takes out what the rounding of many steps has done to the axes.
    void Orthonormalize()
    {
        x.Normalize();
        y.Normalize();
        z.SetCross(x, y);
    }
    // The same as SetRotation, for the places where the exe calls it.
    Matrix4x3& SetRotationByCall(const Quaternion& q);                 // 0x004e5a50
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

// First a, then b. Which matrix goes into which register depends on the way its numbers are reached: a[row][column]
// everywhere matches, a.x.y does not.
inline void Multiply(Matrix4x3& out, const Matrix4x3& a, const Matrix4x3& b)
{
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    out[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    out[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    out[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    out[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b[3][1];
    out[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    out[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    out[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    out[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
}
inline Matrix4x3 operator*(const Matrix4x3& a, const Matrix4x3& b)
{
    Matrix4x3 out;
    Multiply(out, a, b);
    return out;
}

// The inverse of a matrix without scale. 0x004cdf60, see the INLINE line in SkeletonGlue.cpp.
inline Matrix4x3& Invert(Matrix4x3& out, const Matrix4x3& in)
{
    out[0][0] = in[0][0];
    out[0][1] = in[1][0];
    out[0][2] = in[2][0];
    out[1][0] = in[0][1];
    out[1][1] = in[1][1];
    out[1][2] = in[2][1];
    out[2][0] = in[0][2];
    out[2][1] = in[1][2];
    out[2][2] = in[2][2];
    out[3][0] = -in[3][0] * in[0][0] - in[3][1] * in[0][1] - in[3][2] * in[0][2];
    out[3][1] = -in[3][0] * in[1][0] - in[3][1] * in[1][1] - in[3][2] * in[1][2];
    out[3][2] = -in[3][0] * in[2][0] - in[2][1] * in[3][1] - in[2][2] * in[3][2];
    return out;
}

// The same with the result as return value.
inline Matrix4x3 Inverse(const Matrix4x3& in)
{
    Matrix4x3 out;
    Invert(out, in);
    return out;
}

// A direction as angles, up or down first, then to the side.
struct Angles
{
    Angles() {}
    Angles(float a, float b, float c) : pitch(a), yaw(b), roll(c) {}
    explicit Angles(const Vec3& direction) { SetFromDirection(direction); }
    // INLINE: 0049f7e0 ??0Angles@@QAE@ABU0@@Z
    Angles(const Angles& a) : pitch(a.pitch), yaw(a.yaw), roll(a.roll) {}
    // INLINE: 0049f920 ??4Angles@@QAEXABU0@@Z
    void operator=(const Angles& a) { pitch = a.pitch; yaw = a.yaw; roll = a.roll; }
    // INLINE: 0049f860 ??AAngles@@QAEAAMH@Z
    float& operator[](int axis) { return (&pitch)[axis]; }
    // INLINE: 0049f870 ??AAngles@@QBEABMH@Z
    const float& operator[](int axis) const { return (&pitch)[axis]; }
    // Angles that turn nothing.
    // INLINE: 0049f800 ?Zero@Angles@@SAABU1@XZ
    static const Angles& Zero()
    {
        static const Angles zero(g_zero, g_zero, g_zero);              // 0x01277994
        return zero;
    }

    // Puts the length of the vector into roll.
    Angles& SetFromDirection(const Vec3& direction);                   // 0x00598270
    // The same with roll 0.
    Angles& LookAlong(const Vec3& direction);                          // 0x004e6980

    // The exe has a second one like Zero, with a variable of its own. The name is ours.
    // INLINE: 004e72e0 ?None@Angles@@SAABU1@XZ
    static const Angles& None()
    {
        static const Angles zero(0.0f, 0.0f, 0.0f);                    // 0x01279060
        return zero;
    }

    float pitch, yaw, roll;
};

// A single angle.
struct Angle
{
    explicit Angle(float value) : m_value(value) {}

    float m_value;
};
// The short way round, from -pi to pi.
Angle operator-(const Angle& a, const Angle& b);                       // 0x00bc22f0

// Three axes.
struct __declspec(align(16)) Matrix3x3
{
    Vec3 x, y, z;

    Matrix3x3& SetFromAngles(const Angles& angles);                    // 0x004f11a0
};

struct Transform;
struct Box
{
    Vec3 min, max;

    // Makes the box so large that the other one fits in as well.
    void Include(const Box& box)
    {
        min.x = min.x < box.min.x ? min.x : box.min.x;
        min.y = min.y < box.min.y ? min.y : box.min.y;
        min.z = min.z < box.min.z ? min.z : box.min.z;
        max.x = max.x > box.max.x ? max.x : box.max.x;
        max.y = max.y > box.max.y ? max.y : box.max.y;
        max.z = max.z > box.max.z ? max.z : box.max.z;
    }

    Box() {}
    Box(const Vec3& low, const Vec3& high);                            // 0x004fc8b0
    // INLINE: 004e6ae0 ??0Box@@QAE@ABUTransform@@@Z
    explicit Box(const Transform& area) { SetAround(area); }

    // The upright box around a turned one. The position holds the middle and the radius of a ball, the scale half of the size.
    // Without a size the box goes around the ball.
    Box& SetAround(const Transform& area);                             // 0x004e5c50
    // INLINE: 004e6130 ?GetCenter@Box@@QBEXAAUVec3@@@Z
    void GetCenter(Vec3& center) const
    {
        float half = g_half;
        center.x = (min.x + max.x) * half;
        center.y = (min.y + max.y) * half;
        center.z = (min.z + max.z) * half;
    }
};
