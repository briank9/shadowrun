// STATUS: MATCH
// Anim::AnimTransHolderState::vf1A: returns 0.0f when the state at +0x1c is 0x19 or 0xc, else 1.0f.
namespace Anim {
struct AnimTransHolderState {
  char pad_0[0x1c];
  unsigned int field_1c;
  float vf1A();
};
}

// FUNCTION: 004a39b0
float Anim::AnimTransHolderState::vf1A() {
  unsigned int v = field_1c;
  if (v == 0x19 || v == 0xc) {
    return 0.0f;
  }
  return 1.0f;
}
