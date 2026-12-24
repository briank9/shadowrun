// STATUS: MATCH
// DOES: [AI] Starts taking cover.
// NAME: sr::State_TakeCover::Enter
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
struct State_TakeCoverBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct State_TakeCover : State_TakeCoverBase {
  char pad_24[0x98 - 0x24];
  bool b98, b99, b9a, b9b;
  void Next();
  void vf36();
};

// FUNCTION: 00841b20
void State_TakeCover::vf36()
{
  State_TakeCoverBase::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (b9b) b9b = false;
  o->p->V(3);
  b98 = false;
  b99 = false;
  Next();
}
}
