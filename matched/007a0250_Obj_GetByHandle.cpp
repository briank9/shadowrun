// STATUS: MATCH
// DOES: [Map] Returns the object at offset 0x9c of the world, or null if it no longer exists.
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
struct Mgr { char pad_0[0x9c]; unsigned h; };
extern Mgr* g_12790c4;
// FUNCTION: 007a0250
Obj* Obj_GetByHandle()
{
  unsigned* ph = &g_12790c4->h;
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}
