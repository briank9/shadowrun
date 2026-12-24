// STATUS: MATCH
// DOES: [Tech] Returns the place of the hologram.
// NAME: sr::Hologram::GetPosition
// Obj_GetPosition: resolves the handle at +0x4c; if live, returns the position (+0xb4) of the object behind its
// +0x60 handle ref, else a static zero vector.
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& ZeroVec() {
  static Vec3 s(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c);
  return s;
}
struct Target {
  char pad_0[0xb4];
  Vec3 pos;                                   // +0xb4
};
struct HandleRef { Target* Resolve(); };      // 0x4ce200
struct Obj {
  char pad_0[0x60];
  HandleRef ref;                              // +0x60
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Owner {
  char pad_0[0x4c];
  unsigned h;                                 // +0x4c
  Vec3 GetPosition();
};

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

// FUNCTION: 00864d10
Vec3 Owner::GetPosition() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o)
    return o->ref.Resolve()->pos;
  return ZeroVec();
}
