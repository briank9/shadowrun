// STATUS: 3.5%
// FUNCTION: 0x008eadd0
#include <math.h>
extern const float g_one;
extern const float g_eps;

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float Length() const { return sqrtf(y * y + x * x + z * z); }
};

struct Ray_008eadd0 {
  Vec3 dir;
  float length;
  Vec3 origin;
  void SetFromPoints(const Vec3& a, const Vec3& b, int unused);
};

void Ray_008eadd0::SetFromPoints(const Vec3& a, const Vec3& b, int unused) {
  origin = a;
  Vec3 d = b - a;
  length = d.Length();
  if (length > g_eps) {
    float inv = g_one / length;
    dir.x = d.x * inv;
    dir.y = d.y * inv;
    dir.z = d.z * inv;
  } else {
    length = 0.0f;
  }
}
