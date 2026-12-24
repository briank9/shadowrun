// STATUS: MATCH
// DOES: [AI] Starts aiming: notes the time and resets the aim of the character.
// NAME: sr::State_Aim::Enter
struct P { void Ext(); };
struct Obj {
  char pad_0[0x30];
  double t;
  char pad_38[0x1d8 - 0x38];
  P* p;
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
struct State_AimBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct State_Aim : State_AimBase {
  void vf36();
};

// FUNCTION: 00802700
void State_Aim::vf36()
{
  State_AimBase::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(double*)((char*)this + 0x98)) = o->t;
  o->p->Ext();
}
}
