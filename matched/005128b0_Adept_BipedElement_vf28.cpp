// STATUS: MATCH
// DOES: [Rendering] Prepares a mesh of a character for drawing, with replaced pictures.
// NAME: Adept::BipedElement::AddDrawEntry
struct Obj;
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

struct Table {
  void Store(int a, unsigned short k, Obj* o);
};

namespace Adept {
struct WeaponElement {
  char pad_0[0x29c];
  int count;            // +0x29c
  int pad_2a0;
  unsigned* handles;    // +0x2a4
  int pad_2a8;
  unsigned* keys;       // +0x2ac
  Table* vf28(int a, int b, int c);
};
struct BipedElement : WeaponElement {
  Table* vf28(int a, int b, int c);
};

// FUNCTION: 005128b0
Table* BipedElement::vf28(int a, int b, int c)
{
  Table* r = WeaponElement::vf28(a, b, c);
  if (r) {
    int n = count;
    for (int i = 0; i < n; i++) {
      unsigned* ph = &handles[i];
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) r->Store(a, (unsigned short)keys[i], o);
    }
  }
  return r;
}
}
