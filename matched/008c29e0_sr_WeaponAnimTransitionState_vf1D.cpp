// STATUS: MATCH
// DOES: [Weapons] Ends the reload of the character when the transition from the reload animation ends (slot 1D).
// NAME: sr::WeaponAnimTransitionState::OnEnd
struct Obj { char pad_0[0xf8]; char busy; char IsBusyOrPending(); void ResetPlayFlags(); };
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

namespace Anim {
struct AnimTransition {
  char pad_0[0x20];
  unsigned h20;   // +0x20
  char pad_24[0x10];
  int state;      // +0x34
  void vf1D(int a);
};
}

namespace sr {
struct WeaponAnimTransitionState : Anim::AnimTransition {
  char pad_38[0xb0 - 0x38];
  unsigned hb0;   // +0xb0
  void vf1D(int a);
};

// FUNCTION: 008c29e0
void WeaponAnimTransitionState::vf1D(int a)
{
  Obj* w = Resolve(&g_HandleTable[hb0 & 0xffff], hb0);
  Obj* o = Resolve(&g_HandleTable[h20 & 0xffff], h20);
  if (w && o && o->busy == w->IsBusyOrPending() && (state == 0x13 || state == 0x17))
    w->ResetPlayFlags();
  Anim::AnimTransition::vf1D(a);
}
}
