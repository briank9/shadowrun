// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to guard its place.
// NAME: sr::State_Guard::GetDesire
struct Counter { char pad_0[0xc]; int n; };
struct Checker { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool Test(float f); };
struct Query { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
               virtual void s4(); virtual void s5(); virtual void s6(); virtual int Find(int a); };
struct Obj {
  char pad_0[0x30];
  double t;          // +0x30
  char pad_38[0x50];
  Query* q;          // +0x88
  char pad_8c[0xf4];
  Checker* chk;      // +0x180
  Counter* cnt;      // +0x184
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
struct State_Guard {
  char pad_0[0x20];
  unsigned h;      // +0x20
  char pad_24[4];
  bool b28;        // +0x28
  char pad_29[3];
  float val;       // +0x2c
  char pad_30[0x10];
  float dur;       // +0x40
  char pad_44[0xc];
  double start;    // +0x50
  bool b58;        // +0x58
  float vf3B();
};

// FUNCTION: 008362f0
float State_Guard::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->cnt->n < 2 && !o->chk->Test(1.0f)) {
    if (b28) {
      if (!b58 || o->t - start < (double)dur) return val;
    } else if (o->q->Find(0) != 0) {
      return val;
    }
  }
  return 0.0f;
}
}
