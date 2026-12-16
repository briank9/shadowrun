// STATUS: 99.1% left: b.z*inv dest register (inv vs field) and z-cross b.x/a.y load order; cross leaves fixed via mixed leaf forms (sink)
#include <math.h>

struct Vec3 {
    float x, y, z;
    float Gx() const { return x; } float Gy() const { return y; } float Gz() const { return z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void Normalize() {
        float inv = 1.0f / Length();
        x *= inv;
        y *= inv;
        z *= inv;
    }
    void SetNormalized(const Vec3& v) {
        float inv = 1.0f / v.Length();
        const Vec3* pv = &v;
        x = (&v.x)[0] * inv;
        y = (&v.x)[1] * inv;
        z = (&v.x)[2] * inv;
    }
    void SetCross(const Vec3& a, const Vec3& b) {
        const Vec3* pa = &a; const Vec3* pb = &b;
        x = a.Gy() * (&b.x)[2] - a.z * b.y;
        y = (&b.x)[0] * (&a.x)[2] - b.Gz() * (&a.x)[0];
        z = (&a.x)[0] * b.Gy() - pa->y * (&b.x)[0];
    }
};

struct Basis {
    Vec3 a, b, c;
    Basis& Orthonormalize();
};

// FUNCTION: 00547b10
Basis& Basis::Orthonormalize() {
    a.Normalize();
    b.SetNormalized(b);
    c.SetCross(a, b);
    return *this;
}
