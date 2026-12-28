// STATUS: MATCH
// FUNCTION: 004bf1e0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Mixes two rotations (quaternions) in a straight line and brings the result to length 1.
// NAME: Quat_Lerp
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_tol;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Quat {
    float x, y, z, w;
    __forceinline Quat& NormalizeOrIdentity()
    {
        float len = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero, one = g_one;
        if (AbsF(len - zero) <= g_tol) {
            w = one;
            x = zero;
            z = zero;
            y = zero;
            return *this;
        }
        float inv = one / len;
        x = x * inv;
        y = y * inv;
        z = z * inv;
        w = w * inv;
        return *this;
    }
    Quat& Lerp(const Quat& a, const Quat& b, float t);
};

Quat& Quat::Lerp(const Quat& a, const Quat& b, float t)
{
    x = a.x + (b.x - a.x) * t;
    y = a.y + (b.y - a.y) * t;
    z = a.z + (b.z - a.z) * t;
    w = a.w + (b.w - a.w) * t;
    return NormalizeOrIdentity();
}
