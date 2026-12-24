// STATUS: MATCH
// DOES: [Math] Mixes four pairs of rotations at once.
// NAME: Quat_NlerpFour
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_eps;

inline float AbsF(float f)
{
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

template<class T> __forceinline T Tn(T x) { return x ? x : x; }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& operator=(const Quat& other) {
        x = other.x; y = other.y; z = other.z; w = other.w;
        return *this;
    }
    __forceinline void LerpNormalize(const Quat& a, const Quat& b, float t) {
        x = (b.x - a.x) * t + a.x;
        y = (b.y - a.y) * t + a.y;
        z = (b.z - a.z) * t + a.z;
        w = (b.w - a.w) * t + a.w;
        float length = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one;
            x = zero;
            z = zero;
            y = zero;
        } else {
            float inv = one / length;
            x *= inv;
            y *= inv;
            z *= inv;
            w *= inv;
        }
    }
    // Same as LerpNormalize; the identity join on inv only in the first copy sets its xmm roles.
    __forceinline void LerpNormalizeA(const Quat& a, const Quat& b, float t) {
        x = (b.x - a.x) * t + a.x;
        y = (b.y - a.y) * t + a.y;
        z = (b.z - a.z) * t + a.z;
        w = (b.w - a.w) * t + a.w;
        float length = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one;
            x = zero;
            z = zero;
            y = zero;
        } else {
            float inv = Tn(one / length);
            x *= inv;
            y *= inv;
            z *= inv;
            w *= inv;
        }
    }
};

// FUNCTION: 004c0360
void Quat_LerpNormalize(const Quat& a0, const Quat& b0, Quat& out0,
                        const Quat& a1, const Quat& b1, Quat& out1,
                        const Quat& a2, const Quat& b2, Quat& out2,
                        const Quat& a3, const Quat& b3, Quat& out3,
                        const float& t)
{
    Quat q0, q1, q2, q3;
    q0.LerpNormalizeA(a0, b0, t);
    q1.LerpNormalize(a1, b1, t);
    q2.LerpNormalize(a2, b2, t);
    q3.LerpNormalize(a3, b3, t);
    out0 = q0;
    out1 = q1;
    out2 = q2;
    out3 = q3;
}
