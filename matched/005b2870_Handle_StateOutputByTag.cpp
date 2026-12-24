// STATUS: MATCH
// DOES: [Game logic] Returns the object that a mission script condition is about.
// NAME: gaia::Condition::GetTarget
struct Obj;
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

struct Src { char pad_0[0x70]; unsigned h; };
struct Sub { int Eval(Obj* o); };

struct Self {
  char pad_0[0x54];
  Src* src;   // +0x54
  int Handle_StateOutputByTag();
};

// FUNCTION: 005b2870
int Self::Handle_StateOutputByTag()
{
  unsigned* ph = &src->h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  return ((Sub*)((char*)this + 0x24))->Eval(o);
}

