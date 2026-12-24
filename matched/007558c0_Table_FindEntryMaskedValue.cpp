// STATUS: MATCH
// DOES: [Economy] Returns the price of ammunition for a weapon.
// NAME: Shop_GetAmmoPrice
typedef unsigned __int64 Key;
struct Entry { Key k; unsigned v8; unsigned vc; int p10; int p14; };
struct Obj { char p0[0x10]; unsigned mask; char p14[0x50-0x14]; Entry* entries; int count; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct X {
  char p0[0x37c]; unsigned h;
  unsigned Find(Key k);
};

// FUNCTION: 007558c0
unsigned X::Find(Key k) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  int n = o->count;
  unsigned m = o->mask;
  for (int i = 0; i < n; i++) {
    if (o->entries[i].k == k) {
      const unsigned& v = o->entries[i].vc;
      return (~m & v) | (~v & m);
    }
  }
  return (unsigned)-1;
}
