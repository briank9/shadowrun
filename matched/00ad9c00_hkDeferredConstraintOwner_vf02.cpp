// STATUS: MATCH (m_count++; m_ptr = p)
// DOES: [Physics] Counts up the value at +0x18 of the object and stores the argument at +0x1c; virtual function 02 of hkDeferredConstraintOwner.
// NAME: hkDeferredConstraintOwner_Value_Advance_00ad9c00
// FUNCTION: 0x00ad9c00
struct hkDeferredConstraintOwner {
  char pad[0x18];
  int m_count;
  void* m_ptr;
  void vf02(void* p);
};
void hkDeferredConstraintOwner::vf02(void* p) {
  m_count++;
  m_ptr = p;
}
