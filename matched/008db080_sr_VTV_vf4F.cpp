// STATUS: MATCH
// DOES: [Objects] Moves an object to a new place and remembers this place.
// NAME: sr::VTV::MoveTo
// sr::VTV::vf4F: call the base (Collidable) version, then keep a copy of the 3x4 transform at +0x190.
struct Mat3x4 {
  float m[12];
  Mat3x4& operator=(const Mat3x4& o) {
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    return *this;
  }
};
struct Collidable {
  void vf4F(const Mat3x4& t, int a, int b, int c);
};
struct VTV : Collidable {
  char pad_0[0x190];
  Mat3x4 m_transform;                                  // +0x190
  void vf4F(const Mat3x4& t, int a, int b, int c);
};

// FUNCTION: 008db080
void VTV::vf4F(const Mat3x4& t, int a, int b, int c) {
  Collidable::vf4F(t, a, b, c);
  m_transform = t;
}
