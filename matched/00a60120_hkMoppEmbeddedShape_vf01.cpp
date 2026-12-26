// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds up the number of shapes that the 512-byte pieces of the code hold.
// NAME: hkMoppEmbeddedShape_getNumChildShapes
struct S { char pad[8]; unsigned char* m_08; int m_0c; int F(); };
// FUNCTION: 00a60120
int S::F() { int n = (int)((unsigned)m_0c >> 9); int t = 0; for (int i = 0; i < n; i++) { unsigned char* p = m_08 + i * 512; t += (p[3] << 8) | p[4]; } return t; }
