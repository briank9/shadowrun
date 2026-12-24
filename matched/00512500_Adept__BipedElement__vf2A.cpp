// STATUS: MATCH
// DOES: [Rendering] Draws a character model with its further meshes.
// NAME: Adept::BipedElement::DrawWithExtraMeshes
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void V(int a, int b);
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

namespace Adept {
struct BipedElementBase {
  char pad_0[0x288];
  unsigned h;
  void vf2A(int a, int b);
};
struct BipedElement : BipedElementBase {
  void vf2A(int a, int b);
};

// FUNCTION: 00512500
void BipedElement::vf2A(int a, int b)
{
  BipedElementBase::vf2A(a, b);
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->V(a, b);
}
}
