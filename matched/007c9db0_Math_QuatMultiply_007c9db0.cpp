// STATUS: MATCH
// DOES: [Math] Multiplies one rotation by the inverse of another and normalizes the result, falling back to the identity rotation.
// NOTE: J_ (x ? x : x) on the address of `a` is a no-code pointer join; it only fixes SSE2 operand order.
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_tol;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void Mul(const Quat& a, const Quat& c)
    {
        float bw = c.w, bx = c.x, bz = c.z, by = c.y;
        const Quat& p = *J_(&a);
        x = a.x * bw + a.w * bx + p.y * bz - a.z * by;
        y = a.w * by + p.y * bw + a.z * bx - a.x * bz;
        z = a.x * by + (a.w * bz + a.z * bw) - p.y * bx;
        w = a.w * bw - a.x * bx - p.y * by - a.z * bz;
    }
    Quat Conj() const { return Quat(x, y, z, -w); }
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
    Mul(*a, b->Conj());
    return NormalizeOrIdentity();
}
