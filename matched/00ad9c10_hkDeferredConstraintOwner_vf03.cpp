// STATUS: MATCH (m_count--; m_ptr = p)
// DOES: [Physics] Counts down the value at +0x18 of the object and stores the argument at +0x1c; virtual function 03 of hkDeferredConstraintOwner.
// NAME: hkDeferredConstraintOwner_Value_Advance_00ad9c10
// FUNCTION: 0x00ad9c10
struct hkDeferredConstraintOwner {
  char pad[0x18];
  int m_count;
  void* m_ptr;
  void vf03(void* p);
};
void hkDeferredConstraintOwner::vf03(void* p) {
  m_count--;
  m_ptr = p;
}
