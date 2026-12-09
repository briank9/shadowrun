// STATUS: 70.2% normalize/dot SSE2 scheduling differs (original loads dir.z before the sqrt, computes nx before ny); tail and x87 pow part match
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator*(float s) const { return Vec3(s * x, y * s, s * z); }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    void Normalize() { float inv = 1.0 / Length(); x = inv * x; y = y * inv; z = inv * z; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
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
    float dx = p.x - pos.x;
    float dy = p.y - pos.y;
    float dz = p.z - pos.z;
    float inv = 1.0 / sqrtf(dx * dx + dy * dy + dz * dz);
    dx *= inv;
    dy *= inv;
    dz *= inv;
    float dot = dir.x * dx + dir.y * dy + dir.z * dz;
    if (dot <= lo)
        return 0.0f;
    if (dot >= hi)
        return 1.0f;
    float range = hi - lo;
    return powf((dot - lo) / range, exponent);
}
