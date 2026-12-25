// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x28 of the object; virtual function 29 of Anim::AnimHolderState and 2 more classes.
// FLAGS: /Od /Gy
struct AnimTransHolderState {
  char pad_0[0x28];
  int field_28;
  int vf1D();
};

// FUNCTION: 004a3b80
int AnimTransHolderState::vf1D() {
  return field_28;
}
