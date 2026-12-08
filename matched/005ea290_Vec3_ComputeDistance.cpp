// STATUS: 63.5% after ToYawPitch the original loads d with cvtss2sd mem and ends with cvtsd2ss (scalar forms); ours movss+cvtps2pd / cvtpd2ps. Same shape inlined in 005f19a0.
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

// FUNCTION: 005ea290
Polar* Polar::ComputeDistance(const Vec3& from, const Vec3& to) {
  Vec3 t = to;
  Vec3 d = t - from;
  ToYawPitch(&d);
  dist = (float)sqrt((double)d.LengthSq());
  return this;
}
