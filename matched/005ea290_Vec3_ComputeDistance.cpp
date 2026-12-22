// STATUS: MATCH
// DOES: [Math] Yaw, pitch and length of the line between two points.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return (float)((double)y * y + (double)x * x + (double)z * z); }
};

struct Polar {
  float yaw, pitch, dist;
  void ToYawPitch(const Vec3* src);
  Polar* ComputeDistance(const Vec3& from, const Vec3& to);
};

#include <math.h>

extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Polar::ToYawPitch(const Vec3* v)
{
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    dist = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(dist, zero)) {
        pitch = zero;
        yaw = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        pitch = zero;
        yaw = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    pitch = zero;
    yaw = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        pitch = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        yaw = -atan2f(v->y, horizontal);
    return;
}
// FUNCTION: 005ea290
Polar* Polar::ComputeDistance(const Vec3& from, const Vec3& to) {
  Vec3 t = to;
  Vec3 d = t - from;
  ToYawPitch(&d);
  dist = (float)sqrt((double)d.LengthSq());
  return this;
}
