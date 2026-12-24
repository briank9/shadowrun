// STATUS: MATCH
// DOES: [Rendering] Lets all parts of a list add themselves to the drawing of a frame.
// NAME: Elemental::List::Draw
struct Obj;
struct Target { void Release(Obj* o, int a); };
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

namespace Elemental {
struct List {
  char pad_0[0xc0];
  unsigned* handles;
  int count;
  void vf1D(Target* t, int a, int b);
};
}

// FUNCTION: 00571110
void Elemental::List::vf1D(Target* t, int a, int b) {
  for (unsigned short i = 0; i < count; i++) {
    unsigned* p = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o) t->Release(o, a);
  }
}
