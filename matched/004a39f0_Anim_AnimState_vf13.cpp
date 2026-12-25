// STATUS: MATCH
// DOES: [Animation] Sets the byte at offset 0xe of the object to zero; virtual function 19 of Anim::AnimState and 5 more classes.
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
