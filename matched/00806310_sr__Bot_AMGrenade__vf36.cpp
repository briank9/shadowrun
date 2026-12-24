// STATUS: MATCH
// DOES: [AI] Starts the throw of an anti-magic grenade: stops shooting and resets the timer.
// NAME: sr::Bot_AMGrenade::Enter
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
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Bot_AMGrenadeBase {
  char pad_0[0x20];
  unsigned h;
  void vf36();
};
struct Bot_AMGrenade : Bot_AMGrenadeBase {
  void vf36();
};

// FUNCTION: 00806310
void Bot_AMGrenade::vf36()
{
  Bot_AMGrenadeBase::vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->p->Ext();
  (*(float*)((char*)this + 0x50)) = 0.0f;
}
}
