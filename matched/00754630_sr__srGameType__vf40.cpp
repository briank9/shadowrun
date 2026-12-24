// STATUS: MATCH
// DOES: [Map] Returns the data object of the current map.
// NAME: sr::srGameType::GetMapData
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

namespace sr {
struct srGameType {
  char pad_0[0x210];
  unsigned h;   // +0x210
  Obj* vf40();
};

// FUNCTION: 00754630
Obj* srGameType::vf40()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
}
