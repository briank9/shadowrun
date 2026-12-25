// STATUS: MATCH
// DOES: [Camera] Returns the object linked to this one. If the current target already has a link and may be used, its position data is copied and that link is returned; otherwise the link of the second target is used, and when there is none it looks for a matching target first (purpose unknown).
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Hnd {
  unsigned h;
  Obj* Get();               // 0x71ea70
  Obj* GetEntryIfValidB();  // 0x71eac0
  __forceinline Obj* Peek() { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

struct Pair { int a; int b; };
struct Pre48 { int d[0x48 / 4]; };
struct Sub : Pre48, Pair {};

inline const Pair* AsPair(const Sub* s) { return s; }
struct Obj {
  char pad_0[0x10];
  Sub m10;
  char pad_60[0x11c - 0x60];
  Hnd h11c;
};

struct Self {
  char pad_0[0xc];
  unsigned h0c;
  Hnd h10;
  char pad_14[0x1c - 0x14];
  char b1c;
  char pad_1d[0x60 - 0x1d];
  int f60;
  int f64;
  __forceinline void SetFrom(const Pair* p) { f60 = p->a; f64 = p->b; b1c = 0; }
  bool CanActivateChild();    // 0x8f2270
  void ResetCounters();       // 0x8f2330
  void FindMatchingTarget();  // 0x8f4950
  Obj* ResolveOrCreateLinked();
};

// FUNCTION: 008f6910
Obj* Self::ResolveOrCreateLinked()
{
  Obj* a = Resolve(&g_HandleTable[h0c & 0xffff], h0c);
  Obj* r = Resolve(&g_HandleTable[a->h11c.h & 0xffff], a->h11c.h);
  if (r && CanActivateChild()) { ResetCounters(); SetFrom(AsPair(&a->m10)); return r; }
  Obj* c = h10.Peek();
  if (c) r = c->h11c.Get();
  if (!r) {
    FindMatchingTarget();
    Obj* e = h10.GetEntryIfValidB();
    if (e) r = e->h11c.Get();
  }
  return r;
}
