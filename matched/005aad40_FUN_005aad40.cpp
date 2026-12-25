// STATUS: MATCH (automatch: twin of 004af570)
// DOES: [Shared] Stores the given value at offset 0x58 of the object.
// Anim::AnimStateEngine::vf1B: stores its stack argument at this+0x58 (__thiscall, ret 4).
struct AnimStateEngine {
  char pad_0[0x58];
  int index_58;
  void vf1B(int);
};

// FUNCTION: 005aad40
void AnimStateEngine::vf1B(int v) {
  index_58 = v;
}
