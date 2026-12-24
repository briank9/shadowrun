// STATUS: MATCH
// DOES: [Math] Works out the angles of a direction.
// NAME: Direction_ToAngles_004e6980
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
extern const float g_zero;
extern const float g_c2;

struct Euler {
    float x, y, z;
    Euler* FromDir(const Vec3& d);
};

// FUNCTION: 004e6980
Euler* Euler::FromDir(const Vec3& d)
{
    float roll = g_zero;
    float len = sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
    float inv = 1.0 / len;
    Vec3 n(d.x * inv, d.y * inv, d.z * inv);
    float t = -n.y;
    float s = sqrt(g_c2 - t * t);
    x = atan2(t, s);
    y = atan2(n.x / s, n.z / s);
    z = roll;
    return this;
}
