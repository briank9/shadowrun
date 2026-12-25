// STATUS: MATCH dead Pad(c.b) block before c *= r flips the blue mulsd roles in the 2nd inlined Compute
// DOES: [Lights] Returns the colour with which a light reaches another place, weaker with distance.
// NAME: Elemental::Light::GetColorAt
#include <math.h>

__forceinline float Pad(float a) { float q = a; return q; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct __declspec(align(16)) Color4 {
    float r, g, b, a;
    Color4() {}
    Color4(const Color4& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
    Color4& operator*=(float s) { r *= s; g *= s; b *= s; a *= s; return *this; }
};

struct Obj {
    char pad_0[0x84];
    unsigned flags;
    char pad_88[0xb4 - 0x88];
    Vec3 pos;
    char pad_c0[0x180 - 0xc0];
    Color4 color;
    char pad_190[0x1a8 - 0x190];
    float inner, outer;
    char pad_1b0[0x1d0 - 0x1b0];
    float fade;
    char pad_1d4[0x528 - 0x1d4];
    unsigned char* table;
    char pad_52c[0x560 - 0x52c];
    unsigned char index;
    bool full;

    __forceinline Color4 Compute() const {
        Color4 c = color;
        if (flags & 0x4000) {
            float f = table[index] / 255.0;
            c *= f;
        }
        c *= fade;
        return c;
    }
    Color4 Color_ComputeModulated(const Obj& other) const;
};

// FUNCTION: 0054b710
Color4 Obj::Color_ComputeModulated(const Obj& other) const
{
    if (full)
        return Compute();
    float dist = (pos - other.pos).Length();
    float range = outer - inner;
    if (range <= (double)0.0001f)
        range = 0.0001f;
    float t = (outer - dist) / range;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 1.0f)
        t = 1.0f;
    float r = t * t;
    Color4 c = Compute();
    { float q = Pad(c.b); }
    c *= r;
    return c;
}
