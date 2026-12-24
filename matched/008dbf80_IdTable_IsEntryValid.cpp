// STATUS: MATCH
// DOES: [Core] Tells whether the object behind a handle still exists.
// NAME: Handle_IsValid_008dbf80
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
  char pad_0[0x58];
  unsigned h;   // +0x58
  bool IdTable_IsEntryValid();
};

// FUNCTION: 008dbf80
bool Self::IdTable_IsEntryValid()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o != 0;
}
