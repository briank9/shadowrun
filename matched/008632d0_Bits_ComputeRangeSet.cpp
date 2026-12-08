// STATUS: 42.5% logic right; original spills this (h loaded into ecx), ours spills the resolved ptr
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = h;
  if (a == b) return e.obj;
  return 0;
}

struct Range {
  char pad_0[0x10];
  unsigned key;     // +0x10
  char pad_14[0x44];
  unsigned hi;      // +0x58
  char pad_5c[4];
  unsigned lo;      // +0x60
};

struct RefSrc { int pad_0; int v4; };

struct Self {
  char pad_0[0x1c];
  unsigned h;
  char pad_20[0x44];
  int f64;
  void SetLink(RefSrc* p) { if (p) f64 = p->v4; else f64 = 0; }
  void SetMasked(unsigned v, unsigned n);
  void Bits_ComputeRangeSet(RefSrc* p);
};

static __forceinline unsigned Dec(unsigned x, unsigned k) { return (~x & k) | (~k & x); }

// FUNCTION: 008632d0
void Self::Bits_ComputeRangeSet(RefSrc* p)
{
  Range* r = (Range*)Resolve(&g_HandleTable[h & 0xffff], h);
  unsigned k = r->key;
  unsigned nk = ~k;
  unsigned v = r->hi;
  if (((~v & k) | (nk & v)) >= ((~r->lo & k) | (nk & r->lo)))
    v = r->lo;
  unsigned lo = (~v & k) | (nk & v);
  SetLink(p);
  SetMasked(lo, ((~r->hi & k) | (nk & r->hi)) - lo);
}
