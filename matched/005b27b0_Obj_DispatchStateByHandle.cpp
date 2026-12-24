// STATUS: MATCH
// DOES: [Game logic] Collects the players and objects that a mission script condition is about.
// NAME: gaia::Condition::CollectObjects
struct Obj;
struct Src { char pad_0[0x70]; unsigned h; };
struct Sub { int Eval(int a, Obj* o); };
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

struct Self {
  char pad_0[0x54];
  unsigned h;   // +0x54
  int Obj_DispatchStateByHandle(int a);
};

// FUNCTION: 005b27b0
int Self::Obj_DispatchStateByHandle(int a)
{
  unsigned* ph = &(*(Src**)((char*)this + 0x54))->h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  return ((Sub*)((char*)this + 0x24))->Eval(a, o);
}
