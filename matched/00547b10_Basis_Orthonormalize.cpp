// STATUS: 97.4% commutative xmm operand roles differ in b.z*inv and in 3 of the 6 cross-product multiplies (canonicalised, source order has no effect)
#include <math.h>

struct Vec3 {
    float x, y, z;
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void Normalize() {
        float inv = 1.0f / Length();
        x *= inv;
        y *= inv;
        z *= inv;
    }
    void SetNormalized(const Vec3& v) {
        float inv = 1.0f / v.Length();
        x = v.x * inv;
        y = v.y * inv;
        z = v.z * inv;
    }
    void SetCross(const Vec3& a, const Vec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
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
