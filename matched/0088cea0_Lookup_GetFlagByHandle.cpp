// STATUS: MATCH
// DOES: [Weapons] Tells whether the lasting fire effect of a weapon is there.
// NAME: sr::Weapon::HasFireEffect
struct Obj {
  int dummy;
};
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

struct Self {
  char pad_0[0x51c];
  unsigned h;   // +0x51c
  bool Lookup_GetFlagByHandle();
};

// FUNCTION: 0088cea0
bool Self::Lookup_GetFlagByHandle()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o != 0;
}
