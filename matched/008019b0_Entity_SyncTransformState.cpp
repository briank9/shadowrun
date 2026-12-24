// STATUS: MATCH
// DOES: [AI] Remembers the current target for the watch: its number, its last place and how long to stay.
// NAME: sr::State_Cover::TakeTarget
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};
struct FlagTable { bool Check(int k); };       // 0x4e9f30
struct Xf { char pad_0[0x24]; Vec3 pos; };  // 0x30

struct Tgt {
  char pad_0[0xe0];
  Xf xa;                                       // +0xe0
  Xf xb;                                       // +0x110
  char pad_110[0x144 - 0x110 - sizeof(Xf)];
  FlagTable ft;                                // +0x144
  char pad_145[0x16c - 0x145];
  short w16c;                                  // +0x16c
  char pad_16e[0x444 - 0x16e];
  bool b444;                                   // +0x444
  char pad_445[0x470 - 0x445];
  int f470;                                    // +0x470
  bool Flag442();                              // 0x5ce750
};
struct Info { char pad_0[0x24]; int f24; };
struct Mover { void ResetCollections(); };     // 0x5eff40

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Obj {
  V64(p) V16(q) V4(r) virtual void s0();       // 0x55 slots
  virtual int Key();                           // +0x154 (slot 0x55)
  V16(t) V4(u0) V4(u1) V4(u2) virtual void u3();
  virtual Info* GetInfo();                     // +0x1cc (slot 0x73)
  V4(x) V4(y) V4(z) virtual void s1(); virtual void s8(); virtual void s9(); virtual void sA(); V4(m0) V4(m1) virtual void m2(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual Tgt* GetTgt(int i);                  // +0x24c (slot 0x93)
  char pad_8[0x28];                            // vptr padded to 8 (double member)
  double d30;                                  // +0x30
  Mover* GetMover();                           // 0x5bdcd0
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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
struct F2 { float a, b; };
float Math_LerpWithFactor(F2 r);   // 0x4b2600

struct Trans {
  int d[12];
  void Reset();                                // 0xbd3190
  void Begin(Obj* o, int* a, Vec3* p, int* b); // 0xbd3630
};

struct State {
  char pad_0[0x20];
  unsigned h;                                  // +0x20
  char pad_24[0x44 - 0x24];
  F2 r44;                                      // +0x44
  char pad_4c[0x7c - 0x4c];
  Vec3 pos;                                    // +0x7c
  Vec3 lim;                                    // +0x88
  float f94;                                   // +0x94
  bool b98;                                    // +0x98
  char pad_99[3];
  Trans t9c;                                   // +0x9c
  Trans tcc;                                   // +0xcc
  short wfc;                                   // +0xfc
  void Sync();
};

// FUNCTION: 008019b0
void State::Sync()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Tgt* t = o->GetTgt(1);
  if (t == 0) return;
  if (!t->ft.Check(o->Key())) return;
  double d = o->d30;
  f94 = Math_LerpWithFactor(r44) + (float)d;
  b98 = false;
  wfc = t->w16c;
  Xf* x;
  if (t->Flag442() || t->b444) x = &t->xa; else x = &t->xb;
  pos = x->pos;
  lim = Vec3::Max();
  tcc.Reset();
  t9c.Reset();
  Info* inf = o->GetInfo();
  t9c.Begin(o, &inf->f24, &pos, &t->f470);
  o->GetMover()->ResetCollections();
}
