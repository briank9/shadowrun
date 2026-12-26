// STATUS: MATCH
// DOES: [Math] Makes a rotation from a vector whose direction is the axis and whose length is the angle.
// NAME: Quat_FromRotationVector
#include <math.h>

struct Vec3 { float x, y, z; };

static __forceinline float WrapTau(float a)
{
    unsigned u = (*(unsigned*)&a & 0xc0490fdb) | 0x40490fdb; float s = *(float*)&u;
    return a - (float)(int)((s + a) / 6.2831854820251465) * 6.2831854820251465;
}

static __forceinline float Fabs(float a)
{
    float r;
    *(unsigned*)&r = *(unsigned*)&a & 0x7fffffff;
    return r;
}

extern const float g_half;
extern const float g_zero;
extern const float g_eps;
extern const float g_one;

struct Quat {
    float x, y, z, w;
    Quat* FromRotationVector(const Vec3& v);
};

// FUNCTION: 00bc4880
Quat* Quat::FromRotationVector(const Vec3& v)
{
    const float half = g_half;
    float len = (float)sqrt((float)(v.x * v.x + v.y * v.y + v.z * v.z));
    const float zero = g_zero;
    if (Fabs(len - zero) <= g_eps) {
        z = zero;
        y = zero;
        x = zero;
        w = g_one;
        return this;
    }
    float h = WrapTau(len) * half;
    len = sinf(h) / len;
    x = v.x * len;
    y = len * v.y;
    z = len * v.z;
    w = cosf(h);
    return this;
}
