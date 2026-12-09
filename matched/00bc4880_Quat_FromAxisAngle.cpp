// STATUS: 96.2% only stack slots swapped: orig keeps len in the dead arg slot [esp+0x18] and the fabs/wrap temps + h at [esp+8]
#include <math.h>

struct Vec3 { float x, y, z; };

static __forceinline float WrapTau(float a)
{
    float s = a;
    *(unsigned*)&s = (*(unsigned*)&s & 0xc0490fdb) | 0x40490fdb;
    return a - (float)(int)((s + a) / 6.283185307179586) * 6.283185307179586;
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
