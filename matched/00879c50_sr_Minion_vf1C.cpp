// STATUS: MATCH
// DOES: [Magic] Uses the minion magic and allows two seconds for the summoning.
// NAME: sr::Minion::Use
typedef unsigned __int64 Pair;
extern Pair g_nullPair;

struct Obj { char pad_0[0xf8]; Pair p1; Pair p2; };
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

__forceinline void Touch(HandleEntry* p) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
}

namespace sr {
struct Gust {
  char pad_0[0x1c];
  unsigned h1c;
  char pad_20[0x8];
  int f28;
  char pad_2c[0xc];
  unsigned h38;
  void vf1C(int a);
};

struct Minion : Gust {
  char pad_3c[0xf0 - 0x3c];
  bool fF0;
  float fF4;
  void vf1C(int a);
};

// FUNCTION: 00879c50
void Minion::vf1C(int a)
{
  Touch(&g_HandleTable[h38 & 0xffff]);
  Obj* o = Resolve(&g_HandleTable[h1c & 0xffff], h1c);
  if (o->p1 != g_nullPair || o->p2 != g_nullPair) {
    Gust::vf1C(a);
    if (f28 == 0) {
      fF0 = true;
      fF4 = 2.0f;
    }
  }
}
}
