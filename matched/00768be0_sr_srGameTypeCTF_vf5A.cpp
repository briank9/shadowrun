// STATUS: MATCH
// DOES: [Game modes] Start of the pause after a round: takes the flag from its carrier.
// NAME: sr::srGameTypeCTF::EnterRoundOver
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
#define V64(a) V16(a##0) V16(a##1) V16(a##2) V16(a##3)

struct Obj;
struct Tgt {
  V64(a) V64(b) V16(c) V4(d) V4(e) V4(f)
  virtual void x0(); virtual void x1(); virtual void x2();
  virtual void s9f(Obj* o);   // 0x27c
};
struct H11c { Tgt* Get(); };
struct R { char pad_0[0x11c]; H11c h; };
struct Sf90 { R* Find(); };
struct P { char pad_0[0xf90]; Sf90 sf90; };
struct S44c { P* Get(); };
struct Arg { int v; int Get(int a); };
struct Obj {
  V16(a) V16(b) V16(c) V4(d) V4(e) V4(f)
  virtual void s3c(int a);   // 0xf0
  bool Check();
  char pad_4[0x448];
  S44c s44c;   // +0x44c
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
struct srGameType {
  void vf5A();
  char pad_0[0x5b];
  bool active;   // +0x5b
};
struct srGameTypeCTF : srGameType {
  char pad_5c[0x408 - 0x5c];
  unsigned h;   // +0x408
  void vf5A();
};

// FUNCTION: 00768be0
void srGameTypeCTF::vf5A()
{
  srGameType::vf5A();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (active && o) {
    Arg x;
    o->s3c(x.Get(0xff));
    if (o->Check()) {
      P* p = o->s44c.Get();
      R* r = p->sf90.Find();
      if (r) {
        Tgt* t = r->h.Get();
        if (t) t->s9f(o);
      }
    }
  }
  {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Obj* a = q->obj; unsigned b = q->tag;
    volatile HandleEntry e;
    e.obj = a; e.tag = b; h = 0;
  }
}
}
