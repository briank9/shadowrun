// STATUS: MATCH
// DOES: [Animation] Sets the byte at offset 0xe of the object to 1; virtual function 17 of Anim::AnimState and 3 more classes.
// FLAGS: /Od
// Anim::AnimTransHolderState::vf11: sets the byte at +0xe to 1.

struct AnimTransHolderState {
  char pad_0[0xe];
  unsigned char byte_0e;
  void vf11();
};

// FUNCTION: 004a3a60
void AnimTransHolderState::vf11() {
  byte_0e = 1;
}
