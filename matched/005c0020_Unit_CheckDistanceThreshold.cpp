// STATUS: MATCH (223 bytes 5c0020-5c00fe; the TSV splits it at 005c0073 / Range_CheckOutside, a bogus entry)
// DOES: [AI] If the unit's destination is more than 1 unit away, returns the facing toward it.
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
  float LengthSq() const { return y * y + x * x + z * z; }
};

struct Target {
  char pad_0[0x124];
  Vec3 pos;
};

struct Facing { float pitch, yaw, distance; void Vec3_ToYawPitch(const Vec3* v); };

struct Unit {
  char pad_0[0x1d8];
  Target* target;
  char pad_1dc[0x3c];
  Vec3 dest;
  float f224;
  bool CheckDistanceThreshold(Facing* f);
};

extern const float g_fvZero, g_fvEps, g_fvHalfPi;
inline bool NearlyEqual(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_fvEps;
}
inline void Facing::Vec3_ToYawPitch(const Vec3* v)
{
    float zero = g_fvZero;
    float horizontalSq = v->x * v->x + v->z * v->z;
    distance = sqrtf(v->y * v->y + horizontalSq);
    if (NearlyEqual(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearlyEqual(horizontal, zero)) {
        yaw = zero;
        pitch = v->y > zero ? -g_fvHalfPi : g_fvHalfPi;
        return;
    }
    yaw = zero;
    pitch = zero;
    if (!NearlyEqual(v->x, zero) || !NearlyEqual(v->z, zero))
        yaw = atan2f(v->x, v->z);
    if (!NearlyEqual(v->y, zero) || !NearlyEqual(horizontal, zero))
        pitch = -atan2f(v->y, horizontal);
    return;
}
// FUNCTION: 005c0020 ?CheckDistanceThreshold@Unit@@QAE_NPAUFacing@@@Z
bool Unit::CheckDistanceThreshold(Facing* f) {
  if (!(f224 <= 0.0f)) {
    Vec3 d = dest - target->pos;
    if (d.LengthSq() > 1.0f) {
      f->Vec3_ToYawPitch(&d);
      return true;
    }
  }
  return false;
}
