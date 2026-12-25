// STATUS: MATCH
// DOES: [Rendering] Puts the texture at offset 0x28 of the rasterizer into place 0 of a snapshot, or none if it is not loaded.
struct Obj;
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
struct Mgr { char pad_0[0x28]; unsigned h; };
extern Mgr* g_1279be8;
struct P { void Set(Obj* o, int m); };
// FUNCTION: 006fffa0
void __stdcall Obj_SetModeFromHandle9(P* p)
{
  unsigned* ph = &g_1279be8->h;
  p->Set(Resolve(&g_HandleTable[*ph & 0xffff], *ph), 9);
}
