// STATUS: MATCH
// DOES: [Network] Collects a character's visible state (movement direction, posture flags, weapon numbers) and, when it changed since the last send, packs it into the update stream.
#include <math.h>
#include <string.h>
#pragma intrinsic(memset, fabs)
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct AnimStateEngine {
  char pad_0[0x50];
  unsigned char f50;
  bool IsActiveOrReady();          // 0x4af7d0
  unsigned char GetNested();       // 0x4af720
  unsigned char GetActiveIndex();  // 0x4af810
};

struct Biped {
  char pad_0[0x1c];
  unsigned h;            // +0x1c
  char pad_20[0x354 - 0x20];
  unsigned* hnds;        // +0x354
  char pad_358[0x364 - 0x358];
  int hidx;              // +0x364
  char pad_368[0x494 - 0x368];
  int f494;              // +0x494
  char pad_498[0x9ac - 0x498];
  unsigned bits;         // +0x9ac
  char pad_9b0[0xb8c - 0x9b0];
  int fb8c;              // +0xb8c
  char pad_b90[0xcc0 - 0xb90];
  float fcc0;            // +0xcc0
  float fcc4;
  float fcc8;            // +0xcc8
  char pad_ccc[0xcf2 - 0xccc];
  bool fcf2;    // +0xcf2
  bool IsBelowThreshold(Obj* o);     // 0x8dc7e0
  bool GetStateByte();      // 0x7d91f0
  bool HasPendingState();   // 0x7a94f0
  bool TestBit(unsigned bit);        // 0x7a9780
};

struct Bitstream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Begin(int a);                         // +0xc
  virtual void End();                                // +0x10
  virtual void Finish();                             // +0x14
  int mode;                                          // +4
  int pad8[3];
  int position;                                      // +0x14
  void SetFlagOne4();                                // 0x65d1c0
  void WriteBits(unsigned* p, int bits);             // 0x65d700
  void SetPosition(int p);                           // 0x65dfc0
  void ReadBool(bool* v);                            // 0x65cca0
  void WriteBool(bool* v);                           // 0x65cc60
  void ReadByte(unsigned char* v);                   // 0x65d500
  void WriteByte(unsigned char* v);                  // 0x65d4c0
};
inline void Ser(Bitstream* s, bool* v) { if (s->mode == 2) s->ReadBool(v); else s->WriteBool(v); }
inline void Ser(Bitstream* s, unsigned char* v) { if (s->mode == 2) s->ReadByte(v); else s->WriteByte(v); }

struct BipedVisualState {
  int a, b, c, d;
  unsigned char t0, t1, t2;
  bool skip;
  bool cf2, state, pending;
  bool any;
  bool bit7, bit8, bit9;
  bool active;
  BipedVisualState() {
    skip = false;
    a = 0;
    b = 0;
    cf2 = false;
    state = false;
    pending = false;
    c = 0;
    any = false;
    bit7 = false;
    bit8 = false;
    bit9 = false;
    d = 0;
    t0 = 0;
    t1 = 0;
    t2 = 0;
  }
  bool Differs(const BipedVisualState& o) const;      // 0x97ca70
  BipedVisualState& operator=(const BipedVisualState& o);       // 0x97cb00
};

struct Context;
namespace sr {
struct BipedVisualUpdate {
  char pad0[0x70];
  int q[8];
  char pad90[0x198 - 0x90];
  Bitstream bs;
  char pad1b0[0x1d4 - 0x1b0];
  int savedPos;
  char pad1d8[0x272 - 0x1d8];
  bool sent;
  char pad273[5];
  BipedVisualState last;
  Biped* GetBiped();     // 0x97d7c0
  void vf03(Context* ctx);
};

static __forceinline void Classify(float x, int& out) {
  if (fabsf(x - 0.0) <= 0.01f) out = 0;
  else if (fabsf(x - 1.0) <= 0.1f) out = 1;
  else if (fabsf(x - -1.0) <= 0.1f) out = 2;
  else out = 3;
}
__forceinline Obj* Resolve(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void Touch(HandleEntry* p) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
}

}
// 0097ca70 and 0097cb00: visible to the original compiler as well, like 007a9780 below
__declspec(noinline) bool BipedVisualState::Differs(const BipedVisualState& o) const {
  if (skip == o.skip && a == o.a && b == o.b && cf2 == o.cf2 && state == o.state && pending == o.pending &&
      c == o.c && any == o.any && bit7 == o.bit7 && bit8 == o.bit8 && bit9 == o.bit9 && d == o.d &&
      active == o.active && t0 == o.t0 && t1 == o.t1 && t2 == o.t2)
    return false;
  return true;
}
__declspec(noinline) BipedVisualState& BipedVisualState::operator=(const BipedVisualState& v) {
  skip = v.skip;
  a = v.a;
  b = v.b;
  cf2 = v.cf2;
  state = v.state;
  pending = v.pending;
  c = v.c;
  any = v.any;
  bit7 = v.bit7;
  bit8 = v.bit8;
  bit9 = v.bit9;
  d = v.d;
  active = v.active;
  t0 = v.t0;
  t1 = v.t1;
  t2 = v.t2;
  return *this;
}
// 007a9780; the original compiler could see this body: it decides the registers after the three calls
__declspec(noinline) bool Biped::TestBit(unsigned bit) { return (bits & (1u << bit)) != 0; }
namespace sr {
// FUNCTION: 00980ca0
void BipedVisualUpdate::vf03(Context* ctx)
{
  Biped* b = GetBiped();
  Touch(&g_HandleTable[b->h & 0xffff]);
  BipedVisualState cur;
  cur.skip = b->IsBelowThreshold(Resolve(&g_HandleTable[b->h & 0xffff], b->h));
  if (!cur.skip) {
    float x = b->fcc0;
    float y = b->fcc8;
    Classify(x, cur.a);
    Classify(y, cur.b);
    cur.cf2 = b->fcf2;
    cur.state = b->GetStateByte();
    bool pend = b->HasPendingState();
    int c = b->f494;
    cur.pending = pend;
    cur.c = c;
  }
  cur.bit7 = b->TestBit(7);
  cur.bit8 = b->TestBit(8);
  cur.bit9 = b->TestBit(9);
  cur.d = b->fb8c;
  cur.any = cur.bit7 | cur.bit8 | cur.bit9;
  unsigned* ph = &b->hnds[b->hidx];
  b = (Biped*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
  if (b) {
    AnimStateEngine* t = (AnimStateEngine*)b;
    cur.active = t->IsActiveOrReady();
    if (cur.active) {
      cur.t0 = t->GetNested();
      unsigned char idx = t->GetActiveIndex();
      unsigned char lv = t->f50;
      cur.t1 = idx;
      cur.t2 = lv;
    }
  } else {
    cur.active = false;
  }
  if (cur.Differs(last) || !sent) {
    last = cur;
    bs.SetFlagOne4();
    bs.Begin(0);
    bs.SetPosition(0);
    Ser(&bs, &last.skip);
    if (!last.skip) {
      unsigned v = last.a;
      bs.WriteBits(&v, 2);
      unsigned w = last.b;
      bs.WriteBits(&w, 2);
      Ser(&bs, &last.cf2);
      Ser(&bs, &last.state);
      Ser(&bs, &last.pending);
      unsigned x = last.c;
      bs.WriteBits(&x, 3);
    }
    Ser(&bs, &last.any);
    if (last.any) {
      Ser(&bs, &last.bit7);
      Ser(&bs, &last.bit8);
      Ser(&bs, &last.bit9);
      if (last.bit7 || last.bit9) {
        unsigned y = last.d;
        bs.WriteBits(&y, 8);
      }
    }
    Ser(&bs, &last.active);
    if (last.active) {
      Ser(&bs, &last.t0);
      Ser(&bs, &last.t1);
      Ser(&bs, &last.t2);
    }
    savedPos = bs.position;
    sent = true;
    bs.End();
    bs.Finish();
    memset(q, 0, sizeof(q));
  }
}
}
