// STATUS: 87.6% else-branch mulsd dest register (inv temp vs x) and cvtsd2ss/cvtpd2ps scheduling differ
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_eps;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
};

// FUNCTION: 004bee30
void Quat_Normalize(Quat* out, const Quat* in)
{
    Quat q;
    q.x = in->x; q.y = in->y; q.z = in->z; q.w = in->w;
    float len = sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    float zero = g_zero;
    if (AbsF(len - zero) <= g_eps) {
        q.w = g_one;
        q.x = zero;
        q.z = zero;
        q.y = zero;
    } else {
        float inv = g_one / len;
        q.x *= inv;
        q.y *= inv;
        q.z *= inv;
        q.w *= inv;
    }
    out->x = q.x;
    out->y = q.y;
    out->z = q.z;
    out->w = q.w;
}
