// STATUS: MATCH (gen_clusters: I59)
// DOES: [Containers] Looks for a value in the Havok list at +0x00 of the object (number of entries at +0x04, 4 bytes each); returns the index, or -1 when it is missing.
// NAME: HkArray_IndexOf4_00aaa2e0
// indexOf with an unsigned short size: `for (i = 0; i < m_size; i++) if (m_data[i] == k) return i; return -1;`.
struct A { int* m_data; unsigned short m_size; int indexOf(const int& k) const; };

// FUNCTION: 00aaa2e0
int A::indexOf(const int& k) const { for (int i = 0; i < m_size; i++) if (m_data[i] == k) return i; return -1; }
