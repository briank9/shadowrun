// STATUS: MATCH (improved from 97.9%: dead { float q = Pad(Pad(Pad(Pad(d.x)))); } before h fixes Dot product order; float c = -Dot(h, d); fixes the negation load order)
// DOES: [AI] Tests whether a ray hits a wall with a special surface almost straight on while the AI map is built.
// NAME: AIMapBuild_TestSpecialWall
#include <math.h>
__forceinline float Pad(float a) { float q = a; return q; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  void Normalize()
  {
    float l2 = x * x + y * y + z * z;
    float len = (float)sqrt(l2);
    float inv = (float)(1.0 / len);
    x *= inv;
    y *= inv;
    z *= inv;
  }
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Dot(const Vec3& a, const Vec3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
struct HitInfo { unsigned v; HitInfo() {} HitInfo(const HitInfo& o) : v(o.v) {} int Type() const { return (v >> 18) & 0x1fff; } };
struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);    // 0x609fd0

struct __declspec(align(16)) RayCaster {
  int d[0xd0 / 4];
  RayCaster(int filter, int flags, const F4& from, const F4& to);   // 0x60ba20
  ~RayCaster();                                                     // 0x60bae0
  HitInfo GetHitInfo();                              // 0x60d130
  void GetNormal(Vec3* n);                                          // 0x60bca0
};
struct World { bool CastRay(RayCaster* rc); };                      // 0x60e6d0
extern World* g_rayWorld;               // 0x12790c4
extern unsigned short g_rayFilter2;     // 0x1279bf8
extern unsigned short g_surfaceType;    // 0x1279bf0
inline int SurfaceType() { int s = g_surfaceType; return s; }

// FUNCTION: 005fe550
bool Phys_RaycastTestSurface(const Vec3* from, const Vec3* to)
{
  World* w = g_rayWorld;
  F4 f, t;
  Struct_CopyWithZeroTail(&f, from);
  Struct_CopyWithZeroTail(&t, to);
  RayCaster rc(g_rayFilter2, 0, f, t);
  if (w->CastRay(&rc)) {
    HitInfo info = rc.GetHitInfo();
    unsigned t = info.Type(); if (t == g_surfaceType) {
      Vec3 n;
      rc.GetNormal(&n);
      if (n.y <= (double)0.96f && n.y >= (double)-0.4f) {
        Vec3 d = *to - *from;
        d.y = 0.0f;
        d.Normalize();
        { float q = Pad(Pad(Pad(Pad(d.x)))); }
        Vec3 h(n.x, 0.0f, n.z);
        h.Normalize();
        float c = -Dot(h, d);
        if (c > 0.866)
          return true;
      }
      if ((double)from->x == (double)to->x && (double)from->z == (double)to->z)
        return true;
    }
  }
  return false;
}
