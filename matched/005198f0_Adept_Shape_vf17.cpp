// STATUS: MATCH
// DOES: [Rendering] Updates the places of a rigid model and its parts.
// NAME: Adept::Shape::UpdateTransforms
struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
  virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
  virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void vf17(unsigned flags); };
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

namespace Adept {
struct ChoppedElement {
  void* vt;
  char pad_4[0x80];
  unsigned flags;      // +0x84
  void vf17(unsigned f);
};
struct Shape : ChoppedElement {
  char pad_88[0xc8];
  unsigned* handles;   // +0x150
  int count;           // +0x154
  void vf17(unsigned f);
};
}

// FUNCTION: 005198f0
void Adept::Shape::vf17(unsigned f) {
  if ((flags & 0x18) == 0x18) { flags &= ~2u; return; }
  ChoppedElement::vf17(f);
  if (!(f & 4)) return;
  for (unsigned short i = 0; i < count; i++) {
    unsigned* p = &handles[i];
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o) o->vf17(f);
  }
}
