// STATUS: 70.5% same instructions; left: the masked value and the loaded limit sit in ecx/eax instead of eax/ecx
// DOES: [Core] Resolves a handle to a range whose limits are stored xor-masked with a key, decodes both, and stores the lower limit and the length.
// NOTE: J_(x) = x ? x : x emits no code; self0 is volatile so that this is kept on the stack, as in the original
struct Obj;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct HandleEntry { Obj* ptr; unsigned tag; };
extern HandleEntry g_handleTable[];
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
  void SetMasked(unsigned v, unsigned n);
  void Bits_ComputeRangeSet(RefSrc* p);
};

__forceinline Obj* Resolve(volatile HandleEntry* q, Self* s, Self* volatile& out) {
    Obj* o = q->ptr;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.ptr = o;
    e.tag = t;
    out = s; unsigned hh = s->h;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.ptr;
    return 0;
}
// FUNCTION: 008632d0
void Self::Bits_ComputeRangeSet(RefSrc* p)
{
  Self* volatile self0; Range* r = (Range*)Resolve(&g_handleTable[h & 0xffff], this, self0);
  unsigned k = r->key; unsigned nk = ~k; unsigned v = r->hi; if (((~v & k) | (nk & v)) >= ((~r->lo & k) | (nk & r->lo))) v = r->lo; unsigned lo = J_(~v & k) | (nk & v); if (p) { int x = p->v4; self0->f64 = x; } else self0->f64 = 0; unsigned hv = r->hi; unsigned n = ((~hv & k) | (nk & hv)) - lo; self0->SetMasked(lo, n);
}
