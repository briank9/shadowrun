// STATUS: MATCH (/Od /Gy with local Obj* o = obj matches cmp [ebp-4], 0 and vtable load order)
// NAME: Anim::AnimHolderState::Release
// DOES: [Animation] Lets go of the animation in an animation state and destroys the state.
// FLAGS: /Od /Gy
struct Obj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4();
};

namespace Anim {
struct AnimTransHolderState {
  char pad_0[0x24];
  Obj* obj;
  void vf04();
  void Done();
};
}

// FUNCTION: 004a3b20
void Anim::AnimTransHolderState::vf04() {
  Obj* o = obj;
  if (o != 0)
    o->s4();
  Done();
}
