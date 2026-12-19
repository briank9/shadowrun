// FLAGS: /O2 /Gy /GS-
struct Obj {
  char pad[8];
  unsigned char* m_data;
  unsigned int m_size;
  unsigned int vf03(unsigned int key);
};
// FUNCTION: 00a601a0
unsigned int Obj::vf03(unsigned int key) {
  unsigned int page = key >> 8;
  int idx = (key & 0xff) + 1;
  unsigned int numPages = m_size >> 9;
  unsigned char* p = m_data + (page << 9);
  int count = (p[3] << 8) | p[4];
  if (idx < count) {
    return (page << 8) | idx;
  }
  idx = 0;
  p += 4;
  while (true) {
    ++page;
    p += 0x200;
    if (page == numPages) return 0xffffffff;
    count = (p[-1] << 8) | p[0];
    if (count > 0) return (page << 8) | idx;
  }
}
