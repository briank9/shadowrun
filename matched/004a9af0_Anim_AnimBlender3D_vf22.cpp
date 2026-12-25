// STATUS: MATCH
// DOES: [Animation] Stores the given values at offsets 0x38, 0x3c and 0x40 of the object; virtual function 34 of Anim::AnimBlender3D.
// Anim::AnimBlender3D::vf22: stores three pointer args into the object at +0x38, +0x3c, +0x40.
struct AnimBlender3D {
  char pad_0[0x38];
  void* ptr_38;
  void* ptr_3c;
  void* ptr_40;
  void vf22(void* a, void* b, void* c);
};

// FUNCTION: 004a9af0
void AnimBlender3D::vf22(void* a, void* b, void* c) {
  ptr_38 = a;
  ptr_3c = b;
  ptr_40 = c;
}
