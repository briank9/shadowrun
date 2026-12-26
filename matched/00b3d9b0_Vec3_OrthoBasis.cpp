// COMPILER: RTM
// STATUS: 21.6% hkVector4Util::calculatePerpendicularVector; everything identical except our compiler builds the index constants as lea edx,[edi+1]/lea esi,[edi+2]/lea edi,[esi-1] where the original uses mov reg,imm (byte shifts cut the score); flags/types/order tried
// FLAGS: /O2 /Gy
// DOES: [Math] Works out a unit vector at right angles to a given one.
// NAME: hkVector4Util_calculatePerpendicularVector
#include <math.h>
#pragma intrinsic(fabs, sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() { hkReal i = lengthInverse3(); x = i * x; y = i * y; z = i * z; }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void calcPerp(const hkVector4& vectorIn);
};

// FUNCTION: 00b3d9b0
void hkVector4::calcPerp(const hkVector4& vectorIn)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    hkVector4 v;
    v.x = v.y = v.z = 0.0f;
    v(ok1) = vectorIn(ok2);
    v(ok2) = -vectorIn(ok1);
    v.normalize3();
    x = v.x; y = v.y; z = v.z; w = 0.0f;
}
