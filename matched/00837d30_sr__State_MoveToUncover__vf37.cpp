// STATUS: MATCH
// DOES: [AI] Ends the search for a spot with a view of the hidden opponent.
// NAME: sr::State_MoveToUncover::Leave
struct Obj {
  char pad_0[0x1cc];
  bool flag;
};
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
struct State_MoveToUncoverBase {
  char pad_0[0x20];
  unsigned h;
  void vf37();
};
struct State_MoveToUncover : State_MoveToUncoverBase {
  char pad_24[0x1c];
  short w40;
  void vf37();
};

// FUNCTION: 00837d30
void State_MoveToUncover::vf37()
{
  State_MoveToUncoverBase::vf37();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->flag = true;
  w40 = 0;
}
}
