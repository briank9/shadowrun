// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Info {
  char pad[0x10];
  int m_w;
  int m_h;
};
struct hkTriSampledHeightFieldCollection {
  char pad[8];
  Info* m_info;
  unsigned int vf03(unsigned int key);
};
// FUNCTION: 00a55aa0
unsigned int hkTriSampledHeightFieldCollection::vf03(unsigned int key) {
  if ((key & 1) == 0) {
    return key | 1;
  }
  int x = ((key >> 1) & 0x7fff) + 1;
  unsigned int z = key >> 16;
  if (x == m_info->m_w - 1) {
    x = 0;
    ++z;
    if (z == (unsigned int)(m_info->m_h - 1)) {
      return 0xffffffffu;
    }
  }
  return ((z << 15) + x) * 2;
}
