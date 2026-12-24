// STATUS: MATCH
// DOES: [Tech] Stops the effect at the smartlink target.
// NAME: sr::Smartlink::StopTargetEffect
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void V1c();
  void Shutdown();                                 // 0x6a5b40
  void Notify();                                   // 0x6a4cf0
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  Target* Get();                                   // 0x6a4f30
};
struct State {
  bool b;
  int i;
  Handle h;
  State() : b(false), i(0) { h.h = 0; }
  State& operator=(const State& o) { b = o.b; i = o.i; h = o.h; return *this; }
};

struct Obj {
  char pad_0[0x60];
  State state;                                     // +0x60
  bool b6c;                                        // +0x6c
  void ClearHandleState(bool mode);
};

// FUNCTION: 00873c60
void Obj::ClearHandleState(bool mode)
{
  Target* t = Resolve(&g_HandleTable[state.h.h & 0xffff], state.h.h);
  if (t != 0) {
    if (mode)
      t->Shutdown();
    else
      t->Notify();
    state.b = false;
    state.i = 0;
    State s;
    { Handle& q = state.h; q = s.h; }
    Target* p = s.h.Get();
    if (p != 0)
      p->V1c();
  }
  b6c = false;
}
