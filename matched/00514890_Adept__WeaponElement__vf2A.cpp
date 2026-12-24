// STATUS: MATCH
// DOES: [Rendering] Draws a model with its further meshes.
// NAME: Adept::RootJointElement::DrawWithExtraMeshes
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
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct WeaponElement {
  char pad_0[0x230];
  unsigned h;   // +0x230
  int n;
  void vf2A(int a, int b);
};

// FUNCTION: 00514890
void WeaponElement::vf2A(int a, int b)
{
  int c = n;
  for (int i = 0; i < c; i++) {
    unsigned* ph = &((unsigned*)h)[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->V(a, b);
  }
}
}
