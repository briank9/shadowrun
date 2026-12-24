// STATUS: MATCH
// DOES: [Animation] Creates a transition between two weapon animations that knows its character (slot 10).
// NAME: sr::WeaponAnimStateEngine::CreateTransitionB
// sr::WeaponAnimStateEngine::vf11
struct Obj { int f0; int f4; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State {
  char pad_0[0x20];
  int f20;
  char pad_24[0xac - 0x24];
  bool fac;
  char pad_ad[3];
  int fb0;
  void ObjectApply_Dispatch(int a, int b);
};

struct WeaponAnimStateEngine {
  int f4;
  char pad_8[0xf4 - 8];
  unsigned hRef;   // +0xf4
  bool ff8;
  State* Create();
  virtual State* vf11(int a, int b);
};

// FUNCTION: 008c41a0
State* WeaponAnimStateEngine::vf11(int a, int b) {
  State* s = Create();
  s->ObjectApply_Dispatch(a, b);
  Obj* o = Resolve(hRef);
  bool f = ff8;
  if (o)
    s->fb0 = o->f4;
  else
    s->fb0 = 0;
  s->fac = f;
  s->f20 = f4;
  return s;
}
