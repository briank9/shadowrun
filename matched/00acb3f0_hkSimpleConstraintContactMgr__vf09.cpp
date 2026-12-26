// FUNCTION: 0x00acb3f0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Returns the properties (friction, bounce and so on) of the contact point with a given number.
// NAME: hkSimpleConstraintContactMgr_getContactPointProperties
struct Header {
  char pad[6];
  unsigned short m_count;
};
struct hkSimpleConstraintContactMgr {
  char pad_0[0x20];
  unsigned char* m_map;
  char pad_24[0x3c - 0x24];
  char* m_base;
  char* vf09(unsigned short idx);
};
char* hkSimpleConstraintContactMgr::vf09(unsigned short idx) {
  Header* h = (Header*)m_base;
  return m_base + (h->m_count * 0x20) + 0x30 + (m_map[idx] * 0x14);
}
