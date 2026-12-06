// STATUS: MATCH
// FLAGS: /Od /Gy
struct AnimState {
  char pad_0[0xd];
  char byte_0d;
  char byte_0e;
  void vf10();
};

// FUNCTION: 004a3a20
void AnimState::vf10() {
  byte_0d = 0;
  byte_0e = 0;
}
