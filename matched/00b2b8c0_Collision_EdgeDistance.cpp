// STATUS: 36.7% x87 cross product and scale operand order adds 14 bytes, shifting the angle math.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;

namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; ++i) (*this)(i) = a(i) - b(i); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalizeTangent() {
        hkReal l2 = lengthSquared3();
        hkReal inv = l2 ? 1.0f / (hkReal)sqrt(l2) : 0.0f;
        for(int i = 0; i < 4; ++i) (*this)(i) *= inv;
    }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3();
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2);
        else inv = 0.0f;
        mul4(inv);
    }
};

struct Tolerances {
    hkReal pad0[2];
    hkReal minLengthSquared;
    hkReal padC[9];
    hkReal angularTolerance;
};

__forceinline hkReal ApproximateAngle(hkReal x, hkReal y, hkReal tolerance) {
    hkReal result;
    const hkReal eps = 1e-6f;
    const hkReal tiny = 1e-7f;
    if (hkMath::fabs(y) < eps && hkMath::fabs(x) < tiny) {
        result = x < 0.0f ? 4.0f : 0.0f;
    } else if (hkMath::fabs(x) < hkMath::fabs(y)) {
        result = 2.0f - x / y;
        result += y < -eps ? 4.0f : 0.0f;
    } else {
        result = y / x;
        if (x < -1.0f + eps && hkMath::fabs(y) < eps)
            result = 4.0f;
        else
            result += x < -eps ? 4.0f : 0.0f;
        if (hkMath::fabs(result) < tolerance)
            result = 0.0f;
        else
            result += (x > eps && hkMath::fabs(y) < tiny) ? 8.0f : 0.0f;
    }
    if (result < -tolerance)
        result += 8.0f;
    if (result > 8.0f)
        result = 0.0f;
    return result;
}

// FUNCTION: 00b2b8c0
hkReal Collision_EdgeDistance(const Tolerances& settings, const hkVector4& point,
        const hkVector4& normal, const hkVector4& start, const hkVector4& end) {
    hkVector4 direction;
    direction.setSub4(point, start);
    if (direction.lengthSquared3() < settings.minLengthSquared)
        return 0.0f;
    direction.normalize3();

    hkReal y = -normal.dot3(direction);
    hkVector4 edge, tangent;
    edge.setSub4(start, end);
    tangent.setCross(edge, normal);
    tangent.normalizeTangent();
    hkReal x = tangent.dot3(direction);
    if (y*y + x*x < settings.minLengthSquared)
        return 1.70141e38f;

    return ApproximateAngle(x, y, settings.angularTolerance);
}
