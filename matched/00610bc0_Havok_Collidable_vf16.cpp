// STATUS: MATCH (if (m_inner) m_inner->m_d8 = -1.0; (SSE2))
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
