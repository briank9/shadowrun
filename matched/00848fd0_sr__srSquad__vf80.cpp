// STATUS: MATCH
// DOES: [AI] Returns the goal areas of a squad, taken from its platoon.
// NAME: sr::srSquad::GetGoalAreas
struct Obj { int Ext(void* p); };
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

namespace sr {
struct srSquad {
  char pad_0[0x35c];
  unsigned h;   // +0x35c
  int vf80();
};

// FUNCTION: 00848fd0
int srSquad::vf80()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->Ext(this);
}
}
