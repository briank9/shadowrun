// STATUS: MATCH
// DOES: [Particles] Returns the rotation of a particle at a point of its life.
// NAME: PixelStorm::Renderer::GetRotation
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

inline const Vec3& ZeroVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

struct Curve {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10();
  virtual float Eval_(int t);   // +0x2c
  float Eval(int t) { typedef float (__thiscall *F)(Curve*, int); return (*(F**)this)[11](this, t); }
  int pad_4;
  int count;                   // +8
};

struct Proj {
  char pad_0[0x40];
  Curve* cx;   // +0x40
  Curve* cy;   // +0x44
  Curve* cz;   // +0x48
};

struct HandleEntry { Proj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Proj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Proj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ProjectionRenderer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10();
  virtual Vec3 vf11(int t);
  char pad_4[0x80 - 4];
  unsigned h;   // +0x80
};

// FUNCTION: 006d8b00
Vec3 ProjectionRenderer::vf11(int t)
{
  Vec3 r = ZeroVec();
  Proj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->cy->count != 0) r.y = o->cy->Eval(t);
  if (o->cx->count != 0) r.x = o->cx->Eval(t);
  if (o->cz->count != 0) r.z = o->cz->Eval(t);
  return r;
}
