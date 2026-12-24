// STATUS: MATCH
// DOES: [AI] Starts looking around: notes the time, stops shooting and picks the first direction.
// NAME: sr::State_Look::Enter
struct Anim { virtual void v0(); virtual void v1(); virtual void v2(); virtual void V3(int); int pad_4; int state; };
struct Sub { void Obj_UpdateTimeoutFlag(); };
struct Obj { char pad_0[0x30]; double t; char pad_38[0x184 - 0x38]; Anim* anim; char pad_188[0x1d8 - 0x188]; Sub* sub; };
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
struct State_nullLower { void vf36(); };
struct State_Look {
  char pad_0[0x20];
  unsigned h;
  char pad_24[0x48 - 0x24];
  float f48;
  char pad_4c[0x88 - 0x4c];
  float f88;
  bool b8c;
  void vf36();
  void Actor_TryStartAction();
};
// FUNCTION: 008054c0
void State_Look::vf36()
{
  ((State_nullLower*)this)->vf36();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  f48 = (float)o->t;
  Anim* an = o->anim;
  if (an->state == 2) an->V3(1);
  float f = (float)o->t;
  b8c = false;
  f88 = f;
  o->sub->Obj_UpdateTimeoutFlag();
  Actor_TryStartAction();
}
