// STATUS: MATCH (k++; return k < m_24 + m_18 ? k : -1;)
// DOES: [Physics] Returns the key of the next shape, or -1 at the end.
// NAME: hkConvexPieceMeshShape_getNextKey
// FUNCTION: 0x00a6a1b0
struct Inner {
  char pad[0x18];
  int m_18;
  char pad1c[8];
  int m_24;
};
struct hkConvexPieceMeshShape {
  char pad[8];
  Inner* m_inner;
  int vf03(int k);
};
int hkConvexPieceMeshShape::vf03(int k) {
  k++;
  if (k < m_inner->m_24 + m_inner->m_18)
    return k;
  return -1;
}
