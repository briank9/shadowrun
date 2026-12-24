// STATUS: MATCH
// DOES: [Tech] Ends the grappling hook.
// NAME: sr::Grapple::End
struct Obj {
  bool Check();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Grapple {
  char pad_0[0x28];
  unsigned h;   // +0x28
  bool b2c;
  void D();
  void C(int a);
  void vf2A(int a);
};

// FUNCTION: 008754b0
void Grapple::vf2A(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->Check()) {
    if (b2c) D();
    C(a);
  }
}
}
