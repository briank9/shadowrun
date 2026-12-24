// STATUS: MATCH
// DOES: [Rendering] Adds up a number that is stored with each part of a shape.
// NAME: Elemental::AtomList::GetValueSum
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
  virtual float V();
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

namespace Elemental {
struct AtomList {
  char pad_0[0x70];
  unsigned h;   // +0x70
  int n;
  float vf0E();
};

// FUNCTION: 00572150
float AtomList::vf0E()
{
  float s = 0.0f;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &((unsigned*)h)[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    s += o->V();
  }
  return s;
}
}
