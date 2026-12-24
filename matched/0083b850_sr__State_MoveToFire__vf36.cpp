// STATUS: MATCH
// DOES: [AI] Starts the way to a place from which the bot can shoot its target.
// NAME: sr::State_MoveToFire::Enter
struct P {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void V(int a);
  int pad_4;
  int kind;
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
struct State_MoveToFireBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct State_MoveToFire : State_MoveToFireBase {
  char pad_24[0x1c];
  int f40;
  void Set(int a, int b);
  void vf36();
};

// FUNCTION: 0083b850
void State_MoveToFire::vf36()
{
  State_MoveToFireBase::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  P* p = o->p;
  if (p->kind != 4) p->V(3);
  f40 = 0;
  Set(1, 0);
}
}
