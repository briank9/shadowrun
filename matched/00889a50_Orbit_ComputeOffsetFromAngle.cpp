// STATUS: MATCH
// DOES: [Combat] Works out the place of one shotgun pellet on one or two rings around the aim.
// NAME: sr::Weapon::GetPelletOffset
#include <math.h>
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];          // 0x11e8cf0

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float g_zero;
extern const float g_one;

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline const Vec3& Up() { static Vec3 v(0.0f, 0.0f, 1.0f); return v; }

struct Mat {
  float m[12];
  Mat() {
    m[0] = g_one; m[1] = g_zero; m[2] = g_zero; m[3] = g_zero;
    m[4] = g_one; m[5] = g_zero; { float& q = m[6]; q = g_zero; } { float& q = m[7]; q = g_zero; }
    { float& q = m[8]; q = g_one; } m[9] = g_zero; m[10] = g_zero; m[11] = g_zero;
  }
  void BuildFrame(Vec3* v, int a, int b, int c);   // 0x5294e0
  __forceinline void Rotate(Vec3* out, const Vec3& v) const {
    out->x = v.x * m[0] + v.y * m[3] + v.z * m[6];
    out->y = v.x * m[1] + v.y * m[4] + v.z * m[7];
    out->z = v.x * m[2] + v.y * m[5] + v.z * m[8];
  }
};

struct Owner {
  char pad_0[0x388];
  unsigned count_388;
  int mode_38c;
  char pad_390[0x1c];
  float radius_3ac;
};

struct Orbit {
  char pad_0[0x1c];
  unsigned h1c;
  char pad_20[0x504 - 0x20];
  unsigned counter_504;
  void ComputeOffset(Vec3* out);
};

// FUNCTION: 00889a50
void Orbit::ComputeOffset(Vec3* out) {
  __declspec(align(16)) Mat m;
  Owner* o;
  unsigned a = 1, b = 1;
  o = (Owner*)ResolveH(&g_HandleTable[h1c & 0xffff], h1c);
  switch (o->mode_38c) {
  case 0: return;
  case 1: b = o->count_388 >> 1; a = o->count_388 - b; break;
  case 2: a = o->count_388; b = 0; break;
  }
  unsigned idx = counter_504++;
  float r = o->radius_3ac;
  float step;
  if (idx >= a) { r = r * 0.5; idx -= a; step = (double)6.2831855f / (float)b; }
  else step = (double)6.2831855f / (float)a;
  float ang = step * (float)idx;
  Vec3 v = Up();
  v.x += (float)cos(ang) * r;
  v.y += (float)sin(ang) * r;
  m.BuildFrame(out, 2, 1, 0);
  m.Rotate(out, v);
}
