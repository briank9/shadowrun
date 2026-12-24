// STATUS: MATCHED 100.0% (787 bytes) - combining `al->level > 2 || f6c + 1.0 > o->time` places the shared fldz return block after the b47 test
// DOES: [AI] Rates how much an AI character wants to fly into a rage, by the target it sees, how near that is, how hurt it is itself, and chance.
// NAME: sr::State_Berserk::GetDesire
struct RandObj {
  bool Wrap_RandCheckThreshold(double* p, float f);    // 0x5a4070
};
struct Tester {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool Test(float f);                  // +0xc
};
struct FlagTable { bool Check(int k); };       // 0x4e9f30
struct LenObj { float Length(); };             // 0x5cea10

struct Tgt {
  virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3();
  virtual bool v10();                          // +0x10
  char pad_4[0x144 - 4];
  FlagTable ft;                                // +0x144
  char pad_145[3];
  bool b148;                                   // +0x148
  char pad_149[0x290 - 0x149];
  LenObj len;                                  // +0x290
  bool Flag442();                              // 0x5ce750
};

struct Alert {
  char pad_0[0x16e];
  bool b16e;
  bool b16f;
  char pad_170[2];
  bool b172;
  char pad_173[0x1d8 - 0x173];
  int level;                                   // +0x1d8
};
struct Ctrl { char pad_0[8]; int mode; char pad_c[0x14]; unsigned flags; };

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Obj {
  V64(p) V16(q) V4(r) virtual void s0();       // 0x55 slots
  virtual int Key();                           // +0x154 (slot 0x55)
  V4(k) virtual void k1(); virtual void k2(); virtual void k3();  // 0x56..0x5c
  virtual float Value();                       // +0x174 (slot 0x5d)
  V16(t) V16(u) V4(w) V4(x) V4(y) V4(z) virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5();  // 0x5e..0x92
  virtual Tgt* GetTgt(int i);                  // +0x24c (slot 0x93)
  char pad_8[0x28];
  double time;                                 // +0x30
  char pad_38[0x180 - 0x38];
  Tester* tester;                              // +0x180
  Ctrl* ctrl;                                  // +0x184
  char pad_188[0x1d8 - 0x188];
  Alert* alert;                                // +0x1d8
  int Fn775100();                              // 0x775100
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
struct State_Berserk {
  char pad_0[0x20];
  unsigned h;                                  // +0x20
  char pad_24[4];
  bool b28;                                    // +0x28
  char pad_29[3];
  float f2c;                                   // +0x2c
  char pad_30[0x10];
  bool b40, b41, b42, b43, b44, b45, b46, b47; // +0x40
  bool b48;                                    // +0x48
  char pad_49[0x5c - 0x49];
  RandObj rnd;                                 // +0x5c
  char pad_5d[0x6c - 0x5d];
  float f6c;
  float f70;
  float f74;
  float f78;
  float vf3B();
};

// FUNCTION: 00822cb0
float State_Berserk::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Alert* al = o->alert;
  if (b28) {
    if (b47)
      return 0;
    if (al->level > 2 || f6c + 1.0 > o->time)
      return f2c;
    if (al->b172)
      return 0;
    if (o->ctrl->mode == 4)
      return 0;
  } else if (al->b16e || al->b16f) {
    Tgt* t = o->GetTgt(1);
    b47 = false;
    if (b40 || b48 || o->Fn775100())
      return f2c;
    if (t && t->ft.Check(o->Key())) {
      if (b41 && t->b148 && t->Flag442()) {
        double d = o->time;
        if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
          return f2c;
      }
      if (b42 && !t->b148) {
        double d = o->time;
        if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
          return f2c;
      }
      if (b46) {
        unsigned fl = o->ctrl->flags;
        if ((unsigned char)(fl >> 3) & 1) {
          double d = o->time;
          if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
            return f2c;
        } else if ((unsigned char)(fl >> 4) & 1)
          return f2c;
      }
      if (b44 && t->b148 && t->Flag442() && t->len.Length() < f78) {
        double d = o->time;
        if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
          return f2c;
      }
    }
    if (b43 && o->Value() < f70 && o->tester->Test(1.0f)) {
      double d = o->time;
      if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
        return f2c;
    }
    if (t && b41 && t->v10() && t->Flag442()) {
      double d = o->time;
      if (rnd.Wrap_RandCheckThreshold(&d, 1.0f))
        return f2c;
    }
  }
  if (b43 && o->Value() > f74 && o->ctrl->mode == 4) {
    b47 = true;
    return f2c;
  }
  return 0;
}
}
