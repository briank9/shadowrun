// STATUS: MATCH (m_count--; m_ptr = p)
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
