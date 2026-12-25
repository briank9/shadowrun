// STATUS: MATCH
// DOES: [Animation] Sets the byte at offset 0xe of the object to zero; virtual function 18 of Anim::AnimState and 8 more classes.
// FLAGS: /Od
// Anim::AnimTransHolderState::vf12: sets the byte at +0xe to 0.

struct AnimTransHolderState {
  char pad_0[0xe];
  unsigned char byte_0e;
  void vf12();
};

// FUNCTION: 004a3a80
void AnimTransHolderState::vf12() {
  byte_0e = 0;
}
