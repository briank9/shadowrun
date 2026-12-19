// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Obj {
  char pad[0x1d8];
  int* m_data;
  unsigned short m_size;
  int find(int val) {
    for (int i = 0; i < (int)m_size; ++i) {
      if (m_data[i] == val) return i;
    }
    return -1;
  }
  void remove(int val);
};
// FUNCTION: 00ac22b0
void Obj::remove(int val) {
  m_data[find(val)] = 0;
}
