// STATUS: MATCH
// DOES: [Effects] Per-frame update of a projected particle effect: turns and updates the inner effect, takes over its bounds and sets the view.
// NAME: sr::ProjectedParticleSystemInstance::Update
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Mat3 { float a, b, c, d, e, f, g, h, i; };
struct __declspec(align(16)) Xform {
  float m[9];
  Vec3 t;
  void SetFromEuler(const Vec3* euler);   // 0x4f11a0
};
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual bool v26(int a);
  char pad_4[0x160 - 4];
  float out[11];
  char pad_18c[0x1a0 - 0x18c];
  union { float m[9]; Mat3 rot; }; Vec3 scale;
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile __declspec(align(8)) HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float g_angle;
extern const float g_scale;

namespace sr {
struct ProjectedParticleSystemInstance {
  char pad_0[0xf0];
  float res[11];
  char pad_11c[0x120 - 0x11c];
  unsigned h;
  void Update();   // 0x7f6150
  bool vf1C(int a);
};

// FUNCTION: 007f66c0
bool ProjectedParticleSystemInstance::vf1C(int a)
{
  Vec3 euler(g_angle, 0.0f, 0.0f);
  Target* p = Resolve(&g_HandleTable[h & 0xffff], h);
  float s = g_scale;
  Xform x;
  x.SetFromEuler(&euler);
  Target* o = p;
  float* d = o->m; *d = x.m[0];
  Target* o2 = o ? o : o; o2->rot.b = x.m[1]; o->rot.c = x.m[2]; o->rot.d = x.m[3]; o->rot.e = x.m[4];
  o->rot.f = x.m[5]; o->rot.g = x.m[6]; o->rot.h = x.m[7]; o->rot.i = x.m[8];
  o->scale.x = s; o->scale.y = s; o->scale.z = s;

  Target* q = p ? p : p; bool r = q->v26(a);
  res[0] = p->out[0]; res[1] = p->out[1]; res[2] = p->out[2]; res[3] = p->out[3];
  res[4] = p->out[4]; res[5] = p->out[5]; res[6] = p->out[6]; res[7] = p->out[7];
  res[8] = p->out[8]; res[9] = p->out[9]; res[10] = p->out[10];
  Update();
  return r;
}
}
