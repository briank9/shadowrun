// STATUS: MATCH
// DOES: [Effects] Moves both graphics parts of an effect to a new place.
// NAME: PixelStorm::Event::SetTransform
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
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void V(int a);
};
struct Obj : X {};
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

namespace PixelStorm {
struct Event {
  char pad_0[0x60];
  unsigned h;   // +0x60
  X* Next();
  void vf24(int a);
};

// FUNCTION: 006a93f0
void Event::vf24(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->V(a);
  X* x = Next();
  if (x) x->V(a);
}
}
