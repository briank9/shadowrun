// STATUS: MATCH
// DOES: [Lights] Passes six values on to the baked lighting data of the level, if there is any, to create an entry there.
// NAME: sr::srLightManager::AddLightingEntry
struct Rect6 { int a, b, c, d, e, f; };
struct Obj {
  void Ext(int, int, int, int, int, int);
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
  void Table_ValidateAndCtorCall(Rect6 r);
};

// FUNCTION: 007003c0
void Self::Table_ValidateAndCtorCall(Rect6 r)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext(r.a, r.b, r.c, r.d, r.e, r.f);
}
