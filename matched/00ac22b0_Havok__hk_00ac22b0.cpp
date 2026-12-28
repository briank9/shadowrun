// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Clears the entry of a listener in the list of a body (the place is taken out later).
// NAME: hkEntity_removeCollisionListener_00ac22b0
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
