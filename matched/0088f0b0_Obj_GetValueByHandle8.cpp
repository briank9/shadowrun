// STATUS: MATCH
// DOES: [Core] Returns the object behind a handle, or nothing when it no longer exists.
// NAME: Handle_Resolve_0088f0b0
// Table_GetValueByKeyAt8: resolves the handle stored at +8 through the global 8-byte handle table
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
  int pad_0[2];
  unsigned h;                                          // +0x08
  Obj* Get();
};

// FUNCTION: 0088f0b0
Obj* Handle::Get() {
  return Resolve(&g_HandleTable[h & 0xffff], h);
}
