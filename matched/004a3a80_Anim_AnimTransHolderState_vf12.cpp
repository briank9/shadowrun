// STATUS: MATCH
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
