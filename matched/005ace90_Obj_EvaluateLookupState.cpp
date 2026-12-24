// STATUS: MATCH
// DOES: [Game logic] Returns the first value that a mission script condition compares.
// NAME: gaia::Condition_Counter::GetFirstValue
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
  char pad_58[0x70 - 0x58];
  Sub sub;
  int Obj_EvaluateLookupState();
};

// FUNCTION: 005ace90
int Self::Obj_EvaluateLookupState()
{
  unsigned* ph = &src->h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  return sub.Eval(o);
}

