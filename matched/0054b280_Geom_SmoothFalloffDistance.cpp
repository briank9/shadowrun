// STATUS: MATCH
// DOES: [Lights] Returns how strong a spot light is at a point, from the angle to its direction.
// NAME: Elemental::Light::GetConeFalloff
#include <math.h>
__forceinline float Pad(float a) { float q = a; return q; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
};
struct Geom {
    char pad0[0xa8];
    Vec3 dir;
    Vec3 pos;
    char padc0[0x190 - 0xc0];
    float hi;
    float lo;
    char pad198[0x1bc - 0x198];
    float exponent;
    float SmoothFalloff(const Vec3& p);
};
// FUNCTION: 0054b280
float Geom::SmoothFalloff(const Vec3& p) {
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
    float dot = Pad(a.x) * m.x + m.y * a.y + m.z * a.z;
    if (dot <= lo)
        return 0.0f;
    if (dot >= hi)
        return 1.0f;
    float range = hi - lo;
    return powf((dot - lo) / range, exponent);
}
