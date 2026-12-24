// STATUS: MATCH
// DOES: [Rendering] Draws the detail version of a shape that fits its distance to the camera and the zoom.
// NAME: Elemental::LOD::Draw
struct Vec3 { float x, y, z; float LenSq() const { float a = y; float b = x; float c = z; return a * a + b * b + c * c; } };
struct __declspec(align(16)) Mat43 { float m[9]; Vec3 t; };

struct Target { char pad_0[0x228]; float radius; };
struct Ctx { void Compute(Mat43* out, Target* t); };

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  virtual void Apply(Target* t, Ctx* c);   // 0x48
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned* hp) {
  volatile HandleEntry* q = &g_HandleTable[*hp & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = *hp;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Child { unsigned handle; float minD; float maxD; };

namespace Elemental {
struct LOD {
  char pad_0[0x70];
  Child* children;
  int count;
  bool active;
  void vf12(Target* t, Ctx* c);
};

// FUNCTION: 005718a0
void LOD::vf12(Target* t, Ctx* c) {
  Mat43 m;
  c->Compute(&m, t);
  float r = t->radius;
  float d = m.t.LenSq() * r * r;
  for (int i = 0; i < count; i++) {
    if (children[i].minD <= d && children[i].maxD >= d) {
      Resolve(&children[i].handle)->Apply(t, c);
      if (!active)
        return;
    }
  }
}
}
