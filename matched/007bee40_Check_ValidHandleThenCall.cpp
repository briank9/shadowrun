// STATUS: MATCH
// DOES: [Effects] Clears the beams and tracers of the map.
// NAME: sr::srSectorMap::ClearSegments
struct Obj {
  void Ext();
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
  char pad_0[0x20c];
  unsigned h;   // +0x20c
  void Check_ValidHandleThenCall();
};

// FUNCTION: 007bee40
void Self::Check_ValidHandleThenCall()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext();
}
