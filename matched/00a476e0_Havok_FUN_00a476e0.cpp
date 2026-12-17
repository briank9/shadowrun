// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Mat3Zero {
  float m[12];                                         // 3x4 matrix, all zero
  void SetZero();
};

// FUNCTION: 00a476e0
void Mat3Zero::SetZero() {
  m[3] = 0.0f;
  m[2] = 0.0f;
  m[1] = 0.0f;
  m[0] = 0.0f;
  m[7] = 0.0f;
  m[6] = 0.0f;
  m[5] = 0.0f;
  m[4] = 0.0f;
  m[11] = 0.0f;
  m[10] = 0.0f;
  m[9] = 0.0f;
  m[8] = 0.0f;
}
