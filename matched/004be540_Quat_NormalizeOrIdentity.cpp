// STATUS: MATCH
// FUNCTION: 004be540
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Brings a rotation (quaternion) to length 1; one of length zero becomes "no rotation".
// NAME: Quat_NormalizeOrIdentity
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_tol;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Quat {
    float x, y, z, w;
    Quat& NormalizeOrIdentity();
};

Quat& Quat::NormalizeOrIdentity()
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
