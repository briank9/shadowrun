// STATUS: MATCH
// DOES: [AI] Ends a sweep of fire: picks the pause until the next one, by difficulty, and reloads when the magazine is low.
// NAME: sr::State_Fire::EndSweep
struct P {
  virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6();
  virtual void Fire();   // 0x1c
  char pad_4[0x1d4];
  int state;            // +0x1d8
  char pad_1dc[0x270 - 0x1dc];
  int a;                // +0x270
  int pad_274;
  int b;                // +0x278
};
template<class W> inline double Progress(const W* w) { return (double)(float)w->p->a / (float)w->p->b; }
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandUnit() {
  int v = Rand_NextWord() & 0xffffff;
  float f = (float)v * g_randScale;
  return f;
}
struct Range { float lo, hi; };
inline float Lerp(float r, Range rg) { return r * (rg.hi - rg.lo) + rg.lo; }
inline float RandIn(Range r) { return RandUnit() * (r.hi - r.lo) + r.lo; }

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
struct Owner {
  virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); 
  virtual int Kind();  // 0x154
  char pad_8[0x28];
  double time;          // +0x30
  char pad_38[0x1d8 - 0x38];
  P* p;                 // +0x1d8
};
struct Stats { char pad[0x20]; float scale; };
struct Table {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual float Get(int a, int b);       // 0x8c
};
extern Table* g_table;                       // 0x1277b7c
struct Obj {
  char pad_0[0x20];
  unsigned handle;      // +0x20
  char pad_24[0x30];
  int m54;              // +0x54
  bool m58;             // +0x58
  char pad_59[7];
  double value;         // +0x60
  char pad_68[0xec - 0x68];
  Range range;          // +0xec
  char pad_f4[0x10c - 0xf4];
  float loThresh;       // +0x10c
  float hiThresh;       // +0x110
  Stats* GetStats();    // 0x81d0a0
  void Compute();       // 0x81d280
  void Update(bool alt);
};

// FUNCTION: 0081da80
void Obj::Update(bool alt) {
  Stats* s = GetStats();
  Compute();
  Owner* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Range rg = range;
  m54 = 2;
  m58 = false;
  Table* t = g_table;
  float r = RandUnit();
  double tm = o->time;
  value = t->Get(7, o->Kind()) * Lerp(r, rg) * s->scale + tm;
  P* p = o->p;
  if (p->state > 2) return;
  if (alt) {
    if (Progress(o) < hiThresh) p->Fire();
  } else {
    if (p->a == 0 || Progress(o) < loThresh) p->Fire();
  }
}
