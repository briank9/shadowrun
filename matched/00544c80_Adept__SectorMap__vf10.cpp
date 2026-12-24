// STATUS: MATCH
// DOES: [Core] Takes an object out of the group that holds it.
// NAME: Elemental::Element::RemoveFromParent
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
  virtual int V(void* p);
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
struct SectorMap {
  char pad_0[0x10];
  unsigned h;   // +0x10
  int vf10();
};

// FUNCTION: 00544c80
int SectorMap::vf10()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->V(this);
}
}
