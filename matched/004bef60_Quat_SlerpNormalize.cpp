// STATUS: MATCH
// DOES: [Math] Mixes two rotations along the shorter way.
// NAME: Quat_Nlerp
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_eps;

inline float AbsF(float f)
{
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& SlerpNormalize(const Quat&, const Quat&, float);
};

// FUNCTION: 004bef60
Quat& Quat::SlerpNormalize(const Quat& a, const Quat& b, float t)
{
    Quat q;
    float dot = b.x * a.x + b.y * a.y + b.z * a.z + b.w * a.w;
    if (dot < g_zero) {
        q.x = -b.x;
        q.y = -b.y;
        q.z = -b.z;
        q.w = -b.w;
    } else {
        q.x = b.x;
        q.y = b.y;
        q.z = b.z;
        q.w = b.w;
    }
    x = (q.x - a.x) * t + a.x;
    y = (q.y - a.y) * t + a.y;
    z = (q.z - a.z) * t + a.z;
    w = (q.w - a.w) * t + a.w;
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
    return *this;
}
