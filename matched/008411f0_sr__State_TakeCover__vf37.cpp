// STATUS: MATCH
// DOES: [AI] Ends taking cover.
// NAME: sr::State_TakeCover::Leave
struct P {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void V(int a);
};
struct Obj {
  char pad_0[0x184];
  P* p;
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

namespace sr {
struct State_TakeCover {
  char pad_0[0x20];
  unsigned h;   // +0x20
  char pad_24[0x9c - 0x24];
  short w9c;
  void Next();
  void vf37();
};

// FUNCTION: 008411f0
void State_TakeCover::vf37()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->V(3);
  w9c = 0;
  Next();
}
}
