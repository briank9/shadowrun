// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// hkCapsuleShape::vf0A: copy the hkVector4 at +0x30 to the output.
struct hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkCapsuleShape {
  virtual void v0();
  char pad_4[0x2c];
  hkVector4 m_vertexA;                                 // +0x30
  void getVertex(hkVector4& out) const;
};

// FUNCTION: 00a526e0
void hkCapsuleShape::getVertex(hkVector4& out) const { out = m_vertexA; }
