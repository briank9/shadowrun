// STATUS: MATCH
// DOES: [Math] Returns the angle between two rotations.
// NAME: Quat_AngleTo
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_eps;
extern const float g_two;

inline float AbsF(float f)
{
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

union FloatBits { unsigned bits; float value; };

static __forceinline float WrapAngle(float angle)
{
    const float twoPi = 6.283185307179586f;
    FloatBits offset;
    offset.bits = (reinterpret_cast<const unsigned&>(angle) & 0xc0490fdbu) | 0x40490fdbu;
    int turns = int((offset.value + angle) / twoPi);
    return angle - turns * twoPi;
}

struct __declspec(align(16)) Quat {
    float x, y, z, w;

    Quat() {}
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    float W() const { return w; }
    Quat(float X, float Y, float Z, float W) : x(X), y(Y), z(Z), w(W) {}
    __forceinline void Normalize() {
        float len = sqrtf(x*x + y*y + z*z + w*w);
        float zero = g_zero, one = g_one;
        if (AbsF(len - zero) <= g_eps) {
            w = one;
            x = zero;
            z = zero;
            y = zero;
        } else {
            float inv = one / len;
            x *= inv;
            y *= inv;
            z *= inv;
            w *= inv;
        }
    }
    __forceinline Quat Inverse() const { return Quat(x, y, z, -w); }
    __forceinline Quat operator*(const Quat& a) const {
        const Quat& b = *this;
        return Quat((float)((double)(b.W()*a.x) + b.x*a.W() + b.y*a.z - b.z*a.y),
                    b.W()*a.y + b.y*a.W() + b.z*a.x - b.x*a.z,
                    b.W()*a.z + b.z*a.W() + b.x*a.y - b.y*a.x,
                    b.W()*a.W() - b.x*a.x - b.y*a.y - b.z*a.z);
    }
    float AcosDoubleWrap(const Quat& b) const;
};

// FUNCTION: 007ca050
float Quat::AcosDoubleWrap(const Quat& b) const
{
    Quat q = b * Inverse();
    q.Normalize();
    q.Normalize();
    return WrapAngle(acosf(q.w) * g_two);
}
