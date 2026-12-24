// STATUS: MATCH
// DOES: [Rendering] Adds the textures of the material of this shape to a list.
// NAME: Elemental::Primitive::CollectTextures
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
  virtual int V(int a0);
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
struct DecalSet {
  char pad_0[0xd4];
  unsigned h;   // +0xd4
  int vf10(int a0);
};

// FUNCTION: 005653c0
int DecalSet::vf10(int a0)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->V(a0);
  return 0;
}
}
