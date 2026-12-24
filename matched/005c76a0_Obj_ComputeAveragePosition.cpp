// STATUS: MATCH
// DOES: [AI] Returns the place of the object that a script has told the AI to go to.
// NAME: gaia::AI::GetScriptPlace
struct Obj;
struct V3 { float x, y, z; };
struct Avg { V3 Compute(Obj* o); };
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

struct Self {
  char pad_0[0x74];
  unsigned h;   // +0x74
  V3 Obj_ComputeAveragePosition();
};

// FUNCTION: 005c76a0
V3 Self::Obj_ComputeAveragePosition()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return (*(Avg*)((char*)this + 0x48)).Compute(o);
}
