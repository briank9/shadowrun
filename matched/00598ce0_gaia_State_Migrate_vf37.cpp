// STATUS: MATCH
// DOES: [AI] Ends the walk of a character to its assigned area.
// NAME: gaia::State_Migrate::Stop
struct Obj { char pad_0[0x159]; bool flag; };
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

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf37();
};
struct State_Migrate : State_nullLower {
  void vf37();
};

// FUNCTION: 00598ce0
void State_Migrate::vf37()
{
  State_nullLower::vf37();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->flag = true;
}
}
