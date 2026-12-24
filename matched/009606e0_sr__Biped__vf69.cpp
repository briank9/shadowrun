// STATUS: MATCH
// DOES: [Animation] Returns the present animation states of the character.
// NAME: sr::Biped::GetAnimationStates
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

namespace sr {
struct Biped {
  char pad_0[0x364];
  unsigned h;   // +0x364
  Obj* vf69();
};

// FUNCTION: 009606e0
Obj* Biped::vf69()
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x354))[(*(int*)((char*)this + 0x364))];
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}
}
