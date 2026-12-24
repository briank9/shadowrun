// STATUS: MATCH
// DOES: [AI] An AI character that starts to throw an anti-magic grenade stops shooting.
// NAME: sr::State_AMGrenade::Enter
struct P { void Ext(); };
struct Obj {
  char pad_0[0x1d8];
  P* p;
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
struct State_AMGrenadeBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct State_AMGrenade : State_AMGrenadeBase {
  void vf36();
};

// FUNCTION: 0081fa90
void State_AMGrenade::vf36()
{
  State_AMGrenadeBase::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->Ext();
}
}
