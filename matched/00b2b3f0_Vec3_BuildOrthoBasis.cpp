// STATUS: 45.1% rest of body matches shape; original keeps rounded d.x/d.y on the x87 stack for the fabs tests (4-byte shift). Sister 00abaf40 needed VS2005 RTM (not installed on this PC) - retry with // COMPILER: RTM
// FLAGS: /O2 /Gy
// Havok: perpendicular unit vector to (a - b)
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
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { set(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3();
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2);
        else inv = 0.0f;
        mul4(inv);
    }
};

// FUNCTION: 00b2b3f0
void Vec3_BuildOrthoBasis(const hkVector4& a, const hkVector4& b, hkVector4& out) {
    hkVector4 d;
    d.setSub4(a, b);
    if (hkMath::fabs(d(0)) < 1e-6f && hkMath::fabs(d(1)) < 1e-6f) {
        hkVector4 v;
        v.set(1.0f, 0.0f, 0.0f, 0.0f);
        out.setCross(d, v);
        out.normalize3();
    } else {
        d.normalize3();
        hkVector4 v;
        v.set(0.0f, 1.0f, 0.0f, 0.0f);
        out.setCross(d, v);
        if (out.lengthSquared3() < 1.192092896e-07f) {
            hkVector4 u;
            u.set(0.0f, 0.0f, 1.0f, 0.0f);
            out.setCross(d, u);
        }
        out.normalize3();
    }
}
