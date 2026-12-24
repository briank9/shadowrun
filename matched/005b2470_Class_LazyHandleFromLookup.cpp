// STATUS: MATCH
// DOES: [Game logic] Returns what kind of thing a mission script action is for, such as a character, a squad or a platoon.
// NAME: gaia::Action::GetTargetKind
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
  int Class_LazyHandleFromLookup();
};

// FUNCTION: 005b2470
int Self::Class_LazyHandleFromLookup()
{
  unsigned* ph = &src->h;
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  return ((Sub*)((char*)this + 0x1c))->Eval(o);
}

