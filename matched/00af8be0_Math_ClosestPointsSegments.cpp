// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NAME: hkCollideTriangleUtil::closestLineSegLineSeg
// DOES: [Physics] Finds the closest points of two line segments and reports which segment ends they fall on.
// Stock Havok, declared in hkpCollideTriangleUtil.h (HK 5.1). Same block as in 00af9fa0.
#include <math.h>
typedef float hkReal;
#define HK_REAL_EPSILON 1.192092896e-07f
struct hkMath {
    static __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return this->dot3(*this); }
};
struct ClosestLineSegLineSegResult {
    hkVector4 m_closestPointA;
    hkVector4 m_closestAminusClosestB;
    hkReal m_distanceSquared;
};
// FUNCTION: 00af8be0
int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineSegLineSegResult& result)
{
    int flags;
    hkReal dAdB;
    hkReal dAr, dBr;
    {
        hkVector4 r;
        r.setSub4(B, A);
        dAdB = dA.dot3(dB);
        dAr = dA.dot3(r);
        dBr = dB.dot3(r);
    }
    hkReal lenA2 = dA.lengthSquared3();
    hkReal lenB2 = dB.lengthSquared3();
    hkReal det = hkMath::fabs(lenA2 * lenB2 - dAdB * dAdB);
    hkReal s = dAr * lenB2 - dBr * dAdB;
    if (s * det >= det * det) {
        flags = 1;
        s = 1.0f;
    } else if (s <= 0.0f) {
        flags = 2;
        s = 0.0f;
    } else {
        hkReal eps = (lenA2 * lenB2 + dAdB * dAdB) * (HK_REAL_EPSILON * 8.0f);
        if (det > eps) {
            s = s / det;
            flags = 0;
        } else {
            flags = 1;
            s = 1.0f;
        }
    }
    hkReal t = s * dAdB - dBr;
    if (t >= lenB2) {
        flags = 4;
        t = 1.0f;
    } else if (t <= 0.0f) {
        flags = 8;
        t = 0.0f;
    } else {
        t = t / lenB2;
        goto done;
    }
    s = t * dAdB + dAr;
    if (s <= 0.0f) { flags |= 2; s = 0.0f; }
    else if (s >= lenA2) { flags |= 1; s = 1.0f; }
    else { s = s / lenA2; }
done:
    result.m_closestPointA.setAddMul4(A, dA, s);
    hkVector4 pB; pB.setAddMul4(B, dB, t);
    result.m_closestAminusClosestB.setSub4(result.m_closestPointA, pB);
    result.m_distanceSquared = result.m_closestAminusClosestB.lengthSquared3();
    return flags;
}
