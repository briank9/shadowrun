// STATUS: MATCH 100.0%
// FLAGS: /O2 /Gy
// DOES: [Animation] Changes the animation state of the weapon; a strike during a strike only asks for the next one of the chain.
// NAME: sr::WeaponAnimStateEngine::ChangeState
struct Ent { char pad_0[0x614]; char a614; char a615; char a616; char a617; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Ent* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct State { char pad_0[0x34]; int id; };
struct AnimStateEngine {
  char pad_0[0x64]; State* state; char pad_68[0xf4 - 0x68]; unsigned handle; bool flag;
  void vf1C(int code, int arg);
  void SetStateWithOverride(int code, int arg);
};
// FUNCTION: 008c3080
void AnimStateEngine::SetStateWithOverride(int code, int arg) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (flag) {
    if (code == 0x12 && state != 0 && state->id == code && e->a615 != 0) {
      e->a614 = 1;
      goto do_call;
    }
  } else {
    if (code == 0x12 && state != 0 && state->id == code && e->a617 != 0)
      e->a616 = 1;
  }
do_call:
  vf1C(code, arg);
}
