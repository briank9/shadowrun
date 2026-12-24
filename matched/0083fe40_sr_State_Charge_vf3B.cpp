// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Rates how much a bot wants to charge at its target.
// NAME: sr::State_Charge::GetDesire
// FILLER: no-code knobs: __restrict on the target pointer and on a second copy of the owner pointer (oo), to drop the dead p.z store and move the ctl load up.
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float Length() const { return (float)sqrt((float)(x * x + y * y + z * z)); }
  Vec3 Normalized() const { float inv = 1.0 / Length(); return Vec3(x * inv, y * inv, z * inv); }
  void Normalize() { float inv = 1.0 / Length(); x *= inv; y *= inv; z *= inv; }
  Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
};

struct Xform { char pad_0[0x24]; Vec3 pos; };
struct Buf { float GetLength(); };          // 0x5cea10

struct Target {
  char pad_0[0x74];
  Vec3 pos;                                 // +0x74
  char pad_80[0x148 - 0x80];
  char b148;
  char pad_149[0x446 - 0x149];
  char b446;
  char pad_447[0x468 - 0x447];
  int state;                                // +0x468
  Xform* GetXform();                        // 0x5bd820
  Buf* GetBuf();                            // 0x5bd860
};

struct Inv { char pad_0[8]; int kind; };
struct Ctl {
  char pad_0[0x94];
  Vec3 eye;                                 // +0x94
  char pad_a0[0x14c - 0xa0];
  float f14c;
  char pad_150[0x178 - 0x150];
  int f178;
  char b17c;
  char pad_17d[0x1dc - 0x17d];
  int mode;                                 // +0x1dc
  char pad_1e0[0x260 - 0x1e0];
  int f260;
};

struct CollWorld {
  bool Test(Vec3* from, Vec3* to, int id, int f);                     // 0x595b40
  bool Test2(Vec3* t, Vec3* p, int id, float* a, float* b);         // 0x595bd0
};
struct World { char pad[0x3c0]; CollWorld** coll; };
extern World* g_world;

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual bool vE0();                       // 0xe0
  virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92();
  virtual Target* GetTarget(int n);         // 0x24c
  char pad_4[0x28];
  double time;                              // 0x30
  char pad_38[0x158 - 0x38];
  char b158;
  char pad_159[0x184 - 0x159];
  Inv* inv;                                 // 0x184
  char pad_188[0x1d8 - 0x188];
  Ctl* ctl;                                 // 0x1d8
  bool IsBusy();                            // 0x770150
  int EnsureRegistered();                   // 0x775100
};

template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<Obj> g_HandleTable[];

template<class T> __forceinline T* Resolve(HandleEntry<T>* p, unsigned h) {
  volatile HandleEntry<T>* q = p;
  T* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry<T> e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Ctl* Eye(Vec3& e, Ctl* c) { e = c->eye; e.y = e.y - c->f14c; return c; }
__forceinline bool DoTest(Vec3* a, Vec3* b, int id, CollWorld* w) { return w->Test(a, b, id, 0); }
__forceinline bool DoTest2(Vec3* t, Vec3* p, int id, float* a, float* b, CollWorld* w) { return w->Test2(t, p, id, a, b); }
void Ai_StepTowardTarget(Obj* ai, Target* t, Vec3* out);   // 0x83fb80

struct Timer { float a, b, t; bool f; bool Ready(float* now, float k); };  // 0xbc24f0

namespace sr {
struct State_Charge {
  char pad_0[0x20];
  unsigned field_20;
  char pad_24[4];
  char field_28;
  char pad_29[3];
  float field_2c;
  char pad_30[0x44 - 0x30];
  float f44, f48, f4c;
  Timer f50;
  char pad_60[0x70 - 0x60];
  float f70;
  float vf3B();
};

// FUNCTION: 0083fe40
float State_Charge::vf3B() {
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  Target* __restrict t = o->GetTarget(1);
  int mode = o->ctl->mode;
  if (mode == 1 || mode == 2) return 0.0f;
  if (o->vE0() && o->ctl->f260 != 0) return 0.0f;
  if (o->IsBusy() && o->inv->kind != 4) return 0.0f;
  if (field_28 && o->ctl->b17c) return field_2c;
  if (!t || t->state > 2) return 0.0f;
  if (t->b446 && !o->EnsureRegistered()) return 0.0f;
  if (!t->b148) return 0.0f;
  if (!(t->GetBuf()->GetLength() < f44)) return 0.0f;
  Vec3 pos;
  Ai_StepTowardTarget(o, t, &pos);
  Vec3 p = t->GetXform()->pos;
  Vec3 d = t->pos - p;
  d.Normalize();
  p += d;
  Vec3 eye;
  Obj* __restrict oo = o;
  Ctl* c = Eye(eye, oo->ctl);
  CollWorld* w = *g_world->coll;
  if (!w->Test(&eye, &p, c->f178, 0)) {
    if (!(f4c > 0.0f)) return 0.0f;
    float now = (float)o->time;
    if (!f50.Ready(&now, 1.0f)) return 0.0f;
    CollWorld* w2 = *g_world->coll;
    Ctl* c2 = o->ctl;
    if (!w2->Test2(&t->pos, &pos, c2->f178, &f48, &f70)) return 0.0f;
  }
  o->b158 = 1;
  return field_2c;
}
}
