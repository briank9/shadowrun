// STATUS: MATCH
// DOES: [Animation] Passes a value on to the animation states of an object.
// NAME: sr::Object::ForwardToAnimationStates
struct Obj {
  void Ext(int a0);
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
  void vf64(int a0);
};

// FUNCTION: 008df420
void VTV::vf64(int a0)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext(a0);
}
}
