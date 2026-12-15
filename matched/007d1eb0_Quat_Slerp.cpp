// STATUS: 97.9% Dot product schedule and XMM registers differ for z and w. Slerp and normalization match.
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
    Quat& Slerp(const Quat&, const Quat&, float);
};

// FUNCTION: 007d1eb0
Quat& Quat::Slerp(const Quat& a, const Quat& b, float t)
{
    Quat q;
    double first = (double)b.x * a.x;
    double xy = first + b.y * a.y;
    float dot = xy + b.z * a.z + b.w * a.w;
    if (dot < g_zero) {
        dot = -dot;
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
    if (dot < 0.95) {
        float one = g_one;
        float theta = acosf(dot);
        float inv = one / sinf(theta);
        float sb = sinf(t * theta);
        float sa = sinf((one - t) * theta);
        x = (q.x * sb + a.x * sa) * inv;
        y = (q.y * sb + a.y * sa) * inv;
        z = (q.z * sb + a.z * sa) * inv;
        w = (q.w * sb + a.w * sa) * inv;
    } else {
        x = (q.x - a.x) * t + a.x;
        y = (q.y - a.y) * t + a.y;
        z = (q.z - a.z) * t + a.z;
        w = (q.w - a.w) * t + a.w;
    }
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
