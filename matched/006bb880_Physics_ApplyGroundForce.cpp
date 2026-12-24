// STATUS: MATCH
// DOES: [Effects] Shows the player on the screen from which side a hit came.
// NAME: PixelStorm::Feedback::AddDirectionalHit
#include <math.h>
#pragma intrinsic(fabs, sqrt)
extern const float g_eps;
__forceinline float SgnR(const float& f) { return f / fabsf(f); }
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} void operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
  __forceinline float LengthSq() const { return x * x + y * y + z * z; }
  __forceinline float Length() const { return sqrtf(LengthSq()); }
  __forceinline bool Normalize() { float len = Length(); if (fabsf(len) <= g_eps) return false; float inv = 1.0f / len; x = inv * x; y = inv * y; z = inv * z; return true; }
};
__forceinline Vec3 Mul(const Vec3& v, const float& s) { return Vec3(s * v.x, s * v.y, s * v.z); }
struct Obj { char pad_0[0x54]; float mass; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x30];
  unsigned char f30;
  char pad_31[0xe0 - 0x31];
  unsigned h;   // +0xe0
  void Table_WriteRecord0x60(int a, Vec3* v, Obj* o, int c, int d);   // 0x6badc0
  void Physics_ApplyGroundForce(int a, const Vec3* n, int c);
};

// FUNCTION: 006bb880
void Self::Physics_ApplyGroundForce(int a, const Vec3* n, int c)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    if (-n->z >= 0.9399999976158142) return;
    float fy = -n->y;
    float fx = -n->x;
    if (n->z >= 0.86) {
      if (fx == 0.0f) fx = 1.0f;
      fx = SgnR(fx);
    }
    Vec3 d;
    d.z = 0.0f; d.y = fy; d.x = fx;   // this store order picks the original xmm registers
    if (!d.Normalize()) return;
    Vec3 v; v = Mul(d, o->mass); Table_WriteRecord0x60(a, &v, o, c, f30);
  }
}
