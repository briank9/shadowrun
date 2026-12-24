// STATUS: MATCH
// DOES: [Game logic] Destroys the mission script action that waits.
// NAME: gaia::Action_Delay::~Action_Delay
struct Releasable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};

struct HandleEntry { Releasable* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Releasable* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Releasable* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct Action {
  virtual ~Action();                                    // 0x5b2260
  char pad_4[0x5c];
};
struct Action_Delay : Action {
  unsigned handle_60;
  virtual ~Action_Delay();
};

// FUNCTION: 005ab0a0
Action_Delay::~Action_Delay() {
  Releasable* o = ResolveH2(&g_HandleTable[handle_60 & 0xffff], handle_60);
  if (o != 0) o->Release();
}
}
