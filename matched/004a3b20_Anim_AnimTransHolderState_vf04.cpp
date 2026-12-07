// STATUS: 0.0% pending check
// FLAGS: /O1 /Oy- /Gy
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
  Anim::AnimTransHolderState* volatile me = this;
  Obj* volatile o = me->obj;
  if (o)
    o->s4();
  me->Done();
}
