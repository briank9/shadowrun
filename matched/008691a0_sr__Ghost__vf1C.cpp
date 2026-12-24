// STATUS: MATCH
// DOES: [Magic] Uses the smoke magic; the character stops zooming and shooting.
// NAME: sr::Ghost::Use
struct Obj {
  void A();
  void B();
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
struct GhostBase {
  char pad_0[0x38];
  unsigned h;
  void vf1C(int a);
};
struct Ghost : GhostBase {
  void vf1C(int a);
};

// FUNCTION: 008691a0
void Ghost::vf1C(int a)
{
  GhostBase::vf1C(a);
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->A();
  o->B();
}
}
