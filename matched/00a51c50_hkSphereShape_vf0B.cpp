// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns the middle of a sphere: zero.
// NAME: hkSphereShape_getCentre
// hkSphereShape::vf0B: zero the output hkVector4.
struct hkVector4 { float x, y, z, w; };
struct hkSphereShape {
  virtual void v0();
  void getCentre(int unused, hkVector4& out) const;
};

// FUNCTION: 00a51c50
void hkSphereShape::getCentre(int, hkVector4& out) const { out.x = out.y = out.z = out.w = 0.0f; }
