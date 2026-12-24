// STATUS: MATCH
// DOES: [Core] Returns the object that the reference inside another object points to, or nothing when it no longer exists.
// NAME: HandleRef_GetFrom_006a4df0
struct Obj;
struct Thing { char pad_0[0x10]; unsigned h; };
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
  char pad_0[0x10];
  unsigned h;   // +0x10
  Obj* Table_GetValueByKeyAt10(Thing* t);
};

// FUNCTION: 006a4df0
Obj* Self::Table_GetValueByKeyAt10(Thing* t)
{
  return Resolve(&g_HandleTable[t->h & 0xffff], t->h);
}
