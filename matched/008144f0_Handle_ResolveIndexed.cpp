// STATUS: MATCH
// DOES: [Weapons] Returns one of the weapons that lie near the character.
// NAME: NearbyWeapons_Get
struct Obj;
struct El { unsigned h; int pad[4]; };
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
  char pad_0[0x2dc];
  unsigned h;   // +0x2dc
  Obj* Handle_ResolveIndexed(int i);
};

// FUNCTION: 008144f0
Obj* Self::Handle_ResolveIndexed(int i)
{
  unsigned* ph = &(*(El**)((char*)this + 0x2dc))[i].h;
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}
