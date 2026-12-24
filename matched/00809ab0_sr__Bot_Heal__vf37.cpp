// STATUS: MATCH
// DOES: [AI] Ends the way to a healing place and notes the time.
// NAME: sr::Bot_Heal::Leave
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
struct Bot_HealBase {
  char pad_0[0x20];
  unsigned h;
  char pad_24[0x50 - 0x24];
  double t;
  void vf37();
};
struct Bot_Heal : Bot_HealBase {
  void vf37();
};

// FUNCTION: 00809ab0
void Bot_Heal::vf37()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  t = o->t;
  Bot_HealBase::vf37();
}
}
