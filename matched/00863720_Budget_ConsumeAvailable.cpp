// STATUS: 56.1% b.Get() result kept in edx; original spills it to [esp+0x18] (shifts regalloc of the xor-expr)
int __stdcall Ordinal_5020(int a, int b, unsigned* out);   // 0xbbb572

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

// FUNCTION: 00863720
unsigned Mask::ConsumeAvailable(unsigned n)
{
  Owner* o = Resolve(&g_HandleTable[h & 0xffff], h);
  unsigned v = o->v;
  unsigned cur = a.Get();
  unsigned c;
  b.GetTo(c);
  if (cur >= (~o->key & v | ~v & o->key))
    return 0;
  if (n > (~o->key & v | ~v & o->key) - cur)
    n = (~o->key & v | ~v & o->key) - cur;
  SetMasked(c, cur + n);
  return n;
}
