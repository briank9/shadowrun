// STATUS: MATCH (cl 14.00 /O2 /Gy /EHsc /arch:SSE2 /MD, no filler; 789/789 bytes; constants OK; refcheck 0 suspects)
// DOES: [Rendering] Works out how strongly a light affects a sphere: brightness times squared distance falloff (and the smooth falloff for type 3), plus a bonus for spheres close to the given point.
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct Sphere { char pad0[0x40]; Vec3 c; float r; Vec3 GetPos() const { return c; } };
struct Light {
    char pad0[0xa8]; Vec3 dir;
    Vec3 pos;
    char padc0[0x150 - 0xc0];
    int type;
    char pad154[0x180 - 0x154];
    float red, green, blue;
    char pad18c[4]; float hi, lo; char p198[0x1a8-0x198];
    float nearR;
    float farR;
    char pad1b0[0x1bc - 0x1b0]; float exponent; char pad1c0[8];
    float ambient;
    char pad1cc[0x561 - 0x1cc];
    bool disabled;
    float SmoothFalloff(const Vec3& p);
    float GetConeFalloff(const Sphere& s) { return SmoothFalloff(s.GetPos()); }
    float ComputeFalloff(const Vec3& p, const Sphere& s, bool clampAmb);
};
float Light::SmoothFalloff(const Vec3& p) {
    Vec3 d = p - pos;
    float qx = d.x;
    float qz = d.z;
    float inv = 1.0f / sqrtf(qx * qx + d.y * d.y + qz * qz);
    float inv2 = inv;
    float nx = qx * inv2;
    float ny = d.y * inv;
    float nz = qz * inv;
    Vec3 m(nx, ny, nz);
    Vec3 a(dir.x, dir.y, dir.z);
    float dot = a.x * m.x + m.y * a.y + m.z * a.z;
    if (dot <= lo)
        return 0.0f;
    if (dot >= hi)
        return 1.0f;
    float range = hi - lo;
    return powf((dot - lo) / range, exponent);
}

// FUNCTION: 0054d0f0
float Light::ComputeFalloff(const Vec3& p, const Sphere& s, bool clampAmb) {
    if (disabled)
        return ambient;
    const Vec3& rc = s.c;
    Vec3 c;
    c.x = rc.x;
    for (int i = 1; i < 3; ++i)
        (&c.x)[i] = (&rc.x)[i];
    const float& r = s.r;
    float len = (pos - c).Length();
    float dist = len - r;
    if (dist < 0.0f)
        dist = 0.0f;
    float range = farR - nearR;
    if (range <= 0.0001f)
        range = 0.0001f;
    float t = (farR - dist) / range;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 1.0f)
        t = 1.0f;
    float lum = green * 0.59f + red * 0.3f + blue * 0.11f;
    float tt = t * t;
    float a = lum * tt;
    if (type == 3) {
        a *= GetConeFalloff(s);
    }
    float amb = ambient;
    if (clampAmb)
        amb = amb > 1.0f ? amb : 1.0f;
    float sum = amb * a;
    float f = 10.0 - (p - c).Length() + r;
    if (f < 0.0f)
        f = 0.0f;
    return f + sum;
}

