// STATUS: 97.5% only the reload order of the spilled center/radius xmm regs after the SmoothFalloff call differs (cz,cy,cx,r vs cx,cy,..)
// DOES: [Rendering] Works out how strongly a light affects a sphere: brightness times squared distance falloff (and the smooth falloff for type 3), plus a bonus for spheres close to the given point.
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct Sphere {
    char pad0[0x40];
    Vec3 c;
    float r;
};
struct Light {
    char pad0[0xb4];
    Vec3 pos;
    char padc0[0x150 - 0xc0];
    int type;
    char pad154[0x180 - 0x154];
    float red, green, blue;
    char pad18c[0x1a8 - 0x18c];
    float nearR;
    float farR;
    char pad1b0[0x1c8 - 0x1b0];
    float ambient;
    char pad1cc[0x561 - 0x1cc];
    bool disabled;
    float SmoothFalloff(const Vec3& p);
    float ComputeFalloff(const Vec3& p, const Sphere& s, bool clampAmb);
};
// FUNCTION: 0054d0f0
float Light::ComputeFalloff(const Vec3& p, const Sphere& s, bool clampAmb) {
    if (disabled)
        return ambient;
    Vec3 c = s.c;
    float len = (pos - c).Length();
    float r = s.r;
    float dist = len - r;
    if (dist < 0.0f)
        dist = 0.0f;
    float range = farR - nearR;
    if (range <= 0.0001)
        range = 0.0001f;
    float t = (farR - dist) / range;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 1.0f)
        t = 1.0f;
    float lum = green * 0.59 + red * 0.3 + blue * 0.11;
    float tt = t * t;
    float a = lum * tt;
    if (type == 3) {
        Vec3 cc = s.c;
        a *= SmoothFalloff(cc);
    }
    float amb = ambient;
    if (clampAmb)
        amb = amb > 1.0f ? amb : 1.0f;
    float sum = amb * a;
    Vec3 e = p - c;
    float f = 10.0 - e.Length() + r;
    if (f < 0.0f)
        f = 0.0f;
    return f + sum;
}
