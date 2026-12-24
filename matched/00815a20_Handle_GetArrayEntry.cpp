// STATUS: MATCH
// DOES: [Weapons] Returns one of the thrown items, such as grenades, that lie near the character.
// NAME: NearbyProjectiles_Get
struct Obj;
struct El { int a; unsigned h; int pad[3]; };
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
  char pad_0[0x2ec];
  unsigned h;   // +0x2ec
  Obj* Handle_GetArrayEntry(int i);
};

// FUNCTION: 00815a20
Obj* Self::Handle_GetArrayEntry(int i)
{
  unsigned* ph = &(*(El**)((char*)this + 0x2ec))[i].h;
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}
