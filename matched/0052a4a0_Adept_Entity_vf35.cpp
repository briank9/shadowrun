// STATUS: MATCH
// DOES: [Objects] Returns the squared distance between two objects, on request without height.
// NAME: Adept::Entity::DistanceSquaredTo
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3 operator-(Vec3 o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
};
struct Obj {
  char pad_0[0xb4];
  Vec3 pos;                                      // +0xb4
  Vec3 GetPos() const { return pos; }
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

__forceinline float DistSq(const Vec3& b, Vec3 a, bool flat) {
  Vec3 d = b - a;
  if (flat) d.y = 0.0f;
  return d.x * d.x + d.y * d.y + d.z * d.z;
}

namespace Adept {
struct Entity {
  virtual void v00();
  char pad_4[0x5c];
  unsigned h;                                    // +0x60
  __forceinline Vec3 Pos() { return Resolve(&g_HandleTable[h & 0xffff], h)->pos; }
  float vf35(Entity* other, bool flat);
};

// FUNCTION: 0052a4a0
float Entity::vf35(Entity* other, bool flat) {
  static Vec3 s(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c);
  Vec3 d = other->Pos() - Pos();
  if (flat) d.y = 0.0f;
  return d.x * d.x + d.y * d.y + d.z * d.z;
}
}
