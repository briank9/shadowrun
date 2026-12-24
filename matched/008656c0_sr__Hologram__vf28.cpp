// STATUS: MATCH
// DOES: [Tech] Switches the hologram on.
// NAME: sr::Hologram::SwitchOn
struct Obj {
  bool A();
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
struct Hologram {
  char pad_0[0x28];
  unsigned h;   // +0x28
  void B(Obj* o);
  void C(int a);
  void vf28(int a);
};

// FUNCTION: 008656c0
void Hologram::vf28(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->A()) {
    B(o);
    C(a);
  }
}
}
