// STATUS: MATCH
// DOES: [Core] Returns the object behind a handle, or nothing when it no longer exists.
// NAME: Handle_ResolveCopy_00843b90
struct Obj {
  int dummy;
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
  char pad_0[0x490];
  unsigned h;   // +0x490
  Obj* Handle_GetIndexValue();
};

// FUNCTION: 00843b90
Obj* Self::Handle_GetIndexValue()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
