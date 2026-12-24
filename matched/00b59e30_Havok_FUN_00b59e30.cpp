// STATUS: MATCH
// DOES: [Havok] Removes a pointer from the array at 0x80: the last element takes its place.
// FLAGS: /O2 /Gy
// FUNCTION: 00b59e30
struct hkArray { int* m_data; int m_size;
  __forceinline int indexOf(int v) const { for (int i = 0; i < m_size; ++i) if (m_data[i] == v) return i; return -1; }
  __forceinline void removeAt(int index) { m_size--; m_data[index] = m_data[m_size]; } };
struct World { char pad[0x80]; hkArray m_arr; void removeListener(int l); };
void World::removeListener(int l) { m_arr.removeAt(m_arr.indexOf(l)); }
