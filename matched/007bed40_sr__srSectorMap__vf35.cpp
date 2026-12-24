// STATUS: MATCH
// DOES: [Lights] Takes a light source and its light out of the map and the light manager.
// NAME: sr::srSectorMap::RemoveLight
struct Obj { char pad_0[0x10]; int f10; };
struct P { char pad_0[0x34]; unsigned h; };
struct S { void A(P* p); void B(Obj* o); };
struct M {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void V(Obj* o);
};
extern M* g_12799ac;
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
struct srSectorMap {
  unsigned h;   // +0x0
  void vf35(P* p);
};

// FUNCTION: 007bed40
void srSectorMap::vf35(P* p)
{
  ((S*)((char*)this + 0x190))->A(p);
  Obj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  ((S*)((char*)this + 0x1a0))->B(o);
  o->f10 = 0;
  g_12799ac->V(o);
}
}
