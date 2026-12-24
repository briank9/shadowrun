// STATUS: MATCH
// DOES: [AI] Rates how much an AI character panics, by what has just happened to it and by chance; not while it is surprised or in a rage.
// NAME: sr::State_Panic::GetDesire
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Cand {
  V16(c0) V16(c1) V16(c2) V4(c30) V4(c31) virtual void c320(); virtual void c321(); virtual void c322();
  virtual float Value();   // 0xec
};
struct Target {
  bool TestRadius(void* p, float r);   // 0x59fd60
};
struct Ext { char pad_0[0x1d8]; int count; };
struct Inv { char pad_0[8]; int kind; int pad_c; unsigned mask; };
struct Obj {
  V16(o0) V16(o1) V16(o2) V16(o3) V16(o4) V16(o5) V16(o6) virtual void o70(); virtual void o71(); virtual void o72();
  virtual char* GetPos();   // 0x1cc
  int pad_8[0xa];
  double time;              // 0x30
  char pad_38[0x184 - 0x38];
  Inv* inv;                 // 0x184
  char pad_188[0x1d8 - 0x188];
  Ext* ext;                 // 0x1d8
  Cand* Lookup(int key);    // 0x5c7b50
  Target* GetActiveTarget();   // 0x5c5730
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_key604;
extern int g_key600;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct RandThr { bool Check(float* v, float thr); };   // 0xbc24f0

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned handle;   // +0x20
  int pad_24;
  bool active;       // +0x28
  float score;       // +0x2c
};
}
namespace sr {
struct State_Panic : gaia::State_nullLower {
  char pad_30[0x10];
  unsigned mask;     // +0x40
  char pad_44[0x2c];
  RandThr rnd;       // +0x70
  char pad_71[0x98 - 0x71];
  bool flag98;       // +0x98
  char pad_99[0xa8 - 0x99];
  double delay;      // +0xa8
  int pad_b0[2];
  double start;      // +0xb8
  float vf3B();
};

// FUNCTION: 00820e90
float State_Panic::vf3B() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Ext* e = o->ext;
  Cand* c = o->Lookup(g_key604);
  if (c && c->Value() != 0.0f) return 0.0f;
  c = o->Lookup(g_key600);
  if (c && c->Value() != 0.0f) return 0.0f;
  if (active) {
    if (o->GetActiveTarget()) {
      char* p = o->GetPos();
      if (!o->GetActiveTarget()->TestRadius(p + 0x24, 0.0f)) return score;
    }
    if (delay > o->time - start) { if (!flag98) return score; } else { if (flag98) {} else return score; }
    if (e->count > 2) return score;
  }
  bool b = active;
  if (!b && e->count >= 5) return 0.0f;
  Inv* inv = o->inv;
  int k = inv->kind;
  if (k == 4 || k == 3 || !(mask & inv->mask)) return 0.0f;
  if (b) return score;
  float t = (float)o->time;
  if (rnd.Check(&t, 1.0f)) return score;
  return 0.0f;
}
}
