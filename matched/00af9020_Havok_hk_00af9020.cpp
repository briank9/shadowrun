// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// NAME: hkCollideTriangleUtil::setupClosestPointTriangleCache
// DOES: [Physics] Precomputes the edge products of a triangle so the closest point to it can be found quickly many times.
// Stock Havok, declared in hkpCollideTriangleUtil.h (HK 5.1).
// NOTE: no-code knob: `triNormal.y = triNormal.y` (x87 load order in the length).
#include <math.h>
typedef float hkReal;
struct hkMath {
    static __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return this->dot3(*this); }
    __forceinline hkReal length3() const { return hkMath::sqrt(this->lengthSquared3()); }
};
struct ClosestPointTriangleCache { hkReal m_QQ, m_RR, m_QR, m_invTriNormal; };
// FUNCTION: 00af9020
void setupClosestPointTriangleCache(const hkVector4* tri, ClosestPointTriangleCache& cache)
{
    hkVector4 Q; Q.setSub4(tri[0], tri[1]);
    hkVector4 R; R.setSub4(tri[2], tri[1]);
    hkReal QQ = Q.lengthSquared3();
    hkReal RR = R.lengthSquared3();
    hkReal QR = Q.dot3(R);
    hkReal QQRR = QQ * RR;
    hkReal QRQR = QR * QR;
    hkReal Det = (QQRR - QRQR);
    hkReal invDet = 1.0f / Det;
    cache.m_QQ = QQ * invDet;
    cache.m_RR = RR * invDet;
    cache.m_QR = QR * invDet;
    hkVector4 triNormal; triNormal.setCross(Q, R);
    triNormal.y = triNormal.y;
    hkReal invTriNormal = 1.0f / triNormal.length3();
    cache.m_invTriNormal = invTriNormal;
}
