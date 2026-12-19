// STATUS: MATCH (((m_size & 0xc0ffffffu) + 3u) & ~3u)
// FUNCTION: 0x00a5c9d0
struct hkPackedConvexVerticesShape {
  char pad[0x2c];
  unsigned m_size;
  unsigned vf08();
};
unsigned hkPackedConvexVerticesShape::vf08() {
  return ((m_size & 0xc0ffffffu) + 3u) & ~3u;
}
