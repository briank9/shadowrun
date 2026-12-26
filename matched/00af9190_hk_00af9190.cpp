// STATUS: MATCH
// FUNCTION: 00af9190
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Works out values of a triangle in advance: 1 / length of its edges and of its normal.
// NAME: hkCollideTriangleUtil_setupPointTriangleDistanceCache
#include <math.h>
typedef float hkReal;
struct hkMath {
    static __forceinline hkReal sqrt(hkReal r) { return sqrtf(r); }
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void setSqrtInverse4(const hkVector4& v) {
        x = hkMath::sqrtInverse(v.x);
        y = hkMath::sqrtInverse(v.y);
        z = hkMath::sqrtInverse(v.z);
        w = hkMath::sqrtInverse(v.w);
    }
};

void __cdecl hk_00af9190(const hkVector4* tri, hkReal* out) {
    hkVector4 e0; e0.setSub4(tri[2], tri[1]);
    hkVector4 e1; e1.setSub4(tri[0], tri[2]);
    hkVector4 e2; e2.setSub4(tri[1], tri[0]);
    hkVector4 n; n.setCross(e0, e1);
    hkVector4 lens;
    lens.set(e0.dot3(e0), e1.dot3(e1), e2.dot3(e2), n.dot3(n));
    hkVector4 inv; inv.setSqrtInverse4(lens);
    out[0] = inv.x;
    out[1] = inv.y;
    out[2] = inv.z;
    out[3] = inv.w;
    out[4] = inv.w * lens.w;
}
