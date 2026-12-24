// STATUS: MATCH
// DOES: [Math] Makes a ray from one point to another.
// Ray_SetFromPoints(a, b): origin = a, length = |b - a|, dir = (b - a) / length; returns this.
#include <math.h>
extern const float g_one;                          // 0xf1b190

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  float Length() const { return sqrtf(y * y + x * x + z * z); }
};

struct Ray {
  Vec3 dir;
  float length;
  Vec3 origin;
  Ray* SetFromPoints(const Vec3& a, const Vec3& b);
};

// FUNCTION: 006c7e50
Ray* Ray::SetFromPoints(const Vec3& a, const Vec3& b) {
  float one = g_one;
  origin = a;
  Vec3 d = b - a;
  length = d.Length();
  float inv = one / length;
  dir.x = d.x * inv;
  dir.y = d.y * inv;
  dir.z = d.z * inv;
  return this;
}


