// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Transforms a point by a rotation and position.
// NAME: hkVector4_setTransformedPos
// Mat34_TransformPoint: this = m * p (column-major 3x4 transform, translation in column 3), w = 0. x87 code.
struct Vec4 {
  float x, y, z, w;
  void SetTransformedPos(const float* m, const float* p);
};

// FUNCTION: 00b3bfa0
void Vec4::SetTransformedPos(const float* m, const float* p) {
  float b0 = p[0];
  float b1 = p[1];
  float b2 = p[2];
  x = m[4] * b1 + m[0] * b0 + m[8] * b2 + m[12];
  y = m[5] * b1 + m[1] * b0 + m[9] * b2 + m[13];
  z = m[6] * b1 + m[2] * b0 + m[10] * b2 + m[14];
  w = 0.0f;
}
