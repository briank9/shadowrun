// STATUS: MATCH
// DOES: [Animation] Stores the given values at offsets 0x38 and 0x3c of the object; virtual function 34 of Anim::AnimBlender2D.
struct AnimBlender2D {
  char pad_0[0x38];
  void* ptr_38;
  void* ptr_3c;
  void vf22(void* a, void* b, void* c);
};

// FUNCTION: 004a9aa0
void AnimBlender2D::vf22(void* a, void* b, void* c) {
  ptr_38 = a;
  ptr_3c = b;
}
