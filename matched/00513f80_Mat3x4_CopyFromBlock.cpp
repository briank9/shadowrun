// STATUS: MATCH
// DOES: [Math] Copies a matrix of three rows and four columns; the source is read completely before the last two rows are written.
struct Mat3x4 {
  int m[12];
  Mat3x4* CopyFromBlock(const int* o);
};
// FUNCTION: 00513f80
Mat3x4* Mat3x4::CopyFromBlock(const int* o) {
  int a0 = o[0], a1 = o[1], a2 = o[2], a3 = o[3];
  int t[4], u[4];
  for (int i = 0; i < 4; i++) t[i] = o[4 + i];
  for (int i = 0; i < 4; i++) u[i] = o[8 + i];
  m[0] = a0; m[1] = a1; m[2] = a2; m[3] = a3;
  for (int j = 0; j < 4; j++) m[4 + j] = t[j];
  for (int j = 0; j < 4; j++) m[8 + j] = u[j];
  return this;
}
