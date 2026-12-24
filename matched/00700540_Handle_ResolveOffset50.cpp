// STATUS: MATCH
// DOES: [Lights] Returns the block of light probe lists inside the baked lighting data of the level, or nothing when there is none.
// NAME: sr::srLightManager::GetProbeLists
struct S { int d; };
struct Obj {
  char pad_0[0x50];
  S s;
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
  char pad_0[0xd0];
  unsigned h;   // +0xd0
  S* Handle_ResolveOffset50();
};

// FUNCTION: 00700540
S* Self::Handle_ResolveOffset50()
{
  S* r = 0;
  unsigned* ph = &h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o) r = &o->s;
  return r;
}
