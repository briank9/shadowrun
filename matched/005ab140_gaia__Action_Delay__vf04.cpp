// STATUS: MATCH
// DOES: [Game logic] Puts a waiting script action back to its start, with its condition.
// NAME: gaia::Action_Delay::Reset
extern const float g_f0df24;
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void V();
};
struct Base { void vf04(); };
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
namespace gaia {
struct Action_Delay {
  char pad_0[0x60];
  Hnd hnd;   // +0x60
  float f64;
  void vf04();
};
// FUNCTION: 005ab140
void Action_Delay::vf04()
{
  ((Base*)this)->vf04();
  f64 = g_f0df24;
  Obj* o = hnd.Get();
  if (o) o->V();
}
}
