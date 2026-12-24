// STATUS: MATCH
// DOES: [Tech] Switches the hologram off.
// NAME: sr::Hologram::SwitchOff
struct Obj;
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
  void A(Obj* o);
  void B(int a);
  void vf29(int a);
};

// FUNCTION: 00864e70
void Hologram::vf29(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  A(o);
  B(a);
}
}
