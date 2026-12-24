// STATUS: MATCH
// DOES: [AI] Returns a time value of the linked player, or 0 without one.
// NAME: sr::srAI::GetPlayerTime
struct Obj {
  char pad_0[0x200];
  double d;
};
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

namespace sr {
struct srAI {
  char pad_0[0x2e0];
  unsigned h;   // +0x2e0
  double vf49();
};

// FUNCTION: 007730d0
double srAI::vf49()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return 0.0;
  return o->d;
}
}
