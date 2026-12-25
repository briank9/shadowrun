// STATUS: MATCH
// DOES: [Shared] Sets the byte at offset 4 of the object to zero.
struct ShadowrunMemory {
  char field_4;
  virtual void vf02();
};

// FUNCTION: 006798d0
void ShadowrunMemory::vf02() {
  field_4 = 0;
}
