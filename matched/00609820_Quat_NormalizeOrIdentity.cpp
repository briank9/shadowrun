// STATUS: MATCH
// DOES: [Math] Brings a rotation (quaternion) to length 1, or makes it "no rotation" when it is too short.
// NAME: Quaternion_NormalizeOrIdentity
#include <math.h>

extern const float g_zero;
extern const float g_one;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Quat {
    float x, y, z, w;
    Quat& NormalizeOrIdentity(float tol);
};

// FUNCTION: 00609820
Quat& Quat::NormalizeOrIdentity(float tol)
{
    float len = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero, one = g_one;
    if (AbsF(len - zero) <= tol) {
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
