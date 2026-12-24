// STATUS: MATCH
// DOES: [AI] Rates how much an AI character wants to watch the place where its opponent disappeared, by what it knows about its target and how hurt that one is.
// NAME: sr::State_Cover::GetDesire
extern const float g_testArg;                  // 0xf0b094

struct Tester {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool Test(float f);                  // +0xc
};
struct FlagTable { bool Check(int k); };       // 0x4e9f30

struct Tgt {
  char pad_0[0x144];
  FlagTable ft;                                // +0x144
  char pad_145[3];
  bool b148;                                   // +0x148
  char pad_149[0x16c - 0x149];
  short w16c;                                  // +0x16c
  char pad_16e[0x460 - 0x16e];
  float f460;                                  // +0x460
  char pad_464[0x4c8 - 0x464];
  int i4c8;                                    // +0x4c8
  bool Flag442();                              // 0x5ce750
  char* Select();                              // 0x5bd820
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Obj {
  V64(p) V16(q) V4(r) virtual void s0();       // 0x55 slots
  virtual int Key();                           // +0x154 (slot 0x55)
  V16(t) V16(u) V4(w) V4(x) V4(y) V4(z) virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void sA(); virtual void sB(); virtual void sC(); virtual void sD();
  virtual Tgt* GetTgt(int i);                  // +0x24c (slot 0x93)
  char pad_8[0x28];                            // vptr padded to 8 (double member)
  double d30;                                  // +0x30
  char pad_38[0x180 - 0x38];
  Tester* tester;                              // +0x180
  bool Flag16A();                              // 0x770150
  bool CheckDist(void* p);                     // 0x5c63c0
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

namespace sr {
struct State_Cover {
  char pad_0[0x20];
  unsigned h;                                  // +0x20
  char pad_24[4];
  bool b28;                                    // +0x28
  char pad_29[3];
  float f2c;                                   // +0x2c
  char pad_30[0x94 - 0x30];
  float f94;                                   // +0x94
  char pad_98[0xfc - 0x98];
  short wfc;                                   // +0xfc
  float vf3B();
};

// FUNCTION: 008017e0
float State_Cover::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Tgt* t = o->GetTgt(1);
  if (o->Flag16A() && !o->tester->Test(g_testArg)) {
    if (t != 0 && t->ft.Check(o->Key()) && t->b148 && t->Flag442())
      return 0;
    if (b28 && f94 > o->d30 && t->w16c == wfc)
      return f2c;
    if (t != 0 && t->i4c8 == 0) {
      if ((t->ft.Check(o->Key()) && t->f460 < 0.800000011920929) || !t->b148) {
        if (!o->CheckDist(t->Select() + 0x24))
          return f2c;
      }
    }
  }
  return 0;
}
}
