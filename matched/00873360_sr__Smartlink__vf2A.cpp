// STATUS: MATCH
// DOES: [Tech] Ends the smartlink and stops its effects.
// NAME: sr::Smartlink::End
struct Obj {
  bool A();
  void B();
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
struct Smartlink {
  char pad_0[0x28];
  unsigned h;   // +0x28
  void C(int a);
  void vf2A(int a);
};

// FUNCTION: 00873360
void Smartlink::vf2A(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->A()) {
    o->B();
    C(a);
  }
}
}
