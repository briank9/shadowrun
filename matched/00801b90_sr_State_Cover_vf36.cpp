// STATUS: MATCH
// DOES: [AI] Starts to watch the place where the opponent disappeared: sets the pose, remembers the target and resets the timers.
// NAME: sr::State_Cover::Enter
// sr::State_Cover::vf36: base enter, resolve the owner handle, tell its controller (slot 6) to start state 6,
// sync the transform, and reset the cover timers.
struct P {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void V(int a, int b, int c);
};
struct Obj {
  char pad_0[0x30];
  double t30;
  char pad_38[0x184 - 0x38];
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
  void vf36();
};
struct State_Cover : State_CoverBase {
  char pad_24[0x74 - 0x24];
  float f74;
  bool b78;
  char pad_79[0x100 - 0x79];
  double t100;
  struct V2 { float x, y; void Zero() { x = 0.0f; { float& q = y; q = 0.0f; } } } v108;
  void Sync();                                         // 0x8019b0
  void ResetTimers() { f74 = -999999.0f; b78 = false; v108.Zero(); }
  void vf36();
};

// FUNCTION: 00801b90
void State_Cover::vf36()
{
  State_CoverBase::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->V(6, 0, 0);
  Sync();
  t100 = o->t30 + 1.0;
  ResetTimers();
}
}
