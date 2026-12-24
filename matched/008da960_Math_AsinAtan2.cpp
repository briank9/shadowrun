// STATUS: MATCH
// DOES: [Math] Turns a rotation (quaternion) into three angles, also when looking straight up or down.
// NAME: EulerAngles_FromQuaternion
// Vec3 euler angles from a quaternion (x,y,z,w), gimbal-lock cases at +-90 degrees.
#include <math.h>

extern const float g_one;
extern const float g_negOne;
extern const float g_eps;
extern const float g_halfPi;
extern const float g_zero;
extern const float g_two;

inline float Abs(float v) { int i = *(int*)&v & 0x7fffffff; return *(float*)&i; }

struct Quat { float x, y, z, w; };

struct Vec3 {
    float x, y, z;
    Vec3* FromQuat(const Quat& q);
};

// FUNCTION: 008da960
Vec3* Vec3::FromQuat(const Quat& q)
{
    const float two = g_two;
    const float eps = g_eps;
    float xz = q.x * q.z;
    float yw = q.y * q.w;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    float s = (q.w * q.x - q.y * q.z) * two;
    if (Abs(s - g_one) <= eps) {
        y = atan2f((yw - xz) * two, xx + ww - yy - zz);
        x = g_halfPi;
        z = g_zero;
    } else if (Abs(s - g_negOne) <= eps) {
        y = atan2f((yw - xz) * two, xx + ww - yy - zz);
        x = -g_halfPi;
        z = g_zero;
    } else {
        x = asinf(s);
        y = atan2f((yw + xz) * two, ww - xx - yy + zz);
        z = atan2f((q.x * q.y + q.z * q.w) * two, ww - xx + yy - zz);
    }
    return this;
}
