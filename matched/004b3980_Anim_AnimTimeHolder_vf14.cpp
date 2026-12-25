// STATUS: MATCH
// NAME: Anim::AnimTimeHolder::Reset
// DOES: [Animation] Sets the animation with a time of its own back to its start.
// Anim::AnimTimeHolder::vf14: sets field +0x84 to -1.0f, then tail-calls AnimHolder::vf14.
struct AnimHolder {
  void vf14();
};

struct AnimTimeHolder : AnimHolder {
  char pad_0[0x84];
  float field_84;
  void vf14();
};

// FUNCTION: 004b3980
void AnimTimeHolder::vf14() {
  field_84 = -1.0f;
  AnimHolder::vf14();
}
