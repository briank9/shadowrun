// STATUS: MATCH
// DOES: [Game modes] Start of the pause after a round: takes the artifact from its carrier.
// NAME: sr::srGameTypeExtraction::EnterRoundOver
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Color { int v; Color* Set(int c); };        // 0x4e8df0

struct Ent;
struct Target {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i)  // 144 slots -> 0x240
  V4(j0) V4(j1) V4(j2) virtual void k0(); virtual void k1(); virtual void k2();   // 159 slots
  virtual void s27c(Ent* e);
  char pad_4[0x80 - 4];
  int f80;                                        // +0x80
};
struct Hnd2 { unsigned h; Target* Get(); };       // 0x71ea70
struct Mid { char pad_0[0x11c]; Hnd2 hnd; };
struct Tbl { Mid* GetEntryIfValid(); };           // 0x71eac0
struct Owner { char pad_0[0xf90]; Tbl tbl; };
struct Hnd { unsigned h; Owner* Get(); };         // 0x71ea70

struct Ent {
  V16(a) V16(b) V16(c) V4(d0) V4(d1) V4(d2)       // 60 slots -> 0xf0
  virtual void SetColor(Color* c);                // 0xf0
  char pad_4[0x44c - 4];
  Hnd hnd;                                        // +0x44c
  bool HasValidHandle();                          // 0x88e160
};

struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct srGameType {
  char pad_0[0x5b];
  char b5b;                                       // +0x5b
  char pad_5c[0x3fc - 0x5c];
  int f3fc;                                       // +0x3fc
  char pad_400[0x404 - 0x400];
  int f404;                                       // +0x404
  int f408;                                      // +0x408
  int pad_40c;
  unsigned h410;                                  // +0x410
  void vf5A();                                    // 0x75cdf0
};
struct srGameTypeExtraction : srGameType {
  void vf5A();
};

// FUNCTION: 007667c0
void srGameTypeExtraction::vf5A() {
  srGameType::vf5A();
  Ent* p = Resolve(&g_HandleTable[h410 & 0xffff], h410);
  Color c; c.Set(0xff);
  f408 = c.v;
  if (b5b && p) {
    Color c2;
    p->SetColor(c2.Set(0xff));
    if (p->HasValidHandle()) {
      Owner* ow = p->hnd.Get();
      Mid* m = ow->tbl.GetEntryIfValid();
      if (m) {
        Target* t = m->hnd.Get();
        if (t) {
          f408 = t->f80;
          t->s27c(p);
          Color c3; c3.Set(0xff);
          f404 = c3.v;
        }
      }
    }
  }
  volatile HandleEntry* q = &g_HandleTable[h410 & 0xffff];
  Ent* o = q->obj; unsigned tg = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = tg;
  h410 = 0;
}
}
