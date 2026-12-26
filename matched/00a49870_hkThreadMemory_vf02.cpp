// STATUS: MATCH
// DOES: [Memory] Gives the memory object of the thread its first piece of quick stack memory, with the address rounded to 16 bytes.
// NAME: hkThreadMemory::setStackArea
// hkThreadMemory::vf02 (00a49870)
struct hkThreadMemory {
  int pad[8];
  int m_20;
  int m_24;
  int m_28;
  int m_2c;
  int m_30;
  void vf02(int a, int b) {
    int r = a & 0xf;
    m_28 = -1;
    m_30 = b;
    if (r != 0) {
      int t = (a - r) + 0x10;
      m_20 = t;
      m_2c = (t - r) + b;
    } else {
      m_20 = a;
      m_2c = a + b;
    }
  }
};
// FUNCTION: 00a49870 ?vf02@hkThreadMemory@@QAEXHH@Z
void fn(hkThreadMemory* o, int a, int b) { o->vf02(a, b); }
