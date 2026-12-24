// STATUS: MATCH
// DOES: [Weapons] Adds rounds to the reserve up to its limit and returns how many were taken.
// NAME: sr::Ammo::AddReserve
// NOTE: Tn(x) = x ? x : x emits no code; the second mask is read back as volatile so that it stays on the stack, as in the original.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
int __stdcall Ordinal_5020(int a, int b, unsigned* out);   // 0xbbb572

__forceinline unsigned AvR(const unsigned& k, const unsigned& v) { return ~k & v | ~v & k; }
__forceinline unsigned AvR2(const unsigned& k, const unsigned& v) { return ~v & k | ~k & v; }
struct Masked {
  unsigned v;
  bool enc;
  char pad_5[7];
  int p1;
  int p2;
  unsigned key;
  __forceinline unsigned Get() {
    unsigned r;
    if (enc) {
      Ordinal_5020(p1, p2, &r);
    } else {
      r = ~v & key | ~key & v;
    }
    return r;
  }
  __forceinline unsigned GetVia(unsigned& t) {
    if (enc) { Ordinal_5020(p1, p2, &t); return t; }
    return ~v & key | ~key & v;
  }
  __forceinline void GetTo2(unsigned& out) {
    if (enc) { unsigned r; Ordinal_5020(p1, p2, &r); out = r; }
    else out = Tn(~v & key | ~key & v);
  }
  __forceinline void GetTo(unsigned& out) { out = Get(); }
};

struct Owner { char pad_0[0x10]; unsigned v; char pad_14[0x48]; unsigned key; };
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mask {
  char pad_0[0x1c];
  unsigned h;
  char pad_20[0xc];
  Masked a;      // 0x2c
  Masked b;      // 0x44
  void SetMasked(unsigned v, unsigned m);
  unsigned ConsumeAvailable(unsigned n);
};

__forceinline unsigned AvP(Owner* o, const unsigned& v) { return ~o->key & v | ~v & o->key; }
// FUNCTION: 00863720
unsigned Mask::ConsumeAvailable(unsigned n)
{
  Owner* o; unsigned v; unsigned cur; unsigned c;
  o = Resolve(&g_HandleTable[h & 0xffff], h);
  v = o->v;
  cur = a.Get();
  b.GetTo2(c);
  if (cur >= AvR(o->key, v))
    return 0;
  if (n > (~o->key & v | ~v & o->key) - cur) n = AvR(o->key, v) - cur;
  SetMasked(*(volatile unsigned*)&c, cur + n);
  return n;
}
