// STATUS: MATCH
// DOES: [AI] Notes the time when a bot on guard has reached its place.
// NAME: sr::State_Guard::OnReachedDestination
struct Obj {
  char pad_0[0x30];
  double t;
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
struct State_Guard {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf17(int a);
};

// FUNCTION: 00836410
void State_Guard::vf17(int a)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(double*)((char*)this + 0x50)) = o->t;
  (*(bool*)((char*)this + 0x58)) = true;
}
}
