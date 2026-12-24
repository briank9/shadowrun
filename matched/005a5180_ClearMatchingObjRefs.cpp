// STATUS: MATCH
// DOES: [AI] Gives back the firing places of a squad that a character has reserved.
// NAME: gaia::Squad::ReleaseFiringPlaces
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
  char pad_0[0x264];
  unsigned* begin;
  unsigned* end;
  void ClearMatchingObjRefs(Obj* x);
};

// FUNCTION: 005a5180
void Self::ClearMatchingObjRefs(Obj* x)
{
  unsigned* last = end;
  for (unsigned* p = begin; p != last; ++p) {
    if (Resolve(&g_HandleTable[*p & 0xffff], *p) == x) *p = 0;
  }
}
