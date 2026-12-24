// STATUS: MATCH
// DOES: [Math] Turns three angles into a rotation (quaternion).
#include <math.h>

struct Vec3 { float x, y, z; };

extern const float g_half;
extern const float g_zero;

struct Quat {
    float x, y, z, w;
    Quat* FromEuler(const Vec3& e);
};

// FUNCTION: 00466f70
Quat* Quat::FromEuler(const Vec3& e)
{
    float half = g_half;
    float a = e.z * half;
    float sz = sinf(a);
    float cz = cosf(a);
    float b = e.x * half;
    float sx = sinf(b);
    float cx = cosf(b);
    float c = e.y * half;
    float sy = sinf(c);
    float cy = cosf(c);
    double a1 = sy * cx;
    double b1 = cy * sx;
    x = cz * b1 + sz * a1;
    y = cz * a1 - sz * b1;
    double c1 = cy * cx;
    double d1 = sy * sx;
    z = sz * c1 - cz * d1;
    w = sz * d1 + cz * c1;
    if (w < g_zero) {
        x = -x;
        y = -y;
        z = -z;
        w = -w;
    }
    return this;
}
