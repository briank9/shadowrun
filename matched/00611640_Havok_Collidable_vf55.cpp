// STATUS: MATCH (from twin 00611540)
// DOES: [Physics] Gives an object that has a physics body a push that makes it spin.
// NAME: Havok::Collidable::ApplyAngularImpulse
struct Obj {
  virtual void nv00(); virtual void v0();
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
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void V(int a, int b, float c);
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

namespace Havok {
struct Collidable {
  char pad_0[0xa0];
  unsigned h;   // +0xa0
  void vf55(int a, int b, float c);
};

// FUNCTION: 00611640
void Collidable::vf55(int a, int b, float c)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->V(a, b, c);
}
}
