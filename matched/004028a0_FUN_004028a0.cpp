// STATUS: MATCH
// NAME: Matrix_SetIdentity3x4
// DOES: [Math] Sets a matrix of three rows and four columns to the identity matrix.
// FUNCTION: 004028a0
struct Mat34 {
  float m[12];
  Mat34& SetIdentity(int unused);
};
extern const float kZero, kOne;
Mat34& Mat34::SetIdentity(int unused) {
  const float zero = kZero, one = kOne;
  m[0] = one; m[1] = zero; m[2] = zero; m[3] = zero;
  m[4] = one; m[5] = zero; m[6] = zero; m[7] = zero;
  m[8] = one; m[9] = zero; m[10] = zero; m[11] = zero;
  return *this;
}
