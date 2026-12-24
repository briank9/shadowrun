// STATUS: MATCH
// DOES: [AI] Ends the charge of a bot.
// NAME: sr::State_Charge::Leave
struct X { char pad_0[0x1dc]; int kind; void Ext(int a, int b, int c, float d, float e); };
struct Obj {
  char pad_0[0x1d8];
  X* x;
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
struct State_Charge {
  char pad_0[0x20];
  unsigned h;   // +0x20
  char pad_24[0x98 - 0x24];
  bool b98;
  void Next();
  void vf37();
};

// FUNCTION: 0083fb00
void State_Charge::vf37()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->x->kind == 5) o->x->Ext(5, 3, 2, 1.0f, 1.0f);
  b98 = false;
  Next();
}
}
