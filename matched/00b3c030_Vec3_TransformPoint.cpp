// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Transforms a point backwards by a rotation and position.
// NAME: hkVector4_setTransformedInversePos
// Vec3_TransformPoint: this = m^T * (p - m.translation) (inverse of a rigid 4x4 transform), w = 0. x87 code.
struct Vec4 {
  float x, y, z, w;
  void InvTransform(const float* m, const float* p);
};

// FUNCTION: 00b3c030
void Vec4::InvTransform(const float* m, const float* p) {
  float dx = p[0] - m[12];
  float dy = p[1] - m[13];
  float dz = p[2] - m[14];
  x = m[1] * dy + m[0] * dx + m[2] * dz;
  y = m[5] * dy + m[4] * dx + m[6] * dz;
  z = m[9] * dy + m[8] * dx + m[10] * dz;
  w = 0.0f;
}
