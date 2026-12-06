// STATUS: MATCH
namespace Anim {
struct AnimState {
  char pad_4[0xa];
  char byte_0e;
  virtual void vf13();
};

// FUNCTION: 004a39f0
void AnimState::vf13() {
  byte_0e = 0;
}
}
