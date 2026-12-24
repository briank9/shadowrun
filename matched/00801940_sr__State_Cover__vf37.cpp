// STATUS: MATCH
// DOES: [AI] Ends the watch on the place where the opponent disappeared and forgets that one.
// NAME: sr::State_Cover::Leave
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
struct State_CoverBase {
  char pad_0[0x20];
  unsigned h;
  void vf37();
};
struct State_Cover : State_CoverBase {
  char pad_24[0xfc - 0x24];
  short wfc;
  void vf37();
};

// FUNCTION: 00801940
void State_Cover::vf37()
{
  State_CoverBase::vf37();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->V(1);
  wfc = 0;
}
}
