// STATUS: MATCH
// DOES: [Physics] Works out the distance of a point to the plane of a triangle.
// NAME: hkGsk_trianglePlaneDistance_00b05fa0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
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
    void setSub4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) - b(0); J_(v)[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3); }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
};

// FUNCTION: 00b05fa0
static __declspec(noinline) hkReal Geom_PlaneDistanceFromTriangle(const hkVector4* tri, hkVector4& plane, const hkVector4& point, const hkVector4& hint)
{
    hkVector4 e1; e1.setSub4(tri[2], tri[1]);
    hkVector4 e0; e0.setSub4(tri[0], tri[2]);
    plane.setCross(e1, e0);
    hkReal inv = plane.lengthInverse3();
    if (plane.dot3(hint) < 0.0f)
        plane.setNeg4(plane);
    plane.mul4(inv);
    hkVector4 d; d.setSub4(point, tri[0]);
    const hkVector4* pd = &d; const hkVector4* pp = &plane; return pd->x * pp->x + pd->y * pp->y + pd->z * pp->z;
}

float Caller(const hkVector4* tri, hkVector4& plane, const hkVector4& p, const hkVector4& h)
{
    return Geom_PlaneDistanceFromTriangle(tri, plane, p, h);
}
