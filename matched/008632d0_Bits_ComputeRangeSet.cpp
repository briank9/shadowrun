// STATUS: MATCH
// DOES: [Core] Resolves a handle to a range whose limits are stored xor-masked with a key, decodes both, and stores the lower limit and the length.
// NOTE: a plain "lower of the two limits" with the decode written in both arms; cl merges the two decodes.
// FILLER: volatile on the local entry copy e in Resolve keeps the copy on the stack and the 64-bit tag compare
struct RefSrc { int pad_0; int v4; };
struct Range;
struct HandleEntry { Range* obj; unsigned tag; };
extern HandleEntry g_handleTable[];
struct Enc { unsigned v; __forceinline unsigned Get(unsigned k) const { return ~v & k | ~k & v; } };
struct Range { char pad_0[0x10]; unsigned key; char pad_14[0x44]; Enc hi; char pad_5c[4]; Enc lo;  };
__forceinline Range* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;   // the usual volatile read of the handle table
  Range* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;   // FILLER: keeps the entry copy on the stack and the 64-bit tag compare
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = h;
  if (a == b) return e.obj;
  return 0;
}
struct Self {
  char pad_0[0x1c]; unsigned h; char pad_20[0x44]; int f64;
  void SetMasked(unsigned v, unsigned n);
  void Bits_ComputeRangeSet(RefSrc* p);
};
// FUNCTION: 008632d0
void Self::Bits_ComputeRangeSet(RefSrc* p)
{
  Range* r = Resolve(&g_handleTable[h & 0xffff], h);
  unsigned k = r->key;
  unsigned lo;
  if (r->hi.Get(k) < r->lo.Get(k)) lo = r->hi.Get(k); else lo = r->lo.Get(k);
  if (p) f64 = p->v4; else f64 = 0;
  SetMasked(lo, r->hi.Get(k) - lo);
}
