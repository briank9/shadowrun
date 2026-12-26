// STATUS: MATCH (gen_clusters: I08)
// DOES: [Containers] Finds the next used place in a hash table behind the given index: skips the places whose key is empty (0).
// NAME: HkMap_Next_00b4b970
// Havok: next non-null slot after i: `for (++i; i <= m_last; ++i) if (m_data[i]) break; return i;`.
struct A { int* m_data; int m_size; int m_last; int Next(int i); };

// FUNCTION: 00b4b970
int A::Next(int i) { for (++i; i <= m_last; ++i) if (m_data[i] != 0) break; return i; }
