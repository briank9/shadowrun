// STATUS: MATCH
// DOES: [AI] Starts shooting: an AI character resets its timers and takes the current target.
// NAME: sr::State_Fire::Enter
int Rand_NextWord();                         // 0x487f60
extern float g_randScale;                    // 0x126e4b8
inline float RandUnit() { return (float)(int)(Rand_NextWord() & 0xffffff) * g_randScale; }
struct Range { float lo, hi; float Lerp(float t) const { return (hi - lo) * t + lo; } };

struct Owner;
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
#define V64(p) V16(p##a) V16(p##b) V16(p##c) V16(p##d)

struct Upd { void Update(); };               // 0x5f4c90
struct Target { char pad[0x16c]; unsigned short id; };
struct Mode {
  virtual void m0(); virtual void m1(); virtual void m2();
  virtual void Set(int m);                   // 0xc
  int pad_4;
  int mode;                                  // +0x8
};
struct Owner {
  V64(x) V64(y) V16(z) V4(w) virtual void q();
  virtual Target* GetTarget(int k);          // 0x254
  char pad_8[0x28];
  double time;          // +0x30
  char pad_38[0x184 - 0x38];
  Mode* mode;           // +0x184
  char pad_188[0x1d8 - 0x188];
  Upd* upd;             // +0x1d8
  void Aim(Target* t);  // 0x5c2ab0
};
struct Stats { char pad[0x20]; float scale1; float scale2; };

namespace gaia {
struct State_nullLower {
  void vf36();          // 0x5b7de0
};
}

namespace sr {
struct State_Fire : gaia::State_nullLower {
  char pad_0[0x20];
  unsigned handle;      // +0x20
  char pad_24[0x1c];
  unsigned short m40;   // +0x40
  char pad_42[0x12];
  int m54;              // +0x54
  bool m58;             // +0x58
  char pad_59[7];
  double value;         // +0x60
  char pad_68[0xec - 0x68];
  Range range1;         // +0xec
  Range range2;         // +0xf4
  Stats* GetStats();    // 0x81d0a0
  void vf36();
};

// FUNCTION: 0081dcc0
void State_Fire::vf36() {
  gaia::State_nullLower::vf36();
  Owner* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Stats* s = GetStats();
  m54 = 3;
  double tm = o->time;
  Range rg = range1;
  value = rg.Lerp(RandUnit()) * s->scale1 + tm;
  m58 = false;
  o->upd->Update();
  Target* t = o->GetTarget(1);
  if (t != 0)
    m40 = t->id;
  else
    m40 = 0;
  double tm2 = o->time;
  Range rg2 = range2;
  value = rg2.Lerp(RandUnit()) * s->scale2 + tm2;
  o->Aim(t);
  Mode* m = o->mode;
  if (m->mode != 4)
    m->Set(3);
}
}
