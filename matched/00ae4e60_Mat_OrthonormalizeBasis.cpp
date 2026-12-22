// STATUS: MATCH moves two basis vectors by t * delta and rebuilds an orthonormal basis in out[0..2]
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Moves two axes of a basis by a step times their change, then makes them unit length and perpendicular again and computes the third axis with a cross product (Havok).
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void subMul4(hkReal r, const hkVector4& a) { x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
    // the factor is passed by reference: this decides the x87 code of the whole function
    __forceinline void mul4(const hkReal& r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const
    {
        const hkReal len2 = lengthSquared3();
        if (len2 != 0.0f)
            return 1.0f / sqrtf(len2);
        return 0.0f;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2)
    {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
};

// FUNCTION: 00ae4e60
static __declspec(noinline) void Orthonormalize(const hkVector4* m, const hkVector4* d, hkReal t, hkVector4* out)
{
    for (int i = 0; i < 2; i++) {
        out[i] = m[i];
        out[i].addMul4(t, d[i]);
    }
    out[0].normalize3();
    out[1].subMul4(out[0].dot3(out[1]), out[0]);
    out[1].normalize3();
    out[2].setCross(out[0], out[1]);
    out[2].normalize3();
}

void Caller(const hkVector4* m, const hkVector4* d, hkReal t, hkVector4* out) { Orthonormalize(m, d, t, out); }
