// STATUS: 75.8% structure/frame/stores right; xmm scheduling of a-field reloads and operand registers differ
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_tol;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void Mul(const Quat& a, const Quat& c)
    {
        float nw = c.w, bx = c.x, bz = c.z, by = c.y;
        x = a.x * nw + a.w * bx + a.y * bz - by * a.z;
        y = a.w * by + a.y * nw + bx * a.z - a.x * bz;
        z = a.w * bz + nw * a.z + a.x * by - a.y * bx;
        w = a.w * nw - a.x * bx - a.y * by - bz * a.z;
    }
    Quat& NormalizeOrIdentity()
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
    Quat& MulConjNormalize(const Quat* a, const Quat* b);
};

// FUNCTION: 007c9db0
Quat& Quat::MulConjNormalize(const Quat* a, const Quat* b)
{
    Quat c(b->x, b->y, b->z, -b->w);
    Quat* self = this;
    self->Mul(*a, c);
    return NormalizeOrIdentity();
}
