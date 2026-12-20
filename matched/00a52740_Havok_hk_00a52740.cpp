// STATUS: 25.5% (aligned hkVector4 helpers, setSub3/setAddMul4/dot3/lengthSquared3, Havok flags)
// FUNCTION: 00a52740
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <math.h>
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float s) {
        x = a.x + b.x * s;
        y = a.y + b.y * s;
        z = a.z + b.z * s;
        w = a.w + b.w * s;
    }
    __forceinline float dot3(const hkVector4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
    __forceinline float lengthSquared3() const {
        return x * x + y * y + z * z;
    }
};

void __cdecl hk_00a52740(
    const hkVector4& p1, const hkVector4& d1,
    const hkVector4& p2, const hkVector4& d2,
    float& distSqOut, float& t1Out, float& t2Out,
    hkVector4& c1Out, hkVector4& c2Out)
{
    hkVector4 r;
    r.setSub3(p2, p1);
    float d1d2 = d1.dot3(d2);
    float rd2 = r.dot3(d2);
    float d1sq = d1.lengthSquared3();
    float d2sq = d2.lengthSquared3();
    float a = d1sq * d2sq;
    float b = d1d2 * d1d2;
    float denom = a - b;
    if ((double)fabsf(denom) <= (double)(fabsf(a) + b) * 9.5367431640625e-07) {
        t1Out = 0.0f;
    } else {
        float rd1 = r.dot3(d1);
        t1Out = (rd1 * d2sq - rd2 * d1d2) / denom;
    }
    float t2 = (d1d2 * t1Out - rd2) / d2sq;
    t2Out = t2;

    hkVector4 c1 = p1;
    c1.setAddMul4(c1, d1, t1Out);
    hkVector4 c2 = p2;
    c2.setAddMul4(c2, d2, t2);
    hkVector4 diff;
    diff.setSub3(c1, c2);
    c1Out = c1;
    c2Out = c2;
    distSqOut = diff.lengthSquared3();
}
