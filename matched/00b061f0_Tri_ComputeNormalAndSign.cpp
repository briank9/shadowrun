// STATUS: 99.7% exact length; left: one x87 operand pair in mul4 (original fld st(0); fmul [esi], ours fld [esi]; fmul st,st(1))
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the separating plane of two line segments: the unit cross product of their directions on the side of a given normal, or that normal itself when they are nearly parallel; also returns the closest point.
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    union { float v[4]; struct { hkReal x, y, z, w; }; };
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setSub4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3); }
    void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
    void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v2(0) * v1(1);
        set(nx, ny, nz, 0.0f);
    }
    void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
    float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    float horizontalAdd3() const { return x + y + z; }
    float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void mul4(const hkReal& rs) { const double s = rs; x *= s; y *= s; z *= s; w *= s; }
};
struct ClosestResult { hkVector4 m_closestPointA; hkVector4 m_closestAminusClosestB; hkReal m_distanceSquared; };
int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestResult& r);

// FUNCTION: 00b061f0
static __declspec(noinline) void Tri_ComputeNormalAndSign(const hkVector4* A, const hkVector4* B, hkVector4& plane, const hkVector4& defNormal, hkVector4& out)
{
    hkVector4 dA; dA.setSub4(A[1], A[0]);
    hkVector4 dB; dB.setSub4(B[1], B[0]);
    ClosestResult res;
    closestLineSegLineSeg(A[0], dA, B[0], dB, res);
    plane.setCross(dA, dB);
    hkVector4 a2; a2.setMul4(dA, dA);
    hkVector4 b2; b2.setMul4(dB, dB);
    hkVector4 s; s.setAdd4(a2, b2);
    hkReal l = s.horizontalAdd3();
    if (plane.lengthSquared3() * (double)0.001f > l * l) {
        if (plane.dot3(defNormal) < 0.0f)
            plane.setNeg4(plane);
        plane.normalize3();
    } else {
        plane = defNormal;
    }
    hkVector4 d; d.setSub4(A[0], B[0]);
    hkReal dist = d.dot3(plane);
    out = res.m_closestPointA;
    plane(3) = dist;
}

void Caller(const hkVector4* A, const hkVector4* B, hkVector4& plane, const hkVector4& n, hkVector4& out)
{
    Tri_ComputeNormalAndSign(A, B, plane, n, out);
}
