// STATUS: MATCH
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
