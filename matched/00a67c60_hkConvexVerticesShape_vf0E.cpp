// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Copies 16 bytes from +0x30 of the object to the argument; virtual function 0E of hkConvexVerticesShape.
// NAME: hkConvexVerticesShape_Obj_Copy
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

// FUNCTION: 00a67c60
void hkCapsuleShape::getVertex(hkVector4& out) const { out = m_vertexA; }
