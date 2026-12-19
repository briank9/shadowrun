// FLAGS: /O2 /Gy /GS-
struct hkAabbPhantom {
  void notify(void* obj, bool found);
  char pad[0x90];
  void** m_data;
  int m_size;
  int find(void* obj) {
    for (int i = 0; i < m_size; ++i) {
      if (m_data[i] == obj) return i;
    }
    return -1;
  }
  void vf08(void* obj);
};
// FUNCTION: 00ac0b50
void hkAabbPhantom::vf08(void* obj) {
  int idx = find(obj);
  notify(obj, idx >= 0);
  if (idx >= 0) {
    m_size--;
    m_data[idx] = m_data[m_size];
  }
}
