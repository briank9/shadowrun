// STATUS: MATCH
// DOES: [Math] Turns a box given by two corners into one with a middle, a size and the sphere around it.
// NAME: OrientedBox_FromCorners
#include <math.h>

extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
  float x, y, z;
  void SetAddScale(const Vec3& a, const Vec3& b, float s) { x = (a.x + b.x) * s; y = (a.y + b.y) * s; z = (a.z + b.z) * s; }
  void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  float LengthSq() const { double s = (double)y * y; s += (double)x * x; s += (double)z * z; return (float)s; }
};
struct Quat {
  float x, y, z, w;
  Quat() {}
  Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
extern const float g_half;
struct Box { Vec3 mn; Vec3 mx; };

inline const Quat& Identity() { static Quat q(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c, 1.0f); return q; }

struct Bounds {
  Vec3 c;       // +0
  float r;      // +0xc
  Quat q;       // +0x10
  Vec3 h;       // +0x20
  Bounds* FromBox(const Box& b);
};

// FUNCTION: 005bb750
Bounds* Bounds::FromBox(const Box& b)
{
  q = Identity();
  c.SetAddScale(b.mx, b.mn, g_half);
  h.SetSub(b.mx, c);
  float l = h.LengthSq();
  r = (float)sqrt(l);
  return this;
}
