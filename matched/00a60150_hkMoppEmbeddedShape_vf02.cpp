// STATUS: MATCH
// NAME: hkMoppEmbeddedShape::vf02
// DOES: [Havok] hkMoppEmbeddedShape: finds the first 512 byte chunk whose big-endian word at +3 is positive and gives its number times 256; -1 when there is none.
// FLAGS: /O2 /Gy
// FUNCTION: 00a60150
struct Shape { int m_0, m_4; const unsigned char* m_data; unsigned int m_size; int find(); };
struct Chunk { unsigned char b[512]; };
static __forceinline int word(const unsigned char* p) { return (p[3] << 8) | p[4]; }
int Shape::find() { int i = 0; int v = word(m_data); unsigned n = m_size >> 9; while (v <= 0) { if (i++ == n) return -1; v = word(m_data + i * 512); } return i << 8; }
