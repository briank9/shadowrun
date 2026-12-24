// STATUS: MATCH
// DOES: [Core] Finds the object that belongs to a handle, or nothing when it no longer exists.
// NAME: Handle_Resolve_00441f30
// Table_GetValueByWordKey: resolves the handle stored in this through the global 8-byte handle table
// (entry copied to a volatile local, 64-bit compare of the tag against the handle); 0 on mismatch.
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

struct Handle {
  unsigned h;
  Obj* Get();
};

// FUNCTION: 00441f30
Obj* Handle::Get() {
  return Resolve(&g_HandleTable[h & 0xffff], h);
}
