// STATUS: MATCH (indexed byte map * 0x20 + 0x30 + m_base)
// DOES: [Physics] Returns the contact point with a given number.
// NAME: hkSimpleConstraintContactMgr_getContactPoint
// FUNCTION: 0x00acb3d0
struct hkSimpleConstraintContactMgr {
  char pad_0[0x20];
  unsigned char* m_map;
  char pad_24[0x3c - 0x24];
  char* m_base;
  char* vf0A(unsigned short idx);
};
char* hkSimpleConstraintContactMgr::vf0A(unsigned short idx) {
  return m_base + (m_map[idx] * 0x20) + 0x30;
}
