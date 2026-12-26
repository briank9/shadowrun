// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Removes a 48-byte array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap48_00b5d9e0
struct Elem48 {
  float f[8];
  int i[4];
  Elem48& operator=(const Elem48& o) {
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
    f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
    i[0] = o.i[0]; i[1] = o.i[1]; i[2] = o.i[2]; i[3] = o.i[3];
    return *this;
  }
};
struct Arr48 {
  Elem48* m_data;
  int m_size;
  void RemoveAt(int idx);
};
// FUNCTION: 00b5d9e0
void Arr48::RemoveAt(int idx) {
  --m_size;
  if (idx >= m_size) return;
  for (int i = idx; i < m_size; ++i) {
    m_data[i] = m_data[i + 1];
  }
}
