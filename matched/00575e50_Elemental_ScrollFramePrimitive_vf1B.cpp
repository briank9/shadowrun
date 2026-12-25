// STATUS: MATCH
// DOES: [Rendering] Copies 48 bytes from the given record to the object (offset 0x120); virtual function 27 of Elemental::FramePrimitive and 1 more class.
// Adept::SectorMap::vf16: set the 3x4 float transform at +0x120 (member-wise copy).
struct Mat3x4 {
  float m[12];
  Mat3x4& operator=(const Mat3x4& o) {
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    return *this;
  }
};
struct SectorMap {
  char pad_0[0x120];
  Mat3x4 m_transform;                                  // +0x120
  void vf16(const Mat3x4& t);
};

// FUNCTION: 00575e50
void SectorMap::vf16(const Mat3x4& t) { m_transform = t; }
