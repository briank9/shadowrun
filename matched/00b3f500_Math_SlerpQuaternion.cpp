// STATUS: 99.1% else-branch interpolate z row: fld st2; fmul [b.z] where the original has fld [b.z]; fmul st,st3
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
typedef float hkReal;
struct hkMath {
    static __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
};
__forceinline float Pad(float a) { float q = a; return q; }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline float lengthSquared() const { return Pad(x)*Pad(x) + y*y + z*z + w*w; }
    __forceinline void mul4(float s) {
        /*MUL*/x *= s;
        y *= s;
        z *= s;
        w *= s;/*MULEND*/
    }
    __forceinline void interpolate(const Vec4& a, const Vec4& b, float t) {
        float u = 1.0f - t;
        x = u * a.x + t * b.x;
        y = u * a.y + t * b.y;
        z = u * a.z + t * b.z;
        w = u * a.w + t * b.w;
    }
    __forceinline void interpolate2(const Vec4& a, const Vec4& b, float t) {
        float u = 1.0f - t;
        x = u * a.x + t * b.x;
        y = u * a.y + t * b.y;
        z = u * a.z + t * b.z;
        w = u * a.w + t * b.w;
    }
    __forceinline hkReal lengthInverse4() const {
        hkReal l2 = lengthSquared();
        return l2 ? hkMath::sqrtInverse(l2) : 0;
    }
    __forceinline void normalize() {
        /*NORM*/mul4(lengthInverse4());/*NORMEND*/
    }
};
struct Motion {
    Vec4 pos0, pos1;
    Vec4 rotation0, rotation1;
};

// FUNCTION: 00b3f500
void Math_SlerpQuaternion(const Motion* motion, float t, Vec4& result)
{
    const Motion& m = *motion;
    _ReadWriteBarrier();
    Vec4 a = m.rotation0;
    Vec4 b = m.rotation1;
    float x = a.x + b.x;
    float y = b.y + a.y;
    _ReadWriteBarrier();
    float z = a.z + b.z;
    float w = a.w + b.w;
    float len2 = x*x + y*y + z*z + w*w;
    float inv = J_(0.75f - 0.125f * len2);
    inv = inv * (1.5f - 0.5f * len2 * inv * inv);
    volatile Vec4& dest = result;
    dest.x = inv * x;
    dest.y = inv * y;
    dest.z = inv * z;
    dest.w = inv * w;
    if (t < 0.5f)
        result.interpolate(a, result, t + t);
    else
        result.interpolate2(result, b, t + t - 1.0f);
    result.normalize();
}
