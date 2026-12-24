// STATUS: MATCH
// DOES: [Objects] Returns the distance between two objects.
// NAME: Adept::Entity::DistanceTo
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  void operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};
struct Obj {
  char pad_0[0xb4];
  Vec3 pos;                                      // +0xb4
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline float Distance(const Vec3& b, Vec3 a) {
  Vec3 d = b - a;
  double s = d.x * d.x; s += d.y * d.y; s += d.z * d.z;
  return sqrtf((float)s);
}

extern const float g_zero;                       // 0xf1b18c = 0.0f
namespace Adept {
struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33();
  virtual float vf34(Entity* other);
  char pad_4[0x5c];
  unsigned h;                                    // +0x60
  __forceinline Vec3 Pos() const { return Resolve(&g_HandleTable[h & 0xffff], h)->pos; }
};

// FUNCTION: 0052a320
float Entity::vf34(Entity* other) {
  static Vec3 s(g_zero, g_zero, g_zero);
  return Distance(other->Pos(), Pos());
}
}
