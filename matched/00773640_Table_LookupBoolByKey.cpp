// STATUS: MATCH
// DOES: [AI] Tells whether the AI has somebody to follow or obey.
// NAME: AI_HasMaster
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
  char pad_0[0x4a4];
  unsigned h;   // +0x4a4
  bool Table_LookupBoolByKey();
};

// FUNCTION: 00773640
bool Self::Table_LookupBoolByKey()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o != 0;
}
