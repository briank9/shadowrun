// STATUS: MATCH
// DOES: [Animation] Returns the flag at offset 0x23 of the chosen part of an animation holder, or zero.
// Anim::AnimMultiHolder::vf25: returns a flag byte (+0x23) of the child selected by index at +0x28; 0 when index < 0.
struct Child {
  char pad_0[0x23];
  unsigned char flag_23;
};

struct AnimMultiHolder {
  char pad_0[0x8];
  Child* child_slots[8];
  int child_index_28;
  unsigned char vf25();
};

// FUNCTION: 004a2ec0
unsigned char AnimMultiHolder::vf25() {
  int i = child_index_28;
  if (i >= 0) {
    return child_slots[i]->flag_23;
  }
  return 0;
}
