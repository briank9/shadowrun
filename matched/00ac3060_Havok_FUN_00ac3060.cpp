// STATUS: MATCH (gen_clusters: I59)
// indexOf with an unsigned short size: `for (i = 0; i < m_size; i++) if (m_data[i] == k) return i; return -1;`.
struct A { int* m_data; unsigned short m_size; int indexOf(const int& k) const; };

// FUNCTION: 00ac3060
int A::indexOf(const int& k) const { for (int i = 0; i < m_size; i++) if (m_data[i] == k) return i; return -1; }
