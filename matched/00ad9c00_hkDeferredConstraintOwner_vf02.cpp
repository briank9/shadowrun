// STATUS: MATCH (m_count++; m_ptr = p)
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
