// STATUS: MATCH (if (m_inner) m_inner->m_d8 = -1.0; (SSE2))
// DOES: [Physics] Sets the 64-bit float at offset 0xd8 of the object at offset 0x8c to -1, if there is one; virtual function 22 of Havok::Collidable.
// FUNCTION: 0x00610bc0
struct Inner {
  char pad[0xd8];
  double m_d8;
};
struct Collidable {
  char pad[0x8c];
  Inner* m_inner;
  void vf16();
};
void Collidable::vf16() {
  if (m_inner) {
    m_inner->m_d8 = -1.0;
  }
}
