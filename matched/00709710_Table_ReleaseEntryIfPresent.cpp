// STATUS: MATCH
// DOES: [Lights] Replaces the light probe data in the baked lighting of the level, if there is any.
// NAME: sr::srLightManager::SetProbeLists
struct Sub { void Ext(int a0); };
struct Obj {
  char pad_0[0x50];
  Sub s;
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
  void Table_ReleaseEntryIfPresent(int a0);
};

// FUNCTION: 00709710
void Self::Table_ReleaseEntryIfPresent(int a0)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->s.Ext(a0);
}
