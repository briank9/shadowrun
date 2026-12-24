// STATUS: MATCH
// DOES: [Map] Takes the model of an object out of the map cell named Hell.
// NAME: Adept::Hell::RemoveObject
struct Obj;
struct Thing { char pad_0[0x60]; unsigned h; };
struct VB {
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
  virtual void V(Obj* o);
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
struct Hell {
  unsigned h;   // +0x0
  void vf24(Thing* t);
};

// FUNCTION: 005267c0
void Hell::vf24(Thing* t)
{
  ((VB*)this)->V(Resolve(&g_HandleTable[t->h & 0xffff], t->h));
}
}
