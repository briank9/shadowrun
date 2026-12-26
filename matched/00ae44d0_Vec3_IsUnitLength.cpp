// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Tells whether a vector has nearly the length 1.
// NAME: hkGeometryUtil_IsUnitLength
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
    template <class T> inline T max2(T a, T b) { return a > b ? a : b; }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

// FUNCTION: 00ae44d0
static __declspec(noinline) int isMaxComponentUnit(const hkVector4& v, float eps)
{
    hkVector4 a;
    a.x = hkMath::fabs(v.x);
    a.y = hkMath::fabs(v.y);
    a.z = hkMath::fabs(v.z);
    float m = hkMath::max2(a.x, a.y);
    m = hkMath::max2(a.z, m);
    return hkMath::fabs(m - 1.0) < eps;
}

int Caller(const hkVector4& v, float e) { return isMaxComponentUnit(v, e); }
