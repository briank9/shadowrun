// STATUS: MATCH
// DOES: [AI] Ends the escape from a danger zone.
// NAME: sr::State_Evade::Leave
struct Obj {
  char pad_0[0x30];
  double t;
  char pad_38[0x1cc - 0x38];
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
struct State_EvadeBase {
  char pad_0[0x20];
  unsigned h;
  void vf37();
};
struct State_Evade : State_EvadeBase {
  char pad_24[0x24];
  float f48;
  bool b4c;
  char pad_4d[0xb];
  bool b58;
  void vf37();
};

// FUNCTION: 00820410
void State_Evade::vf37()
{
  State_EvadeBase::vf37();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->flag = true;
  b58 = false;
  float t = (float)o->t;
  b4c = false;
  f48 = t;
}
}
