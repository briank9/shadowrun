// STATUS: MATCH
// DOES: [Economy] Returns the price of a spell or tech item, or -1 when it is not for sale.
// NAME: Shop_GetAbilityPrice
struct Entry { int id; unsigned v; int x; };
struct Obj { char p0[0x10]; unsigned mask; char p14[0x40-0x14]; Entry* a; int na; Entry* b; int nb; };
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
  unsigned Lookup(int id);
};

// FUNCTION: 00755730
unsigned X::Lookup(int id) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  unsigned m = o->mask;
  if ((unsigned)(id - 10) <= 9) {
    for (int i = 0; i < o->na; i++) {
      if (o->a[i].id == id) {
        const unsigned& v = o->a[i].v;
        return (~m & v) | (~v & m);
      }
    }
  } else {
    for (int i = 0; i < o->nb; i++) {
      if (o->b[i].id == id) {
        const unsigned& v = o->b[i].v;
        return (~m & v) | (~v & m);
      }
    }
  }
  return (unsigned)-1;
}
