// STATUS: MATCH
// DOES: [AI] Probably: gives back the guard places of a squad that a character has reserved.
// NAME: gaia::Squad::ReleaseGuardPlaces
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x274];
  unsigned* begin;
  unsigned* end;
  void Handle_ClearMatching(Obj* x);
};

// FUNCTION: 005a5200
void Self::Handle_ClearMatching(Obj* x)
{
  unsigned* last = end;
  for (unsigned* p = begin; p != last; ++p) {
    if (Resolve(&g_HandleTable[*p & 0xffff], *p) == x) *p = 0;
  }
}
