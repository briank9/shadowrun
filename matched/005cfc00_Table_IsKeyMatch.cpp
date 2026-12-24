// STATUS: MATCH
// DOES: [AI] Tells whether a note is about a given object.
// NAME: gaia::Threat::IsAbout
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

struct Self {
  char pad_0[0x18];
  unsigned h;   // +0x18
  bool Table_IsKeyMatch(Obj* p);
};

// FUNCTION: 005cfc00
bool Self::Table_IsKeyMatch(Obj* p)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o == p;
}
