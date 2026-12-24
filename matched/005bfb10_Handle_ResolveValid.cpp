// STATUS: MATCH
// DOES: [AI] Tells whether the character that an AI controls still exists.
// NAME: gaia::AIEntity::HasCharacter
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
  char pad_0[0x10];
  unsigned h;   // +0x10
  bool Handle_ResolveValid();
};

// FUNCTION: 005bfb10
bool Self::Handle_ResolveValid()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o != 0;
}
