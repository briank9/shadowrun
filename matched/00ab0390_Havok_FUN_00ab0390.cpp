// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
struct Mat3x4 {
  float m[12];
  int e[4];
  Mat3x4& Copy(const Mat3x4& o, const int* q);
};

// FUNCTION: 00ab0390
Mat3x4& Mat3x4::Copy(const Mat3x4& o, const int* q) {
  m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
  m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
  m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
  e[0] = q[0]; e[1] = q[1]; e[2] = q[2]; e[3] = q[3];
  return *this;
}
