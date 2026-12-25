// STATUS: MATCH (automatch: twin of 006798d0)
// DOES: [Shared] Sets the byte at offset 4 of the object to zero.
struct ShadowrunMemory {
  char field_4;
  virtual void vf02();
};

// FUNCTION: 00408930
void ShadowrunMemory::vf02() {
  field_4 = 0;
}
