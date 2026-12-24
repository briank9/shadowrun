// STATUS: MATCH
// DOES: [Game logic] Notes the trigger that a waiting script action belongs to, also in its condition.
// NAME: gaia::Action_Delay::SetTrigger
struct Obj { char pad_0[0x54]; int a; void* owner; };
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
namespace gaia {
struct Action_Delay {
  char pad_0[0x54];
  int a;
  int pad_58[2];
  Hnd hnd;   // +0x60
  void vf36(int v);
};
// FUNCTION: 005ab210
void Action_Delay::vf36(int v)
{
  a = v;
  Obj* o = hnd.Get();
  if (o) {
    o->a = v;
    o->owner = this;
  }
}
}
