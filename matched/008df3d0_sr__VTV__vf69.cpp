// STATUS: MATCH
// DOES: [Animation] Returns the animation states of an object.
// NAME: sr::Object::GetAnimationStates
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
struct VTV {
  char pad_0[0x238];
  unsigned h;   // +0x238
  Obj* vf69();
};

// FUNCTION: 008df3d0
Obj* VTV::vf69()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o;
}
}
