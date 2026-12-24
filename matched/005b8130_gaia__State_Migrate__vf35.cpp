// STATUS: MATCH
// DOES: [AI] Gives an AI behaviour to another AI, or to none; it is put back to its start before.
// NAME: gaia::State::SetOwner
struct Obj;
struct P { int a; unsigned id; };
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

namespace gaia {
struct State_MigrateBase {
  char pad_0[0x1c];
  unsigned h;
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void V();
};
struct State_Migrate : State_MigrateBase {
  void vf35(P* p);
};

// FUNCTION: 005b8130
void State_Migrate::vf35(P* p)
{
  if (Resolve(&g_HandleTable[h & 0xffff], h)) V();
  if (p) h = p->id;
  else h = 0;
}
}
