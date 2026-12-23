// STATUS: MATCH
// DOES: [Math] Gives a unit-length copy of a rotation quaternion, or no rotation when its length is almost zero.
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_eps;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    __forceinline Quat() {}
    __forceinline Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
__forceinline Quat Copy(const Quat& q) { Quat r = q; return r; }

// FUNCTION: 004bee30
void Quat_Normalize(Quat* out, const Quat* in)
{
    Quat q; q = Copy(*in);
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
    *out = q;
}
