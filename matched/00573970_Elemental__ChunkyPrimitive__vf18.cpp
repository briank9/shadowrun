// STATUS: MATCH
// DOES: [Debug] Adds the corner points and indices of a shape to the statistics and lets the material do the same.
// NAME: Elemental::IndexedPrimitive::AddDrawStatistics_00573970
struct Pt { int x, y; };
struct X {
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
  virtual void V(Pt* p);
};
struct S { X* Get(); };
struct Obj {
  char pad_0[0x70];
  S s;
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

namespace Elemental {
struct ChunkyPrimitive {
  char pad_0[0xd4];
  unsigned h;   // +0xd4
  void vf18(Pt* p);
};

// FUNCTION: 00573970
void ChunkyPrimitive::vf18(Pt* p)
{
  p->x += (*(unsigned short*)((char*)this + 0xec));
  p->y += (*(unsigned short*)((char*)this + 0xe4));
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    X* x = o->s.Get();
    if (x) x->V(p);
  }
}
}
