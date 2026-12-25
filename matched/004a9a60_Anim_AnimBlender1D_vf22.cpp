// STATUS: MATCH
// DOES: [Animation] Stores the given value at offset 0x38 of the object; virtual function 34 of Anim::AnimBlender1D.
// Anim::AnimBlender1D::vf22: stores its first stack argument at this+0x38; __thiscall with 3 stack args (ret 0xc).
struct AnimBlender1D {
  char pad_0[0x38];
  void* ptr_38;
  void vf22(void* p, int, int);
};

// FUNCTION: 004a9a60
void AnimBlender1D::vf22(void* p, int, int) {
  ptr_38 = p;
}
