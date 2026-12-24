// STATUS: MATCH
// DOES: [Objects] Checks whether another object is within a given distance, on request without height.
// NAME: Adept::Entity::IsNearEntity
// Is the other entity within r of this one (flat: ignore height)? The dead ExtUse keeps `a` in stack
// memory; a by-value inline parameter does that too but moves push esi into the prologue.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Obj {
  char pad_0[0xb4];
  Vec3 pos;                                      // +0xb4
};
void ExtUse(Vec3*);                              // never called
extern const float g_zero;                       // 0xf1b18c = 0.0f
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
  virtual void v32();
  virtual int vf33(Entity* other, float r, bool flat);
  char pad_4[0x5c];
  unsigned h;                                    // +0x60
};

// FUNCTION: 0052a040
int Entity::vf33(Entity* other, float r, bool flat) {
  static Vec3 s(g_zero, g_zero, g_zero);
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Vec3 a(o->pos);
  if (0) ExtUse(&a);
  Obj* o2 = Resolve(&g_HandleTable[other->h & 0xffff], other->h);
  Vec3 p(o2->pos);
  if (flat) { a.y = 0.0f; p.y = 0.0f; }
  Vec3 v(p.x - a.x, p.y - a.y, p.z - a.z);
  float d = v.y * v.y + v.x * v.x + v.z * v.z;
  if (d <= r * r) return 1;
  return 0;
}
}
