// STATUS: MATCH
// DOES: [Math] Copies a matrix of three rows and four columns (twelve floats).
// Mat3x4_CopyFrom: member-wise copy assignment of a 3x4 float matrix; returns this.
struct Mat3x4 {
  float m[12];
  Mat3x4& operator=(const Mat3x4& o);
};

// FUNCTION: 006124a0
Mat3x4& Mat3x4::operator=(const Mat3x4& o) {
  m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
  m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
  m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
  return *this;
}
