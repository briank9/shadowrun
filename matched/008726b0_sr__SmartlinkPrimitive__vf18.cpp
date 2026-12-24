// STATUS: MATCH
// DOES: [Rendering] Passes a call on to the material of the smartlink beam.
// NAME: sr::SmartlinkPrimitive::CallMaterial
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
  virtual void V(int a);
};
struct S70 { X* Get(); };
struct Obj {
  char pad_0[0x70];
  S70 s;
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

namespace sr {
struct SmartlinkPrimitive {
  char pad_0[0xd4];
  unsigned h;   // +0xd4
  void vf18(int a);
};

// FUNCTION: 008726b0
void SmartlinkPrimitive::vf18(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    X* x = o->s.Get();
    if (x) x->V(a);
  }
}
}
