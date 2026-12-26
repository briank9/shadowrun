// STATUS: MATCH (((m_size & 0xc0ffffffu) + 3u) & ~3u)
// DOES: [Physics] Returns the value at +0x2c of the object masked with c0ffffff plus 3 without its low 2 bits; virtual function 08 of hkPackedConvexVerticesShape.
// NAME: hkPackedConvexVerticesShape_Get_Computed
// FUNCTION: 0x00a5c9d0
struct hkPackedConvexVerticesShape {
  char pad[0x2c];
  unsigned m_size;
  unsigned vf08();
};
unsigned hkPackedConvexVerticesShape::vf08() {
  return ((m_size & 0xc0ffffffu) + 3u) & ~3u;
}
