// STATUS: MATCH
// DOES: [Math] Turns a rotation matrix into three angles.
// NAME: Matrix_ToAngles_005cd520
#include <math.h>

extern const float g_one;
extern const float g_negOne;
extern const float g_eps;
extern const float g_halfPi;
extern const float g_zero;

inline float Abs(float v) { int i = *(int*)&v & 0x7fffffff; return *(float*)&i; }

struct Mat3 { float m[9]; };

struct Vec3 {
    float x, y, z;
    Vec3* FromMatrix(const Mat3& r);
};

// FUNCTION: 005cd520
Vec3* Vec3::FromMatrix(const Mat3& r)
{
    const float eps = g_eps;
    float s = -r.m[7];
    if (Abs(s - g_one) <= eps) {
        y = atan2f(-r.m[2], r.m[0]);
        x = g_halfPi;
        z = g_zero;
    } else if (Abs(s - g_negOne) <= eps) {
        y = atan2f(-r.m[2], r.m[0]);
        x = -g_halfPi;
        z = g_zero;
    } else {
        x = asinf(s);
        y = atan2f(r.m[6], r.m[8]);
        z = atan2f(r.m[1], r.m[4]);
    }
    return this;
}
