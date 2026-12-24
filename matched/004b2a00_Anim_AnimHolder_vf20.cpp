// STATUS: MATCH
// DOES: [Animation] Sets or restores a flag of the player of an animation.
// NAME: Anim::AnimHolder::SetFlag
struct AnimObj {
  char pad_0[0x38];
  char b38;
};

struct AnimHolder {
  char pad_0[0x16];
  char field_16;
  char pad_17[0x28 - 0x17];
  AnimObj* ptr_28;
  void vf20(char v);
};

// FUNCTION: 004b2a00
void AnimHolder::vf20(char v) {
  AnimObj* p = ptr_28;
  if (p != 0) {
    if (v != 0) {
      p->b38 = v;
      return;
    }
    p->b38 = field_16;
  }
}
