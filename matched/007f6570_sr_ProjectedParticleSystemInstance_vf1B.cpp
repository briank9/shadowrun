// STATUS: MATCH
// DOES: [Effects] Aims the object a projected particle effect drives: writes its rotation from fixed euler angles, its scale and an id, calls its update, then updates the effect itself.
// NOTE: the split of the rotation copy into 4 + 5 floats (RotA, RotB) is only a schedule knob; the original is probably a plain 3x3 matrix copy.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct RotA {
  float f0, f1, f2, f3;
  RotA& operator=(const RotA& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; }
};
struct RotB {
  float f4, f5, f6, f7, f8;
  RotB& operator=(const RotB& o) { f4 = o.f4; f5 = o.f5; f6 = o.f6; f7 = o.f7; f8 = o.f8; return *this; }
};
struct Mat33 { RotA a; RotB b; };
struct __declspec(align(16)) Xform {
  Mat33 m;
  Vec3 t;
  void SetFromEuler(const Vec3* euler);   // 0x4f11a0
};
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(int a);
  char pad_4[0xf0];
  int f4;
  char pad_f8[0x1a0 - 0xf8];
  Mat33 m;
  Vec3 scale;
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
  char pad_0[0xe0];
  int fe0;
  char pad_e4[0x120 - 0xe4];
  unsigned h;
  void Update();   // 0x7f6150
  void vf1B(int a);
};

// FUNCTION: 007f6570
void ProjectedParticleSystemInstance::vf1B(int a)
{
  Vec3 euler(g_angle, 0.0f, 0.0f);
  Target* p = Resolve(&g_HandleTable[h & 0xffff], h);
  Target* __restrict o = p;
  float s = g_scale;
  Xform x;
  x.SetFromEuler(&euler);
  o->m = x.m;
  o->f4 = fe0;
  o->scale.x = s;
  o->scale.y = s;
  o->scale.z = s;
  p->v25(a);
  Update();
}
}
